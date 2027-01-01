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
  int iVar9;
  undefined2 uVar10;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined1 *puVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined2 unaff_ES;
  undefined2 uVar18;
  bool bVar19;
  undefined4 uVar20;
  
  puVar11 = (undefined1 *)((int)(undefined2 *)&DAT_187b_007f + 1);
  pcRam00010260 = (char *)s_Chris_Quest_187b_187b;
  pcVar3 = (code *)swi(0x21);
  uVar20 = (*pcVar3)();
  uVar18 = s_Borland_C_____Copyright_1991_Bor_187b_0004._40_2_;
  iVar9 = DAT_187b_0002;
  uVar10 = (undefined2)((ulong)uVar20 >> 0x10);
  *(undefined2 *)&DAT_187b_007d = (int)uVar20;
  *(undefined2 *)&DAT_187b_007b = unaff_ES;
  *(undefined2 *)(char *)&DAT_187b_0077 = uVar18;
  *(int *)&DAT_187b_0091 = iVar9;
  *(undefined2 *)(puVar11 + -2) = 0x28;
  FUN_1000_017a();
  pcVar4 = (char *)*(undefined4 *)&DAT_187b_0075;
  uVar18 = (undefined2)((ulong)pcVar4 >> 0x10);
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
  *(int *)&DAT_187b_0075 = -(uVar8 | 0x8000);
  *(uint *)&DAT_187b_0079 = (int)pcVar13 * 4 + 0x10U & 0xfff0;
  if (DAT_187b_2250 < 0x200) {
    DAT_187b_2250 = (undefined1 *)0x200;
  }
  bVar7 = 4;
  uVar8 = (uint)DAT_187b_2250 >> 4;
  uVar15 = uVar8 + 1;
  if (iVar9 + 0xe511U < uVar15) {
LAB_1000_007b:
    FUN_1000_0249();
    return;
  }
  *(undefined2 *)&DAT_187b_0089 =
       (char *)s_Message_998___You_rub_your_hands_187b_1abc + 0x34 + uVar8;
  *(undefined2 *)&DAT_187b_008d =
       (char *)s_Message_998___You_rub_your_hands_187b_1abc + 0x34 + uVar8;
  piVar12 = (int *)(puVar11 + -2);
  *(uint *)(puVar11 + -2) = uVar15;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)();
  pcVar14 = pcRam00010260;
  puVar16 = (undefined1 *)(*piVar12 << (bVar7 & 0x1f));
  puVar17 = (undefined1 *)&DAT_187b_2602;
  DAT_187b_2250 = puVar16;
  for (iVar9 = 0x139; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar2 = puVar17;
    puVar17 = puVar17 + 1;
    *puVar2 = 0;
  }
  if (0x14 < *(uint *)&DAT_187b_213c) {
    bVar19 = *(byte *)&DAT_187b_007d < 3;
    if ((!bVar19) &&
       ((3 < *(byte *)&DAT_187b_007d || (bVar19 = *(byte *)&DAT_187b_007e < 0x1e, !bVar19)))) {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      if (!bVar19) {
        pcVar3 = (code *)swi(0x21);
        (*pcVar3)();
        if (!bVar19) {
          pcVar3 = (code *)swi(0x21);
          iVar6 = (*pcVar3)();
          if (!bVar19) {
            *(int *)&DAT_187b_0091 = iVar6 + 1;
            pcVar3 = (code *)swi(0x21);
            (*pcVar3)();
            if (!bVar19) {
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              if (!bVar19) goto LAB_1000_0109;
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
  *(undefined2 *)&DAT_187b_0081 = extraout_DX_00;
  *(int *)&DAT_187b_0083 = iVar9;
  if (cVar5 != '\0') {
    DAT_0000_0470 = 1;
  }
  *(undefined2 *)(puVar16 + -2) = 0x135;
  FUN_1000_01ea();
  *(undefined2 *)(puVar16 + -2) = *(undefined2 *)&DAT_187b_0073;
  *(undefined2 *)(puVar16 + -4) = *(undefined2 *)&DAT_187b_0071;
  *(undefined2 *)(puVar16 + -6) = *(undefined2 *)&DAT_187b_006f;
  *(undefined2 *)(puVar16 + -8) = *(undefined2 *)&DAT_187b_006d;
  *(undefined2 *)(puVar16 + -10) = *(undefined2 *)&DAT_187b_006b;
  *(undefined2 *)(puVar16 + -0xc) = 0x1000;
  *(undefined2 *)(puVar16 + -0xe) = 0x14e;
  uVar18 = FUN_14c4_37ca();
  *(undefined2 *)(puVar16 + -0xc) = uVar18;
  *(char **)(puVar16 + -0xe) = (char *)s__Save_F2_187b_14b9 + 0xb;
  *(undefined2 *)(puVar16 + -0x10) = 0x154;
  FUN_1000_0613();
  *(undefined2 *)(puVar16 + -0xe) = 0x25e4;
  *(undefined1 **)(puVar16 + -0x10) = (undefined1 *)&DAT_187b_2602;
  *(undefined2 *)(puVar16 + -0x12) = 0x164;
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
  cVar3 = FUN_1000_0622();
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar3;
  bVar5 = *(int *)&DAT_187b_1e9c != 0x20;
  if (bVar5) {
    iVar4 = *(int *)&DAT_187b_1e9c * 4;
    *(undefined2 *)(iVar4 + 0x2604) = param_3;
    *(undefined2 *)((undefined1 *)&DAT_187b_2602 + iVar4) = param_2;
    *(int *)&DAT_187b_1e9c = *(int *)&DAT_187b_1e9c + 1;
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
  _DAT_187b_005d = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_187b_005f = in_BX;
  DAT_187b_0061 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_187b_0063 = in_BX;
  DAT_187b_0065 = unaff_ES;
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  DAT_187b_0067 = in_BX;
  DAT_187b_0069 = unaff_ES;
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
    if (unaff_SI == (char *)0x25e4) {
      bVar3 = 0xff;
    }
    else {
      bVar3 = 0;
    }
    pcVar4 = unaff_DI;
    for (pcVar5 = unaff_SI; pcVar5 != unaff_DI; pcVar5 = pcVar5 + 6) {
      if (*pcVar5 != -1) {
        if (unaff_SI == (char *)0x25e4) {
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
  cVar2 = FUN_1000_0622(3);
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar2;
  bVar4 = *(int *)&DAT_187b_1e9c != 0x20;
  if (bVar4) {
    iVar3 = *(int *)&DAT_187b_1e9c * 4;
    *(undefined2 *)(iVar3 + 0x2604) = param_1;
    *(undefined2 *)((undefined1 *)&DAT_187b_2602 + iVar3) = in_stack_00000002;
    *(int *)&DAT_187b_1e9c = *(int *)&DAT_187b_1e9c + 1;
  }
  return !bVar4;
}


/* FUN_1000_0291 @ 1000:0291 */

char * FUN_1000_0291(int *param_1,uint param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_8 = 1;
  local_6 = (int *)CONCAT22(param_2,param_1);
  piVar2 = local_6;
  uVar5 = (uint)param_1 | param_2;
  if ((uVar5 != 0) &&
     (local_6 = (int *)CONCAT22(param_2,param_1 + 2), *piVar2 != 0 || param_1[1] != 0)) {
    while( true ) {
      piVar2 = local_6;
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      piVar6 = (int *)local_6;
      if ((*local_6 == 0 && piVar6[1] == 0) || (**(char **)local_6 == '\0')) break;
      local_6 = (int *)CONCAT22(uVar7,piVar6 + 2);
      iVar3 = FUN_1000_427d(*piVar2,piVar6[1]);
      uVar5 = iVar3 + 1;
      if (0x7f < local_8 + uVar5) goto LAB_1000_038a;
      local_8 = local_8 + uVar5;
    }
  }
  local_8 = local_8 + 1;
  pcVar4 = (char *)FUN_1000_1d9c(local_8);
  local_c = (char *)CONCAT22(uVar5,pcVar4);
  pcVar1 = local_c;
  if (pcVar4 == (char *)0x0 && uVar5 == 0) {
LAB_1000_038a:
    local_c._2_2_ = 0;
    local_c._0_2_ = (char *)0x0;
  }
  else {
    local_c = (char *)CONCAT22(uVar5,pcVar4 + 1);
    *pcVar1 = (char)local_8 + -2;
    if ((char)((char)local_8 + -2) != '\0') {
      param_1 = param_1 + 2;
      local_6 = (int *)CONCAT22(param_2,param_1);
      while( true ) {
        piVar2 = local_6;
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        piVar6 = (int *)local_6;
        if ((*local_6 == 0 && piVar6[1] == 0) || (**(char **)local_6 == '\0')) break;
        *local_c = ' ';
        local_6 = (int *)CONCAT22(uVar7,piVar6 + 2);
        pcVar4 = (char *)FUN_1000_165f((char *)local_c + 1,local_c._2_2_,*piVar2,piVar6[1]);
        local_c = (char *)CONCAT22(param_1,pcVar4);
      }
    }
    *local_c = '\r';
    local_c._0_2_ = (char *)local_c + (1 - local_8);
  }
  return (char *)CONCAT22(local_c._2_2_,(char *)local_c);
}


/* FUN_1000_0394 @ 1000:0394 */

undefined4 FUN_1000_0394(int *param_1,int param_2,int param_3,int *param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar6 = 1;
  local_6 = (int *)CONCAT22(param_5,param_4);
  uVar4 = (uint)param_4 | param_5;
  if (uVar4 != 0) {
    iVar6 = 0;
    while( true ) {
      piVar1 = local_6;
      uVar8 = (undefined2)((ulong)local_6 >> 0x10);
      piVar5 = (int *)local_6;
      if ((*local_6 == 0 && piVar5[1] == 0) || (**(char **)local_6 == '\0')) break;
      local_6 = (int *)CONCAT22(uVar8,piVar5 + 2);
      iVar2 = FUN_1000_427d(*piVar1,piVar5[1]);
      iVar6 = iVar6 + iVar2 + 1;
    }
  }
  uVar7 = iVar6 + 1;
  if (param_2 != 0 || param_3 != 0) {
    iVar6 = FUN_1000_427d(param_2,param_3);
    uVar7 = uVar7 + iVar6 + 3;
  }
  if ((uVar7 < 0x2000) && (iVar6 = FUN_1000_1d9c(uVar7 + 0xf), iVar6 != 0 || uVar4 != 0)) {
    ((int *)param_1)[1] = uVar4;
    *param_1 = iVar6;
    local_a = (undefined2 *)(CONCAT22(uVar4,iVar6 + 0xf) & 0xfffffff0);
    local_6 = (int *)CONCAT22(param_5,param_4);
    uVar4 = (uint)param_4 | param_5;
    if ((uVar4 == 0) || (*local_6 == 0 && param_4[1] == 0)) {
      *(undefined1 *)local_a = 0;
      local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined1 *)((int)(undefined2 *)local_a + 1))
      ;
    }
    else {
      while( true ) {
        piVar1 = local_6;
        uVar8 = (undefined2)((ulong)local_6 >> 0x10);
        piVar5 = (int *)local_6;
        if ((*local_6 == 0 && piVar5[1] == 0) || (**(char **)local_6 == '\0')) break;
        local_6 = (int *)CONCAT22(uVar8,piVar5 + 2);
        puVar3 = (undefined1 *)FUN_1000_165f((undefined2 *)local_a,local_a._2_2_,*piVar1,piVar5[1]);
        local_a = (undefined2 *)CONCAT22(uVar4,puVar3);
        *(undefined1 *)local_a = 0;
        local_a = (undefined2 *)CONCAT22(uVar4,puVar3 + 1);
      }
    }
    *(undefined1 *)local_a = 0;
    puVar3 = (undefined1 *)(undefined2 *)local_a;
    local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)((int)(undefined2 *)local_a + 1));
    if (param_2 != 0 || param_3 != 0) {
      *local_a = 1;
      puVar3 = (undefined1 *)FUN_1000_165f(puVar3 + 3,local_a._2_2_,param_2,param_3);
      local_a = (undefined2 *)CONCAT22(uVar4,puVar3);
      *(undefined1 *)local_a = 0;
      local_a = (undefined2 *)CONCAT22(uVar4,puVar3 + 1);
    }
    iVar6 = (int)(undefined2 *)local_a - uVar7;
  }
  else {
    local_a._2_2_ = 0;
    iVar6 = 0;
  }
  return CONCAT22(local_a._2_2_,iVar6);
}


/* FUN_1000_04f6 @ 1000:04f6 */

undefined2 __cdecl16far FUN_1000_04f6(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar3) {
    uVar2 = FUN_1000_0724();
  }
  else {
    *param_3 = in_CX;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0516 @ 1000:0516 */

undefined2 __cdecl16far FUN_1000_0516(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_0724();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0533 @ 1000:0533 */

undefined2 __cdecl16far FUN_1000_0533(void)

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
    uVar2 = FUN_1000_0724();
  }
  return uVar2;
}


/* FUN_1000_0566 @ 1000:0566 */

undefined2 __cdecl16far FUN_1000_0566(void)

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
    uVar2 = FUN_1000_0724();
  }
  return uVar2;
}


/* FUN_1000_0593 @ 1000:0593 */

void __cdecl16far FUN_1000_0593(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  *param_1 = bVar2 + 1;
  return;
}


/* FUN_1000_05a5 @ 1000:05a5 */

void __cdecl16far FUN_1000_05a5(undefined2 param_1,uint *param_2)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  *param_2 = (uint)bVar2;
  return;
}


/* FUN_1000_05bb @ 1000:05bb */

void __cdecl16far FUN_1000_05bb(void)

{
  return;
}


/* FUN_1000_05bc @ 1000:05bc */

void FUN_1000_05bc(undefined2 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    while (DAT_187b_1e9c != 0) {
      DAT_187b_1e9c = DAT_187b_1e9c + -1;
      (**(code **)((undefined1 *)&DAT_187b_2602 + DAT_187b_1e9c * 4))(0x1000);
    }
    FUN_1000_0154();
    (*DAT_187b_1fa0)(0x1000);
  }
  FUN_1000_01bd();
  FUN_1000_0167();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_187b_1fa4)(0x1000);
      (*DAT_187b_1fa8)(0x1000);
    }
    FUN_1000_0168(param_1);
  }
  return;
}


/* FUN_1000_0613 @ 1000:0613 */

void __cdecl16far FUN_1000_0613(undefined2 param_1)

{
  FUN_1000_05bc(param_1,0,0);
  return;
}


/* FUN_1000_0622 @ 1000:0622 */

void __cdecl16far FUN_1000_0622(undefined2 param_1)

{
  FUN_1000_05bc(param_1,0,1);
  return;
}


/* FUN_1000_064e @ 1000:064e */

void __stdcall16far FUN_1000_064e(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_066a @ 1000:066a */

int __cdecl16far FUN_1000_066a(void)

{
  int in_AX;
  byte in_CL;
  
  if (in_CL < 0x10) {
    return in_AX << (in_CL & 0x1f);
  }
  return 0;
}


/* FUN_1000_068b @ 1000:068b */

byte __cdecl16far FUN_1000_068b(void)

{
  char in_AL;
  int in_CX;
  byte in_BL;
  
  if (in_CX < 0) {
    return in_AL - (~in_BL + 1) & 0xf;
  }
  return in_AL + in_BL & 0xf;
}


/* FUN_1000_06eb @ 1000:06eb */

undefined2 FUN_1000_06eb(int param_1)

{
  if (param_1 < 0) {
    if (param_1 == -0x23 || -param_1 < 0x23) {
      DAT_187b_007f = -param_1;
      DAT_187b_216a = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_06fe;
  param_1 = 0x57;
LAB_1000_06fe:
  DAT_187b_216a = param_1;
  DAT_187b_007f = (int)*(char *)(param_1 + 0x216c);
  return 0xffff;
}


/* FUN_1000_0724 @ 1000:0724 */

undefined2 FUN_1000_0724(undefined2 param_1)

{
  FUN_1000_06eb(param_1);
  return param_1;
}


/* FUN_1000_0736 @ 1000:0736 */

uint __cdecl16far FUN_1000_0736(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_0747 @ 1000:0747 */

char * FUN_1000_0747(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_0791;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_0791:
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


/* FUN_1000_07c9 @ 1000:07c9 */

void FUN_1000_07c9(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_0747(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_07e9 @ 1000:07e9 */

void __cdecl16far FUN_1000_07e9(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 * 2 + 0x213e);
  bVar3 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar3) {
    FUN_1000_06eb();
  }
  return;
}


/* FUN_1000_0812 @ 1000:0812 */

undefined4 FUN_1000_0812(undefined2 param_1,int param_2,char *param_3,int param_4,char *param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == (char *)0x0) {
    param_5 = (char *)s_Chris_Quest_187b_187b;
    param_4 = 0x2682;
  }
  if (param_2 == 0 && param_3 == (char *)0x0) {
    param_3 = (char *)s_Chris_Quest_187b_187b;
    param_2 = 0x21c6;
  }
  uVar1 = FUN_1000_165f(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_07c9(uVar1,param_3,param_1);
  FUN_1000_4197(param_4,param_5,0x21ca,(char *)s_Chris_Quest_187b_187b);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_086f @ 1000:086f */

undefined4 FUN_1000_086f(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_0812(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_04f6(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_08c6 @ 1000:08c6 */

undefined4 __cdecl16near FUN_1000_08c6(void)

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


/* FUN_1000_08dd @ 1000:08dd */

uint __cdecl16near FUN_1000_08dd(void)

{
  uint in_AX;
  
  return in_AX & 0xf;
}


/* FUN_1000_08fe @ 1000:08fe */

void FUN_1000_08fe(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_091a @ 1000:091a */

void __cdecl16far FUN_1000_091a(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  
  bVar2 = false;
  if ((*(uint *)(param_1 * 2 + 0x213e) & 2) == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (!bVar2) {
      return;
    }
  }
  else {
    uVar3 = 5;
  }
  FUN_1000_06eb(uVar3);
  return;
}


/* FUN_1000_0949 @ 1000:0949 */

/* FUN_1000_0e37 @ 1000:0e37 */

void __cdecl16near FUN_1000_0e37(void)

{
  return;
}


/* FUN_1000_0e62 @ 1000:0e62 */

undefined4 __cdecl16near
FUN_1000_0e62(code *param_1,code *param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             int param_6,int *param_7,undefined2 *param_8)

{
  int iVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  bool bVar15;
  undefined2 local_8;
  int local_6;
  char local_3;
  
  local_3 = '\0';
  local_6 = 0;
  local_8 = 1;
  iVar1 = local_6;
  do {
    local_6 = iVar1;
    iVar1 = local_6 + 1;
    uVar6 = (*param_1)(param_3,param_4);
    if ((int)uVar6 < 0) goto LAB_1000_0efb;
    cVar4 = (char)uVar6;
    uVar6 = (uint)cVar4;
  } while (((uVar6 & 0x80) == 0) && ((*(byte *)(uVar6 + 0x1e9f) & 1) != 0));
  if (param_6 < 1) {
LAB_1000_0f02:
    local_6 = iVar1;
    local_8 = 0;
  }
  else {
    if (cVar4 != '+') {
      iVar3 = param_6 + -1;
      if (cVar4 == '-') {
        local_3 = '\x01';
        goto LAB_1000_0eaa;
      }
LAB_1000_0ec1:
      local_6 = iVar1;
      param_6 = iVar3;
      uVar12 = 0;
      uVar13 = 0;
      bVar5 = (byte)uVar6;
      iVar1 = local_6;
      if (param_5 == 0) {
        param_5 = 10;
        if (bVar5 != 0x30) {
LAB_1000_0f50:
          uVar14 = bVar5 < 0x30;
          FUN_1000_0e37();
          if (!(bool)uVar14) {
            uVar12 = uVar6;
            goto LAB_1000_0f67;
          }
          goto LAB_1000_0f02;
        }
        iVar1 = param_6 + -1;
        if (0 < param_6) {
          local_6 = local_6 + 1;
          uVar6 = (*param_1)(param_3,param_4);
          param_5 = 8;
          bVar5 = (byte)uVar6;
          uVar14 = bVar5 < 0x78;
          param_6 = iVar1;
          if ((bVar5 == 0x78) || (uVar14 = bVar5 < 0x58, bVar5 == 0x58)) {
            param_5 = 0x10;
            goto LAB_1000_0f67;
          }
LAB_1000_0f7a:
          while (FUN_1000_0e37(), !(bool)uVar14) {
            uVar9 = (uint)((ulong)uVar12 * (ulong)param_5 >> 0x10);
            uVar7 = (uint)((ulong)uVar12 * (ulong)param_5);
            uVar12 = uVar6 + uVar7;
            uVar6 = (uint)CARRY2(uVar6,uVar7);
            uVar7 = uVar13 + uVar9;
            uVar14 = CARRY2(uVar13,uVar9) || CARRY2(uVar7,uVar6);
            uVar13 = uVar7 + uVar6;
            if (uVar13 != 0) goto LAB_1000_0f97;
LAB_1000_0f67:
            if (param_6 < 1) goto LAB_1000_0fc4;
            local_6 = local_6 + 1;
            uVar6 = (*param_1)(param_3,param_4);
            param_6 = param_6 + -1;
          }
LAB_1000_0fb4:
          (*param_2)(uVar6,param_3,param_4);
          local_6 = local_6 + -1;
        }
      }
      else {
        if ((0x24 < param_5) || (bVar8 = (byte)param_5, bVar8 < 2)) goto LAB_1000_0f02;
        if (bVar5 != 0x30) goto LAB_1000_0f50;
        uVar14 = bVar8 < 0x10;
        if (bVar8 != 0x10) goto LAB_1000_0f67;
        iVar1 = param_6 + -1;
        if (0 < param_6) {
          local_6 = local_6 + 1;
          uVar6 = (*param_1)(param_3,param_4);
          bVar5 = (byte)uVar6;
          uVar14 = bVar5 < 0x78;
          param_6 = iVar1;
          if (bVar5 == 0x78) goto LAB_1000_0f67;
          uVar14 = bVar5 < 0x58;
          if (bVar5 == 0x58) goto LAB_1000_0f67;
          goto LAB_1000_0f7a;
        }
      }
LAB_1000_0fc4:
      if (local_3 != '\0') {
        bVar15 = uVar12 != 0;
        uVar12 = -uVar12;
        uVar13 = -(uint)bVar15 - uVar13;
      }
      goto LAB_1000_0fd4;
    }
LAB_1000_0eaa:
    if (param_6 + -1 < 1) goto LAB_1000_0f02;
    uVar6 = (*param_1)(param_3,param_4);
    iVar3 = param_6 + -2;
    iVar1 = local_6 + 2;
    if (-1 < (int)uVar6) goto LAB_1000_0ec1;
LAB_1000_0efb:
    local_6 = iVar1;
    local_8 = 0xffff;
  }
  (*param_2)(uVar6,param_3,param_4);
  local_6 = local_6 + -1;
  uVar12 = 0;
  uVar13 = 0;
LAB_1000_0fd4:
  *param_7 = *param_7 + local_6;
  *param_8 = local_8;
  return CONCAT22(uVar13,uVar12);
  while( true ) {
    local_6 = local_6 + 1;
    uVar6 = (*param_1)(param_3,param_4);
    uVar7 = param_5;
    FUN_1000_0e37();
    if ((bool)uVar14) goto LAB_1000_0fb4;
    uVar10 = (uint)((ulong)uVar12 * (ulong)uVar7 >> 0x10);
    uVar9 = (uint)((ulong)uVar12 * (ulong)uVar7);
    lVar2 = (ulong)uVar13 * (ulong)uVar7;
    uVar12 = uVar6 + uVar9;
    uVar6 = (uint)CARRY2(uVar6,uVar9);
    uVar13 = (uint)lVar2 + uVar10;
    bVar15 = CARRY2((uint)lVar2,uVar10) || CARRY2(uVar13,uVar6);
    uVar13 = uVar13 + uVar6;
    bVar8 = (byte)((ulong)lVar2 >> 0x10);
    bVar11 = (byte)((ulong)lVar2 >> 0x18);
    bVar5 = bVar8 + bVar11;
    uVar14 = CARRY1(bVar8,bVar11) || CARRY1(bVar5,bVar15);
    param_6 = param_6 + -1;
    if ((byte)(bVar5 + bVar15) != '\0') break;
LAB_1000_0f97:
    if (param_6 < 1) goto LAB_1000_0fc4;
  }
  uVar12 = CONCAT11((local_3 != '\0') + -1,local_3 + -1);
  uVar13 = (local_3 != '\0') + 0x7fff;
  local_8 = 2;
  goto LAB_1000_0fd4;
}


/* FUN_1000_10ba @ 1000:10ba */

void __cdecl16far FUN_1000_10ba(undefined2 param_1)

{
  FUN_1000_07e9(param_1,0,0,1);
  return;
}


/* FUN_1000_10d2 @ 1000:10d2 */

undefined2 __cdecl16far FUN_1000_10d2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_06eb();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_10ea @ 1000:10ea */

void FUN_1000_10ea(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_10f1();
  FUN_1000_10fa();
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


/* FUN_1000_10f1 @ 1000:10f1 */

void FUN_1000_10f1(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_10fa();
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


/* FUN_1000_10fa @ 1000:10fa */

void __cdecl16near FUN_1000_10fa(void)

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


/* FUN_1000_1102 @ 1000:1102 */

void FUN_1000_1102(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_1166(unaff_SI);
  return;
}


/* FUN_1000_111c @ 1000:111c */

void __cdecl16near FUN_1000_111c(void)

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


/* FUN_1000_1129 @ 1000:1129 */

void __cdecl16near FUN_1000_1129(void)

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


/* FUN_1000_1132 @ 1000:1132 */

void __cdecl16near FUN_1000_1132(void)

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


/* FUN_1000_1166 @ 1000:1166 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_1166(void)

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
  int *piVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int *piVar20;
  undefined2 uVar21;
  char *pcVar22;
  char *unaff_SS;
  bool bVar23;
  
  *(int *)(unaff_BP + -4) = unaff_BP + -0x96;
LAB_1000_116f:
  pcVar16 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_1172:
  uVar21 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar22 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_1175:
  pcVar15 = pcVar22 + 1;
  cVar8 = *pcVar22;
  if (cVar8 == '\0') goto LAB_1000_1570;
  if (cVar8 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar15;
    pcVar1 = pcVar15;
    pcVar15 = pcVar22 + 2;
    cVar8 = *pcVar1;
    if (cVar8 != '%') goto code_r0x00011199;
  }
  *pcVar16 = cVar8;
  pcVar16 = pcVar16 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar22 = pcVar15;
  if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
    FUN_1000_1132();
  }
  goto LAB_1000_1175;
code_r0x00011199:
  *(undefined2 *)(unaff_BP + -4) = pcVar16;
  uVar9 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar8 - 0x20U)) goto switchD_1000_11d3_caseD_13;
    cVar4 = *(char *)((byte)(cVar8 - 0x20U) + 0x2259);
    cVar13 = cVar4 * '\x02';
    bVar12 = (byte)(uVar9 >> 8);
    pcVar22 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar12 != 0) goto switchD_1000_11d3_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar8;
      }
      break;
    case '\x01':
      if (bVar12 != 0) goto switchD_1000_11d3_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 1;
      break;
    case '\x02':
      iVar14 = *(int *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      if (bVar12 < 2) {
        if (iVar14 < 0) {
          iVar14 = -iVar14;
          *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
        }
        *(int *)(unaff_BP + -8) = iVar14;
        uVar9 = 0x300;
      }
      else {
        if (bVar12 != 4) goto switchD_1000_11d3_caseD_13;
        *(int *)(unaff_BP + -10) = iVar14;
        uVar9 = 0x500;
      }
      break;
    case '\x03':
      if (bVar12 != 0) goto switchD_1000_11d3_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar12) goto switchD_1000_11d3_caseD_13;
      uVar9 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_11d3_caseD_5:
      if (bVar12 < 3) {
        uVar9 = 0x200;
        LOCK();
        iVar14 = *(int *)(unaff_BP + -8);
        *(int *)(unaff_BP + -8) = (int)(char)(cVar8 + -0x30);
        UNLOCK();
        if (-1 < iVar14) {
          *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + iVar14 * 10;
        }
      }
      else {
        if (bVar12 != 4) {
switchD_1000_11d3_caseD_13:
          pcVar16 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar21 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_1129();
            pcVar1 = pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_1570:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_1132();
          }
          if (*(int *)(unaff_BP + -0x16) == 0) {
            uVar21 = *(undefined2 *)(unaff_BP + -0x12);
          }
          else {
            uVar21 = 0xffff;
          }
          return uVar21;
        }
        LOCK();
        iVar14 = *(int *)(unaff_BP + -10);
        *(int *)(unaff_BP + -10) = (int)(char)(cVar8 + -0x30);
        UNLOCK();
        if (iVar14 != 0) {
          *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + iVar14 * 10;
        }
      }
      break;
    case '\x06':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x10;
      goto LAB_1000_120b;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_120b;
    case '\t':
      if (bVar12 != 0) goto switchD_1000_11d3_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar9 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_11d3_caseD_a;
    case '\v':
      uVar21 = CONCAT11(8,cVar13);
      goto LAB_1000_12c0;
    case '\f':
      uVar21 = CONCAT11(10,cVar13);
      goto LAB_1000_12c4;
    case '\r':
      uVar21 = CONCAT11(0x10,cVar8 + -0x17);
LAB_1000_12c0:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
LAB_1000_12c4:
      *(char *)(unaff_BP + -5) = cVar8;
      iVar10 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar20 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar20;
      goto LAB_1000_12e4;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar8;
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      puVar18 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar21 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_10ea(uVar21);
        puVar3 = puVar18;
        puVar18 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_10ea();
      *puVar18 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar19 = (uint *)(unaff_BP + -0x46);
      uVar9 = (int)puVar18 - (int)puVar19;
      goto LAB_1000_1420;
    case '\x0f':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)(unaff_BP + -10);
      if ((int)uVar9 < 0) {
        uVar9 = 6;
      }
      uVar6 = *(uint *)(unaff_BP + -2);
      if ((*(uint *)(unaff_BP + -2) & 0x100) == 0) {
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 8;
        uVar21 = 6;
      }
      else {
        uVar21 = 8;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 10;
      }
      thunk_FUN_1000_1a96(uVar21,uVar6 & 1,cVar8,unaff_BP + -0x45);
      puVar19 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_1420;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar8;
      uVar9 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar19 = (uint *)(unaff_BP + -0x45);
      *puVar19 = uVar9 & 0xff;
      uVar9 = 1;
      goto LAB_1000_1463;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar8;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar19 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        pcVar22 = (char *)s_Chris_Quest_187b_187b;
        bVar23 = puVar19 == (uint *)0x0;
      }
      else {
        puVar2 = (uint *)*(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        pcVar22 = (char *)((ulong)puVar2 >> 0x10);
        puVar19 = (uint *)puVar2;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 4;
        bVar23 = pcVar22 == (char *)0x0 && puVar19 == (uint *)0x0;
      }
      if (bVar23) {
        pcVar22 = (char *)s_Chris_Quest_187b_187b;
        puVar19 = (uint *)&DAT_187b_2252;
      }
      FUN_1000_111c();
      if (*(uint *)(unaff_BP + -10) < uVar9) {
        uVar9 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_1463;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar20 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        pcVar16 = (char *)s_Chris_Quest_187b_187b;
      }
      else {
        piVar7 = (int *)*(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        pcVar16 = (char *)((ulong)piVar7 >> 0x10);
        piVar20 = (int *)piVar7;
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 4;
      }
      *piVar20 = (uint)(byte)(0x50 - *(char *)(unaff_BP + -0x14)) + *(int *)(unaff_BP + -0x12);
      if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
        piVar20[1] = 0;
      }
      goto LAB_1000_116f;
    default:
      goto switchD_1000_11d3_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_120b;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_120b:
      uVar9 = 0x500;
    }
    pcVar1 = pcVar15;
    pcVar15 = pcVar15 + 1;
    cVar8 = *pcVar1;
  } while( true );
switchD_1000_11d3_caseD_a:
  uVar21 = CONCAT11(10,cVar13);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar8;
  piVar20 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar20;
  iVar10 = iVar14 >> 0xf;
LAB_1000_12e4:
  piVar17 = piVar20 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar15;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar10 = *piVar17;
    piVar17 = piVar20 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar17;
  puVar19 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar10 == 0)) {
    if (*(int *)(unaff_BP + -10) == 0) goto LAB_1000_116f;
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
  }
  FUN_1000_0747(uVar21,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar21 >> 8),puVar19,unaff_SS,
                iVar14,iVar10);
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_1420:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_142e;
  }
  else {
LAB_1000_142e:
    FUN_1000_111c();
    if ((char)*puVar19 == '-') {
      uVar9 = uVar9 - 1;
    }
    if (extraout_DX - uVar9 != 0 && (int)uVar9 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar9;
    }
  }
  if ((char)*puVar19 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_1460;
    puVar19 = (uint *)((int)puVar19 + -1);
    *(char *)puVar19 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar9 = *(uint *)(unaff_BP + -10), (int)uVar9 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_1460:
  FUN_1000_111c();
LAB_1000_1463:
  pcVar16 = (char *)*(undefined2 *)(unaff_BP + -4);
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
      FUN_1000_1129();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_1129();
    FUN_1000_1129();
  }
  iVar11 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar11) {
    iVar10 = iVar10 - iVar11;
    iVar14 = iVar14 - iVar11;
    cVar8 = (char)*puVar19;
    if (((cVar8 == '-') || (cVar8 == ' ')) || (cVar8 == '+')) {
      puVar19 = (uint *)((int)puVar19 + 1);
      FUN_1000_1129();
      iVar10 = iVar10 + -1;
      iVar14 = iVar14 + -1;
      iVar11 = extraout_DX_00;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      FUN_1000_1129();
      iVar10 = extraout_DX_01;
    }
  }
  if (iVar10 != 0) {
    iVar14 = iVar14 - iVar10;
    do {
      puVar2 = puVar19;
      puVar19 = (uint *)((int)puVar19 + 1);
      *pcVar16 = (char)*puVar2;
      pcVar16 = pcVar16 + 1;
      pcVar1 = (char *)(unaff_BP + -0x14);
      cVar8 = *pcVar1;
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0' || SBORROW1(cVar8,'\x01') != *pcVar1 < '\0') {
        FUN_1000_1132();
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_1129();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_1172;
}


/* FUN_1000_15c0 @ 1000:15c0 */

undefined4 FUN_1000_15c0(int param_1,int param_2)

{
  return CONCAT22(DAT_187b_22c9,
                  (DAT_187b_22c7 + (uint)DAT_187b_22c4 * (param_1 + -1) + param_2 + -1) * 2);
}


/* FUN_1000_15e5 @ 1000:15e5 */

uint FUN_1000_15e5(int param_1,uint *param_2,uint *param_3)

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
  
  uVar4 = (uint)DAT_187b_22c6;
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


/* FUN_1000_165f @ 1000:165f */

int __cdecl16far FUN_1000_165f(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_427d(param_3,param_4);
  FUN_1000_3533(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_1693 @ 1000:1693 */

void __cdecl16far FUN_1000_1693(void)

{
  undefined2 in_AX;
  byte bVar1;
  
  bVar1 = (byte)((uint)in_AX >> 8);
  FUN_1000_264c((uint)bVar1 << 8,CONCAT11(bVar1,DAT_187b_22bf),CONCAT11(bVar1,DAT_187b_22be),
                CONCAT11(bVar1,DAT_187b_22bd),CONCAT11(bVar1,DAT_187b_22bc),CONCAT11(bVar1,6));
  FUN_1000_188f();
  return;
}


/* FUN_1000_16bc @ 1000:16bc */

void __cdecl16far FUN_1000_16bc(byte param_1)

{
  DAT_187b_22c0 = DAT_187b_22c0 & 0x70 | param_1 & 0x8f;
  return;
}


/* FUN_1000_16d1 @ 1000:16d1 */

void __cdecl16far FUN_1000_16d1(byte param_1)

{
  DAT_187b_22c0 = DAT_187b_22c0 & 0x8f | (param_1 & 7) << 4;
  return;
}


/* FUN_1000_16ea @ 1000:16ea */

void __cdecl16far FUN_1000_16ea(undefined1 param_1)

{
  DAT_187b_22c0 = param_1;
  return;
}


/* FUN_1000_1708 @ 1000:1708 */

undefined1 FUN_1000_1708(undefined2 param_1,undefined2 param_2,int param_3,undefined1 *param_4)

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
  bVar2 = FUN_1000_2b10();
  local_4 = (uint)bVar2;
  local_6 = FUN_1000_2b10();
  local_6 = local_6 >> 8;
  while (puVar1 = param_4, iVar3 = param_3 + -1, param_3 != 0) {
    param_4 = (undefined1 *)CONCAT22(param_4._2_2_,(undefined1 *)param_4 + 1);
    local_7 = *puVar1;
    switch(local_7) {
    case 7:
      FUN_1000_188f();
      break;
    case 8:
      if ((int)(uint)DAT_187b_22bc < (int)local_4) {
        local_4 = local_4 - 1;
      }
      break;
    default:
      if ((DAT_187b_22c5 == '\0') && (DAT_187b_22cb != 0)) {
        local_a = CONCAT11(DAT_187b_22c0,local_7);
        uVar4 = FUN_1000_15c0(local_6 + 1,local_4 + 1);
        FUN_1000_15e5(1,&local_a,unaff_SS,uVar4);
      }
      else {
        FUN_1000_188f();
        FUN_1000_188f();
      }
      local_4 = local_4 + 1;
      break;
    case 10:
      local_6 = local_6 + 1;
      break;
    case 0xd:
      local_4 = (uint)DAT_187b_22bc;
    }
    if ((int)(uint)DAT_187b_22be < (int)local_4) {
      local_4 = (uint)DAT_187b_22bc;
      local_6 = local_6 + DAT_187b_22ba;
    }
    param_3 = iVar3;
    if ((int)(uint)DAT_187b_22bf < (int)local_6) {
      FUN_1000_264c(1,DAT_187b_22bf,DAT_187b_22be,DAT_187b_22bd,DAT_187b_22bc,6);
      local_6 = local_6 - 1;
    }
  }
  FUN_1000_188f();
  return local_7;
}


/* FUN_1000_183a @ 1000:183a */

void __cdecl16far FUN_1000_183a(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_1102(&param_3,param_1,param_2,0,0,(char *)s_The_game_s_title_187b_1705 + 3);
  return;
}


/* FUN_1000_1854 @ 1000:1854 */

undefined2 FUN_1000_1854(char *param_1,char *param_2)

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


/* FUN_1000_1881 @ 1000:1881 */

char __cdecl16near FUN_1000_1881(void)

{
  char cVar1;
  
  cVar1 = '\x10';
  FUN_1000_188f();
  return cVar1 + -0x10;
}


/* FUN_1000_188f @ 1000:188f */

char __cdecl16near FUN_1000_188f(void)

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
    cVar2 = FUN_1000_1881();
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


/* FUN_1000_1930 @ 1000:1930 */

void __cdecl16near FUN_1000_1930(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  DAT_187b_22c2 = param_1;
  uVar1 = FUN_1000_188f();
  DAT_187b_22c4 = (char)((uint)uVar1 >> 8);
  if ((byte)uVar1 != DAT_187b_22c2) {
    FUN_1000_188f();
    uVar1 = FUN_1000_188f();
    DAT_187b_22c2 = (byte)uVar1;
    DAT_187b_22c4 = (char)((uint)uVar1 >> 8);
    if ((DAT_187b_22c2 == 3) && ('\x18' < DAT_0000_0484)) {
      DAT_187b_22c2 = 0x40;
    }
  }
  if (((DAT_187b_22c2 < 4) || (0x3f < DAT_187b_22c2)) || (DAT_187b_22c2 == 7)) {
    DAT_187b_22c5 = 0;
  }
  else {
    DAT_187b_22c5 = 1;
  }
  if (DAT_187b_22c2 == 0x40) {
    DAT_187b_22c3 = DAT_0000_0484 + '\x01';
  }
  else {
    DAT_187b_22c3 = '\x19';
  }
  if (DAT_187b_22c2 != 7) {
    iVar2 = FUN_1000_1854(0x22cd,(char *)s_Chris_Quest_187b_187b,0xffea,0xf000);
    if (iVar2 == 0) {
      iVar2 = FUN_1000_1881();
      if (iVar2 == 0) {
        DAT_187b_22c6 = 1;
        goto LAB_1000_19d6;
      }
    }
  }
  DAT_187b_22c6 = 0;
LAB_1000_19d6:
  if (DAT_187b_22c2 == 7) {
    DAT_187b_22c9 = 0xb000;
  }
  else {
    DAT_187b_22c9 = 0xb800;
  }
  DAT_187b_22c7 = 0;
  DAT_187b_22bd = 0;
  DAT_187b_22bc = 0;
  DAT_187b_22be = DAT_187b_22c4 + -1;
  DAT_187b_22bf = DAT_187b_22c3 + -1;
  return;
}


/* FUN_1000_1a0b @ 1000:1a0b */

void __cdecl16far FUN_1000_1a0b(int param_1)

{
  undefined1 local_12 [6];
  char local_c;
  char local_b;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_2ab9(local_12);
  if (param_1 == 0) {
    local_4 = 0x20;
    local_6 = 0;
    goto LAB_1000_1a87;
  }
  if (param_1 == 1) {
    if (local_b == '+') {
      local_4 = 0;
      local_6 = 8;
      goto LAB_1000_1a87;
    }
    local_4 = 0;
    if (local_c == '\a') {
      local_6 = 0xc;
      goto LAB_1000_1a87;
    }
  }
  else {
    if (param_1 != 2) goto LAB_1000_1a87;
    if (local_c == '\a') {
      local_4 = 0xb;
      local_6 = 0xc;
      goto LAB_1000_1a87;
    }
    local_4 = 6;
    if (local_b == '+') {
      local_6 = 0;
      goto LAB_1000_1a87;
    }
  }
  local_6 = 7;
LAB_1000_1a87:
  FUN_1000_188f();
  return;
}


/* FUN_1000_1a96 @ 1000:1a96 */

void FUN_1000_1a96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0249();
  return;
}


/* FUN_1000_1ab5 @ 1000:1ab5 */

void __cdecl16near FUN_1000_1ab5(void)

{
  return;
}


/* FUN_1000_1ab6 @ 1000:1ab6 */

uint __cdecl16near FUN_1000_1ab6(void)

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
  FUN_1000_1ab5((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  uVar1 = in(0x40);
  FUN_1000_1ab5();
  uVar2 = in(0x40);
  return ~CONCAT11(uVar2,uVar1);
}


/* FUN_1000_1af1 @ 1000:1af1 */

void __cdecl16far FUN_1000_1af1(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint local_4;
  
  uVar1 = FUN_1000_1ab6();
  lVar4 = FUN_1000_08c6();
  local_4 = (uint)(lVar4 + (ulong)uVar1 >> 0x10);
  uVar3 = uVar1;
  do {
    uVar2 = FUN_1000_1ab6();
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


/* FUN_1000_1b5e @ 1000:1b5e */

void __cdecl16near FUN_1000_1b5e(void)

{
  int in_DX;
  undefined2 uVar1;
  int iVar2;
  
  if (in_DX == DAT_1000_1b52) {
LAB_1000_1b9c:
    DAT_1000_1b52 = 0;
    DAT_1000_1b54 = 0;
    DAT_1000_1b56 = 0;
  }
  else {
    iVar2 = *(int *)&DAT_187b_0002;
    if (*(int *)&DAT_187b_0002 == 0) {
      if (iVar2 != DAT_1000_1b52) {
        DAT_1000_1b54 = *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4);
        uVar1 = 0;
        FUN_1000_1c32(0,iVar2);
        goto LAB_1000_1bba;
      }
      in_DX = DAT_1000_1b52;
      goto LAB_1000_1b9c;
    }
    DAT_1000_1b54 = iVar2;
  }
  uVar1 = 0;
  iVar2 = in_DX;
LAB_1000_1bba:
  FUN_1000_1ffa(uVar1,iVar2);
  return;
}


/* FUN_1000_1bc1 @ 1000:1bc1 */

void __cdecl16near FUN_1000_1bc1(void)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  int iStack_2;
  
  iStack_2 = *(int *)&DAT_187b_0002;
  *(undefined2 *)&DAT_187b_0002 = 0;
  *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4) = iStack_2;
  if ((in_DX == DAT_1000_1b52) || (*(int *)&DAT_187b_0002 != 0)) {
    FUN_1000_1c5b();
    iStack_2 = in_DX;
  }
  else {
    iVar2 = *(int *)0x0;
    *(int *)0x0 = *(int *)0x0 + iVar2;
    iVar2 = in_DX + iVar2;
    if (*(int *)&DAT_187b_0002 == 0) {
      *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4) = iStack_2;
    }
    else {
      *(int *)&DAT_187b_0002 = iStack_2;
    }
  }
  iVar2 = iStack_2 + *(int *)0x0;
  if (*(int *)&DAT_187b_0002 != 0) {
    return;
  }
  *(int *)0x0 = *(int *)0x0 + *(int *)0x0;
  *(int *)&DAT_187b_0002 = iStack_2;
  if (iVar2 == *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2)) {
    DAT_1000_1b56 = 0;
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2);
  DAT_1000_1b56 = *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_187b_0004;
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2) = uVar1;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 = DAT_1000_1b56;
  return;
}


/* FUN_1000_1c32 @ 1000:1c32 */

void __cdecl16near FUN_1000_1c32(void)

{
  undefined2 uVar1;
  
  uVar1 = s_Borland_C_____Copyright_1991_Bor_187b_0004._2_2_;
  DAT_1000_1b56 = s_Borland_C_____Copyright_1991_Bor_187b_0004._0_2_;
  if ((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004._2_2_ == (char *)s_Chris_Quest_187b_187b)
  {
    DAT_1000_1b56 = 0;
    return;
  }
  *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2) =
       s_Borland_C_____Copyright_1991_Bor_187b_0004._2_2_;
  *(undefined2 *)(char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 = DAT_1000_1b56;
  return;
}


/* FUN_1000_1c5b @ 1000:1c5b */

void __cdecl16near FUN_1000_1c5b(void)

{
  undefined2 uVar1;
  
  s_Borland_C_____Copyright_1991_Bor_187b_0004._0_2_ = DAT_1000_1b56;
  if (DAT_1000_1b56 == (char *)0x0) {
    DAT_1000_1b56 = (char *)s_Chris_Quest_187b_187b;
    s_Borland_C_____Copyright_1991_Bor_187b_0004._0_2_ = SUB42(s_Chris_Quest_187b_187b,0);
    s_Borland_C_____Copyright_1991_Bor_187b_0004._2_2_ = SUB42(s_Chris_Quest_187b_187b,0);
    return;
  }
  uVar1 = *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2);
  *(char **)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2) =
       (char *)s_Chris_Quest_187b_187b;
  *(char **)(char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 = (char *)s_Chris_Quest_187b_187b;
  s_Borland_C_____Copyright_1991_Bor_187b_0004[2] = (char)uVar1;
  s_Borland_C_____Copyright_1991_Bor_187b_0004[3] = SUB21(uVar1,1);
  return;
}


/* FUN_1000_1c92 @ 1000:1c92 */

void __cdecl16far FUN_1000_1c92(undefined2 param_1,int param_2)

{
  DAT_1000_1b58 = (char *)s_Chris_Quest_187b_187b;
  if (param_2 != 0) {
    if (param_2 == DAT_1000_1b54) {
      FUN_1000_1b5e();
    }
    else {
      FUN_1000_1bc1();
    }
  }
  return;
}


/* FUN_1000_1cbb @ 1000:1cbb */

undefined2 __cdecl16near FUN_1000_1cbb(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_2039(0,0);
  if ((uVar1 & 0xf) != 0) {
    FUN_1000_2039(0x10 - (uVar1 & 0xf),0);
  }
  uVar3 = FUN_1000_2039(in_AX << 4,in_AX >> 0xc);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == -1) {
    return 0;
  }
  DAT_1000_1b52 = uVar2;
  DAT_1000_1b54 = uVar2;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_187b_0002 = uVar2;
  return 4;
}


/* FUN_1000_1d1f @ 1000:1d1f */

undefined2 __cdecl16near FUN_1000_1d1f(void)

{
  undefined2 uVar1;
  uint in_AX;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = FUN_1000_2039(in_AX << 4,in_AX >> 0xc);
  iVar3 = (int)(uVar4 >> 0x10);
  if ((uint)uVar4 == 0xffff) {
    return 0;
  }
  if ((uVar4 & 0xf) != 0) {
    iVar2 = FUN_1000_2039(0x10 - ((uint)uVar4 & 0xf),0);
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  uVar1 = DAT_1000_1b54;
  DAT_1000_1b54 = iVar3;
  *(uint *)0x0 = in_AX;
  *(undefined2 *)&DAT_187b_0002 = uVar1;
  return 4;
}


/* FUN_1000_1d79 @ 1000:1d79 */

undefined2 __cdecl16near FUN_1000_1d79(void)

{
  int in_AX;
  int in_DX;
  int iVar1;
  
  DAT_187b_0000 = DAT_187b_0000 - in_AX;
  iVar1 = in_DX + DAT_187b_0000;
  *(int *)0x0 = in_AX;
  *(int *)&DAT_187b_0002 = in_DX;
  *(int *)&DAT_187b_0002 = iVar1;
  return 4;
}


/* FUN_1000_1d9c @ 1000:1d9c */

/* WARNING: Removing unreachable block (ram,0x00011e05) */

undefined2 __cdecl16far FUN_1000_1d9c(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1000_1b58 = (char *)s_Chris_Quest_187b_187b;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (0xffec < param_1) << 4,
                     (char)(param_1 + 0x13 >> 4));
    if (DAT_1000_1b52 == 0) {
      uVar3 = FUN_1000_1cbb();
    }
    else {
      iVar4 = DAT_1000_1b56;
      if (DAT_1000_1b56 != 0) {
        do {
          if (uVar2 <= *(uint *)0x0) {
            if (uVar2 < *(uint *)0x0) {
              uVar3 = FUN_1000_1d79();
              return uVar3;
            }
            FUN_1000_1c32();
            *(undefined2 *)&DAT_187b_0002 =
                 *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4);
            return 4;
          }
          piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2);
          iVar4 = *piVar1;
        } while (*piVar1 != DAT_1000_1b56);
      }
      uVar3 = FUN_1000_1d1f();
    }
  }
  return uVar3;
}


/* FUN_1000_1da6 @ 1000:1da6 */

uint __cdecl16far FUN_1000_1da6(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  DAT_1000_1b58 = (char *)s_Chris_Quest_187b_187b;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_2 + (0xffec < param_1);
    if ((CARRY2(param_2,(uint)(0xffec < param_1))) || ((uVar2 & 0xfff0) != 0)) {
      param_1 = 0;
    }
    else {
      uVar2 = CONCAT11((byte)(param_1 + 0x13 >> 0xc) | (char)uVar2 * '\x10',
                       (char)(param_1 + 0x13 >> 4));
      if (DAT_1000_1b52 == 0) {
        param_1 = FUN_1000_1cbb();
      }
      else {
        iVar3 = DAT_1000_1b56;
        if (DAT_1000_1b56 != 0) {
          do {
            if (uVar2 <= *(uint *)0x0) {
              if (uVar2 < *(uint *)0x0) {
                uVar2 = FUN_1000_1d79();
                return uVar2;
              }
              FUN_1000_1c32();
              *(undefined2 *)&DAT_187b_0002 =
                   *(undefined2 *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4);
              return 4;
            }
            piVar1 = (int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 2);
            iVar3 = *piVar1;
          } while (*piVar1 != DAT_1000_1b56);
        }
        param_1 = FUN_1000_1d1f();
      }
    }
  }
  return param_1;
}


/* FUN_1000_1e23 @ 1000:1e23 */

ulong __cdecl16near FUN_1000_1e23(void)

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
  uVar5 = FUN_1000_1da6(DAT_1000_1b5c,DAT_1000_1b5a);
  if (in_DX == 0) {
    return (ulong)uVar5;
  }
  uVar5 = *(int *)0x0 - 1;
  pcVar13 = (char *)s_Borland_C_____Copyright_1991_Bor_187b_0004;
  pcVar11 = (char *)s_Borland_C_____Copyright_1991_Bor_187b_0004;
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
  FUN_1000_1c92(iVar10,in_BX);
  return CONCAT22(in_DX,4);
}


/* FUN_1000_1e9f @ 1000:1e9f */

undefined4 __cdecl16near FUN_1000_1e9f(void)

{
  int in_AX;
  int in_CX;
  int iVar1;
  int in_BX;
  int iVar2;
  
  if (in_BX == DAT_1000_1b54) {
    *(int *)0x0 = in_AX;
    FUN_1000_1ffa(0,in_BX + in_AX);
    return CONCAT22(in_BX,4);
  }
  iVar2 = in_BX + in_AX;
  *(int *)0x0 = in_CX - in_AX;
  *(int *)&DAT_187b_0002 = in_BX;
  *(int *)0x0 = in_AX;
  iVar1 = in_BX + in_CX;
  if (*(int *)&DAT_187b_0002 == 0) {
    *(int *)((char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 4) = iVar2;
  }
  else {
    *(int *)&DAT_187b_0002 = iVar2;
  }
  FUN_1000_1c92();
  return CONCAT22(in_BX,4);
}


/* FUN_1000_1f03 @ 1000:1f03 */

undefined2 __cdecl16far FUN_1000_1f03(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  DAT_1000_1b58 = (char *)s_Chris_Quest_187b_187b;
  DAT_1000_1b5a = 0;
  DAT_1000_1b5c = param_3;
  if (param_2 == 0) {
    uVar2 = FUN_1000_1da6(param_3,0);
  }
  else if (param_3 == 0) {
    FUN_1000_1c92(0,param_2);
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT11((byte)(param_3 + 0x13 >> 0xc) | (0xffec < param_3) << 4,
                     (char)(param_3 + 0x13 >> 4));
    if (*(uint *)0x0 < uVar1) {
      uVar2 = FUN_1000_1e23();
    }
    else if (uVar1 < *(uint *)0x0) {
      uVar2 = FUN_1000_1e9f();
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


/* FUN_1000_1f84 @ 1000:1f84 */

undefined2 FUN_1000_1f84(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (param_2 - DAT_187b_007b) + 0x40U >> 6;
  if (uVar2 != DAT_187b_230a) {
    uVar2 = uVar2 * 0x40;
    if (DAT_187b_0091 < uVar2 + DAT_187b_007b) {
      uVar2 = DAT_187b_0091 - DAT_187b_007b;
    }
    iVar1 = FUN_1000_28df(DAT_187b_007b,uVar2);
    if (iVar1 != -1) {
      DAT_187b_008f = 0;
      DAT_187b_0091 = DAT_187b_007b + iVar1;
      return 0;
    }
    DAT_187b_230a = uVar2 >> 6;
  }
  DAT_187b_008d = param_2;
  DAT_187b_008b = param_1;
  return 1;
}


/* FUN_1000_1ffa @ 1000:1ffa */

undefined2 __cdecl16near FUN_1000_1ffa(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  FUN_1000_08dd();
  if (((!(bool)in_CF) && (FUN_1000_08dd(), (bool)in_CF || (bool)in_ZF)) &&
     (iVar1 = FUN_1000_1f84(param_1,param_2), iVar1 != 0)) {
    return 0;
  }
  return 0xffff;
}


/* FUN_1000_2039 @ 1000:2039 */

undefined4 __cdecl16near FUN_1000_2039(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  iVar4 = 0;
  uVar1 = FUN_1000_066a();
  iVar2 = uVar1 + DAT_187b_008b + param_1;
  uVar1 = iVar4 + (uint)CARRY2(uVar1,DAT_187b_008b) + param_2 +
          (uint)CARRY2(uVar1 + DAT_187b_008b,param_1);
  uVar6 = uVar1 < 0xf;
  uVar7 = uVar1 == 0xf;
  if ((int)uVar1 < 0xf) {
LAB_1000_206a:
    uVar5 = DAT_187b_008d;
    uVar3 = FUN_1000_068b();
    FUN_1000_08dd();
    if (((!(bool)uVar6) && (FUN_1000_08dd(), (bool)uVar6 || (bool)uVar7)) &&
       (iVar2 = FUN_1000_1f84(uVar3,uVar5), iVar2 != 0)) goto LAB_1000_20c3;
  }
  else if ((int)uVar1 < 0x10) {
    uVar6 = iVar2 != -1;
    uVar7 = iVar2 == -1;
    goto LAB_1000_206a;
  }
  uVar5 = 0xffff;
  uVar3 = 0xffff;
LAB_1000_20c3:
  return CONCAT22(uVar5,uVar3);
}


/* FUN_1000_20c7 @ 1000:20c7 */

undefined1 __cdecl16far FUN_1000_20c7(void)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (DAT_187b_230c == '\0') {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  else {
    DAT_187b_230c = '\0';
    uVar2 = DAT_187b_230d;
  }
  return uVar2;
}


/* FUN_1000_2123 @ 1000:2123 */

void __cdecl16far FUN_1000_2123(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = param_2 + -1 + DAT_187b_22bd;
  bVar1 = param_1 + -1 + DAT_187b_22bc;
  if ((((DAT_187b_22bd <= bVar2) && (bVar2 <= DAT_187b_22bf)) && (DAT_187b_22bc <= bVar1)) &&
     (bVar1 <= DAT_187b_22be)) {
    FUN_1000_188f();
  }
  return;
}


/* FUN_1000_216c @ 1000:216c */

undefined2 __cdecl16far
FUN_1000_216c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_1000_25e7(param_4,param_3,param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (param_3 - param_1) + 1;
    for (; param_2 <= param_4; param_2 = param_2 + 1) {
      iVar4 = param_5;
      uVar2 = param_6;
      uVar3 = FUN_1000_15c0(param_2,param_1);
      FUN_1000_25ab(iVar1,uVar3,iVar4,uVar2);
      param_5 = param_5 + iVar1 * 2;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* FUN_1000_21c2 @ 1000:21c2 */

undefined2 __cdecl16far
FUN_1000_21c2(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_3 - param_1) + 1;
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    uVar2 = FUN_1000_15c0(param_2,param_1);
    FUN_1000_25ab(iVar1,param_5,param_6,uVar2);
    param_5 = param_5 + iVar1 * 2;
  }
  return 1;
}


/* FUN_1000_2205 @ 1000:2205 */

void __cdecl16far FUN_1000_2205(byte param_1,undefined4 param_2)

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
      goto LAB_1000_2255;
    }
  }
  local_f = 0xca;
  local_e = 2;
LAB_1000_2255:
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
                            (char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 0x10) * 0x40 |
                      (uint)(in_AF & 1) * 0x10 |
                      (uint)((POPCOUNT((uint)&local_14 & 0xff) & 1U) == 0) * 4 |
                      (uint)((char *)((int)register0x00000010 + -2) <
                            (char *)s_Borland_C_____Copyright_1991_Bor_187b_0004 + 0xe),
                      (char *)s_Chris_Quest_187b_187b,(int)register0x00000010 + -2);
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
  FUN_1000_224b();
  return;
}


/* FUN_1000_224b @ 1000:224b */

void FUN_1000_224b(void)

{
  return;
}


/* FUN_1000_22a9 @ 1000:22a9 */

undefined2 __cdecl16far FUN_1000_22a9(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined2)uVar3;
  if ((bool)in_CF) {
    uVar2 = FUN_1000_06eb();
  }
  else if (param_2 == 0) {
    uVar2 = (int)((ulong)uVar3 >> 0x10);
  }
  return uVar2;
}


/* FUN_1000_22e4 @ 1000:22e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_22e4(code *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7,uint param_8)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined2 uVar2;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  undefined4 local_6;
  
  lVar1 = FUN_1000_484f(param_8 | 2,param_2,param_3);
  if (lVar1 == 0) {
    DAT_187b_007f = 2;
  }
  else {
    local_6 = FUN_1000_0291(param_4,param_5);
    if (local_6 == 0) {
      DAT_187b_007f = 8;
    }
    else {
      if (param_6 == 0 && param_7 == 0) {
        param_7 = _DAT_187b_2320;
        param_6 = DAT_187b_231e;
      }
      local_a = FUN_1000_0394(&local_e,unaff_SS,lVar1,param_6,param_7);
      if (local_a != 0) {
        (*DAT_187b_1fa0)(0x1000);
        (*param_1)(lVar1,local_6,local_a);
        FUN_1000_1c92(local_e,local_c);
        uVar2 = local_6._2_2_;
        FUN_1000_1c92((undefined2)local_6);
        return uVar2;
      }
      DAT_187b_007f = 8;
      FUN_1000_1c92(local_6);
    }
  }
  return 0xffff;
}


/* FUN_1000_23b3 @ 1000:23b3 */

undefined2 __cdecl16far
FUN_1000_23b3(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_6;
  int local_4;
  
  iVar1 = FUN_1000_25e7(param_4,param_3,param_2,param_1);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_1000_25e7(param_6 + (param_4 - param_2),param_5 + (param_3 - param_1),param_6,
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
    uVar2 = FUN_1000_15c0(param_6 + (iVar1 - param_2),param_5);
    uVar3 = FUN_1000_15c0(iVar1,param_1);
    FUN_1000_25ab((param_3 - param_1) + 1,uVar3,uVar2);
  }
  return 1;
}


/* FUN_1000_2450 @ 1000:2450 */

void __cdecl16far FUN_1000_2450(undefined1 param_1)

{
  undefined2 unaff_SS;
  
  FUN_1000_1708(0,0,1,&param_1,unaff_SS);
  return;
}


/* thunk_FUN_1000_1a96 @ 1000:2465 */

void thunk_FUN_1000_1a96(void)

{
                    /* WARNING: Could not recover jumptable at 0x00012465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_187b_25dc)();
  return;
}


/* FUN_1000_2475 @ 1000:2475 */

undefined2 FUN_1000_2475(uint param_1)

{
  char cVar1;
  
  cVar1 = (char)((param_1 >> 1) / (uint)DAT_187b_22c4);
  return CONCAT11(cVar1,(char)(param_1 >> 1) - cVar1 * DAT_187b_22c4);
}


/* FUN_1000_24ad @ 1000:24ad */

void FUN_1000_24ad(int *param_1,int *param_2)

{
  byte bVar1;
  int extraout_DX;
  char cVar3;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 != *param_1) {
    FUN_1000_188f();
    *param_1 = extraout_DX;
    iVar2 = extraout_DX;
  }
  cVar3 = (char)((uint)iVar2 >> 8);
  bVar1 = (char)iVar2 + 1;
  iVar2 = CONCAT11(cVar3,bVar1);
  if (DAT_187b_22c4 <= bVar1) {
    iVar2 = (uint)(byte)(cVar3 + 1) << 8;
  }
  *param_2 = iVar2;
  return;
}


/* FUN_1000_24e1 @ 1000:24e1 */

void FUN_1000_24e1(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  bool bVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = FUN_1000_2b10();
  bVar2 = param_3._2_2_ == DAT_187b_22c9;
  if (bVar2) {
    local_4 = FUN_1000_2475((undefined2 *)param_3,param_3._2_2_);
  }
  bVar3 = param_2._2_2_ == DAT_187b_22c9;
  if (bVar3) {
    local_6 = FUN_1000_2475((undefined2 *)param_2,param_2._2_2_);
  }
  while (param_1 != 0) {
    if (bVar3) {
      FUN_1000_24ad(&local_8,unaff_SS,&local_6,unaff_SS);
      uVar1 = FUN_1000_188f();
    }
    else {
      uVar1 = *param_2;
      param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    }
    if (bVar2) {
      FUN_1000_24ad(&local_8,unaff_SS,&local_4,unaff_SS);
      FUN_1000_188f();
      param_1 = param_1 + -1;
    }
    else {
      *param_3 = uVar1;
      param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
      param_1 = param_1 + -1;
    }
  }
  FUN_1000_188f();
  return;
}


/* FUN_1000_25ab @ 1000:25ab */

void FUN_1000_25ab(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5)

{
  if ((DAT_187b_22c5 == '\0') && (DAT_187b_22cb != 0)) {
    FUN_1000_15e5(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_1000_24e1(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


/* FUN_1000_25e7 @ 1000:25e7 */

undefined2 FUN_1000_25e7(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  
  if ((((DAT_187b_22c4 < param_4) || (DAT_187b_22c4 < param_2)) || ((int)param_2 < (int)param_4)) ||
     (((DAT_187b_22c3 < param_3 || (DAT_187b_22c3 < param_1)) || ((int)param_1 < (int)param_3)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1000_262a @ 1000:262a */

void FUN_1000_262a(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = CONCAT11(DAT_187b_22c0,0x20);
  for (; param_2 <= param_1; param_2 = param_2 + 1) {
    *param_3 = uVar1;
    param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)param_3 + 1);
  }
  return;
}


/* FUN_1000_264c @ 1000:264c */

void FUN_1000_264c(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6)

{
  byte bVar1;
  byte bVar2;
  undefined2 unaff_SS;
  undefined1 local_a2 [160];
  
  if (((DAT_187b_22c5 == '\0') && (DAT_187b_22cb != 0)) && (param_1 == '\x01')) {
    param_5 = param_5 + '\x01';
    bVar1 = param_4 + 1;
    param_3 = param_3 + '\x01';
    bVar2 = param_2 + 1;
    if (param_6 == '\x06') {
      FUN_1000_23b3(param_5,bVar1 + 1,param_3,bVar2,param_5,bVar1);
      FUN_1000_216c(param_5,bVar2,param_5,bVar2,local_a2);
      FUN_1000_262a(param_3,param_5,local_a2,unaff_SS);
    }
    else {
      FUN_1000_23b3(param_5,bVar1,param_3,bVar2 - 1,param_5,bVar1 + 1);
      FUN_1000_216c(param_5,bVar1,param_5,bVar1,local_a2);
      FUN_1000_262a(param_3,param_5,local_a2,unaff_SS);
      bVar2 = bVar1;
    }
    FUN_1000_21c2(param_5,bVar2,param_3,bVar2,local_a2);
  }
  else {
    FUN_1000_188f();
  }
  return;
}


/* FUN_1000_28df @ 1000:28df */

undefined2 __cdecl16far FUN_1000_28df(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_06eb(uVar2);
  }
  else {
    param_2 = 0xffff;
  }
  return param_2;
}


/* FUN_1000_2a19 @ 1000:2a19 */

undefined2 __cdecl16far
FUN_1000_2a19(int param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2957;
  }
  else {
    if (param_1 != 2) {
      DAT_187b_007f = 0x13;
      return 0xffff;
    }
    uVar1 = 0x4a12;
  }
  uVar1 = FUN_1000_22e4(uVar1,param_2,param_3,&param_4);
  return uVar1;
}


/* FUN_1000_2a66 @ 1000:2a66 */

undefined2 __cdecl16far
FUN_1000_2a66(int param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2957;
  }
  else {
    if (param_1 != 2) {
      DAT_187b_007f = 0x13;
      return 0xffff;
    }
    uVar1 = 0x4a12;
  }
  uVar1 = FUN_1000_22e4(uVar1,param_2,param_3,&param_4);
  return uVar1;
}


/* FUN_1000_2ab9 @ 1000:2ab9 */

void __cdecl16far FUN_1000_2ab9(char *param_1)

{
  char cVar1;
  
  FUN_1000_08fe((undefined1 *)&DAT_187b_22bc,(char *)s_Chris_Quest_187b_187b,(char *)param_1,
                param_1._2_2_);
  *param_1 = *param_1 + '\x01';
  ((char *)param_1)[1] = ((char *)param_1)[1] + '\x01';
  ((char *)param_1)[2] = ((char *)param_1)[2] + '\x01';
  ((char *)param_1)[3] = ((char *)param_1)[3] + '\x01';
  cVar1 = FUN_1000_2b1a();
  ((char *)param_1)[9] = cVar1;
  cVar1 = FUN_1000_2b29();
  ((char *)param_1)[10] = cVar1;
  return;
}


/* FUN_1000_2b10 @ 1000:2b10 */

undefined2 __cdecl16near FUN_1000_2b10(void)

{
  undefined2 extraout_DX;
  
  FUN_1000_188f();
  return extraout_DX;
}


/* FUN_1000_2b1a @ 1000:2b1a */

int __cdecl16far FUN_1000_2b1a(void)

{
  byte bVar1;
  
  bVar1 = FUN_1000_2b10();
  return ((uint)bVar1 - (uint)DAT_187b_22bc) + 1;
}


/* FUN_1000_2b29 @ 1000:2b29 */

int __cdecl16far FUN_1000_2b29(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_2b10();
  return ((uVar1 >> 8) - (uint)DAT_187b_22bd) + 1;
}


/* FUN_1000_2b3c @ 1000:2b3c */

uint __cdecl16far FUN_1000_2b3c(byte *param_1)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar6 = (byte *)param_1;
  uVar3 = 0;
  do {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while ((*(byte *)(bVar5 + 0x1e9f) & 1) != 0);
  bVar2 = false;
  if (bVar5 != 0x2b) {
    if (bVar5 != 0x2d) goto LAB_1000_2b6d;
    bVar2 = true;
  }
  do {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
LAB_1000_2b6d:
    if ((0x39 < bVar5) || (bVar5 < 0x30)) goto LAB_1000_2ba1;
    uVar1 = (ulong)uVar3;
    uVar4 = (uint)(uVar1 * 10);
    uVar3 = uVar4 + (byte)(bVar5 - 0x30);
  } while ((char)((char)(uVar1 * 10 >> 0x10) + CARRY2(uVar4,(uint)(byte)(bVar5 - 0x30))) == '\0');
  while( true ) {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    if ((0x39 < bVar5) || (bVar5 < 0x30)) break;
    uVar3 = uVar3 * 10 + (uint)(byte)(bVar5 - 0x30);
  }
LAB_1000_2ba1:
  if (bVar2) {
    uVar3 = -uVar3;
  }
  return uVar3;
}


/* FUN_1000_2bb1 @ 1000:2bb1 */

void __cdecl16far FUN_1000_2bb1(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_2b3c(param_1,param_2);
  return;
}


/* FUN_1000_2bc2 @ 1000:2bc2 */

undefined2 __cdecl16far FUN_1000_2bc2(void)

{
  code *pcVar1;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_06eb();
  }
  return in_stack_0000000a;
}


/* FUN_1000_2bdf @ 1000:2bdf */

void __cdecl16far FUN_1000_2bdf(uint param_1)

{
  if (param_1 < DAT_187b_213c) {
    *(undefined2 *)(param_1 * 2 + 0x213e) = 0;
    FUN_1000_2c07(param_1);
  }
  else {
    FUN_1000_06eb(6);
  }
  return;
}


/* FUN_1000_2c07 @ 1000:2c07 */

undefined2 __cdecl16far FUN_1000_2c07(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_06eb();
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x213e) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_2c25 @ 1000:2c25 */

/* WARNING: Removing unreachable block (ram,0x00012c89) */

undefined2 __cdecl16far FUN_1000_2c25(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_187b_213c) {
    bVar2 = false;
    if ((*(uint *)(param_1 * 2 + 0x213e) & 0x200) != 0) {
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
  uVar6 = FUN_1000_06eb(uVar6);
  return uVar6;
}


/* FUN_1000_2c9c @ 1000:2c9c */

undefined2 __cdecl16far FUN_1000_2c9c(int *param_1)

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
      if ((*param_1 < 0) && (iVar1 = FUN_1000_2d47(piVar2,uVar4), iVar1 != 0)) {
        return 0xffff;
      }
      if ((piVar2[1] & 4U) != 0) {
        FUN_1000_1c92(piVar2[4],piVar2[5]);
      }
    }
    if (-1 < (char)piVar2[2]) {
      uVar3 = FUN_1000_2bdf((int)(char)piVar2[2]);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *param_1 = 0;
    *(undefined1 *)(piVar2 + 2) = 0xff;
    if (piVar2[8] != 0) {
      uVar5 = FUN_1000_0812(piVar2[8],0,0,0,0);
      FUN_1000_10d2(uVar5);
      piVar2[8] = 0;
    }
  }
  return uVar3;
}


/* FUN_1000_2d47 @ 1000:2d47 */

undefined2 __cdecl16far FUN_1000_2d47(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_2ef1();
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
      iVar3 = FUN_1000_4335((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_2e14 @ 1000:2e14 */

undefined1 * __cdecl16far FUN_1000_2e14(undefined1 *param_1,int param_2,int param_3,int *param_4)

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
      uVar3 = FUN_1000_33b1(piVar4,uVar5);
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


/* FUN_1000_2eb0 @ 1000:2eb0 */

undefined2 __cdecl16far FUN_1000_2eb0(void)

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
  uVar3 = FUN_1000_06eb(uVar3);
  return uVar3;
}


/* FUN_1000_2ef1 @ 1000:2ef1 */

int __cdecl16far FUN_1000_2ef1(void)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  iVar2 = 0;
  local_6 = 0x1fac;
  iVar1 = DAT_187b_213c;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_2d47(local_6,(char *)s_Chris_Quest_187b_187b);
      iVar2 = iVar2 + 1;
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return iVar2;
}


/* FUN_1000_2f33 @ 1000:2f33 */

uint FUN_1000_2f33(undefined2 *param_1,uint *param_2,char *param_3)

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
      uVar4 = uVar4 | DAT_187b_2166 & 0xc000;
      if ((DAT_187b_2166 & 0x8000) == 0) goto LAB_1000_2fcf;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1000_2fcf:
  DAT_187b_1fa6 = 0x1000;
  DAT_187b_1fa4 = 0x44c0;
  *param_2 = uVar4;
  *param_1 = uVar6;
  return uVar5;
}


/* FUN_1000_2fef @ 1000:2fef */

undefined4
FUN_1000_2fef(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_2f33(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_303d:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_35c7(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_303d;
    }
    iVar2 = FUN_1000_0736((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_3ca8(iVar3,uVar4,0,0,(*(uint *)(iVar3 + 2) & 0x200) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_30b8;
    }
    FUN_1000_2c9c(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_30b8:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_30be @ 1000:30be */

undefined4 __cdecl16near FUN_1000_30be(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  char *pcStack_4;
  
  local_6 = 0x1fac;
  pcStack_4 = (char *)s_Chris_Quest_187b_187b;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_187b_213c * 0x14 + 0x1facU;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    pcStack_4 = (char *)0x0;
    local_6 = 0;
  }
  return CONCAT22(pcStack_4,local_6);
}


/* FUN_1000_3108 @ 1000:3108 */

undefined2 __cdecl16far
FUN_1000_3108(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_30be();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_2fef(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_313d @ 1000:313d */

void __cdecl16far
FUN_1000_313d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined1 param_5)

{
  FUN_1000_1102(&param_5,param_3,param_4,param_1,param_2,0x39bb);
  return;
}


/* FUN_1000_3159 @ 1000:3159 */

uint __cdecl16far FUN_1000_3159(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  if (((int)param_1 == 0 && param_1._2_2_ == 0) ||
     (iVar1 = FUN_1000_427d((int)param_1,param_1._2_2_), iVar1 == 0)) {
    return 0;
  }
  iVar2 = FUN_1000_39bb(param_2,param_3,iVar1,(int)param_1,param_1._2_2_);
  if (iVar2 == 0) {
    return 0xffff;
  }
  return (uint)*(byte *)((int)param_1 + iVar1 + -1);
}


/* FUN_1000_31a1 @ 1000:31a1 */

int FUN_1000_31a1(uint *param_1)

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


/* FUN_1000_3223 @ 1000:3223 */

undefined2 __cdecl16far FUN_1000_3223(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_2d47((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_31a1((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[4];
    ((int *)param_1)[7] = ((int *)param_1)[5];
    ((int *)param_1)[6] = iVar1;
    iVar4 = FUN_1000_07e9((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_32a3 @ 1000:32a3 */

int __cdecl16far FUN_1000_32a3(int *param_1)

{
  int iVar1;
  int in_DX;
  int *piVar2;
  undefined2 uVar3;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_6 = FUN_1000_10ba((int)(char)piVar2[2]);
  if ((in_DX != -1) || (local_6 != -1)) {
    if (*param_1 < 0) {
      iVar1 = FUN_1000_31a1(piVar2,uVar3);
      local_6 = local_6 + iVar1;
    }
    else {
      iVar1 = FUN_1000_31a1(piVar2,uVar3);
      local_6 = local_6 - iVar1;
    }
  }
  return local_6;
}


/* FUN_1000_32fb @ 1000:32fb */

void __cdecl16near FUN_1000_32fb(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x1fac;
  iVar1 = 0x14;
  while (iVar1 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_2d47(local_6,(char *)s_Chris_Quest_187b_187b);
    }
    local_6 = local_6 + 0x14;
    iVar1 = iVar1 + -1;
  }
  return;
}


/* FUN_1000_3339 @ 1000:3339 */

undefined2 FUN_1000_3339(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 0x200U) != 0) {
    FUN_1000_32fb();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_3bba((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_33b1 @ 1000:33b1 */

void __cdecl16far FUN_1000_33b1(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_33c9((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_33c9 @ 1000:33c9 */

uint __cdecl16far FUN_1000_33c9(int *param_1)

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
LAB_1000_3476:
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((((int *)param_1)[1] & 0x200U) != 0) {
          FUN_1000_32fb();
        }
        iVar3 = FUN_1000_3bba((int)(char)((int *)param_1)[2],(undefined1 *)&DAT_187b_2690,
                              (char *)s_Chris_Quest_187b_187b,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_2c25((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          goto LAB_1000_3476;
        }
      } while ((DAT_187b_2690 == 0xd) && ((((int *)param_1)[1] & 0x40U) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_187b_2690;
      goto LAB_1000_34b2;
    }
    iVar3 = FUN_1000_3339((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
  }
  *param_1 = *param_1 + -1;
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_34b2:
  return (uint)bVar2;
}


/* FUN_1000_34c3 @ 1000:34c3 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl16far FUN_1000_34c3(char *param_1)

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
      iVar10 = (int)((ulong)_DAT_187b_231e >> 0x10);
      local_6 = (undefined4 *)_DAT_187b_231e;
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


/* FUN_1000_3533 @ 1000:3533 */

undefined2 * __cdecl16far FUN_1000_3533(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_3557 @ 1000:3557 */

void __cdecl16far FUN_1000_3557(undefined2 *param_1,uint param_2,undefined1 param_3)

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


/* FUN_1000_357b @ 1000:357b */

undefined2 __cdecl16far
FUN_1000_357b(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4)

{
  FUN_1000_3557(param_1,param_2,param_4,param_3);
  return param_1;
}


/* FUN_1000_359a @ 1000:359a */

void FUN_1000_359a(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_06eb();
  }
  return;
}


/* FUN_1000_35b5 @ 1000:35b5 */

void FUN_1000_35b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_35c7 @ 1000:35c7 */

int __cdecl16far FUN_1000_35c7(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_187b_2166 & 0xc000;
  }
  local_4 = FUN_1000_2bc2(param_1,param_2,0);
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_187b_2168;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_06eb(1);
    }
    if (local_4 == 0xffff) {
      if (DAT_187b_216a != 2) {
        iVar2 = DAT_187b_216a;
LAB_1000_3623:
        iVar2 = FUN_1000_06eb(iVar2);
        return iVar2;
      }
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        iVar2 = FUN_1000_359a(local_4,param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_1000_36fb;
      }
      iVar2 = FUN_1000_359a(0,param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_1000_2c07(iVar2);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar2 = 0x50;
      goto LAB_1000_3623;
    }
  }
  iVar2 = FUN_1000_3736(param_1,param_2,param_3);
  if (-1 < iVar2) {
    bVar1 = FUN_1000_22a9(iVar2,0);
    if ((bVar1 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_35b5(iVar2);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar3 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar3 != 0) {
        FUN_1000_22a9(iVar2,1,bVar1 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_2bc2(param_1,param_2,1,1);
    }
  }
LAB_1000_36fb:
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
    *(uint *)(iVar2 * 2 + 0x213e) = param_3 & 0xf8ff | uVar3 | uVar4;
  }
  return iVar2;
}


/* FUN_1000_3736 @ 1000:3736 */

int __cdecl16far FUN_1000_3736(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_06eb(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x213e) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_3785 @ 1000:3785 */

void __cdecl16far FUN_1000_3785(undefined2 param_1,undefined2 param_2)

{
  char *local_6;
  char *local_4;
  
  if ((DAT_187b_007f < DAT_187b_23b6) && (-1 < DAT_187b_007f)) {
    local_4 = (char *)*(undefined2 *)(DAT_187b_007f * 4 + 0x2324);
    local_6 = (char *)*(undefined2 *)(DAT_187b_007f * 4 + 0x2322);
  }
  else {
    local_4 = (char *)s_Chris_Quest_187b_187b;
    local_6 = (char *)s_Unknown_error_187b_25b0;
  }
  FUN_1000_313d(0x1fd4,(char *)s_Chris_Quest_187b_187b,(char *)s__s___s_187b_25be,
                (char *)s_Chris_Quest_187b_187b,param_1,param_2,local_6,local_4);
  return;
}


/* FUN_1000_37dd @ 1000:37dd */

void __cdecl16far FUN_1000_37dd(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_1102(&param_3,param_1,param_2,0x1fc0,(char *)s_Chris_Quest_187b_187b,0x39bb);
  return;
}


/* FUN_1000_37f8 @ 1000:37f8 */

void __cdecl16far FUN_1000_37f8(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_3814((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_3814 @ 1000:3814 */

uint __cdecl16far FUN_1000_3814(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_187b_2692 = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_187b_2692;
    if (((piVar3[1] & 8U) == 0) || ((DAT_187b_2692 != 10 && (DAT_187b_2692 != 0xd))))
    goto LAB_1000_399f;
    iVar2 = FUN_1000_2d47(piVar3,uVar4);
joined_r0x0001386d:
    if (iVar2 == 0) {
LAB_1000_399f:
      return (uint)DAT_187b_2692;
    }
  }
  else {
    if (((piVar3[1] & 0x90U) == 0) && ((piVar3[1] & 2U) != 0)) {
      piVar3[1] = piVar3[1] | 0x100;
      if (piVar3[3] != 0) {
        if ((*param_2 != 0) && (iVar2 = FUN_1000_2d47(piVar3,uVar4), iVar2 != 0)) {
          return 0xffff;
        }
        *param_2 = -piVar3[3];
        iVar2 = piVar3[7];
        pbVar1 = (byte *)piVar3[6];
        piVar3[6] = piVar3[6] + 1;
        *pbVar1 = DAT_187b_2692;
        if (((piVar3[1] & 8U) == 0) || ((DAT_187b_2692 != 10 && (DAT_187b_2692 != 0xd))))
        goto LAB_1000_399f;
        iVar2 = FUN_1000_2d47(piVar3,uVar4);
        goto joined_r0x0001386d;
      }
      if ((*(uint *)((char)piVar3[2] * 2 + 0x213e) & 0x800) != 0) {
        FUN_1000_07e9((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_187b_2692 != 10) || ((piVar3[1] & 0x40U) != 0)) ||
           (iVar2 = FUN_1000_4484((int)(char)piVar3[2],0x25c6,(char *)s_Chris_Quest_187b_187b,1),
           iVar2 == 1)) &&
          (iVar2 = FUN_1000_4484((int)(char)piVar3[2],(undefined1 *)&DAT_187b_2692,
                                 (char *)s_Chris_Quest_187b_187b,1), iVar2 == 1)) ||
         ((piVar3[1] & 0x200U) != 0)) goto LAB_1000_399f;
    }
    piVar3[1] = piVar3[1] | 0x10;
  }
  return 0xffff;
}


/* FUN_1000_39a7 @ 1000:39a7 */

void __cdecl16far FUN_1000_39a7(undefined2 param_1)

{
  FUN_1000_3814(param_1,0x1fc0,(char *)s_Chris_Quest_187b_187b);
  return;
}


/* FUN_1000_39bb @ 1000:39bb */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_39bb(int *param_1,uint param_2,byte *param_3)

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
            uVar5 = FUN_1000_37f8(*param_3,piVar7,uVar8);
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
      uVar6 = FUN_1000_4335((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(uint *)((char)piVar7[2] * 2 + 0x213e) & 0x800) != 0) {
        FUN_1000_07e9((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_4484((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_2d47(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_3533(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_2d47(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(uint *)((char)piVar7[2] * 2 + 0x213e) & 0x800) != 0) {
        FUN_1000_07e9((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_4484((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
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
      iVar4 = FUN_1000_3814((int)(char)*pbVar3,piVar7,uVar8);
      uVar6 = uVar6 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_3bba @ 1000:3bba */

int __cdecl16far FUN_1000_3bba(uint param_1,char *param_2,int param_3)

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
  
  if (param_1 < DAT_187b_213c) {
    if ((param_3 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x213e) & 0x200) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_091a(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(uint *)(param_1 * 2 + 0x213e) & 0x4000) == 0)) {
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
              FUN_1000_07e9(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x213e);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_3c82;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_3c58;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_091a(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_3c58:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_3c82:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_06eb(6);
  }
  return iVar5;
}


/* FUN_1000_3c8b @ 1000:3c8b */

undefined2 __cdecl16far FUN_1000_3c8b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_06eb(uVar2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_3ca8 @ 1000:3ca8 */

undefined2 __cdecl16far FUN_1000_3ca8(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if ((((int *)piVar3[9] == piVar3) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_187b_25ca == 0) && (piVar3 == (int *)0x1fc0)) {
      DAT_187b_25ca = 1;
    }
    else if ((DAT_187b_25c8 == 0) && (piVar3 == (int *)0x1fac)) {
      DAT_187b_25c8 = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_3223(piVar3,iVar4,0,0,1);
    }
    if ((piVar3[1] & 4U) != 0) {
      FUN_1000_1c92(piVar3[4],piVar3[5]);
    }
    piVar3[1] = piVar3[1] & 0xfff3;
    piVar3[3] = 0;
    iVar2 = (int)piVar3 + 5;
    piVar3[5] = iVar4;
    piVar3[4] = iVar2;
    piVar3[7] = iVar4;
    piVar3[6] = iVar2;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_187b_1fa2 = 0x1000;
      DAT_187b_1fa0 = 0x44fd;
      if (param_2 == 0 && param_3 == 0) {
        param_2 = FUN_1000_1d9c(param_5);
        if (param_2 == 0 && iVar2 == 0) goto LAB_1000_3cca;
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
LAB_1000_3cca:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_3dc3 @ 1000:3dc3 */

void FUN_1000_3dc3(uint param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((int)param_4 != 0 || param_4._2_2_ != 0) {
    uVar1 = FUN_1000_427d(param_2,param_3);
    if (uVar1 < param_1) {
      FUN_1000_4213((int)param_4,param_4._2_2_,param_2,param_3);
    }
    else {
      FUN_1000_429c((int)param_4,param_4._2_2_,param_2,param_3,param_1);
      *(undefined1 *)((int)param_4 + param_1) = 0;
    }
  }
  return;
}


/* FUN_1000_3e1a @ 1000:3e1a */

undefined2 FUN_1000_3e1a(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + -1) == '.') {
    param_1 = (char *)CONCAT22(uVar3,(int)param_1 + -1);
  }
  param_1 = (char *)CONCAT22(param_1._2_2_,(char *)((int)(char *)param_1 + -1));
  iVar1 = 4;
  piVar2 = (int *)0x3e6a;
  do {
    if (*piVar2 == (int)*param_1) {
                    /* WARNING: Could not recover jumptable at 0x00013e4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)piVar2[4])();
      return uVar3;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


/* FUN_1000_3e7a @ 1000:3e7a */

void FUN_1000_3e7a(undefined2 param_1,char *param_2,undefined1 *param_3,undefined1 *param_4,
                  undefined1 *param_5,undefined1 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined1 local_5a [82];
  int local_8;
  char *local_6;
  undefined2 uVar5;
  
  if ((undefined1 *)param_3 != (undefined1 *)0x0 || param_3._2_2_ != 0) {
    *param_3 = 0;
  }
  if ((undefined1 *)param_4 != (undefined1 *)0x0 || param_4._2_2_ != 0) {
    *param_4 = 0;
  }
  if ((undefined1 *)param_5 != (undefined1 *)0x0 || param_5._2_2_ != 0) {
    *param_5 = 0;
  }
  if ((undefined1 *)param_6 != (undefined1 *)0x0 || param_6._2_2_ != 0) {
    *param_6 = 0;
  }
  _local_6 = (char *)CONCAT22(unaff_SS,local_5a);
  while( true ) {
    pcVar3 = (char *)param_2;
    if (*param_2 != ' ') break;
    param_2 = (char *)CONCAT22(param_2._2_2_,pcVar3 + 1);
  }
  iVar2 = FUN_1000_427d(pcVar3,param_2._2_2_);
  if (0x50 < iVar2) {
    iVar2 = 0x50;
  }
  *_local_6 = 0;
  puVar1 = local_6 + 1;
  uVar5 = (undefined2)((ulong)_local_6 >> 0x10);
  local_6 = puVar1;
  FUN_1000_429c(puVar1,uVar5,pcVar3,param_2._2_2_,iVar2);
  _local_6 = (char *)CONCAT22(uVar5,local_6 + iVar2);
  *_local_6 = '\0';
  do {
    uVar5 = (undefined2)((ulong)_local_6 >> 0x10);
    _local_6 = (char *)CONCAT22(uVar5,local_6 + -1);
    local_8 = (int)*_local_6;
    iVar2 = 7;
    piVar4 = (int *)0x4054;
    do {
      if (*piVar4 == local_8) {
                    /* WARNING: Could not recover jumptable at 0x00013f39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar4[7])();
        return;
      }
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  } while( true );
}


/* FUN_1000_409a @ 1000:409a */

int FUN_1000_409a(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_3533(*param_1,((int *)param_1)[1],param_3,param_4,param_2);
  *param_1 = *param_1 + param_2;
  *(undefined1 *)*param_1 = 0;
  return param_2;
}


/* FUN_1000_40da @ 1000:40da */

void __cdecl16far
FUN_1000_40da(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  *param_1 = 0;
  FUN_1000_1102(&param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_40fc @ 1000:40fc */

void __cdecl16far
FUN_1000_40fc(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = 0;
  FUN_1000_1102(param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_411d @ 1000:411d */

uint __cdecl16near FUN_1000_411d(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = ((int *)param_1)[1];
  pbVar2 = (byte *)*param_1;
  *param_1 = *param_1 + 1;
  if (*pbVar2 == 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (uint)*pbVar2;
  }
  return uVar3;
}


/* FUN_1000_4145 @ 1000:4145 */

void __cdecl16near FUN_1000_4145(undefined2 param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  return;
}


/* FUN_1000_4150 @ 1000:4150 */

void __cdecl16far
FUN_1000_4150(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_0949(0x411d,0x4145,&param_1);
  return;
}


/* FUN_1000_4173 @ 1000:4173 */

void __cdecl16far
FUN_1000_4173(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  FUN_1000_0949(0x411d,0x4145,&param_1);
  return;
}


/* FUN_1000_4197 @ 1000:4197 */

char * __cdecl16far FUN_1000_4197(char *param_1,char *param_2)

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


/* FUN_1000_41d6 @ 1000:41d6 */

char * __cdecl16far FUN_1000_41d6(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)param_1;
  if (((ulong)param_1 & 1) == 0) goto LAB_1000_41f1;
  pcVar4 = pcVar4 + 1;
  cVar3 = *param_1;
  while (cVar3 != param_2) {
    if (cVar3 == '\0') {
      return (char *)0x0;
    }
LAB_1000_41f1:
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 2;
    cVar2 = (char)*(undefined2 *)pcVar1;
    if (cVar2 == param_2) goto LAB_1000_420a;
    cVar3 = (char)((uint)*(undefined2 *)pcVar1 >> 8);
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  pcVar4 = pcVar4 + 1;
LAB_1000_420a:
  return pcVar4 + -2;
}


/* FUN_1000_4213 @ 1000:4213 */

char * __cdecl16far FUN_1000_4213(char *param_1,char *param_2)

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


/* FUN_1000_423c @ 1000:423c */

int __cdecl16far FUN_1000_423c(byte *param_1,byte *param_2)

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
      if (bVar2 == 0) goto LAB_1000_4275;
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
LAB_1000_4275:
  return uVar4 - uVar5;
}


/* FUN_1000_427d @ 1000:427d */

int __cdecl16far FUN_1000_427d(char *param_1)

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


/* FUN_1000_429c @ 1000:429c */

char * __cdecl16far FUN_1000_429c(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  iVar3 = param_3;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar5 = (char *)param_1;
  for (param_3 = param_3 - iVar3; param_3 != 0; param_3 = param_3 + -1) {
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = *pcVar1;
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar1 = '\0';
  }
  return (char *)param_1;
}


/* FUN_1000_42cd @ 1000:42cd */

int __cdecl16far FUN_1000_42cd(byte *param_1,byte *param_2,int param_3)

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
      if (param_3 == 0) goto LAB_1000_430a;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
      bVar3 = *pbVar7;
      uVar5 = (uint)bVar3;
      uVar4 = (uint)bVar2;
      if (bVar2 == 0) goto LAB_1000_430a;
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
LAB_1000_430a:
  return uVar4 - uVar5;
}


/* FUN_1000_4311 @ 1000:4311 */

char * __cdecl16far FUN_1000_4311(char *param_1)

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
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar3 = cVar1 + -0x20;
    }
  }
  return (char *)param_1;
}


/* FUN_1000_4335 @ 1000:4335 */

int __cdecl16far FUN_1000_4335(uint param_1,char *param_2,undefined2 param_3,int param_4)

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
  
  if (param_1 < DAT_187b_213c) {
    if (param_4 + 1U < 2) {
      iVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 * 2 + 0x213e) & 0x800) != 0) {
        FUN_1000_07e9(param_1,0,0,2);
      }
      if ((*(uint *)(param_1 * 2 + 0x213e) & 0x4000) == 0) {
        iVar4 = FUN_1000_4484(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x213e);
        *puVar1 = *puVar1 & 0xfdff;
        local_e = (char *)CONCAT22(param_3,param_2);
        local_8 = param_4;
        do {
          _local_6 = (char *)CONCAT22(unaff_SS,local_90);
          do {
            pcVar3 = local_e;
            if (local_8 == 0) {
              iVar4 = (int)local_6 - (int)local_90;
              if ((iVar4 == 0) || (iVar5 = FUN_1000_4484(param_1,local_90), iVar5 == iVar4)) {
                return param_4;
              }
              if (iVar5 != -1) goto LAB_1000_4475;
              goto LAB_1000_4423;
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
          iVar5 = FUN_1000_4484(param_1,local_90);
        } while (iVar5 == iVar4);
        if (iVar5 == -1) {
LAB_1000_4423:
          iVar4 = -1;
        }
        else {
          param_4 = param_4 - local_8;
LAB_1000_4475:
          iVar4 = (param_4 + iVar5) - iVar4;
        }
      }
    }
  }
  else {
    iVar4 = FUN_1000_06eb(6);
  }
  return iVar4;
}


/* FUN_1000_4484 @ 1000:4484 */

undefined2 __cdecl16far FUN_1000_4484(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  char *pcVar5;
  
  bVar3 = false;
  if ((*(uint *)(param_1 * 2 + 0x213e) & 1) == 0) {
    pcVar5 = (char *)s_Chris_Quest_187b_187b;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    if (!bVar3) {
      puVar1 = (uint *)(param_1 * 2 + 0x213e);
      *puVar1 = *puVar1 | 0x1000;
      return uVar4;
    }
  }
  else {
    uVar4 = 5;
  }
  uVar4 = FUN_1000_06eb(uVar4);
  return uVar4;
}


/* FUN_1000_44c0 @ 1000:44c0 */

void __cdecl16far FUN_1000_44c0(void)

{
  uint uVar1;
  int local_6;
  
  uVar1 = 0;
  local_6 = 0x1fac;
  if (DAT_187b_213c != 0) {
    do {
      if ((*(uint *)(local_6 + 2) & 3) != 0) {
        FUN_1000_2c9c(local_6,(char *)s_Chris_Quest_187b_187b);
      }
      local_6 = local_6 + 0x14;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_187b_213c);
  }
  return;
}


/* FUN_1000_44fd @ 1000:44fd */

void __cdecl16far FUN_1000_44fd(void)

{
  int iVar1;
  int local_6;
  
  local_6 = 0x1fac;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(local_6 + 2) & 3) != 0) {
      FUN_1000_2d47(local_6,(char *)s_Chris_Quest_187b_187b);
    }
    local_6 = local_6 + 0x14;
  }
  return;
}


/* FUN_1000_4535 @ 1000:4535 */

byte * FUN_1000_4535(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  pbVar4 = (byte *)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar2 = (byte *)param_2;
  do {
    pbVar5 = pbVar2;
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar3 = *pbVar1;
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      bVar3 = bVar3 - 0x20;
    }
    *pbVar5 = bVar3;
    pbVar2 = pbVar5 + 1;
  } while (bVar3 != 0);
  return (byte *)CONCAT22(uVar6,pbVar5);
}


/* FUN_1000_455d @ 1000:455d */

undefined2 __stdcall16far FUN_1000_455d(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_4578 @ 1000:4578 */

undefined2
FUN_1000_4578(uint param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             char *param_6,char *param_7,char *param_8,undefined2 param_9)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_34 [44];
  uint local_8;
  undefined4 local_6;
  
  local_6 = (char *)CONCAT22(param_9,param_8);
  if (*param_7 == '\0') {
    FUN_1000_0593(&local_8);
  }
  else {
    local_8 = (int)*param_7 & 0x1f;
  }
  *local_6 = (char)local_8 + '@';
  pcVar1 = (char *)local_6;
  local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
  *local_6 = ':';
  local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1 + 2);
  if ((*param_6 != '\\') && (*param_6 != '/')) {
    *local_6 = '\\';
    pcVar1 = pcVar1 + 3;
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
    iVar2 = FUN_1000_455d(pcVar1,local_6._2_2_,local_8);
    if (iVar2 != 0) {
      return 3;
    }
    iVar2 = FUN_1000_427d((char *)local_6,local_6._2_2_);
    if (iVar2 != 0) {
      pcVar1 = (char *)local_6 + iVar2;
      local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
      *local_6 = '\\';
      local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1 + 1);
    }
  }
  local_6 = (char *)FUN_1000_4535((char *)param_6,param_6._2_2_,(char *)local_6,local_6._2_2_);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined1 *)local_6;
  if ((puVar3[-1] != '\\') && (puVar3[-1] != '/')) {
    *local_6 = 0x5c;
    local_6 = (char *)CONCAT22(uVar4,puVar3 + 1);
  }
  local_6 = (char *)FUN_1000_4535(param_4,param_5,(char *)local_6,local_6._2_2_);
  if (param_2 != 0 || param_3 != 0) {
    FUN_1000_4535(param_2,param_3,local_6);
  }
  if ((param_1 & 2) == 0) {
    uVar4 = 0x37;
  }
  else {
    uVar4 = 0x27;
  }
  uVar4 = FUN_1000_0533(param_8,param_9,uVar4,local_34);
  return uVar4;
}


/* FUN_1000_4698 @ 1000:4698 */

undefined4 FUN_1000_4698(undefined2 param_1,undefined2 param_2,uint param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined2 in_DX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_a;
  undefined2 local_6;
  char *local_4;
  
  local_4 = (char *)s_Chris_Quest_187b_187b;
  local_6 = 0x26eb;
  local_a = (char *)0x0;
  uVar5 = 0;
  if (((char *)param_4 != (char *)0x0 || param_4._2_2_ != 0) || (*param_4 != '\0')) {
    uVar6 = FUN_1000_3e7a(0x1000,(char *)param_4,param_4._2_2_,(undefined1 *)&DAT_187b_26e7,
                          (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26a4,
                          (char *)s_Chris_Quest_187b_187b,0x269a,(char *)s_Chris_Quest_187b_187b,
                          0x2694,(char *)s_Chris_Quest_187b_187b);
    in_DX = (undefined2)((ulong)uVar6 >> 0x10);
    uVar5 = (uint)uVar6;
  }
  if ((uVar5 & 5) == 4) {
    if ((param_3 & 2) != 0) {
      if ((uVar5 & 8) != 0) {
        param_3 = param_3 & 0xfffe;
      }
      if ((uVar5 & 2) != 0) {
        param_3 = param_3 & 0xfffd;
      }
    }
    if ((param_3 & 1) != 0) {
      pcVar3 = (char *)FUN_1000_34c3(param_1,param_2);
      local_a = (char *)CONCAT22(in_DX,pcVar3);
    }
    while( true ) {
      iVar4 = FUN_1000_4578(param_3,0x2694,(char *)s_Chris_Quest_187b_187b,0x269a,
                            (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26a4,
                            (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26e7,
                            (char *)s_Chris_Quest_187b_187b,0x26eb,(char *)s_Chris_Quest_187b_187b);
      if ((iVar4 == 0) ||
         (((iVar4 != 3 && ((param_3 & 2) != 0)) &&
          ((iVar4 = FUN_1000_4578(param_3,0x25cc,(char *)s_Chris_Quest_187b_187b,0x269a,
                                  (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26a4,
                                  (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26e7,
                                  (char *)s_Chris_Quest_187b_187b,0x26eb,
                                  (char *)s_Chris_Quest_187b_187b), iVar4 == 0 ||
           ((iVar4 != 3 &&
            (iVar4 = FUN_1000_4578(param_3,0x25d1,(char *)s_Chris_Quest_187b_187b,0x269a,
                                   (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26a4,
                                   (char *)s_Chris_Quest_187b_187b,(undefined1 *)&DAT_187b_26e7,
                                   (char *)s_Chris_Quest_187b_187b,0x26eb,
                                   (char *)s_Chris_Quest_187b_187b), iVar4 == 0))))))))
      goto LAB_1000_4847;
      pcVar3 = (char *)local_a;
      if (((char *)local_a == (char *)0x0 && local_a._2_2_ == 0) || (*local_a == '\0')) break;
      iVar4 = 0;
      if (((char *)local_a)[1] == ':') {
        DAT_187b_26e7 = *local_a;
        local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
        DAT_187b_26e8 = *local_a;
        local_a = (char *)CONCAT22(local_a._2_2_,pcVar3 + 2);
        iVar4 = 2;
      }
      ((undefined1 *)&DAT_187b_26e7)[iVar4] = 0;
      iVar4 = 0;
      while( true ) {
        pcVar2 = local_a;
        pcVar3 = (char *)local_a;
        local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
        cVar1 = *pcVar2;
        ((undefined1 *)&DAT_187b_26a4)[iVar4] = cVar1;
        if (cVar1 == '\0') break;
        if (((undefined1 *)&DAT_187b_26a4)[iVar4] == ';') {
          ((undefined1 *)&DAT_187b_26a4)[iVar4] = 0;
          local_a = (char *)CONCAT22(local_a._2_2_,pcVar3 + 2);
          break;
        }
        iVar4 = iVar4 + 1;
      }
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + -1);
      if (DAT_187b_26a4 == '\0') {
        DAT_187b_26a4 = '\\';
        DAT_187b_26a5 = 0;
      }
    }
    local_4 = (char *)0x0;
    local_6 = 0;
  }
  else {
    local_4 = (char *)0x0;
    local_6 = 0;
  }
LAB_1000_4847:
  return CONCAT22(local_4,local_6);
}


/* FUN_1000_484f @ 1000:484f */

void FUN_1000_484f(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_4698(0x25d6,(char *)s_Chris_Quest_187b_187b,param_1,param_2,param_3);
  return;
}


/* FUN_1000_4867 @ 1000:4867 */

void __cdecl16far
FUN_1000_4867(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined1 *param_5)

{
  long lVar1;
  
  lVar1 = FUN_1000_4698(param_3,param_4,1,param_1,param_2);
  if (lVar1 == 0) {
    *param_5 = 0;
  }
  else {
    FUN_1000_4213((undefined1 *)param_5,param_5._2_2_,lVar1);
  }
  return;
}


/* FUN_14c4_0001 @ 14c4:0001 */

int __cdecl16far FUN_14c4_0001(void)

{
  int iVar1;
  
  iVar1 = FUN_1000_20c7(0);
  if (iVar1 == 0) {
    iVar1 = FUN_1000_20c7();
    iVar1 = iVar1 + 300;
  }
  return iVar1;
}


/* FUN_14c4_002e @ 14c4:002e */

void __cdecl16far FUN_14c4_002e(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int local_4;
  
  if (param_5 != 0) {
    lVar1 = (long)(param_3 + 2) * (long)(param_4 + 1);
    uVar3 = (undefined2)((ulong)lVar1 >> 0x10);
    uVar2 = FUN_1000_1d9c((int)lVar1 * 2 + 2);
    iVar4 = DAT_187b_00c6 * 4;
    *(undefined2 *)(iVar4 + 0x9b) = uVar3;
    *(undefined2 *)(iVar4 + 0x99) = uVar2;
    FUN_1000_216c(param_1,param_2,param_1 + param_3 + 1,param_2 + param_4,
                  *(undefined2 *)(DAT_187b_00c6 * 4 + 0x99),
                  *(undefined2 *)(DAT_187b_00c6 * 4 + 0x9b));
    DAT_187b_00c6 = DAT_187b_00c6 + 1;
  }
  FUN_1000_16d1((int)DAT_187b_00ae);
  FUN_1000_16bc((int)DAT_187b_00ad);
  FUN_1000_2123(param_1,param_2);
  FUN_1000_183a(0x129b,(char *)s_Chris_Quest_187b_187b);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < param_3 + -4;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x129e,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_183a(0x12a0,(char *)s_Chris_Quest_187b_187b);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < param_4 + -2;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_2123(param_1,param_2 + DAT_187b_0095 + 1);
    FUN_1000_183a(0x12a3,(char *)s_Chris_Quest_187b_187b);
    for (local_4 = 0; local_4 < param_3 + -4; local_4 = local_4 + 1) {
      FUN_1000_183a(0x12a6,(char *)s_Chris_Quest_187b_187b);
    }
    FUN_1000_183a(0x12a8,(char *)s_Chris_Quest_187b_187b);
    FUN_1000_16bc((int)DAT_187b_00af);
    FUN_1000_183a(0x12ab,(char *)s_Chris_Quest_187b_187b);
    FUN_1000_16bc((int)DAT_187b_00ad);
  }
  FUN_1000_2123(param_1,param_2 + param_4 + -1);
  FUN_1000_183a(0x12ae,(char *)s_Chris_Quest_187b_187b);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < param_3 + -4;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x12b1,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_183a(0x12b3,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_16bc((int)DAT_187b_00af);
  FUN_1000_183a(0x12b6,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123(param_1 + 2,param_2 + param_4);
  for (DAT_187b_0095 = '\0'; DAT_187b_0095 < param_3; DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x12b9,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_16d1(1);
  if (param_5 != 0) {
    *(undefined1 *)(DAT_187b_00c6 + 0xaf) = (undefined1)param_1;
    *(undefined1 *)(DAT_187b_00c6 + 0xb4) = (undefined1)param_2;
    *(undefined1 *)(DAT_187b_00c6 + 0xb9) = (undefined1)param_3;
    *(undefined1 *)(DAT_187b_00c6 + 0xbe) = (undefined1)param_4;
  }
  return;
}


/* FUN_14c4_025a @ 14c4:025a */

void __cdecl16far FUN_14c4_025a(void)

{
  FUN_1000_21c2((int)*(char *)(DAT_187b_00c6 + 0xaf),(int)*(char *)(DAT_187b_00c6 + 0xb4),
                (int)*(char *)(DAT_187b_00c6 + 0xaf) + (int)*(char *)(DAT_187b_00c6 + 0xb9) + 1,
                (int)*(char *)(DAT_187b_00c6 + 0xb4) + (int)*(char *)(DAT_187b_00c6 + 0xbe),
                *(undefined2 *)(DAT_187b_00c6 * 4 + 0x95),*(undefined2 *)(DAT_187b_00c6 * 4 + 0x97))
  ;
  FUN_1000_1c92(*(undefined2 *)(DAT_187b_00c6 * 4 + 0x95),*(undefined2 *)(DAT_187b_00c6 * 4 + 0x97))
  ;
  DAT_187b_00c6 = DAT_187b_00c6 + -1;
  return;
}


/* FUN_14c4_02d5 @ 14c4:02d5 */

void __cdecl16far FUN_14c4_02d5(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_6;
  int local_4;
  
  DAT_187b_00ae = '\a';
  DAT_187b_00ad = '\0';
  local_6 = 0;
  FUN_1000_2123(1,1);
  FUN_1000_16d1((int)DAT_187b_00ae);
  for (local_4 = 0; local_4 < 0x28; local_4 = local_4 + 1) {
    FUN_1000_183a(0x12bb,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_2123(5,1);
  FUN_1000_16bc((int)DAT_187b_00ad);
  for (local_4 = 0; local_4 < 6; local_4 = local_4 + 1) {
    if (*(int *)(local_4 * 4 + 0xa11) != 0 || *(int *)(local_4 * 4 + 0xa13) != 0) {
      local_6 = local_4 + 1;
    }
  }
  DAT_187b_08a4 = local_6;
  for (local_4 = 0; local_4 < local_6; local_4 = local_4 + 1) {
    if (DAT_187b_0096 == local_4) {
      iVar3 = 2;
    }
    else {
      iVar3 = (int)DAT_187b_00ae;
    }
    FUN_1000_16d1(iVar3);
    FUN_1000_183a(0x12be,(char *)s_Chris_Quest_187b_187b,*(undefined2 *)(local_4 * 4 + 0xa11),
                  *(undefined2 *)(local_4 * 4 + 0xa13));
    cVar1 = FUN_1000_2b1a();
    cVar2 = FUN_1000_427d(*(undefined2 *)(local_4 * 4 + 0xa11),*(undefined2 *)(local_4 * 4 + 0xa13))
    ;
    cVar1 = (cVar1 - cVar2) + -1;
    *(int *)(local_4 * 2 + 0x898) = (int)cVar1;
    FUN_1000_2123((int)cVar1,1);
    FUN_1000_16bc(4);
    FUN_1000_183a(0x12c3,(char *)s_Chris_Quest_187b_187b,
                  (int)*(char *)*(undefined4 *)(local_4 * 4 + 0xa11));
    FUN_1000_16bc((int)DAT_187b_00ad);
    FUN_1000_16d1((int)DAT_187b_00ae);
    iVar3 = FUN_1000_2b1a(1);
    iVar4 = FUN_1000_427d(*(undefined2 *)(local_4 * 4 + 0xa11),*(undefined2 *)(local_4 * 4 + 0xa13),
                          iVar3);
    FUN_1000_2123(iVar3 + iVar4 + 1);
    FUN_1000_183a(0x12c6,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_16d1(1);
  FUN_1000_16bc(0xf);
  return;
}


/* FUN_14c4_0481 @ 14c4:0481 */

void __cdecl16far FUN_14c4_0481(void)

{
  char cVar1;
  
  FUN_14c4_083c();
  FUN_1000_216c(*(int *)(DAT_187b_0096 * 2 + 0x898) + -2,2,
                *(int *)(DAT_187b_0096 * 2 + 0x898) + (int)DAT_187b_0097 + 6,DAT_187b_0094 + 4,200,
                (char *)s_Chris_Quest_187b_187b);
  cVar1 = *(char *)(DAT_187b_0096 * 2 + 0x898) + -2;
  FUN_1000_16d1((int)DAT_187b_00ae);
  FUN_1000_16bc((int)DAT_187b_00ad);
  FUN_1000_2123((int)cVar1,2);
  FUN_1000_183a(0x12c9,(char *)s_Chris_Quest_187b_187b);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < DAT_187b_0097 + 1;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x12cc,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_183a(0x12ce,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123((int)cVar1,DAT_187b_0094 + 3);
  FUN_1000_183a(0x12d1,(char *)s_Chris_Quest_187b_187b);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < DAT_187b_0097 + 1;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x12d4,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_1000_183a(0x12d6,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123(cVar1 + 2,DAT_187b_0094 + 4);
  for (DAT_187b_0095 = '\0'; (int)DAT_187b_0095 < DAT_187b_0097 + 5;
      DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    FUN_1000_183a(0x12db,(char *)s_Chris_Quest_187b_187b);
  }
  FUN_14c4_05e6();
  FUN_1000_16d1(1);
  return;
}


/* FUN_14c4_05e6 @ 14c4:05e6 */

void __cdecl16far FUN_14c4_05e6(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_32;
  undefined1 local_31 [39];
  int local_a;
  char local_7;
  int local_6;
  int local_4;
  
  local_7 = *(char *)(DAT_187b_0096 * 2 + 0x898) + -2;
  FUN_14c4_083c();
  FUN_1000_16d1((int)DAT_187b_00ae);
  for (local_6 = 0; local_6 < DAT_187b_0094; local_6 = local_6 + 1) {
    FUN_1000_2123((int)local_7,local_6 + 3);
    FUN_1000_183a(0x12dd,(char *)s_Chris_Quest_187b_187b);
    if (DAT_187b_0098 == local_6) {
      iVar2 = 2;
    }
    else {
      iVar2 = (int)DAT_187b_00ae;
    }
    FUN_1000_16d1(iVar2);
    for (local_4 = 0; local_4 < DAT_187b_0097 + 1; local_4 = local_4 + 1) {
      FUN_1000_183a(0x12e0,(char *)s_Chris_Quest_187b_187b);
    }
    FUN_1000_16d1((int)DAT_187b_00ae);
    FUN_1000_183a(0x12e2,(char *)s_Chris_Quest_187b_187b);
    if (DAT_187b_0098 == local_6) {
      iVar2 = 2;
    }
    else {
      iVar2 = (int)DAT_187b_00ae;
    }
    FUN_1000_16d1(iVar2);
    FUN_1000_2123(local_7 + 2,local_6 + 3);
    if (*(char *)*(undefined4 *)(DAT_187b_0096 * 0x3c + local_6 * 4 + 0xa83) == '-') {
      FUN_1000_357b(&local_32);
      local_31[DAT_187b_0097] = 0;
      FUN_1000_183a(&local_32);
    }
    else {
      FUN_1000_183a(0x12e7,(char *)s_Chris_Quest_187b_187b);
      for (local_a = 0;
          (local_a < 100 &&
          (uVar1 = *(undefined4 *)(DAT_187b_0096 * 0x3c + local_6 * 4 + 0xa83),
          *(char *)((int)uVar1 + local_a) != '\0')); local_a = local_a + 1) {
        uVar1 = *(undefined4 *)(DAT_187b_0096 * 0x3c + local_6 * 4 + 0xa83);
        if (*(char *)((int)uVar1 + local_a) == '~') {
          iVar2 = 4;
        }
        else {
          if (*(char *)(DAT_187b_0096 * 0xf + local_6 + 0xa29) == '\x01') {
            FUN_1000_16bc(8);
          }
          uVar1 = *(undefined4 *)(DAT_187b_0096 * 0x3c + local_6 * 4 + 0xa83);
          FUN_1000_183a(0x12e9,(char *)s_Chris_Quest_187b_187b,(int)*(char *)((int)uVar1 + local_a))
          ;
          iVar2 = (int)DAT_187b_00ad;
        }
        FUN_1000_16bc(iVar2);
      }
    }
    FUN_1000_16d1((int)DAT_187b_00ae);
  }
  FUN_1000_16d1(1);
  if ((-1 < DAT_187b_0098) &&
     (iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_0098 * 4,
     *(int *)(iVar2 + 0xbeb) != 0 || *(int *)(iVar2 + 0xbed) != 0)) {
    iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_0098 * 4;
    FUN_14c4_0e05(*(undefined2 *)(iVar2 + 0xbeb),*(undefined2 *)(iVar2 + 0xbed),2);
  }
  return;
}


/* FUN_14c4_083c @ 14c4:083c */

void __cdecl16far FUN_14c4_083c(void)

{
  uint uVar1;
  int iVar2;
  
  DAT_187b_0094 = -1;
  DAT_187b_0097 = '\0';
  for (DAT_187b_0095 = '\0'; DAT_187b_0095 < '\x0f'; DAT_187b_0095 = DAT_187b_0095 + '\x01') {
    iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_0095 * 4;
    if (*(int *)(iVar2 + 0xa83) == 0 && *(int *)(iVar2 + 0xa85) == 0) {
      DAT_187b_0094 = DAT_187b_0095;
      DAT_187b_0095 = '\x10';
    }
    else {
      iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_0095 * 4;
      uVar1 = FUN_1000_427d(*(undefined2 *)(iVar2 + 0xa83),*(undefined2 *)(iVar2 + 0xa85));
      if ((uint)(int)DAT_187b_0097 < uVar1) {
        iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_0095 * 4;
        DAT_187b_0097 = FUN_1000_427d(*(undefined2 *)(iVar2 + 0xa83),*(undefined2 *)(iVar2 + 0xa85))
        ;
      }
    }
  }
  return;
}


/* FUN_14c4_08e2 @ 14c4:08e2 */

int __cdecl16far FUN_14c4_08e2(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_e;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = -1;
  FUN_1000_1a0b(0);
  while( true ) {
    if (local_4 == 0x1b) {
      FUN_1000_21c2(*(int *)(DAT_187b_0096 * 2 + 0x898) + -2,2,
                    *(int *)(DAT_187b_0096 * 2 + 0x898) + (int)DAT_187b_0097 + 6,DAT_187b_0094 + 4,
                    200,(char *)s_Chris_Quest_187b_187b);
      DAT_187b_0096 = 0xff;
      FUN_14c4_02d5();
      FUN_1000_1a0b(2);
      return local_6;
    }
    if (local_4 == 0) {
      FUN_14c4_02d5();
      FUN_14c4_0481();
    }
    local_4 = FUN_14c4_0001();
    FUN_14c4_083c();
    if (local_4 < 0x7b && 0x60 < local_4) {
      local_4 = local_4 + -0x20;
    }
    if (local_4 < 0x5b && 0x2f < local_4) break;
LAB_14c4_0a0f:
    if (local_4 == 0x177) {
      FUN_1000_21c2(*(int *)(DAT_187b_0096 * 2 + 0x898) + -2,2,
                    *(int *)(DAT_187b_0096 * 2 + 0x898) + (int)DAT_187b_0097 + 6,DAT_187b_0094 + 4,
                    200,(char *)s_Chris_Quest_187b_187b);
      DAT_187b_0096 = DAT_187b_0096 + -1;
      if (DAT_187b_0096 < '\0') {
        DAT_187b_0096 = '\0';
      }
      local_4 = 0;
      DAT_187b_0098 = '\0';
    }
    if (local_4 == 0x179) {
      FUN_1000_21c2(*(int *)(DAT_187b_0096 * 2 + 0x898) + -2,2,
                    *(int *)(DAT_187b_0096 * 2 + 0x898) + (int)DAT_187b_0097 + 6,DAT_187b_0094 + 4,
                    200,(char *)s_Chris_Quest_187b_187b);
      iVar2 = (char)(DAT_187b_0096 + '\x01') * 4;
      cVar1 = DAT_187b_0096 + '\x01';
      if (*(int *)(iVar2 + 0xa11) == 0 && *(int *)(iVar2 + 0xa13) == 0) {
        cVar1 = DAT_187b_0096;
      }
      DAT_187b_0096 = cVar1;
      local_4 = 0;
      DAT_187b_0098 = '\0';
    }
    if (local_4 == 0x17c) {
      cVar1 = DAT_187b_0098 + '\x01';
      iVar2 = DAT_187b_0096 * 0x3c + cVar1 * 4;
      if (*(int *)(iVar2 + 0xa83) == 0 && *(int *)(iVar2 + 0xa85) == 0) {
        DAT_187b_0098 = '\0';
        cVar1 = DAT_187b_0098;
      }
      else if (*(char *)*(undefined4 *)(DAT_187b_0096 * 0x3c + cVar1 * 4 + 0xa83) == '-') {
        cVar1 = DAT_187b_0098 + '\x02';
      }
      DAT_187b_0098 = cVar1;
      FUN_14c4_05e6();
    }
    if (local_4 == 0x174) {
      cVar1 = DAT_187b_0098 + -1;
      if (cVar1 < '\0') {
        DAT_187b_0098 = '\0';
        for (DAT_187b_00c4 = 0xe; cVar1 = DAT_187b_0098, -1 < DAT_187b_00c4;
            DAT_187b_00c4 = DAT_187b_00c4 + -1) {
          iVar2 = DAT_187b_0096 * 0x3c + DAT_187b_00c4 * 4;
          if (*(int *)(iVar2 + 0xa83) == 0 && *(int *)(iVar2 + 0xa85) == 0) {
            DAT_187b_0098 = (char)DAT_187b_00c4 + -1;
          }
        }
      }
      else if (*(char *)*(undefined4 *)(DAT_187b_0096 * 0x3c + cVar1 * 4 + 0xa83) == '-') {
        cVar1 = DAT_187b_0098 + -2;
      }
      DAT_187b_0098 = cVar1;
      FUN_14c4_05e6();
    }
    if (local_4 == 0xd && *(char *)(DAT_187b_0096 * 0xf + (int)DAT_187b_0098 + 0xa29) == '\0') {
      local_6 = DAT_187b_0096 * 0x14 + (int)DAT_187b_0098;
      local_4 = 0x1b;
    }
    FUN_14c4_083c();
  }
  local_8 = 0;
  do {
    if ((0xe < local_8) ||
       (iVar2 = DAT_187b_0096 * 0x3c + local_8 * 4,
       *(int *)(iVar2 + 0xa83) == 0 && *(int *)(iVar2 + 0xa85) == 0)) goto LAB_14c4_0a0f;
    iVar3 = local_8 * 4;
    iVar2 = DAT_187b_0096 * 0x3c + iVar3;
    iVar2 = FUN_1000_41d6(*(undefined2 *)(iVar2 + 0xa83),*(undefined2 *)(iVar2 + 0xa85),0x7e);
    if (iVar2 != 0 || iVar3 != 0) {
      local_e = (int)*(char *)(iVar2 + 1);
      if (local_e < 0x7b && 0x60 < local_e) {
        local_e = local_e + -0x20;
      }
      if (local_e == local_4) {
        DAT_187b_0098 = (char)local_8;
        local_4 = 0xd;
        goto LAB_14c4_0a0f;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


/* FUN_14c4_0c6e @ 14c4:0c6e */

int __cdecl16far FUN_14c4_0c6e(void)

{
  int iVar1;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = FUN_1000_20c7();
  if (local_4 == 0) {
    local_4 = FUN_1000_20c7();
    local_4 = local_4 + 300;
  }
  if (DAT_187b_08da == 0) {
    local_6 = local_4;
    if (local_4 < 0x7b && 0x60 < local_4) {
      local_6 = local_4 + -0x20;
    }
    local_8 = 0;
    while ((local_8 < DAT_187b_08a4 &&
           (*(int *)(local_8 * 4 + 0xa11) != 0 || *(int *)(local_8 * 4 + 0xa13) != 0))) {
      for (local_a = 0; local_a < 0x1a; local_a = local_a + 1) {
        if ((*(int *)(local_a * 2 + 0x8a6) == local_6 + -300) &&
           ((int)*(char *)*(undefined4 *)(local_8 * 4 + 0xa11) == local_a + 0x41)) {
          DAT_187b_0096 = (undefined1)local_8;
          local_a = FUN_14c4_08e2();
          goto LAB_14c4_0d1d;
        }
      }
      local_a = 0;
      while ((local_a < 0xf &&
             (iVar1 = local_8 * 0x3c + local_a * 4,
             *(int *)(iVar1 + 0xa83) != 0 || *(int *)(iVar1 + 0xa85) != 0))) {
        if ((*(char *)(local_8 * 0xf + local_a + 0xa29) == '\0') &&
           (*(int *)(local_8 * 0x1e + local_a * 2 + 0xd53) == local_4)) {
          local_a = local_8 * 0x14 + local_a;
LAB_14c4_0d1d:
          return local_a + 500;
        }
        local_a = local_a + 1;
      }
      local_8 = local_8 + 1;
    }
  }
  return local_4;
}


/* FUN_14c4_0db1 @ 14c4:0db1 */

void __cdecl16far FUN_14c4_0db1(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_16d1(param_2);
  FUN_1000_16bc(param_1);
  DAT_187b_00ae = (undefined1)param_2;
  DAT_187b_00ad = (undefined1)param_1;
  return;
}


/* FUN_14c4_0dd4 @ 14c4:0dd4 */

void __cdecl16far FUN_14c4_0dd4(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1000_427d(param_2,param_3,param_1);
  FUN_1000_2123(0x28 - (uVar1 >> 1));
  FUN_1000_183a(param_2,param_3);
  return;
}


/* FUN_14c4_0e05 @ 14c4:0e05 */

void __cdecl16far FUN_14c4_0e05(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int local_4;
  
  FUN_1000_16bc(0);
  FUN_1000_16d1(7);
  local_4 = 0;
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    FUN_1000_2123(param_2,0x19);
    for (; *(char *)((int)param_1 + local_4) != '\0'; local_4 = local_4 + 1) {
      if (*(char *)((int)param_1 + local_4) == '|') {
        FUN_1000_16bc(4);
        local_4 = local_4 + 1;
      }
      FUN_1000_2450((int)*(char *)((int)param_1 + local_4));
      FUN_1000_16bc(0);
    }
    if (DAT_187b_093b != 0) {
      iVar1 = FUN_1000_2b1a();
      FUN_1000_183a(0x12ec,(char *)s_Chris_Quest_187b_187b,0x4f - iVar1,0x12f0,
                    (char *)s_Chris_Quest_187b_187b);
    }
  }
  return;
}


/* FUN_14c4_0ead @ 14c4:0ead */

void __cdecl16far FUN_14c4_0ead(void)

{
  int iVar1;
  
  FUN_14c4_0db1(0,7);
  FUN_1000_1693();
  FUN_1000_2123(2,1);
  FUN_1000_183a(DAT_187b_0a09,DAT_187b_0a0b);
  iVar1 = FUN_1000_427d(DAT_187b_0a0d,DAT_187b_0a0f,1);
  FUN_1000_2123(0x50 - iVar1);
  FUN_1000_183a(DAT_187b_0a0d,DAT_187b_0a0f);
  FUN_1000_2123(1,2);
  FUN_1000_16bc(1);
  for (DAT_187b_00c4 = 1; DAT_187b_00c4 < 0x18; DAT_187b_00c4 = DAT_187b_00c4 + 1) {
    FUN_1000_183a(0x12f2,(char *)s_Chris_Quest_187b_187b,0x8dc,(char *)s_Chris_Quest_187b_187b);
  }
  return;
}


/* FUN_14c4_0f4f @ 14c4:0f4f */

int __cdecl16far FUN_14c4_0f4f(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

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
  FUN_1000_1a0b(0);
  local_6 = 0x12;
  local_8 = 0;
  if (param_1 < 0x12) {
    local_6 = param_1;
  }
  param_5 = (0xd - local_6 / 2) + param_5;
  DAT_187b_00c4 = 0;
  while( true ) {
    uVar4 = local_4;
    iVar6 = (int)param_2;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    if (param_1 <= DAT_187b_00c4) break;
    puVar8 = (undefined2 *)(iVar6 + DAT_187b_00c4 * 4);
    uVar4 = FUN_1000_427d(*puVar8,puVar8[1]);
    if (local_4 < uVar4) {
      puVar8 = (undefined2 *)(iVar6 + DAT_187b_00c4 * 4);
      local_4 = FUN_1000_427d(*puVar8,puVar8[1]);
    }
    DAT_187b_00c4 = DAT_187b_00c4 + 1;
  }
  FUN_14c4_0db1(0xf,1);
  FUN_14c4_002e(0x27 - (int)(local_4 + 8) / 2,param_5 + -1,local_4 + 6,local_6 + 2,1);
  iVar5 = 0x2a - (int)(local_4 + 8) / 2;
  local_4 = 0;
  FUN_1000_16d1(7);
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  bVar3 = *param_3 != 0 || ((int *)param_3)[1] != 0;
  if (bVar3) {
    FUN_14c4_0e05(0x12f5,(char *)s_Chris_Quest_187b_187b,DAT_187b_092d);
  }
  FUN_14c4_0db1(0xf,1);
  bVar2 = false;
  do {
    if (local_4 == 0x1b) break;
    FUN_14c4_0db1(0,7);
    if (bVar3) {
      piVar7 = (int *)param_3 + param_4 * 2;
      FUN_14c4_0e05(*piVar7,piVar7[1],DAT_187b_092d);
    }
    for (DAT_187b_00c4 = local_8; DAT_187b_00c4 < local_8 + local_6;
        DAT_187b_00c4 = DAT_187b_00c4 + 1) {
      FUN_1000_2123(iVar5,(param_5 + DAT_187b_00c4) - local_8);
      FUN_1000_16d1(1);
      FUN_1000_16bc(0xf);
      if (bVar2) {
        puVar8 = (undefined2 *)(iVar6 + DAT_187b_00c4 * 4);
        FUN_1000_183a(0x1324,(char *)s_Chris_Quest_187b_187b,uVar4 + 1,*puVar8,puVar8[1]);
        FUN_1000_2123(iVar5,(param_5 + DAT_187b_00c4) - local_8);
      }
      if (param_4 == DAT_187b_00c4) {
        FUN_1000_16d1(7);
        FUN_1000_16bc(1);
      }
      if (DAT_187b_00c4 < 10 && *(char *)(DAT_187b_00c4 + 0x931) == '\0') {
        FUN_1000_16bc(8);
      }
      puVar8 = (undefined2 *)(iVar6 + DAT_187b_00c4 * 4);
      FUN_1000_183a(0x1329,(char *)s_Chris_Quest_187b_187b,*puVar8,puVar8[1]);
    }
    local_4 = FUN_14c4_0c6e();
    DAT_187b_093d = param_4;
    if (499 < (int)local_4) {
      param_4 = local_4;
      break;
    }
    if (DAT_187b_00c4 < 10 && (local_4 == 0xd && *(char *)(param_4 + 0x931) == '\0')) {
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
    if ((0x172 < (int)local_4) && (FUN_1000_16d1(7), bVar3)) {
      FUN_14c4_0e05(0x132c,(char *)s_Chris_Quest_187b_187b,DAT_187b_092d);
    }
  } while (DAT_187b_092f < 1 || local_4 != DAT_187b_092f);
  FUN_14c4_025a();
  if (local_4 == 0x1b) {
    param_4 = -1;
  }
  else if (local_4 == DAT_187b_092f) {
    param_4 = -2;
  }
  return param_4;
}


/* FUN_14c4_133f @ 14c4:133f */

void __cdecl16far FUN_14c4_133f(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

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
  DAT_187b_00ae = (undefined1)param_4;
  uVar4 = 0x12;
  uVar3 = 0x2c;
  uVar1 = FUN_1000_427d(param_1,param_2,0x2c,0x12,uVar5,uVar6);
  if (uVar3 <= uVar1) {
    iVar2 = FUN_1000_427d(param_1,param_2,uVar3,uVar4);
    uVar3 = iVar2 + 4;
  }
  FUN_14c4_002e(0x28 - (int)uVar3 / 2,uVar6,uVar3,uVar5,1);
  FUN_14c4_0db1(0xf,param_4);
  if (*param_3 == '\0') {
    param_3._0_2_ = param_1;
    param_3._2_2_ = param_2;
  }
  else {
    FUN_14c4_0dd4(0xc,param_1,param_2);
  }
  FUN_14c4_0dd4(0xd,(char *)param_3,param_3._2_2_);
  return;
}


/* FUN_14c4_1401 @ 14c4:1401 */

void __cdecl16far FUN_14c4_1401(undefined2 *param_1)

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
  puVar4[1] = (uint)DAT_187b_007d;
  puVar4[2] = (uint)DAT_187b_007e;
  iVar2 = FUN_1000_34c3((char *)s_windir_187b_135f,(char *)s_Chris_Quest_187b_187b);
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
  FUN_1000_2205(0x21);
  if (((uint)local_18 & 0xff) != 0xff) {
    puVar4[1] = unaff_SS >> 8;
    puVar4[2] = unaff_SS & 0xff;
    *param_1 = 2;
  }
  return;
}


/* FUN_14c4_14e5 @ 14c4:14e5 */

undefined2 __cdecl16far FUN_14c4_14e5(void)

{
  undefined2 uVar1;
  int local_8;
  int local_6;
  
  FUN_14c4_1401(&local_8);
  if ((local_8 == 1) && (3 < local_6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_14c4_150f @ 14c4:150f */

void __cdecl16far FUN_14c4_150f(void)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 8;
  DAT_187b_097b = 1;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  if (DAT_187b_0975 != (char *)0x0) {
    FUN_1000_37dd((char *)s_Win32_Error__Couldn_t_enable_Clo_187b_1366,
                  (char *)s_Chris_Quest_187b_187b);
    FUN_1000_0613(1);
  }
  return;
}


/* FUN_14c4_154e @ 14c4:154e */

void __cdecl16far FUN_14c4_154e(void)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 8;
  DAT_187b_097b = 0;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  return;
}


/* FUN_14c4_1570 @ 14c4:1570 */

bool __cdecl16far FUN_14c4_1570(void)

{
  bool bVar1;
  
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 8;
  DAT_187b_097b = 0x100;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_37dd(0x1392,(char *)s_Chris_Quest_187b_187b,DAT_187b_0975);
  bVar1 = DAT_187b_0975 == (char *)0x0;
  if (bVar1) {
    DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 8;
    DAT_187b_097b = 0x200;
    FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  }
  return bVar1;
}


/* FUN_14c4_15d0 @ 14c4:15d0 */

void __cdecl16far FUN_14c4_15d0(void)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 8;
  DAT_187b_097b = 0x300;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  return;
}


/* FUN_14c4_15f2 @ 14c4:15f2 */

void __cdecl16far FUN_14c4_15f2(undefined1 *param_1)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
  DAT_187b_0985 = param_1._2_2_;
  DAT_187b_0981 = (undefined1 *)param_1;
  DAT_187b_0979 = 99;
  DAT_187b_097b = 2;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  if (DAT_187b_0975 == (char *)0x0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_14c4_1634 @ 14c4:1634 */

void __cdecl16far FUN_14c4_1634(undefined1 *param_1)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
  DAT_187b_0985 = param_1._2_2_;
  DAT_187b_0981 = (undefined1 *)param_1;
  DAT_187b_0979 = 99;
  DAT_187b_097b = 3;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  if (DAT_187b_0975 == (char *)0x0) {
    *param_1 = 0;
  }
  return;
}


/* FUN_14c4_1676 @ 14c4:1676 */

void __cdecl16far FUN_14c4_1676(undefined1 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6a [100];
  undefined2 local_6;
  char *local_4;
  
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
  DAT_187b_0981 = local_6a;
  DAT_187b_0979 = 99;
  DAT_187b_097b = 2;
  DAT_187b_0985 = unaff_SS;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  if (DAT_187b_0975 != (char *)0x0) {
    DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
    DAT_187b_0985 = param_1._2_2_;
    DAT_187b_0981 = (undefined1 *)param_1;
    DAT_187b_0979 = 0x31;
    DAT_187b_097b = 3;
    FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
    if (DAT_187b_0975 != (char *)0x0) {
      local_4 = (char *)s_Chris_Quest_187b_187b;
      local_6 = 0x139a;
      FUN_1000_4197((undefined1 *)param_1,param_1._2_2_,0x139a,(char *)s_Chris_Quest_187b_187b);
      FUN_1000_4197((undefined1 *)param_1,param_1._2_2_,local_6a);
      return;
    }
  }
  *param_1 = 0;
  return;
}


/* FUN_14c4_1724 @ 14c4:1724 */

char * __cdecl16far FUN_14c4_1724(undefined2 param_1,undefined2 param_2)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
  DAT_187b_0985 = param_2;
  DAT_187b_0981 = param_1;
  DAT_187b_097b = 0;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  return DAT_187b_0975;
}


/* FUN_14c4_1757 @ 14c4:1757 */

char * __cdecl16far FUN_14c4_1757(undefined2 param_1,undefined2 param_2)

{
  DAT_187b_0975 = (char *)s_Bring_up_the_message_window_187b_1687 + 7;
  DAT_187b_0985 = param_2;
  DAT_187b_0981 = param_1;
  DAT_187b_097b = 1;
  FUN_1000_2205(0x2f,0x975,(char *)s_Chris_Quest_187b_187b);
  return DAT_187b_0975;
}


/* FUN_14c4_178a @ 14c4:178a */

undefined2 __cdecl16far
FUN_14c4_178a(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  DAT_187b_0975 = 0x714e;
  DAT_187b_0979 = param_4;
  DAT_187b_0983 = param_2;
  DAT_187b_097b = param_1;
  DAT_187b_0985 = param_3._2_2_;
  DAT_187b_0981 = (int)param_3;
  DAT_187b_097f = 1;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  *(undefined2 *)((int)param_3 + 0x13e) = DAT_187b_0975;
  if ((DAT_187b_0987 & 1) == 0) {
    if (*(char *)((int)param_3 + 0x130) == '\0') {
      FUN_1000_4213((int)param_3 + 0x130,param_3._2_2_,(int)param_3 + 0x2c,param_3._2_2_);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_14c4_180d @ 14c4:180d */

undefined2 __cdecl16far FUN_14c4_180d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  DAT_187b_0975 = 0x714f;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  DAT_187b_0977 = *(undefined2 *)(iVar1 + 0x13e);
  DAT_187b_097f = 1;
  DAT_187b_0981 = iVar1;
  DAT_187b_0985 = uVar2;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) == 0) {
    if (*(char *)(iVar1 + 0x130) == '\0') {
      FUN_1000_4213(iVar1 + 0x130,uVar2,iVar1 + 0x2c,uVar2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* FUN_14c4_187e @ 14c4:187e */

void __cdecl16far FUN_14c4_187e(undefined4 param_1)

{
  DAT_187b_0975 = 0x71a1;
  DAT_187b_0977 = *(undefined2 *)((int)param_1 + 0x13e);
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) != 0) {
    FUN_1000_37dd((char *)s_Close_lfnFind_error__187b_139e,(char *)s_Chris_Quest_187b_187b);
  }
  return;
}


/* FUN_14c4_18bb @ 14c4:18bb */

undefined2 __cdecl16far FUN_14c4_18bb(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_6a [100];
  undefined2 local_6;
  char *local_4;
  
  local_4 = (char *)s_Chris_Quest_187b_187b;
  local_6 = 0x13b4;
  DAT_187b_0975 = 0x71a0;
  DAT_187b_0981 = local_6a;
  DAT_187b_0979 = 99;
  DAT_187b_0983 = (char *)s_Chris_Quest_187b_187b;
  DAT_187b_097b = 0x13b4;
  DAT_187b_0985 = unaff_SS;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0975 == 0x7100) || ((DAT_187b_0987 & 1) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_14c4_191b @ 14c4:191b */

undefined2 __cdecl16far FUN_14c4_191b(undefined2 param_1,undefined2 param_2)

{
  DAT_187b_0975 = 0x7160;
  DAT_187b_0979 = 2;
  DAT_187b_097f = DAT_187b_0989;
  DAT_187b_0983 = DAT_187b_098b;
  DAT_187b_0981 = param_1;
  DAT_187b_0985 = param_2;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) != 0) {
    param_1 = 0;
  }
  return param_1;
}


/* FUN_14c4_196b @ 14c4:196b */

undefined2 __cdecl16far
FUN_14c4_196b(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  DAT_187b_0975 = 0x7156;
  DAT_187b_0983 = param_2;
  DAT_187b_097b = param_1;
  DAT_187b_0985 = param_4;
  DAT_187b_0981 = param_3;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_14c4_19b0 @ 14c4:19b0 */

undefined2 __cdecl16far FUN_14c4_19b0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_14c4_18bb();
  if (iVar1 == 0) {
    if (6 < DAT_187b_007d) {
      DAT_187b_0975 = 0x440d;
      DAT_187b_0977 = param_1 + 0x400;
      DAT_187b_0979 = 0x84a;
      DAT_187b_097b = 2;
      FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
      if ((DAT_187b_0987 & 1) != 0) goto LAB_14c4_1a8f;
    }
LAB_14c4_19c2:
    uVar2 = 1;
  }
  else {
    DAT_187b_0975 = 0x440d;
    DAT_187b_0977 = param_1 + 0x100;
    DAT_187b_0979 = 0x84a;
    FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
    if ((DAT_187b_0987 & 1) == 0) {
      DAT_187b_0975 = 0x440d;
      DAT_187b_0977 = param_1 + 0x200;
      DAT_187b_0979 = 0x84a;
      FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
      if ((DAT_187b_0987 & 1) == 0) {
        DAT_187b_0975 = 0x440d;
        DAT_187b_0977 = param_1 + 0x300;
        DAT_187b_0979 = 0x84a;
        FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
        if ((DAT_187b_0987 & 1) == 0) goto LAB_14c4_19c2;
      }
    }
LAB_14c4_1a8f:
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_14c4_1a99 @ 14c4:1a99 */

undefined2 __cdecl16far FUN_14c4_1a99(undefined2 param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_14c4_18bb();
  if (iVar1 == 0) {
    if (6 < DAT_187b_007d) {
      DAT_187b_0975 = 0x440d;
      DAT_187b_0977 = param_1;
      DAT_187b_0979 = 0x86a;
      FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
      if ((DAT_187b_0987 & 1) != 0) {
        return 0;
      }
    }
  }
  else {
    for (local_4 = 0; local_4 < 3; local_4 = local_4 + 1) {
      DAT_187b_0975 = 0x440d;
      DAT_187b_0977 = param_1;
      DAT_187b_0979 = 0x86a;
      FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
      if ((DAT_187b_0987 & 1) != 0) {
        return 0;
      }
    }
  }
  return 1;
}


/* FUN_14c4_1b27 @ 14c4:1b27 */

bool __cdecl16far FUN_14c4_1b27(void)

{
  return 6 < DAT_187b_007d;
}


/* FUN_14c4_1b3c @ 14c4:1b3c */

undefined2 __cdecl16far FUN_14c4_1b3c(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  DAT_187b_0975 = 0x5704;
  DAT_187b_0977 = param_1;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) == 0) {
    *param_2 = DAT_187b_097b;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_14c4_1b78 @ 14c4:1b78 */

undefined2 __cdecl16far FUN_14c4_1b78(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  DAT_187b_0975 = 0x5705;
  DAT_187b_0977 = param_1;
  DAT_187b_0979 = 0;
  DAT_187b_097b = param_2;
  FUN_1000_2205(0x21,0x975,(char *)s_Chris_Quest_187b_187b);
  if ((DAT_187b_0987 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_14c4_1bb7 @ 14c4:1bb7 */

void __cdecl16far FUN_14c4_1bb7(int param_1)

{
  undefined2 unaff_SS;
  undefined2 local_22 [16];
  
  FUN_1000_064e(0x9e9,(char *)s_Chris_Quest_187b_187b,local_22,unaff_SS);
  FUN_1000_37dd((char *)s_INI_Lib__E1_02d____s_187b_1458,(char *)s_Chris_Quest_187b_187b,
                param_1 + 0x32,local_22[param_1 * 2],local_22[param_1 * 2 + 1]);
  FUN_1000_0613(10);
  return;
}


/* FUN_14c4_1c04 @ 14c4:1c04 */

undefined2 __cdecl16far FUN_14c4_1c04(void)

{
  undefined2 uVar1;
  
  if ((DAT_187b_09e7 < DAT_187b_09e3) ||
     ((DAT_187b_09e7 <= DAT_187b_09e3 && (DAT_187b_09e5 <= DAT_187b_09e1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_14c4_1c27 @ 14c4:1c27 */

void __cdecl16far FUN_14c4_1c27(undefined2 param_1,undefined2 param_2)

{
  bool bVar1;
  
  bVar1 = 0xfffe < DAT_187b_09e5;
  DAT_187b_09e5 = DAT_187b_09e5 + 1;
  DAT_187b_09e7 = DAT_187b_09e7 + (uint)bVar1;
  FUN_1000_33c9(param_1,param_2);
  return;
}


/* FUN_14c4_1c45 @ 14c4:1c45 */

int __cdecl16far
FUN_14c4_1c45(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,uint param_6,int param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_DX;
  uint uVar8;
  bool bVar9;
  int local_16;
  undefined4 local_10;
  int local_c;
  undefined1 local_a;
  
  DAT_187b_09e7 = 0;
  DAT_187b_09e5 = 0;
  iVar2 = FUN_1000_3108(0x98d,(char *)s_Chris_Quest_187b_187b,0x1470,(char *)s_Chris_Quest_187b_187b
                       );
  iVar5 = in_DX;
  if (iVar2 == 0 && in_DX == 0) {
    FUN_14c4_1bb7(3);
  }
  FUN_1000_3223(iVar2,in_DX,param_6,param_7,0);
  uVar3 = FUN_1000_2eb0((int)*(char *)(iVar2 + 4));
  DAT_187b_09e1 = uVar3 - param_6;
  uVar8 = (iVar5 - param_7) - (uint)(uVar3 < param_6);
  DAT_187b_09e3 = uVar8;
  FUN_1000_4311(param_1,param_2);
  puVar4 = (undefined1 *)FUN_1000_1d9c(0x50);
  local_10 = (undefined1 *)CONCAT22(uVar8,puVar4);
  uVar3 = uVar8;
  if (puVar4 == (undefined1 *)0x0 && uVar8 == 0) {
    FUN_14c4_1bb7(7);
  }
  bVar9 = true;
LAB_14c4_1d23:
  do {
    iVar5 = FUN_14c4_1c27(iVar2,in_DX);
    if ((iVar5 != 0x5b) || (!bVar9)) {
      uVar3 = (uint)(iVar5 == 10 || iVar5 == 0xd);
      bVar9 = uVar3 != 0;
      iVar7 = FUN_14c4_1c04();
      if (iVar7 == 0) goto LAB_14c4_1d23;
    }
    if (iVar5 != 0x5b) {
      if (param_5 == 1) {
        FUN_14c4_1bb7(0);
      }
      goto LAB_14c4_1d51;
    }
    local_c = 0;
    while( true ) {
      cVar1 = FUN_14c4_1c27(iVar2,in_DX);
      puVar4[local_c] = cVar1;
      if (cVar1 == ']') break;
      if (puVar4[local_c] == '\r') {
        FUN_14c4_1bb7(1);
      }
      local_c = local_c + 1;
    }
    puVar4[local_c] = 0;
    FUN_1000_4311(puVar4,uVar8);
    iVar5 = FUN_1000_423c(param_1,param_2,puVar4,uVar8);
  } while (iVar5 != 0);
  for (local_c = 0; local_c < 0x3c; local_c = local_c + 1) {
    puVar4[local_c] = 0;
  }
  iVar5 = FUN_1000_1d9c(0x3c);
  FUN_1000_33c9(iVar2,in_DX);
  FUN_1000_33c9(iVar2,in_DX);
  if (iVar5 == 0 && uVar3 == 0) {
    FUN_14c4_1bb7(7);
  }
LAB_14c4_1fc3:
  do {
    iVar7 = FUN_14c4_1c27(iVar2,in_DX);
    if (iVar7 == 0x5b) {
      FUN_1000_1c92(puVar4,uVar8);
LAB_14c4_1e63:
      FUN_1000_1c92(iVar5,uVar3);
LAB_14c4_1d51:
      FUN_1000_2c9c(iVar2,in_DX);
      return 0;
    }
    local_c = 1;
    if (iVar7 != 0xd) {
      if (iVar7 == 0x3b) {
        do {
          iVar7 = FUN_14c4_1c27(iVar2,in_DX);
          if (iVar7 == 10) break;
          iVar7 = FUN_14c4_1c04();
        } while (iVar7 == 0);
        goto LAB_14c4_1fc3;
      }
      iVar6 = FUN_14c4_1c04();
      if (iVar6 != 0) goto LAB_14c4_1e63;
      local_a = (undefined1)iVar7;
      *local_10 = local_a;
      while( true ) {
        cVar1 = FUN_14c4_1c27(iVar2,in_DX);
        puVar4[local_c] = cVar1;
        if (cVar1 == '=') break;
        if (puVar4[local_c] == '\r') {
          FUN_14c4_1bb7(2);
        }
        iVar7 = FUN_14c4_1c04();
        if (iVar7 != 0) goto LAB_14c4_1e63;
        local_c = local_c + 1;
      }
      puVar4[local_c] = 0;
      while ((local_16 = local_c + -1, 0 < local_16 && (puVar4[local_16] == ' '))) {
        puVar4[local_16] = 0;
        local_c = local_16;
      }
      iVar7 = FUN_1000_423c(puVar4,uVar8,param_3,param_4);
      if (iVar7 == 0) {
        iVar7 = FUN_14c4_1c27(iVar2,in_DX);
        if (iVar7 != 0x20) {
          FUN_1000_3223(iVar2,in_DX,0xffff,0xffff,1);
          bVar9 = DAT_187b_09e5 == 0;
          DAT_187b_09e5 = DAT_187b_09e5 + -1;
          DAT_187b_09e7 = DAT_187b_09e7 - (uint)bVar9;
        }
        local_c = 0;
        while( true ) {
          cVar1 = FUN_14c4_1c27(iVar2,in_DX);
          *(char *)(iVar5 + local_c) = cVar1;
          if (cVar1 == '\r') break;
          local_c = local_c + 1;
          iVar7 = FUN_14c4_1c04();
          if (iVar7 != 0) {
            FUN_14c4_1bb7(3);
          }
        }
        *(undefined1 *)(iVar5 + local_c) = 0;
        FUN_1000_2c9c(iVar2,in_DX);
        return iVar5;
      }
      while (iVar7 = FUN_14c4_1c27(iVar2,in_DX), iVar7 != 0xd) {
        iVar7 = FUN_14c4_1c04();
        if (iVar7 != 0) {
          FUN_14c4_1bb7(2);
        }
      }
    }
    FUN_14c4_1c27(iVar2,in_DX);
  } while( true );
}


/* FUN_14c4_1fee @ 14c4:1fee */

undefined2 __cdecl16far
FUN_14c4_1fee(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_14c4_1c45(param_1,param_2,param_3,param_4,param_5,0,0);
  if (iVar1 == 0 && in_DX == 0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = FUN_14c4_3b51(iVar1,in_DX);
    FUN_1000_1c92(iVar1,in_DX);
  }
  return uVar2;
}


/* FUN_14c4_2047 @ 14c4:2047 */

void __cdecl16far
FUN_14c4_2047(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int in_DX;
  undefined1 local_92 [40];
  char local_6a [90];
  int local_10;
  int iStack_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  iVar1 = FUN_1000_3108(0x98d,(char *)s_Chris_Quest_187b_187b,0x1473,(char *)s_Chris_Quest_187b_187b
                       );
  _local_10 = CONCAT22(in_DX,iVar1);
  if (iVar1 == 0 && in_DX == 0) {
    FUN_14c4_1bb7(3);
  }
  local_c = FUN_1000_3108(DAT_187b_09dd,DAT_187b_09df,0x1476,(char *)s_Chris_Quest_187b_187b);
  local_a = in_DX;
  if (local_c == 0 && in_DX == 0) {
    FUN_14c4_1bb7(5);
  }
  FUN_1000_40da(local_92);
  while ((*(uint *)((int)_local_10 + 2) & 0x20) == 0) {
    local_8 = 0;
    FUN_1000_2e14(local_6a);
    if ((*(uint *)((int)_local_10 + 2) & 0x20) != 0) break;
    FUN_1000_427d(param_1,param_2);
    iVar1 = FUN_1000_42cd(local_6a);
    if (iVar1 == 0) {
      local_4 = 1;
LAB_14c4_21f8:
      if (local_6 == 1) {
        FUN_1000_3159(0x148d,(char *)s_Chris_Quest_187b_187b,local_c,local_a);
        local_6 = 0;
      }
      if (local_8 == 0) {
        FUN_1000_3159(local_6a);
      }
    }
    else {
      if (local_6a[0] != '\n' || local_4 != 1) {
        if (local_4 == 1) {
          FUN_1000_427d(param_3,param_4);
          iVar1 = FUN_1000_42cd(param_3,param_4,local_6a);
          if (iVar1 == 0) {
            FUN_1000_40da(local_6a);
            local_4 = 2;
            goto LAB_14c4_21f8;
          }
        }
        if (local_4 == 1 && (local_6a[0] == '[' || (*(uint *)((int)_local_10 + 2) & 0x20) != 0)) {
          FUN_1000_313d(local_c,local_a,0x1486,(char *)s_Chris_Quest_187b_187b,param_3,param_4,
                        param_5,param_6);
          local_4 = 2;
        }
        goto LAB_14c4_21f8;
      }
      local_6 = 1;
    }
  }
  if (local_4 == 0) {
    if (local_6a[0] != '\n') {
      FUN_1000_3159(0x148f,(char *)s_Chris_Quest_187b_187b,local_c,local_a);
    }
    FUN_1000_3159(local_92);
  }
  if (local_4 < 2) {
    FUN_1000_313d(local_c,local_a,0x1491,(char *)s_Chris_Quest_187b_187b,param_3,param_4,param_5,
                  param_6);
  }
  FUN_1000_2c9c(local_c,local_a);
  FUN_1000_2c9c(local_10,iStack_e);
  iVar1 = FUN_1000_10d2(0x98d,(char *)s_Chris_Quest_187b_187b);
  if (iVar1 != 0) {
    FUN_14c4_1bb7(6);
  }
  iVar1 = FUN_1000_3c8b(DAT_187b_09dd,DAT_187b_09df,0x98d,(char *)s_Chris_Quest_187b_187b);
  if (iVar1 != 0) {
    FUN_14c4_1bb7(6);
  }
  return;
}


/* FUN_14c4_22ee @ 14c4:22ee */

void __cdecl16far FUN_14c4_22ee(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000_427d((int)param_1,param_1._2_2_);
  iVar1 = FUN_1000_427d((int)param_1,param_1._2_2_,iVar1 + -1);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) goto LAB_14c4_2357;
  } while (*(char *)((int)param_1 + iVar1) != '\\');
  iVar2 = FUN_1000_427d(param_2,param_3);
  FUN_1000_3533(iVar1 + (int)param_1 + 1,param_1._2_2_,param_2,param_3,iVar2 + 1);
LAB_14c4_2357:
  if (iVar1 < 1) {
    FUN_14c4_1bb7(4);
  }
  return;
}


/* FUN_14c4_236a @ 14c4:236a */

void __cdecl16far FUN_14c4_236a(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 local_4a [9];
  undefined1 local_41 [61];
  int local_4;
  
  for (local_4 = 0; local_4 < 9; local_4 = local_4 + 1) {
    if (*(char *)(local_4 + 0xf93) == '\x01') {
      if (*(int *)(local_4 * 2 + 0xfa5) == 0) {
        uVar1 = 0x1892;
      }
      else {
        uVar1 = 0x188e;
      }
      FUN_1000_40da(local_4 * 0x24 + 0xe26,(char *)s_Chris_Quest_187b_187b,0x188a,
                    (char *)s_Chris_Quest_187b_187b,uVar1,(char *)s_Chris_Quest_187b_187b);
    }
    else if (*(char *)(local_4 + 0xf93) == -1) {
      FUN_1000_4213(local_4a);
      uVar2 = FUN_1000_427d(local_4a);
      if (0xc < uVar2) {
        FUN_1000_4213(local_41);
      }
      FUN_1000_40da(local_4 * 0x24 + 0xe1e,(char *)s_Chris_Quest_187b_187b,0x1899,
                    (char *)s_Chris_Quest_187b_187b,local_4a);
    }
    else {
      FUN_1000_40da(local_4 * 0x24 + 0xe26,(char *)s_Chris_Quest_187b_187b,0x189e,
                    (char *)s_Chris_Quest_187b_187b,*(undefined2 *)(local_4 * 2 + 0xfa5));
    }
  }
  return;
}


/* FUN_14c4_2456 @ 14c4:2456 */

void __cdecl16far FUN_14c4_2456(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_58 [80];
  undefined2 local_8;
  int local_6;
  int local_4;
  
  FUN_1000_1a0b(2);
  local_4 = 0;
  DAT_187b_08da = 1;
  local_6 = 0;
  local_8 = FUN_1000_2b1a();
  FUN_1000_4213(local_58);
  local_6 = FUN_1000_427d(local_58);
  FUN_1000_183a(0x18a2,(char *)s_Chris_Quest_187b_187b,local_58);
  while (local_4 = FUN_14c4_0c6e(), local_4 != 0x1b && local_4 != 0xd) {
    if (0 < local_6 && local_4 == 8) {
      iVar1 = local_6 + -1;
      local_6 = local_6 + -1;
      local_58[iVar1] = 0;
      FUN_1000_183a(0x18a5,(char *)s_Chris_Quest_187b_187b);
    }
    if ((local_6 < 0x4f) && (local_4 < 0x7b && 0x1f < local_4)) {
      local_58[local_6] = (undefined1)local_4;
      iVar1 = local_6 + 1;
      local_6 = local_6 + 1;
      local_58[iVar1] = 0;
      FUN_1000_183a(0x18a9,(char *)s_Chris_Quest_187b_187b,local_4);
    }
  }
  DAT_187b_08da = 0;
  FUN_1000_1a0b(0);
  if (local_4 == 0xd) {
    FUN_1000_4213(param_1,param_2,local_58);
    DAT_187b_1003 = 1;
  }
  return;
}


/* FUN_14c4_25a1 @ 14c4:25a1 */

void __cdecl16far FUN_14c4_25a1(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined1 local_c [6];
  int local_6;
  undefined2 local_4;
  
  FUN_1000_1a0b(2);
  local_4 = *param_1;
  local_6 = 0;
  DAT_187b_08da = 1;
  local_e = 0;
  uVar1 = FUN_1000_2b1a();
  FUN_1000_40da(local_c);
  local_e = FUN_1000_427d(local_c);
  while( true ) {
    uVar2 = FUN_1000_2b29();
    FUN_1000_2123(uVar1,uVar2);
    FUN_1000_183a(0x18af,(char *)s_Chris_Quest_187b_187b,0x18bb,(char *)s_Chris_Quest_187b_187b,
                  local_c);
    local_6 = FUN_14c4_0c6e();
    if (local_6 == 0x1b || local_6 == 0xd) break;
    if (0 < local_e && local_6 == 8) {
      local_c[local_e + -1] = 0;
      local_e = local_e + -1;
    }
    if ((local_e < 4) && (local_6 < 0x3a && 0x2f < local_6)) {
      local_c[local_e] = (undefined1)local_6;
      local_c[local_e + 1] = 0;
      local_e = local_e + 1;
    }
  }
  DAT_187b_08da = 0;
  FUN_1000_1a0b(0);
  if (local_6 == 0xd) {
    uVar1 = FUN_14c4_3b51(local_c);
    *param_1 = uVar1;
  }
  return;
}


/* FUN_14c4_26e8 @ 14c4:26e8 */

void __cdecl16far
FUN_14c4_26e8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  
  FUN_14c4_0db1(0xf,7);
  FUN_14c4_002e(0x19,10,0x1e,5,1);
  FUN_1000_16bc(0xf);
  FUN_1000_16d1(7);
  uVar1 = FUN_1000_427d(param_3,param_4,10);
  FUN_1000_2123(0x28 - (uVar1 >> 1));
  FUN_1000_183a(param_3,param_4);
  FUN_1000_2123(0x1c,0xc);
  FUN_1000_183a((char *)s_Enter_new_text__187b_18bd,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_16d1(1);
  FUN_1000_2123(0x1c,0xd);
  FUN_1000_183a(0x18ce,(char *)s_Chris_Quest_187b_187b,0x18d4,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123(0x1d,0xd);
  FUN_14c4_25a1(param_1,param_2);
  FUN_14c4_025a();
  return;
}


/* FUN_14c4_27bc @ 14c4:27bc */

void __cdecl16far
FUN_14c4_27bc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  
  FUN_14c4_0db1(0xf,7);
  FUN_14c4_002e(0xf,10,0x32,5,1);
  FUN_1000_16bc(0xf);
  FUN_1000_16d1(7);
  uVar1 = FUN_1000_427d(param_3,param_4,10);
  FUN_1000_2123(0x20 - (uVar1 >> 1));
  FUN_1000_183a(param_3,param_4);
  FUN_1000_2123(0x12,0xc);
  FUN_1000_183a((char *)s_Enter_new_value__187b_18d6,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_16d1(1);
  FUN_1000_2123(0x12,0xd);
  FUN_1000_183a(0x18e8,(char *)s_Chris_Quest_187b_187b,0x18ee,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123(0x13,0xd);
  FUN_14c4_2456(param_1,param_2);
  FUN_14c4_025a();
  return;
}


/* FUN_14c4_2890 @ 14c4:2890 */

void __cdecl16far FUN_14c4_2890(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int local_4;
  
  for (local_4 = 0; local_4 < 9; local_4 = local_4 + 1) {
    if (*(char *)(local_4 + 0xf93) == -1) {
      FUN_1000_4213(*(undefined2 *)(local_4 * 4 + 0xfb7),*(undefined2 *)(local_4 * 4 + 0xfb9),
                    *(undefined2 *)(local_4 * 4 + 0xfdb),*(undefined2 *)(local_4 * 4 + 0xfdd));
    }
    else {
      *(int *)(local_4 * 2 + 0xfa5) = (int)*(char *)(local_4 + 0xf9c);
    }
  }
  DAT_187b_1241 = 3;
  for (local_4 = 0; local_4 < DAT_187b_1241; local_4 = local_4 + 1) {
    ((undefined2 *)&DAT_187b_11dd)[local_4] = local_4 + 0x3e5;
    uVar1 = FUN_1000_1d9c(0x57);
    ((undefined2 *)&DAT_187b_1117)[local_4 * 2] = in_DX;
    ((undefined2 *)&DAT_187b_1115)[local_4 * 2] = uVar1;
    FUN_1000_40da(((undefined2 *)&DAT_187b_1115)[local_4 * 2],
                  ((undefined2 *)&DAT_187b_1117)[local_4 * 2],0x195f,(char *)s_Chris_Quest_187b_187b
                  ,((undefined2 *)&DAT_187b_11dd)[local_4],*(undefined2 *)(local_4 * 4 + 0x1243),
                  *(undefined2 *)(local_4 * 4 + 0x1245));
  }
  DAT_187b_1003 = 1;
  return;
}


/* FUN_14c4_2968 @ 14c4:2968 */

void __cdecl16far FUN_14c4_2968(void)

{
  int iVar1;
  undefined2 uVar2;
  uint in_DX;
  char *pcVar3;
  undefined2 unaff_SS;
  undefined1 local_11e [139];
  char acStack_93 [131];
  char *local_10;
  char *pcStack_e;
  uint local_c;
  int local_a;
  int local_8;
  uint uStack_6;
  int local_4;
  
  for (local_4 = 0; local_4 < DAT_187b_1241; local_4 = local_4 + 1) {
    FUN_1000_1c92(((undefined2 *)&DAT_187b_1115)[local_4 * 2],
                  ((undefined2 *)&DAT_187b_1117)[local_4 * 2]);
  }
  for (local_4 = 0; local_4 < 0x32; local_4 = local_4 + 1) {
    ((undefined2 *)&DAT_187b_11dd)[local_4] = 0;
    *(undefined2 *)(local_4 * 4 + 0x104f) = 0;
    *(undefined2 *)(local_4 * 4 + 0x104d) = 0;
  }
  DAT_187b_1241 = 0;
  FUN_1000_40da(0x98d,(char *)s_Chris_Quest_187b_187b,0x19d0,(char *)s_Chris_Quest_187b_187b,0x1007,
                (char *)s_Chris_Quest_187b_187b);
  iVar1 = FUN_1000_3108(0x98d,(char *)s_Chris_Quest_187b_187b,0x19d7,(char *)s_Chris_Quest_187b_187b
                       );
  _local_8 = CONCAT22(in_DX,iVar1);
  if (iVar1 == 0 && in_DX == 0) {
    FUN_1000_40da(local_11e);
    local_c = FUN_14c4_2f95(local_11e);
    if (local_c != 0) {
      FUN_14c4_025a();
      FUN_14c4_3158();
      FUN_1000_0613(1);
    }
    DAT_187b_0fff = 1;
    FUN_14c4_2890();
  }
  else {
    FUN_1000_2c9c(iVar1,in_DX);
    FUN_14c4_0e05((char *)s_Loading____187b_1a1a,(char *)s_Chris_Quest_187b_187b,2);
    for (local_a = 0; local_a < 9; local_a = local_a + 1) {
      pcStack_e = (char *)FUN_14c4_1c45(DAT_187b_1273,DAT_187b_1275,
                                        *(undefined2 *)(local_a * 4 + 0x124f),
                                        *(undefined2 *)(local_a * 4 + 0x1251),1,0,0);
      local_c = in_DX;
      if (pcStack_e == (char *)0x0 && in_DX == 0) {
        if (*(char *)(local_a + 0xf93) == -1) {
          FUN_1000_4213(*(undefined2 *)(local_a * 4 + 0xfb7),*(undefined2 *)(local_a * 4 + 0xfb9),
                        *(undefined2 *)(local_a * 4 + 0xfdb),*(undefined2 *)(local_a * 4 + 0xfdd));
        }
        else {
          *(int *)(local_a * 2 + 0xfa5) = (int)*(char *)(local_a + 0xf9c);
        }
      }
      else {
        if (*(char *)(local_a + 0xf93) == '\x01') {
          in_DX = (uint)(*(char *)CONCAT22(in_DX,pcStack_e) == 'y' ||
                        *(char *)CONCAT22(in_DX,pcStack_e) == 'Y');
          if (in_DX == 0) {
            *(undefined2 *)(local_a * 2 + 0xfa5) = 0;
          }
          else {
            *(undefined2 *)(local_a * 2 + 0xfa5) = 1;
          }
        }
        else if (*(char *)(local_a + 0xf93) == -1) {
          FUN_1000_4213(*(undefined2 *)(local_a * 4 + 0xfb7),*(undefined2 *)(local_a * 4 + 0xfb9),
                        pcStack_e,in_DX);
        }
        else {
          uVar2 = FUN_14c4_3b51(pcStack_e,in_DX);
          *(undefined2 *)(local_a * 2 + 0xfa5) = uVar2;
        }
        FUN_1000_1c92(pcStack_e,local_c);
      }
    }
    local_8 = FUN_1000_3108(0x98d,(char *)s_Chris_Quest_187b_187b,0x1a25,
                            (char *)s_Chris_Quest_187b_187b);
    uStack_6 = in_DX;
    while (((*(uint *)(local_8 + 2) & 0x20) == 0 &&
           (FUN_1000_2e14(acStack_93 + 1), (*(uint *)(local_8 + 2) & 0x20) == 0))) {
      iVar1 = FUN_1000_42cd(acStack_93 + 1);
      if (iVar1 == 0) {
        iVar1 = FUN_1000_427d(acStack_93 + 1);
        pcVar3 = acStack_93 + 1;
        pcVar3[iVar1 + -1] = '\0';
        uVar2 = FUN_1000_1d9c(0x57);
        iVar1 = DAT_187b_1241;
        ((undefined2 *)&DAT_187b_1117)[DAT_187b_1241 * 2] = pcVar3;
        ((undefined2 *)&DAT_187b_1115)[iVar1 * 2] = uVar2;
        iVar1 = FUN_1000_4150(acStack_93 + 1);
        if (iVar1 != 1) {
          FUN_1000_37dd((char *)s_Error_reading_message_187b_1a3e,(char *)s_Chris_Quest_187b_187b);
          FUN_1000_0613(1);
        }
        local_10 = (char *)FUN_1000_41d6(acStack_93 + 1);
        pcStack_e = pcVar3;
        if (local_10 == (char *)0x0 && pcVar3 == (char *)0x0) {
          FUN_1000_37dd((char *)s_Error__2__reading_message__No____187b_1a55,
                        (char *)s_Chris_Quest_187b_187b);
          FUN_1000_0613(2);
        }
        local_10 = (char *)((int)local_10 + 1);
        do {
          if (*(char *)CONCAT22(pcStack_e,local_10) != ' ') break;
          local_10 = local_10 + 1;
        } while (*(char *)CONCAT22(pcStack_e,local_10) != '\0');
        FUN_1000_40da(((undefined2 *)&DAT_187b_1115)[DAT_187b_1241 * 2],
                      ((undefined2 *)&DAT_187b_1117)[DAT_187b_1241 * 2],0x1a78,
                      (char *)s_Chris_Quest_187b_187b,local_c,local_10,pcStack_e);
        ((undefined2 *)&DAT_187b_11dd)[DAT_187b_1241] = local_c;
        DAT_187b_1241 = DAT_187b_1241 + 1;
      }
    }
    FUN_1000_2c9c(local_8,uStack_6);
  }
  return;
}


/* FUN_14c4_2d08 @ 14c4:2d08 */

void __cdecl16far FUN_14c4_2d08(void)

{
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined1 local_24 [20];
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 local_a [8];
  
  FUN_14c4_0e05((char *)s_Saving____187b_1a81,(char *)s_Chris_Quest_187b_187b,2);
  if (DAT_187b_0fff != 0) {
    local_10 = FUN_1000_3108(0x98d,(char *)s_Chris_Quest_187b_187b,0x1a8b,
                             (char *)s_Chris_Quest_187b_187b);
    local_e = in_DX;
    FUN_1000_313d(local_10,in_DX,(char *)s__Main__Message_999___Damn__I_m_l_187b_1a8e,
                  (char *)s_Chris_Quest_187b_187b);
    FUN_1000_313d(local_10,local_e,(char *)s_Message_998___You_rub_your_hands_187b_1abc,
                  (char *)s_Chris_Quest_187b_187b);
    FUN_1000_313d(local_10,local_e,(char *)s_Message_997___Talking_to_yoursel_187b_1af8,
                  (char *)s_Chris_Quest_187b_187b);
    FUN_1000_2c9c(local_10,local_e);
    DAT_187b_0fff = 0;
  }
  FUN_1000_064e(0x1277,(char *)s_Chris_Quest_187b_187b,local_a,unaff_SS);
  for (local_c = 0; local_c < 9; local_c = local_c + 1) {
    if (*(char *)(local_c + 0xf93) == '\x01') {
      FUN_1000_40da(local_24);
    }
    else if (*(char *)(local_c + 0xf93) == -1) {
      FUN_1000_4213(local_24);
    }
    else {
      FUN_1000_40da(local_24);
    }
    FUN_14c4_2047(DAT_187b_1273,DAT_187b_1275,*(undefined2 *)(local_c * 4 + 0x124f),
                  *(undefined2 *)(local_c * 4 + 0x1251),local_24);
  }
  for (local_c = 0; local_c < DAT_187b_1241; local_c = local_c + 1) {
    FUN_1000_40da(local_24);
    FUN_14c4_2047(DAT_187b_1273,DAT_187b_1275,local_24);
  }
  FUN_14c4_0e05(0x1b46,(char *)s_Chris_Quest_187b_187b,2);
  DAT_187b_1003 = 0;
  return;
}


/* FUN_14c4_2eb6 @ 14c4:2eb6 */

void __cdecl16far FUN_14c4_2eb6(int param_1,int param_2,char *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_36 [2];
  undefined1 auStack_34 [48];
  int local_4;
  
  local_4 = FUN_1000_427d((char *)param_3,param_3._2_2_);
  local_4 = local_4 + 3;
  FUN_14c4_0db1(0,2);
  FUN_1000_2123(param_1,param_2);
  FUN_1000_16bc(0xe);
  FUN_1000_183a(0x1b4a,(char *)s_Chris_Quest_187b_187b,(int)*param_3);
  FUN_1000_16bc(param_4);
  FUN_1000_183a(0x1b4e,(char *)s_Chris_Quest_187b_187b,(char *)param_3 + 1,param_3._2_2_);
  FUN_1000_16bc(0);
  FUN_1000_16d1(7);
  FUN_1000_183a(0x1b52,(char *)s_Chris_Quest_187b_187b);
  FUN_1000_2123(param_1 + 1,param_2 + 1);
  FUN_1000_357b(local_36);
  local_36[local_4 + -1] = 0;
  FUN_1000_183a(local_36);
  FUN_14c4_0db1(0xf,1);
  return;
}


/* FUN_14c4_2f95 @ 14c4:2f95 */

int __cdecl16far FUN_14c4_2f95(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int local_4;
  
  FUN_14c4_002e(0xf,10,0x32,6,1);
  FUN_14c4_0db1(0xf,7);
  uVar1 = FUN_1000_427d(param_1,param_2,0xb);
  FUN_1000_2123(0x28 - (uVar1 >> 1));
  FUN_1000_183a(param_1,param_2);
  if (param_3 != 0 || param_4 != 0) {
    uVar1 = FUN_1000_427d(param_3,param_4,0xc);
    FUN_1000_2123(0x28 - (uVar1 >> 1));
    FUN_1000_183a(param_3,param_4);
  }
  local_4 = 0;
  DAT_187b_08da = 1;
  FUN_1000_1a0b(0);
  do {
    if (local_4 == 0) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    FUN_14c4_2eb6(0x19,0xd,0x1b54,(char *)s_Chris_Quest_187b_187b,uVar2);
    if (local_4 == 1) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    FUN_14c4_2eb6(0x26,0xd,7000,(char *)s_Chris_Quest_187b_187b,uVar2);
    if (local_4 == 2) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    FUN_14c4_2eb6(0x32,0xd,(char *)s_Cancel_187b_1b5b,(char *)s_Chris_Quest_187b_187b,uVar2);
    iVar3 = FUN_14c4_0c6e();
    if (iVar3 == 0x1b) break;
    if (iVar3 == 9) {
      local_4 = local_4 + 1;
    }
    if (2 < local_4) {
      local_4 = 0;
    }
    if (iVar3 == 0xd) goto LAB_14c4_3145;
    if (iVar3 == 0x59 || iVar3 == 0x79) {
      local_4 = 0;
      goto LAB_14c4_3145;
    }
    if (iVar3 == 0x4e || iVar3 == 0x6e) {
      local_4 = 1;
      goto LAB_14c4_3145;
    }
  } while (iVar3 != 0x43 && iVar3 != 99);
  local_4 = 2;
LAB_14c4_3145:
  FUN_14c4_025a();
  DAT_187b_08da = 0;
  return local_4;
}


/* FUN_14c4_3158 @ 14c4:3158 */

void __cdecl16far FUN_14c4_3158(void)

{
  undefined2 in_DX;
  
  DAT_187b_1287 = FUN_1000_1d9c(0x1000);
  DAT_187b_1289 = in_DX;
  FUN_1000_216c(1,1,0x50,0x19,DAT_187b_1287,in_DX);
  FUN_1000_21c2(1,1,0x50,0x19,DAT_187b_1283,DAT_187b_1285);
  FUN_1000_2123(DAT_187b_128f,DAT_187b_1291);
  FUN_1000_1a0b(2);
  return;
}


/* FUN_14c4_31c7 @ 14c4:31c7 */

void __cdecl16far FUN_14c4_31c7(void)

{
  DAT_187b_128f = FUN_1000_2b1a();
  DAT_187b_1291 = FUN_1000_2b29();
  FUN_1000_216c(1,1,0x50,0x19,DAT_187b_1283,DAT_187b_1285);
  FUN_1000_21c2(1,1,0x50,0x19,DAT_187b_1287,DAT_187b_1289);
  FUN_1000_1c92(DAT_187b_1287,DAT_187b_1289);
  FUN_1000_1a0b(0);
  return;
}


/* FUN_14c4_3234 @ 14c4:3234 */

int __cdecl16far FUN_14c4_3234(char *param_1)

{
  int iVar1;
  
  FUN_14c4_3158();
  FUN_1000_37dd((char *)s_Spawning_external_program____187b_1b6c,(char *)s_Chris_Quest_187b_187b);
  if (*param_1 == '|') {
    iVar1 = FUN_1000_2a66(0,(char *)param_1 + 1,param_1._2_2_,(char *)param_1 + 1,param_1._2_2_,
                          DAT_187b_128b,DAT_187b_128d,0,0,0);
    if (iVar1 == -1) {
      FUN_1000_3785((char *)s_ERROR_LOADING_EXTERNAL_187b_1ba3,(char *)s_Chris_Quest_187b_187b);
    }
  }
  else {
    iVar1 = FUN_1000_2a19(0,DAT_187b_127f,DAT_187b_1281,DAT_187b_127f,DAT_187b_1281,0x1007,
                          (char *)s_Chris_Quest_187b_187b,(char *)param_1,param_1._2_2_,0,0);
    if (iVar1 == -1) {
      FUN_1000_3785((char *)s_ERROR_LOADING_ADVEN_EXE_187b_1b8a,(char *)s_Chris_Quest_187b_187b);
    }
  }
  FUN_1000_37dd((char *)s__Press_a_key_____187b_1bbb,(char *)s_Chris_Quest_187b_187b);
  DAT_187b_08da = 1;
  FUN_14c4_0c6e();
  DAT_187b_08da = 0;
  FUN_14c4_31c7();
  return iVar1;
}


/* FUN_14c4_32fc @ 14c4:32fc */

undefined2 __cdecl16far FUN_14c4_32fc(int param_1)

{
  int iVar1;
  
  if (DAT_187b_1003 != 0) {
    iVar1 = FUN_14c4_2f95(*(undefined2 *)(param_1 * 4 + 0x1293),
                          *(undefined2 *)(param_1 * 4 + 0x1295),0,0);
    if (iVar1 == 0) {
      FUN_14c4_2d08();
    }
    else if (iVar1 != 1) {
      return 1;
    }
  }
  return 0;
}


/* FUN_14c4_3347 @ 14c4:3347 */

void __cdecl16far
FUN_14c4_3347(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = DAT_187b_08da;
  DAT_187b_08da = 1;
  FUN_14c4_133f(param_1,param_2,param_3,param_4,4);
  FUN_14c4_0c6e();
  FUN_14c4_025a();
  DAT_187b_08da = uVar1;
  return;
}


/* FUN_14c4_3382 @ 14c4:3382 */

void __cdecl16far FUN_14c4_3382(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  undefined1 local_6a [100];
  int local_6;
  int local_4;
  
  if (*param_1 == 0x1f5) {
    FUN_14c4_2d08();
  }
  else if (*param_1 == 0x208) {
    iVar2 = FUN_14c4_32fc(1);
    if (iVar2 == 0) {
      FUN_14c4_3234((char *)s__COMPILE_187b_1c26,(char *)s_Chris_Quest_187b_187b);
    }
  }
  else if (*param_1 == 0x209) {
    FUN_14c4_3234((char *)s__SCORE_187b_1c2f,(char *)s_Chris_Quest_187b_187b);
  }
  else if (*param_1 == 0x20a) {
    DAT_187b_128d = (char *)s_Chris_Quest_187b_187b;
    DAT_187b_128b = 0x98d;
    iVar2 = FUN_1000_427d(0x98d,(char *)s_Chris_Quest_187b_187b,0x1c36,
                          (char *)s_Chris_Quest_187b_187b);
    FUN_1000_4213(iVar2 + 0x98a,(char *)s_Chris_Quest_187b_187b);
    FUN_14c4_3234((char *)s__edit_com_187b_1c3a,(char *)s_Chris_Quest_187b_187b);
    iVar2 = FUN_1000_427d(0x98d,(char *)s_Chris_Quest_187b_187b,0x1c44,
                          (char *)s_Chris_Quest_187b_187b);
    FUN_1000_4213(iVar2 + 0x98a,(char *)s_Chris_Quest_187b_187b);
    DAT_187b_128d = (char *)0x0;
    DAT_187b_128b = 0;
  }
  else if (*param_1 == 0x20b) {
    FUN_14c4_3158();
    FUN_14c4_0c6e();
    FUN_14c4_31c7();
  }
  else if (*param_1 == 0x20c) {
    DAT_187b_128d = (char *)0x0;
    DAT_187b_128b = 0;
    FUN_14c4_3234((char *)s__roommake_exe_187b_1c48,(char *)s_Chris_Quest_187b_187b);
  }
  else if (*param_1 == 0x20d) {
    iVar2 = FUN_14c4_32fc(1);
    if (iVar2 == 0) {
      iVar2 = FUN_14c4_3234((char *)s__COMPILE_187b_1c56,(char *)s_Chris_Quest_187b_187b);
      if (iVar2 == 0) {
        FUN_14c4_3234(0,0);
      }
      else {
        FUN_14c4_133f((char *)s_There_were_errors_compiling_the_f_187b_1c5f,
                      (char *)s_Chris_Quest_187b_187b,
                      (char *)s_Correct_these_errors_then_try_ag_187b_1c85,
                      (char *)s_Chris_Quest_187b_187b,4);
        FUN_14c4_0c6e();
        FUN_14c4_025a();
      }
    }
  }
  else if (*param_1 == 0x21d) {
    local_4 = ((undefined2 *)&DAT_187b_11dd)[DAT_187b_093d];
    FUN_14c4_26e8(&local_4);
    if (local_4 < 500 || 999 < local_4) {
      FUN_14c4_3347((char *)s_You_entered_an_invalid_message_n_187b_1cb9,
                    (char *)s_Chris_Quest_187b_187b,(char *)s_Must_be_between_500_and_999__187b_1ce0
                    ,(char *)s_Chris_Quest_187b_187b);
    }
    else {
      ((undefined2 *)&DAT_187b_11dd)[DAT_187b_093d] = local_4;
      DAT_187b_1003 = 1;
      FUN_1000_40da(((undefined2 *)&DAT_187b_1115)[DAT_187b_093d * 2],
                    ((undefined2 *)&DAT_187b_1117)[DAT_187b_093d * 2],0x1cfd,
                    (char *)s_Chris_Quest_187b_187b,local_4);
      *(undefined1 *)((int)*(undefined4 *)((undefined2 *)&DAT_187b_1115 + DAT_187b_093d * 2) + 3) =
           0x3a;
    }
  }
  else if (*param_1 == 0x21e) {
    FUN_1000_4213(local_6a);
    FUN_14c4_27bc(((undefined2 *)&DAT_187b_1115)[DAT_187b_093d * 2] + 5,
                  ((undefined2 *)&DAT_187b_1117)[DAT_187b_093d * 2],(char *)s_Message_Text_187b_1d02
                  ,(char *)s_Chris_Quest_187b_187b);
  }
  else if (*param_1 == 0x21f) {
    local_4 = 500;
    for (local_6 = 0; local_6 < DAT_187b_1241; local_6 = local_6 + 1) {
      if (((undefined2 *)&DAT_187b_11dd)[local_6] == local_4) {
        local_4 = local_4 + 1;
        local_6 = -1;
      }
    }
    uVar1 = FUN_1000_1d9c(0x57);
    iVar2 = DAT_187b_1241;
    ((undefined2 *)&DAT_187b_1117)[DAT_187b_1241 * 2] = in_DX;
    ((undefined2 *)&DAT_187b_1115)[iVar2 * 2] = uVar1;
    ((undefined2 *)&DAT_187b_11dd)[DAT_187b_1241] = local_4;
    FUN_1000_40da(((undefined2 *)&DAT_187b_1115)[DAT_187b_1241 * 2],
                  ((undefined2 *)&DAT_187b_1117)[DAT_187b_1241 * 2],0x1d0f,
                  (char *)s_Chris_Quest_187b_187b,local_4);
    FUN_14c4_27bc(((undefined2 *)&DAT_187b_1115)[DAT_187b_1241 * 2] + 5,
                  ((undefined2 *)&DAT_187b_1117)[DAT_187b_1241 * 2],
                  (char *)s_New_message_text_187b_1d16,(char *)s_Chris_Quest_187b_187b);
    DAT_187b_1241 = DAT_187b_1241 + 1;
  }
  else if (*param_1 == 0x220) {
    if ((int)((undefined2 *)&DAT_187b_11dd)[DAT_187b_093d] < 0x3e5) {
      for (local_4 = DAT_187b_093d; local_4 < DAT_187b_1241 + -1; local_4 = local_4 + 1) {
        uVar1 = *(undefined2 *)(local_4 * 4 + 0x1119);
        ((undefined2 *)&DAT_187b_1117)[local_4 * 2] = *(undefined2 *)(local_4 * 4 + 0x111b);
        ((undefined2 *)&DAT_187b_1115)[local_4 * 2] = uVar1;
        ((undefined2 *)&DAT_187b_11dd)[local_4] = *(undefined2 *)(local_4 * 2 + 0x11df);
      }
      DAT_187b_1241 = DAT_187b_1241 + -1;
    }
    else {
      FUN_14c4_3347((char *)s_Cannot_delete_this_message__187b_1d27,(char *)s_Chris_Quest_187b_187b,
                    (char *)s_This_is_a_compulsory_message__187b_1d43,
                    (char *)s_Chris_Quest_187b_187b);
    }
  }
  if (*param_1 == 0x1f7) {
    iVar2 = FUN_14c4_32fc(0);
    if (iVar2 == 0) {
      DAT_187b_1005 = 1;
    }
    else {
      *param_1 = -1;
    }
  }
  else {
    *param_1 = -1;
  }
  return;
}


/* FUN_14c4_371a @ 14c4:371a */

void __cdecl16far FUN_14c4_371a(void)

{
  uint local_4;
  
  local_4 = 0;
  DAT_187b_093d = 0;
  DAT_187b_0a47._1_1_ = 0;
  DAT_187b_0a49 = 0;
  DAT_187b_0a4a = 0;
  DAT_187b_0a4b = 0;
  while( true ) {
    if (local_4 == 0x1f7) {
      DAT_187b_0a47._1_1_ = 1;
      DAT_187b_0a49 = 1;
      DAT_187b_0a4a = 1;
      DAT_187b_0a4b = 1;
      return;
    }
    if ((int)local_4 < 0) {
      local_4 = 0;
    }
    local_4 = FUN_14c4_0f4f(DAT_187b_1241,(undefined2 *)&DAT_187b_1115,
                            (char *)s_Chris_Quest_187b_187b,0x104d,(char *)s_Chris_Quest_187b_187b,
                            DAT_187b_093d,0);
    if (local_4 == 0xffff) break;
    if (local_4 < 200) {
      local_4 = 0x21e;
    }
    if (499 < (int)local_4) {
      FUN_14c4_3382(&local_4);
    }
  }
  DAT_187b_0a47._1_1_ = 1;
  DAT_187b_0a49 = 1;
  DAT_187b_0a4a = 1;
  DAT_187b_0a4b = 1;
  return;
}


/* FUN_14c4_37ca @ 14c4:37ca */

void __cdecl16far FUN_14c4_37ca(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  DAT_187b_093b = 1;
  FUN_1000_37dd((char *)s_Adventure_Creator_Project_Manage_187b_1d61,(char *)s_Chris_Quest_187b_187b
               );
  if (1 < param_1) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar2 = (int)param_2;
    if (*(char *)((int)*(undefined4 *)(iVar2 + 4) + 1) != '?') {
      FUN_1000_4213(0x1007,(char *)s_Chris_Quest_187b_187b,*(undefined2 *)(iVar2 + 4),
                    *(undefined2 *)(iVar2 + 6));
      iVar2 = FUN_14c4_14e5();
      if (iVar2 != 0) {
        DAT_187b_1001 = 1;
        FUN_1000_37dd((char *)s_Win95_detected__one_moment_pleas_187b_1db6,
                      (char *)s_Chris_Quest_187b_187b);
        FUN_1000_1af1(300);
        do {
          iVar2 = FUN_14c4_1757((char *)s_Adventure_Creator_187b_1ddc,
                                (char *)s_Chris_Quest_187b_187b);
        } while (iVar2 != 1);
        FUN_1000_1af1(500);
        do {
          iVar2 = FUN_14c4_1724((char *)s_Project_Manager_187b_1dee,(char *)s_Chris_Quest_187b_187b)
          ;
        } while (iVar2 != 1);
      }
      DAT_187b_128f = FUN_1000_2b1a();
      DAT_187b_1291 = FUN_1000_2b29();
      DAT_187b_1283 = FUN_1000_1d9c(0x1000);
      DAT_187b_1285 = in_DX;
      FUN_1000_216c(1,1,0x50,0x19,DAT_187b_1283,in_DX);
      FUN_1000_357b(0x8dc,(char *)s_Chris_Quest_187b_187b,0xb0,0x50);
      DAT_187b_092c = 0;
      for (local_4 = 0; local_4 < 9; local_4 = local_4 + 1) {
        iVar2 = local_4 * 0x24 + 0xe07;
        pcVar4 = (char *)s_Chris_Quest_187b_187b;
        iVar1 = FUN_1000_427d(local_4 * 0x24 + 0xe07,(char *)s_Chris_Quest_187b_187b,iVar2,
                              (char *)s_Chris_Quest_187b_187b);
        iVar2 = iVar2 + iVar1;
        iVar1 = FUN_1000_427d(local_4 * 0x24 + 0xe07,(char *)s_Chris_Quest_187b_187b,iVar2);
        FUN_1000_357b(iVar2,pcVar4,0x20,0x23 - iVar1);
        *(undefined1 *)(local_4 * 0x24 + 0xe2a) = 0;
        in_DX = (int)((ulong)((long)local_4 * 0x24) >> 0x10);
        *(undefined2 *)(local_4 * 4 + 0xf71) = (char *)s_Chris_Quest_187b_187b;
        *(int *)(local_4 * 4 + 0xf6f) = (int)((long)local_4 * 0x24) + 0xe07;
        if (*(char *)(local_4 + 0xf93) == -1) {
          uVar3 = FUN_1000_1d9c(0x50);
          *(int *)(local_4 * 4 + 0xfb9) = in_DX;
          *(undefined2 *)(local_4 * 4 + 0xfb7) = uVar3;
        }
      }
      FUN_14c4_0ead();
      local_8 = FUN_1000_3108(DAT_187b_127f,DAT_187b_1281,0x1dfe,(char *)s_Chris_Quest_187b_187b);
      local_6 = in_DX;
      if (local_8 == 0 && in_DX == 0) {
        FUN_14c4_133f((char *)s_The_run_time_engine__ADVEN_EXE__w_187b_1e01,
                      (char *)s_Chris_Quest_187b_187b,
                      (char *)s_You_will_not_be_able_to_compile_y_187b_1e30,
                      (char *)s_Chris_Quest_187b_187b,4);
        FUN_14c4_0c6e();
        FUN_14c4_025a();
      }
      else {
        FUN_1000_2c9c(local_8,in_DX);
      }
      FUN_14c4_02d5();
      FUN_14c4_2968();
      FUN_14c4_0db1(0xf,1);
      FUN_14c4_236a();
      DAT_187b_092d = 2;
      local_a = 0;
      while (DAT_187b_1005 == 0 && local_a != 0x1f7) {
        local_a = FUN_14c4_0f4f(9,0xf6f,(char *)s_Chris_Quest_187b_187b,0xf4b,
                                (char *)s_Chris_Quest_187b_187b,local_a,0);
        if (local_a == 0x21c) {
          FUN_14c4_371a();
          local_a = 0xffff;
        }
        else if (499 < (int)local_a) {
          FUN_14c4_3382(&local_a);
        }
        if (local_a == 0x1f7) break;
        if (local_a == 0xffff) {
          local_a = 0;
        }
        else if (local_a < 9) {
          DAT_187b_1003 = 1;
          if (*(char *)(local_a + 0xf93) == '\x01') {
            *(uint *)(local_a * 2 + 0xfa5) = (uint)(*(int *)(local_a * 2 + 0xfa5) == 0);
          }
          else if (*(char *)(local_a + 0xf93) == -1) {
            FUN_14c4_27bc(*(undefined2 *)(local_a * 4 + 0xfb7),*(undefined2 *)(local_a * 4 + 0xfb9),
                          (char *)s_Modify_string_value_187b_1e5a,(char *)s_Chris_Quest_187b_187b);
          }
          else {
            FUN_14c4_26e8(local_a * 2 + 0xfa5,(char *)s_Chris_Quest_187b_187b,
                          (char *)s_New_value_187b_1e6e,(char *)s_Chris_Quest_187b_187b);
          }
          FUN_14c4_236a();
        }
        if (499 < (int)local_a) {
          local_a = 0;
        }
      }
      if (DAT_187b_1001 != 0) {
        FUN_14c4_0e05((char *)s_Saving_desktop____187b_1e7a,(char *)s_Chris_Quest_187b_187b,2);
        FUN_14c4_1757((char *)s_MS_DOS_Prompt_187b_1e8c,(char *)s_Chris_Quest_187b_187b);
        FUN_1000_1af1(500);
        do {
          iVar2 = FUN_14c4_1724((char *)s_MS_DOS_Prompt_187b_1e8c + 0xe,
                                (char *)s_Chris_Quest_187b_187b);
        } while (iVar2 != 1);
      }
      FUN_14c4_3158();
      return;
    }
  }
  FUN_1000_37dd((char *)s_PROJMAN_project_name_187b_1d9f,(char *)s_Chris_Quest_187b_187b);
  return;
}


/* FUN_14c4_3b51 @ 14c4:3b51 */

void __cdecl16far FUN_14c4_3b51(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_2b3c(param_1,param_2);
  return;
}


