/* entry @ 1000:0000 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void entry(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  code *pcVar3;
  byte bVar4;
  undefined2 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  int extraout_DX;
  int iVar10;
  undefined2 extraout_DX_00;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined2 unaff_ES;
  bool bVar17;
  undefined4 uVar18;
  
  pcVar12 = (char *)s_Borland_C_C__16_Run_time_system__13e4_0020 + 0x60;
  DAT_1000_0268 = 0x13e4;
  pcVar3 = (code *)swi(0x21);
  uVar18 = (*pcVar3)();
  uVar5 = s_Borland_C_C__16_Run_time_system__13e4_0020._12_2_;
  iVar8 = DAT_13e4_0002;
  uVar9 = (undefined2)((ulong)uVar18 >> 0x10);
  *(undefined2 *)&DAT_13e4_00b9 = (int)uVar18;
  *(undefined2 *)&DAT_13e4_00b7 = unaff_ES;
  *(undefined2 *)(char *)&DAT_13e4_00b3 = uVar5;
  *(int *)&DAT_13e4_00cb = iVar8;
  *(undefined2 *)(pcVar12 + -2) = 0x28;
  FUN_1000_0173();
  iVar11 = 0;
  pcVar14 = (char *)0x0;
  uVar7 = 0x7fff;
LAB_1000_0037:
  do {
    if (uVar7 != 0) {
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar14;
      pcVar14 = pcVar14 + 1;
      if (*pcVar1 != '\0') goto LAB_1000_0037;
    }
    iVar10 = extraout_DX;
    bVar4 = 0;
    if (uVar7 == 0) goto code_r0x0001007f;
    iVar11 = iVar11 + 1;
  } while (*pcVar14 != '\0');
  *(int *)&DAT_13e4_00b1 = -(uVar7 | 0x8000);
  *(uint *)&DAT_13e4_00b5 = iVar11 * 4 + 0x10U & 0xfff0;
  iVar10 = 0x14a1;
  if (DAT_13e4_09fa < 0x200) {
    DAT_13e4_09fa = (undefined1 *)0x200;
  }
  bVar6 = 4;
  pcVar14 = (char *)(((uint)DAT_13e4_09fa >> 4) + 1);
  bVar4 = 4;
  if ((char *)(iVar8 + -0x14a1) < pcVar14) {
code_r0x0001007f:
    bVar6 = bVar4;
    *(undefined2 *)(pcVar12 + -2) = 0x1000;
    *(undefined2 *)(pcVar12 + -4) = 0x83;
    FUN_1000_325f();
  }
  *(undefined2 *)&DAT_13e4_00c3 = pcVar14 + iVar10;
  *(undefined2 *)&DAT_13e4_00c7 = pcVar14 + iVar10;
  piVar13 = (int *)(pcVar12 + -2);
  *(char **)(pcVar12 + -2) = pcVar14;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)();
  uVar5 = DAT_1000_0268;
  puVar15 = (undefined1 *)(*piVar13 << (bVar6 & 0x1f));
  puVar16 = (undefined1 *)&DAT_13e4_0b2e;
  DAT_13e4_09fa = puVar15;
  for (iVar8 = 0x9e; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar16;
    puVar16 = puVar16 + 1;
    *puVar2 = 0;
  }
  if (0x14 < *(uint *)&DAT_13e4_095e) {
    bVar17 = *(byte *)&DAT_13e4_00b9 < 3;
    if ((!bVar17) &&
       ((3 < *(byte *)&DAT_13e4_00b9 || (bVar17 = *(byte *)&DAT_13e4_00ba < 0x1e, !bVar17)))) {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      if (!bVar17) {
        pcVar3 = (code *)swi(0x21);
        (*pcVar3)();
        if (!bVar17) {
          pcVar3 = (code *)swi(0x21);
          iVar8 = (*pcVar3)();
          if (!bVar17) {
            *(int *)&DAT_13e4_00cb = iVar8 + 1;
            pcVar3 = (code *)swi(0x21);
            (*pcVar3)();
            if (!bVar17) {
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              if (!bVar17) goto LAB_1000_0110;
            }
          }
        }
      }
      *(undefined2 *)(puVar15 + -2) = 0x1000;
      *(undefined2 *)(puVar15 + -4) = 0x110;
      FUN_1000_325f();
    }
  }
LAB_1000_0110:
  *(undefined2 *)(puVar15 + -2) = 0;
  *(undefined2 *)(puVar15 + -2) = 0x122;
  FUN_1000_01e3();
  *(undefined2 *)(puVar15 + -2) = *(undefined2 *)&DAT_13e4_00af;
  *(undefined2 *)(puVar15 + -4) = *(undefined2 *)&DAT_13e4_00ad;
  *(undefined2 *)(puVar15 + -6) = *(undefined2 *)&DAT_13e4_00ab;
  *(undefined2 *)(puVar15 + -8) = *(undefined2 *)&DAT_13e4_00a9;
  *(undefined2 *)(puVar15 + -10) = *(undefined2 *)&DAT_13e4_00a7;
  *(undefined2 *)(puVar15 + -0xc) = 0x1000;
  *(undefined2 *)(puVar15 + -0xe) = 0x13b;
  uVar5 = FUN_1327_08cc();
  *(undefined2 *)(puVar15 + -0xc) = uVar5;
  *(undefined2 *)(puVar15 + -0xe) = 0x1327;
  *(undefined2 *)(puVar15 + -0x10) = 0x141;
  FUN_1000_0353();
  *(undefined2 *)(puVar15 + -0xe) = 0xb16;
  *(undefined2 *)(puVar15 + -0x10) = 0xb2e;
  *(undefined2 *)(puVar15 + -0x12) = 0x151;
  FUN_1000_0227();
  return;
}


/* FUN_1000_0141 @ 1000:0141 */

void __cdecl16far FUN_1000_0141(void)

{
  FUN_1000_0227();
  return;
}


/* FUN_1000_0154 @ 1000:0154 */

void __cdecl16far FUN_1000_0154(void)

{
  return;
}


/* FUN_1000_0155 @ 1000:0155 */

void FUN_1000_0155(void)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_02d6();
  FUN_1000_0362();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_0097._0_2_ = in_BX;
  DAT_13e4_0097._2_2_ = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_009b = in_BX;
  DAT_13e4_009d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_009f = in_BX;
  DAT_13e4_00a1 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_00a3 = in_BX;
  DAT_13e4_00a5 = unaff_ES;
  (*pcVar1)();
  return;
}


/* FUN_1000_0173 @ 1000:0173 */

void __cdecl16near FUN_1000_0173(void)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_0097._0_2_ = in_BX;
  DAT_13e4_0097._2_2_ = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_009b = in_BX;
  DAT_13e4_009d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_009f = in_BX;
  DAT_13e4_00a1 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_13e4_00a3 = in_BX;
  DAT_13e4_00a5 = unaff_ES;
  (*pcVar1)();
  return;
}


/* FUN_1000_01b6 @ 1000:01b6 */

void __cdecl16far FUN_1000_01b6(void)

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


/* FUN_1000_01e3 @ 1000:01e3 */

void __cdecl16near FUN_1000_01e3(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  
  while( true ) {
    uVar2 = 0x100;
    pcVar3 = unaff_DI;
    for (pcVar4 = unaff_SI; pcVar4 != unaff_DI; pcVar4 = pcVar4 + 6) {
      if ((*pcVar4 != -1) && ((byte)pcVar4[1] < uVar2)) {
        uVar2 = (uint)(byte)pcVar4[1];
        pcVar3 = pcVar4;
      }
    }
    if (pcVar3 == unaff_DI) break;
    cVar1 = *pcVar3;
    *pcVar3 = -1;
    if (cVar1 == '\0') {
      (**(code **)(pcVar3 + 2))();
    }
    else {
      (**(code **)(pcVar3 + 2))(0x1000);
    }
  }
  return;
}


/* FUN_1000_0227 @ 1000:0227 */

void __cdecl16near FUN_1000_0227(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  
  while( true ) {
    bVar2 = 0;
    pcVar3 = unaff_DI;
    for (pcVar4 = unaff_SI; pcVar4 != unaff_DI; pcVar4 = pcVar4 + 6) {
      if ((*pcVar4 != -1) && (bVar2 <= (byte)pcVar4[1])) {
        bVar2 = pcVar4[1];
        pcVar3 = pcVar4;
      }
    }
    if (pcVar3 == unaff_DI) break;
    cVar1 = *pcVar3;
    *pcVar3 = -1;
    if (cVar1 == '\0') {
      (**(code **)(pcVar3 + 2))();
    }
    else {
      (**(code **)(pcVar3 + 2))(0x1000);
    }
  }
  return;
}


/* FUN_1000_0299 @ 1000:0299 */

undefined2 __cdecl16far FUN_1000_0299(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar3) {
    uVar2 = FUN_1000_05c9();
  }
  else {
    *param_3 = in_CX;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_02b9 @ 1000:02b9 */

undefined2 __cdecl16far FUN_1000_02b9(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_05c9();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_02d6 @ 1000:02d6 */

void __cdecl16far FUN_1000_02d6(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_2fd0(param_1,param_2);
  FUN_1000_319a(2,param_1,param_2,uVar1);
  return;
}


/* FUN_1000_02fb @ 1000:02fb */

void __cdecl16far FUN_1000_02fb(void)

{
  return;
}


/* FUN_1000_02fc @ 1000:02fc */

void FUN_1000_02fc(undefined2 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  if (param_3 == 0) {
    while (DAT_13e4_07c0 != 0) {
      DAT_13e4_07c0 = DAT_13e4_07c0 + -1;
      puVar1 = (undefined2 *)(DAT_13e4_07c0 * 4 + 0xb2e);
      (*(code *)*puVar1)(0x1000);
    }
    FUN_1000_0141();
    (*DAT_13e4_07c2)(0x1000);
  }
  FUN_1000_01b6();
  FUN_1000_0154();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_13e4_07c6)(0x1000);
      (*DAT_13e4_07ca)(0x1000);
    }
    FUN_1000_0155(0x1000,param_1);
  }
  return;
}


/* FUN_1000_0353 @ 1000:0353 */

void __cdecl16far FUN_1000_0353(undefined2 param_1)

{
  FUN_1000_02fc(param_1,0,0);
  return;
}


/* FUN_1000_0362 @ 1000:0362 */

void __cdecl16far FUN_1000_0362(undefined2 param_1)

{
  FUN_1000_02fc(param_1,0,1);
  return;
}


/* FUN_1000_038e @ 1000:038e */

int __cdecl16far FUN_1000_038e(void)

{
  int in_AX;
  int in_BX;
  
  return in_AX * in_BX;
}


/* FUN_1000_03a5 @ 1000:03a5 */

void __stdcall16far FUN_1000_03a5(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_03c1 @ 1000:03c1 */

undefined2 __cdecl16far FUN_1000_03c1(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_03d0 @ 1000:03d0 */

void __cdecl16far FUN_1000_03d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_03e1 @ 1000:03e1 */

uint __cdecl16far FUN_1000_03e1(int *param_1)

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
    local_4 = FUN_1000_24cc(piVar4,uVar5);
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
      uVar3 = FUN_1000_24cc(piVar4,uVar5);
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


/* FUN_1000_0464 @ 1000:0464 */

/* WARNING: Removing unreachable block (ram,0x0001050a) */
/* WARNING: Removing unreachable block (ram,0x000104e9) */

undefined4 __stdcall16far FUN_1000_0464(int param_1,uint param_2,uint param_3,uint param_4)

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


/* FUN_1000_050f @ 1000:050f */

int __cdecl16far FUN_1000_050f(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_1000_0530 @ 1000:0530 */

byte __cdecl16far FUN_1000_0530(void)

{
  char in_AL;
  int in_CX;
  byte in_BL;
  
  if (in_CX < 0) {
    return in_AL - (~in_BL + 1) & 0xf;
  }
  return in_AL + in_BL & 0xf;
}


/* FUN_1000_0590 @ 1000:0590 */

undefined2 FUN_1000_0590(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x23 || -param_1 < 0x23) {
      DAT_13e4_00bb = -param_1;
      DAT_13e4_098c = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_05a3;
  param_1 = 0x57;
LAB_1000_05a3:
  DAT_13e4_098c = param_1;
  DAT_13e4_00bb = (int)*(char *)(param_1 + 0x98e);
  return 0xffff;
}


/* FUN_1000_05c9 @ 1000:05c9 */

undefined2 FUN_1000_05c9(undefined2 param_1)

{
  FUN_1000_0590(param_1);
  return param_1;
}


/* FUN_1000_05db @ 1000:05db */

uint __cdecl16far FUN_1000_05db(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_05ec @ 1000:05ec */

char * FUN_1000_05ec(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_0636;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_0636:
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


/* FUN_1000_066e @ 1000:066e */

void FUN_1000_066e(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_05ec(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_068e @ 1000:068e */

void __cdecl16far FUN_1000_068e(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 * 2 + 0x960);
  bVar3 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar3) {
    FUN_1000_0590();
  }
  return;
}


/* FUN_1000_06b7 @ 1000:06b7 */

undefined4 FUN_1000_06b7(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == 0) {
    param_5 = 0x13e4;
    param_4 = 0xbae;
  }
  if (param_2 == 0 && param_3 == 0) {
    param_3 = 0x13e4;
    param_2 = 0x9e8;
  }
  uVar1 = FUN_1000_0e31(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_066e(uVar1,param_3,param_1);
  FUN_1000_2eba(param_4,param_5,0x9ec,0x13e4);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_0714 @ 1000:0714 */

undefined4 FUN_1000_0714(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_06b7(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_0299(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_076b @ 1000:076b */

undefined2 __cdecl16far FUN_1000_076b(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = DAT_13e4_09f2;
  DAT_13e4_09f4 = param_2;
  DAT_13e4_09f2 = param_1;
  return uVar1;
}


/* FUN_1000_0795 @ 1000:0795 */

int __cdecl16far FUN_1000_0795(int param_1)

{
  int iVar1;
  int in_DX;
  int extraout_DX;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while ((iVar1 = FUN_1000_1285(param_1), iVar1 == 0 && in_DX == 0 &&
         (DAT_13e4_09f2 != (code *)0x0 || DAT_13e4_09f4 != 0))) {
    (*DAT_13e4_09f2)(0x1000);
    in_DX = extraout_DX;
  }
  return iVar1;
}


/* FUN_1000_07d7 @ 1000:07d7 */

undefined4 __cdecl16near FUN_1000_07d7(void)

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


/* FUN_1000_07ee @ 1000:07ee */

uint __cdecl16near FUN_1000_07ee(void)

{
  uint in_AX;
  
  return in_AX & 0xf;
}


/* FUN_1000_080f @ 1000:080f */

void __cdecl16far FUN_1000_080f(undefined2 param_1)

{
  DAT_13e4_09f8 = 0;
  DAT_13e4_09f6 = param_1;
  return;
}


/* FUN_1000_0820 @ 1000:0820 */

uint __cdecl16far FUN_1000_0820(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_07d7();
  DAT_13e4_09f8 = (uint)((ulong)(lVar1 + 1) >> 0x10);
  DAT_13e4_09f6 = (int)(lVar1 + 1);
  return DAT_13e4_09f8 & 0x7fff;
}


/* FUN_1000_0846 @ 1000:0846 */

void __cdecl16far FUN_1000_0846(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  
  bVar2 = false;
  if ((*(uint *)(param_1 * 2 + 0x960) & 2) == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (!bVar2) {
      return;
    }
  }
  else {
    uVar3 = 5;
  }
  FUN_1000_0590(uVar3);
  return;
}


/* FUN_1000_092b @ 1000:092b */

void __cdecl16far FUN_1000_092b(undefined2 param_1)

{
  FUN_1000_068e(param_1,0,0,1);
  return;
}


/* FUN_1000_0943 @ 1000:0943 */

undefined2 __cdecl16far FUN_1000_0943(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0590();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_095b @ 1000:095b */

void FUN_1000_095b(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_0962();
  FUN_1000_096b();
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


/* FUN_1000_0962 @ 1000:0962 */

void FUN_1000_0962(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_096b();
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


/* FUN_1000_096b @ 1000:096b */

void __cdecl16near FUN_1000_096b(void)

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


/* FUN_1000_0973 @ 1000:0973 */

void FUN_1000_0973(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_09d7(unaff_SI);
  return;
}


/* FUN_1000_098d @ 1000:098d */

void __cdecl16near FUN_1000_098d(void)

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


/* FUN_1000_099a @ 1000:099a */

void __cdecl16near FUN_1000_099a(void)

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


/* FUN_1000_09a3 @ 1000:09a3 */

void __cdecl16near FUN_1000_09a3(void)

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


/* FUN_1000_09d7 @ 1000:09d7 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_09d7(void)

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
LAB_1000_09e0:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_09e3:
  uVar22 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar15 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_09e6:
  pcVar16 = pcVar15 + 1;
  cVar8 = *pcVar15;
  if (cVar8 == '\0') goto LAB_1000_0de1;
  if (cVar8 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar16;
    pcVar1 = pcVar16;
    pcVar16 = pcVar15 + 2;
    cVar8 = *pcVar1;
    if (cVar8 != '%') goto code_r0x00010a0a;
  }
  *pcVar17 = cVar8;
  pcVar17 = pcVar17 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar15 = pcVar16;
  if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
    FUN_1000_09a3();
  }
  goto LAB_1000_09e6;
code_r0x00010a0a:
  *(undefined2 *)(unaff_BP + -4) = pcVar17;
  uVar9 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar8 - 0x20U)) goto switchD_1000_0a44_caseD_13;
    cVar4 = *(char *)((byte)(cVar8 - 0x20U) + 0xa03);
    cVar13 = cVar4 * '\x02';
    bVar12 = (byte)(uVar9 >> 8);
    iVar23 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar12 != 0) goto switchD_1000_0a44_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar8;
      }
      break;
    case '\x01':
      if (bVar12 != 0) goto switchD_1000_0a44_caseD_13;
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
        if (bVar12 != 4) goto switchD_1000_0a44_caseD_13;
        *(int *)(unaff_BP + -10) = iVar23;
        uVar9 = 0x500;
      }
      break;
    case '\x03':
      if (bVar12 != 0) goto switchD_1000_0a44_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar12) goto switchD_1000_0a44_caseD_13;
      uVar9 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_0a44_caseD_5:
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
switchD_1000_0a44_caseD_13:
          pcVar17 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar22 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_099a();
            pcVar1 = pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_0de1:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_09a3();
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
      goto LAB_1000_0a7c;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_0a7c;
    case '\t':
      if (bVar12 != 0) goto switchD_1000_0a44_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar9 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_0a44_caseD_a;
    case '\v':
      uVar22 = CONCAT11(8,cVar13);
      goto LAB_1000_0b31;
    case '\f':
      uVar22 = CONCAT11(10,cVar13);
      goto LAB_1000_0b35;
    case '\r':
      uVar22 = CONCAT11(0x10,cVar8 + -0x17);
LAB_1000_0b31:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
LAB_1000_0b35:
      *(char *)(unaff_BP + -5) = cVar8;
      iVar10 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar21;
      goto LAB_1000_0b55;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar8;
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      puVar19 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar22 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_095b(uVar22);
        puVar3 = puVar19;
        puVar19 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_095b();
      *puVar19 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar20 = (uint *)(unaff_BP + -0x46);
      uVar9 = (int)puVar19 - (int)puVar20;
      goto LAB_1000_0c91;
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
      thunk_FUN_1000_101c(uVar22,uVar6 & 1,cVar8,unaff_BP + -0x45);
      puVar20 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_0c91;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar20 = (uint *)(unaff_BP + -0x45);
      *puVar20 = uVar9 & 0xff;
      uVar9 = 1;
      goto LAB_1000_0cd4;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar20 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        iVar23 = 0x13e4;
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
        iVar23 = 0x13e4;
        puVar20 = (uint *)&DAT_13e4_09fc;
      }
      FUN_1000_098d();
      if (*(uint *)(unaff_BP + -10) < uVar9) {
        uVar9 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_0cd4;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar21 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        uVar22 = 0x13e4;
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
      goto LAB_1000_09e0;
    default:
      goto switchD_1000_0a44_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_0a7c;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_0a7c:
      uVar9 = 0x500;
    }
    pcVar1 = pcVar16;
    pcVar16 = pcVar16 + 1;
    cVar8 = *pcVar1;
  } while( true );
switchD_1000_0a44_caseD_a:
  uVar22 = CONCAT11(10,cVar13);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar8;
  piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar21;
  iVar10 = iVar14 >> 0xf;
LAB_1000_0b55:
  piVar18 = piVar21 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar16;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar10 = *piVar18;
    piVar18 = piVar21 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar18;
  puVar20 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar10 == 0)) {
    if (*(int *)(unaff_BP + -10) == 0) goto LAB_1000_09e0;
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
  }
  FUN_1000_05ec(uVar22,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar22 >> 8),puVar20,unaff_SS,
                iVar14,iVar10);
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_0c91:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_0c9f;
  }
  else {
LAB_1000_0c9f:
    FUN_1000_098d();
    if ((char)*puVar20 == '-') {
      uVar9 = uVar9 - 1;
    }
    if (extraout_DX - uVar9 != 0 && (int)uVar9 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar9;
    }
  }
  if ((char)*puVar20 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_0cd1;
    puVar20 = (uint *)((int)puVar20 + -1);
    *(char *)puVar20 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar9 = *(uint *)(unaff_BP + -10), (int)uVar9 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_0cd1:
  FUN_1000_098d();
LAB_1000_0cd4:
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
      FUN_1000_099a();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_099a();
    FUN_1000_099a();
  }
  iVar11 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar11) {
    iVar10 = iVar10 - iVar11;
    iVar14 = iVar14 - iVar11;
    cVar8 = (char)*puVar20;
    if (((cVar8 == '-') || (cVar8 == ' ')) || (cVar8 == '+')) {
      puVar20 = (uint *)((int)puVar20 + 1);
      FUN_1000_099a();
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + -1;
      iVar11 = extraout_DX_00;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      FUN_1000_099a();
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
        FUN_1000_09a3();
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_099a();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_09e3;
}


/* FUN_1000_0e31 @ 1000:0e31 */

int __cdecl16far FUN_1000_0e31(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_2fd0(param_3,param_4);
  FUN_1000_25de(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_0e65 @ 1000:0e65 */

undefined2 FUN_1000_0e65(char *param_1,char *param_2)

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


/* FUN_1000_0e92 @ 1000:0e92 */

char __cdecl16near FUN_1000_0e92(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  FUN_1000_0ea0();
  return cVar1 + -0x10;
}


/* FUN_1000_0ea0 @ 1000:0ea0 */

char __cdecl16near FUN_1000_0ea0(void)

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
    cVar2 = FUN_1000_0e92();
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


/* FUN_1000_0f41 @ 1000:0f41 */

void __cdecl16near FUN_1000_0f41(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  DAT_13e4_0a6a = param_1;
  uVar1 = FUN_1000_0ea0();
  DAT_13e4_0a6c = (char)((uint)uVar1 >> 8);
  if ((byte)uVar1 != DAT_13e4_0a6a) {
    FUN_1000_0ea0();
    uVar1 = FUN_1000_0ea0();
    DAT_13e4_0a6a = (byte)uVar1;
    DAT_13e4_0a6c = (char)((uint)uVar1 >> 8);
    if ((DAT_13e4_0a6a == 3) && ('\x18' < DAT_0000_0484)) {
      DAT_13e4_0a6a = 0x40;
    }
  }
  if (((DAT_13e4_0a6a < 4) || (0x3f < DAT_13e4_0a6a)) || (DAT_13e4_0a6a == 7)) {
    DAT_13e4_0a6d = 0;
  }
  else {
    DAT_13e4_0a6d = 1;
  }
  if (DAT_13e4_0a6a == 0x40) {
    DAT_13e4_0a6b = DAT_0000_0484 + '\x01';
  }
  else {
    DAT_13e4_0a6b = '\x19';
  }
  if (DAT_13e4_0a6a != 7) {
    iVar2 = FUN_1000_0e65(0xa75,0x13e4,0xffea,0xf000);
    if (iVar2 == 0) {
      iVar2 = FUN_1000_0e92();
      if (iVar2 == 0) {
        DAT_13e4_0a6e = 1;
        goto LAB_1000_0fe7;
      }
    }
  }
  DAT_13e4_0a6e = 0;
LAB_1000_0fe7:
  if (DAT_13e4_0a6a == 7) {
    DAT_13e4_0a71 = 0xb000;
  }
  else {
    DAT_13e4_0a71 = 0xb800;
  }
  DAT_13e4_0a6f = 0;
  DAT_13e4_0a65 = 0;
  DAT_13e4_0a64 = 0;
  DAT_13e4_0a66 = DAT_13e4_0a6c + -1;
  DAT_13e4_0a67 = DAT_13e4_0a6b + -1;
  return;
}


/* FUN_1000_101c @ 1000:101c */

void FUN_1000_101c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_324b();
  return;
}


/* FUN_1000_1047 @ 1000:1047 */

void __cdecl16near FUN_1000_1047(void)

{
  int in_DX;
  undefined2 uVar1;
  int iVar2;
  
  if (in_DX == DAT_1000_103b) {
LAB_1000_1085:
    DAT_1000_103b = 0;
    DAT_1000_103d = 0;
    DAT_1000_103f = 0;
  }
  else {
    iVar2 = *(int *)&DAT_13e4_0002;
    if (*(int *)&DAT_13e4_0002 == 0) {
      if (iVar2 != DAT_1000_103b) {
        DAT_1000_103d = *(int *)((char *)s_NULL_CHECK_13e4_0004 + 4);
        uVar1 = 0;
        FUN_1000_111b(0,iVar2);
        goto LAB_1000_10a3;
      }
      in_DX = DAT_1000_103b;
      goto LAB_1000_1085;
    }
    DAT_1000_103d = iVar2;
  }
  uVar1 = 0;
  iVar2 = in_DX;
LAB_1000_10a3:
  FUN_1000_14e3(uVar1,iVar2);
  return;
}


/* FUN_1000_10aa @ 1000:10aa */

void __cdecl16near FUN_1000_10aa(void)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  int iStack_2;
  
  iStack_2 = *(int *)&DAT_13e4_0002;
  *(undefined2 *)&DAT_13e4_0002 = 0;
  *(int *)((char *)s_NULL_CHECK_13e4_0004 + 4) = iStack_2;
  if ((in_DX == DAT_1000_103b) || (*(int *)&DAT_13e4_0002 != 0)) {
    FUN_1000_1144();
    iStack_2 = in_DX;
  }
  else {
    iVar2 = *(int *)0x0;
    *(int *)0x0 = *(int *)0x0 + iVar2;
    iVar2 = in_DX + iVar2;
    if (*(int *)&DAT_13e4_0002 == 0) {
      *(int *)((char *)s_NULL_CHECK_13e4_0004 + 4) = iStack_2;
    }
    else {
      *(int *)&DAT_13e4_0002 = iStack_2;
    }
  }
  iVar2 = iStack_2 + *(int *)0x0;
  if (*(int *)&DAT_13e4_0002 != 0) {
    return;
  }
  *(int *)0x0 = *(int *)0x0 + *(int *)0x0;
  *(int *)&DAT_13e4_0002 = iStack_2;
  if (iVar2 == *(int *)((char *)s_NULL_CHECK_13e4_0004 + 2)) {
    DAT_1000_103f = 0;
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 2);
  DAT_1000_103f = *(undefined2 *)(char *)s_NULL_CHECK_13e4_0004;
  *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 2) = uVar1;
  *(undefined2 *)(char *)s_NULL_CHECK_13e4_0004 = DAT_1000_103f;
  return;
}


/* FUN_1000_111b @ 1000:111b */

void __cdecl16near FUN_1000_111b(void)

{
  undefined2 uVar1;
  
  uVar1 = s_NULL_CHECK_13e4_0004._2_2_;
  DAT_1000_103f = s_NULL_CHECK_13e4_0004._0_2_;
  if (s_NULL_CHECK_13e4_0004._2_2_ == 0x13e4) {
    DAT_1000_103f = 0;
    return;
  }
  *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 2) = s_NULL_CHECK_13e4_0004._2_2_;
  *(undefined2 *)(char *)s_NULL_CHECK_13e4_0004 = DAT_1000_103f;
  return;
}


/* FUN_1000_1144 @ 1000:1144 */

void __cdecl16near FUN_1000_1144(void)

{
  char *pcVar1;
  undefined2 uVar2;
  
  s_NULL_CHECK_13e4_0004._0_2_ = DAT_1000_103f;
  if (DAT_1000_103f == 0) {
    DAT_1000_103f = 0x13e4;
    s_NULL_CHECK_13e4_0004[0] = -0x1c;
    s_NULL_CHECK_13e4_0004[1] = '\x13';
    s_NULL_CHECK_13e4_0004[2] = -0x1c;
    s_NULL_CHECK_13e4_0004[3] = '\x13';
    return;
  }
  uVar2 = *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 2);
  pcVar1 = (char *)s_NULL_CHECK_13e4_0004 + 2;
  pcVar1[0] = -0x1c;
  pcVar1[1] = '\x13';
  ((char *)s_NULL_CHECK_13e4_0004)[0] = -0x1c;
  ((char *)s_NULL_CHECK_13e4_0004)[1] = '\x13';
  s_NULL_CHECK_13e4_0004[2] = (char)uVar2;
  s_NULL_CHECK_13e4_0004[3] = SUB21(uVar2,1);
  return;
}


/* FUN_1000_117b @ 1000:117b */

void __cdecl16far FUN_1000_117b(undefined2 param_1,int param_2)

{
  DAT_1000_1041 = 0x13e4;
  if (param_2 != 0) {
    if (param_2 == DAT_1000_103d) {
      FUN_1000_1047();
    }
    else {
      FUN_1000_10aa();
    }
  }
  return;
}


/* FUN_1000_11a4 @ 1000:11a4 */

undefined2 __cdecl16near FUN_1000_11a4(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_1522(0,0);
  if ((uVar1 & 0xf) != 0) {
    FUN_1000_1522(0x10 - (uVar1 & 0xf),0);
  }
  uVar3 = FUN_1000_1522(in_AX << 4,in_AX >> 0xc);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == -1) {
    return 0;
  }
  DAT_1000_103b = uVar2;
  DAT_1000_103d = uVar2;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_13e4_0002 = uVar2;
  return 4;
}


/* FUN_1000_1208 @ 1000:1208 */

undefined2 __cdecl16near FUN_1000_1208(void)

{
  undefined2 uVar1;
  uint in_AX;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_1000_1522(in_AX << 4,in_AX >> 0xc);
  iVar3 = (int)(uVar4 >> 0x10);
  if ((uint)uVar4 == 0xffff) {
    return 0;
  }
  if ((uVar4 & 0xf) != 0) {
    iVar2 = FUN_1000_1522(0x10 - ((uint)uVar4 & 0xf),0);
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  uVar1 = DAT_1000_103d;
  DAT_1000_103d = iVar3;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_13e4_0002 = uVar1;
  return 4;
}


/* FUN_1000_1262 @ 1000:1262 */

undefined2 __cdecl16near FUN_1000_1262(void)

{
  int in_AX;
  int in_DX;
  int iVar1;
  
  DAT_13e4_0000 = DAT_13e4_0000 - in_AX;
  iVar1 = in_DX + DAT_13e4_0000;
  *(int *)0x0 = in_AX;
  *(int *)&DAT_13e4_0002 = in_DX;
  *(int *)&DAT_13e4_0002 = iVar1;
  return 4;
}


/* FUN_1000_1285 @ 1000:1285 */

/* WARNING: Removing unreachable block (ram,0x000112ee) */

undefined2 __cdecl16far FUN_1000_1285(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1000_1041 = 0x13e4;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (0xffec < param_1) << 4,
                     (char)(param_1 + 0x13 >> 4));
    if (DAT_1000_103b == 0) {
      uVar3 = FUN_1000_11a4();
    }
    else {
      iVar4 = DAT_1000_103f;
      if (DAT_1000_103f != 0) {
        do {
          if (uVar2 <= *(uint *)0x0) {
            if (uVar2 < *(uint *)0x0) {
              uVar3 = FUN_1000_1262();
              return uVar3;
            }
            FUN_1000_111b();
            *(undefined2 *)&DAT_13e4_0002 = *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 4);
            return 4;
          }
          piVar1 = (int *)((char *)s_NULL_CHECK_13e4_0004 + 2);
          iVar4 = *piVar1;
        } while (*piVar1 != DAT_1000_103f);
      }
      uVar3 = FUN_1000_1208();
    }
  }
  return uVar3;
}


/* FUN_1000_128f @ 1000:128f */

uint __cdecl16far FUN_1000_128f(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_1000_1041 = 0x13e4;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_2 + (0xffec < param_1);
    if ((CARRY2(param_2,(uint)(0xffec < param_1))) || ((uVar2 & 0xfff0) != 0)) {
      param_1 = 0;
    }
    else {
      uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (char)uVar2 * '\x10',
                       (char)(param_1 + 0x13 >> 4));
      if (DAT_1000_103b == 0) {
        param_1 = FUN_1000_11a4();
      }
      else {
        iVar3 = DAT_1000_103f;
        if (DAT_1000_103f != 0) {
          do {
            if (uVar2 <= *(uint *)0x0) {
              if (uVar2 < *(uint *)0x0) {
                uVar2 = FUN_1000_1262();
                return uVar2;
              }
              FUN_1000_111b();
              *(undefined2 *)&DAT_13e4_0002 = *(undefined2 *)((char *)s_NULL_CHECK_13e4_0004 + 4);
              return 4;
            }
            piVar1 = (int *)((char *)s_NULL_CHECK_13e4_0004 + 2);
            iVar3 = *piVar1;
          } while (*piVar1 != DAT_1000_103f);
        }
        param_1 = FUN_1000_1208();
      }
    }
  }
  return param_1;
}


/* FUN_1000_130c @ 1000:130c */

ulong __cdecl16near FUN_1000_130c(void)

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
  uVar5 = FUN_1000_128f(DAT_1000_1045,DAT_1000_1043);
  if (in_DX == 0) {
    return (ulong)uVar5;
  }
  uVar5 = *(int *)0x0 - 1;
  pcVar13 = (char *)s_NULL_CHECK_13e4_0004;
  pcVar11 = (char *)s_NULL_CHECK_13e4_0004;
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
  FUN_1000_117b(iVar10,in_BX);
  return CONCAT22(in_DX,4);
}


/* FUN_1000_1388 @ 1000:1388 */

undefined4 __cdecl16near FUN_1000_1388(void)

{
  int in_AX;
  int in_CX;
  int iVar1;
  int in_BX;
  int iVar2;
  
  if (in_BX == DAT_1000_103d) {
    *(int *)0x0 = in_AX;
    FUN_1000_14e3(0,in_BX + in_AX);
    return CONCAT22(in_BX,4);
  }
  iVar2 = in_BX + in_AX;
  *(int *)0x0 = in_CX - in_AX;
  *(int *)&DAT_13e4_0002 = in_BX;
  *(int *)0x0 = in_AX;
  iVar1 = in_BX + in_CX;
  if (*(int *)&DAT_13e4_0002 == 0) {
    *(int *)((char *)s_NULL_CHECK_13e4_0004 + 4) = iVar2;
  }
  else {
    *(int *)&DAT_13e4_0002 = iVar2;
  }
  FUN_1000_117b();
  return CONCAT22(in_BX,4);
}


/* FUN_1000_13ec @ 1000:13ec */

undefined2 __cdecl16far FUN_1000_13ec(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  DAT_1000_1041 = 0x13e4;
  DAT_1000_1043 = 0;
  DAT_1000_1045 = param_3;
  if (param_2 == 0) {
    uVar2 = FUN_1000_128f(param_3,0);
  }
  else if (param_3 == 0) {
    FUN_1000_117b(0,param_2);
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT11((byte)(param_3 + 0x13 >> 0xc) | (0xffec < param_3) << 4,
                     (char)(param_3 + 0x13 >> 4));
    if (*(uint *)0x0 < uVar1) {
      uVar2 = FUN_1000_130c();
    }
    else if (uVar1 < *(uint *)0x0) {
      uVar2 = FUN_1000_1388();
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


/* FUN_1000_146d @ 1000:146d */

undefined2 FUN_1000_146d(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 - DAT_13e4_00b7) + 0x40U >> 6;
  if (uVar2 != DAT_13e4_0aae) {
    uVar2 = uVar2 * 0x40;
    if (DAT_13e4_00cb < uVar2 + DAT_13e4_00b7) {
      uVar2 = DAT_13e4_00cb - DAT_13e4_00b7;
    }
    iVar1 = FUN_1000_1704(DAT_13e4_00b7,uVar2);
    if (iVar1 != -1) {
      DAT_13e4_00c9 = 0;
      DAT_13e4_00cb = DAT_13e4_00b7 + iVar1;
      return 0;
    }
    DAT_13e4_0aae = uVar2 >> 6;
  }
  DAT_13e4_00c7 = param_2;
  DAT_13e4_00c5 = param_1;
  return 1;
}


/* FUN_1000_14e3 @ 1000:14e3 */

undefined2 __cdecl16near FUN_1000_14e3(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_1000_07ee();
  if (((!(bool)in_CF) && (FUN_1000_07ee(), (bool)in_CF || (bool)in_ZF)) &&
     (iVar1 = FUN_1000_146d(param_1,param_2), iVar1 != 0)) {
    return 0;
  }
  return 0xffff;
}


/* FUN_1000_1522 @ 1000:1522 */

undefined4 __cdecl16near FUN_1000_1522(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  iVar4 = 0;
  uVar1 = FUN_1000_050f();
  iVar2 = uVar1 + DAT_13e4_00c5 + param_1;
  uVar1 = iVar4 + (uint)CARRY2(uVar1,DAT_13e4_00c5) + param_2 +
          (uint)CARRY2(uVar1 + DAT_13e4_00c5,param_1);
  uVar6 = uVar1 < 0xf;
  uVar7 = uVar1 == 0xf;
  if ((int)uVar1 < 0xf) {
LAB_1000_1553:
    uVar5 = DAT_13e4_00c7;
    uVar3 = FUN_1000_0530();
    FUN_1000_07ee();
    if (((!(bool)uVar6) && (FUN_1000_07ee(), (bool)uVar6 || (bool)uVar7)) &&
       (iVar2 = FUN_1000_146d(uVar3,uVar5), iVar2 != 0)) goto LAB_1000_15ac;
  }
  else if ((int)uVar1 < 0x10) {
    uVar6 = iVar2 != -1;
    uVar7 = iVar2 == -1;
    goto LAB_1000_1553;
  }
  uVar5 = 0xffff;
  uVar3 = 0xffff;
LAB_1000_15ac:
  return CONCAT22(uVar5,uVar3);
}


/* FUN_1000_15b0 @ 1000:15b0 */

undefined2 __cdecl16far FUN_1000_15b0(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined2)uVar3;
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0590();
  }
  else if (param_2 == 0) {
    uVar2 = (int)((ulong)uVar3 >> 0x10);
  }
  return uVar2;
}


/* thunk_FUN_1000_101c @ 1000:15d9 */

void thunk_FUN_1000_101c(void)

{
                    /* WARNING: Could not recover jumptable at 0x000115d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_13e4_0b0e)();
  return;
}


/* FUN_1000_1704 @ 1000:1704 */

undefined2 __cdecl16far FUN_1000_1704(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_0590(uVar2);
  }
  else {
    param_2 = 0xffff;
  }
  return param_2;
}


/* FUN_1000_1973 @ 1000:1973 */

int __cdecl16far FUN_1000_1973(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(byte *)(iVar1 + 0xadb) == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return -1;
}


/* FUN_1000_1994 @ 1000:1994 */

undefined2 __cdecl16far FUN_1000_1994(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (DAT_13e4_0ac2 == '\0') {
    DAT_13e4_0bbe = 0x1000;
    DAT_13e4_0bbc = 0x1994;
    DAT_13e4_0ac2 = '\x01';
  }
  iVar2 = FUN_1000_1973(param_1);
  if (iVar2 == -1) {
    DAT_13e4_00bb = 0x13;
    return 0xffff;
  }
  uVar1 = *(undefined2 *)(iVar2 * 4 + 0xac3);
  *(int *)(iVar2 * 4 + 0xac5) = param_3;
  *(int *)(iVar2 * 4 + 0xac3) = param_2;
  if (param_1 == 2) {
    if (DAT_13e4_0ac1 == '\0') {
      iVar2 = param_2;
      DAT_13e4_0bc0 = FUN_1000_03c1(0x23);
      DAT_13e4_0ac1 = '\x01';
      DAT_13e4_0bc2 = iVar2;
    }
    if (param_2 == 0 && param_3 == 0) {
      uVar4 = DAT_13e4_0bc0;
      iVar2 = DAT_13e4_0bc2;
    }
    else {
      iVar2 = 0x1000;
      uVar4 = 0x18f8;
    }
    uVar3 = 0x23;
  }
  else if (param_1 == 8) {
    FUN_1000_03d0(0,0x1814,0x1000);
    iVar2 = 0x1000;
    uVar4 = 0x1886;
    uVar3 = 4;
  }
  else {
    if (param_1 == 0xb) {
      if (DAT_13e4_0ac0 == '\0') {
        DAT_13e4_0bc4 = FUN_1000_03c1(5);
        DAT_13e4_0bc6 = param_2;
        FUN_1000_03d0(5,0x1720,0x1000);
        DAT_13e4_0ac0 = 1;
        return uVar1;
      }
      return uVar1;
    }
    if (param_1 != 4) {
      return uVar1;
    }
    iVar2 = 0x1000;
    uVar4 = 0x17a2;
    uVar3 = 6;
  }
  FUN_1000_03d0(uVar3,uVar4,iVar2);
  return uVar1;
}


/* FUN_1000_1abf @ 1000:1abf */

undefined2 __cdecl16far FUN_1000_1abf(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int local_4;
  
  iVar3 = FUN_1000_1973(param_1);
  if (iVar3 == -1) {
    return 1;
  }
  local_4 = *(int *)(iVar3 * 4 + 0xac5);
  pcVar1 = (code *)*(int *)(iVar3 * 4 + 0xac3);
  if ((local_4 == 0) && (pcVar1 == (code *)((int)(undefined2 *)&DAT_13e4_0000 + 1))) {
    return 0;
  }
  if (pcVar1 != (code *)0x0 || local_4 != 0) {
    *(undefined2 *)(iVar3 * 4 + 0xac5) = 0;
    *(undefined2 *)(iVar3 * 4 + 0xac3) = 0;
    (*pcVar1)(0x1000,param_1,*(undefined1 *)(iVar3 + 0xae1));
    return 0;
  }
  if (param_1 != 2) {
    if (param_1 != 0x16) goto LAB_1000_1b1e;
    FUN_1000_0362(3);
  }
  pcVar2 = (code *)swi(0x23);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
LAB_1000_1b1e:
  FUN_1000_0362(1);
  return 0;
}


/* FUN_1000_1b51 @ 1000:1b51 */

void __cdecl16far FUN_1000_1b51(uint param_1)

{
  if (param_1 == 0xffff) {
    param_1 = (uint)DAT_13e4_0a6a;
  }
  FUN_1000_0f41(param_1);
  DAT_13e4_0a68 = DAT_13e4_0a69;
  return;
}


/* FUN_1000_1b70 @ 1000:1b70 */

undefined2 __cdecl16far FUN_1000_1b70(void)

{
  code *pcVar1;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_0590();
  }
  return in_stack_0000000a;
}


/* FUN_1000_1b8d @ 1000:1b8d */

void __cdecl16far FUN_1000_1b8d(uint param_1)

{
  if (param_1 < DAT_13e4_095e) {
    *(undefined2 *)(param_1 * 2 + 0x960) = 0;
    FUN_1000_1bb5(param_1);
  }
  else {
    FUN_1000_0590(6);
  }
  return;
}


/* FUN_1000_1bb5 @ 1000:1bb5 */

undefined2 __cdecl16far FUN_1000_1bb5(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0590();
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x960) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_1bd3 @ 1000:1bd3 */

/* WARNING: Removing unreachable block (ram,0x00011c37) */

undefined2 __cdecl16far FUN_1000_1bd3(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_13e4_095e) {
    bVar2 = false;
    if ((*(uint *)(param_1 * 2 + 0x960) & 0x200) != 0) {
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
  uVar6 = FUN_1000_0590(uVar6);
  return uVar6;
}


/* FUN_1000_1c4a @ 1000:1c4a */

undefined2 __cdecl16far FUN_1000_1c4a(int *param_1)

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
      if ((*param_1 < 0) && (iVar1 = FUN_1000_1cf5(piVar2,uVar4), iVar1 != 0)) {
        return 0xffff;
      }
      if ((piVar2[1] & 4U) != 0) {
        FUN_1000_117b(piVar2[4],piVar2[5]);
      }
    }
    if (-1 < (char)piVar2[2]) {
      uVar3 = FUN_1000_1b8d((int)(char)piVar2[2]);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *param_1 = 0;
    *(undefined1 *)(piVar2 + 2) = 0xff;
    if (piVar2[8] != 0) {
      uVar5 = FUN_1000_06b7(piVar2[8],0,0,0,0);
      FUN_1000_0943(uVar5);
      piVar2[8] = 0;
    }
  }
  return uVar3;
}


/* FUN_1000_1cf5 @ 1000:1cf5 */

undefined2 __cdecl16far FUN_1000_1cf5(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_1e63();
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
      iVar3 = FUN_1000_304b((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_1dc2 @ 1000:1dc2 */

undefined2 __cdecl16far FUN_1000_1dc2(void)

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
    uVar2 = FUN_1000_0590();
  }
  return uVar2;
}


/* FUN_1000_1df5 @ 1000:1df5 */

undefined2 __cdecl16far FUN_1000_1df5(void)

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
    uVar2 = FUN_1000_0590();
  }
  return uVar2;
}


/* FUN_1000_1e22 @ 1000:1e22 */

undefined2 __cdecl16far FUN_1000_1e22(void)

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
  uVar3 = FUN_1000_0590(uVar3);
  return uVar3;
}


/* FUN_1000_1e63 @ 1000:1e63 */

int __cdecl16far FUN_1000_1e63(void)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  iVar2 = 0;
  local_6 = 0x7ce;
  iVar1 = DAT_13e4_095e;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_1cf5(local_6,0x13e4);
      iVar2 = iVar2 + 1;
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return iVar2;
}


/* FUN_1000_1ea5 @ 1000:1ea5 */

uint FUN_1000_1ea5(undefined2 *param_1,uint *param_2,char *param_3)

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
      uVar4 = uVar4 | DAT_13e4_0988 & 0xc000;
      if ((DAT_13e4_0988 & 0x8000) == 0) goto LAB_1000_1f41;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1000_1f41:
  DAT_13e4_07c8 = 0x1000;
  DAT_13e4_07c6 = 0x31d6;
  *param_2 = uVar4;
  *param_1 = uVar6;
  return uVar5;
}


/* FUN_1000_1f61 @ 1000:1f61 */

undefined4
FUN_1000_1f61(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_1ea5(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_1faf:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_262f(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_1faf;
    }
    iVar2 = FUN_1000_05db((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_2d1c(iVar3,uVar4,0,0,(*(uint *)(iVar3 + 2) & 0x200) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_202a;
    }
    FUN_1000_1c4a(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_202a:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_2030 @ 1000:2030 */

undefined4 __cdecl16near FUN_1000_2030(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  undefined2 uStack_4;
  
  local_6 = 0x7ce;
  uStack_4 = 0x13e4;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_13e4_095e * 0x14 + 0x7ceU;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    uStack_4 = 0;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


/* FUN_1000_207a @ 1000:207a */

undefined2 __cdecl16far
FUN_1000_207a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_2030();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_1f61(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_20af @ 1000:20af */

uint FUN_1000_20af(int *param_1,uint param_2,undefined1 *param_3)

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
      in_DX = FUN_1000_0846((int)(char)piVar3[2],(undefined1 *)param_3,param_3._2_2_,uVar4);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + in_DX);
      if (in_DX != uVar4) {
        param_2 = param_2 + (uVar4 - in_DX);
        goto LAB_1000_213b;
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
        in_DX = FUN_1000_24cc(piVar3,uVar6);
      }
      if (in_DX == 0xffff) break;
      *param_3 = (char)in_DX;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
      uVar4 = param_2;
    }
  } while (in_DX != 0xffff);
LAB_1000_213b:
  piVar3[1] = piVar3[1] | 0x20;
  return param_2;
}


/* FUN_1000_21a3 @ 1000:21a3 */

uint __cdecl16far
FUN_1000_21a3(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    uVar3 = FUN_1000_07d7();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      iVar1 = FUN_1000_20af(param_5,param_6,(int)uVar3,param_1,param_2);
      param_3 = (uint)((int)uVar3 - iVar1) / param_3;
    }
    else {
      iVar1 = param_4 + 1;
      while ((iVar1 = iVar1 + -1, iVar1 != 0 &&
             (iVar2 = FUN_1000_20af(param_5,param_6,param_3,param_1,param_2), iVar2 == 0))) {
        param_1 = FUN_1000_0530();
      }
      param_3 = param_4 - iVar1;
    }
  }
  return param_3;
}


/* FUN_1000_2231 @ 1000:2231 */

int FUN_1000_2231(uint *param_1)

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


/* FUN_1000_22b3 @ 1000:22b3 */

undefined2 __cdecl16far FUN_1000_22b3(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_1cf5((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_2231((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[4];
    ((int *)param_1)[7] = ((int *)param_1)[5];
    ((int *)param_1)[6] = iVar1;
    iVar4 = FUN_1000_068e((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_2333 @ 1000:2333 */

int __cdecl16far FUN_1000_2333(int *param_1)

{
  int iVar1;
  int in_DX;
  int *piVar2;
  undefined2 uVar3;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_6 = FUN_1000_092b((int)(char)piVar2[2]);
  if ((in_DX != -1) || (local_6 != -1)) {
    if (*param_1 < 0) {
      iVar1 = FUN_1000_2231(piVar2,uVar3);
      local_6 = local_6 + iVar1;
    }
    else {
      iVar1 = FUN_1000_2231(piVar2,uVar3);
      local_6 = local_6 - iVar1;
    }
  }
  return local_6;
}


/* FUN_1000_238b @ 1000:238b */

uint __cdecl16far
FUN_1000_238b(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (param_3 != 0) {
    uVar3 = FUN_1000_07d7();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      uVar1 = FUN_1000_29cb(param_5,param_6,(int)uVar3,param_1,param_2);
      return uVar1 / param_3;
    }
    uVar1 = 0;
    if (param_4 != 0) {
      do {
        uVar2 = FUN_1000_29cb(param_5,param_6,param_3,param_1,param_2);
        if (uVar2 != param_3) {
          return uVar1;
        }
        param_1 = FUN_1000_0530();
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_4);
    }
  }
  return param_4;
}


/* FUN_1000_2416 @ 1000:2416 */

void __cdecl16near FUN_1000_2416(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x7ce;
  iVar1 = 0x14;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_1cf5(local_6,0x13e4);
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return;
}


/* FUN_1000_2454 @ 1000:2454 */

undefined2 FUN_1000_2454(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 0x200U) != 0) {
    FUN_1000_2416();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_2c4b((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_24cc @ 1000:24cc */

void __cdecl16far FUN_1000_24cc(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_24e4((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_24e4 @ 1000:24e4 */

uint __cdecl16far FUN_1000_24e4(int *param_1)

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
LAB_1000_2591:
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((((int *)param_1)[1] & 0x200U) != 0) {
          FUN_1000_2416();
        }
        iVar3 = FUN_1000_2c4b((int)(char)((int *)param_1)[2],0xbc8,0x13e4,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_1bd3((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          goto LAB_1000_2591;
        }
      } while ((DAT_13e4_0bc8 == 0xd) && ((((int *)param_1)[1] & 0x40U) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_13e4_0bc8;
      goto LAB_1000_25cd;
    }
    iVar3 = FUN_1000_2454((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
  }
  *param_1 = *param_1 + -1;
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_25cd:
  return (uint)bVar2;
}


/* FUN_1000_25de @ 1000:25de */

undefined2 * __cdecl16far FUN_1000_25de(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_2602 @ 1000:2602 */

void FUN_1000_2602(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_0590();
  }
  return;
}


/* FUN_1000_261d @ 1000:261d */

void FUN_1000_261d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_262f @ 1000:262f */

int __cdecl16far FUN_1000_262f(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_13e4_0988 & 0xc000;
  }
  local_4 = FUN_1000_1b70(param_1,param_2,0);
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_13e4_098a;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_0590(1);
    }
    if (local_4 == 0xffff) {
      if (DAT_13e4_098c != 2) {
        iVar2 = DAT_13e4_098c;
LAB_1000_268b:
        iVar2 = FUN_1000_0590(iVar2);
        return iVar2;
      }
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        iVar2 = FUN_1000_2602(local_4,param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_1000_2763;
      }
      iVar2 = FUN_1000_2602(0,param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_1000_1bb5(iVar2);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar2 = 0x50;
      goto LAB_1000_268b;
    }
  }
  iVar2 = FUN_1000_279e(param_1,param_2,param_3);
  if (-1 < iVar2) {
    bVar1 = FUN_1000_15b0(iVar2,0);
    if ((bVar1 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_261d(iVar2);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar3 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar3 != 0) {
        FUN_1000_15b0(iVar2,1,bVar1 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_1b70(param_1,param_2,1,1);
    }
  }
LAB_1000_2763:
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
    *(uint *)(iVar2 * 2 + 0x960) = param_3 & 0xf8ff | uVar3 | uVar4;
  }
  return iVar2;
}


/* FUN_1000_279e @ 1000:279e */

int __cdecl16far FUN_1000_279e(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_0590(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x960) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_27ed @ 1000:27ed */

void __cdecl16far FUN_1000_27ed(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_0973(&param_3,param_1,param_2,0x7e2,0x13e4,0x29cb);
  return;
}


/* FUN_1000_2808 @ 1000:2808 */

void __cdecl16far FUN_1000_2808(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_2824((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_2824 @ 1000:2824 */

uint __cdecl16far FUN_1000_2824(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_13e4_0bca = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_13e4_0bca;
    if (((piVar3[1] & 8U) == 0) || ((DAT_13e4_0bca != 10 && (DAT_13e4_0bca != 0xd))))
    goto LAB_1000_29af;
    iVar2 = FUN_1000_1cf5(piVar3,uVar4);
joined_r0x0001287d:
    if (iVar2 == 0) {
LAB_1000_29af:
      return (uint)DAT_13e4_0bca;
    }
  }
  else {
    if (((piVar3[1] & 0x90U) == 0) && ((piVar3[1] & 2U) != 0)) {
      piVar3[1] = piVar3[1] | 0x100;
      if (piVar3[3] != 0) {
        if ((*param_2 != 0) && (iVar2 = FUN_1000_1cf5(piVar3,uVar4), iVar2 != 0)) {
          return 0xffff;
        }
        *param_2 = -piVar3[3];
        iVar2 = piVar3[7];
        pbVar1 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        *pbVar1 = DAT_13e4_0bca;
        if (((piVar3[1] & 8U) == 0) || ((DAT_13e4_0bca != 10 && (DAT_13e4_0bca != 0xd))))
        goto LAB_1000_29af;
        iVar2 = FUN_1000_1cf5(piVar3,uVar4);
        goto joined_r0x0001287d;
      }
      if ((*(uint *)((char)piVar3[2] * 2 + 0x960) & 0x800) != 0) {
        FUN_1000_068e((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_13e4_0bca != 10) || ((piVar3[1] & 0x40U) != 0)) ||
           (iVar2 = FUN_1000_319a((int)(char)piVar3[2],0xae8,0x13e4,1), iVar2 == 1)) &&
          (iVar2 = FUN_1000_319a((int)(char)piVar3[2],0xbca,0x13e4,1), iVar2 == 1)) ||
         ((piVar3[1] & 0x200U) != 0)) goto LAB_1000_29af;
    }
    piVar3[1] = piVar3[1] | 0x10;
  }
  return 0xffff;
}


/* FUN_1000_29b7 @ 1000:29b7 */

void __cdecl16far FUN_1000_29b7(undefined2 param_1)

{
  FUN_1000_2824(param_1,0x7e2,0x13e4);
  return;
}


/* FUN_1000_29cb @ 1000:29cb */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_29cb(int *param_1,uint param_2,byte *param_3)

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
            uVar5 = FUN_1000_2808(*param_3,piVar7,uVar8);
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
      uVar6 = FUN_1000_304b((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(uint *)((char)piVar7[2] * 2 + 0x960) & 0x800) != 0) {
        FUN_1000_068e((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_319a((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_1cf5(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_25de(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_1cf5(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(uint *)((char)piVar7[2] * 2 + 0x960) & 0x800) != 0) {
        FUN_1000_068e((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_319a((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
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
      iVar4 = FUN_1000_2824((int)(char)*pbVar3,piVar7,uVar8);
      uVar6 = uVar6 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_2bca @ 1000:2bca */

uint __cdecl16far FUN_1000_2bca(uint param_1,int *param_2)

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
    uVar4 = FUN_1000_2808(param_1 & 0xff,piVar5,uVar6);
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
      uVar4 = FUN_1000_2808(param_1._1_1_,piVar5,uVar6);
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


/* FUN_1000_2c4b @ 1000:2c4b */

int __cdecl16far FUN_1000_2c4b(uint param_1,char *param_2,int param_3)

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
  
  if (param_1 < DAT_13e4_095e) {
    if ((param_3 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x960) & 0x200) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_0846(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x960) & 0x4000) == 0)) {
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
              FUN_1000_068e(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x960);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_2d13;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_2ce9;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_0846(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_2ce9:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_2d13:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_0590(6);
  }
  return iVar5;
}


/* FUN_1000_2d1c @ 1000:2d1c */

undefined2 __cdecl16far FUN_1000_2d1c(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if ((((int *)piVar3[9] == piVar3) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_13e4_0aec == 0) && (piVar3 == (int *)0x7e2)) {
      DAT_13e4_0aec = 1;
    }
    else if ((DAT_13e4_0aea == 0) && (piVar3 == (int *)0x7ce)) {
      DAT_13e4_0aea = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_22b3(piVar3,iVar4,0,0,1);
    }
    if ((piVar3[1] & 4U) != 0) {
      FUN_1000_117b(piVar3[4],piVar3[5]);
    }
    piVar3[1] = piVar3[1] & 0xfff3;
    piVar3[3] = 0;
    iVar2 = (int)piVar3 + 5;
    piVar3[5] = iVar4;
    piVar3[4] = iVar2;
    piVar3[7] = iVar4;
    piVar3[6] = iVar2;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_13e4_07c4 = 0x1000;
      DAT_13e4_07c2 = 0x3213;
      if (param_2 == 0 && param_3 == 0) {
        param_2 = FUN_1000_1285(param_5);
        if (param_2 == 0 && iVar2 == 0) goto LAB_1000_2d3e;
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
LAB_1000_2d3e:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_2e37 @ 1000:2e37 */

int FUN_1000_2e37(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_25de(*param_1,((int *)param_1)[1],param_3,param_4,param_2);
  *param_1 = *param_1 + param_2;
  *(undefined1 *)*param_1 = 0;
  return param_2;
}


/* FUN_1000_2e77 @ 1000:2e77 */

void __cdecl16far
FUN_1000_2e77(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  *param_1 = 0;
  FUN_1000_0973(&param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_2e99 @ 1000:2e99 */

void __cdecl16far
FUN_1000_2e99(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = 0;
  FUN_1000_0973(param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_2eba @ 1000:2eba */

char * __cdecl16far FUN_1000_2eba(char *param_1,char *param_2)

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


/* FUN_1000_2ef9 @ 1000:2ef9 */

char * __cdecl16far FUN_1000_2ef9(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)param_1;
  if (((ulong)param_1 & 1) == 0) goto LAB_1000_2f14;
  pcVar4 = pcVar4 + 1;
  cVar3 = *param_1;
  while (cVar3 != param_2) {
    if (cVar3 == '\0') {
      return (char *)0x0;
    }
LAB_1000_2f14:
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 2;
    cVar2 = (char)*(undefined2 *)pcVar1;
    if (cVar2 == param_2) goto LAB_1000_2f2d;
    cVar3 = (char)((uint)*(undefined2 *)pcVar1 >> 8);
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  pcVar4 = pcVar4 + 1;
LAB_1000_2f2d:
  return pcVar4 + -2;
}


/* FUN_1000_2f36 @ 1000:2f36 */

int __cdecl16far FUN_1000_2f36(char *param_1,char *param_2)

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


/* FUN_1000_2f66 @ 1000:2f66 */

char * __cdecl16far FUN_1000_2f66(char *param_1,char *param_2)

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


/* FUN_1000_2f8f @ 1000:2f8f */

int __cdecl16far FUN_1000_2f8f(byte *param_1,byte *param_2)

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
      if (bVar2 == 0) goto LAB_1000_2fc8;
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
LAB_1000_2fc8:
  return uVar4 - uVar5;
}


/* FUN_1000_2fd0 @ 1000:2fd0 */

int __cdecl16far FUN_1000_2fd0(char *param_1)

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


/* FUN_1000_2fef @ 1000:2fef */

char * __cdecl16far FUN_1000_2fef(char *param_1)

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


/* FUN_1000_3013 @ 1000:3013 */

int __cdecl16far FUN_1000_3013(char *param_1,char *param_2,int param_3)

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


/* FUN_1000_304b @ 1000:304b */

int __cdecl16far FUN_1000_304b(uint param_1,char *param_2,undefined2 param_3,int param_4)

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
  
  if (param_1 < DAT_13e4_095e) {
    if (param_4 + 1U < 2) {
      iVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 * 2 + 0x960) & 0x800) != 0) {
        FUN_1000_068e(param_1,0,0,2);
      }
      if ((*(uint *)(param_1 * 2 + 0x960) & 0x4000) == 0) {
        iVar4 = FUN_1000_319a(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x960);
        *puVar1 = *puVar1 & 0xfdff;
        local_e = (char *)CONCAT22(param_3,param_2);
        local_8 = param_4;
        do {
          _local_6 = (char *)CONCAT22(unaff_SS,local_90);
          do {
            pcVar3 = local_e;
            if (local_8 == 0) {
              iVar4 = (int)local_6 - (int)local_90;
              if ((iVar4 == 0) || (iVar5 = FUN_1000_319a(param_1,local_90), iVar5 == iVar4)) {
                return param_4;
              }
              if (iVar5 != -1) goto LAB_1000_318b;
              goto LAB_1000_3139;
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
          iVar5 = FUN_1000_319a(param_1,local_90);
        } while (iVar5 == iVar4);
        if (iVar5 == -1) {
LAB_1000_3139:
          iVar4 = -1;
        }
        else {
          param_4 = param_4 - local_8;
LAB_1000_318b:
          iVar4 = (param_4 + iVar5) - iVar4;
        }
      }
    }
  }
  else {
    iVar4 = FUN_1000_0590(6);
  }
  return iVar4;
}


/* FUN_1000_319a @ 1000:319a */

undefined2 __cdecl16far FUN_1000_319a(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  bVar3 = false;
  if ((*(uint *)(param_1 * 2 + 0x960) & 1) == 0) {
    uVar5 = 0x13e4;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    if (!bVar3) {
      puVar1 = (uint *)(param_1 * 2 + 0x960);
      *puVar1 = *puVar1 | 0x1000;
      return uVar4;
    }
  }
  else {
    uVar4 = 5;
  }
  uVar4 = FUN_1000_0590(uVar4);
  return uVar4;
}


/* FUN_1000_31d6 @ 1000:31d6 */

void __cdecl16far FUN_1000_31d6(void)

{
  uint uVar1;
  int local_6;
  
  uVar1 = 0;
  local_6 = 0x7ce;
  if (DAT_13e4_095e != 0) {
    do {
      if ((*(uint *)(local_6 + 2) & 3) != 0) {
        FUN_1000_1c4a(local_6,0x13e4);
      }
      local_6 = local_6 + 0x14;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_13e4_095e);
  }
  return;
}


/* FUN_1000_3213 @ 1000:3213 */

void __cdecl16far FUN_1000_3213(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x7ce;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_1cf5(local_6,0x13e4);
    }
    local_6 = local_6 + 0x14;
  }
  return;
}


/* FUN_1000_324b @ 1000:324b */

void __cdecl16far FUN_1000_324b(void)

{
  FUN_1000_1abf(0x16);
  FUN_1000_325f();
  return;
}


/* FUN_1000_325f @ 1000:325f */

void __cdecl16far FUN_1000_325f(void)

{
  FUN_1000_02d6(0xaee,0x13e4);
  FUN_1000_0362(3);
  return;
}


/* FUN_1327_000a @ 1327:000a */

undefined1 * __cdecl16far FUN_1327_000a(undefined1 *param_1)

{
  undefined1 *puVar1;
  int in_DX;
  undefined2 uVar2;
  int local_4;
  
  if ((undefined1 *)param_1 == (undefined1 *)0x0 && param_1._2_2_ == 0) {
    puVar1 = (undefined1 *)FUN_1000_0795(0x3cd);
    param_1 = (undefined1 *)CONCAT22(in_DX,puVar1);
    if (puVar1 == (undefined1 *)0x0 && in_DX == 0) goto LAB_1327_00b2;
  }
  local_4 = 0;
  while( true ) {
    puVar1 = (undefined1 *)param_1;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (0x31 < local_4) break;
    puVar1[local_4 * 0xd + 0x23] = 0;
    puVar1[local_4 + 0x369] = 0;
    puVar1[local_4 + 0x39b] = 0;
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
LAB_1327_00b2:
  return (undefined1 *)param_1;
}


/* FUN_1327_00bc @ 1327:00bc */

int __cdecl16far FUN_1327_00bc(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_6;
  int local_4;
  
  if (DAT_13e4_00f6 == ' ') {
    iVar1 = -1;
  }
  else {
    FUN_1000_2fef(param_1,param_2);
    local_6 = -1;
    uVar3 = 0xffff;
    iVar1 = -1;
    for (local_4 = 0; local_4 < DAT_13e4_0111; local_4 = local_4 + 1) {
      iVar2 = FUN_1000_2f8f(local_4 * 0xd + 0x120,0x13e4,param_1,param_2,iVar1,uVar3);
      if (iVar2 == 0) {
        local_6 = local_4;
      }
    }
    if (-1 < local_6) {
      iVar1 = DAT_13e4_0105;
      for (local_4 = 0; local_4 < local_6; local_4 = local_4 + 1) {
        iVar1 = iVar1 + *(int *)(local_4 * 4 + 0x3aa);
      }
    }
    DAT_13e4_0103 = local_6;
  }
  return iVar1;
}


/* FUN_1327_0170 @ 1327:0170 */

undefined2 __cdecl16far FUN_1327_0170(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  if (DAT_13e4_00f6 == ' ') {
    uVar1 = 0xffff;
  }
  else {
    FUN_1000_2fef(param_1,param_2);
    local_6 = -1;
    for (local_4 = 0; local_4 < DAT_13e4_0111; local_4 = local_4 + 1) {
      iVar2 = FUN_1000_2f8f(local_4 * 0xd + 0x120,0x13e4,param_1,param_2);
      if (iVar2 == 0) {
        local_6 = local_4;
      }
    }
    DAT_13e4_0103 = local_6;
    if (local_6 < 0) {
      uVar1 = 0xffff;
    }
    else {
      uVar1 = *(undefined2 *)(local_6 * 4 + 0x3aa);
    }
  }
  return uVar1;
}


/* FUN_1327_01f6 @ 1327:01f6 */

undefined2 __cdecl16far FUN_1327_01f6(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 in_DX;
  int local_a;
  uint local_8;
  
  iVar2 = FUN_1000_207a(param_2,param_3,0x5d1,0x13e4);
  if ((*(uint *)(iVar2 + 2) & 0x10) == 0) {
    uVar3 = in_DX;
    FUN_1000_21a3((int)param_1,param_1._2_2_,8,1,iVar2,in_DX);
    uVar4 = FUN_1000_03e1(iVar2,in_DX);
    *(undefined2 *)((int)param_1 + 8) = uVar4;
    iVar5 = FUN_1000_3013((int)param_1,param_1._2_2_,0x5d4,0x13e4,4);
    if (iVar5 == 0) {
      if (*(char *)((int)param_1 + 5) < '\a') {
        if (*(char *)((int)param_1 + 5) < '\x02') {
          uVar3 = 10;
        }
        else {
          FUN_1000_21a3((int)param_1 + 10,param_1._2_2_,0xd,1,iVar2,in_DX);
          FUN_1000_21a3((int)param_1 + 0x17,param_1._2_2_,0xd,*(undefined2 *)((int)param_1 + 8),
                        iVar2,in_DX);
          FUN_1000_21a3((int)param_1 + 0x2a1,param_1._2_2_,4,*(undefined2 *)((int)param_1 + 8),iVar2
                        ,in_DX);
          if ('\x04' < *(char *)((int)param_1 + 5)) {
            FUN_1000_21a3((int)param_1 + 0x369,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),
                          iVar2,in_DX);
            FUN_1000_21a3((int)param_1 + 0x39b,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),
                          iVar2,in_DX);
          }
          if ((*(uint *)(iVar2 + 2) & 0x10) == 0) {
            DAT_13e4_0105 = FUN_1000_2333(iVar2,in_DX);
            DAT_13e4_0107 = uVar3;
            FUN_1000_1c4a(iVar2,in_DX);
            if (*(char *)((int)param_1 + 5) < '\x04' && *(char *)((int)param_1 + 10) != '\0') {
              for (local_8 = 0; uVar6 = FUN_1000_2fd0((int)param_1 + 10,param_1._2_2_),
                  local_8 < uVar6; local_8 = local_8 + 1) {
                pcVar1 = (char *)((int)param_1 + local_8 + 10);
                *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
              }
            }
            if ('\x02' < *(char *)((int)param_1 + 5)) {
              for (local_a = 0; local_a < *(int *)((int)param_1 + 8); local_a = local_a + 1) {
                for (local_8 = 0;
                    uVar6 = FUN_1000_2fd0((int)param_1 + local_a * 0xd + 0x17,param_1._2_2_),
                    local_8 < uVar6; local_8 = local_8 + 1) {
                  pcVar1 = (char *)((int)param_1 + local_a * 0xd + local_8 + 0x17);
                  *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
                }
              }
            }
            uVar3 = 0;
          }
          else {
            uVar3 = 2;
          }
        }
      }
      else {
        uVar3 = 10;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


/* FUN_1327_0431 @ 1327:0431 */

uint __cdecl16far FUN_1327_0431(undefined2 param_1,undefined2 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined1 local_34 [44];
  int local_8;
  int local_6;
  char local_3;
  
  uVar1 = FUN_1000_1dc2(param_1,param_2,local_34);
  if (uVar1 == 0) {
    FUN_1000_2f66(0xf6,0x13e4,param_1,param_2);
    local_3 = FUN_1327_01f6(0x109,0x13e4,param_1,param_2);
    if (local_3 == '\n') {
      FUN_1000_1b51(3);
      FUN_1000_27ed(0x5d9,0x13e4);
      FUN_1000_0353(3);
    }
    if (local_3 != '\0') {
      FUN_1000_1b51(3);
      FUN_1000_27ed(0x61d,0x13e4);
      FUN_1000_0353(3);
    }
    local_6 = FUN_1000_2fd0((char *)param_3,param_3._2_2_);
    iVar2 = FUN_1000_2fd0(0x113,0x13e4);
    if (*param_3 != '\0' && ('\x03' < DAT_13e4_010e && iVar2 == local_6)) {
      for (local_8 = 0; local_8 < local_6; local_8 = local_8 + 1) {
        *(char *)(local_8 + 0x113) =
             *(char *)(local_8 + 0x113) - ((char *)param_3)[(local_6 - local_8) + -1];
      }
    }
    iVar2 = FUN_1000_2f36(0x113,0x13e4,(char *)param_3,param_3._2_2_);
    uVar3 = 0;
    if (DAT_13e4_0113 != '\0' && iVar2 != 0) {
      FUN_1000_1b51(3);
      FUN_1000_27ed(0x64a,0x13e4);
      FUN_1000_0353(6);
      uVar3 = extraout_AH;
    }
    uVar1 = CONCAT11(uVar3,1);
  }
  else {
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


/* FUN_1327_0598 @ 1327:0598 */

undefined2 __cdecl16far
FUN_1327_0598(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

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
  
  FUN_1000_03a5(0x4d6,0x13e4,local_a,unaff_SS);
  iVar4 = extraout_DX;
  local_e = FUN_1000_207a(param_2,param_3,local_a[param_4 * 2],local_a[param_4 * 2 + 1]);
  iStack_c = iVar4;
  cVar2 = FUN_1327_0b9b(0x14);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(char *)(iVar5 + 6) = cVar2 + '(';
  if ((*(uint *)(local_e + 2) & 0x10) == 0) {
    if (*(char *)(iVar5 + 10) != '\0') {
      local_14 = FUN_1000_2fd0(iVar5 + 10,uVar6);
      FUN_1000_2f66(local_22);
      for (local_10 = 0; (int)local_10 < local_14; local_10 = local_10 + 1) {
        pcVar1 = (char *)(iVar5 + local_10 + 10);
        *pcVar1 = *pcVar1 + local_22[(local_14 - local_10) + -1];
      }
    }
    for (local_12 = 0; local_12 < *(int *)(iVar5 + 8); local_12 = local_12 + 1) {
      local_10 = 0;
      while( true ) {
        iVar4 = iVar5 + local_12 * 0xd + 0x17;
        uVar3 = FUN_1000_2fd0(iVar4,uVar6);
        if (uVar3 <= local_10) break;
        pcVar1 = (char *)(iVar5 + local_12 * 0xd + local_10 + 0x17);
        *pcVar1 = *pcVar1 + *(char *)(iVar5 + 6);
        local_10 = local_10 + 1;
      }
    }
    *(undefined1 *)(iVar5 + 5) = 6;
    FUN_1000_238b(iVar5,uVar6,8,1,local_e,iStack_c);
    FUN_1000_2bca(*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_238b(iVar5 + 10,uVar6,0xd,1,local_e,iStack_c);
    FUN_1000_238b(iVar5 + 0x17,uVar6,0xd,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_238b(iVar5 + 0x2a1,uVar6,4,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_238b(iVar5 + 0x369,uVar6,1,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    FUN_1000_238b(iVar5 + 0x39b,uVar6,1,*(undefined2 *)(iVar5 + 8),local_e,iStack_c);
    if ((*(uint *)(local_e + 2) & 0x10) == 0) {
      DAT_13e4_0105 = FUN_1000_2333(local_e,iStack_c);
      DAT_13e4_0107 = iVar4;
      FUN_1000_1c4a(local_e,iStack_c);
      if (*(char *)(iVar5 + 10) != '\0') {
        FUN_1000_2f66(iVar5 + 10,uVar6,local_22);
      }
      for (local_12 = 0; local_12 < *(int *)(iVar5 + 8); local_12 = local_12 + 1) {
        local_10 = 0;
        while( true ) {
          uVar3 = FUN_1000_2fd0(iVar5 + local_12 * 0xd + 0x17,uVar6);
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


/* FUN_1327_0843 @ 1327:0843 */

void __cdecl16far FUN_1327_0843(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined1 local_30 [30];
  undefined1 local_12 [14];
  int local_4;
  
  local_4 = FUN_1000_1dc2(param_1,param_2,local_30);
  if (local_4 != 0) {
    FUN_1000_27ed(0x675,0x13e4,param_1,param_2);
  }
  while (local_4 == 0) {
    uVar1 = FUN_1000_1285(0xf);
    iVar2 = DAT_13e4_05a6 * 4;
    *(undefined2 *)(iVar2 + 0x4e0) = in_DX;
    *(undefined2 *)(iVar2 + 0x4de) = uVar1;
    FUN_1000_2f66(*(undefined2 *)(DAT_13e4_05a6 * 4 + 0x4de),
                  *(undefined2 *)(DAT_13e4_05a6 * 4 + 0x4e0),local_12);
    DAT_13e4_05a6 = DAT_13e4_05a6 + 1;
    local_4 = FUN_1000_1df5(local_30);
  }
  return;
}


/* FUN_1327_08cc @ 1327:08cc */

void __cdecl16far FUN_1327_08cc(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 *in_DX;
  undefined2 unaff_SS;
  bool bVar5;
  undefined1 local_40c [8];
  int local_404;
  undefined1 local_3f5 [650];
  uint local_16b [150];
  undefined1 local_3e [16];
  undefined1 local_2e [30];
  undefined1 *local_10;
  uint local_e;
  int local_c;
  undefined1 *puStack_a;
  undefined2 local_8;
  undefined1 *local_6;
  int local_4;
  
  FUN_1000_27ed(0x684,0x13e4);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (1 < param_1) {
    iVar2 = FUN_1000_2ef9(*(undefined2 *)((int)param_2 + 4),*(undefined2 *)((int)param_2 + 6),0x2e);
    if (iVar2 == 0 && in_DX == (undefined1 *)0x0) goto LAB_1327_0914;
  }
  FUN_1000_27ed(0x6ce,0x13e4);
  FUN_1000_0353(1);
LAB_1327_0914:
  FUN_1000_2e77(local_2e);
  FUN_1327_0843(0x71c,0x13e4);
  FUN_1327_0843(0x722,0x13e4);
  FUN_1327_0843(0x72b,0x13e4);
  FUN_1000_2e77(local_3e);
  FUN_1327_0843(local_3e);
  if (DAT_13e4_05a6 < 1) {
    FUN_1000_27ed(0x73c,0x13e4);
  }
  else {
    FUN_1000_27ed(0x74e,0x13e4);
    FUN_1327_000a(local_40c);
    local_404 = DAT_13e4_05a6;
    for (local_4 = 0; local_4 < DAT_13e4_05a6; local_4 = local_4 + 1) {
      in_DX = local_3f5;
      FUN_1000_2f66(in_DX + local_4 * 0xd);
      iVar2 = FUN_1000_207a(*(undefined2 *)(local_4 * 4 + 0x4de),
                            *(undefined2 *)(local_4 * 4 + 0x4e0),0x762,0x13e4);
      _local_c = CONCAT22(in_DX,iVar2);
      if (iVar2 == 0 && in_DX == (undefined1 *)0x0) {
        FUN_1000_27ed(0x765,0x13e4,*(undefined2 *)(local_4 * 4 + 0x4de),
                      *(undefined2 *)(local_4 * 4 + 0x4e0));
        FUN_1000_0353(2);
      }
      uVar3 = FUN_1000_1e22((int)*(char *)((int)_local_c + 4));
      iVar2 = local_4 * 2;
      local_16b[local_4 * 2 + 1] = (uint)in_DX;
      local_16b[iVar2] = uVar3;
      FUN_1000_1c4a(local_c,puStack_a);
    }
    cVar1 = FUN_1327_0598(local_40c);
    if (cVar1 != '\0') {
      FUN_1000_27ed(0x780,0x13e4);
      FUN_1000_0353(3);
    }
    FUN_1000_27ed(0x798,0x13e4);
    local_8 = FUN_1000_207a(local_2e);
    local_6 = in_DX;
    for (local_4 = 0; local_4 < DAT_13e4_05a6; local_4 = local_4 + 1) {
      FUN_1000_27ed(0x7a5,0x13e4,*(undefined2 *)(local_4 * 4 + 0x4de),
                    *(undefined2 *)(local_4 * 4 + 0x4e0));
      uVar4 = FUN_1000_207a(*(undefined2 *)(local_4 * 4 + 0x4de),
                            *(undefined2 *)(local_4 * 4 + 0x4e0),0x7b0,0x13e4);
      _local_c = CONCAT22(in_DX,uVar4);
      local_e = 0;
      local_10 = (undefined1 *)0x0;
      while( true ) {
        in_DX = (undefined1 *)local_16b[local_4 * 2];
        if (((int)local_16b[local_4 * 2 + 1] <= (int)local_e) &&
           ((local_16b[local_4 * 2 + 1] != local_e || (in_DX <= local_10)))) break;
        uVar4 = FUN_1000_24e4(local_c,puStack_a,local_8,local_6);
        FUN_1000_2824(uVar4);
        bVar5 = (undefined1 *)0xfffe < local_10;
        local_10 = local_10 + 1;
        local_e = local_e + bVar5;
      }
      FUN_1000_1c4a(local_c,puStack_a);
    }
    FUN_1000_1c4a(local_8,local_6);
    FUN_1000_27ed(0x7b3,0x13e4,local_2e);
  }
  return;
}


/* FUN_1327_0b8b @ 1327:0b8b */

void __cdecl16far FUN_1327_0b8b(void)

{
  FUN_1327_000a(0x109,0x13e4);
  return;
}


/* FUN_1327_0b9b @ 1327:0b9b */

void __cdecl16far FUN_1327_0b9b(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  uVar2 = 0x8000;
  FUN_1000_0820(0x8000,0);
  param_1 = param_1 >> 0xf;
  uVar1 = FUN_1000_038e();
  FUN_1000_0464(uVar1,param_1,uVar2,uVar3);
  return;
}


