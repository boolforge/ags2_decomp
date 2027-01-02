/* entry @ 1000:0000 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void entry(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 unaff_ES;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  
  uVar9 = 0x1857;
  puVar6 = (undefined1 *)0x80;
  uVar4 = *(int *)0x2 + 0xeb75;
  DAT_148b_0006 = unaff_ES;
  if ((DAT_148b_0012 + 0x3cc0U >> 4) + 1 <= uVar4) {
    uVar5 = 0x1000;
    if (uVar4 < 0x1001) {
      uVar5 = uVar4;
    }
    puVar6 = (undefined1 *)(uVar5 * 0x10);
    uVar9 = 0x148b;
    DAT_148b_000c = uVar5 + 0x148b;
    *(undefined2 *)(puVar6 + -2) = 0x148b;
    uVar8 = *(undefined2 *)(puVar6 + -2);
    puVar7 = (undefined1 *)0x416;
    for (iVar3 = 0x38aa; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar1 = 0;
    }
    pcVar2 = (code *)swi(0x21);
    DAT_148b_0008 = (*pcVar2)();
    DAT_148b_3cc0 = 0x8000;
    *(undefined2 *)(puVar6 + -2) = 0x56;
    FUN_1000_1263();
  }
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  *(uint *)(puVar6 + -2) = uVar4;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  return;
}


/* FUN_1000_0056 @ 1000:0056 */

void FUN_1000_0056(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_005b @ 1000:005b */

void __cdecl16near FUN_1000_005b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0062 @ 1000:0062 */

void __cdecl16near FUN_1000_0062(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0074 @ 1000:0074 */

undefined2 __cdecl16near FUN_1000_0074(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_008a @ 1000:008a */

undefined2 __cdecl16near FUN_1000_008a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_008e @ 1000:008e */

undefined2 __cdecl16near FUN_1000_008e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0093 @ 1000:0093 */

undefined2 __cdecl16near FUN_1000_0093(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_009a @ 1000:009a */

void __cdecl16near FUN_1000_009a(void)

{
  return;
}


/* FUN_1000_009b @ 1000:009b */

void __cdecl16near FUN_1000_009b(int param_1)

{
  undefined2 unaff_DS;
  
  *(byte *)(param_1 + -1) = *(byte *)(param_1 + -1) | 0x80;
  if (param_1 - 2U <= *(uint *)0x10) {
    *(uint *)0x10 = param_1 - 2U;
  }
  return;
}


/* FUN_1000_00b2 @ 1000:00b2 */

int __cdecl16near FUN_1000_00b2(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 unaff_DS;
  undefined1 auStack_82 [128];
  
  uVar3 = param_1 + 3U & 0xfffe;
  puVar4 = (uint *)*(undefined2 *)0x10;
  do {
    uVar1 = *puVar4;
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0x7fff;
      if (uVar3 <= uVar1) {
        uVar1 = uVar1 - uVar3;
        goto LAB_1000_00f4;
      }
      if (uVar1 == 0) {
        iVar2 = 0;
        if ((undefined1 *)((int)puVar4 + uVar3 + 0x380) <= auStack_82 + 0x80) {
          uVar1 = 0x8000;
LAB_1000_00f4:
          *puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + uVar3);
          if (uVar1 != 0) {
            *puVar4 = uVar1 | 0x8000;
          }
          if (*(int *)0x10 == (int)puVar4 - uVar3) {
            *(undefined2 *)0x10 = puVar4;
          }
          iVar2 = ((int)puVar4 - uVar3) + 2;
        }
        return iVar2;
      }
    }
    else if ((uint *)*(undefined2 *)0x10 == puVar4) {
      *(int *)0x10 = *(int *)0x10 + uVar1;
    }
    puVar4 = (uint *)((int)puVar4 + uVar1);
  } while( true );
}


/* FUN_1000_0114 @ 1000:0114 */

undefined2 __cdecl16near FUN_1000_0114(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_0123 @ 1000:0123 */

void __cdecl16near FUN_1000_0123(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0134 @ 1000:0134 */

void __cdecl16near FUN_1000_0134(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined2 unaff_DS;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar1 = param_2;
  }
  return;
}


/* FUN_1000_0149 @ 1000:0149 */

void __cdecl16near
FUN_1000_0149(undefined1 *param_1,undefined1 param_2,int param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar1 = param_2;
  }
  return;
}


/* FUN_1000_0151 @ 1000:0151 */

void __cdecl16near
FUN_1000_0151(undefined2 param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_2;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    puVar2 = param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* FUN_1000_016b @ 1000:016b */

void FUN_1000_016b(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int in_CX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = (undefined1 *)param_1;
  puVar4 = (undefined1 *)param_2;
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* FUN_1000_0181 @ 1000:0181 */

long __cdecl16near FUN_1000_0181(void)

{
  uint in_AX;
  uint in_BX;
  
  return (ulong)in_AX * (ulong)in_BX;
}


/* FUN_1000_0184 @ 1000:0184 */

undefined4 __cdecl16near FUN_1000_0184(void)

{
  uint in_AX;
  byte in_CL;
  int in_DX;
  
  return CONCAT22(in_DX << (in_CL & 0x1f) | in_AX >> 0x10 - (in_CL & 0x1f),
                  in_AX << (in_CL & 0x1f) | 0U >> 0x10 - (in_CL & 0x1f));
}


/* FUN_1000_018d @ 1000:018d */

undefined4 FUN_1000_018d(void)

{
  uint in_AX;
  byte in_CL;
  uint in_DX;
  
  return CONCAT22(in_DX >> (in_CL & 0x1f) | ((int)in_DX >> 0xf) << 0x10 - (in_CL & 0x1f),
                  in_AX >> (in_CL & 0x1f) | in_DX << 0x10 - (in_CL & 0x1f));
}


/* FUN_1000_0192 @ 1000:0192 */

undefined4 __cdecl16near FUN_1000_0192(void)

{
  uint in_AX;
  byte in_CL;
  uint in_DX;
  int in_BX;
  
  return CONCAT22(in_DX >> (in_CL & 0x1f) | in_BX << 0x10 - (in_CL & 0x1f),
                  in_AX >> (in_CL & 0x1f) | in_DX << 0x10 - (in_CL & 0x1f));
}


/* FUN_1000_0199 @ 1000:0199 */

void FUN_1000_0199(void)

{
  FUN_1000_0192();
  return;
}


/* FUN_1000_019d @ 1000:019d */

undefined2 __cdecl16near FUN_1000_019d(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_01a8 @ 1000:01a8 */

void __cdecl16near FUN_1000_01a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_01b4 @ 1000:01b4 */

void __cdecl16near
FUN_1000_01b4(undefined2 *param_1,undefined2 param_2,byte param_3,undefined2 param_4,
             undefined1 param_5,undefined1 param_6,byte param_7)

{
  undefined1 uVar1;
  byte extraout_DL;
  undefined2 unaff_DS;
  
  if ((param_7 & 2) != 0) {
    param_2 = FUN_1000_0199();
    param_3 = extraout_DL;
  }
  *param_1 = param_2;
  *(byte *)(param_1 + 3) = param_3 & 0xf;
  param_1[1] = param_4;
  *(undefined1 *)(param_1 + 2) = param_5;
  uVar1 = FUN_1000_0199();
  *(undefined1 *)((int)param_1 + 7) = uVar1;
  *(undefined1 *)((int)param_1 + 5) = param_6;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | param_7 << 6;
  return;
}


/* FUN_1000_0206 @ 1000:0206 */

void __cdecl16near FUN_1000_0206(int param_1,undefined2 param_2)

{
  undefined2 unaff_DS;
  
  FUN_1000_0134(param_1,0,0xf2);
  *(undefined2 *)(param_1 + 0x4c) = 0x18;
  *(undefined2 *)(param_1 + 0x20) = param_2;
  *(undefined2 *)(param_1 + 0x54) = 0x20;
  *(undefined2 *)(param_1 + 0x50) = 0x20;
  *(undefined2 *)(param_1 + 8) = 0x20;
  *(int *)(param_1 + 0x38) = param_1 + 0xf0;
  *(int *)(param_1 + 4) = param_1 + 0xf0;
  *(undefined2 *)(param_1 + 0x60) = 0x78;
  return;
}


/* FUN_1000_0242 @ 1000:0242 */

void __cdecl16near FUN_1000_0242(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 unaff_DS;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(*(undefined2 *)0x10a2,(undefined2 *)0x2c);
  *local_6 = *(undefined2 *)0x10a0;
  uVar3 = *(uint *)0x249a;
  *(undefined2 *)0x14 = *(undefined2 *)0x2498;
  *(undefined2 *)0x10a0 = *(undefined2 *)0x24a0;
  *(undefined2 *)0x10a2 = *(undefined2 *)0x24a2;
  if (*(int *)0x14 == 0) {
    FUN_1000_0ca8();
    FUN_1000_1415();
    FUN_1000_45d0();
    if ((*(byte *)0x52 & 2) != 0) {
      DAT_1000_1104 = (*(int *)0x54 + 5) * 0x100;
    }
    if ((*(char *)0x16 != '\0') || ((*(int *)0x24c2 == 0x6915 && (*(int *)0x24c0 == 0x1151)))) {
      FUN_1000_0123(0x2f,DAT_1000_10fa,DAT_1000_10fc);
      FUN_1000_481c();
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
    }
  }
  else {
    local_8 = *(int *)0x370;
    piVar4 = (int *)0x370;
    local_a = uVar3 >> 8;
    while (local_a != 0) {
      piVar4 = (int *)(local_8 + 8);
      local_8 = *(int *)(local_8 + 8);
      local_a = local_a - 1;
    }
    do {
      if (*piVar4 == 0) break;
      iVar2 = FUN_1000_3714(*(undefined2 *)*piVar4,((undefined2 *)*piVar4)[1]);
    } while (iVar2 != 0);
    uVar3 = uVar3 & 0xff;
    while (uVar3 = uVar3 + 1, (int)uVar3 < 0x80) {
      *(undefined1 *)(uVar3 * 8 + 0x4a3) = 0;
    }
    FUN_1000_0151(*(undefined2 *)0x14,0);
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_034f @ 1000:034f */

void __cdecl16near FUN_1000_034f(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 unaff_DS;
  
  pbVar4 = (byte *)(param_1 + 3);
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    bVar1 = (byte)param_2 & 0xf;
    param_2 = param_2 >> 4;
    bVar2 = bVar1 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = bVar1 + 0x57;
    }
    *pbVar4 = bVar2;
    pbVar4 = pbVar4 + -1;
  }
  return;
}


/* FUN_1000_037b @ 1000:037b */

void __cdecl16near FUN_1000_037b(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_12 [4];
  undefined1 local_e [4];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  byte *local_4;
  
  local_4 = param_1;
  puVar3 = &param_2;
  do {
    while( true ) {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        FUN_1000_0074(2,local_4,(int)param_1 - (int)local_4);
        return;
      }
      if (bVar1 != 10) break;
      FUN_1000_0074(2,local_4,(int)param_1 - (int)local_4);
      puVar4 = (undefined1 *)0x14c;
      puVar2 = puVar3;
      iVar5 = 2;
LAB_1000_03ab:
      FUN_1000_0074(2,puVar4,iVar5);
LAB_1000_03b3:
      param_1 = param_1 + 1;
      puVar3 = puVar2;
      local_4 = param_1;
    }
    if (bVar1 == 0x25) {
      FUN_1000_0074(2,local_4,(int)param_1 - (int)local_4);
      param_1 = param_1 + 1;
      if (*param_1 != 0x73) {
        local_6 = 0;
        local_8 = 0;
        puVar2 = puVar3 + 1;
        local_a = *puVar3;
        for (; bVar1 = *param_1, bVar1 != 0x78; param_1 = param_1 + 1) {
          if ((bVar1 < 0x30) || (0x38 < bVar1)) {
            if (bVar1 == 0x6c) {
              local_8 = *puVar2;
              puVar2 = puVar2 + 1;
            }
          }
          else {
            local_6 = bVar1 - 0x30;
          }
        }
        FUN_1000_034f(local_12,local_8);
        FUN_1000_034f(local_e,local_a);
        if (local_6 == 0) {
          for (local_6 = 8; (local_e[4 - local_6] == '0' && (1 < local_6)); local_6 = local_6 + -1)
          {
          }
        }
        puVar4 = local_e + (4 - local_6);
        iVar5 = local_6;
        goto LAB_1000_03ab;
      }
      puVar2 = puVar3 + 1;
      FUN_1000_037b(*puVar3);
      goto LAB_1000_03b3;
    }
    param_1 = param_1 + 1;
  } while( true );
}


/* FUN_1000_048d @ 1000:048d */

void __cdecl16near FUN_1000_048d(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_DS;
  undefined2 uVar3;
  
  if (*(byte *)(*(int *)0x109e + 0x67) < 0x11) {
    uVar2 = *(uint *)((uint)*(byte *)(*(int *)0x109e + 0x67) * 2 + 0x5c);
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = (uint)*(byte *)(*(int *)0x109e + 0x67);
    uVar3 = 0x14f;
  }
  else {
    uVar3 = 0x15a;
  }
  FUN_1000_037b(uVar3,uVar2);
  iVar1 = *(int *)0x109e;
  if (*(char *)(iVar1 + 0x67) == '\x0e') {
    FUN_1000_037b(0x15d,*(undefined2 *)(iVar1 + 0x68),*(undefined2 *)(iVar1 + 0x6a));
  }
  if (*(char *)0x10e4 != '\0') {
    FUN_1000_037b(0x168);
  }
  iVar1 = *(int *)0x109e;
  FUN_1000_037b(0x171,*(undefined2 *)(iVar1 + 0x20),*(undefined2 *)(iVar1 + 0x22),
                *(undefined2 *)(iVar1 + 0x24));
  iVar1 = *(int *)0x109e;
  FUN_1000_037b(0x188,*(undefined2 *)(iVar1 + 0x28),*(undefined2 *)(iVar1 + 0x2a),
                *(undefined2 *)(iVar1 + 0x34),*(undefined2 *)(iVar1 + 0x36),
                *(undefined2 *)(iVar1 + 0x2c),*(undefined2 *)(iVar1 + 0x2e),
                *(undefined2 *)(iVar1 + 0x30),*(undefined2 *)(iVar1 + 0x32),
                *(undefined2 *)(iVar1 + 0x40),*(undefined2 *)(iVar1 + 0x42),
                *(undefined2 *)(iVar1 + 0x44),*(undefined2 *)(iVar1 + 0x46));
  iVar1 = *(int *)0x109e;
  FUN_1000_037b(0x1c5,*(undefined2 *)(iVar1 + 0x3c),*(undefined2 *)(iVar1 + 0x3e),
                *(undefined2 *)(iVar1 + 0x38),*(undefined2 *)(iVar1 + 0x3a),
                *(undefined2 *)(iVar1 + 0x4c),*(undefined2 *)(iVar1 + 0x54),
                *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x58),
                *(undefined2 *)(iVar1 + 0x5c),*(undefined2 *)(iVar1 + 0x50),
                *(undefined2 *)(iVar1 + 0x6c));
  FUN_1000_0242(1);
  return;
}


/* FUN_1000_0574 @ 1000:0574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_0574(void)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_DS;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined1 uStack_a;
  byte local_9;
  int local_8;
  undefined4 local_6;
  
  if (*(byte *)0x8 < 3) {
    FUN_1000_037b(0x209);
    FUN_1000_0056(1);
  }
  if ((*(byte *)0x52 & 1) != 0) {
    *(undefined1 *)0x8 = 4;
  }
  if (_DAT_f000_fff3 == -0x280) {
    *(undefined1 *)0x2fe = 0x10;
    *(undefined1 *)0x17 = 1;
  }
  FUN_1000_009a();
  FUN_1000_0c46(0x22);
  local_6._2_2_ = *(undefined2 *)0x6;
  local_6 = (char *)CONCAT22(local_6._2_2_,(char *)0x80);
  local_8 = (int)*local_6;
  local_6._0_2_ = 0x81;
  *(undefined1 *)(local_8 + 0x81) = 0;
  iVar5 = 0;
  while (iVar5 < local_8) {
    iVar6 = iVar5;
    if (*(char *)((int)local_6 + iVar5) == '-') {
      iVar6 = iVar5 + 1;
      local_9 = *(byte *)((int)local_6 + iVar6) | 0x20;
      FUN_1000_037b(0x21a);
      if (local_9 == 0x70) {
        *(undefined1 *)0x16 = 0;
      }
      else if (local_9 == 0x75) {
        FUN_1000_4120();
      }
      else if (local_9 == 0x73) {
        pcVar4 = (char *)FUN_1000_00b2(local_8 - iVar6);
        iVar9 = 0;
        iVar6 = iVar5 + 2;
        cVar3 = ' ';
        while (cVar3 != '\0') {
          cVar3 = *(char *)((int)local_6 + iVar6);
          if ((cVar3 != ' ') && (cVar3 != '\t')) {
            pcVar4[iVar9] = cVar3;
            iVar9 = iVar9 + 1;
          }
          iVar6 = iVar6 + 1;
        }
        if (*pcVar4 == '-') {
          *pcVar4 = '\0';
        }
        FUN_1000_0c46(pcVar4);
      }
    }
    iVar5 = iVar6 + 1;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0093(0);
  FUN_1000_0093(1);
  FUN_1000_0093(3);
  FUN_1000_0093(4);
  uVar2 = FUN_1000_4760();
  *(undefined1 *)0x19 = uVar2;
  FUN_1000_47f6();
  iVar5 = FUN_1000_2cf3();
  if (iVar5 != 0) {
    cVar3 = FUN_1000_482e();
    *(char *)0x18 = cVar3;
    if (cVar3 == '\0') {
      FUN_1000_481c();
      FUN_1000_037b(0x266);
      FUN_1000_0056(1);
    }
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0x496 = 0x11a8;
  *(undefined2 *)0x498 = 0x18;
  *(undefined1 *)0x49b = 0xec;
  uVar10 = 0;
  uVar8 = 0x92;
  uVar7 = FUN_1000_2d72(0x416);
  FUN_1000_01b4(0x41e,0x87,0,uVar7,uVar8,uVar10);
  uVar10 = 0;
  uVar8 = 0x92;
  uVar7 = FUN_1000_2d72(0x89e);
  FUN_1000_01b4(0x426,0x7ff,0,uVar7,uVar8,uVar10);
  uVar10 = 1;
  uVar8 = 0x82;
  uVar7 = FUN_1000_2d72(0x49e);
  FUN_1000_01b4(0x48e,0x3ff,0,uVar7,uVar8,uVar10);
  uVar7 = FUN_1000_0184(0x9a,0);
  FUN_1000_01b4(0x42e,0xffff,0,uVar7);
  uVar7 = FUN_1000_0184(0x92,1);
  FUN_1000_01b4(0x436,0xffff,0,uVar7);
  FUN_1000_01b4(0x44e,0xffff,0xffff,0,0,0xf2,3);
  FUN_1000_01b4(0x456,0xffff,0,0x400,0,0xf2,0);
  uVar7 = FUN_1000_0184(0xfa,0);
  FUN_1000_01b4(0x43e,0xffff,0,uVar7);
  uVar7 = FUN_1000_0184(0xf2,1);
  FUN_1000_01b4(0x446,0xffff,0,uVar7);
  uVar7 = FUN_1000_2d72(0x239a);
  FUN_1000_01b4(0x47e,0xf1,0,uVar7);
  uVar10 = 1;
  uVar8 = 0x89;
  uVar7 = FUN_1000_2d72(0x248c);
  FUN_1000_01b4(0x476,0xf1,0,uVar7,uVar8,uVar10);
  uVar10 = 1;
  uVar8 = 0xe9;
  uVar7 = FUN_1000_2d72(0x3b94);
  FUN_1000_01b4(0x486,0xf1,0,uVar7,uVar8,uVar10);
  uVar7 = FUN_1000_0114(0x2f);
  DAT_1000_10fc = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1000_10fa = (undefined2)uVar7;
  FUN_1000_0123(0x2f,0x1106,0x1000);
  if ((*(byte *)0x52 & 2) != 0) {
    DAT_1000_1104 = (*(int *)0x54 + 5) * 0x100;
  }
  *(undefined1 **)0x2e4 = &uStack_a;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_088d @ 1000:088d */

void __cdecl16near FUN_1000_088d(void)

{
  code *pcVar1;
  int in_BX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined4 uVar5;
  int local_18;
  undefined4 local_16;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  *(undefined2 *)0x109e = 0x248c;
  if (*(int *)0x14 == 0) {
    FUN_1000_0206(0x239a,0x2b78);
    FUN_1000_0206(0x248c,0x2b78);
    FUN_1000_0206(0x257e,0x2b78);
    FUN_1000_0206(0x2670,0x2b78);
    FUN_1000_0206(0x3b94,0x3d7c);
    FUN_1000_0134(0x49e,0,0x400);
    uVar4 = 0xf;
    local_8 = 0x10;
    local_a = 0x11;
    local_c = 0x12;
    local_e = 0x13;
    *(undefined2 *)0x2398 = 0;
    *(undefined2 *)0x2396 = 0;
    FUN_1000_0c51();
    FUN_1000_4341(unaff_ES);
    FUN_1000_2e59();
    FUN_1000_1337();
    for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
      *(undefined2 *)(iVar2 * 8 + 0x8a0) = 0x2b;
      *(undefined2 *)(iVar2 * 8 + 0x8a2) = 0xee00;
      *(int *)(iVar2 * 8 + 0x89e) = iVar2 * 4 + 0x3964;
      in_BX = iVar2 * 8;
      *(undefined2 *)(in_BX + 0x8a4) = 0;
    }
    for (iVar2 = 0; iVar2 < 0x10; iVar2 = iVar2 + 1) {
      in_BX = iVar2 * 8;
      *(undefined2 *)(in_BX + 0x8a0) = 0x18;
    }
    for (uVar3 = (uint)*(byte *)0x2fc; (int)uVar3 <= (int)(uint)*(byte *)0x2fd; uVar3 = uVar3 + 1) {
      in_BX = uVar3 * 8;
      *(undefined2 *)(in_BX + 0x8a0) = 0x18;
    }
    for (uVar3 = (uint)*(byte *)0x2fe; (int)uVar3 <= (int)(uint)*(byte *)0x2ff; uVar3 = uVar3 + 1) {
      in_BX = uVar3 * 8;
      *(undefined2 *)(in_BX + 0x8a0) = 0x18;
    }
    *(undefined2 *)0xa26 = 0x3efa;
    *(undefined2 *)0x8d6 = 0x3f6f;
  }
  else {
    local_18 = 0;
    for (iVar2 = *(int *)0x370; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      local_18 = local_18 + 1;
    }
    uVar4 = 0x7f;
    while ((0x10 < (int)uVar4 && (in_BX = uVar4 * 8, *(char *)(in_BX + 0x4a3) == '\0'))) {
      uVar4 = uVar4 - 1;
    }
    uVar4 = uVar4 | local_18 << 8;
    FUN_1000_0151();
    local_8 = FUN_1000_1723(1);
    local_a = FUN_1000_1723(1);
    local_c = FUN_1000_1723(1);
    local_e = FUN_1000_1723(1);
    if (local_e == 0) {
      FUN_1000_037b(0x286);
      FUN_1000_0056(1);
    }
  }
  FUN_1000_0151(unaff_ES,0x20);
  DAT_1000_1104 = 6;
  uVar3 = *(uint *)0x24b4;
  *(undefined2 *)0x2498 = *(undefined2 *)0x14;
  *(uint *)0x249a = uVar4;
  *(undefined2 *)0x14 = unaff_ES;
  *(undefined2 *)0x24a0 = *(undefined2 *)0x10a0;
  *(undefined2 *)0x24a2 = *(undefined2 *)0x10a2;
  *(undefined2 *)0x24e8 = 0;
  *(undefined2 *)0x24e4 = 0;
  uVar5 = FUN_1000_0184(0xfa,0);
  FUN_1000_01b4(local_8 * 8 + 0x49e,0xffff,0,uVar5);
  *(uint *)0x24d8 = local_8 << 3 | 7;
  uVar5 = FUN_1000_0184(0xf2,uVar3 & 1);
  FUN_1000_01b4(local_a * 8 + 0x49e,0xffff,0,uVar5);
  *(undefined2 *)0x24b2 = 0;
  *(undefined2 *)0x24b0 = 0x3202;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(int *)0x10a2 = in_BX;
  local_16 = (uint *)CONCAT22(in_BX,(uint *)0x2c);
  *(uint *)0x10a0 = *local_16;
  *local_16 = local_e << 3 | 7;
  uVar5 = FUN_1000_0184(0xf2,0);
  FUN_1000_01b4(local_c * 8 + 0x49e,0xffff,0,uVar5);
  *(uint *)0x24d4 = local_c << 3 | 7;
  uVar5 = FUN_1000_0184(0xf2,0);
  FUN_1000_01b4(local_e * 8 + 0x49e,0xffff,0,uVar5);
  if (*(int *)0x24e0 == *(int *)0x24dc) {
    local_10 = local_a;
  }
  else {
    local_10 = FUN_1000_1723(1);
    uVar5 = FUN_1000_0184(0xf2,uVar3 & 1);
    FUN_1000_01b4(local_10 * 8 + 0x49e,0xffff,0,uVar5);
  }
  *(uint *)0x24e0 = local_a << 3 | 7;
  *(uint *)0x24dc = local_10 << 3 | 7;
  FUN_1000_0123(0x23,0x1251,0x1000);
  FUN_1000_0123(0x24,0x124f,0x1000);
  return;
}


/* FUN_1000_0bf0 @ 1000:0bf0 */

void __cdecl16near FUN_1000_0bf0(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 unaff_DS;
  
  bVar2 = '\x01' << ((byte)param_1 & 7);
  if (param_2 == 0) {
    pbVar1 = (byte *)((int)*(undefined4 *)0x10a4 + (param_1 >> 3));
    *pbVar1 = *pbVar1 & ~bVar2;
  }
  else {
    pbVar1 = (byte *)((int)*(undefined4 *)0x10a4 + (param_1 >> 3));
    *pbVar1 = *pbVar1 | bVar2;
  }
  return;
}


/* FUN_1000_0c26 @ 1000:0c26 */

undefined2 __cdecl16near FUN_1000_0c26(uint param_1)

{
  undefined2 unaff_DS;
  
  return CONCAT11((byte)(param_1 >> 0xb),
                  *(byte *)((int)*(undefined4 *)0x10a4 + (param_1 >> 3)) &
                  '\x01' << ((byte)param_1 & 7));
}


/* FUN_1000_0c46 @ 1000:0c46 */

void __cdecl16near FUN_1000_0c46(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x10b0 = param_1;
  return;
}


/* FUN_1000_0c51 @ 1000:0c51 */

void __cdecl16near FUN_1000_0c51(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  *(undefined2 *)0x10ac = 0;
  *(undefined2 *)0x10aa = 0;
  *(undefined2 *)0x10a8 = 0xfff8;
  if ((*(int *)0x10b0 != 0) && (*(char *)*(undefined2 *)0x10b0 != '\0')) {
    iVar1 = FUN_1000_0062(*(undefined2 *)0x10b0,0);
    *(int *)0x29e = iVar1;
    if (iVar1 < 0) {
      FUN_1000_037b(0x2a0,*(undefined2 *)0x10b0);
    }
    else {
      uVar2 = FUN_1000_019d();
      *(undefined2 *)0x10ae = uVar2;
      *(undefined2 *)0x10a8 = 0;
    }
  }
  uVar2 = FUN_1000_0d4d();
  *(undefined2 *)0x5a = uVar2;
  return;
}


/* FUN_1000_0ca8 @ 1000:0ca8 */

void __cdecl16near FUN_1000_0ca8(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = FUN_1000_019d();
  if (-1 < *(int *)0x29e) {
    FUN_1000_01a8(*(undefined2 *)0x10ae,uVar1);
    FUN_1000_0093(*(undefined2 *)0x29e);
    FUN_1000_01a8(uVar1);
    *(undefined2 *)0x29e = 0xffff;
    FUN_1000_005b(*(undefined2 *)0x10b0);
  }
  return;
}


/* FUN_1000_0ce0 @ 1000:0ce0 */

uint __cdecl16near FUN_1000_0ce0(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  uVar3 = *(uint *)0x10a8;
  while( true ) {
    if (*(uint *)0x5a <= uVar3) {
      FUN_1000_037b(0x2c3);
      FUN_1000_0242(1);
      return 0;
    }
    cVar2 = FUN_1000_0c26(uVar3);
    if (cVar2 == '\0') break;
    uVar3 = uVar3 + 1;
  }
  FUN_1000_0bf0(uVar3,1);
  uVar1 = uVar3 + 1;
  *(uint *)0x10a8 = uVar1;
  if (*(uint *)0x10ac < uVar1) {
    *(uint *)0x10ac = uVar1;
  }
  *(int *)0x10aa = *(int *)0x10aa + 1;
  return uVar3;
}


/* FUN_1000_0d2c @ 1000:0d2c */

void __cdecl16near FUN_1000_0d2c(uint param_1)

{
  undefined2 unaff_DS;
  
  FUN_1000_0bf0(param_1,0);
  if (param_1 < *(uint *)0x10a8) {
    *(uint *)0x10a8 = param_1;
  }
  *(int *)0x10aa = *(int *)0x10aa + -1;
  return;
}


/* FUN_1000_0d4d @ 1000:0d4d */

uint __cdecl16near FUN_1000_0d4d(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  
  if (-1 < *(int *)0x29e) {
    uVar3 = *(undefined2 *)0x10b0;
    pcVar1 = (code *)swi(0x21);
    iVar2 = (*pcVar1)();
    if (iVar2 != -1) {
      uVar4 = FUN_1000_0181(uVar3);
      lVar5 = FUN_1000_0199(uVar3,uVar4);
      uVar6 = (uint)(lVar5 + (ulong)*(uint *)0x10ac);
      if (((int)(lVar5 + (ulong)*(uint *)0x10ac >> 0x10) != 0) || (*(uint *)0x5a < uVar6)) {
        uVar6 = *(uint *)0x5a;
      }
      return uVar6;
    }
  }
  return 0;
}


/* FUN_1000_0dc6 @ 1000:0dc6 */

void __cdecl16near FUN_1000_0dc6(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_019d();
  FUN_1000_01a8(*(undefined2 *)0x10ae,uVar1);
  uVar3 = FUN_1000_0184(0);
  FUN_1000_008e(*(undefined2 *)0x29e,uVar3);
  iVar2 = FUN_1000_0074(*(undefined2 *)0x29e,param_1,0x1000);
  FUN_1000_01a8(uVar1);
  if (iVar2 < 0x1000) {
    FUN_1000_037b(0x2d3);
    FUN_1000_0242(1);
  }
  return;
}


/* FUN_1000_0e20 @ 1000:0e20 */

void __cdecl16near FUN_1000_0e20(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined4 uVar2;
  
  uVar1 = FUN_1000_019d();
  FUN_1000_01a8(*(undefined2 *)0x10ae,uVar1);
  uVar2 = FUN_1000_0184(0);
  FUN_1000_008e(*(undefined2 *)0x29e,uVar2);
  FUN_1000_008a(*(undefined2 *)0x29e,param_1,0x1000);
  FUN_1000_01a8(uVar1);
  return;
}


/* FUN_1000_11e5 @ 1000:11e5 */

/* WARNING: Unable to track spacebase fully for stack */

undefined2 __cdecl16far FUN_1000_11e5(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  undefined1 auStack_c [4];
  
  *(undefined1 **)0x2e4 = auStack_c;
  iVar2 = *(int *)0x109e;
  uVar1 = *(undefined2 *)(iVar2 + 0x30);
  iVar3 = *(int *)(iVar2 + 0x34);
  *(undefined2 *)(iVar3 + -2) = *(undefined2 *)(iVar2 + 0x40);
  *(undefined2 *)(iVar3 + -4) = *(undefined2 *)(iVar2 + 0x44);
  return 0;
}


/* FUN_1000_1263 @ 1000:1263 */

uint FUN_1000_1263(void)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 in_stack_0000000a;
  
  DAT_1000_1102 = FUN_1000_2cfa();
  if (2 < DAT_1000_1102) {
    uVar3 = FUN_1000_0574();
    return uVar3;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (cRam00010017 == '\x01') {
    bVar2 = in(2);
    out(0,0x11);
    uVar4 = 2;
    out(2,in_stack_0000000a);
    out(2,0x80);
    out(2,0x1d);
  }
  else {
    bVar2 = in(0x21);
    out(0x20,0x11);
    uVar4 = 0x21;
    out(0x21,in_stack_0000000a);
    out(0x21,4);
    out(0x21,1);
  }
  out(uVar4,bVar2);
  return (uint)bVar2;
}


/* FUN_1000_1285 @ 1000:1285 */

undefined4 __cdecl16near FUN_1000_1285(undefined1 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  if (*(char *)0x17 == '\x01') {
    bVar1 = in(2);
    out(0,0x11);
    uVar2 = 2;
    out(2,param_1);
    out(2,0x80);
    out(2,0x1d);
  }
  else {
    bVar1 = in(0x21);
    out(0x20,0x11);
    uVar2 = 0x21;
    out(0x21,param_1);
    out(0x21,4);
    out(0x21,1);
  }
  out(uVar2,bVar1);
  return CONCAT22(uVar2,(uint)bVar1);
}


/* FUN_1000_12d3 @ 1000:12d3 */

undefined1 __cdecl16near FUN_1000_12d3(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  int *local_6;
  
  iVar3 = 0;
  do {
    if (9 < iVar3) {
      return 0x78;
    }
    local_6 = (int *)((ulong)*(byte *)(iVar3 + 0x301) << 2);
    iVar2 = *local_6;
    *(int *)0x2376 = ((int *)local_6)[1];
    *(int *)0x2374 = iVar2;
    iVar2 = 1;
    while( true ) {
      if (7 < iVar2) {
        return *(undefined1 *)(iVar3 + 0x301);
      }
      piVar1 = (int *)local_6;
      local_6 = (int *)ZEXT24((int *)local_6 + 2);
      if ((piVar1[3] != *(int *)0x2376) || (*local_6 != *(int *)0x2374)) break;
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


/* FUN_1000_1337 @ 1000:1337 */

void __cdecl16near FUN_1000_1337(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_DS;
  int *local_6;
  
  if (*(char *)0x300 == '\0') {
    *(undefined1 *)0x300 = 1;
    for (iVar3 = 0; iVar3 < 0xf; iVar3 = iVar3 + 1) {
      *(undefined2 *)(iVar3 * 6 + 0x126a) = 0;
    }
    for (iVar3 = 0; iVar3 < 0x12; iVar3 = iVar3 + 1) {
      *(undefined2 *)(iVar3 * 6 + 0x12c4) = 0;
    }
    *(undefined1 *)0x2fa = 0;
    *(undefined1 *)0x10e4 = 0;
    if (*(char *)0x18 != '\0') {
      uVar2 = FUN_1000_4896();
      *(undefined1 *)0x2fb = uVar2;
      uVar2 = FUN_1000_489e();
      *(undefined1 *)0x2fe = uVar2;
    }
    if (*(char *)0x2fb == '\b') {
      uVar2 = FUN_1000_12d3();
      *(undefined1 *)0x2fc = uVar2;
      if (*(char *)0x18 != '\0') {
        FUN_1000_48a6(*(undefined1 *)0x2fc,*(undefined1 *)0x2fe);
      }
      FUN_1000_1285(*(undefined1 *)0x2fc);
      local_6 = (int *)((ulong)*(byte *)0x2fc << 2);
      iVar3 = 0x3f73;
      for (uVar4 = 0; uVar4 < 8; uVar4 = uVar4 + 1) {
        *local_6 = iVar3;
        piVar1 = (int *)local_6;
        local_6 = (int *)ZEXT24((int *)local_6 + 1);
        *local_6 = 0x1000;
        local_6 = (int *)ZEXT24(piVar1 + 2);
        iVar3 = iVar3 + 3;
      }
    }
    else {
      *(undefined1 *)0x2fc = *(undefined1 *)0x2fb;
    }
    *(char *)0x2fd = *(char *)0x2fc + '\a';
    *(char *)0x2ff = *(char *)0x2fe + '\a';
  }
  return;
}


/* FUN_1000_1415 @ 1000:1415 */

void __cdecl16near FUN_1000_1415(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  undefined2 *local_6;
  
  if (*(char *)0x300 != '\0') {
    *(undefined1 *)0x300 = 0;
    for (iVar3 = 0; iVar3 < 0x12; iVar3 = iVar3 + 1) {
      if (*(int *)(iVar3 * 4 + 0x132e) != 0) {
        if (iVar3 < 8) {
          iVar2 = (uint)*(byte *)0x2fc + iVar3;
        }
        else if (iVar3 < 0x10) {
          iVar2 = (uint)*(byte *)0x2fe + iVar3 + -8;
        }
        else if (iVar3 == 0x10) {
          iVar2 = 0x1c;
        }
        else {
          iVar2 = 0x23;
        }
        *(undefined2 *)(iVar2 << 2) = *(undefined2 *)(iVar3 * 4 + 0x132c);
        *(undefined2 *)(iVar2 * 4 + 2) = *(undefined2 *)(iVar3 * 4 + 0x132e);
        *(undefined2 *)((uint)*(byte *)(iVar3 + 0x2e8) * 0x10 + 0x10ea) = 0;
        *(undefined1 *)(iVar3 + 0x2e8) = 0x18;
        *(undefined2 *)(iVar3 * 4 + 0x132e) = 0;
      }
    }
    if (*(char *)0x2fb == '\b') {
      if (*(char *)0x18 != '\0') {
        FUN_1000_48a6(8,*(undefined1 *)0x2fe);
      }
      FUN_1000_1285(8);
      local_6 = (undefined2 *)(long)(int)((uint)*(byte *)0x2fc << 2);
      for (iVar3 = 0; iVar3 < 8; iVar3 = iVar3 + 1) {
        uVar1 = *(undefined2 *)0x2374;
        ((undefined2 *)local_6)[1] = *(undefined2 *)0x2376;
        *local_6 = uVar1;
        local_6 = (undefined2 *)ZEXT24((undefined2 *)local_6 + 2);
      }
    }
  }
  return;
}


/* FUN_1000_1510 @ 1000:1510 */

undefined2 __cdecl16near FUN_1000_1510(void)

{
  return 1;
}


/* FUN_1000_1518 @ 1000:1518 */

undefined2 __cdecl16near FUN_1000_1518(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 unaff_DS;
  
  uVar4 = (uint)*(byte *)(*(int *)0x109e + 0x67);
  if (((((*(byte *)(*(int *)0x109e + 0x4c) & 3) == 0) || (5 < *(byte *)0x2fa)) ||
      (*(int *)0x109e != 0x248c)) || (*(int *)(uVar4 * 6 + 0x126a) == 0)) {
    uVar5 = 1;
  }
  else {
    if (*(char *)0x2fa == '\0') {
      puVar6 = (undefined2 *)0x2354;
    }
    else {
      puVar6 = (undefined2 *)0x1374;
    }
    puVar6[1] = 0;
    *puVar6 = 0x119f;
    puVar6[3] = 0;
    puVar6[2] = 0x2b;
    iVar3 = *(int *)0x109e;
    uVar5 = *(undefined2 *)(iVar3 + 0x6c);
    puVar6[5] = *(undefined2 *)(iVar3 + 0x6e);
    puVar6[4] = uVar5;
    uVar5 = *(undefined2 *)(iVar3 + 0x20);
    puVar6[7] = *(undefined2 *)(iVar3 + 0x22);
    puVar6[6] = uVar5;
    uVar5 = *(undefined2 *)(iVar3 + 0x4c);
    puVar6[9] = 0;
    puVar6[8] = uVar5;
    uVar5 = *(undefined2 *)(iVar3 + 0x24);
    puVar6[0xb] = *(undefined2 *)(iVar3 + 0x26);
    puVar6[10] = uVar5;
    uVar5 = *(undefined2 *)(iVar3 + 0x38);
    puVar6[0xd] = *(undefined2 *)(iVar3 + 0x3a);
    puVar6[0xc] = uVar5;
    uVar5 = *(undefined2 *)(iVar3 + 0x50);
    puVar6[0xf] = 0;
    puVar6[0xe] = uVar5;
    if (*(char *)0x2fa == '\0') {
      iVar3 = *(int *)0x109e;
      *(undefined2 *)(iVar3 + 0x50) = 0x33;
      *(undefined2 *)(iVar3 + 0x3a) = 0;
      *(undefined2 *)(iVar3 + 0x38) = 0x2354;
    }
    else {
      puVar1 = (uint *)(iVar3 + 0x38);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 - 0x20;
      *(int *)(iVar3 + 0x3a) = *(int *)(iVar3 + 0x3a) - (uint)(uVar2 < 0x20);
      FUN_1000_404e(uVar5,*(undefined2 *)(iVar3 + 0x38),*(undefined2 *)(iVar3 + 0x3a),0x1374);
    }
    uVar5 = *(undefined2 *)(uVar4 * 6 + 0x1266);
    iVar3 = *(int *)0x109e;
    *(undefined2 *)(iVar3 + 0x22) = *(undefined2 *)(uVar4 * 6 + 0x1268);
    *(undefined2 *)(iVar3 + 0x20) = uVar5;
    iVar3 = *(int *)0x109e;
    *(undefined2 *)(iVar3 + 0x4c) = *(undefined2 *)(uVar4 * 6 + 0x126a);
    *(undefined2 *)(iVar3 + 0x26) = 0;
    *(undefined2 *)(iVar3 + 0x24) = 0x3002;
    *(char *)0x2fa = *(char *)0x2fa + '\x01';
    uVar5 = 0;
  }
  return uVar5;
}


/* FUN_1000_1646 @ 1000:1646 */

undefined2 __cdecl16near FUN_1000_1646(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  if (*(char *)0x10e4 != '\0') {
    return 1;
  }
  iVar1 = FUN_1000_31c0();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_1000_1518();
  return uVar2;
}


/* FUN_1000_1665 @ 1000:1665 */

void __cdecl16near FUN_1000_1665(void)

{
  undefined2 unaff_DS;
  
  if (*(byte *)(*(int *)0x109e + 0x67) < 0x32) {
    (*(code *)*(undefined2 *)((uint)*(byte *)(*(int *)0x109e + 0x67) * 2 + 0x30c))();
  }
  else {
    FUN_1000_3f8b();
  }
  return;
}


/* FUN_1000_1689 @ 1000:1689 */

void __cdecl16near FUN_1000_1689(void)

{
  undefined2 unaff_DS;
  
  if ((char)((uint)*(undefined2 *)(*(int *)0x109e + 0x28) >> 8) == 'L') {
    FUN_1000_0242(*(undefined2 *)(*(int *)0x109e + 0x28));
  }
  FUN_1000_3f8b();
  return;
}


/* FUN_1000_16ac @ 1000:16ac */

undefined2 __cdecl16near FUN_1000_16ac(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  if (*(int *)(*(int *)0x109e + 0x28) == 0x1686) {
    *(undefined2 *)(*(int *)0x109e + 0x28) = 0;
    return 0;
  }
  uVar1 = FUN_1000_3f8b();
  return uVar1;
}


/* FUN_1000_16c8 @ 1000:16c8 */

byte __cdecl16near FUN_1000_16c8(byte param_1)

{
  undefined2 unaff_DS;
  
  if ((param_1 < 8) || (0xf < param_1)) {
    if ((param_1 < *(byte *)0x2fe) || (*(byte *)0x2ff < param_1)) {
      if (param_1 == 0x1c) {
        *(undefined1 *)0x2378 = 0x10;
      }
      else if (param_1 == 0x23) {
        *(undefined1 *)0x2378 = 0x11;
      }
      else {
        *(undefined1 *)0x2378 = 0xff;
      }
    }
    else {
      *(char *)0x2378 = (param_1 - *(char *)0x2fe) + '\b';
    }
  }
  else {
    *(char *)0x2378 = param_1 - 8;
    param_1 = (param_1 - 8) + *(char *)0x2fc;
  }
  return param_1;
}


/* FUN_1000_1723 @ 1000:1723 */

int __cdecl16near FUN_1000_1723(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  for (iVar2 = 0x10; iVar2 + param_1 < 0x81; iVar2 = iVar2 + 1) {
    uVar1 = 0;
    while ((uVar1 < param_1 && (*(char *)((iVar2 + uVar1) * 8 + 0x4a3) == '\0'))) {
      uVar1 = uVar1 + 1;
    }
    if (param_1 <= uVar1) break;
  }
  if (iVar2 + param_1 < 0x81) {
    for (uVar1 = 0; uVar1 < param_1; uVar1 = uVar1 + 1) {
      *(undefined2 *)(iVar2 * 8 + 0x4a0) = 0;
      *(undefined2 *)(iVar2 * 8 + 0x49e) = 0;
      *(undefined1 *)(iVar2 * 8 + 0x4a5) = 0;
      *(undefined1 *)(iVar2 * 8 + 0x4a2) = 0;
      *(undefined1 *)(iVar2 * 8 + 0x4a4) = 0x40;
      *(undefined1 *)(iVar2 * 8 + 0x4a3) = 0xf2;
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 - param_1;
  }
  else {
    *(byte *)(*(int *)0x109e + 0x24) = *(byte *)(*(int *)0x109e + 0x24) | 1;
    iVar2 = 0;
  }
  return iVar2;
}


/* FUN_1000_17b6 @ 1000:17b6 */

uint __cdecl16near FUN_1000_17b6(uint param_1)

{
  undefined2 unaff_DS;
  
  if ((((param_1 & 4) == 0) || (param_1 = param_1 >> 3, 0x7f < param_1)) ||
     (*(char *)(param_1 * 8 + 0x4a3) == '\0')) {
    return 0xffff;
  }
  return param_1;
}


/* FUN_1000_17e1 @ 1000:17e1 */

void __cdecl16near FUN_1000_17e1(void)

{
  undefined2 unaff_DS;
  
  FUN_1000_17b6(*(undefined2 *)(*(int *)0x109e + 0x34));
  return;
}


/* FUN_1000_17f1 @ 1000:17f1 */

void __cdecl16near FUN_1000_17f1(int param_1)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  uVar1 = param_1 << 3 | 7;
  *(undefined1 *)(param_1 * 8 + 0x4a3) = 0;
  if (*(uint *)(*(int *)0x109e + 0x54) == uVar1) {
    *(undefined2 *)(*(int *)0x109e + 0x54) = 0;
  }
  if (*(uint *)(*(int *)0x109e + 0x48) == uVar1) {
    *(undefined2 *)(*(int *)0x109e + 0x48) = 0;
  }
  if (*(uint *)(*(int *)0x109e + 0x58) == uVar1) {
    *(undefined2 *)(*(int *)0x109e + 0x58) = 0;
  }
  if (*(uint *)(*(int *)0x109e + 0x5c) == uVar1) {
    *(undefined2 *)(*(int *)0x109e + 0x5c) = 0;
  }
  return;
}


/* FUN_1000_1845 @ 1000:1845 */

void __cdecl16near FUN_1000_1845(int param_1,int param_2)

{
  int iVar1;
  char extraout_DL;
  undefined2 unaff_DS;
  int local_6;
  char local_4;
  
  local_4 = '\0';
  local_6 = param_2;
  if (param_2 != 0) {
    iVar1 = FUN_1000_0184();
    local_6 = iVar1 + -1;
    local_4 = extraout_DL - (iVar1 == 0);
  }
  *(int *)(param_1 * 8 + 0x49e) = local_6;
  *(char *)(param_1 * 8 + 0x4a4) = local_4;
  return;
}


/* FUN_1000_2a96 @ 1000:2a96 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000_2a96(void)

{
  uint uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 auStack_6 [2];
  
  DAT_1000_2a8c = auStack_6;
  uVar1 = *(uint *)0x109e;
  *(int *)0x478 = *(uint *)0x109e + 0x48b0;
  *(char *)0x47a = (0xb74f < uVar1) + '\x01';
  *(undefined1 *)0x47d = 0;
  *(byte *)0x47b = *(byte *)0x47b & 0xfd;
  *(byte *)0x483 = *(byte *)0x483 & 0xfd;
  *(undefined1 *)0x2762 = 0;
  puVar3 = auStack_6;
  DAT_1000_2a8e = unaff_SS;
  if (*(char *)0x18 != '\0') {
    pcVar2 = (code *)swi(0x67);
    (*pcVar2)();
    puVar3 = DAT_1000_2a8c;
  }
  DAT_1000_2a8c = puVar3;
  *(byte *)0x43c = *(byte *)0x43c | 0x40;
  GlobalDescriptorTableRegister(*(undefined2 *)0x2768);
  InterruptDescriptorTableRegister(*(undefined2 *)0x276e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FUN_1000_2c5a @ 1000:2c5a */

byte __cdecl16near FUN_1000_2c5a(void)

{
  byte in_AL;
  byte bVar1;
  undefined2 unaff_DS;
  
  if (*(char *)0x18 == '\0') {
    if (*(char *)0x19 == '\0') {
      if (*(char *)0x17 == '\0') {
        bVar1 = in(0x92);
        out(0x92,bVar1 & 0xfd);
        return bVar1 & 0xfd;
      }
    }
    else {
      in_AL = FUN_1000_479c();
    }
  }
  return in_AL;
}


/* FUN_1000_2c7c @ 1000:2c7c */

void __cdecl16near FUN_1000_2c7c(void)

{
  byte bVar1;
  undefined2 unaff_DS;
  byte in_AF;
  undefined1 uVar2;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  
  if (*(char *)0x18 == '\0') {
    if (*(char *)0x19 == '\0') {
      if (*(char *)0x17 == '\0') {
        bVar1 = in(0x92);
        uVar2 = (bVar1 | 2) == 0;
        out(0x92,bVar1 | 2);
        FUN_1000_2cc3((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                      (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4);
        if (!(bool)uVar2) {
          FUN_1000_2ce6();
          out(100,0xd1);
          FUN_1000_2ce6();
          out(0x60,0xdf);
          FUN_1000_2ce6();
          out(100,0xff);
          FUN_1000_2ce6();
          do {
            FUN_1000_2cc3();
          } while (!(bool)uVar2);
        }
        return;
      }
    }
    else {
      FUN_1000_4798();
    }
  }
  return;
}


/* FUN_1000_2cc3 @ 1000:2cc3 */

void __cdecl16near FUN_1000_2cc3(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}


/* FUN_1000_2ce6 @ 1000:2ce6 */

void __cdecl16near FUN_1000_2ce6(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    bVar1 = in(100);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0 && (bVar1 & 2) != 0);
  return;
}


/* FUN_1000_2cf3 @ 1000:2cf3 */

uint __cdecl16near FUN_1000_2cf3(void)

{
  uint in_CR0;
  
  return in_CR0 & 1;
}


/* FUN_1000_2cfa @ 1000:2cfa */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00012d3e) */
/* WARNING: Removing unreachable block (ram,0x00012d31) */

uint __cdecl16near FUN_1000_2cfa(void)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  
  iVar4 = 0;
  bVar5 = false;
  FUN_1000_2d4d();
  if (bVar5) {
    *(undefined2 *)((int)register0x00000010 + -2) = 0x2d2c;
    FUN_1000_2d4d();
    if (bVar5) {
      plVar1 = (long *)cpuid_basic_info(0);
      uVar3 = 5;
      if (*plVar1 != 0) {
        puVar2 = (undefined4 *)cpuid_Version_info(1);
        uVar3 = (uint)((ulong)*puVar2 >> 8) & 0xff;
      }
      return uVar3 & 0xf;
    }
    iVar4 = iVar4 + 1;
  }
  return iVar4 + 3;
}


/* FUN_1000_2d4d @ 1000:2d4d */

uint __cdecl16near FUN_1000_2d4d(void)

{
  ulong in_EAX;
  ulong uVar1;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  ulong uVar2;
  
  uVar2 = (ulong)(in_NT & 1) * 0x4000 | (ulong)(in_OF & 1) * 0x800 | (ulong)(in_IF & 1) * 0x200 |
          (ulong)(in_TF & 1) * 0x100 | (ulong)(in_SF & 1) * 0x80 | (ulong)(in_ZF & 1) * 0x40 |
          (ulong)(in_AF & 1) * 0x10 | (ulong)(in_PF & 1) * 4 | (ulong)(in_CF & 1);
  uVar1 = uVar2 ^ 1LL << (in_EAX & 0x1f);
  return ((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x800) != 0) * 0x800 |
          (uint)((uVar1 & 0x400) != 0) * 0x400 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
          (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x80) != 0) * 0x80 |
          (uint)((uVar1 & 0x40) != 0) * 0x40 | (uint)((uVar1 & 0x10) != 0) * 0x10 |
          (uint)((uVar1 & 4) != 0) * 4 | (uint)((uVar1 & 1) != 0)) ^ (uint)uVar2;
}


/* FUN_1000_2d72 @ 1000:2d72 */

long __cdecl16near FUN_1000_2d72(uint param_1)

{
  long lVar1;
  
  lVar1 = FUN_1000_0184();
  return lVar1 + (ulong)param_1;
}


/* FUN_1000_2d87 @ 1000:2d87 */

undefined4 __cdecl16near FUN_1000_2d87(undefined2 param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  undefined2 unaff_DS;
  
  iVar1 = FUN_1000_0199();
  puVar2 = (uint *)(iVar1 * 4 + *(int *)0x376);
  return CONCAT22(puVar2[1],*puVar2 & 0xf000 | param_3);
}


/* FUN_1000_2db1 @ 1000:2db1 */

undefined4 __cdecl16near FUN_1000_2db1(int param_1,uint param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)0x376 >> 0x10);
  puVar1 = (uint *)((int)*(undefined4 *)0x376 + param_1 * 4);
  return CONCAT22(puVar1[1],param_2 | *puVar1 & 0xf000);
}


/* FUN_1000_2dd2 @ 1000:2dd2 */

void __cdecl16near
FUN_1000_2dd2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_DS;
  undefined4 uVar1;
  
  *(undefined2 *)0x2792 = 0x48;
  uVar1 = FUN_1000_483e(param_3,param_4,0x45e);
  *(undefined2 *)0x2790 = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)0x278e = (int)uVar1;
  uVar1 = FUN_1000_2d87(param_1,param_2,0);
  *(undefined2 *)0x2776 = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)0x2774 = (int)uVar1;
  uVar1 = FUN_1000_2d72(0x2768);
  *(undefined2 *)0x277a = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)0x2778 = (int)uVar1;
  uVar1 = FUN_1000_2d72(0x276e);
  *(undefined2 *)0x277e = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)0x277c = (int)uVar1;
  *(undefined2 *)0x2780 = 0x78;
  *(undefined2 *)0x2782 = 0x68;
  *(undefined2 *)0x2786 = 0;
  *(undefined2 *)0x2784 = 0x2b02;
  *(undefined2 *)0x2788 = 0x18;
  uVar1 = FUN_1000_2d72(0x2774);
  *(undefined2 *)0x278c = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)0x278a = (int)uVar1;
  return;
}


/* FUN_1000_2e59 @ 1000:2e59 */

void __cdecl16near FUN_1000_2e59(void)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_DS;
  undefined4 uVar9;
  undefined4 uVar10;
  
  *(undefined2 *)0x2766 = 0;
  *(undefined2 *)0x2764 = 0;
  while (*(int *)0x370 != 0) {
    FUN_1000_009b(*(undefined2 *)0x370);
    *(undefined2 *)0x370 = *(undefined2 *)(*(int *)0x370 + 8);
  }
  FUN_1000_45ea();
  uVar9 = FUN_1000_0184();
  *(undefined2 *)0x374 = (int)((ulong)uVar9 >> 0x10);
  *(undefined2 *)0x372 = (int)uVar9;
  FUN_1000_45ea();
  uVar9 = FUN_1000_0184();
  uVar4 = (undefined2)((ulong)uVar9 >> 0x10);
  iVar3 = (int)uVar9;
  *(undefined2 *)0x378 = uVar4;
  *(int *)0x376 = iVar3;
  for (iVar7 = 0; iVar7 < 0x400; iVar7 = iVar7 + 1) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)0x372 >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)0x372 + iVar7 * 4);
    puVar5[1] = 0;
    *puVar5 = 0;
    *(undefined1 *)(iVar7 + 0x2794) = 0;
  }
  if (*(char *)0x18 == '\0') {
    for (iVar7 = 0; iVar7 < 0x110; iVar7 = iVar7 + 1) {
      uVar10 = FUN_1000_0184();
      puVar6 = (uint *)(iVar3 + iVar7 * 4);
      puVar6[1] = (uint)((ulong)uVar10 >> 0x10);
      *puVar6 = (uint)uVar10 | 7;
    }
    for (; iVar7 < 0x400; iVar7 = iVar7 + 1) {
      puVar5 = (undefined2 *)(iVar3 + iVar7 * 4);
      puVar5[1] = 0;
      *puVar5 = 0;
    }
  }
  else {
    FUN_1000_2dd2(*(undefined2 *)0x372,*(undefined2 *)0x374,uVar9);
  }
  uVar9 = FUN_1000_2d87(uVar9,0x207);
  puVar1 = (undefined2 *)*(undefined4 *)0x372;
  ((undefined2 *)puVar1)[1] = (int)((ulong)uVar9 >> 0x10);
  *puVar1 = (int)uVar9;
  uVar2 = FUN_1000_0199();
  *(undefined1 *)0x2794 = uVar2;
  *(undefined2 *)0x2768 = *(undefined2 *)0x41e;
  uVar9 = FUN_1000_2d72(0x416);
  *(undefined2 *)0x276c = (int)((ulong)uVar9 >> 0x10);
  *(undefined2 *)0x276a = (int)uVar9;
  *(undefined2 *)0x276e = *(undefined2 *)0x426;
  uVar9 = FUN_1000_2d72(0x89e);
  *(undefined2 *)0x2772 = (int)((ulong)uVar9 >> 0x10);
  *(undefined2 *)0x2770 = (int)uVar9;
  uVar9 = FUN_1000_2d87(*(undefined2 *)0x372,*(undefined2 *)0x374,0);
  uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar4 = (undefined2)uVar9;
  *(undefined2 *)0x24aa = uVar8;
  *(undefined2 *)0x24a8 = uVar4;
  *(undefined2 *)0x268e = uVar8;
  *(undefined2 *)0x268c = uVar4;
  *(undefined2 *)0x3bb2 = uVar8;
  *(undefined2 *)0x3bb0 = uVar4;
  *(undefined2 *)0x259c = uVar8;
  *(undefined2 *)0x259a = uVar4;
  *(undefined2 *)0x23b8 = uVar8;
  *(undefined2 *)0x23b6 = uVar4;
  return;
}


/* FUN_1000_2fc3 @ 1000:2fc3 */

/* WARNING: Removing unreachable block (ram,0x00012fe0) */

undefined2 __cdecl16near FUN_1000_2fc3(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_DS;
  long lVar6;
  uint local_6;
  uint local_4;
  
  lVar6 = FUN_1000_018d();
  iVar4 = (int)((ulong)lVar6 >> 0x10);
  uVar5 = (uint)lVar6;
  if (lVar6 < 1) {
    puVar1 = (uint *)0x2764;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)0x2766 = *(int *)0x2766 + iVar4 + (uint)CARRY2(uVar2,uVar5);
  }
  else {
    uVar2 = uVar5 + *(uint *)0x2764;
    uVar5 = iVar4 + *(int *)0x2766 + (uint)CARRY2(uVar5,*(uint *)0x2764);
    local_6 = FUN_1000_474d();
    local_4 = 0;
    if ((uVar5 != 0) || (local_6 <= uVar2)) {
      uVar3 = FUN_1000_0d4d();
      local_6 = uVar3 + 0x302a;
      local_4 = (uint)(0xcfd5 < uVar3);
    }
    if ((local_4 < uVar5) || ((local_4 <= uVar5 && (local_6 <= uVar2)))) {
      return 1;
    }
    *(uint *)0x2766 = uVar5;
    *(uint *)0x2764 = uVar2;
  }
  return 0;
}


/* FUN_1000_3059 @ 1000:3059 */

undefined2 __cdecl16near FUN_1000_3059(uint param_1,uint param_2)

{
  uint *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (uint *)*(undefined2 *)0x370;
  do {
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if ((param_2 <= puVar1[3]) && ((puVar1[3] != param_2 || (param_1 <= puVar1[2])))) {
      if ((puVar1[1] <= param_2) && ((puVar1[1] != param_2 || (*puVar1 <= param_1)))) {
        return 1;
      }
    }
    puVar1 = (uint *)puVar1[4];
  } while( true );
}


/* FUN_1000_3097 @ 1000:3097 */

int __cdecl16near FUN_1000_3097(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 unaff_DS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_a;
  int local_8;
  int local_6;
  
  uVar1 = FUN_1000_0199();
  uVar1 = uVar1 & 0x3ff;
  if ((*(byte *)((int)*(undefined4 *)0x372 + uVar1 * 4) & 1) == 0) {
    uVar2 = FUN_1000_45ea();
    uVar6 = FUN_1000_0184();
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    local_a = (undefined1)uVar2;
    if ((*(byte *)((int)*(undefined4 *)0x372 + uVar1 * 4 + 1) & 2) == 0) {
      uVar5 = FUN_1000_2db1(uVar2,0x607);
      uVar2 = (undefined2)((ulong)*(undefined4 *)0x372 >> 0x10);
      puVar4 = (undefined2 *)((int)*(undefined4 *)0x372 + uVar1 * 4);
      puVar4[1] = (int)((ulong)uVar5 >> 0x10);
      *puVar4 = (int)uVar5;
      *(undefined1 *)(uVar1 + 0x2794) = local_a;
      for (local_8 = 0; local_8 < 0x400; local_8 = local_8 + 1) {
        puVar4 = (undefined2 *)((int)uVar6 + local_8 * 4);
        puVar4[1] = 0;
        *puVar4 = 0x406;
      }
    }
    else {
      uVar3 = FUN_1000_0199();
      FUN_1000_0e20(0x2b94,uVar3);
      FUN_1000_0d2c(uVar3);
      FUN_1000_0151();
      uVar5 = FUN_1000_2db1(uVar2,0x607);
      uVar2 = (undefined2)((ulong)*(undefined4 *)0x372 >> 0x10);
      puVar4 = (undefined2 *)((int)*(undefined4 *)0x372 + uVar1 * 4);
      puVar4[1] = (int)((ulong)uVar5 >> 0x10);
      *puVar4 = (int)uVar5;
      *(undefined1 *)(uVar1 + 0x2794) = local_a;
    }
  }
  else {
    uVar6 = FUN_1000_0184();
  }
  local_6 = (int)uVar6;
  uVar1 = FUN_1000_0199();
  return local_6 + (uVar1 & 0x3ff) * 4;
}


/* FUN_1000_31c0 @ 1000:31c0 */

undefined2 __cdecl16near FUN_1000_31c0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_DS;
  uint *puVar9;
  undefined4 uVar10;
  
  uVar2 = *(undefined2 *)(*(int *)0x109e + 0x6a);
  uVar3 = *(uint *)(*(int *)0x109e + 0x68);
  iVar5 = FUN_1000_3059(uVar3,uVar2);
  if ((iVar5 != 0) && ((*(byte *)(*(int *)0x109e + 0x6c) & 1) == 0)) {
    uVar3 = uVar3 & 0xf000;
    puVar9 = (uint *)FUN_1000_3097(uVar3,uVar2);
    uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar6 = (uint *)puVar9;
    if ((*puVar9 & 1) != 0) {
      return 0;
    }
    if ((*(byte *)((int)puVar6 + 1) & 4) != 0) {
      uVar1 = *(undefined2 *)0x388;
      *(undefined2 *)0x388 = 0x2670;
      uVar7 = FUN_1000_0199();
      iVar5 = FUN_1000_4667();
      if (iVar5 != -1) {
        uVar4 = *puVar9;
        *puVar9 = *puVar9 & 3999;
        puVar6[1] = 0;
        uVar10 = FUN_1000_0184();
        *puVar9 = *puVar9 | (uint)uVar10 | 1;
        puVar6[1] = puVar6[1] | (uint)((ulong)uVar10 >> 0x10);
        if ((*(byte *)((int)puVar6 + 1) & 2) == 0) {
          *puVar9 = *puVar9 | 0xa00;
        }
        else {
          FUN_1000_0e20(0x2b94,uVar7);
          FUN_1000_0d2c(uVar7);
          FUN_1000_404e(0x38,uVar3,uVar2,0x2b94);
          *puVar9 = *puVar9 & 0xff9f;
          *puVar9 = *puVar9 | uVar4 & 0x60;
        }
        *(undefined2 *)0x388 = uVar1;
        return 0;
      }
      *(undefined2 *)0x388 = uVar1;
    }
  }
  return 1;
}


/* FUN_1000_32c1 @ 1000:32c1 */

uint __cdecl16near FUN_1000_32c1(void)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined2 unaff_DS;
  undefined4 uVar5;
  
  iVar2 = *(int *)0x37a + 1;
  while( true ) {
    if (iVar2 == *(int *)0x37a) {
      return 0xffff;
    }
    if ((*(uint *)((int)*(undefined4 *)0x372 + iVar2 * 4) & 0x401) == 0x401) break;
    iVar2 = (iVar2 + 1) % 0x400;
  }
  FUN_1000_0151((uint)*(byte *)(iVar2 + 0x2794) << 8,0);
  uVar3 = FUN_1000_0ce0();
  FUN_1000_0dc6(0x2b94,uVar3);
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x372 >> 0x10);
  puVar4 = (uint *)((int)*(undefined4 *)0x372 + iVar2 * 4);
  puVar1 = puVar4;
  *puVar1 = *puVar1 & 0xffe;
  puVar4[1] = 0;
  uVar5 = FUN_1000_0184();
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x372 >> 0x10);
  puVar4 = (uint *)((int)*(undefined4 *)0x372 + iVar2 * 4);
  puVar1 = puVar4;
  *puVar1 = *puVar1 | (uint)uVar5;
  puVar1 = puVar4 + 1;
  *puVar1 = *puVar1 | (uint)((ulong)uVar5 >> 0x10);
  *(int *)0x37a = iVar2;
  return (uint)*(byte *)(iVar2 + 0x2794);
}


/* FUN_1000_3367 @ 1000:3367 */

undefined2 __cdecl16near FUN_1000_3367(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  undefined2 unaff_DS;
  undefined4 uVar11;
  ulong uVar12;
  ulong uVar13;
  
  iVar2 = *(int *)0x37c;
  iVar3 = *(int *)0x37e;
  do {
    if ((*(byte *)((int)*(undefined4 *)0x372 + *(int *)0x37c * 4) & 1) == 0) {
      *(undefined2 *)0x37e = 0x3ff;
    }
    else {
      uVar11 = FUN_1000_0184();
      uVar8 = (undefined2)((ulong)uVar11 >> 0x10);
      iVar5 = (int)uVar11;
      if ((*(uint *)(iVar5 + *(int *)0x37e * 4) & 0x401) == 0x401) {
        uVar6 = FUN_1000_0199();
        uVar12 = FUN_1000_0184();
        uVar13 = FUN_1000_0184((int)(uVar12 >> 0x10),(int)uVar12);
        puVar9 = (uint *)(iVar5 + *(int *)0x37e * 4);
        if ((*puVar9 & 0x840) == 0) {
          puVar10 = (undefined2 *)(iVar5 + *(int *)0x37e * 4);
          puVar10[1] = 0;
          *puVar10 = 0x406;
        }
        else {
          uVar4 = *puVar9;
          *puVar9 = *puVar9 | 0x800;
          FUN_1000_40b6(0x38,uVar12 | uVar13,0x2b94);
          uVar7 = FUN_1000_0ce0();
          FUN_1000_0dc6(0x2b94,uVar7);
          puVar9 = (uint *)(iVar5 + *(int *)0x37e * 4);
          puVar1 = puVar9;
          *puVar1 = *puVar1 & 0xfde;
          puVar9[1] = 0;
          uVar11 = FUN_1000_0184();
          puVar9 = (uint *)(iVar5 + *(int *)0x37e * 4);
          puVar1 = puVar9;
          *puVar1 = *puVar1 | (uint)uVar11;
          puVar1 = puVar9 + 1;
          *puVar1 = *puVar1 | (uint)((ulong)uVar11 >> 0x10);
          puVar1 = (uint *)(iVar5 + *(int *)0x37e * 4);
          *puVar1 = *puVar1 | uVar4 & 0x20;
        }
        return uVar6;
      }
    }
    *(int *)0x37e = *(int *)0x37e + 1;
    if (*(int *)0x37e == 0x400) {
      *(undefined2 *)0x37e = 0;
      *(int *)0x37c = *(int *)0x37c + 1;
      if (*(int *)0x37c == 0x400) {
        *(undefined2 *)0x37c = 1;
      }
    }
  } while ((iVar2 != *(int *)0x37c) || (iVar3 != *(int *)0x37e));
  return 0xffff;
}


/* FUN_1000_34d7 @ 1000:34d7 */

void __cdecl16near
FUN_1000_34d7(uint param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_DS;
  bool bVar5;
  uint *puVar6;
  
  uVar2 = param_5 + param_3;
  uVar4 = param_6 + param_4 + (uint)CARRY2(param_5,param_3);
  param_5 = param_5 & 0xf000;
  param_1 = param_1 & 0xf000;
  FUN_1000_3672(param_5,param_6,uVar2 - 1,uVar4 - (uVar2 == 0));
  while( true ) {
    if ((uVar4 <= param_6) && ((param_6 != uVar4 || (uVar2 <= param_5)))) break;
    puVar6 = (uint *)FUN_1000_3097(param_5,param_6);
    uVar3 = FUN_1000_0199();
    puVar1 = (uint *)((int)*(undefined4 *)0x372 + (uVar3 & 0x3ff) * 4);
    *puVar1 = *puVar1 & 0xfbff;
    ((uint *)puVar6)[1] = param_2;
    *puVar6 = param_1 | 0x17;
    bVar5 = 0xefff < param_5;
    param_5 = param_5 + 0x1000;
    param_6 = param_6 + bVar5;
    bVar5 = 0xefff < param_1;
    param_1 = param_1 + 0x1000;
    param_2 = param_2 + bVar5;
  }
  return;
}


/* FUN_1000_3577 @ 1000:3577 */

undefined2 __cdecl16near
FUN_1000_3577(uint param_1,uint param_2,uint param_3,int param_4,char param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_DS;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint *local_8;
  
  uVar2 = param_3 + param_1;
  uVar3 = param_4 + param_2 + (uint)CARRY2(param_3,param_1);
  param_1 = param_1 & 0xf000;
  uVar7 = param_1;
  uVar8 = param_2;
  do {
    if ((uVar3 < param_2) || ((uVar3 <= param_2 && (uVar2 <= param_1)))) {
      return 0;
    }
    iVar5 = FUN_1000_3059(param_1,param_2,uVar7,uVar8);
    if (iVar5 == 0) {
      return 0;
    }
    local_8 = (uint *)FUN_1000_3097(param_1,param_2);
    if (param_5 == '\0') {
      uVar4 = FUN_1000_0199();
      puVar1 = (uint *)((int)*(undefined4 *)0x372 + (uVar4 & 0x3ff) * 4);
      *puVar1 = *puVar1 & 0xfbff;
    }
    if ((*local_8 & 1) == 0) {
      if (param_5 == '\0') {
        iVar5 = *(int *)0x109e;
        *(uint *)(iVar5 + 0x6a) = param_2;
        *(uint *)(iVar5 + 0x68) = param_1;
        *(undefined1 *)(iVar5 + 0x6c) = 0;
        iVar5 = FUN_1000_31c0();
        if (iVar5 != 0) {
          FUN_1000_3577(uVar7,uVar8,param_1 - uVar7,(param_2 - uVar8) - (uint)(param_1 < uVar7),1);
          return 1;
        }
        iVar5 = *(int *)0x109e;
        *(undefined2 *)(iVar5 + 0x6a) = 0;
        *(undefined2 *)(iVar5 + 0x68) = 0;
        goto LAB_1000_3638;
      }
    }
    else if (param_5 == '\0') {
LAB_1000_3638:
      *local_8 = *local_8 & 0xfbff;
    }
    else {
      *local_8 = *local_8 | 0x400;
    }
    bVar6 = 0xefff < param_1;
    param_1 = param_1 + 0x1000;
    param_2 = param_2 + bVar6;
  } while( true );
}


/* FUN_1000_3672 @ 1000:3672 */

void __cdecl16near FUN_1000_3672(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  uint *puVar6;
  
  param_3 = param_3 & 0xf000;
  do {
    if ((param_4 <= param_2) && ((param_4 < param_2 || (param_3 < param_1)))) {
      return;
    }
    puVar6 = (uint *)FUN_1000_3097(param_3,param_4);
    uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar1 = (uint *)puVar6;
    if ((*puVar6 & 1) == 0) {
      if ((*(byte *)((int)puVar1 + 1) & 4) != 0) {
        if ((*(byte *)((int)puVar1 + 1) & 2) == 0) goto LAB_1000_36f1;
        uVar2 = FUN_1000_0199();
        FUN_1000_0d2c(uVar2);
      }
LAB_1000_36e3:
      puVar1[1] = 0;
      *puVar6 = 0x406;
    }
    else {
      if ((*(byte *)((int)puVar1 + 1) & 2) == 0) goto LAB_1000_36e3;
      uVar2 = FUN_1000_0199();
      iVar3 = FUN_1000_46eb(uVar2);
      if (iVar3 != 0) goto LAB_1000_36e3;
      *puVar6 = *puVar6 & 0xf7bf;
    }
LAB_1000_36f1:
    bVar5 = param_3 < 0x1000;
    param_3 = param_3 - 0x1000;
    param_4 = param_4 - bVar5;
  } while( true );
}


/* FUN_1000_3714 @ 1000:3714 */

undefined2 __cdecl16near FUN_1000_3714(uint param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_DS;
  
  puVar2 = (uint *)*(undefined2 *)0x370;
  puVar3 = (uint *)0x370;
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    if ((puVar2[1] == param_2) && (*puVar2 == param_1)) break;
    puVar3 = puVar2 + 4;
    puVar2 = (uint *)puVar2[4];
  }
  FUN_1000_3672(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
  iVar1 = *puVar2 - puVar2[2];
  FUN_1000_2fc3(iVar1 + -1,
                ((puVar2[1] - puVar2[3]) - (uint)(*puVar2 < puVar2[2])) - (uint)(iVar1 == 0));
  *puVar3 = puVar2[4];
  FUN_1000_009b(puVar2);
  return 1;
}


/* FUN_1000_3779 @ 1000:3779 */

undefined2 __cdecl16near FUN_1000_3779(char param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_DS;
  bool bVar4;
  uint *puVar5;
  uint local_6;
  uint local_4;
  
  param_2 = param_2 & 0xf000;
  for (uVar3 = 0; uVar3 < param_4; uVar3 = uVar3 + 1) {
    if (param_1 != '\0') {
      uVar2 = uVar3 * 2;
      iVar1 = *(int *)0x109e;
      FUN_1000_40b6(*(undefined2 *)(iVar1 + 0x48),uVar2 + *(uint *)(iVar1 + 0x30),
                    ((int)uVar2 >> 0xf) + *(int *)(iVar1 + 0x32) +
                    (uint)CARRY2(uVar2,*(uint *)(iVar1 + 0x30)),&local_6);
    }
    puVar5 = (uint *)FUN_1000_3097(param_2,param_3);
    local_4 = *puVar5;
    if (param_1 == '\0') {
      local_6 = (local_4 & 0x601) * 2;
      if (2 < local_6) {
        local_6 = 1;
      }
      if ((local_4 & 2) != 0) {
        local_6 = local_6 | 8;
      }
      local_6 = local_6 | 0x10 | local_4 & 0x60;
    }
    else {
      if ((local_6 & 7) == 0) {
        FUN_1000_3672(param_2,param_3,param_2,param_3);
        *puVar5 = *puVar5 & 0xfbff;
      }
      else if (((local_6 & 7) == 1) && (((local_4 & 0x601) == 0 || ((local_4 & 0x601) == 1)))) {
        ((uint *)puVar5)[1] = 0;
        *puVar5 = 0x406;
      }
      if ((local_6 & 8) == 0) {
        *puVar5 = *puVar5 & 0xfffd;
      }
      else {
        *puVar5 = *puVar5 | 2;
      }
      if ((local_6 & 0x10) != 0) {
        *puVar5 = *puVar5 & 0xff9f;
        *puVar5 = *puVar5 | local_6 & 0x60;
      }
    }
    bVar4 = 0xefff < param_2;
    param_2 = param_2 + 0x1000;
    param_3 = param_3 + (uint)bVar4;
    if (param_1 == '\0') {
      uVar2 = uVar3 * 2;
      iVar1 = *(int *)0x109e;
      FUN_1000_404e(*(undefined2 *)(iVar1 + 0x48),uVar2 + *(uint *)(iVar1 + 0x30),
                    ((int)uVar2 >> 0xf) + *(int *)(iVar1 + 0x32) +
                    (uint)CARRY2(uVar2,*(uint *)(iVar1 + 0x30)),&local_6);
    }
  }
  return 0;
}


/* FUN_1000_38bb @ 1000:38bb */

void __cdecl16near
FUN_1000_38bb(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  bool bVar4;
  uint *puVar5;
  
  for (; (param_2 < param_4 || ((param_2 <= param_4 && (param_1 <= param_3))));
      param_1 = param_1 + 0x1000) {
    puVar5 = (uint *)FUN_1000_3097(param_1,param_2);
    uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
    uVar2 = ((uint *)puVar5)[1];
    uVar1 = *puVar5;
    ((uint *)puVar5)[1] = 0;
    *puVar5 = 0x406;
    puVar5 = (uint *)FUN_1000_3097(param_5,param_6);
    ((uint *)puVar5)[1] = uVar2;
    *puVar5 = uVar1;
    if ((uVar1 & 0x400) == 0) {
      uVar2 = FUN_1000_0199();
      puVar5 = (uint *)((int)*(undefined4 *)0x372 + (uVar2 & 0x3ff) * 4);
      *puVar5 = *puVar5 & 0xfbff;
    }
    param_2 = param_2 + (0xefff < param_1);
    bVar4 = 0xefff < param_5;
    param_5 = param_5 + 0x1000;
    param_6 = param_6 + (uint)bVar4;
  }
  return;
}


/* FUN_1000_3f8b @ 1000:3f8b */

undefined2 __cdecl16near FUN_1000_3f8b(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  undefined4 uVar5;
  undefined4 in_EBP;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_DS;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte in_IF;
  byte bVar10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_2 = (undefined2)in_EBP;
  uStack_4 = (undefined2)in_ESI;
  uStack_6 = (undefined2)in_EDI;
  uStack_8 = *(undefined2 *)0x2e4;
  *(undefined2 **)0x2e4 = &uStack_8;
  *(int *)0x2e4 = *(int *)0x2e4 + -0x80;
  uVar5 = CONCAT22((int)((ulong)in_EBX >> 0x10),*(int *)0x109e);
  uVar1 = *(uint *)(*(int *)0x109e + 0x24);
  bVar6 = 0;
  bVar10 = 0;
  uVar3 = uVar1 & 0x3ed5;
  bVar9 = 0;
  bVar8 = uVar3 == 0;
  bVar7 = (POPCOUNT(uVar1 & 0xd5) & 1U) == 0;
  uVar4 = FUN_1000_3fed(0x1000);
  iVar2 = *(int *)0x109e;
  *(undefined4 *)(iVar2 + 0x28) = CONCAT22(extraout_var,uVar4);
  *(undefined4 *)(iVar2 + 0x2c) = in_ECX;
  *(undefined4 *)(iVar2 + 0x30) = in_EDX;
  *(undefined4 *)(iVar2 + 0x40) = in_ESI;
  *(undefined4 *)(iVar2 + 0x44) = in_EDI;
  *(undefined4 *)(iVar2 + 0x3c) = in_EBP;
  *(undefined4 *)(iVar2 + 0x34) = uVar5;
  *(uint *)(iVar2 + 0x24) =
       (uint)(bVar10 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 | (uint)(bVar9 & 1) * 0x80 |
       (uint)(bVar8 & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)(bVar7 & 1) * 4 |
       (uint)(bVar6 & 1) | *(uint *)(iVar2 + 0x24) & 0xf12a;
  *(undefined2 *)0x2e4 = unaff_DS;
  return 0;
}


/* FUN_1000_3fed @ 1000:3fed */

undefined2 FUN_1000_3fed(void)

{
  int in_BX;
  undefined2 unaff_DS;
  
  return (int)*(undefined4 *)(in_BX + 0x28);
}


/* FUN_1000_401e @ 1000:401e */

void __cdecl16near FUN_1000_401e(int param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  
  while( true ) {
    while( true ) {
      FUN_1000_2a96();
      if (*(char *)0x2762 == '\0') break;
      iVar1 = FUN_1000_1665();
      if (iVar1 != 0) {
        FUN_1000_048d();
      }
    }
    if ((param_1 != 0) && (*(int *)(*(int *)0x109e + 0x34) == 0)) break;
    FUN_1000_11e5();
  }
  return;
}


/* FUN_1000_404e @ 1000:404e */

void __cdecl16near
FUN_1000_404e(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  long lVar3;
  
  iVar2 = *(int *)0x388;
  *(undefined2 *)(iVar2 + 0x22) = 0;
  *(undefined2 *)(iVar2 + 0x20) = 0xe64;
  *(undefined2 *)(iVar2 + 0x2e) = 0;
  *(undefined2 *)(iVar2 + 0x2c) = param_6;
  *(undefined2 *)(iVar2 + 0x48) = param_1;
  *(undefined2 *)(iVar2 + 0x46) = param_3;
  *(undefined2 *)(iVar2 + 0x44) = param_2;
  *(undefined2 *)(iVar2 + 0x54) = 0x38;
  lVar3 = FUN_1000_0184();
  iVar2 = *(int *)0x388;
  *(undefined2 *)(iVar2 + 0x42) = (int)(lVar3 + (ulong)param_4 >> 0x10);
  *(undefined2 *)(iVar2 + 0x40) = (int)(lVar3 + (ulong)param_4);
  uVar1 = *(undefined2 *)0x109e;
  *(undefined2 *)0x109e = *(undefined2 *)0x388;
  FUN_1000_401e(1);
  *(undefined2 *)0x109e = uVar1;
  return;
}


/* FUN_1000_40b6 @ 1000:40b6 */

void __cdecl16near
FUN_1000_40b6(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  long lVar3;
  
  iVar2 = *(int *)0x388;
  *(undefined2 *)(iVar2 + 0x22) = 0;
  *(undefined2 *)(iVar2 + 0x20) = 0xe64;
  *(undefined2 *)(iVar2 + 0x2e) = 0;
  *(undefined2 *)(iVar2 + 0x2c) = param_6;
  *(undefined2 *)(iVar2 + 0x48) = 0x38;
  lVar3 = FUN_1000_0184();
  iVar2 = *(int *)0x388;
  *(undefined2 *)(iVar2 + 0x46) = (int)(lVar3 + (ulong)param_4 >> 0x10);
  *(undefined2 *)(iVar2 + 0x44) = (int)(lVar3 + (ulong)param_4);
  *(undefined2 *)(iVar2 + 0x54) = param_1;
  *(undefined2 *)(iVar2 + 0x42) = param_3;
  *(undefined2 *)(iVar2 + 0x40) = param_2;
  uVar1 = *(undefined2 *)0x109e;
  *(undefined2 *)0x109e = *(undefined2 *)0x388;
  FUN_1000_401e(1);
  *(undefined2 *)0x109e = uVar1;
  return;
}


/* FUN_1000_4120 @ 1000:4120 */

void FUN_1000_4120(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar4;
  
  pcVar1 = (code *)swi(0x2f);
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) goto LAB_1000_4135;
LAB_1000_4129:
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
LAB_1000_4135:
    *(undefined2 *)0x38a = unaff_DI;
    *(undefined2 *)0x38c = unaff_ES;
    bVar4 = false;
    uVar3 = unaff_ES;
    if (unaff_SI != 0) {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (bVar4) goto LAB_1000_4129;
    }
    bVar4 = false;
    (*(code *)*(undefined2 *)0x38a)();
    unaff_ES = uVar3;
    if (!bVar4) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      if ((*(char *)0x19 != '\0') && (*(int *)0x3a6 != -1)) {
        thunk_FUN_1000_47a2();
        FUN_1000_47a0();
        *(undefined2 *)0x3a6 = 0xffff;
      }
      return;
    }
  } while( true );
}


/* FUN_1000_415f @ 1000:415f */

void __cdecl16near FUN_1000_415f(void)

{
  undefined2 unaff_DS;
  
  if ((*(char *)0x19 != '\0') && (*(int *)0x3a6 != -1)) {
    thunk_FUN_1000_47a2(*(undefined2 *)0x3a6);
    FUN_1000_47a0(*(undefined2 *)0x3a6);
    *(undefined2 *)0x3a6 = 0xffff;
  }
  return;
}


/* FUN_1000_4188 @ 1000:4188 */

void __cdecl16near FUN_1000_4188(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = FUN_1000_477d();
  if (lVar3 == 0) {
    *(undefined2 *)0x3c94 = 1;
    *(undefined2 *)0x3c96 = 0;
    return;
  }
  uVar1 = FUN_1000_47c8(lVar3,lVar3);
  *(undefined2 *)0x3a6 = uVar1;
  uVar4 = FUN_1000_47b2(uVar1);
  uVar1 = FUN_1000_0199(lVar3,uVar4);
  *(undefined2 *)0x3c94 = uVar1;
  FUN_1000_0184();
  iVar2 = FUN_1000_0199();
  *(int *)0x3c96 = iVar2 + -1;
  return;
}


/* FUN_1000_41e9 @ 1000:41e9 */

void __cdecl16near FUN_1000_41e9(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  iVar2 = FUN_1000_019d();
  *(int *)0x3ca8 = iVar2;
  if (*(int *)0x3ca6 == 0) {
    *(undefined2 *)0x3ca6 = *(undefined2 *)0x3ca8;
  }
  else if (iVar2 != *(int *)0x3ca6) {
    FUN_1000_01a8(*(undefined2 *)0x3ca6);
  }
  if (4 < *(byte *)0x8) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    *(undefined2 *)0x3ca2 = uVar3;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    *(undefined2 *)0x3ca4 = uVar3;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


/* FUN_1000_4238 @ 1000:4238 */

void __cdecl16near FUN_1000_4238(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (4 < *(byte *)0x8) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  if (*(int *)0x3ca8 != *(int *)0x3ca6) {
    FUN_1000_01a8(*(int *)0x3ca8);
  }
  return;
}


/* FUN_1000_4266 @ 1000:4266 */

undefined2 __cdecl16near FUN_1000_4266(int param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  bool bVar5;
  
  FUN_1000_41e9();
  uVar4 = 0xffff;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  *(undefined2 *)0x3c9e = uVar4;
  if ((uint)(param_1 * 0x100 + *(int *)0x3caa) <= *(uint *)0x3c9e) {
    *(int *)0x3c9e = *(int *)0x3c9e - *(int *)0x3caa;
    if ((uint)(param_2 << 8) < *(uint *)0x3c9e) {
      if (*(uint *)0x56 < *(uint *)0x3c8c) {
        *(int *)0x3c9e = param_2 << 8;
      }
      else {
        if ((uint)(param_2 * 0x100 + *(int *)0x58) < *(uint *)0x3c9e) {
          *(int *)0x3c9e = *(int *)0x3c9e - *(int *)0x58;
        }
        *(int *)0x3c8c = *(int *)0x3c8c + ((*(uint *)0x3c9e >> 8) - param_2);
      }
    }
    puVar1 = (uint *)0x3c9e;
    bVar5 = CARRY2(*puVar1,*(uint *)0x3caa);
    *puVar1 = *puVar1 + *(uint *)0x3caa;
    pcVar2 = (code *)swi(0x21);
    uVar4 = (*pcVar2)();
    *(undefined2 *)0x3c9c = uVar4;
    if (!bVar5) {
      *(undefined1 *)0x3cac = 1;
      uVar3 = *(int *)0x3c9c + *(int *)0x3caa;
      if ((uVar3 & 0xff) != 0) {
        *(int *)0x3c9e = *(int *)0x3c9e - (uVar3 & 0xff);
        pcVar2 = (code *)swi(0x21);
        (*pcVar2)();
      }
      FUN_1000_4238();
      uVar3 = uVar3 + 0xff >> 8;
      *(uint *)0x3c90 = uVar3;
      *(uint *)0x3c98 = uVar3;
      *(uint *)0x3c92 = (*(int *)0x3c9c + *(int *)0x3c9e) - 0x100U >> 8;
      return 0;
    }
  }
  *(undefined1 *)0x3cac = 0;
  FUN_1000_4238();
  return 1;
}


/* FUN_1000_4341 @ 1000:4341 */

void __cdecl16near FUN_1000_4341(uint param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  if (*(char *)0x3a4 == '\0') {
    if (*(char *)0x18 == '\0') {
      if (*(char *)0x19 == '\0') {
        if (*(char *)0x17 == '\x01') {
          *(undefined2 *)0x3c94 = 0x100;
          *(undefined2 *)0x3c96 = 0xff;
        }
        else {
          uVar5 = 1;
          pcVar1 = (code *)swi(0x15);
          uVar4 = (*pcVar1)();
          *(int *)0x3c96 = (uVar4 >> 2) + 0xff;
          uVar2 = uRam00000066;
          for (uVar4 = 0; uVar4 < 5; uVar4 = uVar4 + 1) {
            if ((uint)*(byte *)(uVar4 + 0x12) != (int)*(char *)(uVar4 + 0x3d7)) {
              uVar5 = 0;
            }
          }
          if ((char)uVar5 == '\0') {
            *(undefined2 *)0x3c94 = 0x100;
          }
          else {
            *(uint *)0x3c94 = (uint)*(byte *)0x2e << 4 | (int)(uint)*(byte *)0x2d >> 4;
            if (*(char *)0x2c != '\0' || (*(byte *)0x2d & 0xf) != 0) {
              *(int *)0x3c94 = *(int *)0x3c94 + 1;
            }
          }
        }
      }
      else {
        FUN_1000_4188();
        iVar3 = FUN_1000_2cf3();
        if (iVar3 != 0) {
          FUN_1000_037b(0x3a8);
          FUN_1000_415f();
          FUN_1000_0056(1);
        }
      }
    }
    else {
      *(undefined2 *)0x3c94 = 0;
      uVar2 = FUN_1000_485c();
      *(undefined2 *)0x3c96 = uVar2;
      iVar3 = FUN_1000_4868();
      if (iVar3 == 0) {
        if (*(char *)0x19 != '\0') {
          *(undefined1 *)0x3a5 = 0;
          FUN_1000_4188();
        }
      }
      else {
        *(undefined1 *)0x3a5 = 1;
      }
    }
    *(undefined2 *)0x3c9a = *(undefined2 *)0x3c94;
    if (*(char *)0x3a5 == '\0') {
      iVar3 = (*(int *)0x3c96 - *(int *)0x3c94) + 1;
    }
    else {
      iVar3 = FUN_1000_4868();
    }
    *(int *)0x3c8c = iVar3;
    if (*(int *)0x54 == 0) {
      *(int *)0x3ca0 = (*(uint *)0x3c8c >> 10) + 4;
      if (*(uint *)0x3ca0 < 8) {
        *(undefined2 *)0x3ca0 = 8;
      }
    }
    else {
      *(int *)0x3ca0 = *(int *)0x54 + 3;
    }
    *(uint *)0x3caa = *(int *)0x5a + *(int *)0x3c96 + 0x87U >> 7;
    *(undefined2 *)0x3ca6 = 0;
    if ((*(byte *)0x52 & 2) == 0) {
      iVar3 = FUN_1000_4266(4,*(undefined2 *)0x3ca0);
      if (iVar3 != 0) {
        FUN_1000_037b(0x3dd);
        FUN_1000_415f();
        FUN_1000_0056(1);
      }
    }
    else {
      *(undefined1 *)0x3cac = 0;
      *(int *)0x3c9c = param_1 + 0x10;
      uVar4 = param_1 + 0x10 + *(int *)0x3caa + 0xff >> 8;
      *(uint *)0x3c90 = uVar4;
      *(uint *)0x3c98 = uVar4;
      *(int *)0x3c92 = (param_1 >> 8) + *(int *)0x54 + 4;
    }
    *(undefined2 *)0x3c8a = *(undefined2 *)0x3c9c;
    *(undefined2 *)0x3c88 = 0;
    uVar4 = *(uint *)0x3c96;
    uVar2 = *(undefined2 *)0x3c9c;
    *(undefined2 *)0x10a6 = uVar2;
    *(int *)0x10a4 = (uVar4 >> 3) + 1;
    FUN_1000_0149(0,0,*(int *)0x3caa << 4,uVar2);
    *(undefined2 *)0x3caa = 0;
    *(undefined2 *)0x3c8e = 0;
    *(undefined1 *)0x3a4 = 1;
    FUN_1000_2c7c();
  }
  return;
}


/* FUN_1000_4542 @ 1000:4542 */

void __cdecl16near FUN_1000_4542(uint param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 unaff_DS;
  
  bVar2 = '\x01' << ((byte)param_1 & 7);
  if (param_2 == '\0') {
    pbVar1 = (byte *)((int)*(undefined4 *)0x3c88 + (param_1 >> 3));
    *pbVar1 = *pbVar1 & ~bVar2;
  }
  else {
    pbVar1 = (byte *)((int)*(undefined4 *)0x3c88 + (param_1 >> 3));
    *pbVar1 = *pbVar1 | bVar2;
  }
  return;
}


/* FUN_1000_457f @ 1000:457f */

undefined2 __cdecl16near FUN_1000_457f(uint param_1)

{
  undefined2 unaff_DS;
  
  return CONCAT11((byte)(param_1 >> 0xb),
                  *(byte *)((int)*(undefined4 *)0x3c88 + (param_1 >> 3)) &
                  '\x01' << ((byte)param_1 & 7));
}


/* FUN_1000_45a9 @ 1000:45a9 */

void __cdecl16near FUN_1000_45a9(void)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  if (*(char *)0x3a5 != '\0') {
    for (uVar2 = 0; uVar2 <= *(uint *)0x3c96; uVar2 = uVar2 + 1) {
      cVar1 = FUN_1000_457f(uVar2);
      if (cVar1 != '\0') {
        FUN_1000_4883(uVar2);
      }
    }
  }
  return;
}


/* FUN_1000_45d0 @ 1000:45d0 */

void __cdecl16near FUN_1000_45d0(void)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x3a4 != '\0') {
    FUN_1000_415f();
    FUN_1000_45a9();
    *(undefined1 *)0x3a4 = 0;
    FUN_1000_2c5a();
  }
  return;
}


/* FUN_1000_45ea @ 1000:45ea */

uint __cdecl16near FUN_1000_45ea(void)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_DS;
  byte bVar5;
  
  if (*(uint *)0x3c92 < *(uint *)0x3c98) {
    if (*(char *)0x3cac != '\0') {
      FUN_1000_41e9();
      puVar1 = (uint *)0x3c9e;
      bVar5 = 0xfeff < *puVar1;
      *puVar1 = *puVar1 + 0x100;
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      FUN_1000_4238();
      if ((bVar5 & 1) == 0) {
        return (*(int *)0x3c9c + *(int *)0x3c9e) - 0x100U >> 8;
      }
    }
    iVar3 = FUN_1000_4266(2,2);
    if (iVar3 != 0) {
      uVar4 = FUN_1000_32c1();
      if (uVar4 == 0xffff) {
        FUN_1000_037b(0x3dd);
        FUN_1000_0242(1);
      }
      return uVar4;
    }
  }
  uVar4 = *(uint *)0x3c92;
  *(int *)0x3c92 = *(int *)0x3c92 + -1;
  return uVar4;
}


/* FUN_1000_4667 @ 1000:4667 */

uint __cdecl16near FUN_1000_4667(void)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  if (*(char *)0x3a5 == '\0') {
    for (uVar2 = *(uint *)0x3c9a; uVar2 <= *(uint *)0x3c96; uVar2 = uVar2 + 1) {
      cVar1 = FUN_1000_457f(uVar2);
      if (cVar1 == '\0') {
        *(int *)0x3c9a = uVar2 + 1;
        goto LAB_1000_4692;
      }
    }
  }
  else {
    uVar2 = FUN_1000_4870();
    if (uVar2 != 0) {
LAB_1000_4692:
      *(int *)0x3c8e = *(int *)0x3c8e + 1;
      FUN_1000_4542(uVar2,1);
      return uVar2;
    }
  }
  if ((*(uint *)0x3c8e < *(uint *)0x3c8c) &&
     (*(uint *)0x3c98 < (uint)((*(int *)0x3c92 + 4) - *(int *)0x3ca0))) {
    *(int *)0x3c8e = *(int *)0x3c8e + 1;
    *(int *)0x3c98 = *(int *)0x3c98 + 1;
    uVar2 = FUN_1000_0199();
  }
  else {
    uVar2 = FUN_1000_3367();
  }
  return uVar2;
}


/* FUN_1000_46eb @ 1000:46eb */

undefined2 __cdecl16near FUN_1000_46eb(uint param_1)

{
  char cVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  cVar1 = FUN_1000_457f(param_1);
  if (cVar1 == '\0') {
    uVar3 = (undefined2)((ulong)*(undefined4 *)0x376 >> 0x10);
    puVar2 = (uint *)((int)*(undefined4 *)0x376 + (*(int *)0x3c98 + -1) * 4);
    if ((puVar2[1] != 0) || (param_1 != *puVar2)) {
      return 0;
    }
    *(int *)0x3c98 = *(int *)0x3c98 + -1;
  }
  else {
    FUN_1000_4542(param_1,0);
    if (*(char *)0x3a5 == '\0') {
      if (param_1 < *(uint *)0x3c9a) {
        *(uint *)0x3c9a = param_1;
      }
    }
    else {
      FUN_1000_4883(param_1);
    }
  }
  *(int *)0x3c8e = *(int *)0x3c8e + -1;
  return 1;
}


/* FUN_1000_474d @ 1000:474d */

undefined2 __cdecl16near FUN_1000_474d(void)

{
  undefined2 unaff_DS;
  
  return *(undefined2 *)0x3c8c;
}


/* FUN_1000_4755 @ 1000:4755 */

undefined2 __cdecl16near FUN_1000_4755(void)

{
  undefined2 unaff_DS;
  
  return *(undefined2 *)0x3c8e;
}


/* FUN_1000_4760 @ 1000:4760 */

undefined2 __cdecl16near FUN_1000_4760(void)

{
  code *pcVar1;
  char cVar2;
  undefined2 in_BX;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  pcVar1 = (code *)swi(0x2f);
  cVar2 = (*pcVar1)();
  if (cVar2 == -0x80) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    *(undefined2 *)0x3cae = in_BX;
    *(undefined2 *)0x3cb0 = unaff_ES;
    return 1;
  }
  return 0;
}


/* FUN_1000_477d @ 1000:477d */

void __cdecl16near FUN_1000_477d(void)

{
  char in_BL;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  if (in_BL == '\0') {
    return;
  }
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  return;
}


/* FUN_1000_4798 @ 1000:4798 */

void __cdecl16near FUN_1000_4798(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  return;
}


/* FUN_1000_479c @ 1000:479c */

void __cdecl16near FUN_1000_479c(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  return;
}


/* FUN_1000_47a0 @ 1000:47a0 */

void FUN_1000_47a0(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  return;
}


/* FUN_1000_47a2 @ 1000:47a2 */

void __cdecl16near FUN_1000_47a2(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x3cae)(0x1000);
  return;
}


/* thunk_FUN_1000_47a2 @ 1000:47ae */

void __cdecl16near thunk_FUN_1000_47a2(void)

{
  FUN_1000_47a2();
  return;
}


/* FUN_1000_47b2 @ 1000:47b2 */

undefined2 __cdecl16near FUN_1000_47b2(void)

{
  int iVar1;
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)0x3cae)(0x1000);
  if (iVar1 == 0) {
    return 0;
  }
  return in_BX;
}


/* FUN_1000_47c8 @ 1000:47c8 */

undefined2 __cdecl16near FUN_1000_47c8(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)0x3cae)(0x1000);
  if (iVar1 == 0) {
    return 0xffff;
  }
  return param_1;
}


/* FUN_1000_47ec @ 1000:47ec */

uint __cdecl16near FUN_1000_47ec(void)

{
  code *pcVar1;
  uint in_BX;
  uint unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return unaff_ES | in_BX;
}


/* FUN_1000_47f6 @ 1000:47f6 */

void __cdecl16near FUN_1000_47f6(void)

{
  code *pcVar1;
  char extraout_AH;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  undefined1 in_CF;
  undefined1 in_ZF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    FUN_1000_47ec();
    if (!(bool)in_ZF) {
      pcVar1 = (code *)swi(0x67);
      (*pcVar1)();
      if (extraout_AH == '\0') {
        *(undefined2 *)0x40a = extraout_DX;
      }
    }
  }
  return;
}


/* FUN_1000_481c @ 1000:481c */

void __cdecl16near FUN_1000_481c(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  
  FUN_1000_47ec();
  if (((bool)in_ZF) || (*(int *)0x40a == 0)) {
    return;
  }
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return;
}


/* FUN_1000_482e @ 1000:482e */

int __cdecl16near FUN_1000_482e(void)

{
  code *pcVar1;
  int iVar2;
  char extraout_AH;
  undefined1 in_ZF;
  
  iVar2 = FUN_1000_47ec();
  if ((bool)in_ZF) {
    return iVar2;
  }
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return -(uint)(extraout_AH == '\0');
}


/* FUN_1000_483e @ 1000:483e */

undefined2 __cdecl16near FUN_1000_483e(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_485c @ 1000:485c */

undefined2 __cdecl16near FUN_1000_485c(void)

{
  code *pcVar1;
  ulong in_EDX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return (int)(in_EDX >> 0xc);
}


/* FUN_1000_4868 @ 1000:4868 */

undefined2 __cdecl16near FUN_1000_4868(void)

{
  code *pcVar1;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return extraout_DX;
}


/* FUN_1000_4870 @ 1000:4870 */

undefined2 __cdecl16near FUN_1000_4870(void)

{
  code *pcVar1;
  char extraout_AH;
  ulong in_EDX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  if (extraout_AH == '\0') {
    return (int)(in_EDX >> 0xc);
  }
  return 0;
}


/* FUN_1000_4883 @ 1000:4883 */

void __cdecl16near FUN_1000_4883(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return;
}


/* FUN_1000_4896 @ 1000:4896 */

undefined2 __cdecl16near FUN_1000_4896(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_489e @ 1000:489e */

undefined2 __cdecl16near FUN_1000_489e(void)

{
  code *pcVar1;
  undefined2 in_CX;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return in_CX;
}


/* FUN_1000_48a6 @ 1000:48a6 */

void __cdecl16near FUN_1000_48a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return;
}


