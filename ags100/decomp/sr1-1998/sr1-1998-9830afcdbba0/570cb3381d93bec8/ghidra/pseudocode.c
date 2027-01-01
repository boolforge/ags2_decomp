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
  
  pcVar12 = (char *)s_Borland_C_C__16_Run_time_system__152b_0020 + 0x60;
  DAT_1000_0268 = 0x152b;
  pcVar3 = (code *)swi(0x21);
  uVar18 = (*pcVar3)();
  uVar5 = s_Borland_C_C__16_Run_time_system__152b_0020._12_2_;
  iVar8 = DAT_152b_0002;
  uVar9 = (undefined2)((ulong)uVar18 >> 0x10);
  *(undefined2 *)&DAT_152b_00b9 = (int)uVar18;
  *(undefined2 *)&DAT_152b_00b7 = unaff_ES;
  *(undefined2 *)(char *)&DAT_152b_00b3 = uVar5;
  *(int *)&DAT_152b_00cb = iVar8;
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
  *(int *)&DAT_152b_00b1 = -(uVar7 | 0x8000);
  *(uint *)&DAT_152b_00b5 = iVar11 * 4 + 0x10U & 0xfff0;
  iVar10 = 0x17c7;
  if (DAT_152b_27d0 < 0x200) {
    DAT_152b_27d0 = (undefined1 *)0x200;
  }
  bVar6 = 4;
  pcVar14 = (char *)(((uint)DAT_152b_27d0 >> 4) + 1);
  bVar4 = 4;
  if ((char *)(iVar8 + -0x17c7) < pcVar14) {
code_r0x0001007f:
    bVar6 = bVar4;
    *(undefined2 *)(pcVar12 + -2) = 0x1000;
    *(undefined2 *)(pcVar12 + -4) = 0x83;
    FUN_1000_38ea();
  }
  *(undefined2 *)&DAT_152b_00c3 = pcVar14 + iVar10;
  *(undefined2 *)&DAT_152b_00c7 = pcVar14 + iVar10;
  piVar13 = (int *)(pcVar12 + -2);
  *(char **)(pcVar12 + -2) = pcVar14;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)();
  uVar5 = DAT_1000_0268;
  puVar15 = (undefined1 *)(*piVar13 << (bVar6 & 0x1f));
  puVar16 = (undefined1 *)&DAT_152b_2916;
  DAT_152b_27d0 = puVar15;
  for (iVar8 = 0x9e; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar16;
    puVar16 = puVar16 + 1;
    *puVar2 = 0;
  }
  if (0x14 < *(uint *)&DAT_152b_273c) {
    bVar17 = *(byte *)&DAT_152b_00b9 < 3;
    if ((!bVar17) &&
       ((3 < *(byte *)&DAT_152b_00b9 || (bVar17 = *(byte *)&DAT_152b_00ba < 0x1e, !bVar17)))) {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      if (!bVar17) {
        pcVar3 = (code *)swi(0x21);
        (*pcVar3)();
        if (!bVar17) {
          pcVar3 = (code *)swi(0x21);
          iVar8 = (*pcVar3)();
          if (!bVar17) {
            *(int *)&DAT_152b_00cb = iVar8 + 1;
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
      FUN_1000_38ea();
    }
  }
LAB_1000_0110:
  *(undefined2 *)(puVar15 + -2) = 0;
  *(undefined2 *)(puVar15 + -2) = 0x122;
  FUN_1000_01e3();
  *(undefined2 *)(puVar15 + -2) = *(undefined2 *)&DAT_152b_00af;
  *(undefined2 *)(puVar15 + -4) = *(undefined2 *)&DAT_152b_00ad;
  *(undefined2 *)(puVar15 + -6) = *(undefined2 *)&DAT_152b_00ab;
  *(undefined2 *)(puVar15 + -8) = *(undefined2 *)&DAT_152b_00a9;
  *(undefined2 *)(puVar15 + -10) = *(undefined2 *)&DAT_152b_00a7;
  *(undefined2 *)(puVar15 + -0xc) = 0x1000;
  *(undefined2 *)(puVar15 + -0xe) = 0x13b;
  uVar5 = FUN_1390_103a();
  *(undefined2 *)(puVar15 + -0xc) = uVar5;
  *(undefined2 *)(puVar15 + -0xe) = 0x1390;
  *(undefined2 *)(puVar15 + -0x10) = 0x141;
  FUN_1000_0353();
  *(undefined2 *)(puVar15 + -0xe) = 0x28f8;
  *(undefined1 **)(puVar15 + -0x10) = (undefined1 *)&DAT_152b_2916;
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
  DAT_152b_0097._0_2_ = in_BX;
  DAT_152b_0097._2_2_ = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_009b = in_BX;
  DAT_152b_009d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_009f = in_BX;
  DAT_152b_00a1 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_00a3 = in_BX;
  DAT_152b_00a5 = unaff_ES;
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
  DAT_152b_0097._0_2_ = in_BX;
  DAT_152b_0097._2_2_ = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_009b = in_BX;
  DAT_152b_009d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_009f = in_BX;
  DAT_152b_00a1 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_152b_00a3 = in_BX;
  DAT_152b_00a5 = unaff_ES;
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
    uVar2 = FUN_1000_0468();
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
    uVar2 = FUN_1000_0468();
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
  
  uVar1 = FUN_1000_363b(param_1,param_2);
  FUN_1000_3825(2,param_1,param_2,uVar1);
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
  if (param_3 == 0) {
    while (DAT_152b_259e != 0) {
      DAT_152b_259e = DAT_152b_259e + -1;
      (**(code **)((undefined1 *)&DAT_152b_2916 + DAT_152b_259e * 4))(0x1000);
    }
    FUN_1000_0141();
    (*DAT_152b_25a0)(0x1000);
  }
  FUN_1000_01b6();
  FUN_1000_0154();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_152b_25a4)(0x1000);
      (*DAT_152b_25a8)(0x1000);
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

undefined2 __cdecl16far FUN_1000_038e(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_039d @ 1000:039d */

void __cdecl16far FUN_1000_039d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_03ae @ 1000:03ae */

int __cdecl16far FUN_1000_03ae(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_1000_03cf @ 1000:03cf */

byte __cdecl16far FUN_1000_03cf(void)

{
  char in_AL;
  int in_CX;
  byte in_BL;
  
  if (in_CX < 0) {
    return in_AL - (~in_BL + 1) & 0xf;
  }
  return in_AL + in_BL & 0xf;
}


/* FUN_1000_042f @ 1000:042f */

undefined2 FUN_1000_042f(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x23 || -param_1 < 0x23) {
      DAT_152b_00bb = -param_1;
      DAT_152b_276a = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_0442;
  param_1 = 0x57;
LAB_1000_0442:
  DAT_152b_276a = param_1;
  DAT_152b_00bb = (int)*(char *)(param_1 + 0x276c);
  return 0xffff;
}


/* FUN_1000_0468 @ 1000:0468 */

undefined2 FUN_1000_0468(undefined2 param_1)

{
  FUN_1000_042f(param_1);
  return param_1;
}


/* FUN_1000_047a @ 1000:047a */

uint __cdecl16far FUN_1000_047a(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_048b @ 1000:048b */

char * FUN_1000_048b(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_04d5;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_04d5:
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


/* FUN_1000_050d @ 1000:050d */

void FUN_1000_050d(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_048b(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_052d @ 1000:052d */

void __cdecl16far FUN_1000_052d(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 * 2 + 0x273e);
  bVar3 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar3) {
    FUN_1000_042f();
  }
  return;
}


/* FUN_1000_0556 @ 1000:0556 */

undefined4 FUN_1000_0556(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == 0) {
    param_5 = 0x152b;
    param_4 = 0x2996;
  }
  if (param_2 == 0 && param_3 == 0) {
    param_3 = 0x152b;
    param_2 = 0x27c6;
  }
  uVar1 = FUN_1000_0ce8(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_050d(uVar1,param_3,param_1);
  FUN_1000_35d3(param_4,param_5,0x27ca,0x152b);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_05b3 @ 1000:05b3 */

undefined4 FUN_1000_05b3(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_0556(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_0299(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_060a @ 1000:060a */

undefined4 __cdecl16near FUN_1000_060a(void)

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


/* FUN_1000_0621 @ 1000:0621 */

uint __cdecl16near FUN_1000_0621(void)

{
  uint in_AX;
  
  return in_AX & 0xf;
}


/* FUN_1000_0642 @ 1000:0642 */

void FUN_1000_0642(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_065e @ 1000:065e */

void __cdecl16far FUN_1000_065e(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  
  bVar2 = false;
  if ((*(uint *)(param_1 * 2 + 0x273e) & 2) == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (!bVar2) {
      return;
    }
  }
  else {
    uVar3 = 5;
  }
  FUN_1000_042f(uVar3);
  return;
}


/* FUN_1000_0743 @ 1000:0743 */

void __cdecl16far FUN_1000_0743(undefined2 param_1)

{
  FUN_1000_052d(param_1,0,0,1);
  return;
}


/* FUN_1000_075b @ 1000:075b */

undefined2 __cdecl16far FUN_1000_075b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_042f();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0773 @ 1000:0773 */

void FUN_1000_0773(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_077a();
  FUN_1000_0783();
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


/* FUN_1000_077a @ 1000:077a */

void FUN_1000_077a(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_0783();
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


/* FUN_1000_0783 @ 1000:0783 */

void __cdecl16near FUN_1000_0783(void)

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


/* FUN_1000_078b @ 1000:078b */

void FUN_1000_078b(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_07ef(unaff_SI);
  return;
}


/* FUN_1000_07a5 @ 1000:07a5 */

void __cdecl16near FUN_1000_07a5(void)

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


/* FUN_1000_07b2 @ 1000:07b2 */

void __cdecl16near FUN_1000_07b2(void)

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


/* FUN_1000_07bb @ 1000:07bb */

void __cdecl16near FUN_1000_07bb(void)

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


/* FUN_1000_07ef @ 1000:07ef */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_07ef(void)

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
LAB_1000_07f8:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_07fb:
  uVar22 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar15 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_07fe:
  pcVar16 = pcVar15 + 1;
  cVar8 = *pcVar15;
  if (cVar8 == '\0') goto LAB_1000_0bf9;
  if (cVar8 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar16;
    pcVar1 = pcVar16;
    pcVar16 = pcVar15 + 2;
    cVar8 = *pcVar1;
    if (cVar8 != '%') goto code_r0x00010822;
  }
  *pcVar17 = cVar8;
  pcVar17 = pcVar17 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar15 = pcVar16;
  if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
    FUN_1000_07bb();
  }
  goto LAB_1000_07fe;
code_r0x00010822:
  *(undefined2 *)(unaff_BP + -4) = pcVar17;
  uVar9 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar8 - 0x20U)) goto switchD_1000_085c_caseD_13;
    cVar4 = *(char *)((byte)(cVar8 - 0x20U) + 0x27d9);
    cVar13 = cVar4 * '\x02';
    bVar12 = (byte)(uVar9 >> 8);
    iVar23 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar12 != 0) goto switchD_1000_085c_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar8;
      }
      break;
    case '\x01':
      if (bVar12 != 0) goto switchD_1000_085c_caseD_13;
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
        if (bVar12 != 4) goto switchD_1000_085c_caseD_13;
        *(int *)(unaff_BP + -10) = iVar23;
        uVar9 = 0x500;
      }
      break;
    case '\x03':
      if (bVar12 != 0) goto switchD_1000_085c_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar12) goto switchD_1000_085c_caseD_13;
      uVar9 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_085c_caseD_5:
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
switchD_1000_085c_caseD_13:
          pcVar17 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar22 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_07b2();
            pcVar1 = pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_0bf9:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_07bb();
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
      goto LAB_1000_0894;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_0894;
    case '\t':
      if (bVar12 != 0) goto switchD_1000_085c_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar9 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_085c_caseD_a;
    case '\v':
      uVar22 = CONCAT11(8,cVar13);
      goto LAB_1000_0949;
    case '\f':
      uVar22 = CONCAT11(10,cVar13);
      goto LAB_1000_094d;
    case '\r':
      uVar22 = CONCAT11(0x10,cVar8 + -0x17);
LAB_1000_0949:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
LAB_1000_094d:
      *(char *)(unaff_BP + -5) = cVar8;
      iVar10 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar21;
      goto LAB_1000_096d;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar8;
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      puVar19 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar22 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_0773(uVar22);
        puVar3 = puVar19;
        puVar19 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_0773();
      *puVar19 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar20 = (uint *)(unaff_BP + -0x46);
      uVar9 = (int)puVar19 - (int)puVar20;
      goto LAB_1000_0aa9;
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
      thunk_FUN_1000_11d8(uVar22,uVar6 & 1,cVar8,unaff_BP + -0x45);
      puVar20 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_0aa9;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar20 = (uint *)(unaff_BP + -0x45);
      *puVar20 = uVar9 & 0xff;
      uVar9 = 1;
      goto LAB_1000_0aec;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar8;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar20 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        iVar23 = 0x152b;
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
        iVar23 = 0x152b;
        puVar20 = (uint *)&DAT_152b_27d2;
      }
      FUN_1000_07a5();
      if (*(uint *)(unaff_BP + -10) < uVar9) {
        uVar9 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_0aec;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar21 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        uVar22 = 0x152b;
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
      goto LAB_1000_07f8;
    default:
      goto switchD_1000_085c_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_0894;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_0894:
      uVar9 = 0x500;
    }
    pcVar1 = pcVar16;
    pcVar16 = pcVar16 + 1;
    cVar8 = *pcVar1;
  } while( true );
switchD_1000_085c_caseD_a:
  uVar22 = CONCAT11(10,cVar13);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar8;
  piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar21;
  iVar10 = iVar14 >> 0xf;
LAB_1000_096d:
  piVar18 = piVar21 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar16;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar10 = *piVar18;
    piVar18 = piVar21 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar18;
  puVar20 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar10 == 0)) {
    if (*(int *)(unaff_BP + -10) == 0) goto LAB_1000_07f8;
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
  }
  FUN_1000_048b(uVar22,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar22 >> 8),puVar20,unaff_SS,
                iVar14,iVar10);
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_0aa9:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_0ab7;
  }
  else {
LAB_1000_0ab7:
    FUN_1000_07a5();
    if ((char)*puVar20 == '-') {
      uVar9 = uVar9 - 1;
    }
    if (extraout_DX - uVar9 != 0 && (int)uVar9 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar9;
    }
  }
  if ((char)*puVar20 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_0ae9;
    puVar20 = (uint *)((int)puVar20 + -1);
    *(char *)puVar20 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar9 = *(uint *)(unaff_BP + -10), (int)uVar9 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_0ae9:
  FUN_1000_07a5();
LAB_1000_0aec:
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
      FUN_1000_07b2();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_07b2();
    FUN_1000_07b2();
  }
  iVar11 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar11) {
    iVar10 = iVar10 - iVar11;
    iVar14 = iVar14 - iVar11;
    cVar8 = (char)*puVar20;
    if (((cVar8 == '-') || (cVar8 == ' ')) || (cVar8 == '+')) {
      puVar20 = (uint *)((int)puVar20 + 1);
      FUN_1000_07b2();
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + -1;
      iVar11 = extraout_DX_00;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      FUN_1000_07b2();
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
        FUN_1000_07bb();
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_07b2();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_07fb;
}


/* FUN_1000_0c49 @ 1000:0c49 */

undefined4 FUN_1000_0c49(int param_1,int param_2)

{
  return CONCAT22(DAT_152b_2849,
                  (DAT_152b_2847 + (uint)DAT_152b_2844 * (param_1 + -1) + param_2 + -1) * 2);
}


/* FUN_1000_0c6e @ 1000:0c6e */

uint FUN_1000_0c6e(int param_1,uint *param_2,uint *param_3)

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
  
  uVar4 = (uint)DAT_152b_2846;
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


/* FUN_1000_0ce8 @ 1000:0ce8 */

int __cdecl16far FUN_1000_0ce8(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_363b(param_3,param_4);
  FUN_1000_2dfb(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_0d1c @ 1000:0d1c */

byte * __cdecl16far FUN_1000_0d1c(byte *param_1)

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
code_r0x00010d44:
  while( true ) {
    iVar3 = FUN_1000_1809();
    if (iVar3 == 0) goto code_r0x00010d5c;
    if (iVar3 == 8) break;
    if (iVar3 == 0xd) {
      *local_c = 0;
      ((byte *)param_1)[1] = (byte)local_6;
      return (byte *)param_1 + 2;
    }
    if (local_6 < (int)(bVar1 - 1)) {
      FUN_1000_1ac3(iVar3);
      local_4 = (byte)iVar3;
      *local_c = local_4;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
      local_6 = local_6 + 1;
    }
  }
  goto LAB_1000_0d65;
code_r0x00010d5c:
  iVar3 = FUN_1000_1809();
  if (iVar3 == 0x4b) {
LAB_1000_0d65:
    if (local_6 != 0) {
      FUN_1000_1ac3(8);
      FUN_1000_1ac3(0x20);
      FUN_1000_1ac3(8);
      local_6 = local_6 + -1;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + -1);
    }
  }
  goto code_r0x00010d44;
}


/* FUN_1000_0dd5 @ 1000:0dd5 */

void __cdecl16far FUN_1000_0dd5(void)

{
  undefined2 in_AX;
  byte bVar1;
  
  bVar1 = (byte)((uint)in_AX >> 8);
  FUN_1000_1cb3((uint)bVar1 << 8,CONCAT11(bVar1,DAT_152b_283f),CONCAT11(bVar1,DAT_152b_283e),
                CONCAT11(bVar1,DAT_152b_283d),CONCAT11(bVar1,DAT_152b_283c),CONCAT11(bVar1,6));
  FUN_1000_0fd1();
  return;
}


/* FUN_1000_0dfe @ 1000:0dfe */

void __cdecl16far FUN_1000_0dfe(byte param_1)

{
  DAT_152b_2840 = DAT_152b_2840 & 0x70 | param_1 & 0x8f;
  return;
}


/* FUN_1000_0e13 @ 1000:0e13 */

void __cdecl16far FUN_1000_0e13(byte param_1)

{
  DAT_152b_2840 = DAT_152b_2840 & 0x8f | (param_1 & 7) << 4;
  return;
}


/* FUN_1000_0e2c @ 1000:0e2c */

void __cdecl16far FUN_1000_0e2c(undefined1 param_1)

{
  DAT_152b_2840 = param_1;
  return;
}


/* FUN_1000_0e4a @ 1000:0e4a */

undefined1 FUN_1000_0e4a(undefined2 param_1,undefined2 param_2,int param_3,undefined1 *param_4)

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
  bVar2 = FUN_1000_2442();
  local_4 = (uint)bVar2;
  local_6 = FUN_1000_2442();
  local_6 = local_6 >> 8;
  while (puVar1 = param_4, iVar3 = param_3 + -1, param_3 != 0) {
    param_4 = (undefined1 *)CONCAT22(param_4._2_2_,(undefined1 *)param_4 + 1);
    local_7 = *puVar1;
    switch(local_7) {
    case 7:
      FUN_1000_0fd1();
      break;
    case 8:
      if ((int)(uint)DAT_152b_283c < (int)local_4) {
        local_4 = local_4 - 1;
      }
      break;
    default:
      if ((DAT_152b_2845 == '\0') && (DAT_152b_284b != 0)) {
        local_a = CONCAT11(DAT_152b_2840,local_7);
        uVar4 = FUN_1000_0c49(local_6 + 1,local_4 + 1);
        FUN_1000_0c6e(1,&local_a,unaff_SS,uVar4);
      }
      else {
        FUN_1000_0fd1();
        FUN_1000_0fd1();
      }
      local_4 = local_4 + 1;
      break;
    case 10:
      local_6 = local_6 + 1;
      break;
    case 0xd:
      local_4 = (uint)DAT_152b_283c;
    }
    if ((int)(uint)DAT_152b_283e < (int)local_4) {
      local_4 = (uint)DAT_152b_283c;
      local_6 = local_6 + DAT_152b_283a;
    }
    param_3 = iVar3;
    if ((int)(uint)DAT_152b_283f < (int)local_6) {
      FUN_1000_1cb3(1,DAT_152b_283f,DAT_152b_283e,DAT_152b_283d,DAT_152b_283c,6);
      local_6 = local_6 - 1;
    }
  }
  FUN_1000_0fd1();
  return local_7;
}


/* FUN_1000_0f7c @ 1000:0f7c */

void __cdecl16far FUN_1000_0f7c(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_078b(&param_3,param_1,param_2,0,0,0xe4a);
  return;
}


/* FUN_1000_0f96 @ 1000:0f96 */

undefined2 FUN_1000_0f96(char *param_1,char *param_2)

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


/* FUN_1000_0fc3 @ 1000:0fc3 */

char __cdecl16near FUN_1000_0fc3(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  FUN_1000_0fd1();
  return cVar1 + -0x10;
}


/* FUN_1000_0fd1 @ 1000:0fd1 */

char __cdecl16near FUN_1000_0fd1(void)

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
    cVar2 = FUN_1000_0fc3();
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


/* FUN_1000_1072 @ 1000:1072 */

void __cdecl16near FUN_1000_1072(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  DAT_152b_2842 = param_1;
  uVar1 = FUN_1000_0fd1();
  DAT_152b_2844 = (char)((uint)uVar1 >> 8);
  if ((byte)uVar1 != DAT_152b_2842) {
    FUN_1000_0fd1();
    uVar1 = FUN_1000_0fd1();
    DAT_152b_2842 = (byte)uVar1;
    DAT_152b_2844 = (char)((uint)uVar1 >> 8);
    if ((DAT_152b_2842 == 3) && ('\x18' < DAT_0000_0484)) {
      DAT_152b_2842 = 0x40;
    }
  }
  if (((DAT_152b_2842 < 4) || (0x3f < DAT_152b_2842)) || (DAT_152b_2842 == 7)) {
    DAT_152b_2845 = 0;
  }
  else {
    DAT_152b_2845 = 1;
  }
  if (DAT_152b_2842 == 0x40) {
    DAT_152b_2843 = DAT_0000_0484 + '\x01';
  }
  else {
    DAT_152b_2843 = '\x19';
  }
  if (DAT_152b_2842 != 7) {
    iVar2 = FUN_1000_0f96(0x284d,0x152b,0xffea,0xf000);
    if (iVar2 == 0) {
      iVar2 = FUN_1000_0fc3();
      if (iVar2 == 0) {
        DAT_152b_2846 = 1;
        goto LAB_1000_1118;
      }
    }
  }
  DAT_152b_2846 = 0;
LAB_1000_1118:
  if (DAT_152b_2842 == 7) {
    DAT_152b_2849 = 0xb000;
  }
  else {
    DAT_152b_2849 = 0xb800;
  }
  DAT_152b_2847 = 0;
  DAT_152b_283d = 0;
  DAT_152b_283c = 0;
  DAT_152b_283e = DAT_152b_2844 + -1;
  DAT_152b_283f = DAT_152b_2843 + -1;
  return;
}


/* FUN_1000_114d @ 1000:114d */

void __cdecl16far FUN_1000_114d(int param_1)

{
  undefined1 local_12 [6];
  char local_c;
  char local_b;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_23eb(local_12);
  if (param_1 == 0) {
    local_4 = 0x20;
    local_6 = 0;
    goto LAB_1000_11c9;
  }
  if (param_1 == 1) {
    if (local_b == '+') {
      local_4 = 0;
      local_6 = 8;
      goto LAB_1000_11c9;
    }
    local_4 = 0;
    if (local_c == '\a') {
      local_6 = 0xc;
      goto LAB_1000_11c9;
    }
  }
  else {
    if (param_1 != 2) goto LAB_1000_11c9;
    if (local_c == '\a') {
      local_4 = 0xb;
      local_6 = 0xc;
      goto LAB_1000_11c9;
    }
    local_4 = 6;
    if (local_b == '+') {
      local_6 = 0;
      goto LAB_1000_11c9;
    }
  }
  local_6 = 7;
LAB_1000_11c9:
  FUN_1000_0fd1();
  return;
}


/* FUN_1000_11d8 @ 1000:11d8 */

void FUN_1000_11d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_38d6();
  return;
}


/* FUN_1000_11f7 @ 1000:11f7 */

void __cdecl16near FUN_1000_11f7(void)

{
  return;
}


/* FUN_1000_11f8 @ 1000:11f8 */

uint __cdecl16near FUN_1000_11f8(void)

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
  FUN_1000_11f7((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  uVar1 = in(0x40);
  FUN_1000_11f7();
  uVar2 = in(0x40);
  return ~CONCAT11(uVar2,uVar1);
}


/* FUN_1000_1233 @ 1000:1233 */

void __cdecl16far FUN_1000_1233(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint local_4;
  
  uVar1 = FUN_1000_11f8();
  lVar4 = FUN_1000_060a();
  local_4 = (uint)(lVar4 + (ulong)uVar1 >> 0x10);
  uVar3 = uVar1;
  do {
    uVar2 = FUN_1000_11f8();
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


/* FUN_1000_12a0 @ 1000:12a0 */

void __cdecl16near FUN_1000_12a0(void)

{
  int in_DX;
  undefined2 uVar1;
  int iVar2;
  
  if (in_DX == DAT_1000_1294) {
LAB_1000_12de:
    DAT_1000_1294 = 0;
    DAT_1000_1296 = 0;
    DAT_1000_1298 = 0;
  }
  else {
    iVar2 = *(int *)&DAT_152b_0002;
    if (*(int *)&DAT_152b_0002 == 0) {
      if (iVar2 != DAT_1000_1294) {
        DAT_1000_1296 = *(int *)((char *)s_NULL_CHECK_152b_0004 + 4);
        uVar1 = 0;
        FUN_1000_1374(0,iVar2);
        goto LAB_1000_12fc;
      }
      in_DX = DAT_1000_1294;
      goto LAB_1000_12de;
    }
    DAT_1000_1296 = iVar2;
  }
  uVar1 = 0;
  iVar2 = in_DX;
LAB_1000_12fc:
  FUN_1000_173c(uVar1,iVar2);
  return;
}


/* FUN_1000_1303 @ 1000:1303 */

void __cdecl16near FUN_1000_1303(void)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  int iStack_2;
  
  iStack_2 = *(int *)&DAT_152b_0002;
  *(undefined2 *)&DAT_152b_0002 = 0;
  *(int *)((char *)s_NULL_CHECK_152b_0004 + 4) = iStack_2;
  if ((in_DX == DAT_1000_1294) || (*(int *)&DAT_152b_0002 != 0)) {
    FUN_1000_139d();
    iStack_2 = in_DX;
  }
  else {
    iVar2 = *(int *)0x0;
    *(int *)0x0 = *(int *)0x0 + iVar2;
    iVar2 = in_DX + iVar2;
    if (*(int *)&DAT_152b_0002 == 0) {
      *(int *)((char *)s_NULL_CHECK_152b_0004 + 4) = iStack_2;
    }
    else {
      *(int *)&DAT_152b_0002 = iStack_2;
    }
  }
  iVar2 = iStack_2 + *(int *)0x0;
  if (*(int *)&DAT_152b_0002 != 0) {
    return;
  }
  *(int *)0x0 = *(int *)0x0 + *(int *)0x0;
  *(int *)&DAT_152b_0002 = iStack_2;
  if (iVar2 == *(int *)((char *)s_NULL_CHECK_152b_0004 + 2)) {
    DAT_1000_1298 = 0;
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 2);
  DAT_1000_1298 = *(undefined2 *)(char *)s_NULL_CHECK_152b_0004;
  *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 2) = uVar1;
  *(undefined2 *)(char *)s_NULL_CHECK_152b_0004 = DAT_1000_1298;
  return;
}


/* FUN_1000_1374 @ 1000:1374 */

void __cdecl16near FUN_1000_1374(void)

{
  undefined2 uVar1;
  
  uVar1 = s_NULL_CHECK_152b_0004._2_2_;
  DAT_1000_1298 = s_NULL_CHECK_152b_0004._0_2_;
  if (s_NULL_CHECK_152b_0004._2_2_ == 0x152b) {
    DAT_1000_1298 = 0;
    return;
  }
  *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 2) = s_NULL_CHECK_152b_0004._2_2_;
  *(undefined2 *)(char *)s_NULL_CHECK_152b_0004 = DAT_1000_1298;
  return;
}


/* FUN_1000_139d @ 1000:139d */

void __cdecl16near FUN_1000_139d(void)

{
  char *pcVar1;
  undefined2 uVar2;
  
  s_NULL_CHECK_152b_0004._0_2_ = DAT_1000_1298;
  if (DAT_1000_1298 == 0) {
    DAT_1000_1298 = 0x152b;
    builtin_strncpy(&ram0x000052c4,"+\x15+\x15",4);
    return;
  }
  uVar2 = *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 2);
  pcVar1 = (char *)s_NULL_CHECK_152b_0004 + 2;
  pcVar1[0] = '+';
  pcVar1[1] = '\x15';
  ((char *)s_NULL_CHECK_152b_0004)[0] = '+';
  ((char *)s_NULL_CHECK_152b_0004)[1] = '\x15';
  s_NULL_CHECK_152b_0004[2] = (char)uVar2;
  s_NULL_CHECK_152b_0004[3] = SUB21(uVar2,1);
  return;
}


/* FUN_1000_13d4 @ 1000:13d4 */

void __cdecl16far FUN_1000_13d4(undefined2 param_1,int param_2)

{
  DAT_1000_129a = 0x152b;
  if (param_2 != 0) {
    if (param_2 == DAT_1000_1296) {
      FUN_1000_12a0();
    }
    else {
      FUN_1000_1303();
    }
  }
  return;
}


/* FUN_1000_13fd @ 1000:13fd */

undefined2 __cdecl16near FUN_1000_13fd(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_177b(0,0);
  if ((uVar1 & 0xf) != 0) {
    FUN_1000_177b(0x10 - (uVar1 & 0xf),0);
  }
  uVar3 = FUN_1000_177b(in_AX << 4,in_AX >> 0xc);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == -1) {
    return 0;
  }
  DAT_1000_1294 = uVar2;
  DAT_1000_1296 = uVar2;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_152b_0002 = uVar2;
  return 4;
}


/* FUN_1000_1461 @ 1000:1461 */

undefined2 __cdecl16near FUN_1000_1461(void)

{
  undefined2 uVar1;
  uint in_AX;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_1000_177b(in_AX << 4,in_AX >> 0xc);
  iVar3 = (int)(uVar4 >> 0x10);
  if ((uint)uVar4 == 0xffff) {
    return 0;
  }
  if ((uVar4 & 0xf) != 0) {
    iVar2 = FUN_1000_177b(0x10 - ((uint)uVar4 & 0xf),0);
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  uVar1 = DAT_1000_1296;
  DAT_1000_1296 = iVar3;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_152b_0002 = uVar1;
  return 4;
}


/* FUN_1000_14bb @ 1000:14bb */

undefined2 __cdecl16near FUN_1000_14bb(void)

{
  int in_AX;
  int in_DX;
  int iVar1;
  
  DAT_152b_0000 = DAT_152b_0000 - in_AX;
  iVar1 = in_DX + DAT_152b_0000;
  *(int *)0x0 = in_AX;
  *(int *)&DAT_152b_0002 = in_DX;
  *(int *)&DAT_152b_0002 = iVar1;
  return 4;
}


/* FUN_1000_14de @ 1000:14de */

/* WARNING: Removing unreachable block (ram,0x00011547) */

undefined2 __cdecl16far FUN_1000_14de(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1000_129a = 0x152b;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (0xffec < param_1) << 4,
                     (char)(param_1 + 0x13 >> 4));
    if (DAT_1000_1294 == 0) {
      uVar3 = FUN_1000_13fd();
    }
    else {
      iVar4 = DAT_1000_1298;
      if (DAT_1000_1298 != 0) {
        do {
          if (uVar2 <= *(uint *)0x0) {
            if (uVar2 < *(uint *)0x0) {
              uVar3 = FUN_1000_14bb();
              return uVar3;
            }
            FUN_1000_1374();
            *(undefined2 *)&DAT_152b_0002 = *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 4);
            return 4;
          }
          piVar1 = (int *)((char *)s_NULL_CHECK_152b_0004 + 2);
          iVar4 = *piVar1;
        } while (*piVar1 != DAT_1000_1298);
      }
      uVar3 = FUN_1000_1461();
    }
  }
  return uVar3;
}


/* FUN_1000_14e8 @ 1000:14e8 */

uint __cdecl16far FUN_1000_14e8(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_1000_129a = 0x152b;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_2 + (0xffec < param_1);
    if ((CARRY2(param_2,(uint)(0xffec < param_1))) || ((uVar2 & 0xfff0) != 0)) {
      param_1 = 0;
    }
    else {
      uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (char)uVar2 * '\x10',
                       (char)(param_1 + 0x13 >> 4));
      if (DAT_1000_1294 == 0) {
        param_1 = FUN_1000_13fd();
      }
      else {
        iVar3 = DAT_1000_1298;
        if (DAT_1000_1298 != 0) {
          do {
            if (uVar2 <= *(uint *)0x0) {
              if (uVar2 < *(uint *)0x0) {
                uVar2 = FUN_1000_14bb();
                return uVar2;
              }
              FUN_1000_1374();
              *(undefined2 *)&DAT_152b_0002 = *(undefined2 *)((char *)s_NULL_CHECK_152b_0004 + 4);
              return 4;
            }
            piVar1 = (int *)((char *)s_NULL_CHECK_152b_0004 + 2);
            iVar3 = *piVar1;
          } while (*piVar1 != DAT_1000_1298);
        }
        param_1 = FUN_1000_1461();
      }
    }
  }
  return param_1;
}


/* FUN_1000_1565 @ 1000:1565 */

ulong __cdecl16near FUN_1000_1565(void)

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
  uVar5 = FUN_1000_14e8(DAT_1000_129e,DAT_1000_129c);
  if (in_DX == 0) {
    return (ulong)uVar5;
  }
  uVar5 = *(int *)0x0 - 1;
  pcVar13 = (char *)s_NULL_CHECK_152b_0004;
  pcVar11 = (char *)s_NULL_CHECK_152b_0004;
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
  FUN_1000_13d4(iVar10,in_BX);
  return CONCAT22(in_DX,4);
}


/* FUN_1000_15e1 @ 1000:15e1 */

undefined4 __cdecl16near FUN_1000_15e1(void)

{
  int in_AX;
  int in_CX;
  int iVar1;
  int in_BX;
  int iVar2;
  
  if (in_BX == DAT_1000_1296) {
    *(int *)0x0 = in_AX;
    FUN_1000_173c(0,in_BX + in_AX);
    return CONCAT22(in_BX,4);
  }
  iVar2 = in_BX + in_AX;
  *(int *)0x0 = in_CX - in_AX;
  *(int *)&DAT_152b_0002 = in_BX;
  *(int *)0x0 = in_AX;
  iVar1 = in_BX + in_CX;
  if (*(int *)&DAT_152b_0002 == 0) {
    *(int *)((char *)s_NULL_CHECK_152b_0004 + 4) = iVar2;
  }
  else {
    *(int *)&DAT_152b_0002 = iVar2;
  }
  FUN_1000_13d4();
  return CONCAT22(in_BX,4);
}


/* FUN_1000_1645 @ 1000:1645 */

undefined2 __cdecl16far FUN_1000_1645(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  DAT_1000_129a = 0x152b;
  DAT_1000_129c = 0;
  DAT_1000_129e = param_3;
  if (param_2 == 0) {
    uVar2 = FUN_1000_14e8(param_3,0);
  }
  else if (param_3 == 0) {
    FUN_1000_13d4(0,param_2);
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT11((byte)(param_3 + 0x13 >> 0xc) | (0xffec < param_3) << 4,
                     (char)(param_3 + 0x13 >> 4));
    if (*(uint *)0x0 < uVar1) {
      uVar2 = FUN_1000_1565();
    }
    else if (uVar1 < *(uint *)0x0) {
      uVar2 = FUN_1000_15e1();
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


/* FUN_1000_16c6 @ 1000:16c6 */

undefined2 FUN_1000_16c6(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 - DAT_152b_00b7) + 0x40U >> 6;
  if (uVar2 != DAT_152b_288a) {
    uVar2 = uVar2 * 0x40;
    if (DAT_152b_00cb < uVar2 + DAT_152b_00b7) {
      uVar2 = DAT_152b_00cb - DAT_152b_00b7;
    }
    iVar1 = FUN_1000_1f46(DAT_152b_00b7,uVar2);
    if (iVar1 != -1) {
      DAT_152b_00c9 = 0;
      DAT_152b_00cb = DAT_152b_00b7 + iVar1;
      return 0;
    }
    DAT_152b_288a = uVar2 >> 6;
  }
  DAT_152b_00c7 = param_2;
  DAT_152b_00c5 = param_1;
  return 1;
}


/* FUN_1000_173c @ 1000:173c */

undefined2 __cdecl16near FUN_1000_173c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_1000_0621();
  if (((!(bool)in_CF) && (FUN_1000_0621(), (bool)in_CF || (bool)in_ZF)) &&
     (iVar1 = FUN_1000_16c6(param_1,param_2), iVar1 != 0)) {
    return 0;
  }
  return 0xffff;
}


/* FUN_1000_177b @ 1000:177b */

undefined4 __cdecl16near FUN_1000_177b(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  iVar4 = 0;
  uVar1 = FUN_1000_03ae();
  iVar2 = uVar1 + DAT_152b_00c5 + param_1;
  uVar1 = iVar4 + (uint)CARRY2(uVar1,DAT_152b_00c5) + param_2 +
          (uint)CARRY2(uVar1 + DAT_152b_00c5,param_1);
  uVar6 = uVar1 < 0xf;
  uVar7 = uVar1 == 0xf;
  if ((int)uVar1 < 0xf) {
LAB_1000_17ac:
    uVar5 = DAT_152b_00c7;
    uVar3 = FUN_1000_03cf();
    FUN_1000_0621();
    if (((!(bool)uVar6) && (FUN_1000_0621(), (bool)uVar6 || (bool)uVar7)) &&
       (iVar2 = FUN_1000_16c6(uVar3,uVar5), iVar2 != 0)) goto LAB_1000_1805;
  }
  else if ((int)uVar1 < 0x10) {
    uVar6 = iVar2 != -1;
    uVar7 = iVar2 == -1;
    goto LAB_1000_17ac;
  }
  uVar5 = 0xffff;
  uVar3 = 0xffff;
LAB_1000_1805:
  return CONCAT22(uVar5,uVar3);
}


/* FUN_1000_1809 @ 1000:1809 */

undefined1 __cdecl16far FUN_1000_1809(void)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (DAT_152b_288c == '\0') {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  else {
    DAT_152b_288c = '\0';
    uVar2 = DAT_152b_288d;
  }
  return uVar2;
}


/* FUN_1000_1865 @ 1000:1865 */

void __cdecl16far FUN_1000_1865(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = param_2 + -1 + DAT_152b_283d;
  bVar1 = param_1 + -1 + DAT_152b_283c;
  if ((((DAT_152b_283d <= bVar2) && (bVar2 <= DAT_152b_283f)) && (DAT_152b_283c <= bVar1)) &&
     (bVar1 <= DAT_152b_283e)) {
    FUN_1000_0fd1();
  }
  return;
}


/* FUN_1000_18ae @ 1000:18ae */

undefined2 __cdecl16far
FUN_1000_18ae(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_1000_1c4e(param_4,param_3,param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (param_3 - param_1) + 1;
    for (; param_2 <= param_4; param_2 = param_2 + 1) {
      iVar4 = param_5;
      uVar2 = param_6;
      uVar3 = FUN_1000_0c49(param_2,param_1);
      FUN_1000_1c12(iVar1,uVar3,iVar4,uVar2);
      param_5 = param_5 + iVar1 * 2;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* FUN_1000_1904 @ 1000:1904 */

undefined2 __cdecl16far
FUN_1000_1904(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_3 - param_1) + 1;
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    uVar2 = FUN_1000_0c49(param_2,param_1);
    FUN_1000_1c12(iVar1,param_5,param_6,uVar2);
    param_5 = param_5 + iVar1 * 2;
  }
  return 1;
}


/* FUN_1000_1947 @ 1000:1947 */

void __cdecl16far FUN_1000_1947(byte param_1,undefined4 param_2)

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
      goto LAB_1000_1997;
    }
  }
  local_f = 0xca;
  local_e = 2;
LAB_1000_1997:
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
                      (uint)(&uStack0000 == (undefined1 *)0x14) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                      (uint)((POPCOUNT((uint)&local_14 & 0xff) & 1U) == 0) * 4 |
                      (uint)((undefined1 *)((int)register0x00000010 + -2) < (undefined1 *)0x12),
                      0x152b,(int)register0x00000010 + -2);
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
  FUN_1000_198d();
  return;
}


/* FUN_1000_198d @ 1000:198d */

void FUN_1000_198d(void)

{
  return;
}


/* FUN_1000_19eb @ 1000:19eb */

undefined2 __cdecl16far FUN_1000_19eb(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined2)uVar3;
  if ((bool)in_CF) {
    uVar2 = FUN_1000_042f();
  }
  else if (param_2 == 0) {
    uVar2 = (int)((ulong)uVar3 >> 0x10);
  }
  return uVar2;
}


/* FUN_1000_1a26 @ 1000:1a26 */

undefined2 __cdecl16far
FUN_1000_1a26(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_6;
  int local_4;
  
  iVar1 = FUN_1000_1c4e(param_4,param_3,param_2,param_1);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_1000_1c4e(param_6 + (param_4 - param_2),param_5 + (param_3 - param_1),param_6,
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
    uVar2 = FUN_1000_0c49(param_6 + (iVar1 - param_2),param_5);
    uVar3 = FUN_1000_0c49(iVar1,param_1);
    FUN_1000_1c12((param_3 - param_1) + 1,uVar3,uVar2);
  }
  return 1;
}


/* FUN_1000_1ac3 @ 1000:1ac3 */

void __cdecl16far FUN_1000_1ac3(undefined1 param_1)

{
  undefined2 unaff_SS;
  
  FUN_1000_0e4a(0,0,1,&param_1,unaff_SS);
  return;
}


/* thunk_FUN_1000_11d8 @ 1000:1ad8 */

void thunk_FUN_1000_11d8(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_152b_28f0)();
  return;
}


/* FUN_1000_1adc @ 1000:1adc */

undefined2 FUN_1000_1adc(uint param_1)

{
  char cVar1;
  
  cVar1 = (char)((param_1 >> 1) / (uint)DAT_152b_2844);
  return CONCAT11(cVar1,(char)(param_1 >> 1) - cVar1 * DAT_152b_2844);
}


/* FUN_1000_1b14 @ 1000:1b14 */

void FUN_1000_1b14(int *param_1,int *param_2)

{
  byte bVar1;
  int extraout_DX;
  char cVar3;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 != *param_1) {
    FUN_1000_0fd1();
    *param_1 = extraout_DX;
    iVar2 = extraout_DX;
  }
  cVar3 = (char)((uint)iVar2 >> 8);
  bVar1 = (char)iVar2 + 1;
  iVar2 = CONCAT11(cVar3,bVar1);
  if (DAT_152b_2844 <= bVar1) {
    iVar2 = (uint)(byte)(cVar3 + 1) << 8;
  }
  *param_2 = iVar2;
  return;
}


/* FUN_1000_1b48 @ 1000:1b48 */

void FUN_1000_1b48(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  bool bVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = FUN_1000_2442();
  bVar2 = param_3._2_2_ == DAT_152b_2849;
  if (bVar2) {
    local_4 = FUN_1000_1adc((undefined2 *)param_3,param_3._2_2_);
  }
  bVar3 = param_2._2_2_ == DAT_152b_2849;
  if (bVar3) {
    local_6 = FUN_1000_1adc((undefined2 *)param_2,param_2._2_2_);
  }
  while (param_1 != 0) {
    if (bVar3) {
      FUN_1000_1b14(&local_8,unaff_SS,&local_6,unaff_SS);
      uVar1 = FUN_1000_0fd1();
    }
    else {
      uVar1 = *param_2;
      param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    }
    if (bVar2) {
      FUN_1000_1b14(&local_8,unaff_SS,&local_4,unaff_SS);
      FUN_1000_0fd1();
      param_1 = param_1 + -1;
    }
    else {
      *param_3 = uVar1;
      param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
      param_1 = param_1 + -1;
    }
  }
  FUN_1000_0fd1();
  return;
}


/* FUN_1000_1c12 @ 1000:1c12 */

void FUN_1000_1c12(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5)

{
  if ((DAT_152b_2845 == '\0') && (DAT_152b_284b != 0)) {
    FUN_1000_0c6e(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_1000_1b48(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


/* FUN_1000_1c4e @ 1000:1c4e */

undefined2 FUN_1000_1c4e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  
  if ((((DAT_152b_2844 < param_4) || (DAT_152b_2844 < param_2)) || ((int)param_2 < (int)param_4)) ||
     (((DAT_152b_2843 < param_3 || (DAT_152b_2843 < param_1)) || ((int)param_1 < (int)param_3)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1000_1c91 @ 1000:1c91 */

void FUN_1000_1c91(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = CONCAT11(DAT_152b_2840,0x20);
  for (; param_2 <= param_1; param_2 = param_2 + 1) {
    *param_3 = uVar1;
    param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
  }
  return;
}


/* FUN_1000_1cb3 @ 1000:1cb3 */

void FUN_1000_1cb3(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6)

{
  byte bVar1;
  byte bVar2;
  undefined2 unaff_SS;
  undefined1 local_a2 [160];
  
  if (((DAT_152b_2845 == '\0') && (DAT_152b_284b != 0)) && (param_1 == '\x01')) {
    param_5 = param_5 + '\x01';
    bVar1 = param_4 + 1;
    param_3 = param_3 + '\x01';
    bVar2 = param_2 + 1;
    if (param_6 == '\x06') {
      FUN_1000_1a26(param_5,bVar1 + 1,param_3,bVar2,param_5,bVar1);
      FUN_1000_18ae(param_5,bVar2,param_5,bVar2,local_a2);
      FUN_1000_1c91(param_3,param_5,local_a2,unaff_SS);
    }
    else {
      FUN_1000_1a26(param_5,bVar1,param_3,bVar2 - 1,param_5,bVar1 + 1);
      FUN_1000_18ae(param_5,bVar1,param_5,bVar1,local_a2);
      FUN_1000_1c91(param_3,param_5,local_a2,unaff_SS);
      bVar2 = bVar1;
    }
    FUN_1000_1904(param_5,bVar2,param_3,bVar2,local_a2);
  }
  else {
    FUN_1000_0fd1();
  }
  return;
}


/* FUN_1000_1f46 @ 1000:1f46 */

undefined2 __cdecl16far FUN_1000_1f46(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_042f(uVar2);
  }
  else {
    param_2 = 0xffff;
  }
  return param_2;
}


/* FUN_1000_220d @ 1000:220d */

int __cdecl16far FUN_1000_220d(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((byte)((undefined1 *)&DAT_152b_28bd)[iVar1] == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return -1;
}


/* FUN_1000_222e @ 1000:222e */

undefined2 __cdecl16far FUN_1000_222e(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (DAT_152b_28a4 == '\0') {
    DAT_152b_29a6 = 0x1000;
    DAT_152b_29a4 = 0x222e;
    DAT_152b_28a4 = '\x01';
  }
  iVar2 = FUN_1000_220d(param_1);
  if (iVar2 == -1) {
    DAT_152b_00bb = 0x13;
    return 0xffff;
  }
  uVar1 = *(undefined2 *)(iVar2 * 4 + 0x28a5);
  *(int *)(iVar2 * 4 + 0x28a7) = param_3;
  *(int *)(iVar2 * 4 + 0x28a5) = param_2;
  if (param_1 == 2) {
    if (DAT_152b_28a3 == '\0') {
      iVar2 = param_2;
      DAT_152b_29a8 = FUN_1000_038e(0x23);
      DAT_152b_28a3 = '\x01';
      DAT_152b_29aa = iVar2;
    }
    if (param_2 == 0 && param_3 == 0) {
      uVar4 = DAT_152b_29a8;
      iVar2 = DAT_152b_29aa;
    }
    else {
      iVar2 = 0x1000;
      uVar4 = 0x2192;
    }
    uVar3 = 0x23;
  }
  else if (param_1 == 8) {
    FUN_1000_039d(0,0x20ae,0x1000);
    iVar2 = 0x1000;
    uVar4 = 0x2120;
    uVar3 = 4;
  }
  else {
    if (param_1 == 0xb) {
      if (DAT_152b_28a2 == '\0') {
        DAT_152b_29ac = FUN_1000_038e(5);
        DAT_152b_29ae = param_2;
        FUN_1000_039d(5,0x1fba,0x1000);
        DAT_152b_28a2 = 1;
        return uVar1;
      }
      return uVar1;
    }
    if (param_1 != 4) {
      return uVar1;
    }
    iVar2 = 0x1000;
    uVar4 = 0x203c;
    uVar3 = 6;
  }
  FUN_1000_039d(uVar3,uVar4,iVar2);
  return uVar1;
}


/* FUN_1000_2359 @ 1000:2359 */

undefined2 __cdecl16far FUN_1000_2359(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int local_4;
  
  iVar3 = FUN_1000_220d(param_1);
  if (iVar3 == -1) {
    return 1;
  }
  local_4 = *(int *)(iVar3 * 4 + 0x28a7);
  pcVar1 = (code *)*(int *)(iVar3 * 4 + 0x28a5);
  if ((local_4 == 0) && (pcVar1 == (code *)((int)(undefined2 *)&DAT_152b_0000 + 1))) {
    return 0;
  }
  if (pcVar1 != (code *)0x0 || local_4 != 0) {
    *(undefined2 *)(iVar3 * 4 + 0x28a7) = 0;
    *(undefined2 *)(iVar3 * 4 + 0x28a5) = 0;
    (*pcVar1)(0x1000,param_1,*(undefined1 *)(iVar3 + 0x28c3));
    return 0;
  }
  if (param_1 != 2) {
    if (param_1 != 0x16) goto LAB_1000_23b8;
    FUN_1000_0362(3);
  }
  pcVar2 = (code *)swi(0x23);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
LAB_1000_23b8:
  FUN_1000_0362(1);
  return 0;
}


/* FUN_1000_23eb @ 1000:23eb */

void __cdecl16far FUN_1000_23eb(char *param_1)

{
  char cVar1;
  
  FUN_1000_0642((undefined1 *)&DAT_152b_283c,0x152b,(char *)param_1,param_1._2_2_);
  *param_1 = *param_1 + '\x01';
  ((char *)param_1)[1] = ((char *)param_1)[1] + '\x01';
  ((char *)param_1)[2] = ((char *)param_1)[2] + '\x01';
  ((char *)param_1)[3] = ((char *)param_1)[3] + '\x01';
  cVar1 = FUN_1000_244c();
  ((char *)param_1)[9] = cVar1;
  cVar1 = FUN_1000_245b();
  ((char *)param_1)[10] = cVar1;
  return;
}


/* FUN_1000_2442 @ 1000:2442 */

undefined2 __cdecl16near FUN_1000_2442(void)

{
  undefined2 extraout_DX;
  
  FUN_1000_0fd1();
  return extraout_DX;
}


/* FUN_1000_244c @ 1000:244c */

int __cdecl16far FUN_1000_244c(void)

{
  byte bVar1;
  
  bVar1 = FUN_1000_2442();
  return ((uint)bVar1 - (uint)DAT_152b_283c) + 1;
}


/* FUN_1000_245b @ 1000:245b */

int __cdecl16far FUN_1000_245b(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_2442();
  return ((uVar1 >> 8) - (uint)DAT_152b_283d) + 1;
}


/* FUN_1000_246e @ 1000:246e */

void __cdecl16far FUN_1000_246e(int param_1,int param_2,int param_3,int param_4)

{
  param_1 = param_1 + -1;
  param_3 = param_3 + -1;
  param_2 = param_2 + -1;
  param_4 = param_4 + -1;
  if ((((-1 < param_1) && (param_3 < (int)(uint)DAT_152b_2844)) && (-1 < param_2)) &&
     (((param_4 < (int)(uint)DAT_152b_2843 && (param_1 <= param_3)) && (param_2 <= param_4)))) {
    DAT_152b_283c = (undefined1)param_1;
    DAT_152b_283e = (undefined1)param_3;
    DAT_152b_283d = (undefined1)param_2;
    DAT_152b_283f = (undefined1)param_4;
    FUN_1000_0fd1();
  }
  return;
}


/* FUN_1000_24cf @ 1000:24cf */

undefined2 __cdecl16far FUN_1000_24cf(void)

{
  code *pcVar1;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_042f();
  }
  return in_stack_0000000a;
}


/* FUN_1000_24ec @ 1000:24ec */

void __cdecl16far FUN_1000_24ec(uint param_1)

{
  if (param_1 < DAT_152b_273c) {
    *(undefined2 *)(param_1 * 2 + 0x273e) = 0;
    FUN_1000_2514(param_1);
  }
  else {
    FUN_1000_042f(6);
  }
  return;
}


/* FUN_1000_2514 @ 1000:2514 */

undefined2 __cdecl16far FUN_1000_2514(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_042f();
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x273e) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_2532 @ 1000:2532 */

/* WARNING: Removing unreachable block (ram,0x00012596) */

undefined2 __cdecl16far FUN_1000_2532(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_152b_273c) {
    bVar2 = false;
    if ((*(uint *)(param_1 * 2 + 0x273e) & 0x200) != 0) {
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
  uVar6 = FUN_1000_042f(uVar6);
  return uVar6;
}


/* FUN_1000_25a9 @ 1000:25a9 */

undefined2 __cdecl16far FUN_1000_25a9(int *param_1)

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
      if ((*param_1 < 0) && (iVar1 = FUN_1000_2654(piVar2,uVar4), iVar1 != 0)) {
        return 0xffff;
      }
      if ((piVar2[1] & 4U) != 0) {
        FUN_1000_13d4(piVar2[4],piVar2[5]);
      }
    }
    if (-1 < (char)piVar2[2]) {
      uVar3 = FUN_1000_24ec((int)(char)piVar2[2]);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *param_1 = 0;
    *(undefined1 *)(piVar2 + 2) = 0xff;
    if (piVar2[8] != 0) {
      uVar5 = FUN_1000_0556(piVar2[8],0,0,0,0);
      FUN_1000_075b(uVar5);
      piVar2[8] = 0;
    }
  }
  return uVar3;
}


/* FUN_1000_2654 @ 1000:2654 */

undefined2 __cdecl16far FUN_1000_2654(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_281d();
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
      iVar3 = FUN_1000_36d6((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_2721 @ 1000:2721 */

undefined1 * __cdecl16far FUN_1000_2721(undefined1 *param_1,int param_2,int param_3,int *param_4)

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
      uVar3 = FUN_1000_2c79(piVar4,uVar5);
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


/* FUN_1000_27bd @ 1000:27bd */

undefined2 __cdecl16far FUN_1000_27bd(void)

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
    uVar2 = FUN_1000_042f();
  }
  return uVar2;
}


/* FUN_1000_27f0 @ 1000:27f0 */

undefined2 __cdecl16far FUN_1000_27f0(void)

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
    uVar2 = FUN_1000_042f();
  }
  return uVar2;
}


/* FUN_1000_281d @ 1000:281d */

int __cdecl16far FUN_1000_281d(void)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  iVar2 = 0;
  local_6 = 0x25ac;
  iVar1 = DAT_152b_273c;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_2654(local_6,0x152b);
      iVar2 = iVar2 + 1;
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return iVar2;
}


/* FUN_1000_285f @ 1000:285f */

uint FUN_1000_285f(undefined2 *param_1,uint *param_2,char *param_3)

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
      uVar4 = uVar4 | DAT_152b_2766 & 0xc000;
      if ((DAT_152b_2766 & 0x8000) == 0) goto LAB_1000_28fb;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1000_28fb:
  DAT_152b_25a6 = 0x1000;
  DAT_152b_25a4 = 0x3861;
  *param_2 = uVar4;
  *param_1 = uVar6;
  return uVar5;
}


/* FUN_1000_291b @ 1000:291b */

undefined4
FUN_1000_291b(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_285f(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_2969:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_2e4c(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_2969;
    }
    iVar2 = FUN_1000_047a((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_34b8(iVar3,uVar4,0,0,(*(uint *)(iVar3 + 2) & 0x200) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_29e4;
    }
    FUN_1000_25a9(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_29e4:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_29ea @ 1000:29ea */

undefined4 __cdecl16near FUN_1000_29ea(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  undefined2 uStack_4;
  
  local_6 = 0x25ac;
  uStack_4 = 0x152b;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_152b_273c * 0x14 + 0x25acU;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    uStack_4 = 0;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


/* FUN_1000_2a34 @ 1000:2a34 */

undefined2 __cdecl16far
FUN_1000_2a34(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_29ea();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_291b(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_2a69 @ 1000:2a69 */

int FUN_1000_2a69(uint *param_1)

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


/* FUN_1000_2aeb @ 1000:2aeb */

undefined2 __cdecl16far FUN_1000_2aeb(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_2654((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_2a69((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[4];
    ((int *)param_1)[7] = ((int *)param_1)[5];
    ((int *)param_1)[6] = iVar1;
    iVar4 = FUN_1000_052d((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_2b6b @ 1000:2b6b */

int __cdecl16far FUN_1000_2b6b(int *param_1)

{
  int iVar1;
  int in_DX;
  int *piVar2;
  undefined2 uVar3;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_6 = FUN_1000_0743((int)(char)piVar2[2]);
  if ((in_DX != -1) || (local_6 != -1)) {
    if (*param_1 < 0) {
      iVar1 = FUN_1000_2a69(piVar2,uVar3);
      local_6 = local_6 + iVar1;
    }
    else {
      iVar1 = FUN_1000_2a69(piVar2,uVar3);
      local_6 = local_6 - iVar1;
    }
  }
  return local_6;
}


/* FUN_1000_2bc3 @ 1000:2bc3 */

void __cdecl16near FUN_1000_2bc3(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x25ac;
  iVar1 = 0x14;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_2654(local_6,0x152b);
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return;
}


/* FUN_1000_2c01 @ 1000:2c01 */

undefined2 FUN_1000_2c01(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 0x200U) != 0) {
    FUN_1000_2bc3();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_33e7((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_2c79 @ 1000:2c79 */

void __cdecl16far FUN_1000_2c79(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_2c91((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_2c91 @ 1000:2c91 */

uint __cdecl16far FUN_1000_2c91(int *param_1)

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
LAB_1000_2d3e:
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((((int *)param_1)[1] & 0x200U) != 0) {
          FUN_1000_2bc3();
        }
        iVar3 = FUN_1000_33e7((int)(char)((int *)param_1)[2],(undefined1 *)&DAT_152b_29b0,0x152b,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_2532((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          goto LAB_1000_2d3e;
        }
      } while ((DAT_152b_29b0 == 0xd) && ((((int *)param_1)[1] & 0x40U) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_152b_29b0;
      goto LAB_1000_2d7a;
    }
    iVar3 = FUN_1000_2c01((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
  }
  *param_1 = *param_1 + -1;
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_2d7a:
  return (uint)bVar2;
}


/* FUN_1000_2d8b @ 1000:2d8b */

char * __cdecl16far FUN_1000_2d8b(char *param_1)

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
      iVar10 = (int)((ulong)DAT_152b_289e >> 0x10);
      local_6 = (undefined4 *)DAT_152b_289e;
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


/* FUN_1000_2dfb @ 1000:2dfb */

undefined2 * __cdecl16far FUN_1000_2dfb(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_2e1f @ 1000:2e1f */

void FUN_1000_2e1f(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_042f();
  }
  return;
}


/* FUN_1000_2e3a @ 1000:2e3a */

void FUN_1000_2e3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_2e4c @ 1000:2e4c */

int __cdecl16far FUN_1000_2e4c(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_152b_2766 & 0xc000;
  }
  local_4 = FUN_1000_24cf(param_1,param_2,0);
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_152b_2768;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_042f(1);
    }
    if (local_4 == 0xffff) {
      if (DAT_152b_276a != 2) {
        iVar2 = DAT_152b_276a;
LAB_1000_2ea8:
        iVar2 = FUN_1000_042f(iVar2);
        return iVar2;
      }
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        iVar2 = FUN_1000_2e1f(local_4,param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_1000_2f80;
      }
      iVar2 = FUN_1000_2e1f(0,param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_1000_2514(iVar2);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar2 = 0x50;
      goto LAB_1000_2ea8;
    }
  }
  iVar2 = FUN_1000_2fbb(param_1,param_2,param_3);
  if (-1 < iVar2) {
    bVar1 = FUN_1000_19eb(iVar2,0);
    if ((bVar1 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_2e3a(iVar2);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar3 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar3 != 0) {
        FUN_1000_19eb(iVar2,1,bVar1 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_24cf(param_1,param_2,1,1);
    }
  }
LAB_1000_2f80:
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
    *(uint *)(iVar2 * 2 + 0x273e) = param_3 & 0xf8ff | uVar3 | uVar4;
  }
  return iVar2;
}


/* FUN_1000_2fbb @ 1000:2fbb */

int __cdecl16far FUN_1000_2fbb(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_042f(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x273e) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_300a @ 1000:300a */

void __cdecl16far FUN_1000_300a(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_078b(&param_3,param_1,param_2,0x25c0,0x152b,0x31e8);
  return;
}


/* FUN_1000_3025 @ 1000:3025 */

void __cdecl16far FUN_1000_3025(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_3041((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_3041 @ 1000:3041 */

uint __cdecl16far FUN_1000_3041(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_152b_29b2 = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_152b_29b2;
    if (((piVar3[1] & 8U) == 0) || ((DAT_152b_29b2 != 10 && (DAT_152b_29b2 != 0xd))))
    goto LAB_1000_31cc;
    iVar2 = FUN_1000_2654(piVar3,uVar4);
joined_r0x0001309a:
    if (iVar2 == 0) {
LAB_1000_31cc:
      return (uint)DAT_152b_29b2;
    }
  }
  else {
    if (((piVar3[1] & 0x90U) == 0) && ((piVar3[1] & 2U) != 0)) {
      piVar3[1] = piVar3[1] | 0x100;
      if (piVar3[3] != 0) {
        if ((*param_2 != 0) && (iVar2 = FUN_1000_2654(piVar3,uVar4), iVar2 != 0)) {
          return 0xffff;
        }
        *param_2 = -piVar3[3];
        iVar2 = piVar3[7];
        pbVar1 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        *pbVar1 = DAT_152b_29b2;
        if (((piVar3[1] & 8U) == 0) || ((DAT_152b_29b2 != 10 && (DAT_152b_29b2 != 0xd))))
        goto LAB_1000_31cc;
        iVar2 = FUN_1000_2654(piVar3,uVar4);
        goto joined_r0x0001309a;
      }
      if ((*(uint *)((char)piVar3[2] * 2 + 0x273e) & 0x800) != 0) {
        FUN_1000_052d((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_152b_29b2 != 10) || ((piVar3[1] & 0x40U) != 0)) ||
           (iVar2 = FUN_1000_3825((int)(char)piVar3[2],0x28ca,0x152b,1), iVar2 == 1)) &&
          (iVar2 = FUN_1000_3825((int)(char)piVar3[2],(undefined1 *)&DAT_152b_29b2,0x152b,1),
          iVar2 == 1)) || ((piVar3[1] & 0x200U) != 0)) goto LAB_1000_31cc;
    }
    piVar3[1] = piVar3[1] | 0x10;
  }
  return 0xffff;
}


/* FUN_1000_31d4 @ 1000:31d4 */

void __cdecl16far FUN_1000_31d4(undefined2 param_1)

{
  FUN_1000_3041(param_1,0x25c0,0x152b);
  return;
}


/* FUN_1000_31e8 @ 1000:31e8 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_31e8(int *param_1,uint param_2,byte *param_3)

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
            uVar5 = FUN_1000_3025(*param_3,piVar7,uVar8);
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
      uVar6 = FUN_1000_36d6((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(uint *)((char)piVar7[2] * 2 + 0x273e) & 0x800) != 0) {
        FUN_1000_052d((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_3825((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_2654(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_2dfb(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_2654(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(uint *)((char)piVar7[2] * 2 + 0x273e) & 0x800) != 0) {
        FUN_1000_052d((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_3825((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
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
      iVar4 = FUN_1000_3041((int)(char)*pbVar3,piVar7,uVar8);
      uVar6 = uVar6 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_33e7 @ 1000:33e7 */

int __cdecl16far FUN_1000_33e7(uint param_1,char *param_2,int param_3)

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
  
  if (param_1 < DAT_152b_273c) {
    if ((param_3 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x273e) & 0x200) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_065e(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x273e) & 0x4000) == 0)) {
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
              FUN_1000_052d(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x273e);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_34af;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_3485;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_065e(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_3485:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_34af:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_042f(6);
  }
  return iVar5;
}


/* FUN_1000_34b8 @ 1000:34b8 */

undefined2 __cdecl16far FUN_1000_34b8(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if ((((int *)piVar3[9] == piVar3) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_152b_28ce == 0) && (piVar3 == (int *)0x25c0)) {
      DAT_152b_28ce = 1;
    }
    else if ((DAT_152b_28cc == 0) && (piVar3 == (int *)0x25ac)) {
      DAT_152b_28cc = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_2aeb(piVar3,iVar4,0,0,1);
    }
    if ((piVar3[1] & 4U) != 0) {
      FUN_1000_13d4(piVar3[4],piVar3[5]);
    }
    piVar3[1] = piVar3[1] & 0xfff3;
    piVar3[3] = 0;
    iVar2 = (int)piVar3 + 5;
    piVar3[5] = iVar4;
    piVar3[4] = iVar2;
    piVar3[7] = iVar4;
    piVar3[6] = iVar2;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_152b_25a2 = 0x1000;
      DAT_152b_25a0 = 0x389e;
      if (param_2 == 0 && param_3 == 0) {
        param_2 = FUN_1000_14de(param_5);
        if (param_2 == 0 && iVar2 == 0) goto LAB_1000_34da;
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
LAB_1000_34da:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_35d3 @ 1000:35d3 */

char * __cdecl16far FUN_1000_35d3(char *param_1,char *param_2)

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


/* FUN_1000_3612 @ 1000:3612 */

char * __cdecl16far FUN_1000_3612(char *param_1,char *param_2)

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


/* FUN_1000_363b @ 1000:363b */

int __cdecl16far FUN_1000_363b(char *param_1)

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


/* FUN_1000_365a @ 1000:365a */

int __cdecl16far FUN_1000_365a(char *param_1,char *param_2,int param_3)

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


/* FUN_1000_3692 @ 1000:3692 */

int __cdecl16far FUN_1000_3692(byte *param_1,byte *param_2,int param_3)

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
      if (param_3 == 0) goto LAB_1000_36cf;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
      bVar3 = *pbVar7;
      uVar5 = (uint)bVar3;
      uVar4 = (uint)bVar2;
      if (bVar2 == 0) goto LAB_1000_36cf;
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
LAB_1000_36cf:
  return uVar4 - uVar5;
}


/* FUN_1000_36d6 @ 1000:36d6 */

int __cdecl16far FUN_1000_36d6(uint param_1,char *param_2,undefined2 param_3,int param_4)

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
  
  if (param_1 < DAT_152b_273c) {
    if (param_4 + 1U < 2) {
      iVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 * 2 + 0x273e) & 0x800) != 0) {
        FUN_1000_052d(param_1,0,0,2);
      }
      if ((*(uint *)(param_1 * 2 + 0x273e) & 0x4000) == 0) {
        iVar4 = FUN_1000_3825(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x273e);
        *puVar1 = *puVar1 & 0xfdff;
        local_e = (char *)CONCAT22(param_3,param_2);
        local_8 = param_4;
        do {
          _local_6 = (char *)CONCAT22(unaff_SS,local_90);
          do {
            pcVar3 = local_e;
            if (local_8 == 0) {
              iVar4 = (int)local_6 - (int)local_90;
              if ((iVar4 == 0) || (iVar5 = FUN_1000_3825(param_1,local_90), iVar5 == iVar4)) {
                return param_4;
              }
              if (iVar5 != -1) goto LAB_1000_3816;
              goto LAB_1000_37c4;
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
          iVar5 = FUN_1000_3825(param_1,local_90);
        } while (iVar5 == iVar4);
        if (iVar5 == -1) {
LAB_1000_37c4:
          iVar4 = -1;
        }
        else {
          param_4 = param_4 - local_8;
LAB_1000_3816:
          iVar4 = (param_4 + iVar5) - iVar4;
        }
      }
    }
  }
  else {
    iVar4 = FUN_1000_042f(6);
  }
  return iVar4;
}


/* FUN_1000_3825 @ 1000:3825 */

undefined2 __cdecl16far FUN_1000_3825(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  bVar3 = false;
  if ((*(uint *)(param_1 * 2 + 0x273e) & 1) == 0) {
    uVar5 = 0x152b;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    if (!bVar3) {
      puVar1 = (uint *)(param_1 * 2 + 0x273e);
      *puVar1 = *puVar1 | 0x1000;
      return uVar4;
    }
  }
  else {
    uVar4 = 5;
  }
  uVar4 = FUN_1000_042f(uVar4);
  return uVar4;
}


/* FUN_1000_3861 @ 1000:3861 */

void __cdecl16far FUN_1000_3861(void)

{
  uint uVar1;
  int local_6;
  
  uVar1 = 0;
  local_6 = 0x25ac;
  if (DAT_152b_273c != 0) {
    do {
      if ((*(uint *)(local_6 + 2) & 3) != 0) {
        FUN_1000_25a9(local_6,0x152b);
      }
      local_6 = local_6 + 0x14;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_152b_273c);
  }
  return;
}


/* FUN_1000_389e @ 1000:389e */

void __cdecl16far FUN_1000_389e(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x25ac;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_2654(local_6,0x152b);
    }
    local_6 = local_6 + 0x14;
  }
  return;
}


/* FUN_1000_38d6 @ 1000:38d6 */

void __cdecl16far FUN_1000_38d6(void)

{
  FUN_1000_2359(0x16);
  FUN_1000_38ea();
  return;
}


/* FUN_1000_38ea @ 1000:38ea */

void __cdecl16far FUN_1000_38ea(void)

{
  FUN_1000_02d6((char *)s_Abnormal_program_termination_152b_28d0,0x152b);
  FUN_1000_0362(3);
  return;
}


/* FUN_1390_0005 @ 1390:0005 */

void __cdecl16far FUN_1390_0005(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int local_4;
  
  if (param_5 != 0) {
    lVar1 = (long)(param_3 + 2) * (long)(param_4 + 1);
    uVar3 = (undefined2)((ulong)lVar1 >> 0x10);
    uVar2 = FUN_1000_14de((int)lVar1 * 2 + 2);
    iVar4 = DAT_152b_0100 * 4;
    *(undefined2 *)(iVar4 + 0xd5) = uVar3;
    *(undefined2 *)(iVar4 + 0xd3) = uVar2;
    FUN_1000_18ae(param_1,param_2,param_1 + param_3 + 1,param_2 + param_4,
                  *(undefined2 *)(DAT_152b_0100 * 4 + 0xd3),
                  *(undefined2 *)(DAT_152b_0100 * 4 + 0xd5));
    DAT_152b_0100 = DAT_152b_0100 + 1;
  }
  FUN_1000_0e13((int)DAT_152b_00e8);
  FUN_1000_0dfe((int)DAT_152b_00e7);
  FUN_1000_1865(param_1,param_2);
  FUN_1000_0f7c(0x2307,0x152b);
  for (DAT_152b_00cf = '\0'; (int)DAT_152b_00cf < param_3 + -4;
      DAT_152b_00cf = DAT_152b_00cf + '\x01') {
    FUN_1000_0f7c(0x230a,0x152b);
  }
  FUN_1000_0f7c(0x230c,0x152b);
  for (DAT_152b_00cf = '\0'; (int)DAT_152b_00cf < param_4 + -2;
      DAT_152b_00cf = DAT_152b_00cf + '\x01') {
    FUN_1000_1865(param_1,param_2 + DAT_152b_00cf + 1);
    FUN_1000_0f7c(0x230f,0x152b);
    for (local_4 = 0; local_4 < param_3 + -4; local_4 = local_4 + 1) {
      FUN_1000_0f7c(0x2312,0x152b);
    }
    FUN_1000_0f7c(0x2314,0x152b);
    FUN_1000_0dfe((int)DAT_152b_00e9);
    FUN_1000_0f7c(0x2317,0x152b);
    FUN_1000_0dfe((int)DAT_152b_00e7);
  }
  FUN_1000_1865(param_1,param_2 + param_4 + -1);
  FUN_1000_0f7c(0x231a,0x152b);
  for (DAT_152b_00cf = '\0'; (int)DAT_152b_00cf < param_3 + -4;
      DAT_152b_00cf = DAT_152b_00cf + '\x01') {
    FUN_1000_0f7c(0x231d,0x152b);
  }
  FUN_1000_0f7c(0x231f,0x152b);
  FUN_1000_0dfe((int)DAT_152b_00e9);
  FUN_1000_0f7c(0x2322,0x152b);
  FUN_1000_1865(param_1 + 2,param_2 + param_4);
  for (DAT_152b_00cf = '\0'; DAT_152b_00cf < param_3; DAT_152b_00cf = DAT_152b_00cf + '\x01') {
    FUN_1000_0f7c(0x2325,0x152b);
  }
  FUN_1000_0e13(1);
  if (param_5 != 0) {
    *(undefined1 *)(DAT_152b_0100 + 0xe9) = (undefined1)param_1;
    *(undefined1 *)(DAT_152b_0100 + 0xee) = (undefined1)param_2;
    *(undefined1 *)(DAT_152b_0100 + 0xf3) = (undefined1)param_3;
    *(undefined1 *)(DAT_152b_0100 + 0xf8) = (undefined1)param_4;
  }
  return;
}


/* FUN_1390_023e @ 1390:023e */

void __cdecl16far FUN_1390_023e(void)

{
  FUN_1000_1904((int)*(char *)(DAT_152b_0100 + 0xe9),(int)*(char *)(DAT_152b_0100 + 0xee),
                (int)*(char *)(DAT_152b_0100 + 0xe9) + (int)*(char *)(DAT_152b_0100 + 0xf3) + 1,
                (int)*(char *)(DAT_152b_0100 + 0xee) + (int)*(char *)(DAT_152b_0100 + 0xf8),
                *(undefined2 *)(DAT_152b_0100 * 4 + 0xcf),*(undefined2 *)(DAT_152b_0100 * 4 + 0xd1))
  ;
  FUN_1000_13d4(*(undefined2 *)(DAT_152b_0100 * 4 + 0xcf),*(undefined2 *)(DAT_152b_0100 * 4 + 0xd1))
  ;
  DAT_152b_0100 = DAT_152b_0100 + -1;
  return;
}


/* FUN_1390_02b8 @ 1390:02b8 */

void __cdecl16far FUN_1390_02b8(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_0e13(param_2);
  FUN_1000_0dfe(param_1);
  DAT_152b_00e8 = (undefined1)param_2;
  DAT_152b_00e7 = (undefined1)param_1;
  return;
}


/* FUN_1390_02df @ 1390:02df */

void __cdecl16far FUN_1390_02df(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1000_363b(param_2,param_3,param_1);
  FUN_1000_1865(0x28 - (uVar1 >> 1));
  FUN_1000_0f7c(param_2,param_3);
  return;
}


/* FUN_1390_0313 @ 1390:0313 */

void __cdecl16far FUN_1390_0313(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int local_4;
  
  FUN_1000_0dfe(0);
  FUN_1000_0e13(7);
  local_4 = 0;
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    FUN_1000_1865(param_2,0x19);
    for (; *(char *)((int)param_1 + local_4) != '\0'; local_4 = local_4 + 1) {
      if (*(char *)((int)param_1 + local_4) == '|') {
        FUN_1000_0dfe(4);
        local_4 = local_4 + 1;
      }
      FUN_1000_1ac3((int)*(char *)((int)param_1 + local_4));
      FUN_1000_0dfe(0);
    }
    if (DAT_152b_0161 != 0) {
      iVar1 = FUN_1000_244c();
      FUN_1000_0f7c(8999,0x152b,0x4f - iVar1,0x232b,0x152b);
    }
  }
  return;
}


/* FUN_1390_03ba @ 1390:03ba */

void __cdecl16far FUN_1390_03ba(void)

{
  int iVar1;
  
  FUN_1390_02b8(0,7);
  FUN_1000_0dd5();
  FUN_1000_1865(2,1);
  FUN_1000_0f7c(DAT_152b_2227,DAT_152b_2229);
  iVar1 = FUN_1000_363b(DAT_152b_222b,DAT_152b_222d,1);
  FUN_1000_1865(0x50 - iVar1);
  FUN_1000_0f7c(DAT_152b_222b,DAT_152b_222d);
  FUN_1000_1865(1,2);
  FUN_1000_0dfe(1);
  for (DAT_152b_00fe = 1; DAT_152b_00fe < 0x18; DAT_152b_00fe = DAT_152b_00fe + 1) {
    FUN_1000_0f7c(0x232d,0x152b,0x102,0x152b);
  }
  return;
}


/* FUN_1390_0469 @ 1390:0469 */

int __cdecl16far FUN_1390_0469(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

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
  FUN_1000_114d(0);
  local_6 = 0x12;
  local_8 = 0;
  if (param_1 < 0x12) {
    local_6 = param_1;
  }
  param_5 = (0xd - local_6 / 2) + param_5;
  DAT_152b_00fe = 0;
  while( true ) {
    uVar4 = local_4;
    iVar6 = (int)param_2;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    if (param_1 <= DAT_152b_00fe) break;
    puVar8 = (undefined2 *)(iVar6 + DAT_152b_00fe * 4);
    uVar4 = FUN_1000_363b(*puVar8,puVar8[1]);
    if (local_4 < uVar4) {
      puVar8 = (undefined2 *)(iVar6 + DAT_152b_00fe * 4);
      local_4 = FUN_1000_363b(*puVar8,puVar8[1]);
    }
    DAT_152b_00fe = DAT_152b_00fe + 1;
  }
  FUN_1390_02b8(0xf,1);
  FUN_1390_0005(0x27 - (int)(local_4 + 8) / 2,param_5 + -1,local_4 + 6,local_6 + 2,1);
  iVar5 = 0x2a - (int)(local_4 + 8) / 2;
  local_4 = 0;
  FUN_1000_0e13(7);
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  bVar3 = *param_3 != 0 || ((int *)param_3)[1] != 0;
  if (bVar3) {
    FUN_1390_0313(0x2330,0x152b,DAT_152b_0153);
  }
  FUN_1390_02b8(0xf,1);
  bVar2 = false;
  do {
    if (local_4 == 0x1b) break;
    FUN_1390_02b8(0,7);
    if (bVar3) {
      piVar7 = (int *)param_3 + param_4 * 2;
      FUN_1390_0313(*piVar7,piVar7[1],DAT_152b_0153);
    }
    for (DAT_152b_00fe = local_8; DAT_152b_00fe < local_8 + local_6;
        DAT_152b_00fe = DAT_152b_00fe + 1) {
      FUN_1000_1865(iVar5,(param_5 + DAT_152b_00fe) - local_8);
      FUN_1000_0e13(1);
      FUN_1000_0dfe(0xf);
      if (bVar2) {
        puVar8 = (undefined2 *)(iVar6 + DAT_152b_00fe * 4);
        FUN_1000_0f7c(0x235f,0x152b,uVar4 + 1,*puVar8,puVar8[1]);
        FUN_1000_1865(iVar5,(param_5 + DAT_152b_00fe) - local_8);
      }
      if (param_4 == DAT_152b_00fe) {
        FUN_1000_0e13(7);
        FUN_1000_0dfe(1);
      }
      if (DAT_152b_00fe < 10 && *(char *)(DAT_152b_00fe + 0x157) == '\0') {
        FUN_1000_0dfe(8);
      }
      puVar8 = (undefined2 *)(iVar6 + DAT_152b_00fe * 4);
      FUN_1000_0f7c(0x2364,0x152b,*puVar8,puVar8[1]);
    }
    local_4 = FUN_1390_0fc7();
    DAT_152b_0163 = param_4;
    if (499 < (int)local_4) {
      param_4 = local_4;
      break;
    }
    if (DAT_152b_00fe < 10 && (local_4 == 0xd && *(char *)(param_4 + 0x157) == '\0')) {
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
    if ((0x172 < (int)local_4) && (FUN_1000_0e13(7), bVar3)) {
      FUN_1390_0313(0x2367,0x152b,DAT_152b_0153);
    }
  } while (DAT_152b_0155 < 1 || local_4 != DAT_152b_0155);
  FUN_1390_023e();
  if (local_4 == 0x1b) {
    param_4 = -1;
  }
  else if (local_4 == DAT_152b_0155) {
    param_4 = -2;
  }
  return param_4;
}


/* FUN_1390_084a @ 1390:084a */

void __cdecl16far
FUN_1390_084a(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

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
  DAT_152b_00e8 = (undefined1)param_4;
  uVar4 = 0x12;
  uVar3 = 0x2c;
  uVar1 = FUN_1000_363b(param_1,param_2,0x2c,0x12,uVar5,uVar6);
  if (uVar3 <= uVar1) {
    iVar2 = FUN_1000_363b(param_1,param_2,uVar3,uVar4);
    uVar3 = iVar2 + 4;
  }
  FUN_1390_0005(0x28 - (int)uVar3 / 2,uVar6,uVar3,uVar5,1);
  FUN_1390_02b8(0xf,param_4);
  if (*param_3 == '\0') {
    FUN_1390_02df(0xd,param_1,param_2);
  }
  else {
    FUN_1390_02df(0xc,param_1,param_2);
    FUN_1390_02df(0xd,(char *)param_3,param_3._2_2_);
  }
  return;
}


/* FUN_1390_090e @ 1390:090e */

void __cdecl16far FUN_1390_090e(undefined2 *param_1)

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
  puVar4[1] = (uint)DAT_152b_00b9;
  puVar4[2] = (uint)DAT_152b_00ba;
  iVar2 = FUN_1000_2d8b((char *)s_windir_152b_239a,0x152b);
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
  FUN_1000_1947(0x21);
  if (((uint)local_18 & 0xff) != 0xff) {
    puVar4[1] = unaff_SS >> 8;
    puVar4[2] = unaff_SS & 0xff;
    *param_1 = 2;
  }
  return;
}


/* FUN_1390_09f8 @ 1390:09f8 */

undefined2 __cdecl16far FUN_1390_09f8(void)

{
  undefined2 uVar1;
  int local_8;
  int local_6;
  
  FUN_1390_090e(&local_8);
  if ((local_8 == 1) && (3 < local_6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_1390_0a21 @ 1390:0a21 */

void __cdecl16far FUN_1390_0a21(void)

{
  DAT_152b_019b = 0x168f;
  DAT_152b_01a1 = 1;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  if (DAT_152b_019b != 0) {
    FUN_1000_300a((char *)s_Win32_Error__Couldn_t_enable_Clo_152b_23a1,0x152b);
    FUN_1000_0353(1);
  }
  return;
}


/* FUN_1390_0a5d @ 1390:0a5d */

void __cdecl16far FUN_1390_0a5d(void)

{
  DAT_152b_019b = 0x168f;
  DAT_152b_01a1 = 0;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  return;
}


/* FUN_1390_0a7c @ 1390:0a7c */

bool __cdecl16far FUN_1390_0a7c(void)

{
  bool bVar1;
  
  DAT_152b_019b = 0x168f;
  DAT_152b_01a1 = 0x100;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  FUN_1000_300a(0x23cd,0x152b,DAT_152b_019b);
  bVar1 = DAT_152b_019b == 0;
  if (bVar1) {
    DAT_152b_019b = 0x168f;
    DAT_152b_01a1 = 0x200;
    FUN_1000_1947(0x2f,0x19b,0x152b);
  }
  return bVar1;
}


/* FUN_1390_0ad5 @ 1390:0ad5 */

void __cdecl16far FUN_1390_0ad5(void)

{
  DAT_152b_019b = 0x168f;
  DAT_152b_01a1 = 0x300;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  return;
}


/* FUN_1390_0af4 @ 1390:0af4 */

void __cdecl16far FUN_1390_0af4(undefined1 *param_1)

{
  DAT_152b_019b = 0x168e;
  DAT_152b_01ab = param_1._2_2_;
  DAT_152b_01a7 = (undefined1 *)param_1;
  DAT_152b_019f = 99;
  DAT_152b_01a1 = 2;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  if (DAT_152b_019b == 0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_1390_0b33 @ 1390:0b33 */

void __cdecl16far FUN_1390_0b33(undefined1 *param_1)

{
  DAT_152b_019b = 0x168e;
  DAT_152b_01ab = param_1._2_2_;
  DAT_152b_01a7 = (undefined1 *)param_1;
  DAT_152b_019f = 99;
  DAT_152b_01a1 = 3;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  if (DAT_152b_019b == 0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_1390_0b72 @ 1390:0b72 */

void __cdecl16far FUN_1390_0b72(undefined1 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6a [100];
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_152b_019b = 0x168e;
  DAT_152b_01a7 = local_6a;
  DAT_152b_019f = 99;
  DAT_152b_01a1 = 2;
  DAT_152b_01ab = unaff_SS;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  if (DAT_152b_019b == 0) {
    *param_1 = 0;
  }
  else {
    DAT_152b_019b = 0x168e;
    DAT_152b_01ab = param_1._2_2_;
    DAT_152b_01a7 = (undefined1 *)param_1;
    DAT_152b_019f = 0x31;
    DAT_152b_01a1 = 3;
    FUN_1000_1947(0x2f,0x19b,0x152b);
    if (DAT_152b_019b == 0) {
      *param_1 = 0;
    }
    else {
      local_4 = 0x152b;
      local_6 = 0x23d5;
      FUN_1000_35d3((undefined1 *)param_1,param_1._2_2_,0x23d5,0x152b);
      FUN_1000_35d3((undefined1 *)param_1,param_1._2_2_,local_6a);
    }
  }
  return;
}


/* FUN_1390_0c1f @ 1390:0c1f */

undefined2 __cdecl16far FUN_1390_0c1f(undefined2 param_1,undefined2 param_2)

{
  DAT_152b_019b = 0x168e;
  DAT_152b_01ab = param_2;
  DAT_152b_01a7 = param_1;
  DAT_152b_01a1 = 0;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  return DAT_152b_019b;
}


/* FUN_1390_0c4f @ 1390:0c4f */

undefined2 __cdecl16far FUN_1390_0c4f(undefined2 param_1,undefined2 param_2)

{
  DAT_152b_019b = 0x168e;
  DAT_152b_01ab = param_2;
  DAT_152b_01a7 = param_1;
  DAT_152b_01a1 = 1;
  FUN_1000_1947(0x2f,0x19b,0x152b);
  return DAT_152b_019b;
}


/* FUN_1390_0c7f @ 1390:0c7f */

undefined2 __cdecl16far
FUN_1390_0c7f(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  DAT_152b_019b = 0x714e;
  DAT_152b_019f = param_4;
  DAT_152b_01a9 = param_2;
  DAT_152b_01a1 = param_1;
  DAT_152b_01ab = param_3._2_2_;
  DAT_152b_01a7 = (int)param_3;
  DAT_152b_01a5 = 1;
  FUN_1000_1947(0x21,0x19b,0x152b);
  *(undefined2 *)((int)param_3 + 0x13e) = DAT_152b_019b;
  if ((DAT_152b_01ad & 1) == 0) {
    if (*(char *)((int)param_3 + 0x130) == '\0') {
      FUN_1000_3612((int)param_3 + 0x130,param_3._2_2_,(int)param_3 + 0x2c,param_3._2_2_);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1390_0cff @ 1390:0cff */

undefined2 __cdecl16far FUN_1390_0cff(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  DAT_152b_019b = 0x714f;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  DAT_152b_019d = *(undefined2 *)(iVar1 + 0x13e);
  DAT_152b_01a5 = 1;
  DAT_152b_01a7 = iVar1;
  DAT_152b_01ab = uVar2;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) == 0) {
    if (*(char *)(iVar1 + 0x130) == '\0') {
      FUN_1000_3612(iVar1 + 0x130,uVar2,iVar1 + 0x2c,uVar2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* FUN_1390_0d6d @ 1390:0d6d */

void __cdecl16far FUN_1390_0d6d(undefined4 param_1)

{
  DAT_152b_019b = 0x71a1;
  DAT_152b_019d = *(undefined2 *)((int)param_1 + 0x13e);
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) != 0) {
    FUN_1000_300a((char *)s_Close_lfnFind_error__152b_23d9,0x152b);
  }
  return;
}


/* FUN_1390_0da7 @ 1390:0da7 */

undefined2 __cdecl16far FUN_1390_0da7(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_6a [100];
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0x152b;
  local_6 = 0x23ef;
  DAT_152b_019b = 0x71a0;
  DAT_152b_01a7 = local_6a;
  DAT_152b_019f = 99;
  DAT_152b_01a9 = 0x152b;
  DAT_152b_01a1 = 0x23ef;
  DAT_152b_01ab = unaff_SS;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if (DAT_152b_019b == 0x7100) {
    uVar1 = 0;
  }
  else if ((DAT_152b_01ad & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_1390_0e04 @ 1390:0e04 */

undefined2 __cdecl16far FUN_1390_0e04(undefined2 param_1,undefined2 param_2)

{
  DAT_152b_019b = 0x7160;
  DAT_152b_019f = 2;
  DAT_152b_01a5 = DAT_152b_01af;
  DAT_152b_01a9 = DAT_152b_01b1;
  DAT_152b_01a7 = param_1;
  DAT_152b_01ab = param_2;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) != 0) {
    param_1 = 0;
  }
  return param_1;
}


/* FUN_1390_0e51 @ 1390:0e51 */

undefined2 __cdecl16far FUN_1390_0e51(int param_1)

{
  undefined2 uVar1;
  
  DAT_152b_019b = 0x440d;
  DAT_152b_019d = param_1 + 0x100;
  DAT_152b_019f = 0x84a;
  DAT_152b_01a1 = 2;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) == 0) {
    DAT_152b_019b = 0x440d;
    DAT_152b_019d = param_1 + 0x200;
    DAT_152b_019f = 0x84a;
    FUN_1000_1947(0x21,0x19b,0x152b);
    if ((DAT_152b_01ad & 1) == 0) {
      DAT_152b_019b = 0x440d;
      DAT_152b_019d = param_1 + 0x300;
      DAT_152b_019f = 0x84a;
      FUN_1000_1947(0x21,0x19b,0x152b);
      if ((DAT_152b_01ad & 1) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_1390_0eee @ 1390:0eee */

undefined2 __cdecl16far FUN_1390_0eee(undefined2 param_1)

{
  int local_4;
  
  local_4 = 0;
  while( true ) {
    if (2 < local_4) {
      return 1;
    }
    DAT_152b_019b = 0x440d;
    DAT_152b_019d = param_1;
    DAT_152b_019f = 0x86a;
    FUN_1000_1947(0x21,0x19b,0x152b);
    if ((DAT_152b_01ad & 1) != 0) break;
    local_4 = local_4 + 1;
  }
  return 0;
}


/* FUN_1390_0f37 @ 1390:0f37 */

bool __cdecl16far FUN_1390_0f37(void)

{
  return 6 < DAT_152b_00b9;
}


/* FUN_1390_0f52 @ 1390:0f52 */

undefined2 __cdecl16far FUN_1390_0f52(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  DAT_152b_019b = 0x5704;
  DAT_152b_019d = param_1;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) == 0) {
    *param_2 = DAT_152b_01a1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1390_0f8b @ 1390:0f8b */

undefined2 __cdecl16far FUN_1390_0f8b(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  DAT_152b_019b = 0x5705;
  DAT_152b_019d = param_1;
  DAT_152b_019f = 0;
  DAT_152b_01a1 = param_2;
  FUN_1000_1947(0x21,0x19b,0x152b);
  if ((DAT_152b_01ad & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1390_0fc7 @ 1390:0fc7 */

int __cdecl16far FUN_1390_0fc7(void)

{
  int iVar1;
  
  iVar1 = FUN_1000_1809(0);
  if (iVar1 == 0) {
    iVar1 = FUN_1000_1809();
    iVar1 = iVar1 + 300;
  }
  return iVar1;
}


/* FUN_1390_0ff2 @ 1390:0ff2 */

void __cdecl16far FUN_1390_0ff2(void)

{
  int iVar1;
  
  if (DAT_152b_22a1 != '\0') {
    FUN_1000_1233(200);
    do {
      iVar1 = FUN_1390_0c4f((undefined1 *)&DAT_152b_22a1,0x152b);
    } while (iVar1 == 0);
    FUN_1000_1233(200);
    FUN_1390_0c1f(0x223d,0x152b);
  }
  FUN_1000_0353(1);
  return;
}


/* FUN_1390_103a @ 1390:103a */

void __cdecl16far FUN_1390_103a(int param_1,undefined4 param_2)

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
    DAT_152b_2221 = DAT_152b_2225;
    DAT_152b_221f = DAT_152b_2223;
  }
  else {
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    iVar7 = (int)param_2;
    if (*(char *)((int)*(undefined4 *)(iVar7 + 4) + 1) == '?') {
      FUN_1000_300a((char *)s_VIEW__Views_a_text_file_VIEW_fil_152b_23fd,0x152b);
      return;
    }
    DAT_152b_2221 = *(undefined2 *)(iVar7 + 6);
    DAT_152b_221f = *(uint *)(iVar7 + 4);
  }
  uVar5 = DAT_152b_221f;
  iVar7 = FUN_1390_09f8();
  if (iVar7 != 0) {
    DAT_152b_2305 = 1;
    FUN_1000_1233(100);
    while (DAT_152b_22a1 == '\0') {
      FUN_1390_0b33((undefined1 *)&DAT_152b_22a1,0x152b);
    }
    FUN_1390_0af4(0x223d,0x152b);
    FUN_1000_1233(100);
    do {
      iVar7 = FUN_1390_0c4f((char *)s_TextView_152b_2425,0x152b);
    } while (iVar7 == 0);
  }
  local_4 = FUN_1000_27bd(DAT_152b_221f,DAT_152b_2221,local_3c);
  if (local_4 != 0) {
    FUN_1000_300a((char *)s_File_not_found_152b_242e,0x152b);
    FUN_1390_0ff2();
  }
  do {
    if (local_4 != 0) {
      FUN_1000_1865(1,0x19);
      FUN_1000_0dfe(7);
      FUN_1000_0e13(0);
      FUN_1000_0f7c(0x259c,0x152b);
      FUN_1000_114d(2);
      FUN_1390_0ff2();
      return;
    }
    DAT_152b_222f = 0;
    DAT_152b_2233 = 0;
    DAT_152b_21bb = '\0';
    iVar7 = FUN_1000_2a34(local_1e);
    _local_8 = CONCAT22(uVar5,iVar7);
    if (iVar7 == 0 && uVar5 == 0) {
      FUN_1000_300a((char *)s_File_not_found_152b_2440,0x152b);
      FUN_1390_0ff2();
    }
    if (DAT_152b_2305 != 0) {
      FUN_1390_0c1f(local_1e);
    }
    while( true ) {
      uVar8 = (undefined2)((ulong)_local_8 >> 0x10);
      if (((*(uint *)((int)_local_8 + 2) & 0x20) != 0) ||
         (iVar7 = FUN_1000_2721((undefined1 *)&DAT_152b_2157,0x152b,0x62,(int)_local_8,uVar8),
         iVar7 == 0 && uVar5 == 0)) break;
      if (1999 < DAT_152b_2233) {
        FUN_1000_300a((char *)s_File_too_long_152b_2450,0x152b);
        FUN_1390_0ff2();
      }
      iVar7 = FUN_1000_363b((undefined1 *)&DAT_152b_2157,0x152b);
      if (*(byte *)(iVar7 + 0x2156) < 0x1e) {
        *(undefined1 *)(iVar7 + 0x2156) = 0;
      }
      DAT_152b_21a7 = 0;
      local_e = 0;
      DAT_152b_00fe = 0;
      while (uVar6 = FUN_1000_363b((undefined1 *)&DAT_152b_2157,0x152b), DAT_152b_00fe < uVar6) {
        if (((undefined1 *)&DAT_152b_2157)[DAT_152b_00fe] == '\t') {
          do {
            ((undefined1 *)&DAT_152b_20f3)[local_e] = 0x20;
            local_e = local_e + 1;
            uVar5 = 0;
          } while ((int)local_e % 8 != 0);
        }
        else {
          ((undefined1 *)&DAT_152b_20f3)[local_e] = ((undefined1 *)&DAT_152b_2157)[DAT_152b_00fe];
          local_e = local_e + 1;
        }
        DAT_152b_00fe = DAT_152b_00fe + 1;
      }
      ((undefined1 *)&DAT_152b_20f3)[local_e] = 0;
      if (DAT_152b_21bb == '\0') {
        uVar5 = (uint)(0x40 < DAT_152b_20f3);
        if (0x5a < DAT_152b_20f3 || 0x40 >= DAT_152b_20f3) {
          FUN_1000_3612((undefined1 *)&DAT_152b_21bb,0x152b,local_1e);
          goto LAB_1390_126d;
        }
        FUN_1000_3612((undefined1 *)&DAT_152b_21bb,0x152b,(undefined1 *)&DAT_152b_20f3,0x152b);
      }
      else {
LAB_1390_126d:
        iVar7 = FUN_1000_363b((undefined1 *)&DAT_152b_20f3,0x152b);
        uVar8 = FUN_1000_14e8(iVar7 + 2,0);
        iVar7 = DAT_152b_2233 * 4;
        *(uint *)(iVar7 + 0x1b5) = uVar5;
        *(undefined2 *)(iVar7 + 0x1b3) = uVar8;
        if (*(int *)(DAT_152b_2233 * 4 + 0x1b3) == 0 && *(int *)(DAT_152b_2233 * 4 + 0x1b5) == 0) {
          FUN_1000_300a((char *)s_Out_of_memory_152b_245f,0x152b);
          FUN_1390_0ff2();
        }
        FUN_1000_3612(*(undefined2 *)(DAT_152b_2233 * 4 + 0x1b3),
                      *(undefined2 *)(DAT_152b_2233 * 4 + 0x1b5),(undefined1 *)&DAT_152b_20f3,0x152b
                     );
        DAT_152b_2233 = DAT_152b_2233 + 1;
      }
    }
    FUN_1000_25a9(local_8,uStack_6);
    DAT_152b_20f3 = 0;
    DAT_152b_20f5 = 0;
    FUN_1000_0e13(DAT_152b_2237);
    FUN_1000_0dfe(DAT_152b_2235);
    FUN_1000_1865(1,1);
    FUN_1000_0f7c(0x246e,0x152b,0x2474,0x152b);
    uVar5 = FUN_1000_363b((undefined1 *)&DAT_152b_21bb,0x152b,1);
    uVar5 = 0x28 - (uVar5 >> 1);
    FUN_1000_1865(uVar5);
    FUN_1000_0f7c((undefined1 *)&DAT_152b_21bb,0x152b);
    FUN_1000_1865(1,0x19);
    FUN_1000_0f7c(0x2476,0x152b,0x247c,0x152b);
    FUN_1000_0e13(DAT_152b_223b);
    FUN_1000_0dfe(DAT_152b_2239);
    local_a = 0;
    local_c = 0;
    while (local_a != 0x1b) {
      FUN_1000_1865(1,2);
      for (DAT_152b_00fe = DAT_152b_222f;
          ((int)DAT_152b_00fe < (int)(DAT_152b_222f + DAT_152b_2231) &&
          ((int)DAT_152b_00fe < DAT_152b_2233)); DAT_152b_00fe = DAT_152b_00fe + 1) {
        FUN_1000_0f7c(0x2499,0x152b,*(undefined2 *)(DAT_152b_00fe * 4 + 0x1b3),
                      *(undefined2 *)(DAT_152b_00fe * 4 + 0x1b5));
      }
      local_a = FUN_1390_0fc7();
      if ((int)(DAT_152b_222f + DAT_152b_2231) < DAT_152b_2233 && local_a == 0x17c) {
        DAT_152b_222f = DAT_152b_222f + 1;
      }
      if (0 < (int)DAT_152b_222f && local_a == 0x174) {
        DAT_152b_222f = DAT_152b_222f - 1;
      }
      if ((local_a == 0x17d) &&
         (DAT_152b_222f = DAT_152b_222f + DAT_152b_2231,
         DAT_152b_2233 <= (int)(DAT_152b_222f + DAT_152b_2231))) {
        DAT_152b_222f = DAT_152b_2233 - DAT_152b_2231;
      }
      if ((local_a == 0x175) &&
         (DAT_152b_222f = DAT_152b_222f - DAT_152b_2231, (int)DAT_152b_222f < 0)) {
        DAT_152b_222f = 0;
      }
      if (local_a == 0x173) {
        DAT_152b_222f = 0;
      }
      if (local_a == 0x17b) {
        DAT_152b_222f = DAT_152b_2233 - DAT_152b_2231;
      }
      if (local_a == 0x167) {
        FUN_1000_246e(1,2,0x50,0x18);
        FUN_1000_0dd5();
        FUN_1000_246e(10,4,0x50,0x18);
        FUN_1000_1865(1,1);
        FUN_1000_0f7c((char *)s_TEXTVIEW_v1_00__c__1997_Chris_Jo_152b_249f,0x152b);
        FUN_1000_0f7c((char *)s_Home___Start_of_file_End___End_o_152b_24c3,0x152b);
        FUN_1000_0f7c((char *)s_F___Find_text_C___Case_sensitive_152b_2519,0x152b);
        FUN_1000_246e(1,1,0x50,0x19);
        FUN_1000_1809();
      }
      if (local_a == 0x16d) {
        FUN_1000_1865(1,3);
        local_e = 0;
        for (DAT_152b_00fe = 0; (int)DAT_152b_00fe < DAT_152b_2233;
            DAT_152b_00fe = DAT_152b_00fe + 1) {
          if ((*(char *)*(undefined4 *)(DAT_152b_00fe * 4 + 0x1b3) < ':' &&
               '0' < *(char *)*(undefined4 *)(DAT_152b_00fe * 4 + 0x1b3)) &&
             (uVar1 = *(undefined4 *)(DAT_152b_00fe * 4 + 0x1b3),
             uVar2 = *(undefined4 *)(DAT_152b_00fe * 4 + 0x1b3),
             uVar3 = *(undefined4 *)(DAT_152b_00fe * 4 + 0x1b3),
             *(char *)((int)uVar3 + 1) == '.' ||
             (*(char *)((int)uVar1 + 2) < '0' || '9' < *(char *)((int)uVar2 + 2)))) {
            iVar4 = local_e * 2;
            iVar7 = *(int *)(DAT_152b_00fe * 4 + 0x1b3);
            local_1cc[local_e * 2 + 1] = *(int *)(DAT_152b_00fe * 4 + 0x1b5);
            local_1cc[iVar4] = iVar7;
            local_e = local_e + 1;
            if (99 < (int)local_e) break;
          }
        }
        if (0 < (int)local_e) {
          for (DAT_152b_00fe = 0; (int)DAT_152b_00fe < 100; DAT_152b_00fe = DAT_152b_00fe + 1) {
            local_35c[DAT_152b_00fe * 2 + 1] = 0;
            local_35c[DAT_152b_00fe * 2] = 0;
          }
          local_10 = FUN_1390_0469(local_e,local_1cc);
          if (-1 < (int)local_10) {
            for (DAT_152b_00fe = 0; (int)DAT_152b_00fe < DAT_152b_2233;
                DAT_152b_00fe = DAT_152b_00fe + 1) {
              if (((local_1cc[local_10 * 2 + 1] == *(int *)(DAT_152b_00fe * 4 + 0x1b5)) &&
                  (local_1cc[local_10 * 2] == *(int *)(DAT_152b_00fe * 4 + 0x1b3))) &&
                 (DAT_152b_222f = DAT_152b_00fe,
                 DAT_152b_2233 <= (int)(DAT_152b_00fe + DAT_152b_2231))) {
                DAT_152b_222f = DAT_152b_2233 - DAT_152b_2231;
              }
            }
          }
        }
        FUN_1000_0e13(DAT_152b_223b);
        FUN_1000_0dfe(DAT_152b_2239);
      }
      if (local_a < 0x5b && 0x40 < local_a) {
        local_a = local_a + 0x20;
      }
      uVar5 = (uint)(local_a == 0x66 || local_a == 99);
      if (uVar5 != 0) {
        FUN_1000_0e13(DAT_152b_2237);
        FUN_1000_0dfe(DAT_152b_2235);
        FUN_1000_1865(0x28,0x19);
        FUN_1000_0f7c(0x255a,0x152b,(char *)s_Find__152b_2560,0x152b);
        FUN_1000_1865(0x2e,0x19);
        DAT_152b_20f3 = 0x27;
        FUN_1000_0d1c((undefined1 *)&DAT_152b_20f3,0x152b);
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
        FUN_1000_0e13(DAT_152b_2237);
        FUN_1000_0dfe(DAT_152b_2235);
        FUN_1000_1865(0x28,0x19);
        FUN_1000_0f7c(0x2566,0x152b,(char *)s_Searching____152b_256c,0x152b);
        for (DAT_152b_00fe = DAT_152b_222f + local_e; (int)DAT_152b_00fe < DAT_152b_2233;
            DAT_152b_00fe = DAT_152b_00fe + 1) {
          local_10 = 0;
          while (uVar6 = FUN_1000_363b(*(undefined2 *)(DAT_152b_00fe * 4 + 0x1b3),
                                       *(undefined2 *)(DAT_152b_00fe * 4 + 0x1b5)), local_10 < uVar6
                ) {
            if (local_c == 1) {
              uVar8 = FUN_1000_363b((undefined1 *)&DAT_152b_20f5,0x152b);
              iVar7 = FUN_1000_365a((undefined1 *)&DAT_152b_20f5,0x152b,
                                    *(int *)(DAT_152b_00fe * 4 + 0x1b3) + local_10,
                                    *(undefined2 *)(DAT_152b_00fe * 4 + 0x1b5),uVar8);
              if (iVar7 == 0) {
                DAT_152b_222f = DAT_152b_00fe;
                if (DAT_152b_2233 <= (int)(DAT_152b_00fe + DAT_152b_2231)) {
                  DAT_152b_222f = DAT_152b_2233 - DAT_152b_2231;
                }
                DAT_152b_00fe = DAT_152b_2233 + 10;
                break;
              }
            }
            else {
              uVar8 = FUN_1000_363b((undefined1 *)&DAT_152b_20f5,0x152b);
              iVar7 = FUN_1000_3692((undefined1 *)&DAT_152b_20f5,0x152b,
                                    *(int *)(DAT_152b_00fe * 4 + 0x1b3) + local_10,
                                    *(undefined2 *)(DAT_152b_00fe * 4 + 0x1b5),uVar8);
              if (iVar7 == 0) {
                DAT_152b_222f = DAT_152b_00fe;
                if (DAT_152b_2233 <= (int)(DAT_152b_00fe + DAT_152b_2231)) {
                  DAT_152b_222f = DAT_152b_2233 - DAT_152b_2231;
                }
                DAT_152b_00fe = DAT_152b_2233 + 10;
                break;
              }
            }
            local_10 = local_10 + 1;
          }
        }
        FUN_1000_1865(0x28,0x19);
        if ((int)DAT_152b_00fe < DAT_152b_2233 + 10) {
          FUN_1000_0f7c(0x2579,0x152b,(char *)s____Text_not_found____152b_257f,0x152b);
        }
        else {
          FUN_1000_0f7c(0x2594,0x152b,0x259a,0x152b);
        }
        FUN_1000_0e13(DAT_152b_223b);
        FUN_1000_0dfe(DAT_152b_2239);
        local_c = 0;
      }
    }
    for (DAT_152b_00fe = 0; (int)DAT_152b_00fe < DAT_152b_2233; DAT_152b_00fe = DAT_152b_00fe + 1) {
      FUN_1000_13d4(*(undefined2 *)(DAT_152b_00fe * 4 + 0x1b3),
                    *(undefined2 *)(DAT_152b_00fe * 4 + 0x1b5));
    }
    local_4 = FUN_1000_27f0(local_3c);
  } while( true );
}


