/* entry @ 1000:0000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Title:  Borland DPMI16 is provided on an as-is basis and is Copyright (c) 1994 Borland Intl.
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0007:d1a0
   Auto Data Segment Index:       0007
   Initial Heap Size:             1000
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  6.1
   Target OS:       Borland Operating System Services
   Windows Version: 0.0
   
   Program Flags:     0a
           Multi Data
           Protected Mode
   Application Flags: 00
   Other Flags:       00
    */

void entry(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 *puVar5;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined4 uVar6;
  
                    /* Segment:    1
                       Offset:     00001200
                       Length:     55d6
                       Min Alloc:  55d6
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1000_0281(0);
  uVar6 = INITTASK();
  if ((int)uVar6 != 0) {
    *(undefined2 *)0x14 = 0xffff;
    puVar5 = (undefined2 *)&DAT_1030_2bf8;
    DAT_1030_0038 = unaff_ES;
    DAT_1030_003a = unaff_DI;
    DAT_1030_003c = unaff_SI;
    DAT_1030_003e = in_BX;
    DAT_1030_0040 = (int)((ulong)uVar6 >> 0x10);
    for (iVar4 = -0x685e; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = 0;
    }
    WAITEVENT((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,0);
    iVar4 = Ordinal_5((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,DAT_1030_003a);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(0x21);
      DAT_1030_0042 = (*pcVar2)();
      uVar3 = GETWINFLAGS();
      if ((uVar3 & 1) != 0) {
        DAT_1030_0032 = 8;
      }
      if ((uVar3 & 0x400) != 0) {
        DAT_1030_0036 = 1;
      }
      _DAT_1030_0034 = (uVar3 & 0xe) >> 1;
      if (((_DAT_1030_0034 & 4) == 0) && (_DAT_1030_0034 != 0)) {
        _DAT_1030_0034 = _DAT_1030_0034 + 1;
      }
      iVar4 = FUN_1000_027d();
      if (iVar4 == 0) {
        pcVar2 = (code *)swi(0x21);
        (*pcVar2)();
        FUN_1000_0116();
        FUN_1000_0297((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,ram0x10300110,DAT_1030_0112,
                      DAT_1030_0114);
        if (DAT_1030_0049 == 0) {
          FUN_1000_4a2d();
        }
        FUN_1000_4a42();
      }
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      FUN_1000_026c();
      FUN_1000_015a();
      return;
    }
  }
  FUN_1000_4a2d(0xff);
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  return;
}


/* FUN_1000_00ea @ 1000:00ea */

void __cdecl16far FUN_1000_00ea(void)

{
  FUN_1000_015a();
  return;
}


/* FUN_1000_00fc @ 1000:00fc */

void __cdecl16far FUN_1000_00fc(void)

{
  return;
}


/* FUN_1000_00fd @ 1000:00fd */

void __cdecl16far FUN_1000_00fd(void)

{
  return;
}


/* FUN_1000_00fe @ 1000:00fe */

void FUN_1000_00fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_4a2d();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0113 @ 1000:0113 */

void __cdecl16far FUN_1000_0113(void)

{
  return;
}


/* FUN_1000_0116 @ 1000:0116 */

void __cdecl16near FUN_1000_0116(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  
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
      unaff_CS = 0x1000;
      (**(code **)(pcVar3 + 2))();
    }
    else {
      (**(code **)(pcVar3 + 2))(unaff_CS);
    }
  }
  return;
}


/* FUN_1000_015a @ 1000:015a */

void __cdecl16near FUN_1000_015a(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  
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
      unaff_CS = 0x1000;
      (**(code **)(pcVar3 + 2))();
    }
    else {
      (**(code **)(pcVar3 + 2))(unaff_CS);
    }
  }
  return;
}


/* FUN_1000_01a7 @ 1000:01a7 */

void __cdecl16far FUN_1000_01a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_01be @ 1000:01be */

void __cdecl16far FUN_1000_01be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_01c5 @ 1000:01c5 */

void __cdecl16far FUN_1000_01c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_01cc @ 1000:01cc */

void __cdecl16far FUN_1000_01cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


/* FUN_1000_01e4 @ 1000:01e4 */

char __cdecl16far FUN_1000_01e4(void)

{
  code *pcVar1;
  char extraout_DL;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return extraout_DL + '\x01';
}


/* FUN_1000_01f1 @ 1000:01f1 */

char __cdecl16far FUN_1000_01f1(void)

{
  code *pcVar1;
  char extraout_DH;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return extraout_DH + '\x01';
}


/* FUN_1000_0214 @ 1000:0214 */

undefined2 __cdecl16far FUN_1000_0214(void)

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


/* FUN_1000_0226 @ 1000:0226 */

void __cdecl16far FUN_1000_0226(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined2 *)param_1;
  uVar3 = puVar8[5];
  uVar4 = puVar8[1];
  uVar5 = puVar8[2];
  uVar6 = puVar8[3];
  uVar7 = puVar8[6];
  uVar1 = puVar8[8];
  uVar2 = puVar8[7];
  *param_1 = *param_1;
  puVar8[1] = uVar4;
  puVar8[2] = uVar5;
  puVar8[3] = uVar6;
  puVar8[6] = uVar7;
  puVar8[8] = uVar1;
  puVar8[5] = uVar3;
  puVar8[7] = uVar2;
  return;
}


/* FUN_1000_026c @ 1000:026c */

void __cdecl16far FUN_1000_026c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_0279 @ 1000:0279 */

undefined2 FUN_1000_0279(void)

{
  FUN_1000_026c();
  return 0;
}


/* FUN_1000_027d @ 1000:027d */

undefined2 __cdecl16far FUN_1000_027d(void)

{
  return 0;
}


/* FUN_1000_0281 @ 1000:0281 */

void __cdecl16far FUN_1000_0281(void)

{
  return;
}


/* FUN_1000_0297 @ 1000:0297 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000_0297(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 auStack_8 [4];
  
  iVar2 = unaff_SS + -0x1030;
  auStack_8[iVar2 * 8 + 3] = unaff_CS;
  auStack_8[iVar2 * 8 + 2] = 0x2ba;
  DAT_1030_011a = unaff_ES;
  DAT_1030_011c = unaff_ES;
  __FPMATH();
  auStack_8[iVar2 * 8 + 2] = (char *)s_ADVEN__E2_02d____s_1030_102a + 0xe;
  auStack_8[iVar2 * 8 + 1] = 0x2c2;
  DAT_1030_0036 = __FPMATH();
  auStack_8[iVar2 * 8 + 1] = (char *)s_ADVEN__E2_02d____s_1030_102a + 0xe;
  auStack_8[iVar2 * 8] = 0x2ca;
  FUN_1008_02ff();
  auStack_8[iVar2 * 8 + 1] = (char *)s_Error_loading_sounds_1030_0fff + 9;
  auStack_8[iVar2 * 8] = 0x2d2;
  __FPMATH();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_02d9 @ 1000:02d9 */

void __cdecl16near FUN_1000_02d9(void)

{
  return;
}


/* FUN_1000_02da @ 1000:02da */

uint __cdecl16near FUN_1000_02da(void)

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
  FUN_1000_02d9((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  uVar1 = in(0x40);
  FUN_1000_02d9();
  uVar2 = in(0x40);
  return ~CONCAT11(uVar2,uVar1);
}


/* FUN_1000_0315 @ 1000:0315 */

void __cdecl16far FUN_1000_0315(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint local_4;
  
  uVar1 = FUN_1000_02da();
  lVar4 = FUN_1000_3877();
  local_4 = (uint)(lVar4 + (ulong)uVar1 >> 0x10);
  uVar3 = uVar1;
  do {
    uVar2 = FUN_1000_02da();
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


/* FUN_1000_0376 @ 1000:0376 */

undefined2 __cdecl16far FUN_1000_0376(uint param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  
  uVar2 = 0x34dd;
  if (0x12 < param_1) {
    uVar3 = (undefined1)(0x1234dd / (ulong)param_1 >> 8);
    bVar1 = in(0x61);
    if ((bVar1 & 3) == 0) {
      out(0x61,bVar1 | 3);
      out(0x43,0xb6);
    }
    out(0x42,(char)(0x1234dd / (ulong)param_1));
    uVar2 = CONCAT11(uVar3,uVar3);
    out(0x42,uVar3);
  }
  return uVar2;
}


/* FUN_1000_03a2 @ 1000:03a2 */

byte __cdecl16far FUN_1000_03a2(void)

{
  byte bVar1;
  
  bVar1 = in(0x61);
  out(0x61,bVar1 & 0xfc);
  return bVar1 & 0xfc;
}


/* FUN_1000_03aa @ 1000:03aa */

int __cdecl16far FUN_1000_03aa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_548a(param_3,param_4);
  FUN_1000_04d2(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_03e8 @ 1000:03e8 */

undefined2 * __cdecl16far FUN_1000_03e8(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_045a @ 1000:045a */

char * __cdecl16far FUN_1000_045a(int param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_6;
  
  iVar2 = FUN_1000_548a(param_1,param_2);
  iVar2 = iVar2 + 1;
  local_6 = (char *)CONCAT22(param_2,(char *)(param_1 + iVar2));
  while( true ) {
    if (iVar2 == 0) {
      return (char *)0x0;
    }
    pcVar1 = (char *)local_6 + -1;
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
    if (*local_6 == param_3) break;
    iVar2 = iVar2 + -1;
  }
  return pcVar1;
}


/* FUN_1000_04d2 @ 1000:04d2 */

undefined2 * __cdecl16far FUN_1000_04d2(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_04f8 @ 1000:04f8 */

void __cdecl16far FUN_1000_04f8(undefined2 *param_1,uint param_2,undefined1 param_3)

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


/* FUN_1000_0520 @ 1000:0520 */

undefined2 __cdecl16far
FUN_1000_0520(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_04f8(param_1,param_2,param_4,param_3);
  return param_1;
}


/* FUN_1000_05c4 @ 1000:05c4 */

char * __cdecl16far FUN_1000_05c4(char *param_1,char *param_2)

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


/* FUN_1000_0606 @ 1000:0606 */

int __cdecl16far FUN_1000_0606(char *param_1,char *param_2)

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


/* FUN_1000_0638 @ 1000:0638 */

char * __cdecl16far FUN_1000_0638(char *param_1,char *param_2)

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


/* FUN_1000_0664 @ 1000:0664 */

int __cdecl16far FUN_1000_0664(byte *param_1,byte *param_2)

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
      if (bVar2 == 0) goto LAB_1000_069e;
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
LAB_1000_069e:
  return uVar4 - uVar5;
}


/* FUN_1000_06a8 @ 1000:06a8 */

int __cdecl16far FUN_1000_06a8(char *param_1,char *param_2,int param_3)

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


/* FUN_1000_06e2 @ 1000:06e2 */

char * __cdecl16far FUN_1000_06e2(char *param_1,char *param_2,int param_3)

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


/* FUN_1000_0a03 @ 1000:0a03 */

int * __cdecl16far FUN_1000_0a03(int *param_1,undefined2 *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int in_DX;
  int iVar8;
  undefined2 local_24;
  
  FUN_1018_36a9();
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    piVar5 = (int *)FUN_1000_3d63(4);
    param_1 = (int *)CONCAT22(in_DX,piVar5);
    if (piVar5 == (int *)0x0 && in_DX == 0) goto LAB_1000_0a85;
  }
  iVar6 = FUN_1000_3d63(4);
  if (iVar6 != 0 || in_DX != 0) {
    iVar8 = in_DX;
    FUN_1020_0000(iVar6,in_DX,*param_2,((undefined2 *)param_2)[1]);
    piVar5 = (int *)FUN_1018_3682();
    piVar1 = piVar5;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    piVar5[1] = piVar5[1] - (uint)(iVar3 == 0);
  }
  ((int *)param_1)[1] = in_DX;
  *param_1 = iVar6;
LAB_1000_0a85:
  puVar7 = (uint *)FUN_1018_3682();
  puVar2 = puVar7;
  uVar4 = *puVar2;
  *puVar2 = *puVar2 + 1;
  puVar7[1] = puVar7[1] + (uint)(0xfffe < uVar4);
  FUN_1018_371a(local_24);
  return (int *)param_1;
}


/* FUN_1000_0cc6 @ 1000:0cc6 */

void __cdecl16far FUN_1000_0cc6(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  *param_1 = bVar2 + 1;
  return;
}


/* FUN_1000_0cfa @ 1000:0cfa */

undefined2 __cdecl16far FUN_1000_0cfa(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1000_2432(param_1,param_2);
  ((int *)param_3)[1] = in_DX;
  *param_3 = iVar1;
  if ((in_DX == -1) && (iVar1 == -1)) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0d2e @ 1000:0d2e */

int __cdecl16far FUN_1000_0d2e(void)

{
  int unaff_BP;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_0cc6(&local_4);
  return local_4 + -1;
}


/* FUN_1000_0d70 @ 1000:0d70 */

uint __cdecl16far FUN_1000_0d70(int *param_1)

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
    local_4 = FUN_1000_319f(piVar4,uVar5);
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
      uVar3 = FUN_1000_319f(piVar4,uVar5);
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


/* FUN_1000_0df4 @ 1000:0df4 */

undefined4 FUN_1000_0df4(undefined2 param_1,int param_2,char *param_3,int param_4,char *param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == (char *)0x0) {
    param_5 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    param_4 = -0x3d58;
  }
  if (param_2 == 0 && param_3 == (char *)0x0) {
    param_3 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    param_2 = 0x2482;
  }
  uVar1 = FUN_1000_03aa(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_394e(uVar1,param_3,param_1);
  FUN_1000_05c4(param_4,param_5,0x2486,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_0e54 @ 1000:0e54 */

undefined4 FUN_1000_0e54(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_0df4(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_0f94(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_0f76 @ 1000:0f76 */

undefined2 __cdecl16far FUN_1000_0f76(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_1094(uVar2,iVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0f94 @ 1000:0f94 */

undefined2 __cdecl16far FUN_1000_0f94(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  int unaff_BP;
  int iVar3;
  bool bVar4;
  
  iVar3 = unaff_BP + 1;
  bVar4 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (bVar4) {
    uVar2 = FUN_1000_10d2(uVar2,iVar3);
  }
  else {
    *param_3 = in_CX;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0fde @ 1000:0fde */

undefined2 __cdecl16far FUN_1000_0fde(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_1094(uVar2,iVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_106c @ 1000:106c */

undefined2 __cdecl16far FUN_1000_106c(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  undefined4 uVar4;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar4 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_1094((int)uVar4,iVar3);
  }
  else {
    *param_2 = in_CX;
    ((undefined2 *)param_2)[1] = (int)((ulong)uVar4 >> 0x10);
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_1094 @ 1000:1094 */

undefined2 FUN_1000_1094(int param_1)

{
  if (param_1 < 0) {
    if (-DAT_1030_2690 == param_1 || -param_1 < DAT_1030_2690) {
      DAT_1030_0030 = -param_1;
      DAT_1030_248c = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_10a8;
  param_1 = 0x57;
LAB_1000_10a8:
  DAT_1030_248c = param_1;
  DAT_1030_0030 = (int)*(char *)(param_1 + 0x248e);
  return 0xffff;
}


/* FUN_1000_10d2 @ 1000:10d2 */

undefined2 FUN_1000_10d2(undefined2 param_1)

{
  FUN_1000_1094(param_1);
  return param_1;
}


/* FUN_1000_10e6 @ 1000:10e6 */

uint __cdecl16far FUN_1000_10e6(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_10fe @ 1000:10fe */

void __cdecl16far FUN_1000_10fe(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  int unaff_BP;
  int iVar4;
  bool bVar5;
  
  iVar4 = unaff_BP + 1;
  puVar1 = (uint *)(param_1 * 2 + 0x2456);
  bVar5 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  uVar3 = (*pcVar2)();
  if (bVar5) {
    FUN_1000_1094(uVar3,iVar4);
  }
  return;
}


/* FUN_1000_112e @ 1000:112e */

void __cdecl16far FUN_1000_112e(int param_1)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  
  if ((*(byte *)(param_1 * 2 + 0x2456) & 2) == 0) {
    if ((DAT_1030_28a6 != (code *)0x0 || DAT_1030_28a8 != 0) &&
       (iVar2 = FUN_1000_10e6(param_1), iVar2 != 0)) {
      (*DAT_1030_28a6)();
      return;
    }
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    if (!bVar3) {
      return;
    }
  }
  else {
    uVar4 = 5;
  }
  FUN_1000_1094(uVar4);
  return;
}


/* FUN_1000_1188 @ 1000:1188 */

void __cdecl16far
FUN_1000_1188(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_112e(param_1,param_2,param_3,param_4);
  return;
}


/* FUN_1000_11a6 @ 1000:11a6 */

void FUN_1000_11a6(void)

{
  FUN_1000_11d5();
  return;
}


/* FUN_1000_11ba @ 1000:11ba */

void __cdecl16near FUN_1000_11ba(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  if ((*(byte *)(unaff_BP + -1) & 0x20) == 0) {
    *(int *)(unaff_BP + 0x10) = *(int *)(unaff_BP + 0x10) + 2;
    return;
  }
  *(int *)(unaff_BP + 0x10) = *(int *)(unaff_BP + 0x10) + 4;
  return;
}


/* FUN_1000_11d5 @ 1000:11d5 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 __cdecl16near FUN_1000_11d5(void)

{
  byte *pbVar1;
  char *pcVar2;
  undefined2 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  uint uVar11;
  int unaff_BP;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 *puVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined2 unaff_SS;
  bool bVar17;
  char cVar18;
  undefined4 uVar19;
  
LAB_1000_11d7:
  pbVar13 = (byte *)*(undefined2 *)(unaff_BP + 0xc);
LAB_1000_11da:
  pbVar1 = pbVar13;
  pbVar13 = pbVar13 + 1;
  bVar10 = *pbVar1;
  if (bVar10 == 0) goto switchD_1000_127d_caseD_0;
  if (bVar10 != 0x25) goto LAB_1000_11e7;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  pcVar16 = (char *)*(undefined2 *)(unaff_BP + 0xe);
  *(undefined1 *)(unaff_BP + -1) = 0x20;
  pbVar15 = pbVar13;
LAB_1000_1262:
  pbVar13 = pbVar15 + 1;
  bVar10 = *pbVar15;
  pcVar7 = (char *)(int)(char)bVar10;
  *(int *)(unaff_BP + 0xc) = (int)pbVar13;
  if ((int)pcVar7 < 0) goto switchD_1000_127d_caseD_0;
  switch(pcVar7[0x24e8]) {
  case '\0':
  case '\x01':
  case '\x02':
    goto switchD_1000_127d_caseD_0;
  case '\x03':
    goto switchD_1000_127d_caseD_3;
  case '\x04':
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 1;
    pbVar15 = pbVar13;
    goto LAB_1000_1262;
  case '\x05':
    LOCK();
    iVar5 = *(int *)(unaff_BP + -10);
    *(int *)(unaff_BP + -10) = (int)(pcVar7 + -0x30);
    UNLOCK();
    pbVar15 = pbVar13;
    if (-1 < iVar5) {
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + iVar5 * 10;
    }
    goto LAB_1000_1262;
  case '\x06':
    goto switchD_1000_127d_caseD_6;
  case '\a':
  case '\b':
    uVar9 = 10;
    break;
  case '\t':
    uVar9 = 0;
    break;
  case '\n':
    FUN_1000_3c71(*(undefined2 *)(unaff_BP + 4),*(undefined2 *)(unaff_BP + 6),
                  *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10),
                  *(uint *)(unaff_BP + -10) & 0x7fff,unaff_BP + -6);
    cVar18 = '\0';
    cVar4 = *(int *)(unaff_BP + -8) < 0;
    if (*(int *)(unaff_BP + -8) < 1) {
      FUN_1000_3c79();
      if (cVar18 == cVar4) goto switchD_1000_127d_caseD_0;
      goto switchD_1000_127d_default;
    }
    if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
      FUN_1000_11ba();
      *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
      if ((*(byte *)(unaff_BP + -1) & 4) == 0) {
        if ((*(byte *)(unaff_BP + -1) & 8) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 8;
        }
      }
      else {
        uVar9 = 4;
      }
      if ((*(byte *)(unaff_BP + -1) & 0x20) == 0) {
        pcVar16 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
      }
      FUN_1000_3c75(pcVar7,pcVar16,uVar9);
    }
    else {
      FUN_1000_3c79();
    }
    goto LAB_1000_11d7;
  case '\v':
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 8;
    pbVar15 = pbVar13;
    goto LAB_1000_1262;
  case '\f':
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 2;
    pbVar15 = pbVar13;
    goto LAB_1000_1262;
  case '\r':
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 4;
    pbVar15 = pbVar13;
    goto LAB_1000_1262;
  case '\x0e':
    uVar9 = 8;
    break;
  case '\x0f':
    pcVar16 = (char *)s_Warning__The_script_file_is_newe_1030_141d + 0xb;
    goto LAB_1000_15e6;
  case '\x10':
    puVar14 = (undefined2 *)(unaff_BP + -0x2a);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar3 = puVar14;
      puVar14 = puVar14 + 1;
      *puVar3 = 0;
    }
    pbVar12 = pbVar15 + 2;
    bVar10 = *pbVar13;
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) & 0xef;
    if (bVar10 == 0x5e) {
      *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 0x10;
      pbVar1 = pbVar12;
      pbVar12 = pbVar15 + 3;
      bVar10 = *pbVar1;
    }
    uVar8 = (uint)bVar10;
LAB_1000_14ee:
    pbVar13 = pbVar12;
    pbVar15 = (byte *)(uVar8 >> 3);
    bVar10 = '\x01' << ((byte)uVar8 & 7);
    iVar5 = (uint)bVar10 << 8;
    pbVar15[unaff_BP + -0x2a] = pbVar15[unaff_BP + -0x2a] | bVar10;
    uVar11 = uVar8;
LAB_1000_1500:
    pbVar12 = pbVar13 + 1;
    bVar10 = *pbVar13;
    uVar8 = (uint)bVar10;
    if (bVar10 == 0) goto switchD_1000_127d_caseD_0;
    if (bVar10 != 0x5d) {
      if (bVar10 == 0x2d) {
        bVar10 = (byte)uVar11;
        if ((*pbVar12 < bVar10) || (*pbVar12 == 0x5d)) goto LAB_1000_14ee;
        pbVar13 = pbVar13 + 2;
        cVar4 = *pbVar12 - bVar10;
        if (cVar4 != '\0') {
          uVar11 = (uint)(byte)(bVar10 + cVar4);
          do {
            bVar17 = iVar5 < 0;
            bVar10 = (char)((uint)iVar5 >> 8) << 1 | bVar17;
            iVar5 = (uint)bVar10 << 8;
            pbVar15 = pbVar15 + bVar17;
            pbVar15[unaff_BP + -0x2a] = pbVar15[unaff_BP + -0x2a] | bVar10;
            cVar4 = cVar4 + -1;
          } while (cVar4 != '\0');
        }
        goto LAB_1000_1500;
      }
      goto LAB_1000_14ee;
    }
    *(int *)(unaff_BP + 0xc) = (int)pbVar12;
    *(uint *)(unaff_BP + -10) = *(uint *)(unaff_BP + -10) & 0x7fff;
    iVar5 = *(int *)(unaff_BP + -10);
    if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
      FUN_1000_11ba();
    }
    while (iVar6 = iVar5 + -1, 0 < iVar5) {
      *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
      uVar8 = (*(code *)*(undefined2 *)(unaff_BP + 4))
                        (*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
      if ((int)uVar8 < 0) {
        if ((iVar5 < *(int *)(unaff_BP + -10)) && ((*(byte *)(unaff_BP + -1) & 1) == 0)) {
          *pbVar15 = 0;
          *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
        }
        goto switchD_1000_127d_default;
      }
      if ((*(byte *)(unaff_BP + (uVar8 >> 3) + -0x2a) & '\x01' << ((byte)uVar8 & 7)) == 0) {
        if ((*(byte *)(unaff_BP + -1) & 0x10) == 0) goto LAB_1000_158a;
      }
      else if ((*(byte *)(unaff_BP + -1) & 0x10) != 0) {
LAB_1000_158a:
        (*(code *)*(undefined2 *)(unaff_BP + 6))
                  (uVar8,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
        *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + -1;
        if (iVar5 < *(int *)(unaff_BP + -10)) break;
        goto LAB_1000_15ab;
      }
      iVar5 = iVar6;
      if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
        pbVar1 = pbVar15;
        pbVar15 = pbVar15 + 1;
        *pbVar1 = (byte)uVar8;
      }
    }
    if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
      *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
LAB_1000_15ab:
      if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
        *pbVar15 = 0;
      }
    }
    goto LAB_1000_11d7;
  case '\x11':
    goto switchD_1000_127d_caseD_11;
  case '\x12':
    uVar9 = 0x10;
    break;
  case '\x13':
    pcVar16 = (char *)s_Data_file_enabled_1030_132e + 0xe;
    goto LAB_1000_15e6;
  case '\x14':
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) & 0xdf;
    pbVar15 = pbVar13;
    goto LAB_1000_1262;
  case '\x15':
    goto switchD_1000_127d_caseD_15;
  default:
    goto switchD_1000_127d_default;
  }
  if ((((uint)pcVar7 & 0x20) == 0) &&
     (pcVar7 != (char *)s_Borland_C_____Copyright_1994_Bor_1030_004b + 0xd)) {
    *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 4;
  }
  FUN_1000_399d(*(undefined2 *)(unaff_BP + 4),*(undefined2 *)(unaff_BP + 6),
                *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10),uVar9,
                *(uint *)(unaff_BP + -10) & 0x7fff,unaff_BP + -6);
  if (*(int *)(unaff_BP + -8) < 1) {
    if (-1 < *(int *)(unaff_BP + -8)) goto switchD_1000_127d_caseD_0;
    goto switchD_1000_127d_default;
  }
  if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
    *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
LAB_1000_1322:
    uVar19 = FUN_1000_11ba();
    *(int *)pcVar7 = (int)uVar19;
    if ((*(byte *)(unaff_BP + -1) & 4) != 0) {
      *(int *)(pcVar7 + 2) = (int)((ulong)uVar19 >> 0x10);
    }
  }
  goto LAB_1000_11d7;
switchD_1000_127d_caseD_15:
  *(byte *)(unaff_BP + -1) = *(byte *)(unaff_BP + -1) | 0x20;
  pbVar15 = pbVar13;
  goto LAB_1000_1262;
switchD_1000_127d_caseD_11:
  if ((*(byte *)(unaff_BP + -1) & 1) == 0) goto LAB_1000_1322;
  goto LAB_1000_11d7;
LAB_1000_15e6:
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  iVar5 = (*(code *)*(undefined2 *)(unaff_BP + 4))
                    (*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
  if (iVar5 < 1) {
    if (iVar5 != 0) {
switchD_1000_127d_default:
      (*(code *)*(undefined2 *)(unaff_BP + 6))
                (0xffff,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
      *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) - (uint)(*(int *)(unaff_BP + -4) == 0);
switchD_1000_127d_caseD_0:
      return *(undefined2 *)(unaff_BP + -4);
    }
LAB_1000_1606:
                    /* WARNING: Could not recover jumptable at 0x1000160a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)(pcVar16 + 3))();
    return uVar9;
  }
  if (((char)iVar5 < '\0') || (*(char *)(iVar5 + 0x24e8) != '\x01')) goto LAB_1000_1606;
  goto LAB_1000_15e6;
switchD_1000_127d_caseD_6:
  if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
    FUN_1000_11ba();
  }
  iVar5 = *(int *)(unaff_BP + -10);
  bVar17 = iVar5 != 0;
  if (iVar5 < 0) {
    iVar5 = 1;
  }
  if (bVar17) goto LAB_1000_149f;
  goto LAB_1000_14be;
  while( true ) {
    if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = (char)iVar6;
    }
    iVar6 = iVar5 + -1;
    bVar17 = iVar5 < 1;
    iVar5 = iVar6;
    if (iVar6 == 0 || bVar17) break;
LAB_1000_149f:
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    iVar6 = (*(code *)*(undefined2 *)(unaff_BP + 4))
                      (*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
    if (iVar6 < 0) goto switchD_1000_127d_default;
  }
LAB_1000_14be:
  if ((*(byte *)(unaff_BP + -1) & 1) == 0) {
    *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
  }
  goto LAB_1000_11d7;
switchD_1000_127d_caseD_3:
LAB_1000_11e7:
  iVar5 = (int)(char)bVar10;
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  iVar6 = (*(code *)*(undefined2 *)(unaff_BP + 4))
                    (*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
  if (iVar6 < 0) goto switchD_1000_127d_default;
  iVar6 = (int)(char)iVar6;
  if ((iVar5 < 0) || (*(char *)(iVar5 + 0x24e8) != '\x01')) {
    if (iVar6 != iVar5) {
      (*(code *)*(undefined2 *)(unaff_BP + 6))
                (iVar6,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
      *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + -1;
      goto switchD_1000_127d_caseD_0;
    }
  }
  else {
    while ((-1 < (char)iVar6 && (*(char *)(iVar6 + 0x24e8) == '\x01'))) {
      *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
      iVar6 = (*(code *)*(undefined2 *)(unaff_BP + 4))
                        (*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
      if (iVar6 < 1) goto switchD_1000_127d_default;
    }
    (*(code *)*(undefined2 *)(unaff_BP + 6))
              (iVar6,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + -1;
  }
  goto LAB_1000_11da;
}


/* FUN_1000_16a6 @ 1000:16a6 */

undefined2 __cdecl16far FUN_1000_16a6(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_1094(uVar2,iVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_16c4 @ 1000:16c4 */

void FUN_1000_16c4(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_16cb();
  FUN_1000_16d4();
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


/* FUN_1000_16cb @ 1000:16cb */

void FUN_1000_16cb(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_16d4();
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


/* FUN_1000_16d4 @ 1000:16d4 */

void __cdecl16near FUN_1000_16d4(void)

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


/* FUN_1000_16dc @ 1000:16dc */

void FUN_1000_16dc(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_1740(unaff_SI);
  return;
}


/* FUN_1000_16f6 @ 1000:16f6 */

void __cdecl16near FUN_1000_16f6(void)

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


/* FUN_1000_1703 @ 1000:1703 */

void __cdecl16near FUN_1000_1703(void)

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


/* FUN_1000_170c @ 1000:170c */

void __cdecl16near FUN_1000_170c(void)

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


/* FUN_1000_1740 @ 1000:1740 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_1740(void)

{
  char *pcVar1;
  uint *puVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined2 *puVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  byte bVar13;
  int iVar11;
  int iVar12;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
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
LAB_1000_1749:
  pcVar16 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_174c:
  uVar21 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar22 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_174f:
  pcVar15 = pcVar22 + 1;
  cVar9 = *pcVar22;
  if (cVar9 == '\0') goto LAB_1000_1b4f;
  if (cVar9 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar15;
    pcVar1 = pcVar15;
    pcVar15 = pcVar22 + 2;
    cVar9 = *pcVar1;
    if (cVar9 != '%') goto code_r0x10001773;
  }
  *pcVar16 = cVar9;
  pcVar16 = pcVar16 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar9 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar22 = pcVar15;
  if (*pcVar1 == '\0' || SBORROW1(cVar9,'\x01') != *pcVar1 < '\0') {
    FUN_1000_170c();
  }
  goto LAB_1000_174f;
code_r0x10001773:
  *(undefined2 *)(unaff_BP + -4) = pcVar16;
  uVar10 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar9 - 0x20U)) goto switchD_1000_17ad_caseD_13;
    cVar4 = *(char *)((byte)(cVar9 - 0x20U) + 0x256f);
    cVar8 = cVar4 * '\x02';
    bVar13 = (byte)(uVar10 >> 8);
    pcVar22 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar13 != 0) goto switchD_1000_17ad_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar9;
      }
      break;
    case '\x01':
      if (bVar13 != 0) goto switchD_1000_17ad_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 1;
      break;
    case '\x02':
      iVar14 = *(int *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      if (bVar13 < 2) {
        if (iVar14 < 0) {
          iVar14 = -iVar14;
          *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
        }
        *(int *)(unaff_BP + -8) = iVar14;
        uVar10 = 0x300;
      }
      else {
        if (bVar13 != 4) goto switchD_1000_17ad_caseD_13;
        *(int *)(unaff_BP + -10) = iVar14;
        uVar10 = 0x500;
      }
      break;
    case '\x03':
      if (bVar13 != 0) goto switchD_1000_17ad_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar13) goto switchD_1000_17ad_caseD_13;
      uVar10 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_17ad_caseD_5:
      if (bVar13 < 3) {
        uVar10 = 0x200;
        LOCK();
        iVar14 = *(int *)(unaff_BP + -8);
        *(int *)(unaff_BP + -8) = (int)(char)(cVar9 + -0x30);
        UNLOCK();
        if (-1 < iVar14) {
          *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + iVar14 * 10;
        }
      }
      else {
        if (bVar13 != 4) {
switchD_1000_17ad_caseD_13:
          pcVar16 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar21 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_1703();
            pcVar1 = pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_1b4f:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_170c();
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
        *(int *)(unaff_BP + -10) = (int)(char)(cVar9 + -0x30);
        UNLOCK();
        if (iVar14 != 0) {
          *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + iVar14 * 10;
        }
      }
      break;
    case '\x06':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x10;
      goto LAB_1000_17e5;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_17e5;
    case '\t':
      if (bVar13 != 0) goto switchD_1000_17ad_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar10 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_17ad_caseD_a;
    case '\v':
      uVar21 = CONCAT11(8,cVar8);
      goto LAB_1000_189a;
    case '\f':
      uVar21 = CONCAT11(10,cVar8);
      goto LAB_1000_189a;
    case '\r':
      uVar21 = CONCAT11(0x10,cVar9 + -0x17);
LAB_1000_189a:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
      *(char *)(unaff_BP + -5) = cVar9;
      iVar11 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar20 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar20;
      goto LAB_1000_18be;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar9;
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      puVar18 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar21 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_16c4(uVar21);
        puVar3 = puVar18;
        puVar18 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_16c4();
      *puVar18 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar19 = (uint *)(unaff_BP + -0x46);
      uVar10 = (int)puVar18 - (int)puVar19;
      goto LAB_1000_19ff;
    case '\x0f':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar9;
      uVar10 = *(uint *)(unaff_BP + -10);
      if ((int)uVar10 < 0) {
        uVar10 = 6;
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
      thunk_FUN_1000_3c51(uVar21,uVar6 & 1,cVar9,unaff_BP + -0x45);
      puVar19 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_19ff;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar9;
      uVar10 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar19 = (uint *)(unaff_BP + -0x45);
      *puVar19 = uVar10 & 0xff;
      uVar10 = 1;
      goto LAB_1000_1a42;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      *(char *)(unaff_BP + -5) = cVar9;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar19 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        pcVar22 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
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
        pcVar22 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
        puVar19 = (uint *)&DAT_1030_2568;
      }
      FUN_1000_16f6();
      if (*(uint *)(unaff_BP + -10) < uVar10) {
        uVar10 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_1a42;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar15;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar20 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        pcVar16 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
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
      goto LAB_1000_1749;
    default:
      goto switchD_1000_17ad_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_17e5;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_17e5:
      uVar10 = 0x500;
    }
    pcVar1 = pcVar15;
    pcVar15 = pcVar15 + 1;
    cVar9 = *pcVar1;
  } while( true );
switchD_1000_17ad_caseD_a:
  uVar21 = CONCAT11(10,cVar8);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar9;
  piVar20 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar20;
  iVar11 = iVar14 >> 0xf;
LAB_1000_18be:
  piVar17 = piVar20 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar15;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar11 = *piVar17;
    piVar17 = piVar20 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar17;
  puVar19 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar11 == 0)) {
    if (*(int *)(unaff_BP + -10) != 0) goto LAB_1000_18ef;
    *(char *)puVar19 = '\0';
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
LAB_1000_18ef:
    FUN_1000_38ce(uVar21,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar21 >> 8),puVar19,unaff_SS,
                  iVar14,iVar11);
  }
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_19ff:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_1a0d;
  }
  else {
LAB_1000_1a0d:
    FUN_1000_16f6();
    if ((char)*puVar19 == '-') {
      uVar10 = uVar10 - 1;
    }
    if (extraout_DX - uVar10 != 0 && (int)uVar10 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar10;
    }
  }
  if ((char)*puVar19 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_1a3f;
    puVar19 = (uint *)((int)puVar19 + -1);
    *(char *)puVar19 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar10 = *(uint *)(unaff_BP + -10), (int)uVar10 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_1a3f:
  FUN_1000_16f6();
LAB_1000_1a42:
  pcVar16 = (char *)*(undefined2 *)(unaff_BP + -4);
  iVar14 = *(int *)(unaff_BP + -8);
  if ((*(uint *)(unaff_BP + -2) & 5) == 5) {
    cVar9 = *(char *)(unaff_BP + -5);
    if (cVar9 == 'o') {
      if (*(int *)(unaff_BP + -0xe) < 1) {
        *(undefined2 *)(unaff_BP + -0xe) = 1;
      }
    }
    else if ((cVar9 == 'x') || (cVar9 == 'X')) {
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x40;
      iVar14 = iVar14 + -2;
      piVar7 = (int *)(unaff_BP + -0xe);
      iVar11 = *piVar7;
      *piVar7 = *piVar7 + -2;
      if (SBORROW2(iVar11,2) != *piVar7 < 0) {
        *(undefined2 *)(unaff_BP + -0xe) = 0;
      }
    }
  }
  iVar11 = uVar10 + *(int *)(unaff_BP + -0xe);
  if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
    for (; iVar11 < iVar14; iVar14 = iVar14 + -1) {
      FUN_1000_1703();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_1703();
    FUN_1000_1703();
  }
  iVar12 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar12) {
    iVar11 = iVar11 - iVar12;
    iVar14 = iVar14 - iVar12;
    cVar9 = (char)*puVar19;
    if (((cVar9 == '-') || (cVar9 == ' ')) || (cVar9 == '+')) {
      puVar19 = (uint *)((int)puVar19 + 1);
      FUN_1000_1703();
      iVar11 = iVar11 + -1;
      iVar14 = iVar14 + -1;
      iVar12 = extraout_DX_00;
    }
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      FUN_1000_1703();
      iVar11 = extraout_DX_01;
    }
  }
  if (iVar11 != 0) {
    iVar14 = iVar14 - iVar11;
    do {
      puVar2 = puVar19;
      puVar19 = (uint *)((int)puVar19 + 1);
      *pcVar16 = (char)*puVar2;
      pcVar16 = pcVar16 + 1;
      pcVar1 = (char *)(unaff_BP + -0x14);
      cVar9 = *pcVar1;
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0' || SBORROW1(cVar9,'\x01') != *pcVar1 < '\0') {
        FUN_1000_170c();
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_1703();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_174c;
}


/* FUN_1000_1b9e @ 1000:1b9e */

void __cdecl16far FUN_1000_1b9e(uint param_1)

{
  if (param_1 < DAT_1030_2454) {
    *(undefined2 *)(param_1 * 2 + 0x2456) = 0;
    FUN_1000_2f7a(param_1);
  }
  else {
    FUN_1000_1094(6);
  }
  return;
}


/* FUN_1000_1bca @ 1000:1bca */

undefined2 __cdecl16far FUN_1000_1bca(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_4;
  
  local_4 = 0xffff;
  if (((int *)param_1 != (int *)0x0 || param_1._2_2_ != 0) &&
     ((int *)((int *)param_1)[9] == (int *)param_1)) {
    if (((int *)param_1)[3] != 0) {
      if ((*param_1 < 0) && (iVar1 = FUN_1000_1c90((int *)param_1,param_1._2_2_), iVar1 != 0)) {
        return 0xffff;
      }
      if ((*(byte *)((int *)param_1 + 1) & 4) != 0) {
        FUN_1000_550d(((int *)param_1)[4],((int *)param_1)[5]);
      }
    }
    if (-1 < (char)((int *)param_1)[2]) {
      local_4 = FUN_1000_1b9e((int)(char)((int *)param_1)[2]);
    }
    ((int *)param_1)[1] = 0;
    ((int *)param_1)[3] = 0;
    *param_1 = 0;
    *(undefined1 *)((int *)param_1 + 2) = 0xff;
    if (((int *)param_1)[8] != 0) {
      uVar2 = FUN_1000_0df4(((int *)param_1)[8],0,0,0,0);
      FUN_1000_16a6(uVar2);
      ((int *)param_1)[8] = 0;
    }
  }
  return local_4;
}


/* FUN_1000_1c90 @ 1000:1c90 */

undefined2 __cdecl16far FUN_1000_1c90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_1e4c();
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
      iVar3 = FUN_1000_2d70((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
      if ((iVar3 != iVar2) && ((*(byte *)((int)(int *)param_1 + 3) & 2) == 0)) {
        ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
        return 0xffff;
      }
    }
    else if (((*(byte *)((int *)param_1 + 1) & 8) != 0) ||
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


/* FUN_1000_1d62 @ 1000:1d62 */

undefined1 * __cdecl16far FUN_1000_1d62(undefined1 *param_1,int param_2,int param_3,int *param_4)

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
    if ((uVar3 == 10) || (param_3 + -1 == 0 || param_3 < 1)) break;
    iVar1 = *param_4;
    *param_4 = *param_4 + -1;
    if (SBORROW2(iVar1,1) == *param_4 < 0) {
      iVar1 = piVar4[7];
      pbVar2 = (byte *)piVar4[6];
      piVar4[6] = piVar4[6] + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_1000_319f(piVar4,uVar5);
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
    if ((*(byte *)(piVar4 + 1) & 0x10) != 0) {
      param_1 = (undefined1 *)0x0;
    }
  }
  return param_1;
}


/* FUN_1000_1dfe @ 1000:1dfe */

int __cdecl16far FUN_1000_1dfe(void)

{
  int local_a;
  int local_8;
  undefined2 *local_6;
  
  local_a = 0;
  local_8 = DAT_1030_2454;
  local_6 = (undefined2 *)&DAT_1030_22c4;
  while (local_8 != 0) {
    if ((*(byte *)(local_6 + 1) & 3) != 0) {
      FUN_1000_1c90(local_6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      local_a = local_a + 1;
    }
    local_6 = local_6 + 10;
    local_8 = local_8 + -1;
  }
  return local_a;
}


/* FUN_1000_1e4c @ 1000:1e4c */

int __cdecl16far FUN_1000_1e4c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_a = 0;
  local_8 = DAT_1030_2454;
  local_6 = &DAT_1030_22c4;
  while (local_8 != 0) {
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    piVar4 = (int *)local_6;
    if (*local_6 < 0) {
      iVar2 = piVar4[3] + *local_6 + 1;
      *local_6 = *local_6 - iVar2;
      iVar3 = piVar4[5];
      iVar1 = piVar4[4];
      piVar4[7] = iVar3;
      piVar4[6] = iVar1;
      iVar3 = FUN_1000_2d70((int)(char)piVar4[2],iVar1,iVar3,iVar2);
      if (iVar3 != iVar2) {
        if ((*(byte *)((int)piVar4 + 3) & 2) == 0) {
          piVar4[1] = piVar4[1] | 0x10;
        }
      }
      local_a = local_a + 1;
    }
    local_6 = (int *)CONCAT22(uVar5,piVar4 + 10);
    local_8 = local_8 + -1;
  }
  return local_a;
}


/* FUN_1000_1ed0 @ 1000:1ed0 */

uint FUN_1000_1ed0(undefined2 *param_1,uint *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint local_6;
  undefined2 local_4;
  
  pcVar2 = param_3;
  local_4 = 0;
  pcVar1 = (char *)param_3;
  param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
  cVar3 = *pcVar2;
  if (cVar3 == 'r') {
    uVar4 = 1;
    local_6 = 1;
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
    local_4 = 0x80;
    local_6 = 2;
  }
  cVar3 = *param_3;
  param_3 = (char *)CONCAT22(param_3._2_2_,pcVar1 + 2);
  if ((cVar3 == '+') || ((*param_3 == '+' && ((cVar3 == 't' || (cVar3 == 'b')))))) {
    if (cVar3 == '+') {
      cVar3 = *param_3;
    }
    uVar4 = uVar4 & 0xfffc | 4;
    local_4 = 0x180;
    local_6 = 3;
  }
  if (cVar3 == 't') {
    uVar4 = uVar4 | 0x4000;
  }
  else {
    if (cVar3 == 'b') {
      uVar4 = uVar4 | 0x8000;
    }
    else {
      uVar4 = uVar4 | DAT_1030_247e & 0xc000;
      if ((DAT_1030_247e & 0x8000) == 0) goto LAB_1000_1f7e;
    }
    local_6 = local_6 | 0x40;
  }
LAB_1000_1f7e:
  DAT_1030_2a3e = 0x1000;
  DAT_1030_2a3c = 0x2ed2;
  *param_2 = uVar4;
  *param_1 = local_4;
  return local_6;
}


/* FUN_1000_1fa2 @ 1000:1fa2 */

undefined4
FUN_1000_1fa2(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_1ed0(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_1ff2:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_32fb(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_1ff2;
    }
    iVar2 = FUN_1000_10e6((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_2b34(iVar3,uVar4,0,0,(*(byte *)(iVar3 + 3) & 2) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_206c;
    }
    FUN_1000_1bca(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_206c:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_2072 @ 1000:2072 */

undefined2 * __cdecl16near FUN_1000_2072(void)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 *local_6;
  char *pcStack_4;
  
  local_6 = (undefined2 *)&DAT_1030_22c4;
  pcStack_4 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  do {
    if (*(char *)(local_6 + 2) < '\0') break;
    puVar1 = local_6 + 10;
    bVar2 = local_6 < (undefined2 *)&DAT_1030_22c4 + DAT_1030_2454 * 10;
    local_6 = puVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 2)) {
    pcStack_4 = (char *)0x0;
    local_6 = (undefined2 *)0x0;
  }
  return (undefined2 *)CONCAT22(pcStack_4,local_6);
}


/* FUN_1000_20bc @ 1000:20bc */

undefined2 __cdecl16far
FUN_1000_20bc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_2072();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_1fa2(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_216c @ 1000:216c */

uint FUN_1000_216c(int *param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint in_DX;
  int *piVar4;
  undefined2 uVar5;
  uint local_4;
  
  do {
    while( true ) {
      if (param_2 == 0) {
        return 0;
      }
      uVar1 = param_2 + 1;
      uVar5 = (undefined2)((ulong)param_1 >> 0x10);
      piVar4 = (int *)param_1;
      if (uVar1 < (uint)piVar4[3]) {
        local_4 = uVar1;
      }
      else {
        local_4 = piVar4[3];
      }
      if (((((*(byte *)(piVar4 + 1) & 0x40) != 0) && (piVar4[3] != 0)) && ((uint)piVar4[3] < uVar1))
         && (*param_1 == 0)) break;
      while ((param_2 = uVar1, param_2 = param_2 - 1, param_2 != 0 &&
             (local_4 = local_4 - 1, local_4 != 0))) {
        iVar2 = *param_1;
        *param_1 = *param_1 + -1;
        if (SBORROW2(iVar2,1) == *param_1 < 0) {
          iVar2 = piVar4[7];
          pbVar3 = (byte *)piVar4[6];
          piVar4[6] = piVar4[6] + 1;
          in_DX = (uint)*pbVar3;
        }
        else {
          in_DX = FUN_1000_319f(piVar4,uVar5);
        }
        if (in_DX == 0xffff) break;
        *param_3 = (char)in_DX;
        param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
        uVar1 = param_2;
      }
      if (in_DX == 0xffff) goto LAB_1000_221b;
    }
    local_4 = 0;
    for (; (uint)piVar4[3] <= param_2; param_2 = param_2 - piVar4[3]) {
      local_4 = local_4 + piVar4[3];
    }
    in_DX = FUN_1000_112e((int)(char)piVar4[2],(undefined1 *)param_3,param_3._2_2_,local_4);
    if (in_DX == 0xffff) {
      in_DX = 0;
      piVar4[1] = piVar4[1] | 0x10;
    }
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + in_DX);
  } while (in_DX == local_4);
  param_2 = param_2 + (local_4 - in_DX);
LAB_1000_221b:
  piVar4[1] = piVar4[1] | 0x20;
  return param_2;
}


/* FUN_1000_2286 @ 1000:2286 */

uint __cdecl16far
FUN_1000_2286(uint param_1,int param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int local_4;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    uVar3 = FUN_1000_3877();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      iVar1 = FUN_1000_216c(param_5,param_6,(int)uVar3,param_1,param_2);
      param_3 = (uint)((int)uVar3 - iVar1) / param_3;
    }
    else {
      local_4 = param_4 + 1;
      while ((local_4 = local_4 + -1, local_4 != 0 &&
             (iVar1 = FUN_1000_216c(param_5,param_6,param_3,param_1,param_2), iVar1 == 0))) {
        bVar2 = CARRY2(param_3,param_1);
        param_1 = param_3 + param_1;
        param_2 = (uint)bVar2 * 0x10 + param_2;
      }
      param_3 = param_4 - local_4;
    }
  }
  return param_3;
}


/* FUN_1000_2326 @ 1000:2326 */

int FUN_1000_2326(uint *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined4 local_8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  if ((int)*param_1 < 0) {
    iVar2 = puVar5[3] + *param_1 + 1;
  }
  else {
    uVar4 = (int)*param_1 >> 0xf;
    iVar2 = (*param_1 ^ uVar4) - uVar4;
  }
  local_4 = iVar2;
  if ((puVar5[1] & 0x40) == 0) {
    local_8 = (char *)CONCAT22(puVar5[7],(char *)puVar5[6]);
    if ((int)*param_1 < 0) {
      while (iVar3 = iVar2 + -1, iVar2 != 0) {
        local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + -1);
        iVar2 = iVar3;
        if (*local_8 == '\n') {
          local_4 = local_4 + 1;
        }
      }
    }
    else {
      while (pcVar1 = local_8, iVar3 = iVar2 + -1, iVar2 != 0) {
        local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
        iVar2 = iVar3;
        if (*pcVar1 == '\n') {
          local_4 = local_4 + 1;
        }
      }
    }
  }
  return local_4;
}


/* FUN_1000_23ad @ 1000:23ad */

undefined2 __cdecl16far FUN_1000_23ad(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_1c90((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_2326((int *)param_1,param_1._2_2_);
      bVar5 = param_2 < uVar3;
      param_2 = param_2 - uVar3;
      param_3 = (param_3 - ((int)uVar3 >> 0xf)) - (uint)bVar5;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe5f;
    *param_1 = 0;
    iVar1 = ((int *)param_1)[5];
    iVar4 = ((int *)param_1)[4];
    ((int *)param_1)[7] = iVar1;
    ((int *)param_1)[6] = iVar4;
    iVar4 = FUN_1000_10fe((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_2432 @ 1000:2432 */

int __cdecl16far FUN_1000_2432(int *param_1)

{
  int iVar1;
  int in_DX;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  iVar1 = FUN_1000_10fe((int)(char)piVar3[2],0,0,1);
  if ((in_DX == -1) && (iVar1 == -1)) {
    local_6 = -1;
  }
  else if (*param_1 < 0) {
    local_6 = iVar1;
    if ((*(byte *)((char)piVar3[2] * 2 + 0x2457) & 8) != 0) {
      iVar2 = in_DX;
      local_6 = FUN_1000_10fe((int)(char)piVar3[2],0,0,2);
      if ((iVar2 == -1) && (local_6 == -1)) {
        return -1;
      }
      iVar1 = FUN_1000_10fe((int)(char)piVar3[2],iVar1,in_DX,0);
      if ((iVar2 == -1) && (iVar1 == -1)) {
        return -1;
      }
    }
    iVar1 = FUN_1000_2326(piVar3,uVar4);
    local_6 = local_6 + iVar1;
  }
  else {
    local_6 = FUN_1000_2326(piVar3,uVar4);
    local_6 = iVar1 - local_6;
  }
  return local_6;
}


/* FUN_1000_250e @ 1000:250e */

uint __cdecl16far
FUN_1000_250e(uint param_1,int param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint local_4;
  
  if (param_3 != 0) {
    uVar3 = FUN_1000_3877();
    if ((uVar3 < 0x20000) && ((int)(uVar3 >> 0x10) == 0)) {
      uVar1 = FUN_1000_28ad(param_5,param_6,(int)uVar3,param_1,param_2);
      return uVar1 / param_3;
    }
    for (local_4 = 0; local_4 < param_4; local_4 = local_4 + 1) {
      uVar1 = FUN_1000_28ad(param_5,param_6,param_3,param_1,param_2);
      if (uVar1 != param_3) {
        return local_4;
      }
      bVar2 = CARRY2(param_3,param_1);
      param_1 = param_3 + param_1;
      param_2 = (uint)bVar2 * 0x10 + param_2;
    }
  }
  return param_4;
}


/* FUN_1000_25ac @ 1000:25ac */

int __cdecl16far FUN_1000_25ac(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int in_DX;
  int unaff_BP;
  char local_46 [68];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_46[0] = FUN_1000_0d2e();
  local_46[0] = local_46[0] + 'A';
  local_46[1] = 0x3a;
  local_46[2] = 0x5c;
  iVar1 = FUN_1000_0fde(0,local_46 + 3);
  if (iVar1 != -1) {
    uVar2 = FUN_1000_548a(local_46);
    if (uVar2 < param_3) {
      if ((param_1 != 0 || param_2 != 0) ||
         (param_1 = FUN_1008_0083(param_3), param_2 = in_DX, param_1 != 0 || in_DX != 0)) {
        FUN_1000_0638(param_1,param_2,local_46);
        return param_1;
      }
      DAT_1030_0030 = 8;
    }
    else {
      DAT_1030_0030 = 0x22;
    }
  }
  return 0;
}


/* FUN_1000_26ca @ 1000:26ca */

void __cdecl16far FUN_1000_26ca(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_16dc(&param_3,param_1,param_2,0x22d8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x28ad);
  return;
}


/* FUN_1000_26ea @ 1000:26ea */

void __cdecl16far FUN_1000_26ea(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_270c((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_270c @ 1000:270c */

uint __cdecl16far FUN_1000_270c(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_1030_c2b6 = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = param_1;
    if (((*(byte *)(piVar3 + 1) & 8) == 0) || ((DAT_1030_c2b6 != 10 && (DAT_1030_c2b6 != 0xd))))
    goto LAB_1000_288a;
    iVar2 = FUN_1000_1c90(piVar3,uVar4);
  }
  else {
    if (((*(byte *)(piVar3 + 1) & 0x90) != 0) || ((*(byte *)(piVar3 + 1) & 2) == 0)) {
      piVar3[1] = piVar3[1] | 0x10;
      return 0xffff;
    }
    piVar3[1] = piVar3[1] | 0x100;
    if (piVar3[3] == 0) {
      if ((*(byte *)((char)piVar3[2] * 2 + 0x2457) & 8) != 0) {
        FUN_1000_10fe((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_1030_c2b6 == 10) && ((*(byte *)(piVar3 + 1) & 0x40) == 0)) &&
           (iVar2 = FUN_1000_35e6((int)(char)piVar3[2],0x28a0,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1), iVar2 != 1)) ||
          (iVar2 = FUN_1000_35e6((int)(char)piVar3[2],(undefined1 *)&DAT_1030_c2b6,
                                 (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1), iVar2 != 1)) &&
         ((*(byte *)((int)piVar3 + 3) & 2) == 0)) {
        piVar3[1] = piVar3[1] | 0x10;
        return 0xffff;
      }
      goto LAB_1000_288a;
    }
    if ((*param_2 != 0) && (iVar2 = FUN_1000_1c90(piVar3,uVar4), iVar2 != 0)) {
      return 0xffff;
    }
    *param_2 = -piVar3[3];
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_1030_c2b6;
    if (((*(byte *)(piVar3 + 1) & 8) == 0) || ((DAT_1030_c2b6 != 10 && (DAT_1030_c2b6 != 0xd))))
    goto LAB_1000_288a;
    iVar2 = FUN_1000_1c90(piVar3,uVar4);
  }
  if (iVar2 != 0) {
    return 0xffff;
  }
LAB_1000_288a:
  return (uint)DAT_1030_c2b6;
}


/* FUN_1000_28ad @ 1000:28ad */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_28ad(int *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined2 uVar8;
  
  uVar6 = param_2;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar7 = (int *)param_1;
  if ((*(byte *)(piVar7 + 1) & 8) == 0) {
    if ((*(byte *)(piVar7 + 1) & 0x40) == 0) {
      if (piVar7[3] != 0) {
        do {
          if (param_2 == 0) {
            return uVar6;
          }
          iVar4 = *param_1;
          *param_1 = *param_1 + 1;
          if (SCARRY2(iVar4,1) == *param_1 < 0) {
            uVar5 = FUN_1000_26ea(*param_3,piVar7,uVar8);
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
          param_2 = param_2 - 1;
        } while (uVar5 != 0xffff);
        return 0;
      }
      uVar6 = FUN_1000_2d70((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(byte *)((char)piVar7[2] * 2 + 0x2457) & 8) != 0) {
        FUN_1000_10fe((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_35e6((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_1c90(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_04d2(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_1c90(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(byte *)((char)piVar7[2] * 2 + 0x2457) & 8) != 0) {
        FUN_1000_10fe((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_35e6((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    if (uVar6 == param_2) {
      return param_2;
    }
  }
  else {
    do {
      pbVar3 = param_3;
      if (param_2 == 0) {
        return uVar6;
      }
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
      iVar4 = FUN_1000_270c((int)(char)*pbVar3,piVar7,uVar8);
      param_2 = param_2 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_2ab4 @ 1000:2ab4 */

uint __cdecl16far FUN_1000_2ab4(uint param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = (int *)CONCAT22(param_3,param_2);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + 1;
  if (SCARRY2(iVar1,1) == *piVar4 < 0) {
    uVar5 = FUN_1000_26ea(param_1,param_2,param_3);
  }
  else {
    iVar1 = param_2[7];
    puVar2 = (undefined1 *)param_2[6];
    param_2[6] = param_2[6] + 1;
    *puVar2 = (undefined1)param_1;
    uVar5 = param_1 & 0xff;
  }
  if (uVar5 != 0xffff) {
    piVar4 = (int *)CONCAT22(param_3,param_2);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + 1;
    if (SCARRY2(iVar1,1) == *piVar4 < 0) {
      uVar5 = FUN_1000_26ea(CONCAT11(param_2._0_1_,param_1._1_1_),param_2,param_3);
    }
    else {
      iVar1 = param_2[7];
      pbVar3 = (byte *)param_2[6];
      param_2[6] = param_2[6] + 1;
      *pbVar3 = param_1._1_1_;
      uVar5 = (uint)param_1._1_1_;
    }
    if (uVar5 != 0xffff) {
      return param_1;
    }
  }
  return 0xffff;
}


/* FUN_1000_2b34 @ 1000:2b34 */

undefined2 __cdecl16far FUN_1000_2b34(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if ((((int *)piVar2[9] == piVar2) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_1030_28a4 == 0) && (piVar2 == (int *)0x22d8)) {
      DAT_1030_28a4 = 1;
    }
    else if ((DAT_1030_28a2 == 0) && (piVar2 == (int *)&DAT_1030_22c4)) {
      DAT_1030_28a2 = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_23ad(piVar2,iVar3,0,0,1);
    }
    if ((*(byte *)(piVar2 + 1) & 4) != 0) {
      FUN_1000_550d(piVar2[4],piVar2[5]);
    }
    piVar2[1] = piVar2[1] & 0xfff3;
    piVar2[3] = 0;
    piVar2[5] = iVar3;
    piVar2[4] = (int)piVar2 + 5;
    piVar2[7] = iVar3;
    piVar2[6] = (int)piVar2 + 5;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_1030_2a3a = 0x1000;
      DAT_1030_2a38 = 0x2f16;
      if (param_2 == 0 && param_3 == 0) {
        param_3 = iVar3;
        param_2 = FUN_1008_0083(param_5);
        if (param_2 == 0 && param_3 == 0) goto LAB_1000_2c1f;
        piVar2[1] = piVar2[1] | 4;
      }
      piVar2[7] = param_3;
      piVar2[6] = param_2;
      piVar2[5] = param_3;
      piVar2[4] = param_2;
      piVar2[3] = param_5;
      if (param_4 == 1) {
        piVar2[1] = piVar2[1] | 8;
      }
    }
    uVar1 = 0;
  }
  else {
LAB_1000_2c1f:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_2c56 @ 1000:2c56 */

int FUN_1000_2c56(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_04d2(*param_1,((int *)param_1)[1],param_3,param_4,param_2);
  *param_1 = *param_1 + param_2;
  *(undefined1 *)*param_1 = 0;
  return param_2;
}


/* FUN_1000_2c9b @ 1000:2c9b */

void __cdecl16far
FUN_1000_2c9b(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  *param_1 = 0;
  FUN_1000_16dc(&param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_2cc2 @ 1000:2cc2 */

void __cdecl16far
FUN_1000_2cc2(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = 0;
  FUN_1000_16dc(param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_2ce8 @ 1000:2ce8 */

uint __cdecl16near FUN_1000_2ce8(int *param_1)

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


/* FUN_1000_2d12 @ 1000:2d12 */

void __cdecl16near FUN_1000_2d12(undefined2 param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  return;
}


/* FUN_1000_2d21 @ 1000:2d21 */

void __cdecl16far
FUN_1000_2d21(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_11a6(0x2ce8,0x2d12,&param_1);
  return;
}


/* FUN_1000_2d70 @ 1000:2d70 */

int __cdecl16far FUN_1000_2d70(uint param_1,char *param_2,undefined2 param_3,int param_4)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined2 unaff_SS;
  char local_92 [130];
  undefined4 local_10;
  char local_b;
  int local_a;
  char *local_8;
  undefined2 uVar5;
  int local_4;
  
  if (param_1 < DAT_1030_2454) {
    if (param_4 + 1U < 2) {
      local_4 = 0;
    }
    else {
      if ((*(byte *)(param_1 * 2 + 0x2457) & 8) != 0) {
        FUN_1000_10fe(param_1,0,0,2);
      }
      if ((*(byte *)(param_1 * 2 + 0x2457) & 0x40) == 0) {
        local_4 = FUN_1000_35e6(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x2456);
        *puVar1 = *puVar1 & 0xfdff;
        local_10 = (char *)CONCAT22(param_3,param_2);
        local_a = param_4;
        do {
          _local_8 = (char *)CONCAT22(unaff_SS,local_92);
          do {
            pcVar3 = local_10;
            if (local_a == 0) {
              local_4 = (int)local_8 - (int)local_92;
              if ((local_4 == 0) || (iVar4 = FUN_1000_35e6(param_1,local_92), iVar4 == local_4)) {
                return param_4;
              }
              if (iVar4 == -1) {
                return -1;
              }
              goto LAB_1000_2ec3;
            }
            local_a = local_a + -1;
            local_10 = (char *)CONCAT22(local_10._2_2_,(char *)local_10 + 1);
            local_b = *pcVar3;
            if (local_b == '\n') {
              *_local_8 = '\r';
              uVar5 = (undefined2)((ulong)_local_8 >> 0x10);
              _local_8 = (char *)CONCAT22(uVar5,local_8 + 1);
            }
            *_local_8 = local_b;
            pcVar2 = local_8 + 1;
            uVar5 = (undefined2)((ulong)_local_8 >> 0x10);
            _local_8 = (char *)CONCAT22(uVar5,pcVar2);
            iVar4 = -(uint)(pcVar2 < local_92);
          } while ((iVar4 < 0) || ((iVar4 == 0 && ((uint)((int)pcVar2 - (int)local_92) < 0x80))));
          local_4 = (int)pcVar2 - (int)local_92;
          iVar4 = FUN_1000_35e6(param_1,local_92);
        } while (iVar4 == local_4);
        if (iVar4 == -1) {
          local_4 = -1;
        }
        else {
          param_4 = param_4 - local_a;
LAB_1000_2ec3:
          local_4 = (param_4 + iVar4) - local_4;
        }
      }
    }
  }
  else {
    local_4 = FUN_1000_1094(6);
  }
  return local_4;
}


/* FUN_1000_2f56 @ 1000:2f56 */

undefined2 __cdecl16far FUN_1000_2f56(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  undefined2 in_stack_0000000a;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    in_stack_0000000a = FUN_1000_1094(uVar2,iVar3);
  }
  return in_stack_0000000a;
}


/* FUN_1000_2f7a @ 1000:2f7a */

undefined2 __cdecl16far FUN_1000_2f7a(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined1 in_CF;
  
  iVar3 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = FUN_1000_1094(uVar2,iVar3);
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x2456) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_2fb2 @ 1000:2fb2 */

/* WARNING: Removing unreachable block (ram,0x10003016) */

undefined2 __cdecl16far FUN_1000_2fb2(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_1030_2454) {
    bVar2 = false;
    if ((*(byte *)(param_1 * 2 + 0x2457) & 2) != 0) {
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
  uVar6 = FUN_1000_1094(uVar6);
  return uVar6;
}


/* FUN_1000_302e @ 1000:302e */

undefined2 __cdecl16far FUN_1000_302e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  int unaff_BP;
  int iVar4;
  byte in_CF;
  
  iVar4 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(iVar4);
  uVar3 = (uint)(in_CF & 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_1094();
  }
  return uVar2;
}


/* FUN_1000_3067 @ 1000:3067 */

undefined2 __cdecl16far FUN_1000_3067(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  int unaff_BP;
  int iVar4;
  byte in_CF;
  
  iVar4 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(iVar4);
  uVar3 = (uint)(in_CF & 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_1094();
  }
  return uVar2;
}


/* FUN_1000_309a @ 1000:309a */

undefined2 __cdecl16far FUN_1000_309a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  
  iVar3 = unaff_BP + 1;
  bVar4 = false;
  pcVar1 = (code *)swi(0x21);
  uVar5 = (*pcVar1)();
  uVar2 = (int)uVar5;
  if (!bVar4) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar5 = (*pcVar1)((int)((ulong)uVar5 >> 0x10));
    uVar2 = (int)uVar5;
    if (!bVar4) {
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)((int)((ulong)uVar5 >> 0x10),iVar3);
      if (!bVar4) {
        return (int)uVar5;
      }
    }
  }
  uVar2 = FUN_1000_1094(uVar2);
  return uVar2;
}


/* FUN_1000_30e0 @ 1000:30e0 */

void __cdecl16near FUN_1000_30e0(void)

{
  int local_8;
  undefined2 *local_6;
  
  local_8 = 0x14;
  local_6 = (undefined2 *)&DAT_1030_22c4;
  while (local_8 != 0) {
    if ((local_6[1] & 0x300) == 0x300) {
      FUN_1000_1c90(local_6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    local_6 = local_6 + 10;
    local_8 = local_8 + -1;
  }
  return;
}


/* FUN_1000_3124 @ 1000:3124 */

undefined2 FUN_1000_3124(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((*(byte *)((int)piVar4 + 3) & 2) != 0) {
    FUN_1000_30e0();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_34f6((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_319f @ 1000:319f */

void __cdecl16far FUN_1000_319f(int *param_1)

{
  *param_1 = *param_1 + 1;
  FUN_1000_31be((int *)param_1,param_1._2_2_);
  return;
}


/* FUN_1000_31be @ 1000:31be */

/* WARNING: Type propagation algorithm not settling */

uint __cdecl16far FUN_1000_31be(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    return 0xffff;
  }
  if (*param_1 < 1) {
    if (((*param_1 < 0) || ((((int *)param_1)[1] & 0x110U) != 0)) ||
       ((*(byte *)((int *)param_1 + 1) & 1) == 0)) {
      ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
      return 0xffff;
    }
    ((int *)param_1)[1] = ((int *)param_1)[1] | 0x80;
    if (((int *)param_1)[3] == 0) {
      do {
        if ((*(byte *)((int)(int *)param_1 + 3) & 2) != 0) {
          FUN_1000_30e0();
        }
        iVar3 = FUN_1000_34f6((int)(char)((int *)param_1)[2],(undefined1 *)&DAT_1030_c2b8,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_2fb2((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
          return 0xffff;
        }
      } while ((DAT_1030_c2b8 == 0xd) && ((*(byte *)((int *)param_1 + 1) & 0x40) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_1030_c2b8;
      goto LAB_1000_32af;
    }
    iVar3 = FUN_1000_3124((int *)param_1,param_1._2_2_);
    if (iVar3 != 0) {
      return 0xffff;
    }
    *param_1 = *param_1 + -1;
  }
  else {
    *param_1 = *param_1 + -1;
  }
  iVar3 = ((int *)param_1)[7];
  pbVar1 = (byte *)((int *)param_1)[6];
  ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
  bVar2 = *pbVar1;
LAB_1000_32af:
  return (uint)bVar2;
}


/* FUN_1000_32c6 @ 1000:32c6 */

void FUN_1000_32c6(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_1094(uVar2);
  }
  return;
}


/* FUN_1000_32e5 @ 1000:32e5 */

void FUN_1000_32e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_32fb @ 1000:32fb */

int __cdecl16far FUN_1000_32fb(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_a;
  uint local_4;
  
  uVar1 = DAT_1030_0030;
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_1030_247e & 0xc000;
  }
  local_4 = FUN_1000_2f56(param_1,param_2,0);
  if ((local_4 == 0xffff) && (DAT_1030_248c != 2)) {
    iVar3 = DAT_1030_248c;
LAB_1000_3397:
    iVar3 = FUN_1000_1094(iVar3);
    return iVar3;
  }
  DAT_1030_0030 = uVar1;
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_1030_2480;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_1094(1);
    }
    if (local_4 == 0xffff) {
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        local_a = FUN_1000_32c6(local_4,param_1,param_2);
        if (local_a < 0) {
          return local_a;
        }
        goto LAB_1000_343e;
      }
      iVar3 = FUN_1000_32c6(0,param_1,param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_1000_2f7a(iVar3);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar3 = 0x50;
      goto LAB_1000_3397;
    }
  }
  local_a = FUN_1000_3488(param_1,param_2,param_3);
  if (-1 < local_a) {
    bVar2 = FUN_1000_366e(local_a,0);
    if ((bVar2 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_32e5(local_a);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar5 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar5 != 0) {
        FUN_1000_366e(local_a,1,bVar2 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_2f56(param_1,param_2,1,1);
    }
  }
LAB_1000_343e:
  if (-1 < local_a) {
    DAT_1030_2a42 = 0x1000;
    DAT_1030_2a40 = 0xf4c;
    if ((param_3 & 0x300) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x1000;
    }
    if ((local_4 & 1) == 0) {
      uVar5 = 0x100;
    }
    else {
      uVar5 = 0;
    }
    *(uint *)(local_a * 2 + 0x2456) = uVar4 | param_3 & 0xf8ff | uVar5;
  }
  return local_a;
}


/* FUN_1000_3488 @ 1000:3488 */

int __cdecl16far FUN_1000_3488(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SI;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_1094(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x2456) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_34f6 @ 1000:34f6 */

int __cdecl16far FUN_1000_34f6(uint param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int unaff_BP;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  char local_5;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if (param_1 < DAT_1030_2454) {
    if ((param_3 + 1U < 2) || ((*(byte *)(param_1 * 2 + 0x2457) & 2) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_112e(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(byte *)(param_1 * 2 + 0x2457) & 0x40) == 0)) {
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
              FUN_1000_10fe(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x2456);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_35bb;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_3591;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_1188(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_3591:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_35bb:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_1094(6);
  }
  return iVar5;
}


/* FUN_1000_35e6 @ 1000:35e6 */

undefined2 __cdecl16far
FUN_1000_35e6(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  char *pcVar6;
  
  if ((*(byte *)(param_1 * 2 + 0x2456) & 1) == 0) {
    if ((DAT_1030_28aa != (code *)0x0 || DAT_1030_28ac != 0) &&
       (iVar3 = FUN_1000_10e6(param_1), iVar3 != 0)) {
      (*DAT_1030_28aa)();
      return param_4;
    }
    bVar4 = false;
    pcVar6 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    pcVar2 = (code *)swi(0x21);
    uVar5 = (*pcVar2)();
    if (!bVar4) {
      puVar1 = (uint *)(param_1 * 2 + 0x2456);
      *puVar1 = *puVar1 | 0x1000;
      return uVar5;
    }
  }
  else {
    uVar5 = 5;
  }
  uVar5 = FUN_1000_1094(uVar5);
  return uVar5;
}


/* FUN_1000_366e @ 1000:366e */

undefined2 __cdecl16far FUN_1000_366e(undefined2 param_1,int param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  
  switch(param_2) {
  case 0:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xe:
  case 0xf:
    bVar3 = false;
    break;
  default:
    bVar3 = true;
  }
  if (((!bVar3) || (DAT_1030_0032 == 0)) || (bVar3 = (bool)verr(), bVar3)) {
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    uVar2 = (undefined2)uVar4;
    if (param_2 == 0) {
      uVar2 = (int)((ulong)uVar4 >> 0x10);
    }
  }
  else {
    uVar2 = FUN_1000_1094(0x13);
  }
  return uVar2;
}


/* FUN_1000_36fe @ 1000:36fe */

uint __cdecl16far FUN_1000_36fe(uint param_1)

{
  if (param_1 == 0xffff) {
    param_1 = 0xffff;
  }
  else if ((*(byte *)((param_1 & 0xff) + 0x28af) & 4) == 0) {
    param_1 = param_1 & 0xff;
  }
  else {
    param_1 = (param_1 & 0xff) + 0x20;
  }
  return param_1;
}


/* FUN_1000_3730 @ 1000:3730 */

uint __cdecl16far FUN_1000_3730(uint param_1)

{
  if (param_1 == 0xffff) {
    param_1 = 0xffff;
  }
  else if ((*(byte *)((param_1 & 0xff) + 0x28af) & 8) == 0) {
    param_1 = param_1 & 0xff;
  }
  else {
    param_1 = (param_1 & 0xff) - 0x20;
  }
  return param_1;
}


/* FUN_1000_3762 @ 1000:3762 */

char * __cdecl16far FUN_1000_3762(char *param_1)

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


/* FUN_1000_378a @ 1000:378a */

char * __cdecl16far FUN_1000_378a(char *param_1)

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


/* FUN_1000_37b2 @ 1000:37b2 */

int __cdecl16far FUN_1000_37b2(void)

{
  int in_AX;
  int in_BX;
  
  return in_AX * in_BX;
}


/* FUN_1000_37cc @ 1000:37cc */

void FUN_1000_37cc(void)

{
  FUN_1000_37e6();
  return;
}


/* FUN_1000_37d3 @ 1000:37d3 */

void FUN_1000_37d3(void)

{
  FUN_1000_37e6();
  return;
}


/* FUN_1000_37db @ 1000:37db */

void FUN_1000_37db(void)

{
  FUN_1000_37e6();
  return;
}


/* FUN_1000_37e6 @ 1000:37e6 */

undefined4 __stdcall16far FUN_1000_37e6(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  uint in_CX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if ((param_4 == 0) && ((param_2 == 0 || (param_3 == 0)))) {
    uVar2 = (uint)(CONCAT22(param_2,param_1) / (ulong)param_3);
    if ((in_CX & 2) != 0) {
      uVar2 = (uint)(CONCAT22(param_2,param_1) % (ulong)param_3);
    }
    param_2 = 0;
  }
  else {
    if ((in_CX & 1) == 0) {
      if ((int)param_2 < 0) {
        bVar6 = param_1 != 0;
        param_1 = -param_1;
        param_2 = -(uint)bVar6 - param_2;
        in_CX = in_CX | 0xc;
      }
      if ((int)param_4 < 0) {
        bVar6 = param_3 != 0;
        param_3 = -param_3;
        param_4 = -(uint)bVar6 - param_4;
        in_CX = in_CX ^ 4;
      }
    }
    iVar3 = 0x20;
    uVar5 = 0;
    uVar4 = 0;
    do {
      bVar6 = (int)param_1 < 0;
      param_1 = param_1 * 2;
      uVar1 = (ulong)CONCAT12(bVar6,param_2) << 1;
      param_2 = (uint)uVar1 | (uint)bVar6;
      bVar6 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar6,uVar4) << 1;
      uVar4 = (uint)uVar1 | (uint)bVar6;
      uVar5 = uVar5 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((param_4 <= uVar5) && ((param_4 < uVar5 || (param_3 <= uVar4)))) {
        bVar6 = uVar4 < param_3;
        uVar4 = uVar4 - param_3;
        uVar5 = (uVar5 - param_4) - (uint)bVar6;
        param_1 = param_1 + 1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar2 = param_1;
    if ((in_CX & 2) != 0) {
      in_CX = in_CX >> 1;
      uVar2 = uVar4;
      param_2 = uVar5;
    }
    if ((in_CX & 4) != 0) {
      bVar6 = uVar2 != 0;
      uVar2 = -uVar2;
      param_2 = -(uint)bVar6 - param_2;
    }
  }
  return CONCAT22(param_2,uVar2);
}


/* FUN_1000_3877 @ 1000:3877 */

undefined4 __cdecl16near FUN_1000_3877(void)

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


/* FUN_1000_38ce @ 1000:38ce */

char * FUN_1000_38ce(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_3918;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_3918:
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


/* FUN_1000_394e @ 1000:394e */

void FUN_1000_394e(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_38ce(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_396e @ 1000:396e */

void __cdecl16near FUN_1000_396e(void)

{
  return;
}


/* FUN_1000_399d @ 1000:399d */

ulong __cdecl16near
FUN_1000_399d(code *param_1,code *param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             int param_6,int *param_7,undefined2 *param_8)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined2 uStack_10;
  undefined2 uStack_e;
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
    uStack_e = param_4;
    uStack_10 = param_3;
    uVar9 = (*param_1)();
    if ((int)uVar9 < 0) goto LAB_1000_3a39;
    cVar7 = (char)uVar9;
    uVar9 = (uint)cVar7;
  } while (((uVar9 & 0x80) == 0) && ((*(byte *)(uVar9 + 0x28af) & 1) != 0));
  if (param_6 < 1) {
LAB_1000_3a40:
    local_6 = iVar1;
    local_8 = 0;
  }
  else {
    if (cVar7 != '+') {
      iVar6 = param_6 + -1;
      if (cVar7 == '-') {
        local_3 = '\x01';
        goto LAB_1000_39e6;
      }
LAB_1000_39fe:
      local_6 = iVar1;
      param_6 = iVar6;
      uVar5 = 0;
      uVar4 = 0;
      bVar8 = (byte)uVar9;
      iVar1 = local_6;
      if (param_5 == 0) {
        param_5 = 10;
        if (bVar8 != 0x30) {
LAB_1000_3a8f:
          bVar13 = bVar8 < 0x30;
          uStack_e = 0x3a96;
          FUN_1000_396e();
          uVar4 = (ulong)uVar9;
          if (!bVar13) goto LAB_1000_3aa6;
          goto LAB_1000_3a40;
        }
        iVar1 = param_6 + -1;
        if (0 < param_6) {
          local_6 = local_6 + 1;
          uStack_e = param_4;
          uStack_10 = param_3;
          uVar9 = (*param_1)();
          param_5 = 8;
          bVar8 = (byte)uVar9;
          param_6 = iVar1;
          if ((bVar8 == 0x78) || (bVar13 = bVar8 < 0x58, uVar5 = 0, bVar8 == 0x58)) {
            param_5 = 0x10;
            goto LAB_1000_3aa6;
          }
LAB_1000_3aba:
          while( true ) {
            uStack_e = 0x3ac1;
            FUN_1000_396e();
            uVar4 = uVar5;
            if (bVar13) break;
            uVar4 = (uVar5 & 0xffff) * (ulong)param_5 + CONCAT22((int)(uVar5 >> 0x10),uVar9);
            if ((int)(uVar4 >> 0x10) != 0) goto LAB_1000_3ad7;
LAB_1000_3aa6:
            if (param_6 < 1) goto LAB_1000_3b05;
            local_6 = local_6 + 1;
            uStack_e = param_4;
            uStack_10 = param_3;
            uVar9 = (*param_1)();
            bVar13 = (undefined1 *)0xfffb < &uStack_10;
            uVar5 = uVar4;
            param_6 = param_6 + -1;
          }
LAB_1000_3af5:
          uStack_e = param_4;
          uStack_10 = param_3;
          (*param_2)(uVar9);
          local_6 = local_6 + -1;
        }
      }
      else {
        if ((0x24 < param_5) || ((byte)param_5 < 2)) goto LAB_1000_3a40;
        if (bVar8 != 0x30) goto LAB_1000_3a8f;
        if ((byte)param_5 != 0x10) goto LAB_1000_3aa6;
        iVar1 = param_6 + -1;
        if (0 < param_6) {
          local_6 = local_6 + 1;
          uStack_e = param_4;
          uStack_10 = param_3;
          uVar9 = (*param_1)();
          bVar8 = (byte)uVar9;
          param_6 = iVar1;
          if (bVar8 == 0x78) goto LAB_1000_3aa6;
          bVar13 = bVar8 < 0x58;
          if (bVar8 == 0x58) goto LAB_1000_3aa6;
          goto LAB_1000_3aba;
        }
      }
LAB_1000_3b05:
      if (local_3 != '\0') {
        uVar4 = CONCAT22(-(uint)((int)uVar4 != 0) - (int)(uVar4 >> 0x10),-(int)uVar4);
      }
      goto LAB_1000_3b15;
    }
LAB_1000_39e6:
    if (param_6 + -1 < 1) goto LAB_1000_3a40;
    uStack_e = param_4;
    uStack_10 = param_3;
    uVar9 = (*param_1)();
    iVar6 = param_6 + -2;
    iVar1 = local_6 + 2;
    if (-1 < (int)uVar9) goto LAB_1000_39fe;
LAB_1000_3a39:
    local_6 = iVar1;
    local_8 = 0xffff;
  }
  uStack_e = param_4;
  uStack_10 = param_3;
  (*param_2)(uVar9);
  local_6 = local_6 + -1;
  uVar4 = 0;
LAB_1000_3b15:
  *param_7 = *param_7 + local_6;
  *param_8 = local_8;
  return uVar4;
  while( true ) {
    local_6 = local_6 + 1;
    uStack_e = param_4;
    uStack_10 = param_3;
    uVar9 = (*param_1)();
    bVar13 = (undefined1 *)0xfffb < &uStack_10;
    uStack_e = 0x3af2;
    uVar11 = param_5;
    FUN_1000_396e();
    if (bVar13) goto LAB_1000_3af5;
    lVar3 = (uVar4 & 0xffff) * (ulong)uVar11;
    uVar12 = (uint)((ulong)lVar3 >> 0x10);
    uVar10 = (uint)lVar3;
    lVar3 = (uVar4 >> 0x10) * (ulong)uVar11;
    uVar11 = (uint)CARRY2(uVar9,uVar10);
    uVar2 = (uint)lVar3 + uVar12;
    uVar4 = CONCAT22(uVar2 + uVar11,uVar9 + uVar10);
    param_6 = param_6 + -1;
    if ((char)((char)((ulong)lVar3 >> 0x10) + (char)((ulong)lVar3 >> 0x18) +
              (CARRY2((uint)lVar3,uVar12) || CARRY2(uVar2,uVar11))) != '\0') break;
LAB_1000_3ad7:
    if (param_6 < 1) goto LAB_1000_3b05;
  }
  uVar4 = CONCAT22((local_3 != '\0') + 0x7fff,CONCAT11((local_3 != '\0') + -1,local_3 + -1));
  local_8 = 2;
  goto LAB_1000_3b15;
}


/* FUN_1000_3b44 @ 1000:3b44 */

void __cdecl16far FUN_1000_3b44(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 10) {
    iVar1 = param_1 >> 0xf;
  }
  else {
    iVar1 = 0;
  }
  FUN_1000_38ce(0x61,1,param_4,param_2,param_3,param_1,iVar1);
  return;
}


/* FUN_1000_3bc2 @ 1000:3bc2 */

uint __cdecl16far FUN_1000_3bc2(byte *param_1)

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
  } while ((*(byte *)(bVar5 + 0x28af) & 1) != 0);
  bVar2 = false;
  if (bVar5 != 0x2b) {
    if (bVar5 != 0x2d) goto LAB_1000_3bf4;
    bVar2 = true;
  }
  do {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
LAB_1000_3bf4:
    if ((0x39 < bVar5) || (bVar5 < 0x30)) goto LAB_1000_3c28;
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
LAB_1000_3c28:
  if (bVar2) {
    uVar3 = -uVar3;
  }
  return uVar3;
}


/* FUN_1000_3c51 @ 1000:3c51 */

void __cdecl16near FUN_1000_3c51(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = (char *)s_print_scanf___floating_point_for_1030_29b4;
  pcVar5 = (char *)s_print_scanf___floating_point_for_1030_29b4 + 5;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = *pcVar1;
  }
  FUN_1000_4b46(3);
  return;
}


/* thunk_FUN_1000_3c51 @ 1000:3c6d */

void __cdecl16near thunk_FUN_1000_3c51(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1030_2bc6)();
  return;
}


/* FUN_1000_3c71 @ 1000:3c71 */

void __cdecl16near FUN_1000_3c71(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1030_2bc8)();
  return;
}


/* FUN_1000_3c75 @ 1000:3c75 */

void __cdecl16near FUN_1000_3c75(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1030_2bca)();
  return;
}


/* FUN_1000_3c79 @ 1000:3c79 */

void __cdecl16near FUN_1000_3c79(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003c79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1030_2bcc)();
  return;
}


/* FUN_1000_3c7e @ 1000:3c7e */

void __cdecl16far FUN_1000_3c7e(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_550d(param_1,param_2);
  return;
}


/* FUN_1000_3c98 @ 1000:3c98 */

void __cdecl16far FUN_1000_3c98(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_3c7e(param_1,param_2);
  return;
}


/* FUN_1000_3cce @ 1000:3cce */

void __cdecl16far FUN_1000_3cce(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 in_DX;
  int unaff_BP;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_8 [4];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1018_36a9();
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 5;
  uVar7 = 0x1000;
  uVar6 = 0x3db4;
  uVar5 = 0;
  uVar4 = 0;
  FUN_1000_0a03(local_8);
  local_4 = DAT_1030_29e8;
  puVar3 = (uint *)FUN_1018_3682(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
  puVar1 = puVar3;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  puVar3[1] = puVar3[1] + (uint)(0xfffe < uVar2);
  FUN_1018_12e1(0x3ed7,(char *)s_Game_driver_not_found_1030_1014 + 4,local_8);
  return;
}


/* FUN_1000_3d63 @ 1000:3d63 */

int __cdecl16far FUN_1000_3d63(int param_1)

{
  int iVar1;
  int in_DX;
  int extraout_DX;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while ((iVar1 = FUN_1008_0083(param_1), iVar1 == 0 && in_DX == 0 &&
         (DAT_1030_29ea != (code *)0x0 || DAT_1030_29ec != 0))) {
    (*DAT_1030_29ea)((char *)s_Error_loading_sounds_1030_0fff + 9);
    in_DX = extraout_DX;
  }
  return iVar1;
}


/* FUN_1000_42e6 @ 1000:42e6 */

undefined2 __cdecl16far FUN_1000_42e6(void)

{
  return 0xc2ba;
}


/* FUN_1000_42f0 @ 1000:42f0 */

undefined4 __cdecl16near FUN_1000_42f0(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  FUN_1000_42e6();
  return CONCAT22(in_DX,in_AX);
}


/* FUN_1000_4355 @ 1000:4355 */

int __cdecl16far FUN_1000_4355(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint in_AX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int in_DX;
  int iVar8;
  int *unaff_DI;
  undefined4 *puVar9;
  int unaff_ES;
  int iVar10;
  int iVar11;
  bool bVar12;
  int *piVar13;
  
  if (((DAT_1030_0045 & 0xdfbf) == 0) &&
     (uVar4 = in_AX + 7 & 0xfffc, in_DX + (uint)(0xfff8 < in_AX) == 0)) {
    FUN_1000_42f0();
    piVar13 = (int *)CONCAT22(unaff_ES,unaff_DI);
    if (unaff_ES != 0 || unaff_DI != (int *)0x0) {
      do {
        puVar9 = (undefined4 *)*(undefined4 **)piVar13;
        iVar10 = (int)((ulong)*(undefined4 **)piVar13 >> 0x10);
        uVar6 = uVar4;
        while (iVar10 != 0 || puVar9 != (undefined4 *)0x0) {
          bVar12 = *(uint *)(puVar9 + 3) < uVar6;
          if ((!bVar12) && (uVar6 = FUN_1000_44e7(), bVar12)) {
            piVar7 = (int *)*(int *)((int)puVar9 + -2);
            if ((iVar10 == unaff_DI[1]) && (piVar7 == (int *)*piVar13)) {
              return iVar10;
            }
            iVar8 = piVar7[1];
            iVar11 = *piVar7;
            iVar5 = 0;
            if (iVar8 != 0 || iVar11 != 0) {
              iVar5 = piVar7[2];
              *(int *)(iVar11 + 6) = piVar7[3];
              *(int *)(iVar11 + 4) = iVar5;
            }
            iVar2 = piVar7[3];
            piVar3 = (int *)piVar7[2];
            piVar3[1] = iVar8;
            *piVar3 = iVar11;
            piVar7[3] = 0;
            piVar7[2] = 0;
            iVar8 = unaff_DI[1];
            iVar11 = *piVar13;
            piVar7[1] = iVar8;
            *piVar7 = iVar11;
            *(int *)(iVar11 + 6) = iVar10;
            *(int *)(iVar11 + 4) = (int)piVar7;
            unaff_DI[1] = iVar10;
            *piVar13 = (int)piVar7;
            return iVar5;
          }
          puVar1 = puVar9;
          puVar9 = (undefined4 *)(undefined4 *)*puVar1;
          iVar10 = (int)((ulong)*puVar1 >> 0x10);
        }
        if (uVar4 < 0xff1) {
          uVar6 = 0x1000;
        }
        else {
          if (0xfef0 < uVar4) break;
          uVar6 = uVar4 + 0x10f & 0xff00;
        }
        iVar10 = 0;
        piVar7 = (int *)FUN_1000_4625();
        if (iVar10 == 0 && piVar7 == (int *)0x0) {
          return 0;
        }
        iVar11 = (int)((ulong)*(undefined4 *)piVar13 >> 0x10);
        iVar8 = (int)*(undefined4 *)piVar13;
        *piVar7 = iVar8;
        piVar7[1] = iVar11;
        if (iVar11 != 0 || iVar8 != 0) {
          *(int *)(iVar8 + 4) = (int)piVar7;
          *(int *)(iVar8 + 6) = iVar10;
        }
        unaff_DI[2] = unaff_DI[2] + 1;
        *piVar13 = (int)piVar7;
        unaff_DI[1] = iVar10;
        piVar7[2] = 0;
        piVar7[3] = 0;
        *(undefined2 *)((int)piVar7 + (uVar6 - 2)) = 0;
        piVar7[4] = uVar6;
        piVar7[6] = uVar6 - 0x10;
        piVar7[5] = (int)(piVar7 + 7);
        piVar7[7] = uVar6 - 0xf;
        piVar7[8] = 0;
      } while( true );
    }
  }
  iVar10 = FUN_1000_4625();
  if (iVar10 != 0) {
    FUN_1000_465f();
  }
  return 0;
}


/* FUN_1000_44e7 @ 1000:44e7 */

void __cdecl16near FUN_1000_44e7(void)

{
  uint in_AX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint unaff_DI;
  undefined2 unaff_ES;
  
  piVar3 = (int *)*(undefined2 *)(unaff_DI + 10);
  piVar2 = (int *)(unaff_DI + 10);
  do {
    while( true ) {
      iVar1 = *piVar3;
      uVar4 = iVar1 - 1;
      if (in_AX <= uVar4) {
        *(int *)(unaff_DI + 0xc) = *(int *)(unaff_DI + 0xc) - in_AX;
        iVar1 = (*piVar3 + -1) - in_AX;
        if (iVar1 == 0) {
          *piVar3 = *piVar3 + -1;
          iVar1 = piVar3[1];
          piVar3[1] = unaff_DI;
          *piVar2 = iVar1;
          return;
        }
        *(uint *)((int)piVar3 + iVar1) = in_AX;
        ((uint *)((int)piVar3 + iVar1))[1] = unaff_DI;
        *piVar3 = iVar1 + 1;
        return;
      }
      uVar4 = *(uint *)((int)piVar3 + uVar4);
      if ((uVar4 & 1) == 0) break;
      *piVar3 = *piVar3 + (uVar4 - 1);
      piVar3[1] = *(int *)((int)piVar3 + iVar1 + 1);
    }
    piVar2 = piVar3 + 1;
    piVar3 = (int *)piVar3[1];
  } while (piVar3 != (int *)0x0);
  return;
}


/* FUN_1000_4565 @ 1000:4565 */

void __cdecl16far FUN_1000_4565(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *unaff_DI;
  int *piVar6;
  undefined2 unaff_ES;
  int iVar7;
  
  if (unaff_DI == (int *)0x0) {
    FUN_1000_465f();
  }
  else {
    FUN_1000_42f0();
    piVar6 = unaff_DI + -2;
    puVar1 = (undefined4 *)unaff_DI[-1];
    *(int *)(puVar1 + 3) = *(int *)(puVar1 + 3) + *piVar6;
    if ((*(int *)(puVar1 + 2) + -0x10 == *(int *)(puVar1 + 3)) && (1 < (uint)unaff_DI[2])) {
      iVar7 = (int)((ulong)*puVar1 >> 0x10);
      iVar5 = (int)*puVar1;
      piVar6 = *(int **)(puVar1 + 1);
      iVar2 = *(int *)((int)puVar1 + 6);
      if (iVar7 != 0 || iVar5 != 0) {
        *(int *)(iVar5 + 4) = (int)piVar6;
        *(int *)(iVar5 + 6) = iVar2;
      }
      if (iVar2 == 0 && piVar6 == (int *)0x0) {
        *(int *)CONCAT22(unaff_ES,unaff_DI) = iVar5;
        unaff_DI[1] = iVar7;
      }
      else {
        *piVar6 = iVar5;
        piVar6[1] = iVar7;
      }
      FUN_1000_465f();
      unaff_DI[2] = unaff_DI[2] + -1;
      return;
    }
    *piVar6 = *piVar6 + 1;
    piVar3 = (int *)((int)puVar1 + 10);
    for (piVar4 = (int *)*(undefined2 *)((int)puVar1 + 10);
        (piVar4 != (int *)0x0 && (piVar4 <= piVar6)); piVar4 = (int *)piVar4[1]) {
      piVar3 = piVar4 + 1;
    }
    unaff_DI[-1] = (int)piVar4;
    *piVar3 = (int)piVar6;
  }
  return;
}


/* FUN_1000_4625 @ 1000:4625 */

void __cdecl16far FUN_1000_4625(void)

{
  undefined2 in_AX;
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  char *unaff_SS;
  
  uVar1 = 2;
  if (unaff_SS != (char *)s_ADVEN__E2_02d____s_1030_102a + 6) {
    uVar1 = 0x2002;
  }
  iVar2 = GLOBALALLOC(unaff_CS,in_AX,in_DX);
  if (iVar2 != 0) {
    GLOBALLOCK((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,iVar2,uVar1);
  }
  return;
}


/* FUN_1000_465f @ 1000:465f */

void __cdecl16far FUN_1000_465f(void)

{
  int iVar1;
  
  iVar1 = GLOBALHANDLE();
  if (iVar1 != 0) {
    GLOBALUNLOCK((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,iVar1,iVar1);
    GLOBALFREE((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe);
  }
  return;
}


/* FUN_1000_468a @ 1000:468a */

undefined2 __cdecl16far FUN_1000_468a(int param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DI;
  
  uVar1 = DAT_1030_0045;
  if (param_1 == 0 && param_2 == 0) {
    unaff_DI = 0;
  }
  else {
    DAT_1030_0045 = param_3;
    FUN_1000_4355();
  }
  DAT_1030_0045 = uVar1;
  return unaff_DI;
}


/* FUN_1000_474b @ 1000:474b */

void __cdecl16far FUN_1000_474b(int param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1030_0045;
  if (param_1 != 0 || param_2 != 0) {
    DAT_1030_0045 = param_3;
    FUN_1000_4565();
  }
  DAT_1030_0045 = uVar1;
  return;
}


/* FUN_1000_487a @ 1000:487a */

void __stdcall16far FUN_1000_487a(undefined2 *param_1,undefined2 *param_2)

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


/* FUN_1000_48bf @ 1000:48bf */

undefined1 __cdecl16far FUN_1000_48bf(undefined2 param_1)

{
  undefined1 uVar1;
  
  uVar1 = in(param_1);
  return uVar1;
}


/* FUN_1000_4902 @ 1000:4902 */

undefined1 __cdecl16far FUN_1000_4902(undefined2 param_1,undefined1 param_2)

{
  out(param_1,param_2);
  return param_2;
}


/* FUN_1000_497a @ 1000:497a */

bool __cdecl16far FUN_1000_497a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1030_2a36 != 0x20;
  if (bVar2) {
    iVar1 = DAT_1030_2a36 * 4;
    *(undefined2 *)(iVar1 + -0x3d3e) = param_2;
    *(undefined2 *)(iVar1 + -0x3d40) = param_1;
    DAT_1030_2a36 = DAT_1030_2a36 + 1;
  }
  return !bVar2;
}


/* FUN_1000_49ac @ 1000:49ac */

void __cdecl16far FUN_1000_49ac(void)

{
  return;
}


/* FUN_1000_49b1 @ 1000:49b1 */

void FUN_1000_49b1(undefined2 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  char *unaff_CS;
  char *unaff_SS;
  
  if (param_3 == 0) {
    if (unaff_SS != (char *)s_ADVEN__E2_02d____s_1030_102a + 6) {
      unaff_CS = (char *)s_ADVEN__E2_02d____s_1030_102a + 0xe;
      iVar2 = GETMODULEUSAGE();
      if ((1 < iVar2) || (DAT_1030_2a44 != 0)) goto code_r0x10004a01;
    }
    DAT_1030_2a44 = 1;
    while (DAT_1030_2a36 != 0) {
      DAT_1030_2a36 = DAT_1030_2a36 + -1;
      puVar1 = (undefined2 *)(DAT_1030_2a36 * 4 + -0x3d40);
      (*(code *)*puVar1)(unaff_CS);
    }
    FUN_1000_00ea();
    (*DAT_1030_2a38)(unaff_CS);
  }
code_r0x10004a01:
  FUN_1000_00fd();
  FUN_1000_00fc();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_1030_2a3c)(unaff_CS);
      (*DAT_1030_2a40)(unaff_CS);
    }
    FUN_1000_00fe(unaff_CS,param_1);
  }
  return;
}


/* FUN_1000_4a2d @ 1000:4a2d */

void __cdecl16far FUN_1000_4a2d(undefined2 param_1)

{
  FUN_1000_49b1(param_1,0,0);
  return;
}


/* FUN_1000_4a42 @ 1000:4a42 */

void __cdecl16far FUN_1000_4a42(undefined2 param_1)

{
  FUN_1000_49b1(param_1,0,1);
  return;
}


/* FUN_1000_4a74 @ 1000:4a74 */

undefined2 __cdecl16far FUN_1000_4a74(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* FUN_1000_4a89 @ 1000:4a89 */

void __cdecl16far FUN_1000_4a89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_4ab7 @ 1000:4ab7 */

undefined2 __cdecl16far FUN_1000_4ab7(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0;
  GETCURRENTTASK();
  Ordinal_225((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,&local_4);
  if (local_4 == 0) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = 0x2000;
  }
  return uVar1;
}


/* FUN_1000_4aee @ 1000:4aee */

void __cdecl16far FUN_1000_4aee(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  int local_6;
  int local_4;
  
  local_6 = FUN_1000_045a(DAT_1030_2cd8,DAT_1030_2cda,0x5c);
  if (local_6 == 0 && in_DX == 0) {
    local_4 = DAT_1030_2cda;
    local_6 = DAT_1030_2cd8;
  }
  else {
    local_6 = local_6 + 1;
    local_4 = in_DX;
  }
  FUN_1000_4ab7(local_6,local_4,param_1,param_2,0);
  Ordinal_1();
  return;
}


/* FUN_1000_4b46 @ 1000:4b46 */

void __cdecl16far FUN_1000_4b46(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_4aee(param_1,param_2);
  FUN_1000_4a42(param_3);
  return;
}


/* FUN_1000_4b68 @ 1000:4b68 */

void __cdecl16far FUN_1000_4b68(byte param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_BP;
  int iVar7;
  undefined2 *puVar8;
  int unaff_SS;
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
  undefined2 *puVar17;
  int iVar18;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  byte local_10;
  undefined1 local_f;
  undefined2 local_e;
  undefined1 local_a;
  undefined2 local_9;
  code *local_6;
  code *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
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
      goto LAB_1000_4bb0;
    }
  }
  local_f = 0xca;
  local_e = 2;
LAB_1000_4bb0:
  local_6 = (code *)&local_14;
  GLOBALFIX();
  iVar18 = unaff_SS;
  local_4 = (code *)ALLOCDSTOCSALIAS((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe);
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  uVar6 = *(undefined2 *)(iVar7 + 2);
  uVar5 = *(undefined2 *)(iVar7 + 4);
  puVar17 = (undefined2 *)CONCAT22(iVar7,(undefined2 *)*(undefined2 *)(iVar7 + 8));
  uVar2 = *(undefined2 *)(iVar7 + 10);
  uVar1 = *(undefined2 *)(iVar7 + 0x10);
  uVar4 = *(undefined4 *)(iVar7 + 0xc);
  uVar10 = (undefined2)((ulong)uVar4 >> 0x10);
  uVar16 = (*local_6)((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,
                      (undefined2 *)*(undefined2 *)(iVar7 + 8),iVar7,uVar9);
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
  puVar8[4] = &iStack_2;
  puVar8[6] = (int)uVar4;
  puVar8[7] = uVar10;
  FUN_1000_4ba6();
  FREESELECTOR((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,*(undefined2 *)(iVar18 + -2));
  GLOBALUNFIX();
  return;
}


/* FUN_1000_4ba6 @ 1000:4ba6 */

void FUN_1000_4ba6(void)

{
  return;
}


/* FUN_1000_4fc9 @ 1000:4fc9 */

void __cdecl16far FUN_1000_4fc9(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *param_1 = in_CX;
  ((undefined2 *)param_1)[1] = extraout_DX;
  return;
}


/* FUN_1000_4fe2 @ 1000:4fe2 */

int __cdecl16far FUN_1000_4fe2(byte *param_1,byte *param_2,int param_3)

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
      if (param_3 == 0) goto LAB_1000_501f;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
      bVar3 = *pbVar7;
      uVar5 = (uint)bVar3;
      uVar4 = (uint)bVar2;
      if (bVar2 == 0) goto LAB_1000_501f;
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
LAB_1000_501f:
  return uVar4 - uVar5;
}


/* FUN_1000_5026 @ 1000:5026 */

void __cdecl16far FUN_1000_5026(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 0x40;
  uVar1 = GLOBALALLOC(unaff_CS,param_1,0);
  GLOBALLOCK((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,uVar1,uVar2);
  return;
}


/* FUN_1000_5043 @ 1000:5043 */

undefined2 __cdecl16far FUN_1000_5043(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 0x2040;
  uVar1 = GLOBALALLOC(unaff_CS,DAT_1030_2ac4 * 6,0);
  uVar1 = GLOBALLOCK((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,uVar1,uVar2);
  return uVar1;
}


/* FUN_1000_5074 @ 1000:5074 */

int __cdecl16far FUN_1000_5074(void)

{
  int iVar1;
  undefined2 in_DX;
  
  iVar1 = FUN_1000_5026(0x128);
  *(undefined2 *)(iVar1 + 0xc) = (char *)s_Game_driver_not_found_1030_1014 + 4;
  *(undefined2 *)(iVar1 + 10) = 0x60;
  *(undefined2 *)(iVar1 + 0x10) = (char *)s_Game_driver_not_found_1030_1014 + 4;
  *(undefined2 *)(iVar1 + 0xe) = 0x1a3;
  return iVar1;
}


/* FUN_1000_50b4 @ 1000:50b4 */

void __cdecl16far FUN_1000_50b4(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GLOBALHANDLE();
  if (iVar1 != 0) {
    iVar2 = GLOBALUNLOCK((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,iVar1,param_2);
    if (iVar2 != 0) {
      GLOBALFREE((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,iVar1);
    }
  }
  return;
}


/* FUN_1000_50e7 @ 1000:50e7 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16far FUN_1000_50e7(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  DAT_1030_2ac6 = unaff_SS;
  puVar2 = (undefined2 *)FUN_1000_5026(0x18);
  _DAT_1030_2ac8 = (undefined2 *)CONCAT22(in_DX,puVar2);
  puVar2[0xb] = 0xfeed;
  puVar1 = _DAT_1030_2ac8;
  if (*(int *)0x1a == -0x113) {
    DAT_1030_2ac8[1] = unaff_SS;
    *puVar1 = 0x10;
    uVar4 = (undefined2)((ulong)_DAT_1030_2ac8 >> 0x10);
    puVar2 = (undefined2 *)_DAT_1030_2ac8;
    puVar2[5] = unaff_SS;
    puVar2[4] = 0x16;
    uVar4 = (undefined2)((ulong)_DAT_1030_2ac8 >> 0x10);
    puVar2 = (undefined2 *)_DAT_1030_2ac8;
    puVar2[3] = unaff_SS;
    puVar2[2] = 0x14;
  }
  else {
    puVar2 = DAT_1030_2ac8 + 6;
    DAT_1030_2ac8[1] = _DAT_1030_2aca;
    *puVar1 = puVar2;
    uVar4 = _DAT_1030_2aca;
    puVar2 = DAT_1030_2ac8;
    puVar3 = DAT_1030_2ac8 + 8;
    DAT_1030_2ac8[3] = _DAT_1030_2aca;
    puVar2[2] = puVar3;
    uVar4 = _DAT_1030_2aca;
    puVar2 = DAT_1030_2ac8;
    puVar3 = DAT_1030_2ac8 + 9;
    DAT_1030_2ac8[5] = _DAT_1030_2aca;
    puVar2[4] = puVar3;
    uVar5 = (undefined2)((ulong)_DAT_1030_2ac8 >> 0x10);
    puVar2 = (undefined2 *)_DAT_1030_2ac8;
    puVar2[7] = 0;
    puVar2[6] = 0;
    ((undefined2 *)_DAT_1030_2ac8)[8] = 0xffff;
    uVar5 = FUN_1000_5074();
    uVar6 = (undefined2)((ulong)_DAT_1030_2ac8 >> 0x10);
    puVar2 = (undefined2 *)_DAT_1030_2ac8;
    puVar2[10] = uVar4;
    puVar2[9] = uVar5;
  }
  puVar2 = DAT_1030_2ac8;
  return puVar2;
}


/* FUN_1000_51ae @ 1000:51ae */

int __cdecl16far FUN_1000_51ae(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_1030_c342;
  uVar1 = DAT_1030_c340;
  iVar3 = DAT_1030_2ac4;
  DAT_1030_2ac4 = DAT_1030_2ac4 + param_1;
  DAT_1030_c340 = FUN_1000_5043();
  if (DAT_1030_c340 == 0 && DAT_1030_c342 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_1000_03e8(DAT_1030_c340,DAT_1030_c342,uVar1,iVar2,iVar3 * 6);
    FUN_1000_50b4(uVar1,iVar2);
    iVar3 = DAT_1030_c340 + iVar3 * 6;
  }
  return iVar3;
}


/* FUN_1000_522b @ 1000:522b */

undefined2 __cdecl16far FUN_1000_522b(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (int *)0x0;
  local_6 = (int *)CONCAT22(DAT_1030_c342,DAT_1030_c340);
  while( true ) {
    if (DAT_1030_c340 + DAT_1030_2ac4 * 3 <= (int *)local_6) break;
    if (*local_6 == param_1) goto LAB_1000_531d;
    if (((int *)local_a == (int *)0x0 && local_a._2_2_ == 0) && (*local_6 == 0)) {
      local_a = local_6;
    }
    local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 3);
  }
  if ((int *)local_a == (int *)0x0 && local_a._2_2_ == 0) {
    local_6 = (int *)CONCAT22(DAT_1030_c342,DAT_1030_c340);
    while( true ) {
      piVar2 = DAT_1030_c340 + DAT_1030_2ac4 * 3;
      if (piVar2 <= (int *)local_6) break;
      if (*local_6 == param_1) {
        if (((((int *)local_6)[2] & 0x800U) != 0) ||
           (*(int *)(((int *)local_6)[1] + 0x16) != -0x113)) goto LAB_1000_5314;
      }
      local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 3);
    }
    piVar1 = (int *)FUN_1000_51ae(10);
    local_6 = (int *)CONCAT22(piVar2,piVar1);
    if (piVar1 == (int *)0x0 && piVar2 == (int *)0x0) {
      return 0;
    }
LAB_1000_5314:
    *local_6 = param_1;
LAB_1000_531d:
    local_a._2_2_ = (int)((ulong)local_6 >> 0x10);
    local_a._0_2_ = (int *)local_6;
  }
  else {
    *local_a = param_1;
  }
  ((int *)local_a)[2] = param_3;
  ((int *)local_a)[1] = param_2;
  return 1;
}


/* FUN_1000_533a @ 1000:533a */

int __cdecl16far FUN_1000_533a(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  uint uVar4;
  int *piVar5;
  undefined2 unaff_SS;
  undefined4 local_e;
  
  uVar1 = FUN_1000_0113();
  *(undefined2 *)&DAT_1030_2ac6 = unaff_SS;
  if (*(int *)&DAT_1030_c340 == 0 && *(int *)&DAT_1030_c342 == 0) {
    uVar2 = FUN_1000_5043();
    *(undefined2 *)&DAT_1030_c342 = in_DX;
    *(undefined2 *)&DAT_1030_c340 = uVar2;
  }
  local_e = (int *)CONCAT22(*(undefined2 *)&DAT_1030_c342,(int *)*(undefined2 *)&DAT_1030_c340);
  while( true ) {
    piVar5 = (int *)(*(int *)&DAT_1030_c340 + *(int *)&DAT_1030_2ac4 * 6);
    if (piVar5 <= (int *)local_e) {
      iVar3 = FUN_1000_50e7();
      *(undefined2 *)&DAT_1030_2aca = piVar5;
      *(int *)&DAT_1030_2ac8 = iVar3;
      FUN_1000_522b(param_1,iVar3,piVar5);
      return iVar3;
    }
    if (*local_e == param_1) break;
    local_e = (int *)CONCAT22(local_e._2_2_,(int *)local_e + 3);
  }
  uVar4 = ((int *)local_e)[2];
  iVar3 = ((int *)local_e)[1];
  if (((uVar4 & 0x800) == 0) && (*(int *)(iVar3 + 0x16) == -0x113)) {
    *(uint *)&DAT_1030_2aca = uVar4;
    *(int *)&DAT_1030_2ac8 = iVar3;
    return iVar3;
  }
  iVar3 = FUN_1000_50e7();
  *(uint *)&DAT_1030_2aca = uVar4;
  *(int *)&DAT_1030_2ac8 = iVar3;
  ((int *)local_e)[2] = uVar4;
  ((int *)local_e)[1] = iVar3;
  return iVar3;
}


/* FUN_1000_548a @ 1000:548a */

int __cdecl16far FUN_1000_548a(char *param_1)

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


/* FUN_1000_54ae @ 1000:54ae */

void __cdecl16far FUN_1000_54ae(undefined2 param_1)

{
  FUN_1000_468a(param_1,0,DAT_1030_0045);
  return;
}


/* FUN_1000_550d @ 1000:550d */

void __cdecl16far FUN_1000_550d(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_474b(param_1,param_2,DAT_1030_0045);
  return;
}


/* FUN_1000_552a @ 1000:552a */

void __cdecl16far FUN_1000_552a(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_468a(param_1,param_2,DAT_1030_0045);
  return;
}


/* FUN_1000_556a @ 1000:556a */

void __cdecl16far FUN_1000_556a(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_474b(param_1,param_2,DAT_1030_0045);
  return;
}


/* FUN_1000_55aa @ 1000:55aa */

undefined2 __cdecl16far FUN_1000_55aa(void)

{
  longdouble in_ST0;
  undefined2 local_c;
  
  local_c = (undefined2)(sqword)ROUND(in_ST0);
  return local_c;
}


/* FUN_1008_0000 @ 1008:0000 */

void __cdecl16far FUN_1008_0000(void)

{
                    /* Segment:    2
                       Offset:     00007400
                       Length:     be94
                       Min Alloc:  be94
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  GETFREESPACE();
  return;
}


/* FUN_1008_0010 @ 1008:0010 */

void __cdecl16far FUN_1008_0010(void)

{
  GETFREESPACE();
  return;
}


/* FUN_1008_0020 @ 1008:0020 */

void __cdecl16far FUN_1008_0020(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  for (iVar2 = 0; uVar3 = (undefined2)((ulong)param_1 >> 0x10), iVar1 = (int)param_1,
      *(char *)(iVar1 + iVar2) != '\0'; iVar2 = iVar2 + 1) {
    FUN_1000_01a7((int)*(char *)(iVar1 + iVar2));
    if (*(char *)(iVar1 + iVar2) == '\n') {
      FUN_1000_01a7(0xd);
    }
  }
  return;
}


/* FUN_1008_005f @ 1008:005f */

void __cdecl16far FUN_1008_005f(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  
  FUN_1000_26ca(0x394,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_3,param_1,param_2,
                unaff_BP + 1);
  FUN_1000_0279(0x1000,3);
  return;
}


/* FUN_1008_0083 @ 1008:0083 */

void __cdecl16far FUN_1008_0083(uint param_1)

{
  int iVar1;
  
  if (param_1 < 64000) {
    iVar1 = param_1 + DAT_1030_0126;
  }
  else {
    iVar1 = -1;
  }
  FUN_1000_54ae(iVar1);
  return;
}


/* FUN_1008_00a7 @ 1008:00a7 */

void __cdecl16far FUN_1008_00a7(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int unaff_BP;
  bool bVar3;
  
  if ((param_2 == 0) && (param_1 < 64000)) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  if ((param_2 == 0) && (param_1 != 0xffff)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  if ((bool)(bVar2 & bVar1)) {
    param_2 = 0;
    param_1 = -1;
  }
  else {
    bVar3 = CARRY2(param_1,DAT_1030_0128);
    param_1 = param_1 + DAT_1030_0128;
    param_2 = param_2 + DAT_1030_012a + (uint)bVar3;
  }
  FUN_1000_552a(param_1,param_2,unaff_BP + 1);
  return;
}


/* FUN_1008_0108 @ 1008:0108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_0108(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  byte local_4;
  byte local_3;
  
  FUN_1000_2cc2(DAT_1030_424a,_DAT_1030_424c,param_1,param_2,&param_3);
  iVar3 = FUN_1000_548a(DAT_1030_424a,_DAT_1030_424c);
  local_3 = FUN_1000_01e4();
  local_4 = FUN_1000_01f1();
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    cVar1 = *(char *)((int)_DAT_1030_424a + iVar4);
    if (cVar1 == '\b') {
      local_3 = local_3 - 1;
    }
    else if (cVar1 == '\n') {
      local_4 = local_4 + 1;
    }
    else if (cVar1 == '\r') {
      local_3 = 1;
    }
    else {
      pcVar2 = (code *)swi(0x10);
      (*pcVar2)();
      local_3 = local_3 + 1;
      if (0x50 < local_3) {
        local_3 = 1;
        FUN_1000_01cc(1,local_4 + 1);
        local_4 = local_4 + 1;
      }
    }
    FUN_1000_01cc(local_3,local_4);
  }
  return iVar3;
}


/* FUN_1008_01f7 @ 1008:01f7 */

void __cdecl16far FUN_1008_01f7(byte param_1)

{
  DAT_1030_424e = DAT_1030_424e & 0xf0 | param_1 & 0xf;
  return;
}


/* FUN_1008_020c @ 1008:020c */

void __cdecl16far FUN_1008_020c(byte param_1)

{
  DAT_1030_424e = DAT_1030_424e & 0x8f | (param_1 & 7) << 4;
  return;
}


/* FUN_1008_0224 @ 1008:0224 */

void __cdecl16far FUN_1008_0224(void)

{
  code *pcVar1;
  int unaff_BP;
  
  FUN_1000_01cc(1,1,unaff_BP + 1);
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


/* FUN_1008_02ff @ 1008:02ff */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_02ff(void)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 local_e;
  int local_6;
  int local_4;
  
  local_4 = 0;
  DAT_1030_0124 = 0;
  DAT_1030_424e = 7;
  iVar5 = GETVERSION();
  if (iVar5 != 0xa03) {
    FUN_1008_0020(0x3b5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_0279((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,0);
  }
  for (iVar5 = 0; iVar5 < 900; iVar5 = iVar5 + 1) {
    ((undefined2 *)&DAT_1030_2d32)[iVar5] = 0;
    ((undefined2 *)&DAT_1030_343c)[iVar5 * 2] = 0;
    ((undefined2 *)&DAT_1030_343a)[iVar5 * 2] = 0;
  }
  iVar5 = FUN_1000_01f1();
  if (iVar5 < 3) {
    uVar6 = FUN_1000_01e4(3);
    FUN_1000_01cc(uVar6);
  }
  iVar5 = FUN_1000_01f1();
  FUN_1000_01cc(0x27,iVar5 + -2);
  DAT_1030_0120 = 0;
  pcVar2 = (code *)swi(0x10);
  cVar3 = (*pcVar2)();
  if (cVar3 == 'n') {
    uVar4 = Ordinal_100(0x1000);
    uVar7 = Ordinal_100((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,uVar4);
    FUN_1000_26ca(0x3df,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar7 >> 8);
    FUN_1000_0315(600);
  }
  else {
    FUN_1000_26ca(0x3eb,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  pcVar9 = (char *)s_ADVEN__E2_02d____s_1030_102a + 0xe;
  DAT_1030_2cdc = (char *)GETDOSENVIRONMENT(0x1000);
  while (*DAT_1030_2cdc != '\0') {
    pcVar9 = (char *)DAT_1030_2cdc;
    *(undefined2 *)(local_4 * 4 + 0x2ce2) = DAT_1030_2cdc._2_2_;
    *(undefined2 *)(local_4 * 4 + 0x2ce0) = pcVar9;
    pcVar9 = (char *)0x1000;
    iVar5 = FUN_1000_548a((char *)DAT_1030_2cdc,DAT_1030_2cdc._2_2_);
    local_4 = local_4 + 1;
    DAT_1030_2cdc = (char *)CONCAT22(DAT_1030_2cdc._2_2_,(char *)DAT_1030_2cdc + iVar5 + 1);
  }
  *(undefined2 *)(local_4 * 4 + 0x2ce2) = 0;
  *(undefined2 *)(local_4 * 4 + 0x2ce0) = 0;
  pcVar2 = (code *)swi(0x10);
  cVar3 = (*pcVar2)();
  if (cVar3 == '\a') {
    iVar5 = LOCKSEGMENT(pcVar9,0x60);
    if (iVar5 == 0) {
      FUN_1008_005f(0x3ee,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1a9);
    }
    DAT_1030_2bfe = 0x60;
  }
  else {
    iVar5 = LOCKSEGMENT(pcVar9,100);
    if (iVar5 == 0) {
      FUN_1008_005f(0x40a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1a8);
    }
    DAT_1030_2bfe = 100;
  }
  DAT_1030_2bfc = 0;
  iVar5 = LOCKSEGMENT((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,0x58);
  if (iVar5 == 0) {
    FUN_1008_005f(0x427,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1a4);
  }
  iVar5 = LOCKSEGMENT((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,0x6c);
  if (iVar5 == 0) {
    FUN_1008_005f(0x442,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1a5);
  }
  iVar5 = LOCKSEGMENT((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,0x68);
  if (iVar5 == 0) {
    FUN_1008_005f(0x45b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1a6);
  }
  DAT_1030_2c02 = 0x58;
  DAT_1030_2c00 = 0;
  DAT_1030_2bfa = 0x6c;
  DAT_1030_2bf8 = 0xfa6e;
  DAT_1030_2c06 = 0x68;
  DAT_1030_2c04 = 0;
  DAT_1030_2c08 = &DAT_0068_046c;
  DAT_1030_2cd4 = (uint)DAT_0068_046c;
  DAT_1030_2cd6 = 0;
  DAT_1030_2c0e = DAT_1030_0038;
  DAT_1030_2c0c = DAT_1030_003e;
  local_e = (byte *)CONCAT22(DAT_1030_0038,DAT_1030_003e);
  DAT_1030_2cb0 = 1;
  for (local_6 = 0; local_6 < 0x14; local_6 = local_6 + 1) {
    *(undefined2 *)((int)(undefined4 *)&DAT_1030_2c60 + local_6 * 4 + 2) =
         (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    *(undefined1 **)((undefined4 *)&DAT_1030_2c60 + local_6) = (undefined1 *)&DAT_1030_2cb4;
  }
  DAT_1030_2cb4 = 0;
  DAT_1030_2cb5 = 0;
  DAT_1030_2c12 = 0;
  DAT_1030_2c10 = 0;
  DAT_1030_2cda = 0;
  DAT_1030_2cd8 = 0;
  uVar7 = (uint)*local_e;
  DAT_1030_2c0c = DAT_1030_2c0c + 1;
  while( true ) {
    uVar6 = (undefined2)((ulong)local_e >> 0x10);
    if (((byte *)local_e)[1] != 0x20) break;
    local_e = (byte *)CONCAT22(uVar6,(byte *)local_e + 1);
  }
  while (iVar5 = DAT_1030_2cb0, uVar8 = (uint)(uVar7 == 0 || 0x78 < uVar7), uVar8 == 0) {
    uVar8 = 0;
    if ((((-1 < (int)-(uint)((byte *)local_e < DAT_1030_2c0c)) &&
         ((0 < (int)-(uint)((byte *)local_e < DAT_1030_2c0c) ||
          (uVar7 < (uint)((int)(byte *)local_e - (int)DAT_1030_2c0c))))) || (uVar7 == 0xd)) ||
       ((DAT_1030_2c0c <= (byte *)local_e && ((0x7e < *local_e || (*local_e == 0xd)))))) break;
    pbVar1 = (byte *)local_e + 1;
    local_e = (byte *)CONCAT22(local_e._2_2_,pbVar1);
    ((undefined2 *)&DAT_1030_2c12)[DAT_1030_2cb0 * 2] = local_e._2_2_;
    ((undefined2 *)&DAT_1030_2c10)[iVar5 * 2] = pbVar1;
    while (uVar8 = (uint)((*local_e != 0x20 && *local_e != 0) && *local_e < 0x7f),
          *local_e != 0xd && ((*local_e != 0x20 && *local_e != 0) && *local_e < 0x7f)) {
      local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    }
    if (*local_e != 0x20) {
      *local_e = 0;
      DAT_1030_2cb0 = DAT_1030_2cb0 + 1;
      break;
    }
    *local_e = 0;
    while( true ) {
      if (*local_e != 0x20 && *local_e != 0) break;
      local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    }
    local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + -1);
    DAT_1030_2cb0 = DAT_1030_2cb0 + 1;
  }
  DAT_1030_2cb2 = DAT_1030_2cb0;
  iVar5 = 0;
  do {
    if (DAT_1030_2cb2 <= iVar5) {
LAB_1008_0730:
      DAT_1030_424a = FUN_1008_0083(2000);
      _DAT_1030_424c = uVar8;
      FUN_1008_4af8();
      DAT_1030_2cd2 = 0;
      return;
    }
    uVar8 = ((undefined2 *)&DAT_1030_2c12)[iVar5 * 2];
    uVar6 = ((undefined2 *)&DAT_1030_2c10)[iVar5 * 2];
    *(uint *)((int)(undefined4 *)&DAT_1030_2c60 + iVar5 * 4 + 2) = uVar8;
    *(undefined2 *)((undefined4 *)&DAT_1030_2c60 + iVar5) = uVar6;
    if ((*(int *)((undefined4 *)&DAT_1030_2c60 + iVar5) != 0 ||
         *(int *)((int)(undefined4 *)&DAT_1030_2c60 + iVar5 * 4 + 2) != 0) &&
       (bVar10 = *(char *)((undefined4 *)&DAT_1030_2c60)[iVar5] == '\0', uVar8 = (uint)bVar10,
       DAT_1030_2cb2 + -1 == iVar5 && bVar10)) {
      DAT_1030_2cb2 = DAT_1030_2cb2 + -1;
      DAT_1030_2cb0 = DAT_1030_2cb0 + -1;
      goto LAB_1008_0730;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


/* FUN_1008_07e7 @ 1008:07e7 */

void __cdecl16far FUN_1008_07e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


/* FUN_1008_0889 @ 1008:0889 */

undefined2 __cdecl16far FUN_1008_0889(void)

{
  int unaff_BP;
  
  FUN_1008_005f(0x4a6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x259,unaff_BP + 1);
  return 0xffff;
}


/* FUN_1008_091b @ 1008:091b */

undefined2 __cdecl16far FUN_1008_091b(void)

{
  int unaff_BP;
  
  FUN_1008_005f(0x51e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x25c,unaff_BP + 1);
  return 0xffff;
}


/* FUN_1008_0943 @ 1008:0943 */

void __cdecl16far FUN_1008_0943(void)

{
  return;
}


/* FUN_1008_094a @ 1008:094a */

undefined2 __cdecl16far FUN_1008_094a(void)

{
  return 0;
}


/* FUN_1008_0957 @ 1008:0957 */

void __cdecl16far FUN_1008_0957(void)

{
  return;
}


/* FUN_1008_0977 @ 1008:0977 */

void __cdecl16far FUN_1008_0977(void)

{
  return;
}


/* FUN_1008_098a @ 1008:098a */

void __cdecl16far FUN_1008_098a(void)

{
  return;
}


/* FUN_1008_0991 @ 1008:0991 */

void __cdecl16far FUN_1008_0991(void)

{
  return;
}


/* FUN_1008_0998 @ 1008:0998 */

void __cdecl16far FUN_1008_0998(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  DAT_1030_c35e = DAT_1030_2c02;
  DAT_1030_c35c = DAT_1030_2c00;
  return;
}


/* FUN_1008_09b2 @ 1008:09b2 */

void __cdecl16far FUN_1008_09b2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


/* FUN_1008_09d7 @ 1008:09d7 */

void __cdecl16far FUN_1008_09d7(void)

{
  DAT_1030_c35e = DAT_1030_2c02;
  DAT_1030_c35c = DAT_1030_2c00;
  return;
}


/* FUN_1008_09ec @ 1008:09ec */

void __cdecl16far FUN_1008_09ec(int param_1,int param_2)

{
  if (param_1 == 0 && param_2 == 0) {
    DAT_1030_c35c = DAT_1030_2c00;
    param_2 = DAT_1030_2c02;
  }
  else {
    DAT_1030_c35c = param_1 + 4;
  }
  DAT_1030_c35e = param_2;
  return;
}


/* FUN_1008_0a14 @ 1008:0a14 */

void __cdecl16far
FUN_1008_0a14(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,int param_9,int param_10)

{
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_6 = param_6;
  local_a = param_10;
  if (param_5 == 0 && param_6 == 0) {
    local_6 = DAT_1030_2c02;
    local_8 = DAT_1030_2c00;
  }
  else {
    local_8 = param_5 + 4;
  }
  if (param_9 == 0 && param_10 == 0) {
    local_a = DAT_1030_2c02;
    local_c = DAT_1030_2c00;
  }
  else {
    local_c = param_9 + 4;
  }
  local_8 = local_8 + param_1 + param_2 * 0x140;
  local_c = local_c + param_7 + param_8 * 0x140;
  for (; param_2 < param_4; param_2 = param_2 + 1) {
    FUN_1000_04d2(local_c,local_a,local_8,local_6,param_3 - param_1);
    local_c = local_c + 0x140;
    local_8 = local_8 + 0x140;
  }
  return;
}


/* FUN_1008_0ad6 @ 1008:0ad6 */

int __cdecl16far FUN_1008_0ad6(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_1030_012c;
  if (DAT_1030_012c == 0) {
    cVar1 = FUN_1000_01be();
    iVar2 = (int)cVar1;
  }
  else {
    DAT_1030_012c = 0;
  }
  return iVar2;
}


/* FUN_1008_0de2 @ 1008:0de2 */

uint __cdecl16far FUN_1008_0de2(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  int local_8;
  char local_5;
  
  iVar2 = 0;
  while( true ) {
    if ((param_2 <= iVar2) ||
       (local_5 = FUN_1000_31be((int)param_3,param_3._2_2_),
       (*(byte *)((int)param_3 + 2) & 0x10) != 0)) break;
    if (local_5 == -0x80) {
      local_5 = '\0';
    }
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (local_5 < '\0') {
      uVar1 = FUN_1000_31be((int)param_3,param_3._2_2_);
      local_8 = 1 - local_5;
      while (local_8 != 0) {
        if (iVar2 == param_2) {
          return 0xffff;
        }
        *(undefined1 *)((int)param_1 + iVar2) = uVar1;
        iVar2 = iVar2 + 1;
        local_8 = local_8 + -1;
      }
    }
    else {
      local_8 = local_5 + 1;
      while (local_8 != 0) {
        if (iVar2 == param_2) {
          return 0xffff;
        }
        uVar1 = FUN_1000_31be((int)param_3,param_3._2_2_);
        *(undefined1 *)((int)param_1 + iVar2) = uVar1;
        iVar2 = iVar2 + 1;
        local_8 = local_8 + -1;
      }
    }
    FUN_1010_005b(0);
  }
  return *(uint *)((int)param_3 + 2) & 0x10;
}


/* FUN_1008_0ebd @ 1008:0ebd */

undefined2 __cdecl16far
FUN_1008_0ebd(undefined2 param_1,char *param_2,undefined1 *param_3,undefined4 param_4,int param_5,
             int param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int in_DX;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int local_e;
  int local_6;
  int local_4;
  
  local_6 = FUN_1008_2475(param_1,param_2);
  if ((in_DX < 0) || ((in_DX < 1 && (local_6 == 0)))) {
    uVar12 = 0x547;
  }
  else {
    uVar12 = 0x544;
    param_2 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    param_1 = 0x1ca;
  }
  iVar7 = in_DX;
  iVar5 = FUN_1000_20bc(param_1,param_2,uVar12,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  iVar8 = iVar7;
  if (iVar5 == 0 && iVar7 == 0) {
    FUN_1008_07e7(3);
    FUN_1000_26ca(0x54a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_4a2d(0);
  }
  local_4 = in_DX;
  if ((in_DX < 1) && (in_DX < 0)) {
    local_4 = 0;
    local_6 = 0;
  }
  if ((-1 < param_6) && ((0 < param_6 || (param_5 != 0)))) {
    local_4 = param_6;
    local_6 = param_5;
    iVar8 = param_6;
  }
  FUN_1000_23ad(iVar5,iVar7,local_6,local_4,0);
  local_e = 0;
  while( true ) {
    puVar3 = param_3;
    puVar2 = (undefined1 *)param_3;
    if (3 < local_e) break;
    uVar4 = FUN_1000_31be(iVar5,iVar7);
    *param_3 = uVar4;
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    local_e = local_e + 1;
  }
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + -4);
  uVar4 = *param_3;
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar2 + -3);
  iVar11 = CONCAT11(*param_3,uVar4);
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar2 + -2);
  uVar4 = *param_3;
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar2 + -1);
  uVar1 = *param_3;
  iVar6 = FUN_1008_0083(iVar11 + 1);
  param_3 = puVar3;
  for (iVar10 = 0; iVar10 < CONCAT11(uVar1,uVar4); iVar10 = iVar10 + 1) {
    FUN_1008_0de2(iVar6,iVar8,iVar11,iVar5,iVar7);
    for (iVar9 = 0; iVar9 < iVar11; iVar9 = iVar9 + 1) {
      *param_3 = *(undefined1 *)(iVar6 + iVar9);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    }
  }
  for (iVar10 = 0; iVar10 < 0x100; iVar10 = iVar10 + 1) {
    uVar4 = FUN_1000_31be(iVar5,iVar7);
    uVar12 = (undefined2)((ulong)param_4 >> 0x10);
    iVar11 = (int)param_4;
    *(undefined1 *)(iVar11 + iVar10 * 3) = uVar4;
    uVar4 = FUN_1000_31be(iVar5,iVar7);
    *(undefined1 *)(iVar11 + iVar10 * 3 + 1) = uVar4;
    uVar4 = FUN_1000_31be(iVar5,iVar7);
    *(undefined1 *)(iVar11 + iVar10 * 3 + 2) = uVar4;
  }
  uVar12 = FUN_1000_2432(iVar5,iVar7);
  FUN_1000_1bca(iVar5,iVar7);
  FUN_1000_550d(iVar6,iVar8);
  return uVar12;
}


/* FUN_1008_128c @ 1008:128c */

void __cdecl16far FUN_1008_128c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  for (iVar1 = 0; uVar2 = (undefined2)((ulong)param_1 >> 0x10),
      *(char *)((int)param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
    FUN_1000_270c((int)*(char *)((int)param_1 + iVar1),param_2,param_3);
  }
  FUN_1000_270c(0,param_2,param_3);
  return;
}


/* FUN_1008_12cd @ 1008:12cd */

void __cdecl16far FUN_1008_12cd(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    uVar1 = FUN_1000_31be((int)param_2,param_2._2_2_);
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    *(undefined1 *)((int)param_1 + iVar2) = uVar1;
    if ((*(byte *)((int)param_2 + 2) & 0x20) != 0) {
      return;
    }
  } while (*(char *)((int)param_1 + iVar2) != '\0');
  return;
}


/* FUN_1008_1307 @ 1008:1307 */

void __cdecl16far FUN_1008_1307(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 *puVar3;
  int unaff_BP;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = unaff_BP + 1;
  for (DAT_1030_4262 = 0; uVar2 = DAT_1030_4252, DAT_1030_4262 < 4;
      DAT_1030_4262 = DAT_1030_4262 + 1) {
    uVar2 = FUN_1020_1650(0,0,0x13f,199,iVar4);
    iVar1 = DAT_1030_4262;
    ((undefined2 *)&DAT_1030_4254)[DAT_1030_4262 * 2] = in_DX;
    ((undefined2 *)&DAT_1030_4252)[iVar1 * 2] = uVar2;
    if (((undefined2 *)&DAT_1030_4252)[DAT_1030_4262 * 2] == 0 &&
        ((undefined2 *)&DAT_1030_4254)[DAT_1030_4262 * 2] == 0) {
      FUN_1008_9597(0x58d,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  puVar3[3] = DAT_1030_4254;
  puVar3[2] = uVar2;
  uVar2 = DAT_1030_4256;
  puVar3[5] = DAT_1030_4258;
  puVar3[4] = uVar2;
  uVar2 = DAT_1030_425a;
  puVar3[7] = DAT_1030_425c;
  puVar3[6] = uVar2;
  uVar2 = DAT_1030_425e;
  puVar3[1] = DAT_1030_4260;
  *param_1 = uVar2;
  return;
}


/* FUN_1008_13a6 @ 1008:13a6 */

void __cdecl16far FUN_1008_13a6(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  for (iVar3 = 0; uVar4 = (undefined2)((ulong)param_1 >> 0x10), iVar2 = (int)param_1,
      iVar3 < *(int *)(iVar2 + 0x7ba); iVar3 = iVar3 + 1) {
    iVar1 = iVar2 + iVar3 * 4;
    if (*(int *)(iVar1 + 0x835) != 0 || *(int *)(iVar1 + 0x837) != 0) {
      iVar2 = iVar2 + iVar3 * 4;
      FUN_1000_550d(*(undefined2 *)(iVar2 + 0x835),*(undefined2 *)(iVar2 + 0x837));
    }
  }
  return;
}


/* FUN_1008_13f0 @ 1008:13f0 */

void __cdecl16far FUN_1008_13f0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 4; iVar1 = iVar1 + 1) {
    FUN_1020_14ac(((undefined2 *)&DAT_1030_4252)[iVar1 * 2],
                  ((undefined2 *)&DAT_1030_4254)[iVar1 * 2]);
  }
  FUN_1008_13a6(param_1,param_2);
  return;
}


/* FUN_1008_1730 @ 1008:1730 */

void __cdecl16far FUN_1008_1730(undefined2 param_1,char *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  char *pcVar3;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  char local_13e [300];
  undefined2 local_12;
  char *local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_13a6((undefined2 *)param_3,param_3._2_2_);
  local_a = FUN_1008_2475(param_1,param_2);
  if ((in_DX < 0) || ((in_DX < 1 && (local_a == 0)))) {
    uVar5 = 0x5b3;
    uVar2 = param_1;
    pcVar3 = param_2;
  }
  else {
    uVar5 = 0x5b0;
    uVar2 = 0x1ca;
    pcVar3 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  }
  local_8 = in_DX;
  local_6 = FUN_1000_20bc(uVar2,pcVar3,uVar5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if ((local_8 < 1) && (local_8 < 0)) {
    local_8 = 0;
    local_a = 0;
  }
  local_4 = in_DX;
  if (local_6 == 0 && in_DX == 0) {
    FUN_1008_9597(0x5b6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  FUN_1000_23ad(local_6,local_4,local_a,local_8,0);
  FUN_1000_2286(&local_c);
  pcVar3 = (char *)(uint)(local_c < 2 || 4 < local_c);
  if (pcVar3 != (char *)0x0) {
    FUN_1008_9597(0x5d0,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  *(int *)((int)(undefined2 *)param_3 + 0x925) = local_c;
  FUN_1000_2286((undefined2 *)param_3 + 0x188,param_3._2_2_,2,1,local_6,local_4);
  local_e = 0x7d;
  FUN_1000_2286((undefined2 *)param_3 + 0x189,param_3._2_2_,2,((undefined2 *)param_3)[0x188],local_6
                ,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x198,param_3._2_2_,2,local_e,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x218,param_3._2_2_,2,local_e,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x298,param_3._2_2_,2,local_e,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x318,param_3._2_2_,2,local_e,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x398,param_3._2_2_,1,local_e,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3da,param_3._2_2_,2,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3db,param_3._2_2_,2,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3d8,param_3._2_2_,2,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3d9,param_3._2_2_,2,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3dc,param_3._2_2_,2,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3de,param_3._2_2_,10,((undefined2 *)param_3)[0x3dc],
                local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x410,param_3._2_2_,0xb,1,local_6,local_4);
  FUN_1000_2286((int)(undefined2 *)param_3 + 0x82b,param_3._2_2_,10,1,local_6,local_4);
  FUN_1000_2286((undefined2 *)param_3 + 0x3dd,param_3._2_2_,2,1,local_6,local_4);
  if (local_c < 3) {
    FUN_1000_0520((int)(undefined2 *)param_3 + 0x8d5,param_3._2_2_,0,0x50);
  }
  else {
    FUN_1000_2286((int)(undefined2 *)param_3 + 0x8d5,param_3._2_2_,2,((undefined2 *)param_3)[0x3dd],
                  local_6,local_4);
  }
  for (iVar4 = 0; iVar4 < (int)((undefined2 *)param_3)[0x3dd]; iVar4 = iVar4 + 1) {
    FUN_1008_12cd(local_13e);
    iVar1 = FUN_1000_548a(local_13e);
    uVar2 = FUN_1008_0083(iVar1 + 2);
    *(uint *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x837) = (uint)pcVar3;
    *(undefined2 *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x835) = uVar2;
    FUN_1000_0638(*(undefined2 *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x835),
                  *(undefined2 *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x837),local_13e);
    iVar1 = FUN_1000_548a(local_13e);
    pcVar3 = local_13e;
    if (pcVar3[iVar1 + -1] == -0x38) {
      iVar1 = FUN_1000_548a(local_13e);
      pcVar3 = (char *)*(uint *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x837);
      *(undefined1 *)(iVar1 + -1 + *(int *)((int)(undefined2 *)param_3 + iVar4 * 4 + 0x835)) = 0;
      *(byte *)((undefined2 *)param_3 + iVar4 + 0x46b) =
           *(byte *)((undefined2 *)param_3 + iVar4 + 0x46b) | 1;
    }
  }
  if (3 < local_c) {
    FUN_1010_1e17(local_6,local_4);
    FUN_1010_1ebb(local_6,local_4,(undefined2 *)param_3,param_3._2_2_);
  }
  uVar2 = FUN_1000_2432(local_6,local_4);
  local_12 = FUN_1008_0ebd(param_1,param_2,*param_3,((undefined2 *)param_3)[1],
                           (undefined2 *)param_3 + 8,param_3._2_2_,uVar2,pcVar3);
  local_10 = pcVar3;
  local_12 = FUN_1008_0ebd(param_1,param_2,((undefined2 *)param_3)[2],((undefined2 *)param_3)[3],
                           (undefined2 *)param_3 + 8,param_3._2_2_,local_12,pcVar3);
  local_10 = pcVar3;
  local_12 = FUN_1008_0ebd(param_1,param_2,((undefined2 *)param_3)[4],((undefined2 *)param_3)[5],
                           (undefined2 *)param_3 + 8,param_3._2_2_,local_12,pcVar3);
  local_10 = pcVar3;
  local_12 = FUN_1008_0ebd(param_1,param_2,((undefined2 *)param_3)[6],((undefined2 *)param_3)[7],
                           (undefined2 *)param_3 + 8,param_3._2_2_,local_12,pcVar3);
  for (iVar4 = 0; iVar4 < 0xb; iVar4 = iVar4 + 1) {
    *(char *)((int)(undefined2 *)param_3 + iVar4 + 0x820) =
         *(char *)((int)(undefined2 *)param_3 + iVar4 + 0x820) + '<';
  }
  local_10 = pcVar3;
  FUN_1000_1bca(local_6,local_4);
  return;
}


/* FUN_1008_1c1a @ 1008:1c1a */

void __cdecl16far FUN_1008_1c1a(int param_1)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_22 [16];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_487a(0x182,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_22,unaff_SS);
  FUN_1000_26ca(0x689,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1 + 0x32,
                local_22[param_1 * 2],local_22[param_1 * 2 + 1]);
  FUN_1000_4a2d(10);
  return;
}


/* FUN_1008_1c63 @ 1008:1c63 */

undefined2 __cdecl16far FUN_1008_1c63(void)

{
  undefined2 uVar1;
  
  if ((DAT_1030_426a < DAT_1030_4266) ||
     ((DAT_1030_426a <= DAT_1030_4266 && (DAT_1030_4268 <= DAT_1030_4264)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1008_1c88 @ 1008:1c88 */

void __cdecl16far FUN_1008_1c88(undefined2 param_1,undefined2 param_2)

{
  int unaff_BP;
  bool bVar1;
  
  bVar1 = 0xfffe < DAT_1030_4268;
  DAT_1030_4268 = DAT_1030_4268 + 1;
  DAT_1030_426a = DAT_1030_426a + (uint)bVar1;
  FUN_1000_31be(param_1,param_2,unaff_BP + 1);
  return;
}


/* FUN_1008_1ca9 @ 1008:1ca9 */

int __cdecl16far
FUN_1008_1ca9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  int iVar9;
  bool bVar10;
  undefined4 local_e;
  undefined1 local_a;
  
  DAT_1030_426a = 0;
  DAT_1030_4268 = 0;
  iVar2 = FUN_1000_20bc(0x12e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x6a1,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  iVar5 = in_DX;
  if (iVar2 == 0 && in_DX == 0) {
    FUN_1008_1c1a(3);
  }
  FUN_1000_23ad(iVar2,in_DX,param_6,param_7,0);
  uVar3 = FUN_1000_309a((int)*(char *)(iVar2 + 4));
  DAT_1030_4264 = uVar3 - param_6;
  uVar8 = (iVar5 - param_7) - (uint)(uVar3 < param_6);
  DAT_1030_4266 = uVar8;
  FUN_1000_378a(param_1,param_2);
  puVar4 = (undefined1 *)FUN_1008_0083(0x50);
  local_e = (undefined1 *)CONCAT22(uVar8,puVar4);
  uVar3 = uVar8;
  if (puVar4 == (undefined1 *)0x0 && uVar8 == 0) {
    FUN_1008_1c1a(7);
  }
  bVar10 = true;
LAB_1008_1d81:
  do {
    iVar5 = FUN_1008_1c88(iVar2,in_DX);
    if ((iVar5 != 0x5b) || (!bVar10)) {
      uVar3 = (uint)(iVar5 == 10 || iVar5 == 0xd);
      bVar10 = uVar3 != 0;
      iVar7 = FUN_1008_1c63();
      if (iVar7 == 0) goto LAB_1008_1d81;
    }
    if (iVar5 != 0x5b) {
      if (param_5 == 1) {
        FUN_1008_1c1a(0);
      }
      FUN_1000_1bca(iVar2,in_DX);
      return 0;
    }
    iVar5 = 0;
    while( true ) {
      cVar1 = FUN_1008_1c88(iVar2,in_DX);
      puVar4[iVar5] = cVar1;
      if (cVar1 == ']') break;
      if (puVar4[iVar5] == '\r') {
        FUN_1008_1c1a(1);
      }
      iVar5 = iVar5 + 1;
    }
    puVar4[iVar5] = 0;
    FUN_1000_378a(puVar4,uVar8);
    iVar5 = FUN_1000_0664(param_1,param_2,puVar4,uVar8);
  } while (iVar5 != 0);
  for (iVar5 = 0; iVar5 < 0x3c; iVar5 = iVar5 + 1) {
    puVar4[iVar5] = 0;
  }
  iVar5 = FUN_1008_0083(0x3c);
  FUN_1000_0d70(iVar2,in_DX);
  if (iVar5 == 0 && uVar3 == 0) {
    FUN_1008_1c1a(7);
  }
LAB_1008_2020:
  do {
    iVar7 = FUN_1008_1c88(iVar2,in_DX);
    if (iVar7 == 0x5b) {
      FUN_1000_550d(puVar4,uVar8);
      FUN_1000_550d(iVar5,uVar3);
      FUN_1000_1bca(iVar2,in_DX);
      return 0;
    }
    iVar9 = 1;
    if (iVar7 == 0xd) {
LAB_1008_2013:
      FUN_1008_1c88(iVar2,in_DX);
      goto LAB_1008_2020;
    }
    if (iVar7 != 0x3b) {
      iVar6 = FUN_1008_1c63();
      if (iVar6 != 0) {
        FUN_1000_550d(iVar5,uVar3);
        FUN_1000_1bca(iVar2,in_DX);
        return 0;
      }
      local_a = (undefined1)iVar7;
      *local_e = local_a;
      while( true ) {
        cVar1 = FUN_1008_1c88(iVar2,in_DX);
        puVar4[iVar9] = cVar1;
        if (cVar1 == '=') break;
        if (puVar4[iVar9] == '\r') {
          FUN_1008_1c1a(2);
        }
        iVar7 = FUN_1008_1c63();
        if (iVar7 != 0) {
          FUN_1000_550d(iVar5,uVar3);
          FUN_1000_1bca(iVar2,in_DX);
          return 0;
        }
        iVar9 = iVar9 + 1;
      }
      puVar4[iVar9] = 0;
      while ((iVar9 = iVar9 + -1, 0 < iVar9 && (puVar4[iVar9] == ' '))) {
        puVar4[iVar9] = 0;
      }
      iVar7 = FUN_1000_0664(puVar4,uVar8,param_3,param_4);
      if (iVar7 == 0) {
        iVar7 = FUN_1008_1c88(iVar2,in_DX);
        if (iVar7 != 0x20) {
          FUN_1000_23ad(iVar2,in_DX,0xffff,0xffff,1);
          bVar10 = DAT_1030_4268 == 0;
          DAT_1030_4268 = DAT_1030_4268 + -1;
          DAT_1030_426a = DAT_1030_426a - (uint)bVar10;
        }
        iVar7 = 0;
        while( true ) {
          cVar1 = FUN_1008_1c88(iVar2,in_DX);
          *(char *)(iVar5 + iVar7) = cVar1;
          if (cVar1 == '\r') break;
          iVar7 = iVar7 + 1;
          iVar9 = FUN_1008_1c63();
          if (iVar9 != 0) {
            FUN_1008_1c1a(3);
          }
        }
        *(undefined1 *)(iVar5 + iVar7) = 0;
        FUN_1000_1bca(iVar2,in_DX);
        return iVar5;
      }
      while (iVar7 = FUN_1008_1c88(iVar2,in_DX), iVar7 != 0xd) {
        iVar7 = FUN_1008_1c63();
        if (iVar7 != 0) {
          FUN_1008_1c1a(2);
        }
      }
      goto LAB_1008_2013;
    }
    do {
      iVar7 = FUN_1008_1c88(iVar2,in_DX);
      if (iVar7 == 10) break;
      iVar7 = FUN_1008_1c63();
    } while (iVar7 == 0);
  } while( true );
}


/* FUN_1008_206d @ 1008:206d */

undefined2 __cdecl16far
FUN_1008_206d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1008_1ca9(param_1,param_2,param_3,param_4,param_5,0,0);
  if (iVar1 == 0 && in_DX == 0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = FUN_1000_3bc2(iVar1,in_DX);
    FUN_1000_550d(iVar1,in_DX);
  }
  return uVar2;
}


/* FUN_1008_2475 @ 1008:2475 */

int __cdecl16far FUN_1008_2475(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_6;
  
  if (DAT_1030_01ca == ' ') {
    local_6 = -1;
  }
  else {
    FUN_1000_3762(param_1,param_2);
    iVar3 = -1;
    local_6 = -1;
    for (iVar2 = 0; iVar2 < DAT_1030_4274; iVar2 = iVar2 + 1) {
      iVar1 = FUN_1000_0664(iVar2 * 0xd + 0x4283,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,
                            param_2);
      if (iVar1 == 0) {
        iVar3 = iVar2;
      }
    }
    if (-1 < iVar3) {
      local_6 = DAT_1030_01da;
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        local_6 = local_6 + ((undefined2 *)&DAT_1030_450d)[iVar2 * 2];
      }
    }
    DAT_1030_01d8 = iVar3;
  }
  return local_6;
}


/* FUN_1008_2581 @ 1008:2581 */

undefined2 __cdecl16far FUN_1008_2581(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 in_DX;
  undefined2 uVar6;
  uint uVar7;
  
  iVar2 = FUN_1000_20bc(param_2,param_3,0x6f2,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if ((*(byte *)(iVar2 + 2) & 0x10) != 0) {
    return 1;
  }
  uVar6 = in_DX;
  FUN_1000_2286((int)param_1,param_1._2_2_,8,1,iVar2,in_DX);
  uVar3 = FUN_1000_0d70(iVar2,in_DX);
  *(undefined2 *)((int)param_1 + 8) = uVar3;
  iVar4 = FUN_1000_06a8((int)param_1,param_1._2_2_,0x6f5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        4);
  if (iVar4 == 0) {
    if (('\x06' < *(char *)((int)param_1 + 5)) || (*(char *)((int)param_1 + 5) < '\x02')) {
      return 10;
    }
    FUN_1000_2286((int)param_1 + 10,param_1._2_2_,0xd,1,iVar2,in_DX);
    FUN_1000_2286((int)param_1 + 0x17,param_1._2_2_,0xd,*(undefined2 *)((int)param_1 + 8),iVar2,
                  in_DX);
    FUN_1000_2286((int)param_1 + 0x2a1,param_1._2_2_,4,*(undefined2 *)((int)param_1 + 8),iVar2,in_DX
                 );
    if ('\x04' < *(char *)((int)param_1 + 5)) {
      FUN_1000_2286((int)param_1 + 0x369,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),iVar2,
                    in_DX);
      FUN_1000_2286((int)param_1 + 0x39b,param_1._2_2_,1,*(undefined2 *)((int)param_1 + 8),iVar2,
                    in_DX);
    }
    if ((*(byte *)(iVar2 + 2) & 0x10) == 0) {
      DAT_1030_01da = FUN_1000_2432(iVar2,in_DX);
      DAT_1030_01dc = uVar6;
      FUN_1000_1bca(iVar2,in_DX);
      if (*(char *)((int)param_1 + 5) < '\x04' && *(char *)((int)param_1 + 10) != '\0') {
        for (uVar7 = 0; uVar5 = FUN_1000_548a((int)param_1 + 10,param_1._2_2_), uVar7 < uVar5;
            uVar7 = uVar7 + 1) {
          pcVar1 = (char *)((int)param_1 + uVar7 + 10);
          *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
        }
      }
      if ('\x02' < *(char *)((int)param_1 + 5)) {
        for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 8); iVar2 = iVar2 + 1) {
          for (uVar7 = 0; uVar5 = FUN_1000_548a((int)param_1 + iVar2 * 0xd + 0x17,param_1._2_2_),
              uVar7 < uVar5; uVar7 = uVar7 + 1) {
            pcVar1 = (char *)((int)param_1 + iVar2 * 0xd + uVar7 + 0x17);
            *pcVar1 = *pcVar1 - *(char *)((int)param_1 + 6);
          }
        }
      }
      return 0;
    }
  }
  return 2;
}


/* FUN_1008_27aa @ 1008:27aa */

uint __cdecl16far FUN_1008_27aa(undefined2 param_1,undefined2 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 extraout_AH;
  int unaff_BP;
  undefined1 local_30 [45];
  char local_3;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = FUN_1000_302e(param_1,param_2,local_30);
  if (uVar1 == 0) {
    FUN_1000_0638(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
    local_3 = FUN_1008_2581(0x426c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
    if (local_3 == '\n') {
      FUN_1008_07e7(3);
      FUN_1000_26ca(0x6fa,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(3);
    }
    if (local_3 != '\0') {
      FUN_1008_07e7(3);
      FUN_1000_26ca(0x73e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(3);
    }
    iVar2 = FUN_1000_548a((char *)param_3,param_3._2_2_);
    iVar3 = FUN_1000_548a((undefined1 *)&DAT_1030_4276,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    if (*param_3 != '\0' && (iVar3 == iVar2 && '\x03' < DAT_1030_4271)) {
      for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        ((undefined1 *)&DAT_1030_4276)[iVar3] =
             ((undefined1 *)&DAT_1030_4276)[iVar3] - ((char *)param_3)[(iVar2 - iVar3) + -1];
      }
    }
    iVar2 = FUN_1000_0606((undefined1 *)&DAT_1030_4276,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          (char *)param_3,param_3._2_2_);
    uVar4 = 0;
    if (DAT_1030_4276 != '\0' && iVar2 != 0) {
      FUN_1008_07e7(3);
      FUN_1000_26ca(0x76b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(6);
      uVar4 = extraout_AH;
    }
    uVar1 = CONCAT11(uVar4,1);
  }
  else {
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


/* FUN_1008_2b87 @ 1008:2b87 */

void __cdecl16far FUN_1008_2b87(void)

{
  int unaff_BP;
  
  FUN_1008_9597(0x7f5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,unaff_BP + 1);
  return;
}


/* FUN_1008_2b9a @ 1008:2b9a */

void __cdecl16far FUN_1008_2b9a(void)

{
  int unaff_BP;
  undefined1 local_12e [300];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_2c9b(local_12e);
  FUN_1008_9597(local_12e);
  return;
}


/* FUN_1008_2bcb @ 1008:2bcb */

void __cdecl16far FUN_1008_2bcb(void)

{
  int unaff_BP;
  
  FUN_1008_0a14(0,0,0x13f,199,0,0,0,0,DAT_1030_1ffa,DAT_1030_1ffc,unaff_BP + 1);
  return;
}


/* FUN_1008_2c0d @ 1008:2c0d */

void __cdecl16far FUN_1008_2c0d(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  int unaff_BP;
  
  if (DAT_1030_0200 == 3) {
    if (DAT_1030_0264 != 0 || DAT_1030_0266 != 0) {
      FUN_1008_098a(DAT_1030_0264,DAT_1030_0266,unaff_BP + 1);
    }
    DAT_1030_0264 = FUN_1008_094a(param_1,param_2);
    DAT_1030_0266 = in_DX;
    if (DAT_1030_0264 == 0 && in_DX == 0) {
      FUN_1008_46c4(10);
    }
    FUN_1008_0943(DAT_1030_0264,DAT_1030_0266);
  }
  return;
}


/* FUN_1008_2c67 @ 1008:2c67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_2c67(void)

{
  int iVar1;
  int *piVar2;
  int unaff_BP;
  
  iVar1 = 6;
  piVar2 = (int *)0x2cac;
  do {
    if (*piVar2 == (int)*_DAT_1030_7f46) {
                    /* WARNING: Could not recover jumptable at 0x10082c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)piVar2[6])(unaff_BP + 1);
      return;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


/* FUN_1008_2cc4 @ 1008:2cc4 */

undefined2 __cdecl16far FUN_1008_2cc4(char param_1)

{
  undefined2 uVar1;
  
  if ((((param_1 < ':' && '/' < param_1) || (param_1 < '[' && '@' < param_1)) ||
      (param_1 < '{' && '`' < param_1)) ||
     (((param_1 == '_' || (param_1 == '.')) || (param_1 == '[' || param_1 == ']')))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* FUN_1008_2d82 @ 1008:2d82 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_2d82(int param_1)

{
  int iVar1;
  int unaff_BP;
  int iVar2;
  undefined2 local_8;
  undefined2 local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  iVar2 = 0;
  while ((((((((((*_DAT_1030_7f46 == '=' || *_DAT_1030_7f46 == '<') || *_DAT_1030_7f46 == '>') ||
               *_DAT_1030_7f46 == '+') || *_DAT_1030_7f46 == '|') || *_DAT_1030_7f46 == '}') ||
            *_DAT_1030_7f46 == '/') || *_DAT_1030_7f46 == '!') || *_DAT_1030_7f46 == ';') ||
         *_DAT_1030_7f46 == '#') || *_DAT_1030_7f46 == '&') {
    *(char *)((int)(undefined2 *)&DAT_1030_80da + iVar2) = *_DAT_1030_7f46;
    iVar2 = iVar2 + 1;
    _DAT_1030_7f46 = (char *)CONCAT22(_DAT_1030_7f48,DAT_1030_7f46 + 1);
  }
  if (iVar2 < 1) {
    while (iVar1 = FUN_1008_2cc4(*_DAT_1030_7f46), iVar1 == 1) {
      if (iVar2 < 0xe) {
        *(char *)((int)(undefined2 *)&DAT_1030_80da + iVar2) = *_DAT_1030_7f46;
        iVar2 = iVar2 + 1;
      }
      _DAT_1030_7f46 = (char *)CONCAT22(_DAT_1030_7f48,DAT_1030_7f46 + 1);
    }
    *(undefined1 *)((int)(undefined2 *)&DAT_1030_80da + iVar2) = 0;
    if (param_1 != 1) {
      for (iVar2 = 0; iVar2 < DAT_1030_6b24; iVar2 = iVar2 + 1) {
        iVar1 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,iVar2 * 0xf + 0x6b26,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        if (iVar1 == 0) {
          FUN_1000_3b44(((undefined2 *)&DAT_1030_6d7e)[iVar2],(undefined2 *)&DAT_1030_80da,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,10);
        }
      }
    }
    if (DAT_1030_80da._1_1_ == 'x' && (char)DAT_1030_80da == '0') {
      local_4 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
      local_6 = 0x80dc;
      FUN_1000_2d21(0x80dc,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x8d6,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,&local_8);
      FUN_1000_3b44(local_8,(undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                    10);
    }
    FUN_1008_2c67();
  }
  else {
    *(undefined1 *)((int)(undefined2 *)&DAT_1030_80da + iVar2) = 0;
    FUN_1008_2c67();
  }
  return;
}


/* FUN_1008_2f86 @ 1008:2f86 */

void __cdecl16far FUN_1008_2f86(undefined2 *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_1008_2d82(0);
  iVar3 = 0;
  do {
    if (DAT_1030_0272 <= iVar3) {
LAB_1008_2fc7:
      uVar2 = FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
      ;
      *param_1 = uVar2;
      return;
    }
    iVar1 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          ((undefined2 *)&DAT_1030_7b12)[iVar3 * 2],
                          ((undefined2 *)&DAT_1030_7b14)[iVar3 * 2]);
    if (iVar1 == 0) {
      *param_2 = -(iVar3 + 1);
      goto LAB_1008_2fc7;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


/* FUN_1008_2fdd @ 1008:2fdd */

void __cdecl16far
FUN_1008_2fdd(undefined2 param_1,undefined1 param_2,int param_3,int param_4,int param_5,
             undefined2 param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (DAT_1030_02c4 < 10) {
    if (param_3 == 1) {
      *(int *)(DAT_1030_02c4 * 2 + -0x7f16) = DAT_1030_02c2;
      DAT_1030_02c4 = DAT_1030_02c4 + 1;
    }
    if (DAT_1030_0270 < 200) {
      if (*(char *)(DAT_1030_02c2 * 9 + 0x6e64) < '\x01') {
        iVar3 = DAT_1030_0270 * 0xb;
        iVar4 = DAT_1030_02c2 * 9;
        *(undefined2 *)((int)(undefined2 *)&DAT_1030_6e67 + iVar4) =
             (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
        *(int *)((int)(undefined2 *)&DAT_1030_6e65 + iVar4) = iVar3 + 0x71e8;
      }
      else {
        iVar3 = DAT_1030_0270 * 0xb;
        uVar2 = *(undefined4 *)((int)(undefined2 *)&DAT_1030_6e69 + DAT_1030_02c2 * 9);
        uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar4 = (int)uVar2;
        *(undefined2 *)(iVar4 + 9) = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
        *(int *)(iVar4 + 7) = iVar3 + 0x71e8;
      }
      iVar3 = DAT_1030_0270 * 0xb;
      iVar4 = DAT_1030_02c2 * 9;
      *(undefined2 *)((int)(undefined2 *)&DAT_1030_6e6b + iVar4) =
           (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
      *(int *)((int)(undefined2 *)&DAT_1030_6e69 + iVar4) = iVar3 + 0x71e8;
      uVar2 = *(undefined4 *)((int)(undefined2 *)&DAT_1030_6e69 + DAT_1030_02c2 * 9);
      uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      *(undefined2 *)(iVar3 + 9) = 0;
      *(undefined2 *)(iVar3 + 7) = 0;
      iVar3 = DAT_1030_0270;
      iVar4 = DAT_1030_0270 * 0xb;
      DAT_1030_0270 = DAT_1030_0270 + 1;
      *(undefined2 *)(iVar4 + 0x71e8) = param_1;
      *(undefined1 *)(iVar3 * 0xb + 0x71ea) = param_2;
      *(undefined2 *)(iVar3 * 0xb + 0x71ed) = param_6;
      if (DAT_1030_02be == 1) {
        FUN_1000_26ca(0x928,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        DAT_1030_02c6 = DAT_1030_02c6 + 1;
      }
      else {
        if (param_4 == 1) {
          FUN_1008_2f86(iVar3 * 0xb + 0x71eb,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        iVar3 * 0xb + 0x71ed,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        }
        if (param_5 != 0) {
          *(int *)(iVar3 * 0xb + 0x71eb) = param_5;
        }
        pcVar1 = (char *)(DAT_1030_02c2 * 9 + 0x6e64);
        *pcVar1 = *pcVar1 + '\x01';
        if (param_3 == 1) {
          *(int *)(iVar3 * 0xb + 0x71ed) = DAT_1030_026e;
          if (DAT_1030_026e < 0x62) {
            DAT_1030_02c2 = DAT_1030_026e;
            DAT_1030_026e = DAT_1030_026e + 1;
          }
          else {
            FUN_1000_26ca(0x950,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            DAT_1030_02c6 = DAT_1030_02c6 + 1;
          }
        }
      }
    }
    else {
      FUN_1000_26ca(0x900,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,200);
      DAT_1030_02c6 = DAT_1030_02c6 + 1;
    }
  }
  else {
    FUN_1000_26ca(0x8d9,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    DAT_1030_02c6 = DAT_1030_02c6 + 1;
  }
  return;
}


/* FUN_1008_316d @ 1008:316d */

uint __cdecl16far
FUN_1008_316d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5)

{
  char *pcVar1;
  int in_DX;
  undefined4 local_6;
  
  pcVar1 = (char *)FUN_1008_1ca9(param_1,param_2,param_3,param_4,1,0,0);
  local_6 = (char *)CONCAT22(in_DX,pcVar1);
  if (pcVar1 != (char *)0x0 || in_DX != 0) {
    param_5 = (uint)(*local_6 == 'Y' || *local_6 == 'y');
    FUN_1000_550d(pcVar1,in_DX);
  }
  return param_5;
}


/* FUN_1008_31ea @ 1008:31ea */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_31ea(undefined2 param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  uint in_DX;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int local_1c;
  int local_16;
  int local_6;
  uint uStack_4;
  
  FUN_1000_26ca(0x991,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
  for (DAT_1030_463c = 0x35; DAT_1030_463c < DAT_1030_0272; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1000_550d(((undefined2 *)&DAT_1030_7b12)[DAT_1030_463c * 2],
                  ((undefined2 *)&DAT_1030_7b14)[DAT_1030_463c * 2]);
  }
  DAT_1030_0272 = 0x35;
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x32; DAT_1030_463c = DAT_1030_463c + 1) {
    uVar9 = FUN_1008_0083(0xf);
    iVar8 = DAT_1030_463c;
    ((undefined2 *)&DAT_1030_7b14)[DAT_1030_463c * 2] = in_DX;
    ((undefined2 *)&DAT_1030_7b12)[iVar8 * 2] = uVar9;
    FUN_1000_2c9b(((undefined2 *)&DAT_1030_7b12)[DAT_1030_463c * 2],
                  ((undefined2 *)&DAT_1030_7b14)[DAT_1030_463c * 2],0x9a1,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_463c);
    *(undefined1 *)(DAT_1030_463c + 0x274) = 1;
  }
  for (DAT_1030_463c = 0; iVar8 = DAT_1030_463c, DAT_1030_463c < 3;
      DAT_1030_463c = DAT_1030_463c + 1) {
    in_DX = *(uint *)(DAT_1030_463c * 4 + 0x2cc);
    uVar9 = *(undefined2 *)(DAT_1030_463c * 4 + 0x2ca);
    ((undefined2 *)&DAT_1030_7bdc)[DAT_1030_463c * 2] = in_DX;
    ((undefined2 *)&DAT_1030_7bda)[iVar8 * 2] = uVar9;
    *(undefined1 *)(DAT_1030_463c + 0x2a6) = 2;
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x96; DAT_1030_463c = DAT_1030_463c + 1) {
    ((undefined1 *)&DAT_1030_6dce)[DAT_1030_463c] = 0xff;
  }
  DAT_1030_02c0 = 0;
  if (param_3 == 0) {
    local_6 = FUN_1000_20bc(param_1,param_2,0x9b0,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    uVar7 = in_DX;
    uStack_4 = in_DX;
  }
  else {
    iVar8 = FUN_1008_2475(param_1,param_2);
    if (((int)in_DX < 1) && (((int)in_DX < 0 || (iVar8 == 0)))) {
      local_6 = 0;
      uStack_4 = 0;
      uVar7 = in_DX;
    }
    else {
      uStack_4 = in_DX;
      local_6 = FUN_1000_20bc(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x9b3,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      uVar7 = uStack_4;
      FUN_1000_23ad(local_6,uStack_4,iVar8,in_DX,0);
    }
  }
  if (local_6 == 0 && uStack_4 == 0) {
    FUN_1000_26ca(0x9b6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
    goto LAB_1008_3b2c;
  }
  FUN_1008_9423(400,1);
LAB_1008_3ad6:
  do {
    if ((*(byte *)(local_6 + 2) & 0x20) != 0) goto LAB_1008_3ae3;
    DAT_1030_02be = 0;
    iVar8 = FUN_1000_1d62((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          0x5a,local_6,uStack_4);
    if (iVar8 == 0 && uVar7 == 0) goto LAB_1008_3ae3;
    bVar1 = false;
    for (DAT_1030_463c = 0; ((undefined1 *)&DAT_1030_7e7e)[DAT_1030_463c] != '\0';
        DAT_1030_463c = DAT_1030_463c + 1) {
      if (((undefined1 *)&DAT_1030_7e7e)[DAT_1030_463c] == '\"') {
        bVar1 = !bVar1;
      }
      if (!bVar1) {
        uVar2 = FUN_1000_36fe((int)(char)((undefined1 *)&DAT_1030_7e7e)[DAT_1030_463c]);
        ((undefined1 *)&DAT_1030_7e7e)[DAT_1030_463c] = uVar2;
      }
    }
    _DAT_1030_7f46 = &DAT_1030_7e7e;
    FUN_1008_2c67();
  } while (*_DAT_1030_7f46 == '\0');
  FUN_1008_2d82(0);
  if (((char)DAT_1030_80da == '/') || ((char)DAT_1030_80da == ';')) goto LAB_1008_3ad6;
  if ((char)DAT_1030_80da == '}') {
    if (0 < DAT_1030_02c4) {
      DAT_1030_02c2 = *(int *)(DAT_1030_02c4 * 2 + -0x7f18);
      DAT_1030_02c4 = DAT_1030_02c4 + -1;
      goto LAB_1008_3ad6;
    }
    uVar9 = 0x9d0;
  }
  else {
    iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          0x9e8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    if (iVar8 == 0) {
      if (DAT_1030_6b24 < 0x28) {
        FUN_1008_2d82(1);
        if (DAT_1030_02be == 1) {
          uVar9 = 0xa09;
          goto LAB_1008_3933;
        }
        for (iVar8 = 0; iVar8 < DAT_1030_6b24; iVar8 = iVar8 + 1) {
          iVar10 = FUN_1000_0606(iVar8 * 0xf + 0x6b26,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                                 (undefined2 *)&DAT_1030_80da,
                                 (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          if (iVar10 == 0) {
            DAT_1030_02c6 = DAT_1030_02c6 + 1;
            iVar8 = 30000;
            FUN_1000_26ca(0xa2b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          (undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            break;
          }
        }
        if (iVar8 < 0x2711) {
          FUN_1000_0638(DAT_1030_6b24 * 0xf + 0x6b26,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        (undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1008_2d82(0);
          DAT_1030_463c =
               FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                            );
          ((undefined2 *)&DAT_1030_6d7e)[DAT_1030_6b24] = DAT_1030_463c;
          DAT_1030_6b24 = DAT_1030_6b24 + 1;
        }
        goto LAB_1008_3ad6;
      }
      uVar9 = 0x9ef;
    }
    else {
      iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            0xa53,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      if (iVar8 == 0) {
        if (DAT_1030_02c4 < 1) {
          FUN_1008_2d82(0);
          iVar8 = FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,
                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          if (iVar8 < 1) {
            uVar9 = 0xa70;
          }
          else {
            if (9 < DAT_1030_02c4) {
              uVar9 = 0xa99;
              goto LAB_1008_3933;
            }
            *(int *)(DAT_1030_02c4 * 2 + -0x7f16) = DAT_1030_02c2;
            DAT_1030_02c4 = DAT_1030_02c4 + 1;
            ((undefined1 *)&DAT_1030_6dce)[iVar8] = (undefined1)DAT_1030_026e;
            DAT_1030_02c2 = DAT_1030_026e;
            DAT_1030_026e = DAT_1030_026e + 1;
            if (DAT_1030_026e < 0x62) goto LAB_1008_3ad6;
            uVar9 = 0xac0;
          }
        }
        else {
          uVar9 = 0xa5a;
        }
      }
      else {
        iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xae2,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        if (iVar8 == 0) {
          *(int *)(DAT_1030_02c4 * 2 + -0x7f16) = DAT_1030_02c2;
          DAT_1030_02c4 = DAT_1030_02c4 + 1;
          DAT_1030_02c2 = 99;
          goto LAB_1008_3ad6;
        }
        iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xaee,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        if (iVar8 == 0) {
          if (DAT_1030_02c4 < 1) {
            uVar9 = 0xaf6;
            goto LAB_1008_3933;
          }
          if (DAT_1030_02c0 < 99) {
            while( true ) {
              if (*_DAT_1030_7f46 == '\"') break;
              if (*_DAT_1030_7f46 == '\0') {
                FUN_1000_26ca(0xb4c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                DAT_1030_02c6 = DAT_1030_02c6 + 1;
              }
              else {
                _DAT_1030_7f46 = (char *)CONCAT22(_DAT_1030_7f48,DAT_1030_7f46 + 1);
              }
            }
            pcVar13 = DAT_1030_7f46 + 1;
            _DAT_1030_7f46 = (char *)CONCAT22(_DAT_1030_7f48,pcVar13);
            for (iVar8 = 0; (pcVar13[iVar8] != '\"' && (pcVar13[iVar8] != '\0')); iVar8 = iVar8 + 1)
            {
            }
            pcVar13[iVar8] = '\0';
            iVar8 = FUN_1000_548a(DAT_1030_7f46,_DAT_1030_7f48);
            uVar9 = FUN_1008_0083(iVar8 + 2);
            iVar8 = DAT_1030_02c0;
            ((undefined2 *)&DAT_1030_7f4c)[DAT_1030_02c0 * 2] = uVar7;
            ((undefined2 *)&DAT_1030_7f4a)[iVar8 * 2] = uVar9;
            FUN_1000_0638(((undefined2 *)&DAT_1030_7f4a)[DAT_1030_02c0 * 2],
                          ((undefined2 *)&DAT_1030_7f4c)[DAT_1030_02c0 * 2],DAT_1030_7f46,
                          _DAT_1030_7f48);
            DAT_1030_02be = 0;
            FUN_1008_2fdd(5,10,0,0,DAT_1030_02c0 + 1000,0);
            DAT_1030_02be = 1;
            DAT_1030_02c0 = DAT_1030_02c0 + 1;
            goto LAB_1008_3ad6;
          }
          FUN_1000_26ca(0xb26,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,100);
          goto LAB_1008_390e;
        }
        iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xb6f,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        if (iVar8 == 0) {
          if (DAT_1030_02c4 < 1) {
            uVar9 = 0xb7c;
          }
          else {
            FUN_1008_2d82(0);
            uVar9 = FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            FUN_1008_2d82(0);
            uVar3 = FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            if (DAT_1030_02be != 1) {
              FUN_1008_2d82(0);
              uVar4 = FUN_1000_3bc2((undefined2 *)&DAT_1030_80da,
                                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
              DAT_1030_02be = 0;
              FUN_1008_2fdd(uVar9,10,0,0,uVar3,uVar4);
              DAT_1030_02be = 1;
              goto LAB_1008_3ad6;
            }
            uVar9 = 0xbb1;
          }
        }
        else {
          iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xbe5,
                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          if (iVar8 == 0) {
            DAT_1030_02be = 0;
            FUN_1008_2fdd(0,0xb,0,0,0,0);
            DAT_1030_02be = 1;
            goto LAB_1008_3ad6;
          }
          iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xbec,
                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          if (iVar8 == 0) {
            if (0x47 < DAT_1030_0272) {
              uVar9 = 0xbf5;
              goto LAB_1008_3933;
            }
            if (DAT_1030_02be != 1) {
              while (DAT_1030_02be != 1) {
                FUN_1008_2d82(0);
                iVar8 = FUN_1008_2cc4(DAT_1030_80da);
                if (iVar8 == 0) break;
                iVar8 = FUN_1000_548a((undefined2 *)&DAT_1030_80da,
                                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                uVar9 = FUN_1008_0083(iVar8 + 2);
                iVar8 = DAT_1030_0272;
                ((undefined2 *)&DAT_1030_7b14)[DAT_1030_0272 * 2] = uVar7;
                ((undefined2 *)&DAT_1030_7b12)[iVar8 * 2] = uVar9;
                FUN_1000_0638(((undefined2 *)&DAT_1030_7b12)[DAT_1030_0272 * 2],
                              ((undefined2 *)&DAT_1030_7b14)[DAT_1030_0272 * 2],
                              (undefined2 *)&DAT_1030_80da,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                *(undefined1 *)(DAT_1030_0272 + 0x274) = 2;
                iVar8 = DAT_1030_0272;
                puVar5 = (undefined2 *)&DAT_1030_7a80 + DAT_1030_0272;
                ((undefined2 *)&DAT_1030_7d5c)[DAT_1030_0272 * 2] =
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
                ((undefined2 *)&DAT_1030_7d5a)[iVar8 * 2] = puVar5;
                DAT_1030_0272 = DAT_1030_0272 + 1;
              }
              goto LAB_1008_3ad6;
            }
            uVar9 = 0xc19;
          }
          else {
            iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xc47,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            if (iVar8 == 0) {
              FUN_1008_2d82(0);
            }
            for (local_1c = 0; iVar10 = -1, local_1c < DAT_1030_0272; local_1c = local_1c + 1) {
              iVar10 = FUN_1000_0606(((undefined2 *)&DAT_1030_7b12)[local_1c * 2],
                                     ((undefined2 *)&DAT_1030_7b14)[local_1c * 2],
                                     (undefined2 *)&DAT_1030_80da,
                                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
              if (iVar10 == 0) {
                iVar10 = local_1c;
                break;
              }
            }
            if (DAT_1030_02be != 1) {
              if (iVar10 < 0) {
                uVar9 = 0xc64;
              }
              else {
                FUN_1008_2d82(0);
                if (-1 < DAT_1030_02c4) {
                  iVar6 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xca7,
                                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                  if ((iVar6 == 0) && (iVar8 == 0)) {
                    uVar9 = 0xca9;
                    goto LAB_1008_3933;
                  }
                  iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcd0,
                                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                  if (iVar8 == 0) {
                    FUN_1008_2fdd(iVar10,1,0,1,0,0);
                  }
                  else {
                    iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcd2,
                                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                    if (iVar8 == 0) {
                      FUN_1008_2fdd(iVar10,0xe,1,1,0,0);
                    }
                    else {
                      iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcd4,
                                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                      if (iVar8 == 0) {
                        FUN_1008_2fdd(iVar10,0xd,1,1,0,0);
                      }
                      else {
                        iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcd6,
                                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                        if (iVar8 == 0) {
                          FUN_1008_2fdd(iVar10,7,0,1,0,0);
                        }
                        else {
                          iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcd9,
                                                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                          if (iVar8 == 0) {
                            FUN_1008_2fdd(iVar10,8,0,1,0,0);
                          }
                          else {
                            iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcdc,
                                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                            if (iVar8 == 0) {
                              FUN_1008_2fdd(iVar10,9,0,1,0,0);
                            }
                            else {
                              iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xcdf
                                                    ,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                              if (iVar8 == 0) {
                                FUN_1008_2fdd(iVar10,5,1,1,0,0);
                              }
                              else {
                                iVar8 = FUN_1000_0606((undefined2 *)&DAT_1030_80da,
                                                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                                                      0xce2,(char *)s_ADVEN__E2_02d____s_1030_102a +
                                                            6);
                                if (iVar8 == 0) {
                                  FUN_1008_2fdd(iVar10,0xc,0,1,0,0);
                                }
                                else {
                                  uVar7 = (uint)(';' < (char)DAT_1030_80da);
                                  if ((char)DAT_1030_80da < '?' && ';' < (char)DAT_1030_80da) {
                                    FUN_1008_2fdd(iVar10,(char)DAT_1030_80da + -0x3a,1,1,0,0);
                                  }
                                  else {
                                    FUN_1000_26ca(0xce5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                                                  (undefined2 *)&DAT_1030_80da,
                                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                                    DAT_1030_02c6 = DAT_1030_02c6 + 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LAB_1008_3ad6;
                }
                uVar9 = 0xc86;
              }
              FUN_1000_26ca(uVar9,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            (undefined2 *)&DAT_1030_80da,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
              ;
              goto LAB_1008_390e;
            }
            uVar9 = 0xc4a;
          }
        }
      }
    }
  }
LAB_1008_3933:
  FUN_1000_26ca(uVar9,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
LAB_1008_390e:
  DAT_1030_02c6 = DAT_1030_02c6 + 1;
  goto LAB_1008_3ad6;
LAB_1008_3ae3:
  FUN_1008_9423(200,1);
  FUN_1000_26ca(0xd09,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_02c6,DAT_1030_6b24,
                DAT_1030_026e);
  FUN_1000_1bca(local_6,uStack_4);
  if (0 < DAT_1030_02c6) {
    FUN_1000_26ca(0xd34,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    return;
  }
LAB_1008_3b2c:
  FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xd92,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1000_0638(0x12e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,(undefined1 *)&DAT_1030_7e7e,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_46ae =
       FUN_1000_20bc((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xd9e,
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_46b0 = uVar7;
  if (DAT_1030_46ae == 0 && uVar7 == 0) {
    FUN_1008_4691(7);
  }
  iVar8 = FUN_1008_206d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xda1,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
  if (-1 < iVar8) {
    DAT_1030_0218 = iVar8;
  }
  iVar8 = FUN_1008_1ca9(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdac,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1,0,0);
  uVar11 = uVar7;
  if (iVar8 != 0 || uVar7 != 0) {
    FUN_1000_0638(0x22c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,iVar8,uVar7);
    FUN_1000_550d(iVar8,uVar7);
  }
  iVar8 = FUN_1008_1ca9(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdb5,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1,0,0);
  uVar7 = uVar11;
  if (iVar8 != 0 || uVar11 != 0) {
    FUN_1000_0638(0x245,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,iVar8,uVar11);
    FUN_1000_550d(iVar8,uVar11);
  }
  FUN_1008_9fdd(0x245,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_6b1a =
       FUN_1008_316d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdc0,
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6,(int)DAT_1030_6b1a);
  DAT_1030_6b1b =
       FUN_1008_316d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdca,
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6,(int)DAT_1030_6b1b);
  DAT_1030_6b1c =
       FUN_1008_316d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdd6,
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6,(int)DAT_1030_6b1c);
  DAT_1030_6b1d =
       FUN_1008_316d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xde0,
                     (char *)s_ADVEN__E2_02d____s_1030_102a + 6,(int)DAT_1030_6b1d);
  iVar8 = FUN_1008_206d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdeb,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
  if (0 < iVar8) {
    DAT_1030_6b1e = iVar8;
  }
  iVar8 = FUN_1008_206d(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdf5,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
  if (0 < iVar8) {
    DAT_1030_6b20 = iVar8;
  }
  uVar9 = FUN_1000_20bc(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xdff,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  uVar11 = uVar7;
  FUN_1008_128c(0xe02,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar9,uVar7);
  FUN_1000_2ab4(5,uVar9,uVar7);
  FUN_1000_26ca(0xe22,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x32; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xe39,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_463c);
    iVar8 = FUN_1008_1ca9(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          (undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,1,
                          0,0);
    if (iVar8 == 0 && uVar11 == 0) {
      FUN_1000_270c(0,uVar9,uVar7);
      uVar12 = uVar11;
    }
    else {
      uVar12 = uVar11;
      FUN_1008_128c(iVar8,uVar11,uVar9,uVar7);
      FUN_1000_550d(iVar8,uVar11);
    }
    uVar11 = uVar12;
  }
  FUN_1000_26ca(0xe46,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_16 = 0;
  for (DAT_1030_463c = 500; DAT_1030_463c < 1000; DAT_1030_463c = DAT_1030_463c + 1) {
    iVar8 = DAT_1030_463c % 0x32;
    if (iVar8 == 0) {
      pcVar13 = (char *)(local_16 + 0xe5d);
      local_16 = local_16 + 1;
      if (*pcVar13 == '\0') {
        local_16 = 0;
      }
      FUN_1000_26ca(0xe61,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                    (int)*(char *)(local_16 + 0xe5c));
    }
    FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xe65,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_463c);
    iVar10 = FUN_1008_1ca9(0xd99,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                           (undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,1
                           ,0,0);
    if (iVar10 != 0 || iVar8 != 0) {
      FUN_1000_2ab4(DAT_1030_463c,uVar9,uVar7);
      FUN_1008_128c(iVar10,iVar8,uVar9,uVar7);
      FUN_1000_550d(iVar10,iVar8);
    }
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < DAT_1030_02c0; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1000_2ab4(DAT_1030_463c + 1000,uVar9,uVar7);
    FUN_1008_128c(((undefined2 *)&DAT_1030_7f4a)[DAT_1030_463c * 2],
                  ((undefined2 *)&DAT_1030_7f4c)[DAT_1030_463c * 2],uVar9,uVar7);
  }
  FUN_1000_2ab4((char *)s_Memory_arena_trashed_1030_2711,uVar9,uVar7);
  FUN_1000_2ab4(DAT_1030_02c8,uVar9,uVar7);
  if (0 < DAT_1030_02c8) {
    FUN_1000_250e(DAT_1030_80fe,DAT_1030_8100,DAT_1030_02c8,1,uVar9,uVar7);
  }
  FREELIBRARY(0x1000,DAT_1030_0268);
  DAT_1030_0268 = 0;
  FUN_1000_2ab4(DAT_1030_0272,uVar9,uVar7);
  FUN_1000_2ab4(DAT_1030_026e,uVar9,uVar7);
  FUN_1000_250e(0x6e64,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,9,DAT_1030_026e,uVar9,uVar7);
  FUN_1000_250e((undefined2 *)&DAT_1030_6b24,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x340,1,
                uVar9,uVar7);
  FUN_1000_2ab4(DAT_1030_0270,uVar9,uVar7);
  FUN_1000_250e(0x71e8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xb,DAT_1030_0270,uVar9,uVar7);
  FUN_1000_2ab4((char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar9,uVar7);
  FUN_1000_2ab4(0x71e8,uVar9,uVar7);
  FUN_1008_128c(0x22c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar9,uVar7);
  FUN_1000_2ab4(DAT_1030_0218,uVar9,uVar7);
  FUN_1000_2ab4(8,uVar9,uVar7);
  FUN_1000_250e((undefined1 *)&DAT_1030_6b1a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,8,1,uVar9,
                uVar7);
  FUN_1008_128c(0x245,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar9,uVar7);
  FUN_1000_1bca(uVar9,uVar7);
  FUN_1000_26ca(0xe70,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1000_1bca(DAT_1030_46ae,DAT_1030_46b0);
  return;
}


/* FUN_1008_4035 @ 1008:4035 */

void __cdecl16far FUN_1008_4035(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  undefined2 local_6;
  int local_4;
  
  if (0x32 < param_1) {
    FUN_1008_9597(0xe89,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  iVar1 = FUN_1008_2475(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if ((in_DX < 1) && ((in_DX < 0 || (iVar1 == 0)))) {
    local_6 = FUN_1000_20bc(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xea2,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    local_4 = in_DX;
  }
  else {
    local_4 = in_DX;
    local_6 = FUN_1000_20bc(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xea5,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_23ad(local_6,local_4,iVar1,in_DX,0);
  }
  FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_6,
                local_4);
  FUN_1000_0d70(local_6,local_4);
  for (iVar1 = 0; iVar1 < param_1 + 1; iVar1 = iVar1 + 1) {
    FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_6,
                  local_4);
  }
  FUN_1000_0638(param_2,param_3,(undefined1 *)&DAT_1030_7e7e,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1000_1bca(local_6,local_4);
  return;
}


/* FUN_1008_4116 @ 1008:4116 */

void __cdecl16far FUN_1008_4116(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  int iVar2;
  undefined2 local_6;
  int local_4;
  
  iVar1 = FUN_1008_2475(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if ((in_DX < 1) && ((in_DX < 0 || (iVar1 == 0)))) {
    local_6 = FUN_1000_20bc(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xea8,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    local_4 = in_DX;
  }
  else {
    local_4 = in_DX;
    local_6 = FUN_1000_20bc(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xeab,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_23ad(local_6,local_4,iVar1,in_DX,0);
  }
  FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_6,
                local_4);
  FUN_1000_0d70(local_6,local_4);
  for (iVar1 = 0; iVar1 < 0x32; iVar1 = iVar1 + 1) {
    FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_6,
                  local_4);
  }
  iVar1 = 0;
  iVar2 = 0;
  while (((iVar2 < 1000 && (iVar1 = FUN_1000_0d70(local_6,local_4), iVar1 < 0x2711)) &&
         (FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        local_6,local_4), iVar1 != param_1))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar1 != param_1) {
    FUN_1008_2b9a(0xeae,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  FUN_1000_0638(param_2,param_3,(undefined1 *)&DAT_1030_7e7e,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1000_1bca(local_6,local_4);
  return;
}


/* FUN_1008_422e @ 1008:422e */

undefined2 __cdecl16far FUN_1008_422e(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(*(undefined2 *)((int)(undefined2 *)&DAT_1030_6e67 + param_1 * 9),
                            (int *)*(undefined2 *)((int)(undefined2 *)&DAT_1030_6e65 + param_1 * 9))
  ;
  local_8 = 0;
  while( true ) {
    if (*(char *)(param_1 * 9 + 0x6e64) <= local_8) {
      return 0;
    }
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    piVar4 = (int *)local_6;
    cVar1 = (char)piVar4[1];
    if (*(int *)((int)piVar4 + 5) < 0) {
      iVar2 = -*(int *)((int)piVar4 + 5) + -1;
      if (*(char *)(-*(int *)((int)piVar4 + 5) + 0x273) == '\x01') {
        iVar2 = (int)**(char **)((undefined2 *)&DAT_1030_7c36 + iVar2 * 2);
      }
      else {
        iVar2 = **(int **)((undefined2 *)&DAT_1030_7d5a + iVar2 * 2);
      }
      *(int *)((int)piVar4 + 3) = iVar2;
    }
    iVar2 = *local_6;
    if (cVar1 == '\v') break;
    if (cVar1 == '\n') {
      FUN_1008_6773(*local_6,*(undefined2 *)((int)piVar4 + 3));
      DAT_1030_4ce4 = *(undefined2 *)((int)piVar4 + 5);
      FUN_1008_7608(0x7f);
      *(undefined2 *)((int)piVar4 + 5) = DAT_1030_4ce4;
    }
    else if (cVar1 == '\x01') {
      if (*(char *)(*local_6 + 0x274) == '\x01') {
        **(undefined1 **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) =
             *(undefined1 *)((int)piVar4 + 3);
      }
      else {
        **(undefined2 **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) =
             *(undefined2 *)((int)piVar4 + 3);
      }
    }
    else if ((cVar1 < '\x02' || '\x05' < cVar1) && (cVar1 < '\r' || '\x0e' < cVar1)) {
      if (cVar1 == '\a') {
        if (*(char *)(*local_6 + 0x274) == '\x01') {
          **(char **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) =
               **(char **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) + *(char *)((int)piVar4 + 3)
          ;
        }
        else {
          **(int **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) =
               **(int **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) + *(int *)((int)piVar4 + 3);
        }
        if (iVar2 == 0x32 && DAT_1030_6b1d == '\x01') {
          FUN_1008_2c0d(0xedf,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        }
      }
      else if (cVar1 == '\b') {
        if (*(char *)(*local_6 + 0x274) == '\x01') {
          **(char **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) =
               **(char **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) - *(char *)((int)piVar4 + 3)
          ;
        }
        else {
          **(int **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) =
               **(int **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) - *(int *)((int)piVar4 + 3);
        }
      }
      else if (cVar1 == '\t') {
        if (*(char *)(*local_6 + 0x274) == '\x01') {
          **(byte **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) =
               **(byte **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) | *(byte *)((int)piVar4 + 3)
          ;
        }
        else {
          **(uint **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) =
               **(uint **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) | *(uint *)((int)piVar4 + 3)
          ;
        }
      }
      else if (cVar1 == '\f') {
        if (*(char *)(*local_6 + 0x274) == '\x01') {
          **(byte **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) =
               **(byte **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2) &
               ~*(byte *)((int)piVar4 + 3);
        }
        else {
          **(uint **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) =
               **(uint **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2) &
               ~*(uint *)((int)piVar4 + 3);
        }
      }
    }
    else {
      local_c = 0;
      if (*(char *)(*local_6 + 0x274) == '\x01') {
        uVar3 = (uint)**(char **)((undefined2 *)&DAT_1030_7c36 + *local_6 * 2);
      }
      else {
        uVar3 = **(uint **)((undefined2 *)&DAT_1030_7d5a + *local_6 * 2);
      }
      if (cVar1 == '\x02') {
        if ((int)uVar3 < *(int *)((int)piVar4 + 3)) {
          local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
        }
      }
      else if (cVar1 == '\x04') {
        if (*(int *)((int)piVar4 + 3) < (int)uVar3) {
          local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
        }
      }
      else if (cVar1 == '\x03') {
        if (*(uint *)((int)piVar4 + 3) == uVar3) {
          local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
        }
      }
      else if (cVar1 == '\x0e') {
        if ((*(uint *)((int)piVar4 + 3) & uVar3) != 0) {
          local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
        }
      }
      else if (cVar1 == '\r') {
        if ((uVar3 & ~*(uint *)((int)piVar4 + 3)) == 0) {
          local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
        }
      }
      else if (*(uint *)((int)piVar4 + 3) != uVar3) {
        local_c = FUN_1008_422e(*(undefined2 *)((int)piVar4 + 5));
      }
      if (local_c == 1) {
        return 1;
      }
    }
    if (iVar2 == 0x32) {
      FUN_1008_09d7();
      FUN_1008_92d6(0);
      DAT_1030_01f8 = 1;
    }
    local_6 = (int *)CONCAT22(*(int *)((int)piVar4 + 9),(int *)*(undefined2 *)((int)piVar4 + 7));
    if ((int *)*(undefined2 *)((int)piVar4 + 7) == (int *)0x0 && *(int *)((int)piVar4 + 9) == 0) {
      return 0;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}


/* FUN_1008_4646 @ 1008:4646 */

void __cdecl16far FUN_1008_4646(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int unaff_BP;
  
  uVar1 = FUN_1000_548a(param_2,param_3,param_1,unaff_BP + 1);
  FUN_1000_01cc(0x28 - (uVar1 >> 1));
  FUN_1008_0108(param_2,param_3);
  return;
}


/* FUN_1008_467b @ 1008:467b */

undefined2 __cdecl16far FUN_1008_467b(undefined2 param_1)

{
  return param_1;
}


/* FUN_1008_4691 @ 1008:4691 */

void __cdecl16far FUN_1008_4691(int param_1)

{
  FUN_1000_26ca((char *)s_ADVEN__E2_02d____s_1030_102a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                param_1,*(undefined2 *)(param_1 * 4 + 0x2d6),*(undefined2 *)(param_1 * 4 + 0x2d8));
  DAT_1030_021a = 1;
  FUN_1000_4a2d(param_1);
  return;
}


/* FUN_1008_46c4 @ 1008:46c4 */

void __cdecl16far FUN_1008_46c4(void)

{
  int unaff_BP;
  undefined1 local_ca [200];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_2c9b(local_ca);
  FUN_1008_9597(local_ca);
  return;
}


/* FUN_1008_4702 @ 1008:4702 */

int __cdecl16far
FUN_1008_4702(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  int unaff_BP;
  int iVar2;
  
  iVar2 = unaff_BP + 1;
  iVar1 = FUN_1020_1650(param_1,param_2,param_3,param_4);
  if (iVar1 == 0 && in_DX == 0) {
    FUN_1008_46c4(1,iVar1,in_DX,iVar2);
  }
  return iVar1;
}


/* FUN_1008_473d @ 1008:473d */

void __cdecl16far FUN_1008_473d(uint param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0x71e8 - param_1;
  pcVar2 = (char *)s_ADVEN__E2_02d____s_1030_102a;
  param_2 = -(uint)(0x71e8 < param_1) - param_2;
  for (DAT_1030_463c = 0; DAT_1030_463c < DAT_1030_0270; DAT_1030_463c = DAT_1030_463c + 1) {
    uVar1 = *(uint *)((int)(undefined2 *)&DAT_1030_71ef + DAT_1030_463c * 0xb);
    iVar4 = DAT_1030_463c * 0xb;
    *(undefined2 *)((int)(undefined2 *)&DAT_1030_71f1 + iVar4) =
         pcVar2 + (uint)CARRY2(uVar1,uVar3) +
                  *(int *)((int)(undefined2 *)&DAT_1030_71f1 + DAT_1030_463c * 0xb) + param_2 + 6;
    *(int *)((int)(undefined2 *)&DAT_1030_71ef + iVar4) = uVar1 + uVar3;
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < DAT_1030_026e; DAT_1030_463c = DAT_1030_463c + 1) {
    uVar1 = *(uint *)((int)(undefined2 *)&DAT_1030_6e65 + DAT_1030_463c * 9);
    iVar4 = DAT_1030_463c * 9;
    *(undefined2 *)((int)(undefined2 *)&DAT_1030_6e67 + iVar4) =
         pcVar2 + (uint)CARRY2(uVar1,uVar3) +
                  *(int *)((int)(undefined2 *)&DAT_1030_6e67 + DAT_1030_463c * 9) + param_2 + 6;
    *(int *)((int)(undefined2 *)&DAT_1030_6e65 + iVar4) = uVar1 + uVar3;
    uVar1 = *(uint *)((int)(undefined2 *)&DAT_1030_6e69 + DAT_1030_463c * 9);
    iVar4 = DAT_1030_463c * 9;
    *(undefined2 *)((int)(undefined2 *)&DAT_1030_6e6b + iVar4) =
         pcVar2 + (uint)CARRY2(uVar1,uVar3) +
                  *(int *)((int)(undefined2 *)&DAT_1030_6e6b + DAT_1030_463c * 9) + param_2 + 6;
    *(int *)((int)(undefined2 *)&DAT_1030_6e69 + iVar4) = uVar1 + uVar3;
  }
  return;
}


/* FUN_1008_47f7 @ 1008:47f7 */

void __cdecl16far
FUN_1008_47f7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1010_005b(2);
  if (param_5 == 0) {
    local_6 = FUN_1008_4702(0,0,0x13f,199);
    local_4 = in_DX;
  }
  FUN_1008_9bde(param_1,0xffff,param_2,param_3,param_4,0);
  FUN_1010_005b(1);
  FUN_1008_91da(0,1);
  FUN_1010_005b(2);
  FUN_1020_14dd(0,0,local_6,local_4,0);
  if (param_5 == 0) {
    FUN_1020_14ac(local_6,local_4);
  }
  FUN_1010_005b(1);
  return;
}


/* FUN_1008_4a64 @ 1008:4a64 */

int __cdecl16far FUN_1008_4a64(void)

{
  char cVar1;
  
  if (DAT_1030_0306 == 0) {
    cVar1 = FUN_1000_01be();
  }
  else {
    do {
    } while (DAT_1030_030a == DAT_1030_0308);
    cVar1 = *(char *)(DAT_1030_030a + -0x7efe);
    DAT_1030_030a = DAT_1030_030a + 1;
    if (0xf < DAT_1030_030a) {
      DAT_1030_030a = 0;
    }
  }
  return (int)cVar1;
}


/* FUN_1008_4aaa @ 1008:4aaa */

undefined2 __cdecl16far FUN_1008_4aaa(undefined2 param_1)

{
  DAT_1030_030a = DAT_1030_030a + -1;
  if (DAT_1030_030a < 0) {
    DAT_1030_030a = 0xf;
  }
  *(undefined1 *)(DAT_1030_030a + -0x7efe) = (char)param_1;
  return param_1;
}


/* FUN_1008_4ad1 @ 1008:4ad1 */

undefined2 __cdecl16far FUN_1008_4ad1(void)

{
  undefined2 uVar1;
  int unaff_BP;
  
  if (DAT_1030_0306 == 0) {
    uVar1 = FUN_1000_01c5(unaff_BP + 1);
  }
  else if (DAT_1030_0308 == DAT_1030_030a) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* FUN_1008_4af8 @ 1008:4af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_4af8(void)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  int iVar6;
  uint in_DX;
  uint uVar7;
  int unaff_BP;
  char *pcVar8;
  undefined2 unaff_SS;
  bool bVar9;
  long lVar10;
  char *pcVar11;
  undefined2 local_37a [30];
  undefined1 local_33e [748];
  undefined1 local_52 [6];
  undefined1 local_4c [14];
  int local_3e;
  uint local_3c;
  int local_3a;
  undefined1 *local_38;
  uint local_34;
  int local_32;
  int local_30;
  uint local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  int local_20;
  uint uStack_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  uint uStack_12;
  int local_10;
  int local_e;
  uint local_c;
  char *local_a;
  char *local_8;
  char *local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  DAT_1030_0266 = 0;
  DAT_1030_0264 = 0;
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x32; DAT_1030_463c = DAT_1030_463c + 1) {
    ((undefined1 *)&DAT_1030_68b8)[DAT_1030_463c] = 0;
    ((undefined1 *)&DAT_1030_68ea)[DAT_1030_463c] = 0xff;
  }
  local_4 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  local_6 = (char *)s_Adventure_Creator_v1_00_SR_1_1030_1053;
  DAT_1030_0262 = 0;
  local_8 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  local_a = (char *)s_Copyright__c__1995_1997_Chris_Jo_1030_1070;
  FUN_1000_26ca((char *)s__s__s_Revision_28_11_97_D_1030_1094,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                (char *)s_Adventure_Creator_v1_00_SR_1_1030_1053,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                (char *)s_Copyright__c__1995_1997_Chris_Jo_1030_1070,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if ((DAT_1030_2cb2 < 2) || (*(char *)((int)_DAT_1030_2c64 + 1) == '?')) {
    FUN_1000_26ca((char *)s_Usage__AC_gamename___SCORE____CO_1030_10af,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_4a2d(1);
  }
  FUN_1000_25ac(0x4651,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x50);
  FUN_1000_05c4(0x4651,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1175,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_e = FUN_1000_20bc(0x4651,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x117d,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_c = in_DX;
  if (local_e == 0 && in_DX == 0) {
    FUN_1000_26ca((char *)s_Error__The_file_AC_DAT_was_not_f_1030_1180,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_4a2d(2);
  }
  FUN_1000_1bca(local_e,local_c);
  FUN_1028_13b6(0x4651,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1000_06e2(0x4648,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_2c64,_DAT_1030_2c66,8);
  FUN_1000_378a(0x4648,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  iVar2 = FUN_1000_0f76(0x4648,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (iVar2 == 0) {
    DAT_1030_0263 = 1;
  }
  FUN_1000_2c9b(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1236,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_10 = 0;
  iVar2 = (int)DAT_1030_2c68;
  uVar5 = (undefined2)((ulong)DAT_1030_2c68 >> 0x10);
  if ((DAT_1030_2cb2 < 3) || (in_DX = 0, *(char *)(iVar2 + 1) != 'c' && *(char *)(iVar2 + 1) != 'C')
     ) {
    if ((DAT_1030_2cb2 < 3) ||
       (in_DX = 0, *(char *)(iVar2 + 1) != 'd' && *(char *)(iVar2 + 1) != 'D')) {
      if ((DAT_1030_2cb2 < 3) ||
         (in_DX = 0, *(char *)(iVar2 + 1) != 'v' && *(char *)(iVar2 + 1) != 'V')) {
        if (DAT_1030_2cb2 == 3) {
          local_32 = 0;
          local_34 = 0;
          DAT_1030_463e = 0;
          FUN_1000_26ca((char *)s_Calculating_total_score____1030_1244,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          iVar2 = 0;
          local_38 = &DAT_1030_1260;
          FUN_1000_26ca((char *)s_REMEMBER__The_total_score_doesn__1030_1265,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          for (DAT_1030_463c = 1; DAT_1030_463c < 99; DAT_1030_463c = DAT_1030_463c + 1) {
            FUN_1000_2c9b(local_4c);
            local_30 = FUN_1000_20bc(local_4c);
            local_2e = in_DX;
            if (local_30 != 0 || in_DX != 0) {
              FUN_1000_23ad(local_30,in_DX,2,0,0);
              local_3c = 0;
              FUN_1000_2286(&local_3a);
              iVar6 = local_3a * 2 + 1000;
              in_DX = iVar6 >> 0xf;
              FUN_1000_23ad(local_30,local_2e,iVar6,in_DX,1);
              for (local_3e = 0; local_3e < 0x7d; local_3e = local_3e + 1) {
                cVar1 = FUN_1000_31be(local_30,local_2e);
                local_3c = (uint)cVar1;
                if (0 < (int)local_3c) {
                  in_DX = (int)local_3c >> 0xf;
                  bVar9 = CARRY2(local_34,local_3c);
                  local_34 = local_34 + local_3c;
                  local_32 = local_32 + in_DX + (uint)bVar9;
                }
              }
              iVar2 = iVar2 + 1;
              FUN_1000_26ca((char *)s_Screens_processed___d_Total_scor_1030_12f0,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6,iVar2,local_34,local_32);
            }
            FUN_1000_1bca(local_30,local_2e);
            DAT_1030_463e = DAT_1030_463e + 1;
            if (3 < DAT_1030_463e) {
              DAT_1030_463e = 0;
            }
            FUN_1000_26ca(0x131a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          (int)(char)((undefined1 *)local_38)[DAT_1030_463e]);
          }
          FUN_1000_26ca(0x131e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1000_4a2d(0);
        }
      }
      else {
        local_10 = 1;
      }
    }
    else {
      DAT_1030_0222 = 1;
    }
    cVar1 = FUN_1020_19f2();
    uVar7 = (uint)(cVar1 == '\0');
    if (local_10 == 0 && cVar1 == '\0') {
      FUN_1008_4691(6);
    }
    iVar2 = FUN_1010_061e();
    if (iVar2 == 0) {
      FUN_1008_4691(5);
    }
    DAT_1030_0206 = FUN_1008_0010();
    DAT_1030_0208 = uVar7;
    if (((int)uVar7 < 7) && (((int)uVar7 < 6 || (DAT_1030_0206 < 0x68a0)))) {
      FUN_1008_4691(8);
    }
    FUN_1000_26ca(0x1321,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x49; DAT_1030_463c = DAT_1030_463c + 1) {
      ((undefined2 *)&DAT_1030_7a80)[DAT_1030_463c] = 0;
    }
    for (DAT_1030_463c = 0; iVar2 = DAT_1030_463c, DAT_1030_463c < 0x49;
        DAT_1030_463c = DAT_1030_463c + 1) {
      puVar3 = (undefined2 *)&DAT_1030_7a80 + DAT_1030_463c;
      ((undefined2 *)&DAT_1030_7d5c)[DAT_1030_463c * 2] = (char *)s_ADVEN__E2_02d____s_1030_102a + 6
      ;
      ((undefined2 *)&DAT_1030_7d5a)[iVar2 * 2] = puVar3;
    }
    DAT_1030_7e24 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    DAT_1030_7e22 = (undefined2 *)&DAT_1030_68ac;
    DAT_1030_7e28 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    DAT_1030_7e26 = (undefined2 *)&DAT_1030_68ae;
    DAT_1030_7e2c = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    DAT_1030_7e2a = (undefined2 *)&DAT_1030_68b0;
    for (DAT_1030_463c = 0; iVar2 = DAT_1030_463c, DAT_1030_463c < 0x32;
        DAT_1030_463c = DAT_1030_463c + 1) {
      puVar4 = (undefined1 *)&DAT_1030_68b8 + DAT_1030_463c;
      ((undefined2 *)&DAT_1030_7c38)[DAT_1030_463c * 2] = (char *)s_ADVEN__E2_02d____s_1030_102a + 6
      ;
      ((undefined2 *)&DAT_1030_7c36)[iVar2 * 2] = puVar4;
      *(undefined1 *)(DAT_1030_463c + 0x274) = 1;
    }
    FUN_1000_2c9b(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,(char *)s__s_DAT_1030_1323,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    local_14 = FUN_1000_20bc(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x132a,
                             (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    uStack_12 = uVar7;
    if (local_14 == 0 && uVar7 == 0) {
      FUN_1000_1bca(local_14,uVar7);
      local_14 = FUN_1000_20bc(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1350,
                               (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      uStack_12 = uVar7;
    }
    else {
      FUN_1008_27aa(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x132d,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_26ca((char *)s_Data_file_enabled_1030_132e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                   );
      uVar5 = FUN_1008_2475(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0);
      FUN_1000_23ad(local_14,uStack_12,uVar5,uVar7);
      uVar5 = FUN_1008_2475(0x46a1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_26ca((char *)s_progoffs___ld_1030_1341,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                    uVar5,uVar7);
    }
    if (local_14 == 0 && uStack_12 == 0) {
      FUN_1000_1bca(local_14,uStack_12);
      FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1353,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      iVar2 = FUN_1000_20bc((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            0x135a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      _local_14 = CONCAT22(uVar7,iVar2);
      if (iVar2 == 0 && uVar7 == 0) {
        uVar5 = 0x46a1;
        pcVar11 = (char *)s_File___s__not_found__Check_that_f_1030_13c5;
      }
      else {
        uVar5 = 0x4648;
        pcVar11 = (char *)s_This_game_has_not_been_compiled__1030_135d;
      }
      FUN_1000_26ca(pcVar11,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,uVar5,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    else {
      FUN_1000_106c((int)*(char *)(local_14 + 4),&local_18);
      FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1413,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      local_20 = FUN_1000_20bc((undefined1 *)&DAT_1030_7e7e,
                               (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x141a,
                               (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      uStack_1e = uVar7;
      if (local_20 != 0 || uVar7 != 0) {
        FUN_1000_106c((int)*(char *)(local_20 + 4),&local_1c);
        bVar9 = true;
        uVar7 = local_16 >> 9;
        if (uVar7 < local_1a >> 9) {
          bVar9 = false;
        }
        else {
          uVar7 = local_16 >> 9;
          if (uVar7 <= local_1a >> 9) {
            uVar7 = local_16 >> 5 & 0xf;
            if (uVar7 < (local_1a >> 5 & 0xf)) {
              bVar9 = false;
            }
            else {
              uVar7 = local_16 >> 5 & 0xf;
              if (uVar7 <= (local_1a >> 5 & 0xf)) {
                uVar7 = local_16 & 0x1f;
                if (uVar7 < (local_1a & 0x1f)) {
                  bVar9 = false;
                }
                else {
                  uVar7 = local_16 & 0x1f;
                  if (uVar7 <= (local_1a & 0x1f)) {
                    uVar7 = local_18 >> 0xb;
                    if (uVar7 < local_1c >> 0xb) {
                      bVar9 = false;
                    }
                    else {
                      uVar7 = local_18 >> 0xb;
                      if (uVar7 <= local_1c >> 0xb) {
                        uVar7 = local_18 >> 5 & 0x3f;
                        if (uVar7 < (local_1c >> 5 & 0x3f)) {
                          bVar9 = false;
                        }
                        else {
                          uVar7 = local_18 >> 5 & 0x3f;
                          if ((uVar7 <= (local_1c >> 5 & 0x3f)) &&
                             (uVar7 = local_18 & 0x1f, uVar7 < (local_1c & 0x1f))) {
                            bVar9 = false;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (!bVar9) {
          FUN_1000_26ca((char *)s_Warning__The_script_file_is_newe_1030_141d,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          iVar2 = FUN_1008_0ad6();
          if (iVar2 == 0x1b) {
            return;
          }
        }
      }
      FUN_1000_1bca(local_20,uStack_1e);
      FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_14
                    ,uStack_12);
      iVar2 = FUN_1000_0d70(local_14,uStack_12);
      if (iVar2 == 5) {
        for (DAT_1030_463c = 0; DAT_1030_463c < 0x32; DAT_1030_463c = DAT_1030_463c + 1) {
          FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        local_14,uStack_12);
        }
        while (iVar2 = FUN_1000_0d70(local_14,uStack_12), iVar2 < 10000) {
          FUN_1008_12cd((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        local_14,uStack_12);
        }
        DAT_1030_02c8 = FUN_1000_0d70(local_14,uStack_12);
        if (DAT_1030_02c8 < 1) {
          DAT_1030_8100 = 0;
          DAT_1030_80fe = 0;
        }
        else {
          DAT_1030_80fe = FUN_1008_0083(DAT_1030_02c8 + 5);
          DAT_1030_8100 = uVar7;
          FUN_1000_2286(DAT_1030_80fe,uVar7,DAT_1030_02c8,1,local_14,uStack_12);
        }
        DAT_1030_0272 = FUN_1000_0d70(local_14,uStack_12);
        DAT_1030_026e = FUN_1000_0d70(local_14,uStack_12);
        FUN_1000_2286(0x6e64,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,9,DAT_1030_026e,local_14,
                      uStack_12);
        FUN_1000_2286((undefined2 *)&DAT_1030_6b24,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x340,
                      1,local_14,uStack_12);
        DAT_1030_0270 = FUN_1000_0d70(local_14,uStack_12);
        FUN_1000_2286(0x71e8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0xb,DAT_1030_0270,local_14,
                      uStack_12);
        local_26 = FUN_1000_0d70(local_14,uStack_12);
        local_24 = FUN_1000_0d70(local_14,uStack_12);
        local_22 = local_26;
        uVar5 = local_26;
        FUN_1008_12cd(0x22c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_14,uStack_12);
        DAT_1030_0218 = FUN_1000_0d70(local_14,uStack_12);
        local_28 = FUN_1000_0d70(local_14,uStack_12);
        if (local_28 < 9) {
          DAT_1030_6b1a = 0;
          DAT_1030_6b1b = 1;
          DAT_1030_6b1c = '\0';
          DAT_1030_6b1d = 1;
          DAT_1030_6b1e = 100;
          DAT_1030_6b20 = 100;
          FUN_1000_2286((undefined1 *)&DAT_1030_6b1a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        local_28,1,local_14,uStack_12);
          FUN_1008_12cd(0x245,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_14,uStack_12);
          FUN_1000_1bca(local_14,uStack_12);
          FUN_1008_473d(local_24,local_22);
          FUN_1000_0520((undefined1 *)&DAT_1030_6920,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0,
                        0x1f9);
          for (DAT_1030_463c = 0; DAT_1030_463c < 10; DAT_1030_463c = DAT_1030_463c + 1) {
            ((undefined2 *)&DAT_1030_69a5)[DAT_1030_463c * 5] = 0xffff;
          }
          local_2c = FUN_1000_20bc(DAT_1030_0228,DAT_1030_022a,0x159b,
                                   (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          local_2a = uVar5;
          for (DAT_1030_463c = 1; DAT_1030_463c < 99; DAT_1030_463c = DAT_1030_463c + 1) {
            FUN_1000_250e((undefined1 *)&DAT_1030_6920,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                          0x1f9,1,local_2c,local_2a);
          }
          FUN_1000_1bca(local_2c,local_2a);
          FUN_1008_09b2(3);
          FUN_1008_01f7(9);
          FUN_1000_497a(0x2bf3,(char *)s_Error_loading_sounds_1030_0fff + 9);
          FUN_1008_020c(0);
          FUN_1008_0224();
          DAT_1030_5000 = FUN_1020_12d7(0x159e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          DAT_1030_5002 = uVar5;
          DAT_1030_4ffc = FUN_1020_12d7(0x15a8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          DAT_1030_4ffe = uVar5;
          DAT_1030_8112 = FUN_1000_4a74(9);
          DAT_1030_8114 = uVar5;
          FUN_1000_4a89(9,0x48ae,(char *)s_Error_loading_sounds_1030_0fff + 9);
          DAT_1030_0306 = 1;
          FUN_1008_4646(2,(char *)s_This_game_was_created_using_the__1030_15b2,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1008_01f7(0xe);
          FUN_1008_4646(4,local_6,local_4);
          FUN_1008_4646(5,local_a,local_8);
          FUN_1008_01f7(0xc);
          if (DAT_1030_0226 != 0) {
            FUN_1008_4646(6,(char *)s_SHAREWARE_VERSION__THIS_GAME_MUS_1030_15d5,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            FUN_1008_4646(7,(char *)s_THE_AUTHOR_REGISTERS_THE_ADVENTU_1030_1609,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            FUN_1008_01f7(7);
            FUN_1008_4646(10,(char *)s_Press_a_key_to_continue____1030_1635,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
            FUN_1008_4a64();
          }
          DAT_1030_0200 = 1;
          FUN_1008_0998();
          FUN_1020_18d4(0,0xff,(undefined1 *)&DAT_1030_5fac,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1010_0376((char *)s_mouse_spr_1030_1650,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1008_9d27(0);
          FUN_1010_005b(1);
          FUN_1000_26ca((char *)s_mouseon_1030_165a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          FUN_1010_0323(1);
          FUN_1010_18dd(0x62ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        (char *)s_advspr_spr_1030_1662,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        0x50cc,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0,0x28);
          FUN_1010_18dd(0x62ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        (char *)s_bigman_spr_1030_166d,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                        (undefined2 *)&DAT_1030_5008,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0,
                        0x28);
          FUN_1008_1307((undefined2 *)&DAT_1030_46b6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          DAT_1030_463a =
               FUN_1028_0825((char *)s_ABCDEFGHIKLYMZWQqyphkj_1030_1678,
                             (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,DAT_1030_4ffe)
          ;
          FUN_1008_9d27(0);
          FUN_1010_0323(0);
          FUN_1008_92d6(0);
          FUN_1008_8697(1,1);
          FUN_1010_005b(2);
          FUN_1010_10c2();
          DAT_1030_68ae = DAT_1030_6b1e;
          DAT_1030_68b0 = DAT_1030_6b20;
          FUN_1010_067c(2,DAT_1030_6b1e,DAT_1030_6b20 - *(int *)(DAT_1030_68b6 * 2 + -0x453a),1);
          FUN_1008_8956(2);
          FUN_1008_09d7();
          FUN_1010_005b(1);
          FUN_1008_92d6(0);
          pcVar11 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
          FUN_1010_05f1(0,0);
          FUN_1008_9eef(0x245,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          iVar2 = -1;
          uVar7 = DAT_1030_691e;
          while (DAT_1030_691e = uVar7, iVar2 != 0x71) {
            iVar2 = FUN_1008_91da(1,0);
            uVar7 = (uint)(iVar2 == 0x14);
            pcVar8 = pcVar11;
            if (DAT_1030_6b1c != '\0' && iVar2 == 0x14) {
              pcVar8 = (char *)0x1000;
              FUN_1000_2c9b(local_52);
              FUN_1008_47f7(0x50,0xf0,local_52);
            }
            if (iVar2 == 0x16b) {
              FUN_1008_9e90();
LAB_1008_591f:
              if (DAT_1030_01f4 == 0) {
                if (DAT_1030_68b4 == iVar2) {
                  DAT_1030_68b4 = 0;
                }
                else if (iVar2 < 0x17e && 0x172 < iVar2) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 9;
                  DAT_1030_68b4 = iVar2;
                  switch(iVar2) {
                  case 0x173:
                  case 0x177:
                  case 0x17b:
                    DAT_1030_68b6 = 0xb;
                    break;
                  case 0x174:
                    DAT_1030_68b6 = 0x1f;
                    break;
                  case 0x175:
                  case 0x179:
                  case 0x17d:
                    DAT_1030_68b6 = 0x15;
                    break;
                  default:
                    DAT_1030_68b6 = 1;
                  }
                }
              }
              else {
                if (iVar2 == 0x177) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c - DAT_1030_01ec,DAT_1030_1f4e);
                }
                if (iVar2 == 0x179) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c + DAT_1030_01ec,DAT_1030_1f4e);
                }
                if (iVar2 == 0x174) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c,DAT_1030_1f4e - DAT_1030_01ea);
                }
                if (iVar2 == 0x17c) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c,DAT_1030_1f4e + DAT_1030_01ea);
                }
                if (iVar2 == 0x175) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c + DAT_1030_01ec,DAT_1030_1f4e - DAT_1030_01ea);
                }
                if (iVar2 == 0x173) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c - DAT_1030_01ec,DAT_1030_1f4e - DAT_1030_01ea);
                }
                if (iVar2 == 0x17b) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c - DAT_1030_01ec,DAT_1030_1f4e + DAT_1030_01ea);
                }
                if (iVar2 == 0x17d) {
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_0520(DAT_1030_1f4c + DAT_1030_01ec,DAT_1030_1f4e + DAT_1030_01ea);
                }
              }
              FUN_1008_6871(iVar2);
              if (DAT_1030_68b4 != 0) {
                FUN_1008_8c71(0);
                FUN_1008_7608(0xffff);
              }
            }
            else {
              if (iVar2 != 0x16d) {
                if (DAT_1030_1f4e < 10) {
                  FUN_1010_0323(1);
                  FUN_1010_18dd(local_33e);
                  FUN_1010_005b(2);
                  local_30 = FUN_1008_4702(0,10,0x13f,0x2d);
                  local_2e = uVar7;
                  for (DAT_1030_463c = 0; DAT_1030_463c < 10; DAT_1030_463c = DAT_1030_463c + 1) {
                    FUN_1020_14dd(DAT_1030_463c << 5,0xd,local_37a[DAT_1030_463c * 2],
                                  local_37a[DAT_1030_463c * 2 + 1],0);
                  }
                  FUN_1010_005b(1);
                  FUN_1010_0323(0);
                  FUN_1010_05f1(0,0);
                  bVar9 = false;
                  while (!bVar9) {
                    FUN_1010_005b(0);
                    if (0x2a < DAT_1030_1f4e) {
                      bVar9 = true;
                      DAT_1030_463e = -1;
                    }
                    iVar6 = FUN_1010_0388();
                    if (iVar6 == 0) {
                      bVar9 = true;
                      DAT_1030_463e = DAT_1030_1f4c / 0x20 + 1;
                      if ((DAT_1030_463e < 6) && (DAT_1030_01f4 = DAT_1030_463e, DAT_1030_463e == 1)
                         ) {
                        DAT_1030_01f4 = 0;
                      }
                    }
                  }
                  FUN_1010_005b(2);
                  FUN_1020_14dd(0,10,local_30,local_2e,0);
                  FUN_1020_14ac(local_30,local_2e);
                  FUN_1010_1ba1(local_37a);
                  pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
                  FUN_1010_005b(1);
                  if (-1 < DAT_1030_463e) {
                    if (DAT_1030_463e == 5) {
                      DAT_1030_691c =
                           FUN_1008_64f9((char *)s_Use_what__1030_16af,
                                         (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                      if (DAT_1030_691c < 0) {
                        DAT_1030_01f4 = 0;
                      }
                    }
                    else if ((4 < DAT_1030_463e) && (DAT_1030_463e != 6)) {
                      if (DAT_1030_4ee2 == '\0' && DAT_1030_463e < 9) {
                        if (DAT_1030_463e == 7) {
                          FUN_1008_9e90();
                        }
                        else {
                          FUN_1008_9e78();
                        }
                      }
                      else if (DAT_1030_463e == 9) {
                        FUN_1008_9ea8();
                      }
                      else if (DAT_1030_463e == 10) {
                        FUN_1008_9132();
                      }
                    }
                  }
                  FUN_1008_6791();
                }
                goto LAB_1008_591f;
              }
              FUN_1008_9e78();
            }
            if (DAT_1030_01f8 != 0) {
              FUN_1008_09d7();
              FUN_1010_005b(2);
              FUN_1008_2bcb();
              FUN_1010_07f3();
              FUN_1008_8956(2);
              FUN_1008_09d7();
              pcVar8 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
              FUN_1010_005b(1);
            }
            DAT_1030_01f8 = 0;
            DAT_1030_021e = DAT_1030_021e + 1;
            bVar9 = 0xfffe < DAT_1030_020a;
            DAT_1030_020a = DAT_1030_020a + 1;
            DAT_1030_020c = DAT_1030_020c + (uint)bVar9;
            pcVar11 = (char *)0x1000;
            lVar10 = FUN_1000_37db(pcVar8,DAT_1030_020a,DAT_1030_020c,1000,0);
            if (lVar10 == 0) {
              FUN_1008_9e56(0x70,0,0,0,0);
            }
            uVar7 = DAT_1030_691e;
            if (DAT_1030_6b1c != '\0' && 900 < DAT_1030_021e) {
              DAT_1030_021e = 0;
              uVar7 = DAT_1030_691e + 1;
              if (0x3b < (DAT_1030_691e + 1 & 0xff)) {
                DAT_1030_691e = DAT_1030_691e + 0xc5;
                if ((int)DAT_1030_691e >> 8 == 0x13) {
                  DAT_1030_0220 = 1;
                  for (DAT_1030_463c = 0; pcVar11 = (char *)0x1000, DAT_1030_463c < 0x100;
                      DAT_1030_463c = DAT_1030_463c + 1) {
                    FUN_1000_487a((undefined1 *)&DAT_1030_5fac + DAT_1030_463c * 3,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                                  DAT_1030_463c * 3 + 0x65ac,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                  }
                  for (DAT_1030_463c = 0; DAT_1030_463c < 0x14; DAT_1030_463c = DAT_1030_463c + 1) {
                    pcVar11 = (char *)s_Game_driver_not_found_1030_1014 + 0x14;
                    FUN_1028_0bf1(0,0xff,0x65ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                    FUN_1008_9423(0x46,0);
                  }
                }
                else if ((int)DAT_1030_691e >> 8 == 8) {
                  for (DAT_1030_463c = 0; DAT_1030_463c < 0x14; DAT_1030_463c = DAT_1030_463c + 1) {
                    FUN_1028_0f64(0,0xff,(undefined1 *)&DAT_1030_5fac,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x65ac,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                    pcVar11 = (char *)s_Game_driver_not_found_1030_1014 + 0xc;
                    FUN_1020_188e(0,0xff,0x65ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
                    FUN_1008_9423(0x32,0);
                  }
                  DAT_1030_0220 = 0;
                }
                uVar7 = DAT_1030_691e;
                if (0x17 < (int)DAT_1030_691e >> 8) {
                  DAT_1030_691e = 0;
                  uVar7 = DAT_1030_691e;
                }
              }
            }
          }
          do {
            iVar2 = FUN_1008_91da(0,0);
          } while (iVar2 != 0);
          FUN_1008_2b87();
        }
        else {
          FUN_1000_26ca((char *)s_This_game_was_compiled_with_a_ne_1030_151f,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        }
      }
      else {
        FUN_1000_26ca((char *)s_This_game_was_compiled_with_an_d_1030_14be,
                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
    }
  }
  else {
    FUN_1000_2c9b((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x123d,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x4648,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1008_31ea((undefined1 *)&DAT_1030_7e7e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0);
  }
  return;
}


/* FUN_1008_5c8d @ 1008:5c8d */

void __cdecl16far FUN_1008_5c8d(void)

{
  return;
}


/* FUN_1008_5cae @ 1008:5cae */

void __cdecl16far
FUN_1008_5cae(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int unaff_BP;
  
  iVar1 = FUN_1028_06b6(param_2,param_3,param_4,param_5,param_1,param_4,param_5,param_2,param_3,
                        unaff_BP + 1);
  FUN_1020_0ee8(0xa0 - iVar1 / 2);
  return;
}


/* FUN_1008_6008 @ 1008:6008 */

void __cdecl16far
FUN_1008_6008(int param_1,int param_2,undefined2 param_3,undefined2 param_4,code *param_5,
             int param_6)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7a;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if (param_1 == 0 && param_2 == 0) {
    FUN_1008_957c((char *)s_SaveGame_called_with_no_filename_1030_16de,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x2d0);
  }
  local_6 = FUN_1000_20bc(param_1,param_2,0x16ff,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_4 = in_DX;
  FUN_1008_128c(DAT_1030_025e,DAT_1030_0260,local_6,in_DX);
  FUN_1008_128c(param_3,param_4,local_6,local_4);
  FUN_1008_128c(0x22c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_6,local_4);
  local_84 = 0;
  local_7e = 1;
  local_7a = 1;
  local_82 = 100;
  local_80 = 100;
  local_14 = 0xffff;
  local_12 = 0xa00;
  FUN_1000_487a((undefined2 *)&DAT_1030_68ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,&local_84,
                unaff_SS);
  local_86 = 8;
  local_8 = 0x76;
  uVar1 = extraout_DX;
  FUN_1000_250e(&local_8);
  FUN_1000_250e(&local_86);
  FUN_1000_2ab4(DAT_1030_0272,local_6,local_4);
  FUN_1000_250e((undefined2 *)&DAT_1030_7a80,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,2,
                DAT_1030_0272,local_6,local_4);
  FUN_1008_859d();
  local_c = FUN_1000_20bc(DAT_1030_0228,DAT_1030_022a,0x1702,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_e = 0;
  local_a = uVar1;
  for (local_10 = 0; (local_e < 0 || ((local_e == 0 && (local_10 < 0xc152))));
      local_10 = local_10 + 1) {
    uVar1 = FUN_1000_31be(local_c,local_a,local_6,local_4);
    FUN_1000_270c(uVar1);
    local_e = local_e + (uint)(0xfffe < local_10);
  }
  FUN_1000_1bca(local_c,local_a);
  if (param_5 != (code *)0x0 || param_6 != 0) {
    (*param_5)(0x1000,local_6,local_4);
  }
  FUN_1000_1bca(local_6,local_4);
  return;
}


/* FUN_1008_61a4 @ 1008:61a4 */

void __cdecl16far FUN_1008_61a4(int param_1,int param_2,code *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_b2 [6];
  undefined2 local_a6;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_3c [40];
  int local_14;
  uint local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if (param_1 == 0 && param_2 == 0) {
    FUN_1008_957c((char *)s_LoadGame_called_with_no_filename_1030_1705,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x2d1);
  }
  local_6 = FUN_1000_20bc(param_1,param_2,0x1726,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (local_6 != 0 || in_DX != 0) {
    local_4 = in_DX;
    FUN_1010_0323(1);
    FUN_1008_12cd(local_3c);
    iVar1 = FUN_1000_0606(local_3c);
    if (iVar1 != 0) {
      FUN_1008_46c4(9);
    }
    FUN_1008_12cd(local_3c);
    FUN_1008_12cd(local_3c);
    iVar1 = FUN_1000_0606(local_3c);
    if (iVar1 != 0) {
      FUN_1008_46c4(9);
    }
    local_b2[1] = 0;
    local_b2[4] = 1;
    local_a6 = 1;
    local_b2[2] = 100;
    local_b2[3] = 100;
    local_40 = 0xffff;
    local_3e = 0xa00;
    FUN_1000_487a((undefined2 *)&DAT_1030_68ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                  local_b2 + 1,unaff_SS);
    local_b2[1] = 0;
    local_b2[4] = 1;
    local_a6 = 1;
    local_b2[2] = 100;
    local_b2[3] = 100;
    local_40 = 0xffff;
    local_3e = 0xa00;
    uVar2 = extraout_DX;
    local_a = FUN_1000_2432(local_6,local_4);
    local_8 = uVar2;
    FUN_1000_2286(local_b2);
    FUN_1000_23ad(local_6,local_4,local_a,local_8,0);
    if (local_b2[0] == 6) {
      FUN_1000_2286(local_b2);
    }
    else {
      FUN_1000_2286(&local_14);
      if (0x76 < local_14) {
        FUN_1008_46c4(9);
      }
      FUN_1000_2286(local_b2);
      if (local_b2[0] != 8) {
        FUN_1008_957c((char *)s_this_game_was_saved_under_a_diff_1030_1729,
                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6,600);
      }
    }
    FUN_1000_487a(local_b2 + 1,unaff_SS,(undefined2 *)&DAT_1030_68ac,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    uVar2 = extraout_DX_00;
    DAT_1030_0272 = FUN_1000_0d70(local_6,local_4);
    if (0x47 < DAT_1030_0272) {
      FUN_1008_9597((char *)s_Save_game_requires_a_newer_versi_1030_175b,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    FUN_1000_2286((undefined2 *)&DAT_1030_7a80,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,2,
                  DAT_1030_0272,local_6,local_4);
    local_e = FUN_1000_20bc(DAT_1030_0228,DAT_1030_022a,0x178e,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    local_10 = 0;
    local_c = uVar2;
    for (local_12 = 0; (local_10 < 0 || ((local_10 == 0 && (local_12 < 0xc152))));
        local_12 = local_12 + 1) {
      uVar2 = FUN_1000_31be(local_6,local_4,local_e,local_c);
      FUN_1000_270c(uVar2);
      local_10 = local_10 + (uint)(0xfffe < local_12);
    }
    FUN_1000_1bca(local_e,local_c);
    if (param_3 != (code *)0x0 || param_4 != 0) {
      (*param_3)(0x1000,local_6,local_4);
    }
    FUN_1000_1bca(local_6,local_4);
    FUN_1010_0323(DAT_1030_01f4);
    FUN_1010_005b(2);
    DAT_1030_0220 = (uint)(0x12 < DAT_1030_691e >> 8 || DAT_1030_691e >> 8 < 8);
    FUN_1010_07f3();
    FUN_1008_09d7();
    FUN_1010_005b(1);
    FUN_1008_8697(DAT_1030_68b2,1);
    FUN_1008_09d7();
    FUN_1008_92d6(0);
    DAT_1030_01f8 = 1;
    DAT_1030_8400 = (byte)DAT_1030_68b6;
    DAT_1030_8401 = DAT_1030_68ae;
    DAT_1030_8403 = DAT_1030_68b0 - *(int *)((uint)(byte)DAT_1030_68b6 * 2 + -0x453a);
    FUN_1008_2bcb();
    FUN_1008_8956(2);
  }
  return;
}


/* FUN_1008_64f9 @ 1008:64f9 */

int __cdecl16far FUN_1008_64f9(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 in_DX;
  int unaff_BP;
  int iVar3;
  undefined1 local_5e [16];
  undefined1 local_4e [5];
  undefined1 local_49 [65];
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1010_005b(2);
  local_6 = FUN_1008_4702(0,0,0x13f,199);
  local_4 = in_DX;
  FUN_1020_0db0(0x3c,0x28,0x104,0xa0);
  iVar3 = 0x37;
  FUN_1028_0661(9);
  FUN_1020_0ee8(0x41,0x2a,DAT_1030_4ffc,DAT_1030_4ffe,param_1,param_2);
  FUN_1028_0661(0xf);
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x32; DAT_1030_463c = DAT_1030_463c + 1) {
    if ('\0' < (char)((undefined1 *)&DAT_1030_68b8)[DAT_1030_463c]) {
      FUN_1008_4035(DAT_1030_463c,local_4e);
      if ('\x01' < (char)((undefined1 *)&DAT_1030_68b8)[DAT_1030_463c]) {
        FUN_1000_2c9b(local_5e);
        FUN_1000_05c4(local_4e);
      }
      if (-1 < (char)((undefined1 *)&DAT_1030_68ea)[DAT_1030_463c]) {
        FUN_1020_0e95(0x3e,iVar3,0x4a,iVar3 + 10);
        iVar1 = (char)((undefined1 *)&DAT_1030_68ea)[DAT_1030_463c] * 4;
        FUN_1020_14dd(0x3f,iVar3,*(undefined2 *)(iVar1 + 0x50cc),*(undefined2 *)(iVar1 + 0x50ce),1);
        FUN_1020_0e95(0,0,0x13f,199);
      }
      iVar1 = FUN_1000_06a8(local_4e);
      if (iVar1 == 0) {
        puVar2 = local_49;
      }
      else {
        puVar2 = local_4e;
      }
      FUN_1020_0ee8(0x4b,iVar3,DAT_1030_4ffc,DAT_1030_4ffe,puVar2);
      iVar3 = iVar3 + 10;
    }
  }
  if (iVar3 < 0x3c) {
    FUN_1020_0ee8(0x46,iVar3,DAT_1030_4ffc,DAT_1030_4ffe,(char *)s_Nothing_1030_179d,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  FUN_1008_96f2(0xe6,0x8f,0xfc,0x9e,0);
  FUN_1010_005b(2);
  FUN_1028_0661(0xe);
  FUN_1020_0ee8(0xeb,0x93,DAT_1030_4ffc,DAT_1030_4ffe,0x17a5,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1010_005b(1);
  do {
    iVar1 = FUN_1010_0388();
    if (iVar1 != -1) break;
    FUN_1010_005b(0);
    iVar1 = FUN_1008_4ad1();
  } while (iVar1 == 0);
  local_8 = -1;
  if (DAT_1030_1f4e < iVar3 && 0x36 < DAT_1030_1f4e) {
    iVar3 = 0x37;
    for (iVar1 = 0; iVar1 < 0x32; iVar1 = iVar1 + 1) {
      if ('\0' < (char)((undefined1 *)&DAT_1030_68b8)[iVar1]) {
        iVar3 = iVar3 + 10;
      }
      if (DAT_1030_1f4e < iVar3) {
        local_8 = iVar1;
        break;
      }
    }
  }
  FUN_1010_005b(2);
  while (iVar3 = FUN_1008_4ad1(), iVar3 != 0) {
    FUN_1008_4a64();
  }
  FUN_1020_14dd(0,0,local_6,local_4,0);
  FUN_1020_14ac(local_6,local_4);
  FUN_1010_005b(1);
  return local_8;
}


/* FUN_1008_6773 @ 1008:6773 */

void __cdecl16far FUN_1008_6773(undefined2 param_1,undefined2 param_2)

{
  DAT_1030_4ae4 = param_1;
  DAT_1030_4be4 = param_2;
  DAT_1030_4e65 = 0;
  DAT_1030_4de4 = 0;
  return;
}


/* FUN_1008_6791 @ 1008:6791 */

void __cdecl16far FUN_1008_6791(void)

{
  int unaff_BP;
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1030_01f4 == 1) {
    DAT_1030_01f4 = 2;
  }
  if (5 < DAT_1030_01f4) {
    DAT_1030_01f4 = 0;
  }
  if (DAT_1030_691c < 0 && 4 < DAT_1030_01f4) {
    DAT_1030_01f4 = 0;
  }
  FUN_1010_0323(DAT_1030_01f4,unaff_BP + 1);
  if (DAT_1030_01f4 < 2) {
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = 9;
    uVar1 = 8;
  }
  FUN_1010_05f1(uVar1,uVar2);
  return;
}


/* FUN_1008_67fd @ 1008:67fd */

void __cdecl16far FUN_1008_67fd(undefined2 param_1)

{
  uint uVar1;
  int in_DX;
  int unaff_BP;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (int)DAT_1030_1f4b;
  FUN_1000_4fc9(&local_8);
  FUN_1008_09d7();
  FUN_1008_2c0d((char *)s_acwrong_voc_1030_17a8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1010_0323(param_1);
  while( true ) {
    FUN_1000_4fc9(&local_c);
    uVar1 = FUN_1028_099d(local_8,local_6,local_c,local_a);
    if ((-1 < in_DX) && ((in_DX != 0 || (99 < uVar1)))) break;
    FUN_1010_005b(0);
  }
  FUN_1010_0323(local_4);
  return;
}


/* FUN_1008_6871 @ 1008:6871 */

void __cdecl16far FUN_1008_6871(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 in_DX;
  int iVar5;
  
  if (param_1 == 0x1b) {
    DAT_1030_01f4 = DAT_1030_01f4 + 1;
    FUN_1008_6791();
  }
  if (param_1 == 0xd) {
    uVar3 = FUN_1008_467b(DAT_1030_46c2,DAT_1030_46c4);
    FUN_1008_09ec(uVar3,in_DX);
    bVar2 = FUN_1020_1779(DAT_1030_1f4c,DAT_1030_1f4e);
    uVar4 = (uint)bVar2;
    FUN_1008_09d7();
    iVar5 = -1;
    if (1 < DAT_1030_01f4) {
      iVar5 = FUN_1008_6c9a(DAT_1030_1f4c,DAT_1030_1f4e);
      if (iVar5 == 2) {
        if (DAT_1030_01f4 == 2) {
          FUN_1008_6773(5,999);
        }
        if (DAT_1030_01f4 == 3) {
          FUN_1008_6773(5,0x3e6);
        }
        if (DAT_1030_01f4 == 4) {
          FUN_1008_6773(5,0x3e5);
        }
        if (DAT_1030_01f4 != 5) {
          FUN_1008_7608(0x7f);
        }
      }
      else if (0x31 < iVar5) {
        if (DAT_1030_01f4 == 2) {
          FUN_1008_7608(iVar5 + 0xf);
        }
        if (DAT_1030_01f4 == 3) {
          FUN_1008_7608(iVar5 + 0x19);
        }
        if (DAT_1030_01f4 == 4) {
          FUN_1008_7608(iVar5 + 0x23);
        }
        if ((DAT_1030_01f4 == 5) && (iVar1 = iVar5 + 0x2d, *(int *)(iVar1 * 2 + 0x49e6) != 1)) {
          if ((int)((undefined2 *)&DAT_1030_4be6)[iVar1] < 1) {
            FUN_1008_2b9a((char *)s_Check_Mouse_Click__Found_lonely_U_1030_17b4,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          }
          else if ('\0' < (char)((undefined1 *)&DAT_1030_68b8)
                                [((undefined2 *)&DAT_1030_4be6)[iVar1]] &&
                   ((undefined2 *)&DAT_1030_4be6)[iVar1] == DAT_1030_691c) {
            FUN_1008_7608(iVar1);
            ((undefined1 *)&DAT_1030_68b8)[((undefined2 *)&DAT_1030_4be6)[iVar1]] =
                 ((undefined1 *)&DAT_1030_68b8)[((undefined2 *)&DAT_1030_4be6)[iVar1]] + -1;
            DAT_1030_01f4 = 0;
            FUN_1008_6791();
          }
        }
      }
    }
    if (iVar5 == -1 && uVar4 != 0) {
      DAT_1030_0224 = uVar4;
      if (DAT_1030_01f4 == 2) {
        FUN_1008_7608(uVar4 + 0x13);
      }
      if (DAT_1030_01f4 == 3) {
        FUN_1008_7608(uVar4 + 0x22);
      }
      if (DAT_1030_01f4 == 5) {
        iVar5 = uVar4 + 0x31;
        if ((*(int *)(iVar5 * 2 + 0x49e6) != 1) && ((int)((undefined2 *)&DAT_1030_4be6)[iVar5] < 1))
        {
          FUN_1008_2b9a((char *)s_Check_Mouse_Click__Found_lonely_U_1030_17ed,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        }
        if ((char)((undefined1 *)&DAT_1030_68b8)[((undefined2 *)&DAT_1030_4be6)[iVar5]] < '\x01' ||
            ((undefined2 *)&DAT_1030_4be6)[iVar5] != DAT_1030_691c) {
          FUN_1008_67fd(6);
        }
        else {
          FUN_1008_7608(iVar5);
          ((undefined1 *)&DAT_1030_68b8)[((undefined2 *)&DAT_1030_4be6)[iVar5]] =
               ((undefined1 *)&DAT_1030_68b8)[((undefined2 *)&DAT_1030_4be6)[iVar5]] + -1;
          DAT_1030_01f4 = 0;
          FUN_1008_6791();
        }
      }
    }
  }
  DAT_1030_0224 = 0;
  return;
}


/* FUN_1008_6adb @ 1008:6adb */

undefined2 __cdecl16far FUN_1008_6adb(int param_1,int param_2)

{
  int iVar1;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  undefined2 local_30 [16];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0;
  FUN_1008_09d7();
  FUN_1010_0323(1);
  FUN_1010_005b(2);
  FUN_1008_2bcb();
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  FUN_1010_07f3();
  FUN_1008_8956(2);
  FUN_1008_09d7();
  FUN_1010_005b(1);
  FUN_1000_487a(0x346,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_30,unaff_SS);
  uVar2 = 0;
  local_6 = -1;
  local_8 = -1;
  local_a = 1;
  local_c = 2;
  local_e = 4;
  local_10 = 8;
  DAT_1030_68b4 = 0;
  do {
    FUN_1008_09d7();
    FUN_1010_005b(0);
    FUN_1008_8c71(1);
    DAT_1030_68b4 = 0;
    if (local_8 == DAT_1030_68b0 && local_6 == DAT_1030_68ae) {
LAB_1008_6c6e:
      DAT_1030_68b4 = 0;
      while (iVar1 = FUN_1008_4ad1(), iVar1 != 0) {
        FUN_1008_4a64();
      }
      FUN_1008_09d7();
      FUN_1010_0323(DAT_1030_01f4);
      return local_4;
    }
    local_6 = DAT_1030_68ae;
    local_8 = DAT_1030_68b0;
    if ((param_2 + 8 < DAT_1030_68b0) && (DAT_1030_68b4 = 4, (uVar2 & 4) == 0)) {
      DAT_1030_68b6 = 0x1f;
    }
    if ((DAT_1030_68b0 < param_2 + -8) && (DAT_1030_68b4 = DAT_1030_68b4 | 8, (uVar2 & 8) == 0)) {
      DAT_1030_68b6 = 1;
    }
    if ((param_1 + 8 < DAT_1030_68ae) && (DAT_1030_68b4 = DAT_1030_68b4 | 1, (uVar2 & 1) == 0)) {
      DAT_1030_68b6 = 0xb;
    }
    if ((DAT_1030_68ae < param_1 + -8) && (DAT_1030_68b4 = DAT_1030_68b4 | 2, (uVar2 & 2) == 0)) {
      DAT_1030_68b6 = 0x15;
    }
    DAT_1030_8400 = (undefined1)DAT_1030_68b6;
    if (DAT_1030_68b4 == 0) {
      local_4 = 1;
      goto LAB_1008_6c6e;
    }
    if (uVar2 == 0 || DAT_1030_68b4 == uVar2) {
      uVar2 = DAT_1030_68b4;
    }
    else {
      uVar2 = 0;
    }
    DAT_1030_68b4 = local_30[DAT_1030_68b4];
  } while( true );
}


/* FUN_1008_6c9a @ 1008:6c9a */

int __cdecl16far FUN_1008_6c9a(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  for (DAT_1030_463c = 0; DAT_1030_463c < DAT_1030_4e6e; DAT_1030_463c = DAT_1030_463c + 1) {
    if ((((undefined2 *)&DAT_1030_4e7a)[DAT_1030_463c * 5] == 1) &&
       (param_2 < ((undefined2 *)&DAT_1030_4e76)[DAT_1030_463c * 5] +
                  *(int *)(((undefined2 *)&DAT_1030_4e72)[DAT_1030_463c * 5] * 2 + -0x44d6) &&
        (((int)((undefined2 *)&DAT_1030_4e74)[DAT_1030_463c * 5] < param_1 &&
         (int)((undefined2 *)&DAT_1030_4e76)[DAT_1030_463c * 5] < param_2) &&
        param_1 < ((undefined2 *)&DAT_1030_4e74)[DAT_1030_463c * 5] +
                  *(int *)(((undefined2 *)&DAT_1030_4e72)[DAT_1030_463c * 5] * 2 + -0x4ca8)))) {
      iVar1 = DAT_1030_463c + 0x32;
    }
  }
  for (DAT_1030_463c = 1; DAT_1030_463c < 0x29; DAT_1030_463c = DAT_1030_463c + 1) {
    if ((((undefined1 *)&DAT_1030_81a1)[DAT_1030_463c * 0x134] == '\x01') &&
       (param_2 < *(int *)(DAT_1030_463c * 0x134 + -0x7e65) +
                  *(int *)((uint)*(byte *)(DAT_1030_463c * 0x134 + -0x7e68) * 2 + -0x453a) &&
        ((param_1 < *(int *)(DAT_1030_463c * 0x134 + -0x7e67) +
                    *(int *)((uint)*(byte *)(DAT_1030_463c * 0x134 + -0x7e68) * 2 + -0x4d0c) &&
         *(int *)(DAT_1030_463c * 0x134 + -0x7e67) < param_1) &&
        *(int *)(DAT_1030_463c * 0x134 + -0x7e65) < param_2))) {
      iVar1 = DAT_1030_463c;
    }
  }
  return iVar1;
}


/* FUN_1008_6e27 @ 1008:6e27 */

void __cdecl16far FUN_1008_6e27(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 local_302 [768];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_9d27(1);
  for (DAT_1030_463e = 0; DAT_1030_463e < 0x40; DAT_1030_463e = DAT_1030_463e + 4) {
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x100; DAT_1030_463c = DAT_1030_463c + 1) {
      if ((int)(uint)(byte)((undefined1 *)&DAT_1030_5fac)[DAT_1030_463c * 3] < DAT_1030_463e) {
        puVar2 = local_302 + DAT_1030_463c * 3;
        uVar1 = ((undefined1 *)&DAT_1030_5fac)[DAT_1030_463c * 3];
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      *puVar2 = uVar1;
      if ((int)(uint)(byte)((undefined1 *)&DAT_1030_5fad)[DAT_1030_463c * 3] < DAT_1030_463e) {
        puVar2 = local_302 + DAT_1030_463c * 3 + 1;
        uVar1 = ((undefined1 *)&DAT_1030_5fad)[DAT_1030_463c * 3];
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3 + 1;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      *puVar2 = uVar1;
      if ((int)(uint)(byte)((undefined1 *)&DAT_1030_5fae)[DAT_1030_463c * 3] < DAT_1030_463e) {
        puVar2 = local_302 + DAT_1030_463c * 3 + 2;
        uVar1 = ((undefined1 *)&DAT_1030_5fae)[DAT_1030_463c * 3];
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3 + 2;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      *puVar2 = uVar1;
    }
    FUN_1020_1828();
    FUN_1020_188e(0,0xff,local_302);
    FUN_1000_0315(5);
  }
  return;
}


/* FUN_1008_6f4c @ 1008:6f4c */

void __cdecl16far FUN_1008_6f4c(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 local_302 [768];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_9d27(1);
  for (DAT_1030_463e = 0x3f; -1 < DAT_1030_463e; DAT_1030_463e = DAT_1030_463e + -4) {
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x100; DAT_1030_463c = DAT_1030_463c + 1) {
      if (DAT_1030_463e < (int)(uint)(byte)((undefined1 *)&DAT_1030_5fac)[DAT_1030_463c * 3]) {
        puVar2 = local_302 + DAT_1030_463c * 3;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3;
        uVar1 = ((undefined1 *)&DAT_1030_5fac)[DAT_1030_463c * 3];
      }
      *puVar2 = uVar1;
      if (DAT_1030_463e < (int)(uint)(byte)((undefined1 *)&DAT_1030_5fad)[DAT_1030_463c * 3]) {
        puVar2 = local_302 + DAT_1030_463c * 3 + 1;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3 + 1;
        uVar1 = ((undefined1 *)&DAT_1030_5fad)[DAT_1030_463c * 3];
      }
      *puVar2 = uVar1;
      if (DAT_1030_463e < (int)(uint)(byte)((undefined1 *)&DAT_1030_5fae)[DAT_1030_463c * 3]) {
        puVar2 = local_302 + DAT_1030_463c * 3 + 2;
        uVar1 = (undefined1)DAT_1030_463e;
      }
      else {
        puVar2 = local_302 + DAT_1030_463c * 3 + 2;
        uVar1 = ((undefined1 *)&DAT_1030_5fae)[DAT_1030_463c * 3];
      }
      *puVar2 = uVar1;
    }
    FUN_1020_1828();
    FUN_1020_188e(0,0xff,local_302);
    FUN_1000_0315(5);
  }
  return;
}


/* FUN_1008_7071 @ 1008:7071 */

void __cdecl16far FUN_1008_7071(int param_1)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_BP;
  undefined2 uVar2;
  undefined1 local_d4 [200];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1010_005b(2);
  local_4 = 200;
  local_8 = FUN_1008_4702(0,0,0x13f,199);
  local_6 = in_DX;
  FUN_1010_005b(1);
  for (; -1 < param_1; param_1 = param_1 + 1) {
    if (DAT_1030_4e70 <= param_1) {
      FUN_1008_2b9a((char *)s_Attempted_to_display_undefined_m_1030_1824,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    while( true ) {
      local_a = *(undefined2 *)(param_1 * 4 + 0x4eed);
      local_c = *(undefined2 *)(param_1 * 4 + 0x4eeb);
      if (*(char *)(param_1 * 2 + 0x4f8b) == '\0') {
        iVar1 = FUN_1008_9bde(0xa0 - local_4 / 2,0xffff,local_4 / 2 + 0xa0,local_c,local_a,0);
      }
      else {
        DAT_1030_6b22 = 200;
        FUN_1028_0661(0);
        FUN_1000_2c9b(local_d4);
        FUN_1008_9873(0x3c,10,local_d4);
        FUN_1008_9873(0x3d,10,local_d4);
        if (*(char *)(param_1 * 2 + 0x4f8b) == '\x01') {
          uVar2 = 0xc;
        }
        else {
          uVar2 = 0xd;
        }
        FUN_1028_0661(uVar2);
        FUN_1008_9423(100,1);
        FUN_1008_9873(0x3d,0xb,local_d4);
        iVar1 = 1;
      }
      FUN_1008_91da(0,0);
      FUN_1010_005b(2);
      FUN_1020_14dd(0,0,local_8,local_6,0);
      FUN_1010_005b(1);
      if (-1 < iVar1) break;
      param_1 = param_1 + 1;
    }
    if ((*(byte *)(param_1 * 2 + 0x4f8c) & 1) == 0) break;
  }
  FUN_1020_14ac(local_8,local_6);
  return;
}


/* FUN_1008_71fc @ 1008:71fc */

int __cdecl16far FUN_1008_71fc(int param_1,int param_2)

{
  param_1 = param_1 - param_2;
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}


/* FUN_1008_7219 @ 1008:7219 */

int __cdecl16far FUN_1008_7219(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar1 = 30000;
  iVar3 = -1;
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    if (*(int *)((int)param_2 + iVar2 * 2) < iVar1) {
      iVar1 = *(int *)((int)param_2 + iVar2 * 2);
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


/* FUN_1008_7252 @ 1008:7252 */

int * __cdecl16far FUN_1008_7252(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int in_DX;
  undefined2 uVar11;
  bool bVar12;
  int local_28;
  undefined1 local_26;
  undefined4 local_24;
  uint local_18;
  int local_16;
  int local_14;
  undefined4 local_6;
  
  iVar4 = FUN_1008_2475(param_1,param_2);
  if ((in_DX < 1) && ((in_DX < 0 || (iVar4 == 0)))) {
    piVar5 = (int *)FUN_1000_20bc(param_1,param_2,0x1850,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
    ;
    local_6 = (int *)CONCAT22(in_DX,piVar5);
  }
  else {
    iVar6 = in_DX;
    piVar5 = (int *)FUN_1000_20bc(0x1ca,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1853,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    local_6 = (int *)CONCAT22(iVar6,piVar5);
    FUN_1000_23ad(piVar5,iVar6,iVar4,in_DX,0);
  }
  if ((int *)local_6 == (int *)0x0 && local_6._2_2_ == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar4 = FUN_1000_31be((int *)local_6,local_6._2_2_);
    if (iVar4 != 10) {
      FUN_1008_9597((char *)s_PCX_header_error_1030_1856,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
      ;
    }
    iVar4 = FUN_1000_31be((int *)local_6,local_6._2_2_);
    if (iVar4 != 5) {
      FUN_1008_9597((char *)s_PCX_version_not_supported_1030_1867,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    iVar4 = FUN_1000_31be((int *)local_6,local_6._2_2_);
    if (iVar4 != 1) {
      FUN_1008_9597((char *)s_PCX_RLE_compression_not_enabled_1030_1881,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    iVar4 = FUN_1000_31be((int *)local_6,local_6._2_2_);
    if (iVar4 != 8) {
      FUN_1008_9597((char *)s_Only_8_bit_color_PCX_supported_1030_18a1,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    iVar4 = FUN_1000_0d70((int *)local_6,local_6._2_2_);
    iVar6 = FUN_1000_0d70((int *)local_6,local_6._2_2_);
    iVar7 = FUN_1000_0d70((int *)local_6,local_6._2_2_);
    iVar8 = FUN_1000_0d70((int *)local_6,local_6._2_2_);
    iVar4 = (iVar7 - iVar4) + 1;
    iVar6 = (iVar8 - iVar6) + 1;
    if (0x140 < iVar4 || 200 < iVar6) {
      FUN_1008_9597((char *)s_PCX_image_too_large_1030_18c0,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    for (local_14 = 0; local_14 < 0x74; local_14 = local_14 + 1) {
      FUN_1000_31be((int *)local_6,local_6._2_2_);
    }
    local_16 = 0;
    local_18 = 0;
    iVar7 = iVar6 >> 0xf;
    uVar9 = FUN_1000_37b2();
    iVar8 = iVar7 + (uint)(0xfffa < uVar9);
    piVar5 = (int *)FUN_1008_00a7(uVar9 + 5,iVar8);
    local_24 = (int *)CONCAT22(iVar8,piVar5);
    *local_24 = iVar4;
    piVar5[1] = iVar6;
    while ((local_16 < iVar7 || ((local_16 <= iVar7 && (local_18 <= uVar9))))) {
      iVar4 = *local_6;
      *local_6 = *local_6 + -1;
      if (SBORROW2(iVar4,1) == *local_6 < 0) {
        iVar4 = ((int *)local_6)[7];
        pbVar1 = (byte *)((int *)local_6)[6];
        ((int *)local_6)[6] = ((int *)local_6)[6] + 1;
        uVar10 = (uint)*pbVar1;
      }
      else {
        uVar10 = FUN_1000_319f((int *)local_6,local_6._2_2_);
      }
      if (((int)uVar10 < 0xc0) || (0xff < (int)uVar10)) {
        local_26 = (undefined1)uVar10;
        *(undefined1 *)((int)piVar5 + local_18 + 4) = local_26;
        bVar12 = 0xfffe < local_18;
        local_18 = local_18 + 1;
        local_16 = local_16 + (uint)bVar12;
      }
      else {
        local_28 = uVar10 - 0xc0;
        iVar4 = *local_6;
        *local_6 = *local_6 + -1;
        if (SBORROW2(iVar4,1) == *local_6 < 0) {
          iVar4 = ((int *)local_6)[7];
          puVar2 = (undefined1 *)((int *)local_6)[6];
          ((int *)local_6)[6] = ((int *)local_6)[6] + 1;
          uVar3 = *puVar2;
        }
        else {
          uVar3 = FUN_1000_319f((int *)local_6,local_6._2_2_);
        }
        while (0 < local_28) {
          *(undefined1 *)((int)piVar5 + local_18 + 4) = uVar3;
          bVar12 = 0xfffe < local_18;
          local_18 = local_18 + 1;
          local_16 = local_16 + (uint)bVar12;
          local_28 = local_28 + -1;
        }
      }
    }
    for (iVar4 = 0; iVar4 < 0x100; iVar4 = iVar4 + 1) {
      iVar6 = *local_6;
      *local_6 = *local_6 + -1;
      if (SBORROW2(iVar6,1) == *local_6 < 0) {
        iVar6 = ((int *)local_6)[7];
        pbVar1 = (byte *)((int *)local_6)[6];
        ((int *)local_6)[6] = ((int *)local_6)[6] + 1;
        uVar9 = (uint)*pbVar1;
      }
      else {
        uVar9 = FUN_1000_319f((int *)local_6,local_6._2_2_);
      }
      uVar11 = (undefined2)((ulong)param_3 >> 0x10);
      iVar7 = (int)param_3;
      *(undefined1 *)(iVar7 + iVar4 * 3) = (char)((int)uVar9 >> 2);
      iVar6 = *local_6;
      *local_6 = *local_6 + -1;
      if (SBORROW2(iVar6,1) == *local_6 < 0) {
        iVar6 = ((int *)local_6)[7];
        pbVar1 = (byte *)((int *)local_6)[6];
        ((int *)local_6)[6] = ((int *)local_6)[6] + 1;
        uVar9 = (uint)*pbVar1;
      }
      else {
        uVar9 = FUN_1000_319f((int *)local_6,local_6._2_2_);
      }
      *(undefined1 *)(iVar7 + iVar4 * 3 + 1) = (char)((int)uVar9 >> 2);
      iVar6 = *local_6;
      *local_6 = *local_6 + -1;
      if (SBORROW2(iVar6,1) == *local_6 < 0) {
        iVar6 = ((int *)local_6)[7];
        pbVar1 = (byte *)((int *)local_6)[6];
        ((int *)local_6)[6] = ((int *)local_6)[6] + 1;
        uVar9 = (uint)*pbVar1;
      }
      else {
        uVar9 = FUN_1000_319f((int *)local_6,local_6._2_2_);
      }
      *(undefined1 *)(iVar7 + iVar4 * 3 + 2) = (char)((int)uVar9 >> 2);
    }
    FUN_1000_1bca((int *)local_6,local_6._2_2_);
  }
  return piVar5;
}


/* FUN_1008_7608 @ 1008:7608 */

void __cdecl16far FUN_1008_7608(uint param_1)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined2 in_DX;
  int iVar5;
  int iVar6;
  int unaff_BP;
  uint uVar7;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  int local_1e;
  uint local_1c [3];
  undefined4 local_16;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar7 = 0xffff;
  local_4 = DAT_1030_68ae;
  local_6 = DAT_1030_68b0;
  uVar3 = FUN_1008_467b(DAT_1030_46c2,DAT_1030_46c4);
  FUN_1008_09ec(uVar3,in_DX);
  for (DAT_1030_463c = 0; DAT_1030_463c < *(int *)((uint)DAT_1030_8400 * 2 + -0x4d0c);
      DAT_1030_463c = DAT_1030_463c + 1) {
    unaff_CS = (char *)s_Game_driver_not_found_1030_1014 + 0xc;
    bVar2 = FUN_1020_1779(DAT_1030_463c + DAT_1030_68ae,DAT_1030_68b0);
    local_8 = (uint)bVar2;
    if (local_8 != 0) {
      uVar7 = local_8 + 4;
      DAT_1030_463c = 300;
    }
  }
  FUN_1008_09d7();
  if (DAT_1030_68ae <= DAT_1030_4e66) {
    DAT_1030_68ae = DAT_1030_4e66;
    uVar7 = 0;
  }
  if ((DAT_1030_4e68 - *(int *)((uint)DAT_1030_8400 * 2 + -0x4d0c)) + -1 <= DAT_1030_68ae) {
    DAT_1030_68ae = DAT_1030_4e68 - *(int *)((uint)DAT_1030_8400 * 2 + -0x4d0c);
    uVar7 = 1;
  }
  if (DAT_1030_4e6c <= DAT_1030_68b0) {
    DAT_1030_68b0 = DAT_1030_4e6c;
    uVar7 = 2;
  }
  if (DAT_1030_68b0 < DAT_1030_4e6a) {
    DAT_1030_68b0 = DAT_1030_4e6a;
    uVar7 = 3;
  }
  if (-1 < (int)param_1) {
    uVar7 = param_1;
  }
  if (uVar7 < 0x8000) {
    if (((undefined1 *)&DAT_1030_4de6)[uVar7] != '\0') {
      if (DAT_1030_6b1d != '\0' && '\0' < (char)((undefined1 *)&DAT_1030_4de6)[uVar7]) {
        FUN_1008_2c0d((char *)s_getpoint_voc_1030_18d4,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
      while (((undefined1 *)&DAT_1030_4de6)[uVar7] != '\0') {
        if ((char)((undefined1 *)&DAT_1030_4de6)[uVar7] < '\x01') {
          DAT_1030_68ac = DAT_1030_68ac + -1;
          ((undefined1 *)&DAT_1030_4de6)[uVar7] = ((undefined1 *)&DAT_1030_4de6)[uVar7] + '\x01';
        }
        else {
          DAT_1030_68ac = DAT_1030_68ac + 1;
          ((undefined1 *)&DAT_1030_4de6)[uVar7] = ((undefined1 *)&DAT_1030_4de6)[uVar7] + -1;
        }
        if (DAT_1030_6b1a != '\0') {
          FUN_1008_92d6(0);
          FUN_1008_9423(100,0);
        }
      }
      if (DAT_1030_6b1a == '\0') {
        FUN_1008_92d6(0);
      }
      ((undefined1 *)&DAT_1030_4de6)[uVar7] = 0;
    }
    if (*(int *)(uVar7 * 2 + 0x49e6) < 0 || 10 < *(int *)(uVar7 * 2 + 0x49e6)) {
      FUN_1008_2b9a((char *)s_Invalid_condition_called_1030_18e1,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    local_a = 5;
    local_c = 9;
    local_e = -1;
    local_10 = -1;
    if (*(int *)(uVar7 * 2 + 0x49e6) == 5 && 0 < (int)((undefined2 *)&DAT_1030_4be6)[uVar7]) {
      local_a = 4;
    }
    local_12 = 0x41;
    if ((int)uVar7 < 0x69 && 0x40 < (int)uVar7) {
      iVar5 = (int)(uVar7 - 0x41) % 10;
      local_e = ((undefined2 *)&DAT_1030_4e74)[iVar5 * 5] + -7;
      iVar6 = ((undefined2 *)&DAT_1030_4e72)[iVar5 * 5] * 4;
      unaff_CS = (char *)s_Game_driver_not_found_1030_1014 + 0xc;
      iVar6 = FUN_1020_14cc(*(undefined2 *)(iVar6 + 0x5004),*(undefined2 *)(iVar6 + 0x5006));
      local_10 = iVar6 + ((undefined2 *)&DAT_1030_4e76)[iVar5 * 5] + 5;
      DAT_1030_0224 = 999;
    }
    if (((0 < (int)DAT_1030_0224) && (local_a < *(int *)(uVar7 * 2 + 0x49e6))) &&
       (*(int *)(uVar7 * 2 + 0x49e6) < local_c)) {
      iVar6 = 0;
      local_1c[2] = 0;
      local_16 = (byte *)CONCAT22(DAT_1030_46c4,(byte *)(DAT_1030_46c2 + 4));
      local_1c[1] = 0;
      for (local_1c[0] = 0; ((int)local_1c[1] < 0 || ((local_1c[1] == 0 && (local_1c[0] < 64000))));
          local_1c[0] = local_1c[0] + 1) {
        if (*local_16 == DAT_1030_0224) {
          local_1e = FUN_1000_37cc(unaff_CS,local_1c[0],local_1c[1],0x140,0);
          if (iVar6 < 1) {
            iVar6 = FUN_1000_37db(0x1000,local_1c[0],local_1c[1],0x140,0);
          }
          unaff_CS = (char *)0x1000;
          local_1c[2] = local_1e;
        }
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        local_1c[1] = local_1c[1] + (0xfffe < local_1c[0]);
      }
      if (local_e < 0) {
        if (iVar6 == 0) {
          FUN_1008_2b9a((char *)s_Couldn_t_find_type_to_walk_to_1030_18fa,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        }
      }
      else {
        local_1c[2] = local_10;
        iVar6 = local_e;
      }
      FUN_1008_6adb(iVar6,local_1c[2]);
    }
    if (DAT_1030_0224 == 999) {
      DAT_1030_0224 = 0;
    }
    if (*(int *)(uVar7 * 2 + 0x49e6) == 1) {
      DAT_1030_68ae = local_4;
      DAT_1030_68b0 = local_6;
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 0) {
      FUN_1010_07f3();
      local_16 = (byte *)CONCAT22(*(undefined2 *)(uVar7 * 2 + 0x4ae6),(byte *)local_16);
      if (3 < (int)uVar7 && (int)((undefined2 *)&DAT_1030_4be6)[uVar7] < 1000) {
        FUN_1008_2b9a((char *)s_Go_to_screen_used_without_Data_c_1030_1918,
                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
      if ((int)((undefined2 *)&DAT_1030_4be6)[uVar7] < 1000) {
        if ((int)uVar7 < 4) {
          if ((int)uVar7 < 4) {
            if (uVar7 == 0) {
              DAT_1030_68b4 = 0x177;
            }
            if (uVar7 == 1) {
              DAT_1030_68b4 = 0x179;
            }
            if (uVar7 == 2) {
              DAT_1030_68b4 = 0x17c;
            }
            if (uVar7 == 3) {
              DAT_1030_68b4 = 0x174;
            }
            if (DAT_1030_68b4 == 0x173 || DAT_1030_68b4 == 0x17b) {
              DAT_1030_68b4 = 0x177;
            }
            if (DAT_1030_68b4 == 0x175 || DAT_1030_68b4 == 0x17d) {
              DAT_1030_68b4 = 0x179;
            }
            if ((uVar7 == 1 && 0x13c < DAT_1030_4e68 || uVar7 == 0 && DAT_1030_4e66 < 2) ||
                uVar7 == 2 && 0xc5 < DAT_1030_4e6c) {
              local_16 = (byte *)CONCAT22(local_16._2_2_,DAT_1030_01f0);
              DAT_1030_01f0 = (byte *)0x1;
              FUN_1000_487a(0x36e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_1c,unaff_SS);
              DAT_1030_68b6 = local_1c[uVar7];
              DAT_1030_8400 = (byte)local_1c[uVar7];
              FUN_1008_8956(2);
              bVar1 = false;
              FUN_1008_09d7();
              FUN_1010_0323(1);
              while (!bVar1) {
                FUN_1008_8c71(0);
                bVar1 = true;
                if (DAT_1030_68ae < 0x13f && uVar7 == 1) {
                  bVar1 = false;
                }
                else if (uVar7 == 0 && -*(int *)((uint)DAT_1030_8400 * 2 + -0x4d0c) < DAT_1030_68ae)
                {
                  bVar1 = false;
                }
                else if (DAT_1030_8403 < 200 && uVar7 == 2) {
                  bVar1 = false;
                }
              }
              DAT_1030_01f0 = (byte *)local_16;
            }
          }
        }
        else {
          local_1c[0] = FUN_1008_71fc(DAT_1030_68ae,DAT_1030_4e66);
          local_1c[1] = FUN_1008_71fc(DAT_1030_68ae + DAT_1030_b326,DAT_1030_4e68);
          local_1c[2] = FUN_1008_71fc(DAT_1030_68b0,DAT_1030_4e6c);
          pbVar4 = (byte *)FUN_1008_71fc(DAT_1030_68b0,DAT_1030_4e6a);
          local_16 = (byte *)CONCAT22(local_16._2_2_,pbVar4);
          uVar7 = FUN_1008_7219(4,local_1c);
          if ((int)uVar7 < 2) {
            DAT_1030_68b0 = 100;
          }
          else {
            DAT_1030_68ae = 0x99;
          }
        }
      }
      else {
        pbVar4 = (byte *)((undefined2 *)&DAT_1030_4be6)[uVar7];
        local_16 = (byte *)CONCAT22(local_16._2_2_,pbVar4);
        uVar7 = (int)pbVar4 / 1000;
        if ((int)uVar7 < 2) {
          DAT_1030_68b0 = 100;
        }
        else {
          DAT_1030_68ae = 0x99;
        }
        iVar6 = (int)pbVar4 % 1000;
        if (0 < iVar6) {
          if ((int)uVar7 < 2 && 199 < iVar6 || 0x136 < iVar6) {
            FUN_1008_2b9a((char *)s_Specified_X_or_Y_co_ordinate_is_t_1030_193e,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
          }
          if ((int)uVar7 < 2) {
            DAT_1030_68b0 = iVar6;
          }
          else {
            DAT_1030_68ae = iVar6;
          }
        }
        FUN_1000_487a(0x366,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,&local_1e,unaff_SS);
        DAT_1030_68b6 = local_1c[uVar7 - 1];
        DAT_1030_8400 = (byte)DAT_1030_68b6;
      }
      FUN_1010_07f3();
      FUN_1008_09d7();
      if (DAT_1030_0220 == 0) {
        puVar8 = (undefined1 *)&DAT_1030_5fac;
      }
      else {
        puVar8 = (undefined1 *)0x65ac;
      }
      FUN_1028_0aa1(0,0xff,5,puVar8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1008_8697(local_16._2_2_,0);
      if (uVar7 == 0) {
        DAT_1030_68ae = DAT_1030_4e68 - *(int *)((uint)DAT_1030_8400 * 2 + -0x4d0c);
      }
      else if (uVar7 == 1) {
        DAT_1030_68ae = DAT_1030_4e66;
      }
      else if (uVar7 == 2) {
        DAT_1030_68b0 = DAT_1030_4e6a + 1;
      }
      else if (uVar7 == 3) {
        DAT_1030_68b0 = DAT_1030_4e6c + -1;
      }
      DAT_1030_8401 = DAT_1030_68ae;
      DAT_1030_8403 = DAT_1030_68b0 - *(int *)((uint)DAT_1030_8400 * 2 + -0x453a);
      FUN_1008_8956(2);
      DAT_1030_68b4 = 0;
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 2) {
      FUN_1008_7eb4(2,0,0,0,0);
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 3) {
      FUN_1008_7eb4(3,*(undefined2 *)(uVar7 * 2 + 0x4ae6),((undefined2 *)&DAT_1030_4be6)[uVar7],0,0)
      ;
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 5) {
      FUN_1008_7eb4(5,*(undefined2 *)(uVar7 * 2 + 0x4ae6),0,0,0);
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 8) {
      iVar6 = FUN_1008_7eb4(8,*(undefined2 *)(uVar7 * 2 + 0x4ae6),
                            ((undefined2 *)&DAT_1030_4be6)[uVar7],
                            (undefined2 *)&DAT_1030_4be6 + uVar7,
                            (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      if (iVar6 != 0) {
        *(undefined2 *)(uVar7 * 2 + 0x4ce6) = 0;
      }
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) == 9) {
      FUN_1008_422e((int)(char)((undefined1 *)&DAT_1030_6dce)[*(int *)(uVar7 * 2 + 0x4ae6)]);
    }
    else if (*(int *)(uVar7 * 2 + 0x49e6) < 0xb) {
      if (*(int *)(uVar7 * 2 + 0x49e6) == 10) {
        FUN_1008_8338(uVar7);
      }
      else {
        FUN_1008_7eb4(*(undefined2 *)(uVar7 * 2 + 0x49e6),*(undefined2 *)(uVar7 * 2 + 0x4ae6),
                      ((undefined2 *)&DAT_1030_4be6)[uVar7],0,0);
      }
    }
    else {
      FUN_1008_9597((char *)s_Unknown_response_encountered__Yo_1030_1968,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    if (-1 < (int)param_1) {
      uVar7 = param_1;
    }
    if (0 < *(int *)(uVar7 * 2 + 0x4ce6)) {
      FUN_1008_7608(*(int *)(uVar7 * 2 + 0x4ce6) + 0x68);
    }
  }
  return;
}


/* FUN_1008_7eb4 @ 1008:7eb4 */

undefined2 __cdecl16far FUN_1008_7eb4(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int in_DX;
  int unaff_BP;
  undefined1 local_18 [16];
  int local_8;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0;
  if (param_1 == 5) {
    if (param_2 < 500) {
      FUN_1008_7071(param_2);
    }
    else {
      FUN_1008_8451(param_2,200,0xffff);
    }
  }
  else if (param_1 == 2) {
    DAT_1030_68b4 = 0;
  }
  else if (param_1 == 3) {
    FUN_1010_0323(1);
    FUN_1008_6f4c();
    FUN_1028_1397(0);
    FUN_1028_13b6(0,0);
    FUN_1000_2c9b(local_18);
    if (param_3 == 0) {
      FUN_1000_2c9b(local_18);
    }
    local_8 = FUN_1008_7252(local_18);
    local_6 = in_DX;
    if (local_8 == 0 && in_DX == 0) {
      FUN_1008_9597((char *)s_Couldn_t_load_LOSEXX_PCX_1030_19e3,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    FUN_1010_005b(2);
    FUN_1020_14dd(0,0,local_8,local_6,0);
    FUN_1020_14ac(local_8,local_6);
    FUN_1010_005b(1);
    FUN_1008_6e27();
    FUN_1010_0323(0);
    while (iVar1 = FUN_1008_4ad1(), iVar1 != 0) {
      FUN_1008_4a64();
    }
    FUN_1008_91da(0,0);
    FUN_1008_6f4c();
    FUN_1008_9597((char *)s_Bad_luck__1030_19fc,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  else if (param_1 == 8) {
    if (((int *)param_4 == (int *)0x0 && param_4._2_2_ == 0) || (*param_4 < 1)) {
      local_4 = 1;
    }
    else {
      *param_4 = *param_4 + -1;
      ((undefined1 *)&DAT_1030_68b8)[param_2] = ((undefined1 *)&DAT_1030_68b8)[param_2] + '\x01';
    }
  }
  else if (param_1 == 6 || param_1 == 7) {
    if ((DAT_1030_6b1b == '\x01') &&
       (iVar1 = FUN_1008_6adb(((undefined2 *)&DAT_1030_4e74)[param_2 * 5],
                              ((undefined2 *)&DAT_1030_4e76)[param_2 * 5]), iVar1 == 0)) {
      FUN_1008_47f7(0x55,0xeb,(char *)s_You_re_not_close_enough__1030_1a06,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0);
      return 1;
    }
    if (param_1 == 6) {
      ((undefined2 *)&DAT_1030_4e7a)[param_2 * 5] = 0;
      DAT_1030_01f8 = 1;
    }
    else if (param_1 == 7) {
      ((undefined2 *)&DAT_1030_4e7a)[param_2 * 5] = 0;
      DAT_1030_01f8 = 1;
      if (param_3 < 1) {
        FUN_1008_2b9a((char *)s_Check_Condition__Found_lonely_co_1030_1a1f,
                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
      ((undefined1 *)&DAT_1030_68ea)[param_3] =
           *(undefined1 *)((undefined2 *)&DAT_1030_4e72 + param_2 * 5);
      ((undefined1 *)&DAT_1030_68b8)[param_3] = ((undefined1 *)&DAT_1030_68b8)[param_3] + '\x01';
    }
  }
  else {
    FUN_1008_9597((char *)s_do_condition__unknown_response_1030_1a58,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return local_4;
}


/* FUN_1008_80d8 @ 1008:80d8 */

undefined2 __cdecl16far FUN_1008_80d8(void)

{
  int unaff_BP;
  undefined2 local_6 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_2286(local_6);
  return local_6[0];
}


/* FUN_1008_8101 @ 1008:8101 */

undefined2 __cdecl16far FUN_1008_8101(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int unaff_BP;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined1 local_3e [50];
  int local_c;
  int local_a;
  undefined4 local_6;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar5 = 0;
  while( true ) {
    uVar6 = (undefined2)((ulong)DAT_1030_8116 >> 0x10);
    puVar4 = (uint *)((int)DAT_1030_8116 + param_1 * 0xfe);
    uVar1 = puVar4[1];
    if (((int)uVar1 <= (int)uVar5 >> 0xf) && (((int)uVar5 >> 0xf != uVar1 || (*puVar4 <= uVar5))))
    break;
    iVar2 = (int)DAT_1030_8116 + param_1 * 0xfe + uVar5 * 0x19;
    local_6 = (int *)CONCAT22(uVar6,(int *)(iVar2 + 4));
    if (*local_6 != 0 || *(int *)(iVar2 + 6) != 0) {
      local_c = *local_6 + -1;
      local_a = *(int *)(iVar2 + 6) + -1 + (uint)(*local_6 != 0);
      iVar2 = 0xb;
      piVar3 = (int *)0x82f6;
      do {
        if ((*piVar3 == local_c) && (piVar3[0xb] == local_a)) {
                    /* WARNING: Could not recover jumptable at 0x10088174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)piVar3[0x16])();
          return uVar6;
        }
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_1000_2c9b(local_3e);
      FUN_1008_2b9a(local_3e);
    }
    uVar5 = uVar5 + 1;
  }
  return 1;
}


/* FUN_1008_8338 @ 1008:8338 */

void __cdecl16far FUN_1008_8338(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 uVar3;
  int unaff_BP;
  undefined1 local_3c [50];
  undefined2 local_a;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_2c9b(local_3c);
  local_6 = FUN_1000_20bc(local_3c);
  local_4 = in_DX;
  if (local_6 == 0 && in_DX == 0) {
    FUN_1008_9597((char *)s_Run_Graph_script__temp_file_not_f_1030_1b09,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  iVar1 = FUN_1008_80d8(local_6,local_4);
  if ((in_DX != 0) || (iVar1 != 2)) {
    FUN_1008_9597((char *)s_run_graph_script__invalid_script_1030_1b2f,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  iVar1 = FUN_1008_80d8(local_6,local_4);
  if ((in_DX != 0) || (iVar1 != 0xfe)) {
    FUN_1008_9597((char *)s_run_graph_script__invalid_block_v_1030_1b58,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  local_a = FUN_1008_80d8(local_6,local_4);
  uVar3 = 0;
  uVar2 = FUN_1000_37b2();
  DAT_1030_8116._0_2_ = FUN_1008_0083(uVar2);
  DAT_1030_8116._2_2_ = uVar3;
  FUN_1000_2286((undefined2)DAT_1030_8116,uVar3,local_a,0xfe,local_6,local_4);
  FUN_1000_1bca(local_6,local_4);
  FUN_1008_8101(0);
  FUN_1000_550d((undefined2)DAT_1030_8116,DAT_1030_8116._2_2_);
  return;
}


/* FUN_1008_8451 @ 1008:8451 */

void __cdecl16far FUN_1008_8451(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  int local_a;
  
  FUN_1010_005b(2);
  uVar1 = FUN_1008_4702(0,0,0x13f,199);
  uVar4 = in_DX;
  FUN_1010_005b(1);
  iVar2 = FUN_1008_0083(300);
  FUN_1008_4116(param_1,iVar2,uVar4);
  local_a = iVar2;
  while( true ) {
    iVar3 = FUN_1008_9bde(0xa0 - param_2 / 2,param_3,param_2 / 2 + 0xa0,local_a,uVar4,0);
    FUN_1008_91da(0,0);
    FUN_1010_005b(2);
    FUN_1020_14dd(0,0,uVar1,in_DX,0);
    FUN_1010_005b(1);
    if (-1 < iVar3) break;
    local_a = local_a - iVar3;
  }
  FUN_1000_550d(iVar2,uVar4);
  FUN_1020_14ac(uVar1,in_DX);
  return;
}


/* FUN_1008_854f @ 1008:854f */

void __cdecl16far FUN_1008_854f(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  ((undefined1 *)&DAT_1030_5fac)[param_1 * 3] = *(undefined1 *)(iVar1 + param_1 * 3);
  ((undefined1 *)&DAT_1030_5fad)[param_1 * 3] = *(undefined1 *)(iVar1 + param_1 * 3 + 1);
  ((undefined1 *)&DAT_1030_5fae)[param_1 * 3] = *(undefined1 *)(iVar1 + param_1 * 3 + 2);
  return;
}


/* FUN_1008_859d @ 1008:859d */

void __cdecl16far FUN_1008_859d(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int unaff_BP;
  int iVar2;
  
  iVar2 = unaff_BP + 1;
  uVar1 = FUN_1000_20bc(DAT_1030_0228,DAT_1030_022a,0x1b82,
                        (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (1 < DAT_1030_68b2) {
    FUN_1000_23ad(uVar1,in_DX,(DAT_1030_68b2 + -1) * 0x1f9,0,0,uVar1,in_DX,iVar2);
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x7d; DAT_1030_463c = DAT_1030_463c + 1) {
    ((undefined1 *)&DAT_1030_6920)[DAT_1030_463c] = ((undefined1 *)&DAT_1030_4de6)[DAT_1030_463c];
    ((undefined2 *)&DAT_1030_6a01)[DAT_1030_463c] = ((undefined2 *)&DAT_1030_4be6)[DAT_1030_463c];
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < 0xf; DAT_1030_463c = DAT_1030_463c + 1) {
    ((undefined2 *)&DAT_1030_6afb)[DAT_1030_463c] = ((undefined2 *)&DAT_1030_4fdd)[DAT_1030_463c];
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < 10; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1000_487a((undefined2 *)&DAT_1030_4e72 + DAT_1030_463c * 5,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_463c * 10 + 0x699d,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  FUN_1000_250e((undefined1 *)&DAT_1030_6920,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1f9,1,
                uVar1,in_DX);
  FUN_1000_1bca(uVar1,in_DX);
  return;
}


/* FUN_1008_8697 @ 1008:8697 */

void __cdecl16far FUN_1008_8697(int param_1,int param_2)

{
  int in_DX;
  int unaff_BP;
  undefined1 *puVar1;
  undefined1 local_1e [20];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_09d7();
  if (param_2 == 0) {
    FUN_1008_859d();
  }
  FUN_1000_2c9b(local_1e);
  local_a = FUN_1000_20bc(local_1e);
  local_8 = in_DX;
  if (local_a == 0 && in_DX == 0) {
    FUN_1000_1bca(local_a,in_DX);
    FUN_1000_2c9b(local_1e);
  }
  FUN_1000_1bca(local_a,local_8);
  FUN_1010_0323(1);
  DAT_1030_68b2 = param_1;
  FUN_1008_1730(local_1e);
  FUN_1010_0323(DAT_1030_01f4);
  FUN_1010_005b(2);
  if ('\0' < DAT_1030_4ee1) {
    FUN_1008_5c8d((int)DAT_1030_4ee1);
  }
  FUN_1020_14dd(0,0,DAT_1030_46b6,DAT_1030_46b8,0);
  for (DAT_1030_463c = 0; DAT_1030_463c < 0x30; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1008_854f(DAT_1030_463c,0x62ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  for (DAT_1030_463c = 0x30; DAT_1030_463c < 0x100; DAT_1030_463c = DAT_1030_463c + 1) {
    ((undefined1 *)&DAT_1030_5fac)[DAT_1030_463c * 3] = *(undefined1 *)(DAT_1030_463c * 3 + 0x46c6);
    ((undefined1 *)&DAT_1030_5fad)[DAT_1030_463c * 3] = *(undefined1 *)(DAT_1030_463c * 3 + 0x46c7);
    ((undefined1 *)&DAT_1030_5fae)[DAT_1030_463c * 3] = *(undefined1 *)(DAT_1030_463c * 3 + 0x46c8);
  }
  FUN_1008_854f(0xbe,0x62ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1008_854f(0xbf,0x62ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1008_9d27(param_2 == 0);
  FUN_1008_92d6(0);
  FUN_1010_005b(1);
  local_6 = FUN_1000_20bc(DAT_1030_0228,DAT_1030_022a,0x1ba5,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  local_4 = in_DX;
  if (local_6 == 0 && in_DX == 0) {
    FUN_1008_46c4(3);
  }
  for (DAT_1030_463c = 0; DAT_1030_463c < param_1; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1000_2286((undefined1 *)&DAT_1030_6920,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x1f9,1,
                  local_6,local_4);
  }
  if (param_2 == 0) {
    FUN_1010_005b(2);
    FUN_1008_2bcb();
    FUN_1010_005b(1);
    if (DAT_1030_0220 == 0) {
      puVar1 = (undefined1 *)&DAT_1030_5fac;
    }
    else {
      puVar1 = (undefined1 *)0x65ac;
    }
    FUN_1028_0c94(0,0xff,5,puVar1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  if (DAT_1030_69a5 == -1) {
    FUN_1008_7608(4);
  }
  else {
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x7d; DAT_1030_463c = DAT_1030_463c + 1) {
      ((undefined1 *)&DAT_1030_4de6)[DAT_1030_463c] = ((undefined1 *)&DAT_1030_6920)[DAT_1030_463c];
      ((undefined2 *)&DAT_1030_4be6)[DAT_1030_463c] = ((undefined2 *)&DAT_1030_6a01)[DAT_1030_463c];
    }
    for (DAT_1030_463c = 0; DAT_1030_463c < 0xf; DAT_1030_463c = DAT_1030_463c + 1) {
      ((undefined2 *)&DAT_1030_4fdd)[DAT_1030_463c] = ((undefined2 *)&DAT_1030_6afb)[DAT_1030_463c];
    }
    for (DAT_1030_463c = 0; DAT_1030_463c < 10; DAT_1030_463c = DAT_1030_463c + 1) {
      FUN_1000_487a(DAT_1030_463c * 10 + 0x699d,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                    (undefined2 *)&DAT_1030_4e72 + DAT_1030_463c * 5,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
  }
  FUN_1000_1bca(local_6,local_4);
  return;
}


/* FUN_1008_8956 @ 1008:8956 */

void __cdecl16far FUN_1008_8956(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  int iVar4;
  uint local_8;
  int local_6;
  
  uVar3 = FUN_1008_4702(0,0,*(undefined2 *)
                             ((uint)*(byte *)(param_1 * 0x134 + -0x7e68) * 2 + -0x4d0c),
                        *(undefined2 *)((uint)*(byte *)(param_1 * 0x134 + -0x7e68) * 2 + -0x453a));
  DAT_1030_5194 = CONCAT22(in_DX,uVar3);
  FUN_1008_09ec(DAT_1030_46be,DAT_1030_46c0);
  local_6 = 4;
  for (DAT_1030_4642 = 0;
      DAT_1030_4642 < *(int *)((uint)*(byte *)(param_1 * 0x134 + -0x7e68) * 2 + -0x453a) + 1;
      DAT_1030_4642 = DAT_1030_4642 + 1) {
    for (DAT_1030_4644 = 0;
        DAT_1030_4644 < *(int *)((uint)*(byte *)(param_1 * 0x134 + -0x7e68) * 2 + -0x4d0c) + 1;
        DAT_1030_4644 = DAT_1030_4644 + 1) {
      bVar1 = FUN_1020_1779(*(int *)(param_1 * 0x134 + -0x7e67) + DAT_1030_4644,
                            *(int *)(param_1 * 0x134 + -0x7e65) + DAT_1030_4642);
      local_8 = (uint)bVar1;
      if (*(int *)(local_8 * 2 + 0x49c8) < DAT_1030_68b0) {
        local_8 = 0;
      }
      if (local_8 == 0) {
        *(undefined1 *)((int)DAT_1030_5194 + local_6) = 0;
      }
      else {
        FUN_1008_09ec(DAT_1030_46b6,DAT_1030_46b8);
        uVar2 = FUN_1020_1779(*(int *)(param_1 * 0x134 + -0x7e67) + DAT_1030_4644,
                              *(int *)(param_1 * 0x134 + -0x7e65) + DAT_1030_4642);
        *(undefined1 *)((int)DAT_1030_5194 + local_6) = uVar2;
        FUN_1008_09ec(DAT_1030_46be,DAT_1030_46c0);
      }
      local_6 = local_6 + 1;
    }
  }
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  FUN_1010_067c(3,*(undefined2 *)(param_1 * 0x134 + -0x7e67),
                *(undefined2 *)(param_1 * 0x134 + -0x7e65),100);
  for (iVar4 = 0; iVar4 < DAT_1030_4e6e; iVar4 = iVar4 + 1) {
    if (((undefined2 *)&DAT_1030_4e7a)[iVar4 * 5] != 0) {
      FUN_1010_067c(iVar4 + 4,((undefined2 *)&DAT_1030_4e74)[iVar4 * 5],
                    ((undefined2 *)&DAT_1030_4e76)[iVar4 * 5],
                    ((undefined2 *)&DAT_1030_4e72)[iVar4 * 5] + 0x32);
    }
  }
  FUN_1010_0997();
  FUN_1020_14ac((undefined2)DAT_1030_5194,DAT_1030_5194._2_2_);
  for (iVar4 = 0; iVar4 < DAT_1030_4e6e + 1; iVar4 = iVar4 + 1) {
    FUN_1010_07d1(iVar4 + 3);
  }
  return;
}


/* FUN_1008_8b6a @ 1008:8b6a */

void __cdecl16far FUN_1008_8b6a(undefined2 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    for (DAT_1030_463c = 1; DAT_1030_463c < 0x28; DAT_1030_463c = DAT_1030_463c + 1) {
      if ((((undefined1 *)&DAT_1030_81a1)[DAT_1030_463c * 0x134] == '\x01') &&
         (DAT_1030_1f4e + -0xf <
          *(int *)(DAT_1030_463c * 0x134 + -0x7e65) +
          *(int *)((uint)*(byte *)(DAT_1030_463c * 0x134 + -0x7e68) * 2 + -0x453a) &&
          ((DAT_1030_1f4c + -0xf <
            *(int *)(DAT_1030_463c * 0x134 + -0x7e67) +
            *(int *)((uint)*(byte *)(DAT_1030_463c * 0x134 + -0x7e68) * 2 + -0x4d0c) &&
           *(int *)(DAT_1030_463c * 0x134 + -0x7e67) < DAT_1030_1f4c + 0x10) &&
          *(int *)(DAT_1030_463c * 0x134 + -0x7e65) < DAT_1030_1f4e + 0x10))) {
        iVar1 = 1;
      }
    }
    DAT_1030_01f2 = iVar1;
  }
  else {
  }
  if (DAT_1030_01f2 == 1) {
    FUN_1010_005b(param_1);
  }
  return;
}


/* FUN_1008_8c71 @ 1008:8c71 */

void __cdecl16far FUN_1008_8c71(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_1030_68b4;
  FUN_1008_09d7();
  FUN_1008_8b6a(2,0);
  if (DAT_1030_0222 != 0) {
    FUN_1028_06ab(2);
    FUN_1020_0ee8(0,10,0,0,0x1ba8,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_68ae,
                  DAT_1030_68b0);
    FUN_1028_06ab(0);
  }
  FUN_1008_2bcb();
  FUN_1010_07f3();
  iVar1 = iVar2;
  while( true ) {
    if (iVar1 == 0x173 || iVar1 == 0x175) {
      iVar1 = 0x174;
    }
    if (iVar1 == 0x17b || iVar1 == 0x17d) {
      iVar1 = 0x17c;
    }
    if (iVar1 == 0x174) {
      FUN_1008_8ef0(0,-DAT_1030_01ea);
    }
    if (iVar1 == 0x17c) {
      FUN_1008_8ef0(0,DAT_1030_01ea);
    }
    if (0 < param_1 && (DAT_1030_68b4 == 0 && 0 < iVar2)) {
      if (iVar2 == 0x173 || iVar2 == 0x17b) {
        DAT_1030_68b4 = 0x177;
      }
      if (iVar2 == 0x175 || iVar2 == 0x17d) {
        DAT_1030_68b4 = 0x179;
      }
      iVar1 = DAT_1030_68b4;
    }
    if (DAT_1030_68b4 == 0x173 || DAT_1030_68b4 == 0x17b) {
      iVar1 = 0x177;
    }
    if (DAT_1030_68b4 == 0x175 || DAT_1030_68b4 == 0x17d) {
      iVar1 = 0x179;
    }
    if (iVar1 == 0x177) {
      FUN_1008_8ef0(-DAT_1030_01ec,0);
    }
    if (iVar1 == 0x179) {
      FUN_1008_8ef0(DAT_1030_01ec,0);
    }
    if (param_1 < 1 || (DAT_1030_68b4 != 0 || iVar2 < 1)) break;
    if (iVar2 == 0x173 || iVar2 == 0x175) {
      DAT_1030_68b4 = 0x174;
    }
    else {
      if (iVar2 != 0x17b && iVar2 != 0x17d) break;
      DAT_1030_68b4 = 0x17c;
    }
    iVar2 = 0;
    iVar1 = DAT_1030_68b4;
  }
  if (DAT_1030_68b6 % 10 == 0) {
    DAT_1030_68b6 = DAT_1030_68b6 + -9;
  }
  DAT_1030_68b6 = DAT_1030_68b6 + 1;
  DAT_1030_8400 = (undefined1)DAT_1030_68b6;
  FUN_1008_8956(2);
  FUN_1008_09d7();
  FUN_1008_8b6a(1,1);
  return;
}


/* FUN_1008_8ef0 @ 1008:8ef0 */

void __cdecl16far FUN_1008_8ef0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar2 = DAT_1030_68b0;
  iVar1 = DAT_1030_68ae;
  FUN_1008_09ec(DAT_1030_46ba,DAT_1030_46bc);
  iVar4 = iVar1;
  if (0 < param_1) {
    iVar4 = DAT_1030_68ae + DAT_1030_b326;
    local_8 = param_1;
  }
  if (param_1 < 0) {
    local_8 = -param_1;
  }
  if (param_1 != 0) {
    for (DAT_1030_4642 = 0; DAT_1030_4642 < local_8; DAT_1030_4642 = DAT_1030_4642 + 1) {
      if (param_1 < 1) {
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      if (DAT_1030_01f0 == 0 && iVar4 < 0) {
        iVar4 = 0;
      }
      cVar3 = FUN_1020_1779(iVar4,iVar2);
      if (iVar4 < 0x13f && (cVar3 == -3 && DAT_1030_01f0 == 0)) {
        DAT_1030_4642 = local_8 + 10;
        iVar4 = DAT_1030_68ae;
      }
    }
    if (DAT_1030_4642 < local_8 + 2 && 0 < param_1) {
      iVar4 = iVar4 - DAT_1030_b326;
    }
    DAT_1030_68ae = iVar4;
  }
  iVar4 = DAT_1030_68ae;
  local_8 = -1;
  if (0 < param_2) {
    local_8 = param_2;
  }
  if (param_2 < 0) {
    local_8 = -param_2;
  }
  if (param_2 != 0) {
    iVar5 = iVar2;
    for (DAT_1030_4642 = 0; DAT_1030_4642 < local_8; DAT_1030_4642 = DAT_1030_4642 + 1) {
      if (param_2 < 1) {
        iVar5 = iVar5 + -1;
      }
      else {
        iVar5 = iVar5 + 1;
      }
      if (DAT_1030_01f0 == 0 && 199 < iVar5) {
        iVar5 = 199;
      }
      for (DAT_1030_4646 = 0; DAT_1030_4646 < *(int *)(DAT_1030_68b6 * 2 + -0x4d0c);
          DAT_1030_4646 = DAT_1030_4646 + 1) {
        cVar3 = FUN_1020_1779(iVar4 + DAT_1030_4646,iVar5);
        if (DAT_1030_01f0 == 0 && cVar3 == -3) {
          DAT_1030_4642 = local_8 + 1;
          DAT_1030_4646 = 0x96;
          iVar5 = DAT_1030_68b0;
        }
      }
    }
    DAT_1030_68b0 = iVar5;
  }
  DAT_1030_8401 = DAT_1030_68ae;
  DAT_1030_8403 = DAT_1030_68b0 - *(int *)(DAT_1030_68b6 * 2 + -0x453a);
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  if (iVar2 == DAT_1030_68b0 && iVar1 == DAT_1030_68ae) {
    DAT_1030_68b4 = 0;
  }
  FUN_1008_914b(0xffff);
  return;
}


/* FUN_1008_9132 @ 1008:9132 */

void __cdecl16far FUN_1008_9132(void)

{
  int unaff_BP;
  
  FUN_1008_47f7(0x37,0x109,(char *)s_Adventure_Creator_Run_time_Engin_1030_1bb1,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0,unaff_BP + 1);
  return;
}


/* FUN_1008_914b @ 1008:914b */

void __cdecl16far FUN_1008_914b(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_1008_09d7();
  iVar2 = param_1;
  if ((param_1 == -1) && (iVar1 = FUN_1008_4ad1(), iVar1 != 0)) {
    iVar2 = FUN_1008_4a64();
  }
  if (iVar2 == 0x71) {
    FUN_1008_2b87();
  }
  else if (iVar2 == 9) {
    FUN_1008_64f9((char *)s_You_are_carrying__1030_1c13,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  else if (iVar2 == 0x11) {
    FUN_1008_9ea8();
  }
  else if (iVar2 == 0x167) {
    FUN_1008_9132();
  }
  else {
    iVar1 = FUN_1008_9ec8(iVar2);
    if ((iVar1 == 0) && (-1 < iVar2 && param_1 == -1)) {
      FUN_1008_4aaa(iVar2);
    }
  }
  return;
}


/* FUN_1008_91da @ 1008:91da */

int __cdecl16far FUN_1008_91da(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = -1;
  local_4 = 0;
  while (local_4 == 0) {
    FUN_1010_005b(0);
    iVar2 = FUN_1010_0388();
    if (-1 < iVar2) break;
    local_4 = FUN_1008_4ad1();
    if (local_4 != 0) {
      iVar2 = 2;
    }
    if (param_1 != 0) {
      local_4 = 1;
    }
  }
  iVar1 = -1;
  if (iVar2 == 0) {
    iVar1 = 0xd;
  }
  if (iVar2 == 1) {
    iVar1 = 0x1b;
  }
  if ((iVar2 == 2) && (iVar1 = FUN_1008_4a64(), iVar1 == 0)) {
    iVar1 = FUN_1008_4a64();
    iVar1 = iVar1 + 300;
  }
  if ((param_2 == 0) &&
     (FUN_1008_914b(iVar1), DAT_1030_4ee2 == '\x01' && (iVar1 == 0x16b || iVar1 == 0x16d))) {
    iVar1 = 1;
    FUN_1008_47f7(0x6e,0xd2,(char *)s_Sorry__not_now__1030_1c25,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0);
  }
  return iVar1;
}


/* FUN_1008_92ac @ 1008:92ac */

void __cdecl16far FUN_1008_92ac(void)

{
  int unaff_BP;
  
  FUN_1010_07f3(unaff_BP + 1);
  for (DAT_1030_463c = 0; DAT_1030_463c < 1; DAT_1030_463c = DAT_1030_463c + 1) {
    FUN_1010_07d1(DAT_1030_463c + 1);
  }
  return;
}


/* FUN_1008_92d6 @ 1008:92d6 */

void __cdecl16far FUN_1008_92d6(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  FUN_1010_005b(2);
  if (param_1 < 2) {
    FUN_1020_1883(0xfe);
    FUN_1020_0c8d(0,0,0x13f,DAT_1030_463a + 2);
    FUN_1020_1883(0);
    FUN_1020_0f30(0,DAT_1030_463a + 3,0x13f,DAT_1030_463a + 3);
    FUN_1028_0661(0);
    FUN_1020_0ee8(2,2,DAT_1030_5000,DAT_1030_5002,(char *)s_Score___d_of__d_1030_1c35,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_68ac,DAT_1030_0218);
    iVar1 = FUN_1028_06b6(0x22c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_5000,
                          DAT_1030_5002,2,DAT_1030_5000,DAT_1030_5002,0x22c,
                          (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    uVar3 = 0x13c - iVar1;
    FUN_1020_0ee8(uVar3);
    pcVar2 = (char *)FUN_1008_0000();
    if ((uVar3 < 2) &&
       ((uVar3 == 0 || (pcVar2 < (char *)s_Usage__AC_gamename___SCORE____CO_1030_10af + 0xc1)))) {
      iVar1 = FUN_1020_1650(0,0,0x13f,199);
      FUN_1008_47f7(0x37,0x109,(char *)s_WARNING___System_memory_is_low__A_1030_1c45,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
      if (iVar1 != 0 || uVar3 != 0) {
        FUN_1020_14dd(0,0,iVar1,uVar3,0);
        FUN_1020_14ac(iVar1,uVar3);
      }
    }
  }
  else {
    FUN_1020_1883(0);
    FUN_1020_0c8d(0,0,0x13f,DAT_1030_463a + 3);
  }
  FUN_1010_005b(1);
  return;
}


/* FUN_1008_9423 @ 1008:9423 */

undefined2 __cdecl16far FUN_1008_9423(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint in_DX;
  int iVar3;
  int unaff_BP;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_4fc9(&local_6);
  FUN_1000_4fc9(&local_a);
  while( true ) {
    uVar1 = FUN_1028_099d(local_6,local_4,local_a,local_8);
    iVar3 = param_1 / 10 >> 0xf;
    if ((iVar3 < (int)in_DX) || ((iVar3 <= (int)in_DX && ((uint)(param_1 / 10) <= uVar1)))) {
      in_DX = 0;
    }
    else {
      in_DX = 1;
    }
    iVar3 = FUN_1008_4ad1();
    if ((iVar3 == 0 & in_DX) == 0) break;
    FUN_1000_4fc9(&local_a);
    if (param_2 == 0) {
      FUN_1010_005b(0);
    }
  }
  iVar3 = FUN_1008_4ad1();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1008_91da(0,0);
  }
  return uVar2;
}


/* FUN_1008_94bf @ 1008:94bf */

void __cdecl16far FUN_1008_94bf(void)

{
  int unaff_BP;
  undefined1 local_ca [200];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1020_1883(0xf);
  FUN_1020_0c8d(0x46,0x32,0xfa,0x96);
  FUN_1020_1883(0);
  FUN_1020_0c38(0x46,0x32,0xfa,0x96);
  DAT_1030_6b22 = 0xaa;
  FUN_1008_5cae(0x35,0x1ce2,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,DAT_1030_4ffe);
  FUN_1020_0f30(0x46,0x3f,0xfa,0x3f);
  FUN_1008_9873(0x4b,0x3c,(char *)s_An_internal_game_error_has_occur_1030_1ce8,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6,1);
  FUN_1020_0f30(0x46,0x52,0xfa,0x52);
  FUN_1000_2c9b(local_ca);
  FUN_1008_9873(0x4b,0x50,local_ca);
  return;
}


/* FUN_1008_957c @ 1008:957c */

void __cdecl16far FUN_1008_957c(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  
  DAT_1030_0374 = param_3;
  FUN_1008_9597(param_1,param_2,unaff_BP + 1);
  return;
}


/* FUN_1008_9597 @ 1008:9597 */

void __cdecl16far FUN_1008_9597(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_BP;
  char *pcVar2;
  undefined1 local_2e [30];
  undefined1 local_10 [14];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1010_005b(2);
  if (DAT_1030_0374 != 0) {
    FUN_1008_94bf(param_1,param_2,DAT_1030_0374);
    FUN_1010_005b(1);
    FUN_1008_91da(0,1);
    FUN_1010_005b(2);
  }
  FUN_1008_92ac();
  pcVar2 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
  FUN_1010_1159();
  if (DAT_1030_0268 != (char *)0x0) {
    pcVar2 = DAT_1030_0268;
    FREELIBRARY((char *)s_Error_loading_sounds_1030_0fff + 0x11,DAT_1030_0268);
  }
  iVar1 = FUN_1000_302e(0x1d1b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_2e);
  while (iVar1 == 0) {
    FUN_1000_16a6(local_10);
    iVar1 = FUN_1000_3067(local_2e);
  }
  FUN_1020_1499(DAT_1030_4ffc,DAT_1030_4ffe,pcVar2);
  FUN_1010_02d4();
  FUN_1010_1ba1(0x5004,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,0,0x28);
  FUN_1008_13f0((undefined2 *)&DAT_1030_46b6,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1008_07e7(3);
  if (DAT_1030_0374 == 0) {
    FUN_1000_26ca(0x1d24,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
  }
  if (DAT_1030_0306 != 0) {
    FUN_1000_4a89(9,DAT_1030_8112,DAT_1030_8114);
  }
  if (DAT_1030_0200 == 3) {
    FUN_1008_0977();
    FUN_1008_0991(DAT_1030_46b2,DAT_1030_46b4);
    FUN_1008_0957();
  }
  else {
    FUN_1000_03a2();
  }
  DAT_1030_0262 = 0;
  DAT_1030_021a = 1;
  if (DAT_1030_0263 != '\0') {
    FUN_1000_0f76(0x1d28,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  if (DAT_1030_01fe != 0) {
    FUN_1008_091b(0x1d2b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  FUN_1000_4a2d(0);
  return;
}


/* FUN_1008_96f2 @ 1008:96f2 */

void __cdecl16far FUN_1008_96f2(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_1010_005b(2);
  if (param_5 == 0) {
    FUN_1020_0db0(param_1 + 2,param_2 + 2,param_3 + -2,param_4 + -2);
  }
  FUN_1020_1883(0xfd);
  FUN_1020_0c38(param_1,param_2,param_3,param_4);
  FUN_1020_0c38(param_1 + 1,param_2 + 1,param_3 + -1,param_4 + -1);
  FUN_1020_1883(0xfb);
  FUN_1020_0f30(param_1 + 1,param_4,param_3,param_4);
  FUN_1020_1883(0xff);
  FUN_1020_0f30(param_3,param_4,param_3,param_2 + 1);
  FUN_1020_1883(0xfb);
  FUN_1020_0f30(param_1 + 2,param_4 + -1,param_3 + -1,param_4 + -1);
  FUN_1020_1883(0xff);
  FUN_1020_0f30(param_3 + -1,param_4 + -1,param_3 + -1,param_2 + 2);
  FUN_1020_1883(0xfc);
  FUN_1020_0f30(param_1,param_2,param_3,param_2);
  FUN_1020_0f30(param_1 + 1,param_2 + 1,param_3 + -1,param_2 + 1);
  FUN_1020_0f30(param_1 + 2,param_2 + 2,param_3 + -2,param_2 + 2);
  FUN_1020_1883(0xfb);
  FUN_1020_0f30(param_1 + 3,param_4 + -2,param_3 + -3,param_4 + -2);
  FUN_1010_005b(1);
  return;
}


/* FUN_1008_985e @ 1008:985e */

void __cdecl16far FUN_1008_985e(void)

{
  int iVar1;
  int unaff_BP;
  int iVar2;
  
  iVar2 = unaff_BP + 1;
  while( true ) {
    iVar1 = FUN_1008_4ad1(iVar2);
    if (iVar1 == 0) break;
    FUN_1008_4a64();
  }
  return;
}


/* FUN_1008_9873 @ 1008:9873 */

void __cdecl16far FUN_1008_9873(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  
  if (DAT_1030_0376 == 0) {
    DAT_1030_0376 =
         FUN_1028_0825((char *)s_ABCDEFGHIJKLMPQRSTVXYyjpqd_1030_1d36,
                       (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,DAT_1030_4ffe);
  }
  DAT_1030_811c = 0;
  DAT_1030_811e = 0xffff;
  DAT_1030_811a = 0;
  iVar3 = 0;
  DAT_1030_8120 = 0;
  do {
    uVar2 = FUN_1000_548a((int)param_3,param_3._2_2_);
    if (uVar2 <= DAT_1030_8120) {
      if (DAT_1030_0378 == 0) {
        uVar2 = DAT_1030_811e;
        DAT_1030_811a = iVar3;
        while (uVar2 = uVar2 + 1, (int)uVar2 < (int)DAT_1030_8120) {
          if (*(char *)((int)param_3 + DAT_1030_8120) != '\n' &&
              *(char *)((int)param_3 + DAT_1030_8120) != '\r') {
            DAT_1030_1d58 = *(undefined1 *)((int)param_3 + uVar2);
            DAT_1030_1d59 = 0;
            FUN_1028_066e(0xfe);
            if (param_4 != 0) {
              FUN_1020_0ee8(DAT_1030_811a + param_1 + 4,param_2 + DAT_1030_811c + 5,DAT_1030_4ffc,
                            DAT_1030_4ffe,0x1d5a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            *(undefined1 *)((int)param_3 + uVar2));
            }
            iVar3 = FUN_1028_06b6((undefined1 *)&DAT_1030_1d58,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,
                                  DAT_1030_4ffe);
            DAT_1030_811a = DAT_1030_811a + iVar3;
          }
        }
        DAT_1030_811c = DAT_1030_811c + DAT_1030_0376;
      }
      return;
    }
    if (*(char *)((int)param_3 + DAT_1030_8120) != '\n' &&
        *(char *)((int)param_3 + DAT_1030_8120) != '\r') {
      DAT_1030_1d51 = *(undefined1 *)((int)param_3 + DAT_1030_8120);
      DAT_1030_1d52 = 0;
      DAT_1030_8122 = -1;
      for (local_8 = 0; uVar2 = FUN_1000_548a(0x37a,(char *)s_ADVEN__E2_02d____s_1030_102a + 6),
          local_8 < uVar2; local_8 = local_8 + 1) {
        if ((uint)*(byte *)((int)param_3 + DAT_1030_8120) == (int)*(char *)(local_8 + 0x37a)) {
          DAT_1030_8122 = (char)local_8;
        }
      }
      if ((uint)(int)DAT_1030_8122 < 0x8000 || *(char *)((int)param_3 + DAT_1030_8120) == '[') {
        uVar2 = DAT_1030_811e;
        DAT_1030_811a = iVar3;
        while (uVar2 = uVar2 + 1, (int)uVar2 < (int)DAT_1030_8120) {
          if (*(char *)((int)param_3 + DAT_1030_8120) != '\n' &&
              *(char *)((int)param_3 + DAT_1030_8120) != '\r') {
            DAT_1030_1d53 = *(undefined1 *)((int)param_3 + uVar2);
            DAT_1030_1d54 = 0;
            FUN_1028_066e(0xfe);
            if (param_4 != 0) {
              FUN_1020_0ee8(DAT_1030_811a + param_1 + 4,param_2 + DAT_1030_811c + 5,DAT_1030_4ffc,
                            DAT_1030_4ffe,0x1d55,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            *(undefined1 *)((int)param_3 + uVar2));
            }
            iVar3 = FUN_1028_06b6((undefined1 *)&DAT_1030_1d53,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,
                                  DAT_1030_4ffe);
            DAT_1030_811a = DAT_1030_811a + iVar3;
          }
        }
        if (*(char *)((int)param_3 + DAT_1030_8120) == '[') {
          DAT_1030_811a = 0;
          DAT_1030_811c = DAT_1030_811c + DAT_1030_0376;
          iVar3 = 0;
          DAT_1030_811e = DAT_1030_8120;
          goto LAB_1008_9ae6;
        }
        iVar3 = FUN_1028_06b6((undefined1 *)&DAT_1030_1d51,
                              (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_4ffc,DAT_1030_4ffe
                             );
        iVar3 = iVar3 + DAT_1030_811a;
        DAT_1030_811e = DAT_1030_8120;
      }
      iVar1 = FUN_1028_06b6((undefined1 *)&DAT_1030_1d51,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,
                            DAT_1030_4ffc,DAT_1030_4ffe);
      DAT_1030_811a = DAT_1030_811a + iVar1;
      if (DAT_1030_6b22 < DAT_1030_811a) {
        DAT_1030_811a = 0;
        iVar3 = 0;
        DAT_1030_811c = DAT_1030_811c + DAT_1030_0376;
        DAT_1030_8120 = DAT_1030_811e + 1;
      }
      if (*(char *)((int)param_3 + DAT_1030_8120) == -0x38) {
        DAT_1030_0378 = DAT_1030_8120 + 1;
        DAT_1030_8120 = FUN_1000_548a((int)param_3,param_3._2_2_);
      }
    }
LAB_1008_9ae6:
    DAT_1030_8120 = DAT_1030_8120 + 1;
  } while( true );
}


/* FUN_1008_9bde @ 1008:9bde */

int __cdecl16far
FUN_1008_9bde(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6)

{
  int iVar1;
  
  FUN_1008_985e();
  DAT_1030_6b22 = (param_3 - param_1) + -8;
  FUN_1028_0661(0xe);
  FUN_1008_9873(param_1,param_2,param_4,param_5,0);
  if (param_2 < 0) {
    param_2 = 100 - (DAT_1030_811c + 8) / 2;
  }
  iVar1 = param_2 + DAT_1030_811c + 8;
  if (param_6 == 0) {
    FUN_1008_96f2(param_1,param_2,param_3,iVar1,0);
    FUN_1010_005b(2);
  }
  else if (param_6 == 1) {
    FUN_1010_005b(2);
    FUN_1020_1883(0xfe);
    FUN_1020_0c8d(param_1,param_2,param_3,iVar1);
  }
  FUN_1028_0661(0xe);
  FUN_1008_9873(param_1,param_2,param_4,param_5,1);
  FUN_1010_005b(1);
  if (DAT_1030_0378 != 0) {
    iVar1 = -DAT_1030_0378;
  }
  return iVar1;
}


/* FUN_1008_9cba @ 1008:9cba */

void __cdecl16far FUN_1008_9cba(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  for (; param_1 <= param_2; param_1 = param_1 + 1) {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = (int)param_3;
    if (*(char *)(iVar2 + param_1 * 3) != '\0') {
      pcVar1 = (char *)(iVar2 + param_1 * 3);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(char *)(iVar2 + param_1 * 3 + 1) != '\0') {
      pcVar1 = (char *)(iVar2 + param_1 * 3 + 1);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(char *)(iVar2 + param_1 * 3 + 2) != '\0') {
      pcVar1 = (char *)(iVar2 + param_1 * 3 + 2);
      *pcVar1 = *pcVar1 + -1;
    }
  }
  return;
}


/* FUN_1008_9d27 @ 1008:9d27 */

void __cdecl16far FUN_1008_9d27(int param_1)

{
  undefined1 *puVar1;
  
  FUN_1020_1836(0xfd,0x32,0x32,0x32,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0xfe,0x28,0x28,0x28,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0xff,0x1e,0x1e,0x1e,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0xfc,0x2d,0x2d,0x2d,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0xfb,0x23,0x23,0x23,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0xf,0x3f,0x3f,0x3f,(undefined1 *)&DAT_1030_5fac,
                (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  FUN_1020_1836(0x10,0,0,0,(undefined1 *)&DAT_1030_5fac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (DAT_1030_0220 != 0) {
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x100; DAT_1030_463c = DAT_1030_463c + 1) {
      FUN_1000_487a((undefined1 *)&DAT_1030_5fac + DAT_1030_463c * 3,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_463c * 3 + 0x65ac,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
    for (DAT_1030_463c = 0; DAT_1030_463c < 0x14; DAT_1030_463c = DAT_1030_463c + 1) {
      if (param_1 == 0) {
        FUN_1028_0bf1(0,0xff,0x65ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
      else {
        FUN_1008_9cba(0,0xff,0x65ac,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      }
    }
  }
  if (param_1 == 0) {
    if (DAT_1030_0220 == 0) {
      puVar1 = (undefined1 *)&DAT_1030_5fac;
    }
    else {
      puVar1 = (undefined1 *)0x65ac;
    }
    FUN_1020_188e(0,0xff,puVar1,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return;
}


/* FUN_1008_9e56 @ 1008:9e56 */

void __cdecl16far FUN_1008_9e56(void)

{
  DAT_1030_0384 = 0;
  (*DAT_1030_812c)();
  return;
}


/* FUN_1008_9e78 @ 1008:9e78 */

void __cdecl16far FUN_1008_9e78(void)

{
  int unaff_BP;
  
  FUN_1008_9e56(0x65,0,0,0,0,unaff_BP + 1);
  return;
}


/* FUN_1008_9e90 @ 1008:9e90 */

void __cdecl16far FUN_1008_9e90(void)

{
  int unaff_BP;
  
  FUN_1008_9e56(100,0,0,0,0,unaff_BP + 1);
  return;
}


/* FUN_1008_9ea8 @ 1008:9ea8 */

void __cdecl16far FUN_1008_9ea8(void)

{
  int iVar1;
  int unaff_BP;
  
  iVar1 = FUN_1008_9e56(0x6e,0,0,0,0,unaff_BP + 1);
  if (iVar1 != 0) {
    FUN_1008_2b87();
  }
  return;
}


/* FUN_1008_9ec8 @ 1008:9ec8 */

undefined2 __cdecl16far FUN_1008_9ec8(int param_1)

{
  undefined2 uVar1;
  int unaff_BP;
  
  if (DAT_1030_0268 < 0x20) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e56(0x6f,param_1,param_1 >> 0xf,0,0,unaff_BP + 1);
  }
  return uVar1;
}


/* FUN_1008_9eef @ 1008:9eef */

void __cdecl16far FUN_1008_9eef(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  code *pcVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = LOADLIBRARY(unaff_CS,param_1);
  if (uVar1 < 0x21) {
    FUN_1008_957c((char *)s_Error_initializing_game_DLL_1030_1d5d,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,700,param_2);
  }
  DAT_1030_0268 = uVar1;
  uVar7 = uVar1;
  pcVar3 = (code *)GETPROCADDRESS((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,
                                  (char *)s_SCIDriverInitialize_1030_1d79,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_8126 = (int)((ulong)pcVar3 >> 0x10);
  DAT_1030_8124 = (code *)pcVar3;
  uVar6 = uVar1;
  uVar4 = GETPROCADDRESS((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,
                         (char *)s_SCIDriverShutdown_1030_1d8d,
                         (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_812a = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1030_8128 = (undefined2)uVar4;
  lVar5 = GETPROCADDRESS((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,
                         (char *)s_SCIProcessMessage_1030_1d9f,
                         (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_812e = (undefined2)((ulong)lVar5 >> 0x10);
  DAT_1030_812c = (undefined2)lVar5;
  if (DAT_1030_8124 == (code *)0x0 && DAT_1030_8126 == 0 || lVar5 == 0) {
    FUN_1008_957c((char *)s_Game_DLL_entrypoint_missing_1030_1db1,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x2bd,uVar1,uVar6,uVar7);
    lVar5 = CONCAT22(DAT_1030_812e,DAT_1030_812c);
  }
  iVar2 = 0;
  while( true ) {
    DAT_1030_812e = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1030_812c = (undefined2)lVar5;
    if (3 < iVar2) break;
    ((undefined2 *)&DAT_1030_8172)[iVar2 * 5] = 0;
    ((undefined2 *)&DAT_1030_8170)[iVar2 * 5] = 0;
    lVar5 = CONCAT22(DAT_1030_812e,DAT_1030_812c);
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    DAT_1030_812e = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1030_812c = (undefined2)lVar5;
    if (0xe < iVar2) break;
    *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + iVar2 * 4 + 2) = 0;
    *(undefined2 *)((undefined4 *)&DAT_1030_8134 + iVar2) = 0;
    lVar5 = CONCAT22(DAT_1030_812e,DAT_1030_812c);
    iVar2 = iVar2 + 1;
  }
  iVar2 = (*DAT_1030_8124)((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,DAT_1030_80fe,DAT_1030_8100,
                           DAT_1030_02c8);
  if (iVar2 == 0) {
    FUN_1008_957c((char *)s_Game_DLL_initialization_failure_1030_1dcd,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,0x2be);
  }
  return;
}


/* FUN_1008_9fdd @ 1008:9fdd */

void __cdecl16far FUN_1008_9fdd(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined2 unaff_CS;
  code *pcVar3;
  
  uVar2 = LOADLIBRARY(unaff_CS,param_1);
  if (uVar2 < 0x21) {
    FUN_1008_4691(0xb,param_2);
  }
  DAT_1030_0268 = uVar2;
  pcVar3 = (code *)GETPROCADDRESS((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,
                                  (char *)s_SCICompileSource_1030_1ded,
                                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_8132 = (undefined2)((ulong)pcVar3 >> 0x10);
  DAT_1030_8130 = (code *)pcVar3;
  pcVar1 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)((char *)s_ADVEN__E2_02d____s_1030_102a + 0xe,uVar2);
    pcVar1 = (code *)CONCAT22(DAT_1030_8132,DAT_1030_8130);
  }
  DAT_1030_8132 = (undefined2)((ulong)pcVar1 >> 0x10);
  DAT_1030_8130 = (code *)pcVar1;
  return;
}


/* CSCIGETVERSION @ 1008:a021 */

undefined2 __cdecl16far CSCIGETVERSION(void)

{
  return 0x100;
}


/* CSCIGETSCREENDIMENSIONS @ 1008:a034 */

void __stdcall16far CSCIGETSCREENDIMENSIONS(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  *param_1 = 0x140;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  puVar2[1] = 200;
  puVar2[2] = 0x100;
  uVar1 = FUN_1028_0825(0x1dfe);
  puVar2[3] = uVar1;
  return;
}


/* CSCIDRAWWINDOW @ 1008:a079 */

int __stdcall16far CSCIDRAWWINDOW(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_6;
  
  local_6 = 0;
  do {
    iVar3 = -1;
    if (3 < local_6) {
LAB_1008_a0b3:
      if (iVar3 < 0) {
        FUN_1008_957c((char *)s_Too_many_windows_created__1030_1e07);
      }
      if (*(int *)&DAT_1030_0384 == 0) {
        FUN_1010_005b(2);
        FUN_1008_2bcb();
        FUN_1010_07f3();
        FUN_1008_09d7();
        FUN_1010_005b(1);
        *(undefined2 *)&DAT_1030_0384 = 1;
      }
      FUN_1010_005b(2);
      iVar4 = param_4 + -2;
      iVar1 = param_3 + -2;
      uVar2 = FUN_1020_1650(iVar4,iVar1,iVar4 + param_2 + 4,iVar1 + param_1 + 4);
      ((undefined2 *)&DAT_1030_8172)[iVar3 * 5] = in_DX;
      ((undefined2 *)&DAT_1030_8170)[iVar3 * 5] = uVar2;
      *(int *)(iVar3 * 10 + -0x7e8c) = iVar4;
      *(int *)(iVar3 * 10 + -0x7e8a) = iVar1;
      FUN_1020_0db0(param_4 + -1,param_3 + -1,iVar4 + param_2 + 4 + -1,iVar1 + param_1 + 4 + -1);
      FUN_1010_005b(1);
      *(undefined2 *)(iVar3 * 10 + -0x7e88) = *(undefined2 *)&DAT_1030_038c;
      *(int *)&DAT_1030_038c = iVar3;
      return iVar3;
    }
    if (((undefined2 *)&DAT_1030_8170)[local_6 * 5] == 0 &&
        ((undefined2 *)&DAT_1030_8172)[local_6 * 5] == 0) {
      iVar3 = local_6;
      goto LAB_1008_a0b3;
    }
    local_6 = local_6 + 1;
  } while( true );
}


/* CSCIERASEWINDOW @ 1008:a186 */

void __stdcall16far CSCIERASEWINDOW(int param_1)

{
  undefined2 unaff_SS;
  
  FUN_1010_005b(2);
  *(undefined2 *)&DAT_1030_038c = *(undefined2 *)(param_1 * 10 + -0x7e88);
  FUN_1020_14dd(*(undefined2 *)(param_1 * 10 + -0x7e8c),*(undefined2 *)(param_1 * 10 + -0x7e8a),
                ((undefined2 *)&DAT_1030_8170)[param_1 * 5],
                ((undefined2 *)&DAT_1030_8172)[param_1 * 5],0);
  FUN_1020_14ac(((undefined2 *)&DAT_1030_8170)[param_1 * 5],
                ((undefined2 *)&DAT_1030_8172)[param_1 * 5]);
  FUN_1010_005b(1);
  ((undefined2 *)&DAT_1030_8172)[param_1 * 5] = 0;
  ((undefined2 *)&DAT_1030_8170)[param_1 * 5] = 0;
  return;
}


/* FUN_1008_a206 @ 1008:a206 */

undefined2 __cdecl16far FUN_1008_a206(void)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_1030_038e = 0;
  iVar4 = 0;
  do {
    if (0xe < iVar4) {
      DAT_1030_038e = 0;
      return 0;
    }
    if (*(int *)((undefined4 *)&DAT_1030_8134 + iVar4) != 0 ||
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar4 * 4 + 2) != 0) {
      if (*(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 0xe) == DAT_1030_038c) {
        if (DAT_1030_1f4e <
            *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 4) +
            *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 8) &&
            ((DAT_1030_1f4c <
              *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 2) +
              *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 6) &&
             *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 2) < DAT_1030_1f4c) &&
            *(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar4] + 4) < DAT_1030_1f4e)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        puVar1 = (undefined2 *)(*(int *)((undefined4 *)&DAT_1030_8134)[iVar4] + 4);
        DAT_1030_0390 = iVar4;
        uVar3 = (*(code *)*puVar1)();
        return uVar3;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


/* FUN_1008_a310 @ 1008:a310 */

int __cdecl16far FUN_1008_a310(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (0xe < iVar1) {
      return -1;
    }
    if (((*(int *)((undefined4 *)&DAT_1030_8134 + iVar1) != 0 ||
          *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar1 * 4 + 2) != 0) &&
        (*(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar1] + 0xe) == DAT_1030_038c)) &&
       ((*(uint *)((int)((undefined4 *)&DAT_1030_8134)[iVar1] + 0xc) & param_1) != 0)) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* CSCIWAITMESSAGE @ 1008:a362 */

undefined2 __stdcall16far CSCIWAITMESSAGE(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcVar5 = (char *)s_Game_driver_not_found_1030_1014 + 0x14;
  FUN_1028_06ab(0);
  for (iVar3 = 0; iVar3 < 0xf; iVar3 = iVar3 + 1) {
    if (*(int *)((undefined4 *)&DAT_1030_8134 + iVar3) != 0 ||
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar3 * 4 + 2) != 0) {
      FUN_1010_005b(2);
      if ((*(int *)((int)((undefined4 *)&DAT_1030_8134)[iVar3] + 0xe) == *(int *)&DAT_1030_038c) &&
         (*(char *)((int)((undefined4 *)&DAT_1030_8134)[iVar3] + 0x12) != '\0')) {
        *(undefined1 *)((int)((undefined4 *)&DAT_1030_8134)[iVar3] + 0x12) = 0;
        (*(code *)**(undefined2 **)((undefined4 *)&DAT_1030_8134)[iVar3])
                  ((char *)s_Error_loading_sounds_1030_0fff + 0x11,
                   *(undefined2 *)((undefined4 *)&DAT_1030_8134 + iVar3),
                   *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + iVar3 * 4 + 2));
      }
      pcVar5 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
      FUN_1010_005b(1);
    }
  }
  while( true ) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar2 = (int *)param_1;
    piVar2[1] = -1;
    *param_1 = 0;
    *(undefined2 *)&DAT_1030_038e = 0;
    iVar3 = FUN_1008_4ad1();
    if (iVar3 != 0) {
      iVar3 = FUN_1008_4a64();
      if (iVar3 == 0) {
        iVar3 = FUN_1008_4a64();
        iVar3 = iVar3 + 300;
      }
      if (iVar3 == 0xd) {
        iVar1 = FUN_1008_a310(0x100);
        piVar2[1] = iVar1;
        *param_1 = 1;
      }
      else if (iVar3 == 0x1b) {
        iVar1 = FUN_1008_a310(0x200);
        piVar2[1] = iVar1;
        *param_1 = 1;
      }
      else {
        iVar1 = FUN_1008_a310(2);
        if ((iVar3 < 0x174 || 0x17d < iVar3) || iVar1 < 0) {
          iVar1 = FUN_1008_a310(4);
          if (-1 < iVar1) {
            iVar1 = FUN_1008_a310(4);
            _local_c = (undefined4 *)CONCAT22(unaff_SS,(undefined4 *)&DAT_1030_8134 + iVar1);
            (*(code *)*(undefined2 *)(*(int *)*_local_c + 8))
                      (pcVar5,*(undefined2 *)_local_c,
                       *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + iVar1 * 4 + 2),0x5b,iVar3
                       ,0,0);
          }
        }
        else {
          iVar1 = FUN_1008_a310(2);
          _local_8 = (undefined4 *)CONCAT22(unaff_SS,(undefined4 *)&DAT_1030_8134 + iVar1);
          (*(code *)*(undefined2 *)(*(int *)*_local_8 + 8))
                    (pcVar5,*(undefined2 *)_local_8,
                     *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + iVar1 * 4 + 2),0x5b,iVar3,0
                     ,0);
        }
      }
      if (piVar2[1] < 0) {
        *param_1 = 2;
        piVar2[2] = iVar3;
      }
    }
    iVar3 = FUN_1010_0388();
    if ((iVar3 != -1) && (iVar3 = FUN_1008_a206(), iVar3 != 0)) {
      piVar2[1] = *(int *)&DAT_1030_0390;
      *param_1 = 1;
    }
    if (*(int *)&DAT_1030_038e != 0) {
      *param_1 = *(int *)&DAT_1030_038e;
      piVar2[1] = *(int *)&DAT_1030_0390;
    }
    if (0 < *param_1) break;
    pcVar5 = (char *)s_Error_loading_sounds_1030_0fff + 0x11;
    FUN_1010_005b(0);
  }
  return 0;
}


/* CSCICREATECONTROL @ 1008:a60d */

int __stdcall16far
CSCICREATECONTROL(int param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5,
                 undefined2 param_6,uint param_7)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 *puVar4;
  int in_DX;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_6e;
  undefined4 local_60;
  undefined4 local_52;
  undefined4 local_46;
  int local_34;
  undefined2 local_32;
  
  FUN_1018_0000();
  local_34 = 1;
  do {
    iVar7 = -1;
    if (0xe < local_34) {
LAB_1008_a652:
      if (iVar7 < 0) {
        FUN_1008_957c((char *)s_Too_many_controls_created_1030_1e21);
      }
      uVar3 = param_7 & 0xff;
      if (uVar3 == 1) {
        if (param_4 == -1) {
          param_4 = FUN_1028_06b6(param_1,param_2,*(undefined2 *)&DAT_1030_4ffc,
                                  *(undefined2 *)&DAT_1030_4ffe);
          param_4 = param_4 + 0x14;
        }
        puVar4 = (undefined2 *)FUN_1000_3d63(0x31);
        if (puVar4 != (undefined2 *)0x0 || in_DX != 0) {
          local_46 = (undefined2 *)CONCAT22(in_DX,puVar4);
          iVar5 = in_DX;
          if (puVar4 == (undefined2 *)0x0 && in_DX == 0) {
            puVar6 = (undefined2 *)FUN_1000_3d63(0x31);
            local_46 = (undefined2 *)CONCAT22(iVar5,puVar6);
          }
          else {
            puVar6 = puVar4;
          }
          if (puVar6 != (undefined2 *)0x0 || iVar5 != 0) {
            *local_46 = 0x1ef6;
            uVar8 = (undefined2)((ulong)local_46 >> 0x10);
            puVar6 = (undefined2 *)local_46;
            *(undefined1 *)(puVar6 + 8) = 1;
            *(undefined1 *)((int)puVar6 + 0x11) = 1;
            *local_46 = 0x1f0a;
            puVar6[1] = param_6;
            puVar6[2] = param_5;
            puVar6[3] = param_4;
            puVar6[4] = param_3;
            puVar6[5] = 0;
            FUN_1000_0638((int)puVar6 + 0x13,uVar8,param_1,param_2);
          }
        }
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar7 * 4 + 2) = in_DX;
        *(undefined2 **)((undefined4 *)&DAT_1030_8134 + iVar7) = puVar4;
      }
      else if (uVar3 == 2) {
        puVar4 = (undefined2 *)FUN_1000_3d63(0x6b);
        if (puVar4 != (undefined2 *)0x0 || in_DX != 0) {
          local_52 = (undefined2 *)CONCAT22(in_DX,puVar4);
          iVar5 = in_DX;
          if (puVar4 == (undefined2 *)0x0 && in_DX == 0) {
            puVar6 = (undefined2 *)FUN_1000_3d63(0x6b);
            local_52 = (undefined2 *)CONCAT22(iVar5,puVar6);
          }
          else {
            puVar6 = puVar4;
          }
          if (puVar6 != (undefined2 *)0x0 || iVar5 != 0) {
            *local_52 = 0x1ef6;
            uVar8 = (undefined2)((ulong)local_52 >> 0x10);
            puVar6 = (undefined2 *)local_52;
            *(undefined1 *)(puVar6 + 8) = 1;
            *(undefined1 *)((int)puVar6 + 0x11) = 1;
            *local_52 = 0x1ee2;
            puVar6[1] = param_6;
            puVar6[2] = param_5;
            puVar6[3] = param_4;
            puVar6[4] = param_3;
            puVar6[4] = puVar6[4] - (puVar6[4] + -4) % *(int *)&DAT_1030_463a;
            *(int *)((int)puVar6 + 0x17) = (puVar6[4] + -4) / *(int *)&DAT_1030_463a;
            *(undefined2 *)((int)puVar6 + 0x13) = 0;
            *(undefined2 *)((int)puVar6 + 0x15) = 0;
            *(undefined2 *)((int)puVar6 + 0x19) = 0;
            puVar1 = (uint *)0x10;
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + 1;
            *(int *)0x12 = *(int *)0x12 + (uint)(0xfffe < uVar3);
          }
          piVar2 = (int *)0x10;
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          *(int *)0x12 = *(int *)0x12 - (uint)(iVar5 == 0);
        }
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar7 * 4 + 2) = in_DX;
        *(undefined2 **)((undefined4 *)&DAT_1030_8134 + iVar7) = puVar4;
      }
      else if (uVar3 == 3) {
        puVar4 = (undefined2 *)FUN_1000_3d63(99);
        if (puVar4 != (undefined2 *)0x0 || in_DX != 0) {
          local_60 = (undefined2 *)CONCAT22(in_DX,puVar4);
          iVar5 = in_DX;
          if (puVar4 == (undefined2 *)0x0 && in_DX == 0) {
            puVar6 = (undefined2 *)FUN_1000_3d63(99);
            local_60 = (undefined2 *)CONCAT22(iVar5,puVar6);
          }
          else {
            puVar6 = puVar4;
          }
          if (puVar6 != (undefined2 *)0x0 || iVar5 != 0) {
            *local_60 = 0x1ef6;
            uVar8 = (undefined2)((ulong)local_60 >> 0x10);
            puVar6 = (undefined2 *)local_60;
            *(undefined1 *)(puVar6 + 8) = 1;
            *(undefined1 *)((int)puVar6 + 0x11) = 1;
            *local_60 = 0x1ece;
            FUN_1000_0638((int)puVar6 + 0x13,uVar8,param_1,param_2);
            puVar6[1] = param_6;
            puVar6[2] = param_5;
            puVar6[3] = param_4;
            puVar6[4] = *(undefined2 *)&DAT_1030_463a;
          }
        }
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar7 * 4 + 2) = in_DX;
        *(undefined2 **)((undefined4 *)&DAT_1030_8134 + iVar7) = puVar4;
      }
      else if (uVar3 == 4) {
        puVar4 = (undefined2 *)FUN_1000_3d63(0x45);
        if (puVar4 != (undefined2 *)0x0 || in_DX != 0) {
          local_6e = (undefined2 *)CONCAT22(in_DX,puVar4);
          iVar5 = in_DX;
          if (puVar4 == (undefined2 *)0x0 && in_DX == 0) {
            puVar6 = (undefined2 *)FUN_1000_3d63(0x45);
            local_6e = (undefined2 *)CONCAT22(iVar5,puVar6);
          }
          else {
            puVar6 = puVar4;
          }
          if (puVar6 != (undefined2 *)0x0 || iVar5 != 0) {
            *local_6e = 0x1ef6;
            uVar8 = (undefined2)((ulong)local_6e >> 0x10);
            puVar6 = (undefined2 *)local_6e;
            *(undefined1 *)(puVar6 + 8) = 1;
            *(undefined1 *)((int)puVar6 + 0x11) = 1;
            *local_6e = 0x1eba;
            puVar6[1] = param_6;
            puVar6[2] = param_5;
            puVar6[3] = param_4;
            if (param_1 == 0 && param_2 == 0) {
              *(undefined1 *)((int)puVar6 + 0x13) = 0;
            }
            else {
              FUN_1000_0638((int)puVar6 + 0x13,uVar8,param_1,param_2);
            }
            puVar6[4] = *(int *)&DAT_1030_463a + 1;
          }
        }
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + iVar7 * 4 + 2) = in_DX;
        *(undefined2 **)((undefined4 *)&DAT_1030_8134 + iVar7) = puVar4;
      }
      else {
        FUN_1008_957c((char *)s_Unknown_control_type_requested_1030_1e3b);
      }
      *(uint *)((int)((undefined4 *)&DAT_1030_8134)[iVar7] + 0xc) = param_7;
      FUN_1028_06ab(0);
      *(undefined2 *)((int)((undefined4 *)&DAT_1030_8134)[iVar7] + 0xe) =
           *(undefined2 *)&DAT_1030_038c;
      FUN_1010_005b(2);
      (*(code *)**(undefined2 **)((undefined4 *)&DAT_1030_8134)[iVar7])
                ((char *)s_Error_loading_sounds_1030_0fff + 0x11,
                 *(undefined2 *)((undefined4 *)&DAT_1030_8134 + iVar7),
                 *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + iVar7 * 4 + 2));
      FUN_1010_005b(1);
      *(undefined2 *)0x14 = local_32;
      return iVar7;
    }
    if (*(int *)((undefined4 *)&DAT_1030_8134 + local_34) == 0 &&
        *(int *)((int)(undefined4 *)&DAT_1030_8134 + local_34 * 4 + 2) == 0) {
      iVar7 = local_34;
      goto LAB_1008_a652;
    }
    local_34 = local_34 + 1;
  } while( true );
}


/* CSCIDELETECONTROL @ 1008:ab31 */

void __stdcall16far CSCIDELETECONTROL(int param_1)

{
  undefined2 unaff_SS;
  
  FUN_1000_3c7e(*(undefined2 *)((undefined4 *)&DAT_1030_8134 + param_1),
                *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + param_1 * 4 + 2));
  *(undefined2 *)((int)(undefined4 *)&DAT_1030_8134 + param_1 * 4 + 2) = 0;
  *(undefined2 *)((undefined4 *)&DAT_1030_8134 + param_1) = 0;
  return;
}


/* CSCISENDCONTROLMESSAGE @ 1008:ab6c */

undefined2 __stdcall16far CSCISENDCONTROLMESSAGE(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int in_stack_0000000c;
  
  if (*(int *)((undefined4 *)&DAT_1030_8134 + in_stack_0000000c) == 0 &&
      *(int *)((int)(undefined4 *)&DAT_1030_8134 + in_stack_0000000c * 4 + 2) == 0) {
    uVar2 = 0xffff;
  }
  else {
    puVar1 = (undefined2 *)(*(int *)((undefined4 *)&DAT_1030_8134)[in_stack_0000000c] + 8);
    uVar2 = (*(code *)*puVar1)();
  }
  return uVar2;
}


/* CSCISENDSYSTEMMESSAGE @ 1008:abc2 */

undefined2 __stdcall16far
CSCISENDSYSTEMMESSAGE
          (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_DX;
  undefined2 uVar4;
  int unaff_SS;
  int local_8;
  
  if (param_7 == 100) {
    FUN_1008_6008(param_5,param_6,param_3,param_4,param_1,param_2);
  }
  else if (param_7 == 0x65) {
    FUN_1008_61a4(param_5,param_6,param_1,param_2);
  }
  else if (param_7 == 0x66) {
    FUN_1000_0638((undefined1 *)&DAT_1030_7e7e);
    if ((-1 < param_4) && ((0 < param_4 || (param_3 != 0)))) {
      FUN_1008_957c((undefined1 *)&DAT_1030_7e7e);
    }
    FUN_1008_9597((undefined1 *)&DAT_1030_7e7e);
  }
  else if (param_7 == 0x78) {
    *(int *)&DAT_1030_8100 = param_6;
    *(int *)&DAT_1030_80fe = param_5;
    *(int *)&DAT_1030_02c8 = param_3;
  }
  else {
    if (param_7 == 0x79) {
      local_8 = 0x1e5a;
      if (param_5 != 0 || param_6 != 0) {
        local_8 = param_5;
        in_DX = param_6;
        unaff_SS = param_6;
      }
      iVar1 = FUN_1008_1ca9(local_8,unaff_SS,param_3,param_4,1,0,0);
      uVar4 = 0;
      if (iVar1 != 0 || in_DX != 0) {
        if (param_1 != 0 || param_2 != 0) {
          FUN_1000_0638(param_1,param_2,iVar1,in_DX);
        }
        iVar2 = FUN_1000_0664(iVar1,in_DX,0x1e5f);
        uVar3 = (uint)(iVar2 == 0);
        iVar2 = FUN_1000_0664(iVar1,in_DX,0x1e63);
        if (uVar3 == 0 && iVar2 != 0) {
          uVar4 = FUN_1000_3bc2(iVar1,in_DX);
        }
        else {
          uVar4 = 1;
        }
        FUN_1000_550d(iVar1,in_DX);
      }
      return uVar4;
    }
    FUN_1008_957c((char *)s_Game_DLL_sent_invalid_message_1030_1e68);
  }
  return 0;
}


/* FUN_1010_000a @ 1010:000a */

void __cdecl16far FUN_1010_000a(void)

{
  code *pcVar1;
  int in_CX;
  int extraout_DX;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  DAT_1030_1f4c = in_CX / 2;
  if (DAT_1030_1f58 < DAT_1030_1f4c) {
    DAT_1030_1f4c = DAT_1030_1f58;
  }
  DAT_1030_1f4e = extraout_DX;
  if (DAT_1030_1f5a < extraout_DX) {
    DAT_1030_1f4e = DAT_1030_1f5a;
  }
  DAT_1030_1f4c = DAT_1030_1f4c + DAT_1030_1f54;
  DAT_1030_1f4e = DAT_1030_1f4e + DAT_1030_1f56;
  return;
}


/* FUN_1010_005b @ 1010:005b */

void __cdecl16far FUN_1010_005b(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (((undefined2 *)&DAT_1030_1f60)[DAT_1030_1f4b * 2] != 0 ||
      ((undefined2 *)&DAT_1030_1f62)[DAT_1030_1f4b * 2] != 0) {
    iVar3 = FUN_1020_14bf(((undefined2 *)&DAT_1030_1f60)[DAT_1030_1f4b * 2],
                          ((undefined2 *)&DAT_1030_1f62)[DAT_1030_1f4b * 2]);
    iVar4 = FUN_1020_14cc(((undefined2 *)&DAT_1030_1f60)[DAT_1030_1f4b * 2],
                          ((undefined2 *)&DAT_1030_1f62)[DAT_1030_1f4b * 2]);
    iVar1 = DAT_1030_1f4c - DAT_1030_1f54;
    iVar2 = DAT_1030_1f4e - DAT_1030_1f56;
    DAT_1030_1f4c = iVar1;
    DAT_1030_1f4e = iVar2;
    FUN_1010_000a();
    DAT_1030_1f4c = DAT_1030_1f4c - DAT_1030_1f54;
    DAT_1030_1f4e = DAT_1030_1f4e - DAT_1030_1f56;
    for (; 0x13e < DAT_1030_1f4c + iVar3; iVar3 = iVar3 + -1) {
    }
    for (; 0xc6 < DAT_1030_1f4e + iVar4; iVar4 = iVar4 + -1) {
    }
    if (DAT_1030_1f4a == '\x01' && param_1 == 0) {
      uVar5 = (uint)(DAT_1030_1f4c != iVar1 || DAT_1030_1f4e != iVar2);
      if (uVar5 != 0) {
        FUN_1020_14dd(iVar1,iVar2,DAT_1030_1f5c,DAT_1030_1f5e,0);
        FUN_1020_14ac(DAT_1030_1f5c,DAT_1030_1f5e);
        DAT_1030_1f5c =
             FUN_1020_1650(DAT_1030_1f4c,DAT_1030_1f4e,DAT_1030_1f4c + iVar3,DAT_1030_1f4e + iVar4);
        DAT_1030_1f5e = uVar5;
        FUN_1020_14dd(DAT_1030_1f4c,DAT_1030_1f4e,((undefined2 *)&DAT_1030_1f60)[DAT_1030_1f4b * 2],
                      ((undefined2 *)&DAT_1030_1f62)[DAT_1030_1f4b * 2],1);
      }
    }
    else {
      uVar5 = (uint)(param_1 == 1);
      if (DAT_1030_1f4a == '\0' && param_1 == 1) {
        DAT_1030_1f5c =
             FUN_1020_1650(DAT_1030_1f4c,DAT_1030_1f4e,DAT_1030_1f4c + iVar3,DAT_1030_1f4e + iVar4);
        DAT_1030_1f5e = uVar5;
        FUN_1020_14dd(DAT_1030_1f4c,DAT_1030_1f4e,((undefined2 *)&DAT_1030_1f60)[DAT_1030_1f4b * 2],
                      ((undefined2 *)&DAT_1030_1f62)[DAT_1030_1f4b * 2],1);
        DAT_1030_1f4a = '\x01';
      }
      else if (DAT_1030_1f4a == '\x01' && param_1 == 2) {
        FUN_1020_14dd(iVar1,iVar2,DAT_1030_1f5c,DAT_1030_1f5e,0);
        FUN_1020_14ac(DAT_1030_1f5c,DAT_1030_1f5e);
        DAT_1030_1f4a = '\0';
      }
    }
    DAT_1030_1f4c = DAT_1030_1f4c + DAT_1030_1f54;
    DAT_1030_1f4e = DAT_1030_1f4e + DAT_1030_1f56;
  }
  return;
}


/* FUN_1010_027a @ 1010:027a */

bool __cdecl16far FUN_1010_027a(int param_1,int param_2,int param_3,int param_4)

{
  return DAT_1030_1f4e <= param_4 &&
         ((param_1 <= DAT_1030_1f4c && DAT_1030_1f4c <= param_3) && param_2 <= DAT_1030_1f4e);
}


/* FUN_1010_02d4 @ 1010:02d4 */

void __cdecl16far FUN_1010_02d4(void)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < DAT_1030_1f52; iVar1 = iVar1 + 1) {
    if (((undefined2 *)&DAT_1030_1f60)[iVar1 * 2] != 0 ||
        ((undefined2 *)&DAT_1030_1f62)[iVar1 * 2] != 0) {
      FUN_1020_14ac(((undefined2 *)&DAT_1030_1f60)[iVar1 * 2],
                    ((undefined2 *)&DAT_1030_1f62)[iVar1 * 2]);
    }
  }
  return;
}


/* FUN_1010_030a @ 1010:030a */

void __cdecl16far FUN_1010_030a(undefined1 param_1)

{
  FUN_1010_005b(2);
  DAT_1030_1f4b = param_1;
  FUN_1010_005b(1);
  return;
}


/* FUN_1010_0323 @ 1010:0323 */

void __cdecl16far FUN_1010_0323(undefined1 param_1)

{
  FUN_1010_005b(2);
  DAT_1030_1f4b = param_1;
  FUN_1010_005b(1);
  return;
}


/* FUN_1010_033c @ 1010:033c */

void __cdecl16far FUN_1010_033c(void)

{
  int iVar1;
  undefined1 local_302 [768];
  
  iVar1 = FUN_1010_18dd(local_302);
  if (iVar1 != 0) {
    FUN_1000_26ca((char *)s_C_Load_wCursor__Error_reading_mo_1030_1fb0,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_4a2d(1);
  }
  return;
}


/* FUN_1010_0376 @ 1010:0376 */

void __cdecl16far FUN_1010_0376(undefined2 param_1,undefined2 param_2)

{
  FUN_1010_033c(param_1,param_2);
  return;
}


/* FUN_1010_0388 @ 1010:0388 */

undefined2 __cdecl16far FUN_1010_0388(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = 0;
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)(0,0);
  iVar3 = 1;
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  if (iVar3 == 0 || iVar2 == 0) {
    if (iVar2 == 0) {
      if (iVar3 == 0) {
        uVar4 = 0xffff;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}


/* FUN_1010_03f3 @ 1010:03f3 */

bool __cdecl16far FUN_1010_03f3(int param_1)

{
  code *pcVar1;
  uint in_BX;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return (*(uint *)(param_1 * 2 + 0x1f42) & in_BX) == 0;
}


/* FUN_1010_0418 @ 1010:0418 */

void __cdecl16far FUN_1010_0418(int param_1,int param_2,int param_3,int param_4)

{
  DAT_1030_1f2e = 8;
  DAT_1030_1f32 = (param_2 + -1) * 8;
  DAT_1030_1f34 = (param_4 + -1) * 8;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_1f2e = 7;
  DAT_1030_1f32 = (param_1 + -1) * 8;
  DAT_1030_1f34 = (param_3 + -1) * 8;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_1f58 = param_3;
  DAT_1030_1f5a = param_4;
  return;
}


/* FUN_1010_047d @ 1010:047d */

void __cdecl16far FUN_1010_047d(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  DAT_1030_1f2e = 8;
  DAT_1030_1f32 = param_2;
  DAT_1030_1f34 = param_4;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_1f2e = 7;
  DAT_1030_1f32 = param_1 << 1;
  DAT_1030_1f34 = param_3 << 1;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return;
}


/* FUN_1010_04c6 @ 1010:04c6 */

void __cdecl16far FUN_1010_04c6(void)

{
  DAT_1030_1f2e = 3;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  DAT_1030_1f4c = (DAT_1030_1f32 >> 3) + 1;
  DAT_1030_1f4e = (DAT_1030_1f34 >> 3) + 1;
  return;
}


/* FUN_1010_04f3 @ 1010:04f3 */

void __cdecl16far FUN_1010_04f3(int param_1,int param_2)

{
  DAT_1030_1f2e = 4;
  DAT_1030_1f32 = (param_1 + -1) * 8;
  DAT_1030_1f34 = (param_2 + -1) * 8;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return;
}


/* FUN_1010_0520 @ 1010:0520 */

void __cdecl16far FUN_1010_0520(int param_1,int param_2)

{
  param_1 = param_1 - DAT_1030_1f54;
  param_2 = param_2 - DAT_1030_1f56;
  if (0 < param_1 && ((param_1 < 0x140 && param_2 < 200) && 0 < param_2)) {
    DAT_1030_1f2e = 4;
    DAT_1030_1f32 = param_1 * 2;
    DAT_1030_1f34 = param_2;
    FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return;
}


/* FUN_1010_0594 @ 1010:0594 */

void __cdecl16far FUN_1010_0594(undefined2 param_1,undefined2 param_2)

{
  DAT_1030_1f2e = 10;
  DAT_1030_1f30 = 0;
  DAT_1030_1f32 = param_2;
  DAT_1030_1f34 = param_1;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return;
}


/* FUN_1010_05bf @ 1010:05bf */

void __cdecl16far FUN_1010_05bf(void)

{
  DAT_1030_1f2e = 1;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return;
}


/* FUN_1010_05d8 @ 1010:05d8 */

void __cdecl16far FUN_1010_05d8(void)

{
  DAT_1030_1f2e = 2;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  return;
}


/* FUN_1010_05f1 @ 1010:05f1 */

void __cdecl16far FUN_1010_05f1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_1030_1f4c - DAT_1030_1f54;
  iVar2 = DAT_1030_1f4e - DAT_1030_1f56;
  DAT_1030_1f54 = param_1;
  DAT_1030_1f56 = param_2;
  DAT_1030_1f4c = iVar1 + param_1;
  DAT_1030_1f4e = iVar2 + param_2;
  return;
}


/* FUN_1010_061e @ 1010:061e */

undefined2 __cdecl16far FUN_1010_061e(void)

{
  undefined2 uVar1;
  
  DAT_1030_1f2e = 0;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (DAT_1030_1f2e == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_1030_1f30;
  }
  return uVar1;
}


/* FUN_1010_0647 @ 1010:0647 */

void __cdecl16far FUN_1010_0647(void)

{
  DAT_1030_1f2e = 0;
  FUN_1000_4b68(0x33,(undefined2 *)&DAT_1030_1f2e,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  if (DAT_1030_1f2e == 0) {
    FUN_1000_26ca((char *)s_Mouse_is_not_installed__1030_1fe1,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    FUN_1000_4a2d(0);
  }
  return;
}


/* FUN_1010_067c @ 1010:067c */

void __cdecl16far FUN_1010_067c(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  DAT_1030_b2ec = *(int *)(param_4 * 2 + -0x4d0c) + param_2;
  DAT_1030_b2ee = *(int *)(param_4 * 2 + -0x453a) + param_3;
  DAT_1030_b2f0 = param_2;
  DAT_1030_b2f2 = param_3;
  if (DAT_1030_2000 == 1) {
    if (param_2 < 0) {
      DAT_1030_b2f0 = 0;
    }
    else if (0x13f < param_2) {
      DAT_1030_b2f0 = 0x13f;
    }
    if (param_3 < 0) {
      DAT_1030_b2f2 = 0;
    }
    else if (199 < param_3) {
      DAT_1030_b2f2 = 199;
    }
    if (DAT_1030_b2ec < 0x140) {
      if (DAT_1030_b2ec < 0) {
        DAT_1030_b2ec = 0;
      }
    }
    else {
      DAT_1030_b2ec = 0x13f;
    }
    if (DAT_1030_b2ee < 200) {
      if (DAT_1030_b2ee < 0) {
        DAT_1030_b2ee = 0;
      }
    }
    else {
      DAT_1030_b2ee = 199;
    }
  }
  *(int *)(param_1 * 0x134 + -0x7e67) = param_2;
  *(int *)(param_1 * 0x134 + -0x7e65) = param_3;
  *(int *)(param_1 * 0x134 + -0x7e63) = param_2;
  *(int *)(param_1 * 0x134 + -0x7e61) = param_3;
  *(undefined1 *)(param_1 * 0x134 + -0x7e68) = (undefined1)param_4;
  ((undefined1 *)&DAT_1030_81a1)[param_1 * 0x134] = 1;
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  if (((undefined2 *)&DAT_1030_81aa)[param_1 * 0x9a] != 0 ||
      ((undefined2 *)&DAT_1030_81ac)[param_1 * 0x9a] != 0) {
    FUN_1020_14ac(((undefined2 *)&DAT_1030_81aa)[param_1 * 0x9a],
                  ((undefined2 *)&DAT_1030_81ac)[param_1 * 0x9a]);
  }
  uVar1 = FUN_1020_1650(DAT_1030_b2f0,DAT_1030_b2f2,DAT_1030_b2ec,DAT_1030_b2ee);
  ((undefined2 *)&DAT_1030_81ac)[param_1 * 0x9a] = in_DX;
  ((undefined2 *)&DAT_1030_81aa)[param_1 * 0x9a] = uVar1;
  return;
}


/* FUN_1010_07d1 @ 1010:07d1 */

void __cdecl16far FUN_1010_07d1(int param_1)

{
  if (((undefined1 *)&DAT_1030_81a1)[param_1 * 0x134] == '\x01') {
    ((undefined1 *)&DAT_1030_81a1)[param_1 * 0x134] = 2;
  }
  return;
}


/* FUN_1010_07f3 @ 1010:07f3 */

void __cdecl16far FUN_1010_07f3(void)

{
  int iVar1;
  
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  for (iVar1 = 1; iVar1 <= DAT_1030_1ffe; iVar1 = iVar1 + 1) {
    if ((((undefined1 *)&DAT_1030_81a1)[iVar1 * 0x134] != '\0') &&
       (((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a] != 0 ||
        ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a] != 0)) {
      DAT_1030_b2ec =
           *(int *)(iVar1 * 0x134 + -0x7e63) +
           *(int *)((uint)*(byte *)(iVar1 * 0x134 + -0x7e68) * 2 + -0x4d0c);
      DAT_1030_b2ee =
           *(int *)(iVar1 * 0x134 + -0x7e61) +
           *(int *)((uint)*(byte *)(iVar1 * 0x134 + -0x7e68) * 2 + -0x453a);
      DAT_1030_b2f0 = *(int *)(iVar1 * 0x134 + -0x7e63);
      DAT_1030_b2f2 = *(int *)(iVar1 * 0x134 + -0x7e61);
      if (DAT_1030_2000 == 1) {
        if (DAT_1030_b2f0 < 0) {
          DAT_1030_b2f0 = 0;
        }
        else if (0x13f < DAT_1030_b2f0) {
          DAT_1030_b2f0 = 0x13f;
        }
        if (DAT_1030_b2f2 < 0) {
          DAT_1030_b2f2 = 0;
        }
        else if (199 < DAT_1030_b2f2) {
          DAT_1030_b2f2 = 199;
        }
      }
      FUN_1020_14dd(DAT_1030_b2f0,DAT_1030_b2f2,((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a],
                    ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a],0);
      if (((undefined1 *)&DAT_1030_81a1)[iVar1 * 0x134] == '\x02') {
        ((undefined1 *)&DAT_1030_81a1)[iVar1 * 0x134] = 0;
        FUN_1020_14ac(((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a],
                      ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a]);
        ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a] = 0;
        ((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a] = 0;
      }
      *(int *)(iVar1 * 0x134 + -0x7e5a) = *(int *)(iVar1 * 0x134 + -0x7e67) + -1;
      *(int *)(iVar1 * 0x134 + -0x7e58) = *(int *)(iVar1 * 0x134 + -0x7e65) + -1;
      *(int *)(iVar1 * 0x134 + -0x7e5e) = *(int *)(iVar1 * 0x134 + -0x7e67) + 1;
      *(int *)(iVar1 * 0x134 + -0x7e5c) = *(int *)(iVar1 * 0x134 + -0x7e65) + 1;
      FUN_1010_0fd6(iVar1);
    }
  }
  return;
}


/* FUN_1010_0997 @ 1010:0997 */

void __cdecl16far FUN_1010_0997(void)

{
  int *piVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_BP;
  int iVar6;
  undefined2 unaff_SS;
  bool bVar7;
  int local_84 [40];
  char local_34 [40];
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_09ec(DAT_1030_1ffa,DAT_1030_1ffc);
  for (iVar6 = 1; iVar6 <= DAT_1030_1ffe; iVar6 = iVar6 + 1) {
    if (((undefined1 *)&DAT_1030_81a1)[iVar6 * 0x134] == '\x01') {
      if (*(char *)(iVar6 * 0x134 + -0x7dd4) == '\x01') {
        if (*(char *)(iVar6 * 0x134 + -0x7d85) == '\0') {
          piVar1 = (int *)(iVar6 * 0x134 + -0x7d87);
          *piVar1 = *piVar1 + 1;
          if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d88) * 2 + -0x7db5) ==
              *(int *)(iVar6 * 0x134 + -0x7d87)) {
            pcVar2 = (char *)(iVar6 * 0x134 + -0x7d88);
            *pcVar2 = *pcVar2 + '\x01';
            if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d88) * 2 + -0x7db5) == -1) {
              *(undefined1 *)(iVar6 * 0x134 + -0x7d88) = 1;
            }
            else if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d88) * 2 + -0x7db5) ==
                     -2) {
              pcVar2 = (char *)(iVar6 * 0x134 + -0x7d88);
              *pcVar2 = *pcVar2 + -1;
              *(undefined1 *)(iVar6 * 0x134 + -0x7dd4) = 0;
            }
            *(undefined2 *)(iVar6 * 0x134 + -0x7d87) = 0;
          }
          *(undefined1 *)(iVar6 * 0x134 + -0x7d85) =
               *(undefined1 *)(iVar6 * 0x134 + (int)*(char *)(iVar6 * 0x134 + -0x7d88) + -0x7d97);
          piVar1 = (int *)(iVar6 * 0x134 + -0x7e67);
          *piVar1 = *piVar1 + *(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d88) * 2 +
                                      -0x7dd3);
        }
        else {
          pcVar2 = (char *)(iVar6 * 0x134 + -0x7d85);
          *pcVar2 = *pcVar2 + -1;
        }
      }
      if (*(char *)(iVar6 * 0x134 + -0x7d84) == '\x01') {
        if (*(char *)(iVar6 * 0x134 + -0x7d35) == '\0') {
          piVar1 = (int *)(iVar6 * 0x134 + -0x7d37);
          *piVar1 = *piVar1 + 1;
          if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d38) * 2 + -0x7d65) ==
              *(int *)(iVar6 * 0x134 + -0x7d37)) {
            pcVar2 = (char *)(iVar6 * 0x134 + -0x7d38);
            *pcVar2 = *pcVar2 + '\x01';
            if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d38) * 2 + -0x7d65) == -1) {
              *(undefined1 *)(iVar6 * 0x134 + -0x7d38) = 1;
            }
            else if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d38) * 2 + -0x7d65) ==
                     -2) {
              pcVar2 = (char *)(iVar6 * 0x134 + -0x7d38);
              *pcVar2 = *pcVar2 + -1;
              *(undefined1 *)(iVar6 * 0x134 + -0x7d84) = 0;
            }
            *(undefined2 *)(iVar6 * 0x134 + -0x7d37) = 0;
          }
          *(undefined1 *)(iVar6 * 0x134 + -0x7d35) =
               *(undefined1 *)(iVar6 * 0x134 + (int)*(char *)(iVar6 * 0x134 + -0x7d38) + -0x7d47);
          piVar1 = (int *)(iVar6 * 0x134 + -0x7e65);
          *piVar1 = *piVar1 + *(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7d38) * 2 +
                                      -0x7d83);
        }
        else {
          pcVar2 = (char *)(iVar6 * 0x134 + -0x7d35);
          *pcVar2 = *pcVar2 + -1;
        }
      }
      if (*(char *)(iVar6 * 0x134 + -0x7e52) == '\x01') {
        if (*(char *)(iVar6 * 0x134 + -0x7dd5) == '\0') {
          pcVar2 = (char *)(iVar6 * 0x134 + -0x7dd6);
          *pcVar2 = *pcVar2 + '\x01';
          if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7dd6) * 2 + -0x7e51) == -1) {
            *(undefined1 *)(iVar6 * 0x134 + -0x7dd6) = 1;
          }
          if (*(int *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7dd6) * 2 + -0x7e51) == -2) {
            pcVar2 = (char *)(iVar6 * 0x134 + -0x7dd6);
            *pcVar2 = *pcVar2 + -1;
            *(undefined1 *)(iVar6 * 0x134 + -0x7e52) = 0;
          }
          *(undefined1 *)(iVar6 * 0x134 + -0x7e68) =
               *(undefined1 *)(iVar6 * 0x134 + *(char *)(iVar6 * 0x134 + -0x7dd6) * 2 + -0x7e51);
          *(undefined1 *)(iVar6 * 0x134 + -0x7dd5) =
               *(undefined1 *)(iVar6 * 0x134 + (int)*(char *)(iVar6 * 0x134 + -0x7dd6) + -0x7dff);
        }
        else {
          pcVar2 = (char *)(iVar6 * 0x134 + -0x7dd5);
          *pcVar2 = *pcVar2 + -1;
        }
      }
      DAT_1030_b2ec =
           *(int *)(iVar6 * 0x134 + -0x7e67) +
           *(int *)((uint)*(byte *)(iVar6 * 0x134 + -0x7e68) * 2 + -0x4d0c);
      iVar4 = (uint)*(byte *)(iVar6 * 0x134 + -0x7e68) * 2;
      DAT_1030_b2ee = *(int *)(iVar6 * 0x134 + -0x7e65) + *(int *)(iVar4 + -0x453a);
      DAT_1030_b2f0 = *(int *)(iVar6 * 0x134 + -0x7e67);
      DAT_1030_b2f2 = *(int *)(iVar6 * 0x134 + -0x7e65);
      if (DAT_1030_2000 == 1) {
        if (DAT_1030_b2f0 < 0) {
          DAT_1030_b2f0 = 0;
        }
        else if (0x13f < DAT_1030_b2f0) {
          DAT_1030_b2f0 = 0x13f;
        }
        if (DAT_1030_b2f2 < 0) {
          DAT_1030_b2f2 = 0;
        }
        else if (199 < DAT_1030_b2f2) {
          DAT_1030_b2f2 = 199;
        }
        if (DAT_1030_b2ec < 0x140) {
          if (DAT_1030_b2ec < 0) {
            DAT_1030_b2ec = 0;
          }
        }
        else {
          DAT_1030_b2ec = 0x13f;
        }
        if (DAT_1030_b2ee < 200) {
          if (DAT_1030_b2ee < 0) {
            DAT_1030_b2ee = 0;
          }
        }
        else {
          DAT_1030_b2ee = 199;
        }
      }
      FUN_1020_14ac(((undefined2 *)&DAT_1030_81aa)[iVar6 * 0x9a],
                    ((undefined2 *)&DAT_1030_81ac)[iVar6 * 0x9a]);
      *(int *)(iVar6 * 0x134 + -0x7e63) = DAT_1030_b2f0;
      *(int *)(iVar6 * 0x134 + -0x7e61) = DAT_1030_b2f2;
      uVar3 = FUN_1020_1650(DAT_1030_b2f0,DAT_1030_b2f2,DAT_1030_b2ec,DAT_1030_b2ee);
      ((undefined2 *)&DAT_1030_81ac)[iVar6 * 0x9a] = iVar4;
      ((undefined2 *)&DAT_1030_81aa)[iVar6 * 0x9a] = uVar3;
      FUN_1010_0fd6(iVar6);
    }
  }
  local_4 = 0;
  local_6 = 0;
  for (local_8 = 0; local_8 < 0x28; local_8 = local_8 + 1) {
    local_34[local_8] = -1;
    local_84[local_8] = 999;
  }
  for (local_8 = 0; local_8 < DAT_1030_1ffe; local_8 = local_8 + 1) {
    if (((undefined1 *)&DAT_1030_81a1)[local_8 * 0x134] != '\0') {
      iVar6 = (uint)*(byte *)(local_8 * 0x134 + -0x7e68) * 4;
      iVar6 = FUN_1020_14cc(*(undefined2 *)(iVar6 + 0x5004),*(undefined2 *)(iVar6 + 0x5006));
      local_c = iVar6 + *(int *)(local_8 * 0x134 + -0x7e65);
      for (iVar6 = 0; iVar6 < DAT_1030_1ffe; iVar6 = iVar6 + 1) {
        if (local_c < local_84[iVar6]) {
          for (iVar4 = DAT_1030_1ffe + -2; iVar6 <= iVar4; iVar4 = iVar4 + -1) {
            local_34[iVar4 + 1] = local_34[iVar4];
            local_84[iVar4 + 1] = local_84[iVar4];
          }
          local_34[iVar6] = (char)local_8;
          local_84[iVar6] = local_c;
          iVar6 = DAT_1030_1ffe + 5;
        }
      }
    }
  }
  if (DAT_1030_2000 != 0) {
    FUN_1020_0e95(0,0,0x13f,199);
  }
  local_a = 0;
  while ((local_a < DAT_1030_1ffe && (iVar6 = (int)local_34[local_a], -1 < iVar6))) {
    if (((undefined1 *)&DAT_1030_81a1)[iVar6 * 0x134] != '\0') {
      iVar4 = (uint)*(byte *)(iVar6 * 0x134 + -0x7e68) * 4;
      FUN_1020_14dd(*(undefined2 *)(iVar6 * 0x134 + -0x7e67),
                    *(undefined2 *)(iVar6 * 0x134 + -0x7e65),*(undefined2 *)(iVar4 + 0x5004),
                    *(undefined2 *)(iVar4 + 0x5006),1);
      uVar5 = (*(int *)(iVar6 * 0x134 + -0x7e5e) - *(int *)(iVar6 * 0x134 + -0x7e5a)) *
              (*(int *)(iVar6 * 0x134 + -0x7e5c) - *(int *)(iVar6 * 0x134 + -0x7e58));
      bVar7 = CARRY2(local_6,uVar5);
      local_6 = local_6 + uVar5;
      local_4 = local_4 + ((int)uVar5 >> 0xf) + (uint)bVar7;
    }
    local_a = local_a + 1;
  }
  FUN_1008_0a14(0,0,0x13f,199,DAT_1030_1ffa,DAT_1030_1ffc,0,0,0,0);
  return;
}


/* FUN_1010_0fd6 @ 1010:0fd6 */

void __cdecl16far FUN_1010_0fd6(int param_1)

{
  if (*(int *)(param_1 * 0x134 + -0x7e5e) < DAT_1030_b2ec) {
    *(int *)(param_1 * 0x134 + -0x7e5e) = DAT_1030_b2ec;
  }
  else if (DAT_1030_b2f0 < *(int *)(param_1 * 0x134 + -0x7e5a)) {
    *(int *)(param_1 * 0x134 + -0x7e5a) = DAT_1030_b2f0;
  }
  if (*(int *)(param_1 * 0x134 + -0x7e5c) < DAT_1030_b2ee) {
    *(int *)(param_1 * 0x134 + -0x7e5c) = DAT_1030_b2ee;
  }
  else if (DAT_1030_b2f2 < *(int *)(param_1 * 0x134 + -0x7e58)) {
    *(int *)(param_1 * 0x134 + -0x7e58) = DAT_1030_b2f2;
  }
  if (*(int *)(param_1 * 0x134 + -0x7e5a) < 0) {
    *(undefined2 *)(param_1 * 0x134 + -0x7e5a) = 0;
  }
  else if (0x13f < *(int *)(param_1 * 0x134 + -0x7e5e)) {
    *(undefined2 *)(param_1 * 0x134 + -0x7e5e) = 0x13f;
  }
  if (*(int *)(param_1 * 0x134 + -0x7e58) < 0) {
    *(undefined2 *)(param_1 * 0x134 + -0x7e58) = 0;
  }
  else if (199 < *(int *)(param_1 * 0x134 + -0x7e5c)) {
    *(undefined2 *)(param_1 * 0x134 + -0x7e5c) = 199;
  }
  return;
}


/* FUN_1010_10c2 @ 1010:10c2 */

void __cdecl16far FUN_1010_10c2(void)

{
  int iVar1;
  int in_DX;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < 0x29; iVar2 = iVar2 + 1) {
    ((undefined1 *)&DAT_1030_81a1)[iVar2 * 0x134] = 0;
  }
  for (iVar2 = 1; iVar2 < 0x3e9; iVar2 = iVar2 + 1) {
    if (*(int *)(iVar2 * 4 + 0x5004) != 0 || *(int *)(iVar2 * 4 + 0x5006) != 0) {
      iVar1 = FUN_1020_14bf(*(undefined2 *)(iVar2 * 4 + 0x5004),*(undefined2 *)(iVar2 * 4 + 0x5006))
      ;
      *(int *)(iVar2 * 2 + -0x4d0c) = iVar1 + -1;
      iVar1 = FUN_1020_14cc(*(undefined2 *)(iVar2 * 4 + 0x5004),*(undefined2 *)(iVar2 * 4 + 0x5006))
      ;
      *(int *)(iVar2 * 2 + -0x453a) = iVar1 + -1;
    }
  }
  if (DAT_1030_1ffa == 0 && DAT_1030_1ffc == 0) {
    DAT_1030_1ffa = FUN_1020_1650(0,0,0x13f,199);
    DAT_1030_1ffc = in_DX;
  }
  return;
}


/* FUN_1010_1159 @ 1010:1159 */

void __cdecl16far FUN_1010_1159(void)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 0x29; iVar1 = iVar1 + 1) {
    if (((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a] != 0 ||
        ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a] != 0) {
      FUN_1020_14ac(((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a],
                    ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a]);
    }
    ((undefined2 *)&DAT_1030_81ac)[iVar1 * 0x9a] = 0;
    ((undefined2 *)&DAT_1030_81aa)[iVar1 * 0x9a] = 0;
    ((undefined1 *)&DAT_1030_81a1)[iVar1 * 0x134] = 0;
  }
  FUN_1020_14ac(DAT_1030_1ffa,DAT_1030_1ffc);
  DAT_1030_1ffc = 0;
  DAT_1030_1ffa = 0;
  return;
}


/* FUN_1010_18dd @ 1010:18dd */

undefined2 __cdecl16far
FUN_1010_18dd(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  int *piVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined1 local_20 [14];
  int local_12;
  uint local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  if (DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
    DAT_1030_c378 = FUN_1000_20bc(param_3,param_4,0x2002,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
    ;
    DAT_1030_c37a = in_DX;
    if (DAT_1030_c378 == 0 && in_DX == 0) {
      return 0xffff;
    }
  }
  else {
    DAT_1030_c378 =
         FUN_1000_20bc(DAT_1030_2b4e,DAT_1030_2b50,0x2005,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                      );
    if (DAT_1030_c378 == 0 && in_DX == 0) {
      DAT_1030_c37a = in_DX;
      return 0xffff;
    }
    DAT_1030_c37a = in_DX;
    FUN_1028_14f4();
    FUN_1028_1578(param_3,param_4);
    if (DAT_1030_c390 == 1) {
      FUN_1000_23ad(DAT_1030_c378,DAT_1030_c37a,DAT_1030_c38c,DAT_1030_c38e,0);
    }
    iVar1 = FUN_1028_144f(0xc37c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    if (iVar1 == 0) {
      FUN_1008_07e7(3);
      FUN_1000_26ca((char *)s_Incorrect_password_1030_2008,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(1);
    }
  }
  if (DAT_1030_c390 != 0 || DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
    local_c = FUN_1000_0d70(DAT_1030_c378,DAT_1030_c37a);
    local_6 = (uint)(local_c < 4);
    FUN_1000_2286(local_20);
    iVar1 = FUN_1000_4fe2((char *)s_Sprite_File_1030_201b,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                          ,local_20);
    if (iVar1 == 0) {
      FUN_1000_2286(param_1,param_2,3,0x100,DAT_1030_c378,DAT_1030_c37a);
      local_4 = FUN_1000_0d70(DAT_1030_c378,DAT_1030_c37a);
      local_10 = param_6;
      while( true ) {
        iVar1 = (int)param_5;
        uVar6 = (undefined2)((ulong)param_5 >> 0x10);
        if (param_7 < (int)local_10) break;
        puVar5 = (undefined2 *)(iVar1 + local_10 * 4);
        *puVar5 = 0;
        puVar5[1] = 0;
        local_10 = local_10 + 1;
      }
      for (local_10 = local_6; (int)local_10 <= local_4; local_10 = local_10 + 1) {
        local_12 = FUN_1000_0d70(DAT_1030_c378,DAT_1030_c37a);
        if (local_12 == 1) {
          local_c = FUN_1000_0d70(DAT_1030_c378,DAT_1030_c37a);
          local_e = FUN_1000_0d70(DAT_1030_c378,DAT_1030_c37a);
          uVar2 = (uint)(param_6 <= (int)local_10);
          if (param_7 < (int)local_10 || param_6 > (int)local_10) {
            FUN_1000_23ad(DAT_1030_c378,DAT_1030_c37a,local_c * local_e,local_c * local_e >> 0xf,1);
          }
          else {
            uVar3 = FUN_1020_1650(0,0,local_c + -1,local_e + -1);
            puVar5 = (undefined2 *)(iVar1 + local_10 * 4);
            *puVar5 = uVar3;
            puVar5[1] = uVar2;
            piVar4 = (int *)(iVar1 + local_10 * 4);
            local_8 = piVar4[1];
            local_a = *piVar4 + 4;
            FUN_1000_2286(local_a,local_8,local_c * local_e,1,DAT_1030_c378,DAT_1030_c37a);
          }
        }
      }
    }
  }
  FUN_1000_1bca(DAT_1030_c378,DAT_1030_c37a);
  return 0;
}


/* FUN_1010_1ba1 @ 1010:1ba1 */

void __cdecl16far FUN_1010_1ba1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int local_4;
  
  for (local_4 = param_2; local_4 <= param_3; local_4 = local_4 + 1) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    piVar2 = (int *)(iVar1 + local_4 * 4);
    if (*piVar2 != 0 || piVar2[1] != 0) {
      puVar3 = (undefined2 *)(iVar1 + local_4 * 4);
      FUN_1020_14ac(*puVar3,puVar3[1]);
      puVar3 = (undefined2 *)(iVar1 + local_4 * 4);
      *puVar3 = 0;
      puVar3[1] = 0;
    }
  }
  return;
}


/* FUN_1010_1c04 @ 1010:1c04 */

void __cdecl16far FUN_1010_1c04(int param_1)

{
  int unaff_BP;
  undefined1 local_66 [100];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1008_07e7(3);
  FUN_1000_2c9b(local_66);
  FUN_1000_26ca(local_66);
  FUN_1000_4a2d(param_1 + 1);
  return;
}


/* FUN_1010_1c51 @ 1010:1c51 */

undefined2 * __cdecl16far FUN_1010_1c51(uint param_1)

{
  undefined2 *puVar1;
  int in_DX;
  bool bVar2;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)FUN_1008_0083(param_1 + 0xc);
  local_6 = (undefined2 *)CONCAT22(in_DX,puVar1);
  if (puVar1 == (undefined2 *)0x0 && in_DX == 0) {
    FUN_1010_1c04(0);
  }
  puVar1[1] = DAT_1030_202c;
  *local_6 = DAT_1030_202a;
  DAT_1030_202a = puVar1;
  DAT_1030_202c = in_DX;
  puVar1[2] = param_1;
  puVar1[3] = 0x71fe;
  *(undefined1 *)((int)puVar1 + param_1 + 8) = 0x7b;
  bVar2 = CARRY2(DAT_1030_2030,param_1);
  DAT_1030_2030 = DAT_1030_2030 + param_1;
  DAT_1030_2032 = DAT_1030_2032 + (uint)bVar2;
  DAT_1030_202e = DAT_1030_202e + 1;
  return puVar1 + 4;
}


/* FUN_1010_1ddb @ 1010:1ddb */

undefined2 __cdecl16far FUN_1010_1ddb(void)

{
  int unaff_BP;
  undefined2 local_6 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1000_2286(local_6);
  return local_6[0];
}


/* FUN_1010_1e17 @ 1010:1e17 */

void __cdecl16far FUN_1010_1e17(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int in_DX;
  int iVar5;
  
  iVar3 = FUN_1010_1ddb((int *)param_1,param_1._2_2_);
  if ((in_DX != 0) || (iVar3 != 1)) {
    FUN_1008_9597((char *)s_ScriptEdit__invliad_config_versi_1030_212b,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  iVar3 = FUN_1010_1ddb((int *)param_1,param_1._2_2_);
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    iVar1 = *param_1;
    *param_1 = *param_1 + -1;
    if (SBORROW2(iVar1,1) == *param_1 < 0) {
      iVar1 = ((int *)param_1)[7];
      pbVar2 = (byte *)((int *)param_1)[6];
      ((int *)param_1)[6] = ((int *)param_1)[6] + 1;
      uVar4 = (uint)*pbVar2;
    }
    else {
      uVar4 = FUN_1000_319f((int *)param_1,param_1._2_2_);
    }
    FUN_1000_23ad((int *)param_1,param_1._2_2_,uVar4,(int)uVar4 >> 0xf,1);
  }
  return;
}


/* FUN_1010_1ebb @ 1010:1ebb */

void __cdecl16far FUN_1010_1ebb(undefined4 param_1)

{
  uint uVar1;
  int unaff_BP;
  undefined1 local_26 [20];
  undefined2 local_12;
  uint local_10;
  undefined2 local_e [2];
  undefined2 local_a;
  uint local_8;
  int local_6;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  while( true ) {
    FUN_1000_2286(&local_6);
    if ((local_4 == -1) && (local_6 == -1)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    uVar1 = (*(byte *)((int)param_1 + 2) & 0x20) != 0 | uVar1;
    if (uVar1 != 0) break;
    FUN_1000_2286(local_e);
    FUN_1000_2c9b(local_26);
    local_a = FUN_1000_20bc(local_26);
    local_8 = uVar1;
    local_12 = FUN_1010_1c51(local_e[0]);
    local_10 = uVar1;
    FUN_1000_2286(local_12,uVar1,local_e[0],1,(int)param_1,param_1._2_2_);
    FUN_1000_250e(local_12,local_10,local_e[0],1,local_a,local_8);
    FUN_1000_1bca(local_a,local_8);
  }
  return;
}


/* FUN_1018_0000 @ 1018:0000 */

void __cdecl16far FUN_1018_0000(undefined1 param_1)

{
  undefined2 in_AX;
  undefined2 uVar1;
  int in_BX;
  undefined2 *puVar2;
  int unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_SS;
  
                    /* Segment:    4
                       Offset:     00017600
                       Length:     3730
                       Min Alloc:  3730
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar2 = (undefined2 *)(*(int *)(in_BX + 4) + unaff_BP);
  puVar2[3] = in_BX;
  puVar2[4] = in_AX;
  puVar2[5] = &param_1;
  uVar1 = FUN_1000_0113();
  puVar2[7] = uVar1;
  puVar2[8] = unaff_SI;
  puVar2[1] = 0x222d;
  puVar2[2] = (char *)s_Game_driver_not_found_1030_1014 + 4;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[0xd] = *(undefined2 *)0x10;
  puVar2[0xe] = *(undefined2 *)0x12;
  *puVar2 = *(undefined2 *)0x14;
  *(undefined2 *)0x14 = puVar2;
  return;
}


/* FUN_1018_00f0 @ 1018:00f0 */

void __cdecl16far FUN_1018_00f0(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  int unaff_BP;
  undefined2 uVar4;
  undefined2 local_26;
  char *local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_14;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1018_36a9();
  local_24 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  FUN_1000_1dfe();
  iVar2 = FUN_1000_533a();
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 8) >> 0x10);
  iVar2 = (int)*(undefined4 *)*(undefined4 *)(iVar2 + 8);
  uVar3 = *(undefined2 *)(iVar2 + 0xc);
  pcVar1 = (code *)*(undefined2 *)(iVar2 + 10);
  local_14 = 6;
  local_26 = uVar3;
  iVar2 = FUN_1000_533a();
  if (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x12) == 0) {
    iVar2 = FUN_1000_533a();
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x12) =
         (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  }
  iVar2 = FUN_1000_533a();
  local_22 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x12);
  (*pcVar1)(0x1000);
  local_14 = 0;
  FUN_1000_0279(0x1000);
  FUN_1018_371a(local_20);
  return;
}


/* FUN_1018_03e5 @ 1018:03e5 */

undefined2 __cdecl16far FUN_1018_03e5(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((param_1._2_2_ != param_2._2_2_) || ((int *)param_1 != (int *)param_2)) {
    if ((((int *)param_1)[1] != ((int *)param_2)[1]) ||
       ((*param_1 != *param_2 || (((((int *)param_1)[1] | ((int *)param_2)[1]) & 0x80U) != 0)))) {
      return 0;
    }
    local_6 = (char *)CONCAT22(param_1._2_2_,(char *)((int)(int *)param_1 + ((int *)param_1)[2]));
    local_a = (char *)CONCAT22(param_2._2_2_,(char *)((int)(int *)param_2 + ((int *)param_2)[2]));
    do {
      cVar1 = *local_6;
      local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
      cVar2 = *local_a;
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
      if (cVar1 != cVar2) {
        return 0;
      }
    } while (cVar1 != '\0');
  }
  return 1;
}


/* FUN_1018_0482 @ 1018:0482 */

undefined2 __cdecl16near
FUN_1018_0482(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_6 = (int *)CONCAT22(uVar7,(int *)(iVar5 + *(int *)(iVar5 + 0xc)));
  do {
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    piVar6 = (int *)local_6;
    iVar3 = piVar6[1];
    iVar4 = *local_6;
    if (iVar4 == 0 && iVar3 == 0) {
      local_6 = (int *)CONCAT22(uVar7,(int *)(iVar5 + *(int *)(iVar5 + 10)));
      while( true ) {
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        piVar6 = (int *)local_6;
        iVar5 = piVar6[1];
        iVar3 = *local_6;
        if (iVar3 == 0 && iVar5 == 0) {
          return 0;
        }
        if ((param_6 == 0) || ((piVar6[3] & 3U) != 3)) {
          iVar4 = 0;
        }
        else {
          iVar4 = 1;
        }
        iVar1 = FUN_1018_03e5(param_2,param_3,iVar3,iVar5);
        if (((iVar1 != 0) && (iVar4 != 0)) ||
           (((*(byte *)(iVar3 + 8) & 4) != 0 &&
            (iVar5 = FUN_1018_0482(iVar3,iVar5,param_2,param_3,param_4,param_5,iVar4), iVar5 != 0)))
           ) break;
        local_6 = (int *)CONCAT22(uVar7,piVar6 + 4);
      }
      return 1;
    }
    if ((*(byte *)(piVar6 + 3) & 8) == 0) {
      if ((param_6 == 0) || ((piVar6[3] & 3U) != 3)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      iVar2 = FUN_1018_03e5(param_2,param_3,iVar4,iVar3);
      if ((iVar2 != 0) && (iVar1 != 0)) {
        return 1;
      }
      if (((*(byte *)(iVar4 + 8) & 4) != 0) &&
         (iVar3 = FUN_1018_0482(iVar4,iVar3,param_2,param_3,param_4,param_5,iVar1), iVar3 != 0)) {
        return 1;
      }
    }
    local_6 = (int *)CONCAT22(uVar8,piVar6 + 4);
  } while( true );
}


/* FUN_1018_05d3 @ 1018:05d3 */

undefined2 __cdecl16near
FUN_1018_05d3(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint local_6;
  uint local_4;
  
  do {
    if ((param_1._2_2_ == param_2._2_2_) && ((int)param_1 == (int)param_2)) goto LAB_1018_0706;
    uVar1 = *(uint *)((int)param_1 + 2);
    uVar2 = *(uint *)((int)param_2 + 2);
    if ((uVar1 & uVar2 & 0x10) == 0) {
      if ((uVar1 & uVar2 & 0x400) == 0) {
        iVar3 = FUN_1018_03e5((int)param_1,param_1._2_2_,(int)param_2,param_2._2_2_);
        if (iVar3 != 0) goto LAB_1018_0706;
        if ((((uVar1 & 2) != 0) && ((uVar2 & 1) != 0)) && ((*(byte *)((int)param_1 + 8) & 4) != 0))
        {
          uVar4 = FUN_1018_0482((int)param_1,param_1._2_2_,(int)param_2,param_2._2_2_,param_4,
                                param_5,1);
          return uVar4;
        }
        goto LAB_1018_073d;
      }
      if (((*(int *)((int)param_1 + 0xc) != *(int *)((int)param_2 + 0xc)) ||
          (*(int *)((int)param_1 + 10) != *(int *)((int)param_2 + 10))) &&
         ((param_3 != 0 ||
          ((*(int *)((int)param_1 + 10) != 0 || *(int *)((int)param_2 + 10) != 0) ||
           (*(int *)((int)param_1 + 0xc) != 0 || *(int *)((int)param_2 + 0xc) != 0)))))
      goto LAB_1018_073d;
    }
    else {
      local_4 = uVar1 & 0x3300;
      local_6 = uVar2 & 0x3300;
      if (local_4 != local_6) {
        if (param_3 != 0) goto LAB_1018_073d;
        if ((uVar1 & 0x300) == (uVar2 & 0x300)) {
LAB_1018_0661:
          if (((local_4 | 0x3000) == (local_6 | 0x3000)) && ((local_4 & 0x1000) != 0)) {
LAB_1018_0706:
            uVar4 = 1;
          }
          else {
LAB_1018_073d:
            uVar4 = 0;
          }
          return uVar4;
        }
        if ((~(uVar2 & 0x300) & local_4 & 0x300) != 0) goto LAB_1018_073d;
        local_4 = local_4 | 0x300;
        local_6 = local_6 | 0x300;
        if (local_4 != local_6) goto LAB_1018_0661;
      }
    }
    param_3 = 1;
    param_1 = CONCAT22(*(undefined2 *)((int)param_1 + 8),*(undefined2 *)((int)param_1 + 6));
    param_2 = CONCAT22(*(undefined2 *)((int)param_2 + 8),*(undefined2 *)((int)param_2 + 6));
  } while( true );
}


/* FUN_1018_0743 @ 1018:0743 */

int __cdecl16far FUN_1018_0743(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  char *pcVar3;
  
  pcVar3 = (char *)s_Error_loading_sounds_1030_0fff + 9;
  iVar2 = FUN_1008_0083(param_1);
  if (iVar2 != 0 || in_DX != 0) {
    return iVar2;
  }
  if (param_1 < 0x81) {
    pcVar3 = (char *)0x1000;
    iVar2 = FUN_1000_533a();
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 4) & 1) == 0)
    goto LAB_1018_0788;
  }
  FUN_1000_0279(pcVar3);
  in_DX = extraout_DX;
LAB_1018_0788:
  iVar2 = FUN_1000_533a();
  puVar1 = (uint *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 4);
  *puVar1 = *puVar1 | 1;
  iVar2 = FUN_1000_533a();
  return *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x20);
}


/* FUN_1018_081c @ 1018:081c */

bool __cdecl16near
FUN_1018_081c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             byte param_5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint local_6;
  
  iVar3 = FUN_1018_05d3((int)param_1,param_1._2_2_,(int)param_4,param_4._2_2_,0,param_2,param_3);
  if (iVar3 == 0) {
    uVar1 = *(uint *)((int)param_1 + 2);
    local_6 = *(uint *)((int)param_4 + 2);
    if ((local_6 & 0x20) == 0) {
LAB_1018_08d2:
      if ((local_6 & 0x10) != 0) {
        if ((param_5 & 1) != 0) goto LAB_1018_08de;
        if (((uVar1 & 0x10) != 0) &&
           ((((uVar1 & 0x2000) == 0 || ((local_6 & 0x2000) != 0)) && ((local_6 & 0x40) != 0)))) {
          return (uVar1 & 0x300) == (local_6 & 0x300);
        }
      }
    }
    else {
      iVar3 = FUN_1018_05d3((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_4 + 6),
                            *(undefined2 *)((int)param_4 + 8),1,param_2,param_3);
      if (iVar3 != 0) goto LAB_1018_08de;
      local_6 = *(uint *)(*(int *)((int)param_4 + 6) + 2);
      if ((local_6 & 0x10) != 0) {
        iVar3 = FUN_1018_05d3((int)param_1,param_1._2_2_,*(int *)((int)param_4 + 6),
                              *(undefined2 *)((int)param_4 + 8),0,param_2,param_3);
        if (iVar3 != 0) goto LAB_1018_08de;
        if ((uVar1 & 0x3000) == (local_6 & 0x3000)) goto LAB_1018_08d2;
      }
    }
    bVar2 = false;
  }
  else {
LAB_1018_08de:
    bVar2 = true;
  }
  return bVar2;
}


/* FUN_1018_091b @ 1018:091b */

void __cdecl16near
FUN_1018_091b(undefined4 param_1,undefined2 param_2,undefined2 param_3,code *param_4,
             undefined2 param_5,uint param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 in_DX;
  uint local_6;
  
  iVar3 = FUN_1000_533a();
  uVar1 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 8) + 6);
  local_6 = param_6 & 1;
  if ((param_6 & 4) != 0) {
    local_6 = local_6 | 2;
  }
  uVar2 = local_6;
  if (((param_6 & 2) != 0) && (uVar2 = local_6 | 4, (param_6 & 0x100) == 0)) {
    uVar2 = local_6 | 0x24;
  }
  local_6 = uVar2;
  if ((param_6 & 0x20) != 0) {
    local_6 = local_6 | 8;
  }
  if ((param_6 & 0x80) != 0) {
    local_6 = local_6 | 0x10;
  }
  if ((param_6 & 0x1000) == 0) {
    switch(local_6) {
    case 0:
      (*param_4)((undefined2)param_1,param_2);
      break;
    case 1:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_2);
      break;
    case 2:
      (*param_4)((undefined2)param_1,param_1._2_2_,param_2,param_3);
      break;
    case 3:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,
                 param_2,param_3);
      break;
    case 4:
      (*param_4)((undefined2)param_1,param_2);
      break;
    case 5:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_2);
      break;
    case 6:
      (*param_4)((undefined2)param_1,param_1._2_2_,param_2,param_3);
      break;
    case 7:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,
                 param_2,param_3);
      break;
    case 8:
      (*param_4)();
      break;
    case 10:
      (*param_4)((undefined2)param_1,param_1._2_2_,param_2,param_3);
      break;
    case 0x10:
      (*param_4)(param_2);
      break;
    case 0x11:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2);
      break;
    case 0x12:
      (*param_4)(param_2,param_3,uVar1);
      break;
    case 0x13:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2,param_3,uVar1);
      break;
    case 0x14:
      (*param_4)(param_2);
      break;
    case 0x15:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2);
      break;
    case 0x16:
      (*param_4)(param_2,param_3,uVar1);
      break;
    case 0x17:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2,param_3,uVar1);
    }
  }
  else {
    switch(local_6) {
    case 0:
      (*param_4)((undefined2)param_1,0,param_2);
      break;
    case 1:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,0,param_2);
      break;
    case 2:
      (*param_4)((undefined2)param_1,param_1._2_2_,0,param_2,param_3);
      break;
    case 3:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,0,
                 param_2,param_3);
      break;
    case 4:
      (*param_4)((undefined2)param_1,param_2,0);
      break;
    case 5:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_2,0);
      break;
    case 6:
      (*param_4)((undefined2)param_1,param_1._2_2_,param_2,param_3,0);
      break;
    case 7:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,
                 param_2,param_3,0);
      break;
    case 8:
      (*param_4)();
      break;
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      break;
    case 10:
      (*param_4)((undefined2)param_1,param_1._2_2_,param_2,param_3);
      break;
    case 0x10:
      (*param_4)(0,param_2);
      break;
    case 0x11:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,0,param_2);
      break;
    case 0x12:
      (*param_4)(0,param_2,param_3,uVar1);
      break;
    case 0x13:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,0,param_2,param_3,uVar1);
      break;
    case 0x14:
      (*param_4)(param_2,0);
      break;
    case 0x15:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2,0);
      break;
    case 0x16:
      (*param_4)(param_2,param_3,0,uVar1);
      break;
    case 0x17:
      (*param_4)((char *)s_Game_driver_not_found_1030_1014 + 4,param_2,param_3,0,uVar1,
                 (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    }
  }
  return;
}


/* FUN_1018_0c6a @ 1018:0c6a */

void __cdecl16near
FUN_1018_0c6a(undefined4 param_1,code *param_2,undefined2 param_3,uint param_4,int param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  uint local_8;
  
  if (param_5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  iVar4 = FUN_1000_533a();
  uVar1 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 8) + 6);
  local_8 = param_4 & 1;
  if ((param_4 & 4) != 0) {
    local_8 = local_8 | 2;
  }
  uVar2 = local_8;
  if (((param_4 & 2) != 0) && (uVar2 = local_8 | 4, (param_4 & 0x100) == 0)) {
    uVar2 = local_8 | 0x24;
  }
  local_8 = uVar2;
  if ((param_4 & 0x20) != 0) {
    local_8 = local_8 | 8;
  }
  if ((param_4 & 0x80) != 0) {
    local_8 = local_8 | 0x10;
  }
  switch(local_8) {
  case 0:
    (*param_2)((undefined2)param_1,uVar3);
    break;
  case 1:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,uVar3);
    break;
  case 2:
    (*param_2)((undefined2)param_1,param_1._2_2_,uVar3);
    break;
  case 3:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,uVar3
              );
    break;
  case 4:
    (*param_2)((undefined2)param_1,uVar3);
    break;
  case 5:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,uVar3);
    break;
  case 6:
    (*param_2)((undefined2)param_1,param_1._2_2_,uVar3);
    break;
  case 7:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,(undefined2)param_1,param_1._2_2_,uVar3
              );
    break;
  case 8:
    (*param_2)();
    break;
  case 10:
    (*param_2)((undefined2)param_1,param_1._2_2_);
    break;
  case 0x10:
    (*param_2)(uVar3);
    break;
  case 0x11:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,uVar3);
    break;
  case 0x12:
    (*param_2)(uVar3,uVar1);
    break;
  case 0x13:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,uVar3,uVar1);
    break;
  case 0x14:
    (*param_2)(uVar3);
    break;
  case 0x15:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,uVar3);
    break;
  case 0x16:
    (*param_2)(uVar3,uVar1);
    break;
  case 0x17:
    (*param_2)((char *)s_Game_driver_not_found_1030_1014 + 4,uVar3,uVar1,
               (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return;
}


/* FUN_1018_0e17 @ 1018:0e17 */

void __cdecl16near
FUN_1018_0e17(undefined2 param_1,undefined2 param_2,code *param_3,undefined2 param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  uint local_6;
  
  iVar2 = FUN_1000_533a();
  uVar1 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 6);
  local_6 = param_5 & 1;
  if ((param_5 & 4) != 0) {
    local_6 = local_6 | 2;
  }
  if ((param_5 & 2) != 0) {
    local_6 = local_6 | 4;
  }
  if ((param_5 & 0x20) != 0) {
    local_6 = local_6 | 8;
  }
  switch(local_6) {
  case 0:
    (*param_3)(param_1);
    break;
  case 1:
    (*param_3)((char *)s_Game_driver_not_found_1030_1014 + 4,param_1);
    break;
  case 2:
    (*param_3)(param_1,param_2);
    break;
  case 3:
    (*param_3)((char *)s_Game_driver_not_found_1030_1014 + 4,param_1,param_2);
    break;
  case 4:
    (*param_3)(param_1);
    break;
  case 5:
    (*param_3)((char *)s_Game_driver_not_found_1030_1014 + 4,param_1);
    break;
  case 6:
  case 10:
    (*param_3)(param_1,param_2);
    break;
  case 7:
    (*param_3)((char *)s_Game_driver_not_found_1030_1014 + 4,param_1,param_2);
    break;
  case 8:
    (*param_3)((char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return;
}


/* FUN_1018_0f36 @ 1018:0f36 */

void __cdecl16far
FUN_1018_0f36(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15,int param_16)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int *piVar8;
  int unaff_BP;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 *local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  uint local_2e;
  uint local_2c;
  int local_2a;
  int *local_28;
  int iStack_26;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_14;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  FUN_1018_36a9();
  local_24 = (int *)CONCAT22(param_2,param_1);
  iVar3 = FUN_1000_533a();
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 8) + 6) =
       (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  iVar3 = FUN_1000_533a();
  piVar1 = (int *)*(undefined4 *)(iVar3 + 8);
  iVar3 = ((int *)piVar1)[1];
  iVar4 = *piVar1 + 0x28;
  iVar7 = iVar3;
  iVar5 = FUN_1000_533a();
  uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + 8) >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar5 + 8);
  *(int *)(iVar3 + 0x1e) = iVar7;
  *(int *)(iVar3 + 0x1c) = iVar4;
  uVar9 = (undefined2)((ulong)local_24 >> 0x10);
  local_36 = (char *)CONCAT22(uVar9,(char *)((int)(int *)local_24 + ((int *)local_24)[2]));
  iVar3 = FUN_1000_533a();
  uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 8) >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 8);
  uVar9 = *(undefined2 *)(iVar3 + 0x1e);
  local_3a = (char *)CONCAT22(uVar9,(char *)*(undefined2 *)(iVar3 + 0x1c));
  while (*local_36 != '\0') {
    iVar3 = FUN_1000_533a();
    if ((char *)local_3a <
        (char *)(*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 8) + 0x1c) + 0x7f)) {
      *local_3a = *local_36;
      local_3a = (char *)CONCAT22(local_3a._2_2_,(char *)local_3a + 1);
    }
    local_36 = (char *)CONCAT22(local_36._2_2_,(char *)local_36 + 1);
  }
  *local_3a = '\0';
  iVar3 = FUN_1000_533a();
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 8) + 0x1a) = param_11;
  iVar3 = FUN_1000_533a();
  uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 8) >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 8);
  *(undefined2 *)(iVar3 + 0x18) = param_13;
  *(undefined2 *)(iVar3 + 0x16) = param_12;
  local_28 = (int *)local_24;
  iStack_26 = local_24._2_2_;
  local_2a = *local_24;
  local_2c = ((int *)local_24)[1];
  if ((local_2c & 2) == 0) {
    local_2e = 0;
  }
  else {
    local_2e = ((int *)local_24)[4];
  }
  if ((local_2c & 0x30) != 0) {
    iStack_26 = ((int *)local_24)[4];
    local_28 = (int *)((int *)local_24)[3];
  }
  iVar3 = iStack_26;
  puVar6 = (undefined2 *)FUN_1018_0743(local_2a + 0x3a);
  local_32 = (undefined2 *)CONCAT22(iVar3,puVar6);
  iVar7 = FUN_1000_533a();
  puVar2 = *(undefined2 **)*(undefined4 *)(iVar7 + 8);
  uVar9 = ((undefined2 *)puVar2)[1];
  uVar10 = *puVar2;
  ((undefined2 *)local_32)[1] = uVar9;
  *local_32 = uVar10;
  iVar3 = FUN_1000_533a();
  puVar2 = *(undefined2 **)*(undefined4 *)(iVar3 + 8);
  ((undefined2 *)puVar2)[1] = local_32._2_2_;
  *puVar2 = (undefined2 *)local_32;
  ((undefined2 *)local_32)[3] = local_24._2_2_;
  ((undefined2 *)local_32)[2] = (int *)local_24;
  ((undefined2 *)local_32)[6] = param_10;
  ((undefined2 *)local_32)[7] = local_2a;
  ((undefined2 *)local_32)[10] = local_2c;
  ((undefined2 *)local_32)[0xb] = local_2e;
  ((undefined2 *)local_32)[9] = iStack_26;
  ((undefined2 *)local_32)[8] = local_28;
  ((undefined2 *)local_32)[5] = param_6;
  ((undefined2 *)local_32)[4] = param_5;
  ((undefined2 *)local_32)[0x12] = 0;
  ((undefined2 *)local_32)[0x14] = 0;
  ((undefined2 *)local_32)[0x13] = 0;
  ((undefined2 *)local_32)[0xc] = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  ((undefined2 *)local_32)[0xe] = (char *)s_Game_driver_not_found_1030_1014 + 4;
  ((undefined2 *)local_32)[0xd] = 0x7c6;
  ((undefined2 *)local_32)[0x16] = param_11;
  ((undefined2 *)local_32)[0x18] = param_13;
  ((undefined2 *)local_32)[0x17] = param_12;
  ((undefined2 *)local_32)[0x10] = param_8;
  ((undefined2 *)local_32)[0xf] = param_7;
  ((undefined2 *)local_32)[0x11] = param_9;
  *(undefined1 *)((int)(undefined2 *)local_32 + 0x39) = 0;
  *(undefined1 *)((undefined2 *)local_32 + 0x1c) = 1;
  uVar9 = param_8;
  FUN_1000_04d2((undefined2 *)local_32 + 0x1d,local_32._2_2_,param_3,param_4,local_2a);
  if ((local_2e & 1) != 0) {
    puVar6 = (undefined2 *)FUN_1018_3682();
    local_3c = puVar6[1];
    local_3e = *puVar6;
    local_14 = 6;
    FUN_1018_091b((undefined2 *)local_32 + 0x1d,local_32._2_2_,param_3,param_4,param_7,param_8,
                  param_9);
    local_14 = 0;
    uVar9 = extraout_DX;
    puVar6 = (undefined2 *)FUN_1018_3682();
    puVar6[1] = local_3c;
    *puVar6 = local_3e;
  }
  if ((param_16 == 0) && ((local_2e & 2) != 0)) {
    local_14 = 0x12;
    uVar9 = (undefined2)((ulong)local_24 >> 0x10);
    piVar8 = (int *)local_24;
    FUN_1018_0c6a(param_3,param_4,piVar8[0xf],piVar8[0x10],piVar8[0x11],1);
    local_14 = 0;
    uVar9 = extraout_DX_00;
  }
  iVar3 = FUN_1000_533a();
  uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 8) >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 8);
  local_48 = *(undefined2 *)(iVar3 + 0x1e);
  local_4a = *(undefined2 *)(iVar3 + 0x1c);
  local_44 = param_15;
  local_46 = param_14;
  local_40 = local_32._2_2_;
  local_42 = (undefined2 *)local_32;
  FUN_1018_14f7(0xface,0xeef,1,0,3,0,&local_4a);
  FUN_1018_371a(local_20);
  return;
}


/* FUN_1018_12e1 @ 1018:12e1 */

void __cdecl16far
FUN_1018_12e1(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13)

{
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  FUN_1018_0f36(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                param_11,param_12,param_13,in_stack_00000000,in_stack_00000002,0);
  return;
}


/* FUN_1018_13ee @ 1018:13ee */

void __cdecl16far FUN_1018_13ee(void)

{
  return;
}


/* FUN_1018_13f3 @ 1018:13f3 */

undefined2 __cdecl16far
FUN_1018_13f3(int param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  bool bVar2;
  undefined2 *local_4;
  
  bVar2 = (*(byte *)(param_1 + 4) & 6) != 0;
  iVar1 = FUN_1000_533a();
  local_4 = *(undefined2 **)*(undefined4 *)(iVar1 + 4);
  FUN_1018_13ee();
  for (; (local_4 != (undefined2 *)0xffff && (local_4 != param_4)); local_4 = (undefined2 *)*local_4
      ) {
    in_DX = (*(code *)local_4[1])(0x1000,param_1);
    if (in_DX == 0) {
      return 0;
    }
    if (bVar2) {
      iVar1 = FUN_1000_533a();
      *(undefined2 **)*(undefined4 *)(iVar1 + 4) = local_4;
    }
  }
  if (bVar2) {
    iVar1 = FUN_1000_533a();
    *(undefined2 **)*(undefined4 *)(iVar1 + 4) = local_4;
  }
  return 1;
}


/* FUN_1018_14f2 @ 1018:14f2 */

void __cdecl16far FUN_1018_14f2(void)

{
  return;
}


/* FUN_1018_14f7 @ 1018:14f7 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16far FUN_1018_14f7(void)

{
  uint uVar1;
  undefined2 in_AX;
  int iVar2;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined2 uVar3;
  undefined4 in_EDX;
  undefined2 *puVar4;
  undefined4 in_EBX;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined1 *in_ESP;
  undefined2 uVar13;
  undefined1 *puVar12;
  int iVar14;
  undefined4 in_EBP;
  undefined4 uVar15;
  undefined2 *puVar16;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_ES;
  undefined2 uVar17;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar18;
  byte bVar19;
  byte in_AF;
  byte bVar20;
  byte bVar21;
  byte in_TF;
  byte in_IF;
  byte bVar22;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  puVar5 = (undefined1 *)in_ESP;
  uVar13 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined2 *)(puVar5 + -2) = in_AX;
  *(int *)(puVar5 + -4) = (int)in_ECX;
  *(int *)(puVar5 + -6) = (int)in_EDX;
  *(int *)(puVar5 + -8) = (int)in_EBX;
  *(int *)((int)puVar5 + -10) = (int)puVar5 + -8;
  *(int *)(puVar5 + -0xc) = (int)in_EBP;
  *(int *)(puVar5 + -0xe) = (int)in_ESI;
  *(int *)(puVar5 + -0x10) = (int)in_EDI;
  *(char **)(puVar5 + -0x12) = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  *(undefined2 *)(puVar5 + -0x14) = unaff_ES;
  uVar15 = CONCAT22((int)((ulong)in_EBP >> 0x10),(int)puVar5 + -0x14);
  bVar18 = puVar5 + -0x14 < (undefined1 *)0x186;
  bVar22 = SBORROW2((int)puVar5 + -0x14,0x186);
  bVar21 = (int)puVar5 + -0x19a < 0;
  bVar20 = puVar5 == (undefined1 *)0x19a;
  bVar19 = (POPCOUNT((int)puVar5 - 0x19aU & 0xff) & 1U) == 0;
  *(int *)(puVar5 + -0x19c) = (int)puVar5 + -0x9a;
  *(undefined2 *)(puVar5 + -0x19e) = unaff_CS;
  puVar6 = puVar5 + -0x1a0;
  *(char **)(puVar5 + -0x1a0) = (char *)s_This_game_was_compiled_with_an_d_1030_14be + 0x52;
  FUN_1018_14f2();
  uVar3 = *(undefined2 *)(puVar6 + 4);
  *(uint *)(puVar6 + 4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar22 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar21 & 1) * 0x80 | (uint)(bVar20 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar19 & 1) * 4 | (uint)(bVar18 & 1);
  uVar17 = *(undefined2 *)(puVar6 + 4);
  puVar12 = (undefined1 *)CONCAT22(uVar13,puVar6 + 6);
  iVar2 = (int)uVar15;
  *(undefined2 *)(iVar2 + -8) = uVar17;
  if (DAT_1030_0034 < 3) {
    *(undefined2 *)(iVar2 + -0x9c) = 0;
    *(undefined2 *)(iVar2 + -0x9e) = 0;
    *(undefined2 *)(iVar2 + -0xa0) = 0;
    *(undefined2 *)(iVar2 + -0xa2) = 0;
    *(undefined2 *)(iVar2 + -0xa4) = 0;
    *(undefined2 *)(iVar2 + -0xa6) = 0;
    *(undefined2 *)(iVar2 + -0xa8) = 0;
    *(undefined2 *)(iVar2 + -0xaa) = 0;
    *(undefined2 *)(iVar2 + -0xac) = 0;
    *(undefined2 *)(iVar2 + -0xae) = 0;
    *(undefined2 *)(iVar2 + -0xb0) = 0;
    *(undefined2 *)(iVar2 + -0xb2) = 0;
    *(undefined2 *)(iVar2 + -0xb4) = 0;
    *(undefined2 *)(iVar2 + -0xb6) = 0;
    uVar3 = *(undefined2 *)(iVar2 + -8);
    *(undefined2 *)(iVar2 + -0x90) = 0;
    *(undefined2 *)(iVar2 + -0x92) = uVar3;
  }
  else {
    *(ulong *)(puVar6 + 2) = CONCAT22(extraout_var,uVar17);
    *(ulong *)(puVar6 + -2) = CONCAT22((int)((ulong)in_ECX >> 0x10),uVar3);
    *(undefined4 *)(puVar6 + -6) = in_EDX;
    *(undefined4 *)(puVar6 + -10) = in_EBX;
    *(undefined1 **)(puVar6 + -0xe) = puVar12;
    *(undefined4 *)(puVar6 + -0x12) = uVar15;
    *(undefined4 *)(puVar6 + -0x16) = in_ESI;
    *(undefined4 *)(puVar6 + -0x1a) = in_EDI;
    *(undefined1 **)(iVar2 + -10) = puVar6 + -0x1a;
    *(undefined2 *)(puVar6 + -0x1c) = 0x20;
    *(undefined2 *)(puVar6 + -0x1e) = unaff_SS;
    *(undefined2 *)(puVar6 + -0x20) = *(undefined2 *)(iVar2 + -10);
    *(undefined2 *)(puVar6 + -0x22) = unaff_SS;
    *(int *)(puVar6 + -0x24) = iVar2 + -0x186;
    *(undefined2 *)(puVar6 + -0x26) = unaff_CS;
    unaff_CS = 0x1000;
    puVar7 = puVar6 + -0x28;
    *(char **)(puVar6 + -0x28) = (char *)s_This_game_was_compiled_with_a_ne_1030_151f + 0x17;
    FUN_1000_04d2();
    uVar15 = *(undefined4 *)(puVar7 + 0x16);
    iVar2 = (int)uVar15;
    uVar3 = *(undefined2 *)(iVar2 + -0x186);
    *(undefined2 *)(iVar2 + -0xb4) = *(undefined2 *)(iVar2 + -0x184);
    *(undefined2 *)(iVar2 + -0xb6) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x182);
    *(undefined2 *)(iVar2 + -0xb0) = *(undefined2 *)(iVar2 + -0x180);
    *(undefined2 *)(iVar2 + -0xb2) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x176);
    *(undefined2 *)(iVar2 + -0xac) = *(undefined2 *)(iVar2 + -0x174);
    *(undefined2 *)(iVar2 + -0xae) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x172);
    *(undefined2 *)(iVar2 + -0xa8) = *(undefined2 *)(iVar2 + -0x170);
    *(undefined2 *)(iVar2 + -0xaa) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x16e);
    *(undefined2 *)(iVar2 + -0xa4) = *(undefined2 *)(iVar2 + -0x16c);
    *(undefined2 *)(iVar2 + -0xa6) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x16a);
    *(undefined2 *)(iVar2 + -0xa0) = *(undefined2 *)(iVar2 + -0x168);
    *(undefined2 *)(iVar2 + -0xa2) = uVar3;
    uVar3 = *(undefined2 *)(iVar2 + -0x17e);
    *(undefined2 *)(iVar2 + -0x9c) = *(undefined2 *)(iVar2 + -0x17c);
    *(undefined2 *)(iVar2 + -0x9e) = uVar3;
    *(ulong *)(puVar7 + 0x2a) =
         (ulong)(in_NT & 1) * 0x4000 | (ulong)SCARRY2((int)(puVar7 + 4),10) * 0x800 |
         (ulong)(in_IF & 1) * 0x200 | (ulong)(in_TF & 1) * 0x100 |
         (ulong)((int)(puVar7 + 0xe) < 0) * 0x80 | (ulong)(puVar7 == (undefined1 *)0xfff2) * 0x40 |
         (ulong)(in_AF & 1) * 0x10 | (ulong)((POPCOUNT((uint)(puVar7 + 0xe) & 0xff) & 1U) == 0) * 4
         | (ulong)((undefined1 *)0xfff5 < puVar7 + 4) | (ulong)(in_ID & 1) * 0x200000 |
         (ulong)(in_VIP & 1) * 0x100000 | (ulong)(in_VIF & 1) * 0x80000 |
         (ulong)(in_AC & 1) * 0x40000;
    puVar12 = (undefined1 *)ZEXT24(puVar7 + 0x2e);
    *(undefined2 *)(iVar2 + -0x90) = (int)((ulong)*(undefined4 *)(puVar7 + 0x2a) >> 0x10);
    *(undefined2 *)(iVar2 + -0x92) = *(undefined2 *)(iVar2 + -8);
    *(undefined2 *)(iVar2 + -0xc0) = 0;
    *(undefined2 *)(iVar2 + -0xc2) = in_FS;
    *(undefined2 *)(iVar2 + -0xc4) = 0;
    *(undefined2 *)(iVar2 + -0xc6) = in_GS;
  }
  iVar2 = (int)uVar15;
  uVar1 = *(uint *)(iVar2 + -0x9e);
  *(int *)(iVar2 + -0x8c) = *(int *)(iVar2 + -0x9c) + (uint)(0xffe7 < uVar1);
  *(int *)(iVar2 + -0x8e) = uVar1 + 0x18;
  if ((*(int *)(iVar2 + 0x1a) == 0xeef) && (*(int *)(iVar2 + 0x18) == -0x532)) {
    uVar17 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x24) >> 0x10);
    iVar14 = (int)*(undefined4 *)(iVar2 + 0x24);
    uVar3 = *(undefined2 *)(iVar14 + 6);
    uVar17 = *(undefined2 *)(iVar14 + 4);
  }
  else {
    *(int *)(iVar2 + -10) = iVar2;
    uVar3 = *(undefined2 *)(*(int *)(iVar2 + -10) + 0x16);
    uVar17 = *(undefined2 *)(*(int *)(iVar2 + -10) + 0x14);
  }
  *(undefined2 *)(iVar2 + -4) = uVar3;
  *(undefined2 *)(iVar2 + -6) = uVar17;
  uVar3 = *(undefined2 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -0x98) = 0;
  *(undefined2 *)(iVar2 + -0x9a) = uVar3;
  uVar3 = *(undefined2 *)(iVar2 + -4);
  *(undefined2 *)(iVar2 + -0x94) = 0;
  *(undefined2 *)(iVar2 + -0x96) = uVar3;
  puVar8 = (undefined1 *)puVar12;
  *(undefined2 *)(puVar8 + -2) = 0x14;
  *(undefined2 *)(puVar8 + -4) = unaff_SS;
  *(int *)(puVar8 + -6) = iVar2;
  *(undefined2 *)(puVar8 + -8) = unaff_SS;
  *(int *)(puVar8 + -10) = iVar2 + -0x166;
  *(undefined2 *)(puVar8 + -0xc) = unaff_CS;
  puVar9 = puVar8 + -0xe;
  *(char **)(puVar8 + -0xe) = (char *)s_ABCDEFGHIKLYMZWQqyphkj_1030_1678 + 0x13;
  FUN_1000_04d2();
  puVar10 = (undefined2 *)(puVar9 + 0xe);
  iVar2 = (int)uVar15;
  uVar3 = *(undefined2 *)(iVar2 + -0x164);
  *(undefined2 *)(iVar2 + -0xb8) = 0;
  *(undefined2 *)(iVar2 + -0xba) = uVar3;
  uVar3 = *(undefined2 *)(iVar2 + -0x166);
  *(undefined2 *)(iVar2 + -0xbc) = 0;
  *(undefined2 *)(iVar2 + -0xbe) = uVar3;
  *(undefined2 *)(iVar2 + -0x88) = 0;
  *(undefined2 *)(iVar2 + -0x8a) = unaff_SS;
  *(undefined2 *)(iVar2 + -0xa2) = *(undefined2 *)(iVar2 + -0x154);
  *(undefined2 *)(iVar2 + -0xae) = *(undefined2 *)(iVar2 + -0x15a);
  *(undefined2 *)(iVar2 + -0xa6) = *(undefined2 *)(iVar2 + -0x156);
  *(undefined2 *)(iVar2 + -0xaa) = *(undefined2 *)(iVar2 + -0x158);
  *(undefined2 *)(iVar2 + -0xb2) = *(undefined2 *)(iVar2 + -0x160);
  *(undefined2 *)(iVar2 + -0xb6) = *(undefined2 *)(iVar2 + -0x162);
  *(undefined2 *)(iVar2 + -0x9e) = *(undefined2 *)(iVar2 + -0x15e);
  uVar3 = *(undefined2 *)(iVar2 + 0x18);
  *(uint *)(iVar2 + -0x54) = *(uint *)(iVar2 + 0x1a) & 0xefff;
  *(undefined2 *)(iVar2 + -0x56) = uVar3;
  uVar3 = *(undefined2 *)(iVar2 + 0x1c);
  *(undefined2 *)(iVar2 + -0x50) = *(undefined2 *)(iVar2 + 0x1e);
  *(undefined2 *)(iVar2 + -0x52) = uVar3;
  uVar3 = *(undefined2 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -0x4a) = *(undefined2 *)(iVar2 + -4);
  *(undefined2 *)(iVar2 + -0x4c) = uVar3;
  *(undefined2 *)(iVar2 + -0x4e) = 0;
  if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x26) == 0) {
    *(undefined2 *)(iVar2 + 0x22) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
  }
  if ((*(int *)(iVar2 + 0x22) != 0) || (0xf < *(uint *)(iVar2 + 0x20))) {
    *(undefined2 *)(iVar2 + 0x22) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0xf;
  }
  *(undefined2 *)(iVar2 + -0x48) = *(undefined2 *)(iVar2 + 0x20);
  *(undefined2 *)(iVar2 + -2) = 0;
  while ((*(int *)(iVar2 + 0x22) != 0 || (*(uint *)(iVar2 + -2) < *(uint *)(iVar2 + 0x20)))) {
    puVar4 = (undefined2 *)(*(int *)(iVar2 + -2) * 4 + iVar2 + -0x46);
    uVar17 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x24) >> 0x10);
    puVar16 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x24) + *(int *)(iVar2 + -2) * 4);
    uVar3 = *puVar16;
    puVar4[1] = puVar16[1];
    *puVar4 = uVar3;
    *(int *)(iVar2 + -2) = *(int *)(iVar2 + -2) + 1;
  }
  while( true ) {
    *(undefined2 *)((int)puVar10 + -2) = 0xffff;
    *(undefined2 *)((int)puVar10 + -4) = unaff_SS;
    *(int *)((int)puVar10 + -6) = (int)uVar15 + -0x152;
    *(int *)((int)puVar10 + -8) = (int)uVar15 + -0x56;
    *(undefined2 *)((int)puVar10 + -10) = 0x1000;
    puVar11 = (undefined2 *)((int)puVar10 + -0xc);
    *(undefined2 *)((int)puVar10 + -0xc) = 0x1798;
    iVar2 = FUN_1018_13f3();
    puVar10 = puVar11 + 6;
    iVar14 = (int)uVar15;
    if (iVar2 != 0) break;
    if ((*(byte *)(iVar14 + 0x1c) & 1) == 0) goto LAB_1018_17ef;
    *(undefined2 *)(iVar14 + -0x54) = 0xc000;
    *(undefined2 *)(iVar14 + -0x56) = 0x25;
    uVar3 = *(undefined2 *)(iVar14 + 0x1c);
    *(undefined2 *)(iVar14 + -0x50) = *(undefined2 *)(iVar14 + 0x1e);
    *(undefined2 *)(iVar14 + -0x52) = uVar3;
    *(undefined2 *)(iVar14 + -0x4a) = 0;
    *(undefined2 *)(iVar14 + -0x4c) = 0;
    *(undefined2 *)(iVar14 + -0x4e) = 0;
    *(undefined2 *)(iVar14 + -0x48) = 0;
  }
  *(uint *)(iVar14 + -0x52) = *(uint *)(iVar14 + -0x52) | 2;
  puVar11[5] = 0xffff;
  puVar11[4] = unaff_SS;
  puVar11[3] = iVar14 + -0x152;
  puVar11[2] = iVar14 + -0x56;
  puVar11[1] = 0x1000;
  *puVar11 = (char *)s_Check_Mouse_Click__Found_lonely_U_1030_17b4 + 0x31;
  iVar2 = FUN_1018_13f3();
  if (iVar2 != 0) {
    *(undefined2 *)((int)puVar11 + 10) = 0x1000;
    *(undefined2 *)((int)puVar11 + 8) = (char *)s_Specified_X_or_Y_co_ordinate_is_t_1030_193e + 0x21
    ;
    FUN_1018_00f0();
    return *(undefined2 *)(iVar14 + 0x12);
  }
LAB_1018_17ef:
  if (DAT_1030_0034 < 3) {
    iVar2 = *(int *)(iVar14 + -0x8e);
    uVar3 = *(undefined2 *)(iVar14 + -0x8a);
    *(undefined2 *)(iVar2 + -0x1a) = *(undefined2 *)(iVar14 + -0xbe);
    *(undefined2 *)(iVar2 + -0x18) = *(undefined2 *)(iVar14 + -0xba);
    *(undefined2 *)(iVar2 + -0x16) = *(undefined2 *)(iVar14 + -0xb6);
    *(undefined2 *)(iVar2 + -0x14) = *(undefined2 *)(iVar14 + -0xb2);
    *(undefined2 *)(iVar2 + -0x12) = *(undefined2 *)(iVar14 + -0x9e);
    *(undefined2 *)(iVar2 + -0x10) = *(undefined2 *)(iVar14 + -0x8e);
    *(undefined2 *)(iVar2 + -0xe) = *(undefined2 *)(iVar14 + -0xae);
    *(undefined2 *)(iVar2 + -0xc) = *(undefined2 *)(iVar14 + -0xaa);
    *(undefined2 *)(iVar2 + -10) = *(undefined2 *)(iVar14 + -0xa6);
    *(undefined2 *)(iVar2 + -8) = *(undefined2 *)(iVar14 + -0xa2);
    *(undefined2 *)(iVar2 + -6) = *(undefined2 *)(iVar14 + -0x92);
    *(undefined2 *)(iVar2 + -4) = *(undefined2 *)(iVar14 + -0x9a);
    *(undefined2 *)(iVar2 + -2) = *(undefined2 *)(iVar14 + -0x96);
    return *(undefined2 *)(iVar2 + -8);
  }
  iVar2 = *(int *)(iVar14 + -0x8e);
  uVar3 = *(undefined2 *)(iVar14 + -0x8a);
  *(undefined2 *)(iVar2 + -0x30) = *(undefined2 *)(iVar14 + -0xc6);
  *(undefined2 *)(iVar2 + -0x2e) = *(undefined2 *)(iVar14 + -0xc2);
  *(undefined2 *)(iVar2 + -0x2c) = *(undefined2 *)(iVar14 + -0xbe);
  *(undefined2 *)(iVar2 + -0x2a) = *(undefined2 *)(iVar14 + -0xba);
  uVar17 = *(undefined2 *)(iVar14 + -0xb6);
  *(undefined2 *)(iVar2 + -0x26) = *(undefined2 *)(iVar14 + -0xb4);
  *(undefined2 *)(iVar2 + -0x28) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0xb2);
  *(undefined2 *)(iVar2 + -0x22) = *(undefined2 *)(iVar14 + -0xb0);
  *(undefined2 *)(iVar2 + -0x24) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0x9e);
  *(undefined2 *)(iVar2 + -0x1e) = *(undefined2 *)(iVar14 + -0x9c);
  *(undefined2 *)(iVar2 + -0x20) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0x8e);
  *(undefined2 *)(iVar2 + -0x1a) = *(undefined2 *)(iVar14 + -0x8c);
  *(undefined2 *)(iVar2 + -0x1c) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0xae);
  *(undefined2 *)(iVar2 + -0x16) = *(undefined2 *)(iVar14 + -0xac);
  *(undefined2 *)(iVar2 + -0x18) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0xaa);
  *(undefined2 *)(iVar2 + -0x12) = *(undefined2 *)(iVar14 + -0xa8);
  *(undefined2 *)(iVar2 + -0x14) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0xa6);
  *(undefined2 *)(iVar2 + -0xe) = *(undefined2 *)(iVar14 + -0xa4);
  *(undefined2 *)(iVar2 + -0x10) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0xa2);
  *(undefined2 *)(iVar2 + -10) = *(undefined2 *)(iVar14 + -0xa0);
  *(undefined2 *)(iVar2 + -0xc) = uVar17;
  uVar17 = *(undefined2 *)(iVar14 + -0x92);
  *(undefined2 *)(iVar2 + -6) = *(undefined2 *)(iVar14 + -0x90);
  *(undefined2 *)(iVar2 + -8) = uVar17;
  *(undefined2 *)(iVar2 + -4) = *(undefined2 *)(iVar14 + -0x9a);
  *(undefined2 *)(iVar2 + -2) = *(undefined2 *)(iVar14 + -0x96);
  return (int)*(undefined4 *)(iVar2 + -0xc);
}


/* FUN_1018_1996 @ 1018:1996 */

void __cdecl16near
FUN_1018_1996(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 local_20;
  
  FUN_1018_36a9();
  FUN_1018_0c6a(param_1,param_2,param_3,param_4,param_5,1);
  FUN_1018_371a(local_20);
  return;
}


/* FUN_1018_19e2 @ 1018:19e2 */

void __cdecl16near FUN_1018_19e2(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x38) != '\0') {
    if ((*(byte *)(iVar4 + 0x16) & 2) != 0) {
      puVar3 = (undefined2 *)FUN_1018_3682();
      uVar1 = puVar3[1];
      uVar2 = *puVar3;
      uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar4 + 4);
      FUN_1018_1996(iVar4 + 0x3a,uVar6,*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x20),
                    *(undefined2 *)(iVar5 + 0x22));
      uVar7 = extraout_DX;
      puVar3 = (undefined2 *)FUN_1018_3682();
      puVar3[1] = uVar1;
      *puVar3 = uVar2;
    }
    *(undefined1 *)(iVar4 + 0x38) = 0;
  }
  if (*(char *)(iVar4 + 0x39) != '\0') {
    if (((*(byte *)(*(int *)(iVar4 + 0x32) + 2) & 2) != 0) &&
       ((*(byte *)(*(int *)(iVar4 + 0x32) + 8) & 2) != 0)) {
      FUN_1018_1996(*(undefined2 *)(iVar4 + 0x36));
    }
    *(undefined1 *)(iVar4 + 0x39) = 0;
  }
  return;
}


/* FUN_1018_1b53 @ 1018:1b53 */

undefined2 __cdecl16near
FUN_1018_1b53(int *param_1,int param_2,undefined2 param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    piVar2 = (int *)param_1;
    iStack_4 = piVar2[1];
    local_6 = *param_1;
    if (local_6 == 0 && iStack_4 == 0) {
      return 0;
    }
    local_a = (undefined2 *)CONCAT22(param_5[1],(undefined2 *)(*param_5 + piVar2[2]));
    if (param_2 != 0) {
      local_a = (undefined2 *)CONCAT22(param_5[1],(undefined2 *)*local_a);
    }
    iVar1 = FUN_1018_03e5(local_6,iStack_4,param_3,param_4);
    if ((iVar1 != 0) ||
       ((((*(byte *)(local_6 + 2) & 2) != 0 &&
         (iVar1 = local_6 + *(int *)(local_6 + 10), iVar1 != 0 || iStack_4 != 0)) &&
        (iVar1 = FUN_1018_1b53(iVar1,iStack_4,0,param_3,param_4,&local_a), iVar1 != 0)))) break;
    param_1 = (int *)CONCAT22(uVar3,piVar2 + 4);
  }
  param_5[1] = local_a._2_2_;
  *param_5 = (int)(undefined2 *)local_a;
  return 1;
}


/* FUN_1018_1c1c @ 1018:1c1c */

int __cdecl16far
FUN_1018_1c1c(int param_1,int param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  if (((param_1 == 0 && param_2 == 0) ||
      (uVar2 = (undefined2)((ulong)param_3 >> 0x10),
      iVar1 = FUN_1018_1b53((int)param_3 + *(int *)((int)param_3 + 10),uVar2,0,param_4,param_5,
                            &param_1), iVar1 != 0)) ||
     (uVar2 = (undefined2)((ulong)param_3 >> 0x10),
     iVar1 = FUN_1018_1b53((int)param_3 + *(int *)((int)param_3 + 0xc),uVar2,1,param_4,param_5,
                           &param_1), iVar1 != 0)) {
    return param_1;
  }
  return 0;
}


/* FUN_1018_1c9c @ 1018:1c9c */

void __cdecl16near
FUN_1018_1c9c(undefined4 param_1,undefined2 param_2,undefined4 param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  undefined4 local_10;
  int local_a;
  int iStack_8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar3 = *(int *)(iVar6 + 6);
  local_a = *(int *)(iVar6 + 4);
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)param_3;
  *(int *)(iVar7 + 0x34) = iVar3;
  *(int *)(iVar7 + 0x32) = local_a;
  if (local_a == 0 && iVar3 == 0) {
    return;
  }
  if ((*(byte *)(iVar6 + 8) & 0x80) != 0) {
    return;
  }
  bVar10 = (*(uint *)(iVar6 + 8) & 1) == 0;
  local_10 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)(iVar7 + 0x3a));
  *(undefined1 *)(iVar7 + 0x39) = 1;
  *(int *)(iVar7 + 0x36) = *param_4 + param_5;
  uVar1 = *(uint *)(local_a + 2);
  uVar5 = uVar1;
  iStack_8 = iVar3;
  if ((uVar1 & 0x30) != 0) {
    iStack_8 = *(int *)(local_a + 8);
    local_a = *(int *)(local_a + 6);
    uVar5 = *(uint *)(local_a + 2);
  }
  if (((uVar1 & 0x10) != 0) && ((*(byte *)(iVar7 + 0xc) & 1) != 0)) {
    FUN_1000_0520(*(undefined2 *)(iVar7 + 0x36));
    goto LAB_1018_1e9e;
  }
  if (((uVar5 & 1) == 0) || ((uVar1 & 0x30) == 0)) {
    if ((*(byte *)(iVar7 + 0x14) & 1) == 0) {
      if ((uVar1 & 0x20) != 0) {
        FUN_1000_04d2(*(undefined2 *)(iVar7 + 0x36));
        goto LAB_1018_1e9e;
      }
    }
    else {
      iVar3 = FUN_1018_03e5(*(undefined2 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0x12),local_a,
                            iStack_8);
      if (iVar3 == 0) {
        puVar4 = (undefined2 *)
                 FUN_1018_1c1c((undefined2 *)(iVar7 + 0x3a),uVar9,*(undefined2 *)(iVar7 + 0x10),
                               *(undefined2 *)(iVar7 + 0x12),local_a,iStack_8);
        local_10 = (undefined2 *)CONCAT22(uVar5,puVar4);
      }
      bVar10 = iVar3 == 0 || bVar10;
      if ((*(byte *)(local_a + 8) & 1) != 0) {
        FUN_1018_091b(*(undefined2 *)(iVar7 + 0x36));
LAB_1018_1e9e:
        bVar10 = true;
        goto LAB_1018_1f03;
      }
    }
  }
  else {
    if ((uVar1 & 0x20) == 0) {
      puVar4 = (undefined2 *)*local_10;
      local_10 = (undefined2 *)CONCAT22(*(undefined2 *)(iVar7 + 0x3c),puVar4);
      if ((*(byte *)(iVar7 + 0x15) & 0x10) != 0) {
        local_10 = (undefined2 *)CONCAT22((char *)s_ADVEN__E2_02d____s_1030_102a + 6,puVar4);
        goto LAB_1018_1dad;
      }
    }
    else {
LAB_1018_1dad:
      bVar10 = true;
    }
    iVar3 = FUN_1018_03e5(*(undefined2 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0x12),local_a,
                          iStack_8);
    if (iVar3 == 0) {
      iVar3 = local_10._2_2_;
      puVar4 = (undefined2 *)local_10;
      puVar2 = (undefined2 *)
               FUN_1018_1c1c((undefined2 *)local_10,local_10._2_2_,*(undefined2 *)(iVar7 + 0x10),
                             *(undefined2 *)(iVar7 + 0x12),local_a,iStack_8);
      local_10 = (undefined2 *)CONCAT22(local_10._2_2_,puVar2);
      if ((local_10._2_2_ != iVar3) || (puVar2 != puVar4)) {
        bVar10 = true;
      }
    }
  }
  FUN_1000_04d2(*(undefined2 *)(iVar7 + 0x36));
LAB_1018_1f03:
  if (!bVar10) {
    if ((*(byte *)(local_a + 8) & 2) != 0) {
      FUN_1018_1996((undefined2 *)local_10,local_10._2_2_,*(undefined2 *)(local_a + 0x1e),
                    *(undefined2 *)(local_a + 0x20),*(undefined2 *)(local_a + 0x22));
    }
    *(undefined1 *)(iVar7 + 0x38) = 0;
  }
  return;
}


/* FUN_1018_1f3d @ 1018:1f3d */

void __cdecl16near FUN_1018_1f3d(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 extraout_DX_00;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_22 [32];
  
  pcVar9 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
  puVar7 = local_22 + 0x20;
  iVar5 = FUN_1000_533a();
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 8) + 6) =
       *(undefined2 *)(param_1 + 0xe);
  iVar5 = FUN_1000_533a();
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 8) + 8) =
       *(undefined2 *)(param_1 + 0x10);
  uVar6 = *(undefined2 *)(param_1 + 8);
  uVar8 = *(undefined2 *)(param_1 + 0xc);
  while ((*(undefined2 *)(puVar7 + -6) = uVar8, *(int *)(puVar7 + -6) != 0 &&
         (*(int *)(puVar7 + -6) != *(int *)(puVar7 + 6)))) {
    *(undefined2 *)(puVar7 + -0x12) = *(undefined2 *)(puVar7 + -6);
    *(undefined2 *)(puVar7 + -8) =
         *(undefined2 *)((int)*(undefined4 *)(puVar7 + -4) + *(int *)(puVar7 + -0x12));
    *(int *)(puVar7 + -0x12) = *(int *)(puVar7 + -0x12) + 2;
    *(undefined2 *)(puVar7 + -0x10) =
         *(undefined2 *)((int)*(undefined4 *)(puVar7 + -4) + *(int *)(puVar7 + -0x12));
    *(int *)(puVar7 + -0x12) = *(int *)(puVar7 + -0x12) + 2;
    *(undefined2 *)(*(int *)(puVar7 + 4) + 0xc) = *(undefined2 *)(puVar7 + -8);
    switch(*(undefined2 *)(puVar7 + -0x10)) {
    case 0:
      uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar7 + -4) >> 0x10);
      iVar5 = (int)*(undefined4 *)(puVar7 + -4) + *(int *)(puVar7 + -0x12);
      uVar6 = *(undefined2 *)(iVar5 + 4);
      *(undefined2 *)&DAT_1030_c29e = *(undefined2 *)(iVar5 + 6);
      *(undefined2 *)&DAT_1030_c29c = uVar6;
      *(undefined2 *)(*(int *)(puVar7 + 4) + 0x12) = 1;
      (*(code *)*(undefined2 *)&DAT_1030_c29c)((char *)s_Game_driver_not_found_1030_1014 + 4);
      *(undefined2 *)(*(int *)(puVar7 + 4) + 0x12) = 0;
      uVar6 = extraout_DX;
      break;
    case 4:
      *(int *)(puVar7 + -0x12) = *(int *)(puVar7 + -0x12) + 4;
      iVar5 = FUN_1000_533a();
      puVar2 = (undefined2 *)*(undefined4 *)(iVar5 + 8);
      uVar6 = ((undefined2 *)puVar2)[1];
      uVar8 = *puVar2;
      while( true ) {
        *(undefined2 *)(puVar7 + -0x18) = uVar6;
        *(undefined2 *)(puVar7 + -0x1a) = uVar8;
        piVar3 = *(int **)(puVar7 + -0x1a);
        iVar5 = ((int *)piVar3)[1];
        iVar1 = *piVar3;
        *(int *)(puVar7 + -0x14) = iVar5;
        *(int *)(puVar7 + -0x16) = iVar1;
        if ((iVar1 == 0 && iVar5 == 0) ||
           ((*(int *)((int)*(undefined4 *)(puVar7 + -0x16) + 0x24) == *(int *)(puVar7 + 4) &&
            (*(int *)((int)*(undefined4 *)(puVar7 + -0x16) + 0x2a) == *(int *)(puVar7 + -6)))))
        break;
        uVar6 = *(undefined2 *)(puVar7 + -0x14);
        uVar8 = *(undefined2 *)(puVar7 + -0x16);
      }
      puVar2 = *(undefined2 **)(puVar7 + -0x16);
      uVar6 = *puVar2;
      puVar4 = *(undefined2 **)(puVar7 + -0x1a);
      ((undefined2 *)puVar4)[1] = ((undefined2 *)puVar2)[1];
      *puVar4 = uVar6;
      FUN_1018_19e2(*(undefined2 *)(puVar7 + -0x16),*(undefined2 *)(puVar7 + -0x14));
      puVar2 = (undefined2 *)((int)*(undefined4 *)(puVar7 + -0x16) + 0x1a);
      (*(code *)*puVar2)(0x1000,*(undefined2 *)(puVar7 + -0x16),*(undefined2 *)(puVar7 + -0x14));
      uVar6 = extraout_DX_00;
      break;
    case 5:
      *(undefined2 *)(puVar7 + -0x1c) =
           *(undefined2 *)((int)*(undefined4 *)(puVar7 + -4) + *(int *)(puVar7 + -0x12));
      *(int *)(puVar7 + -0x12) = *(int *)(puVar7 + -0x12) + 2;
      uVar6 = *(undefined2 *)((int)*(undefined4 *)(puVar7 + -4) + *(int *)(puVar7 + -0x12));
      *(char **)(puVar7 + -0x1e) = pcVar9;
      *(undefined2 *)(puVar7 + -0x20) = uVar6;
      uVar6 = *(undefined2 *)(puVar7 + -0x20);
      *(undefined2 *)(puVar7 + -0x1e) = *(undefined2 *)(puVar7 + -2);
      *(undefined2 *)(puVar7 + -0x20) = uVar6;
      uVar10 = FUN_1018_2b9b(*(undefined2 *)(puVar7 + -0x20),*(undefined2 *)(puVar7 + -0x1e),
                             *(int *)(puVar7 + -0x1c) + *(int *)(puVar7 + -0xe),
                             *(int *)(puVar7 + -0x1c) + *(int *)(puVar7 + -0xe) >> 0xf,
                             *(undefined2 *)(puVar7 + 4),*(undefined2 *)(puVar7 + -10));
      uVar6 = (undefined2)((ulong)uVar10 >> 0x10);
      *(int *)(puVar7 + -0xe) = (int)uVar10;
    }
    uVar8 = *(undefined2 *)(puVar7 + -8);
  }
  return;
}


/* FUN_1018_21a4 @ 1018:21a4 */

int * __cdecl16near FUN_1018_21a4(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,(int *)(param_1 + 4));
  while( true ) {
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    piVar2 = (int *)local_6;
    if (*local_6 == 0 && piVar2[1] == 0) break;
    if (piVar2[2] == 0 && piVar2[3] == 0) goto LAB_1018_2221;
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar1 = (int)param_3;
    iVar1 = FUN_1018_081c(*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),
                          *(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10),piVar2[2],piVar2[3]
                          ,*(undefined2 *)(iVar1 + 0xc),0);
    if (iVar1 != 0) goto LAB_1018_2221;
    local_6 = (int *)CONCAT22(uVar4,piVar2 + 8);
  }
  uVar4 = 0;
  piVar2 = (int *)0x0;
LAB_1018_2221:
  return (int *)CONCAT22(uVar4,piVar2);
}


/* FUN_1018_263b @ 1018:263b */

void __cdecl16far
FUN_1018_263b(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_20;
  
  FUN_1018_36a9();
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  FUN_1018_0c6a(param_1,param_2,*(undefined2 *)(iVar1 + 0x1e),*(undefined2 *)(iVar1 + 0x20),
                *(undefined2 *)(iVar1 + 0x22),param_4);
  FUN_1018_371a(local_20);
  return;
}


/* FUN_1018_26a7 @ 1018:26a7 */

void __cdecl16far
FUN_1018_26a7(int param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,int param_7,undefined2 param_8)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_6;
  
  while (piVar3 = (int *)param_3, piVar1 = (int *)param_3 + -4,
        param_3 = (int *)CONCAT22(param_3._2_2_,piVar1), param_4 <= piVar1) {
    local_6 = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + piVar3[-2]));
    if (param_7 != 0) {
      local_6 = (undefined2 *)CONCAT22(param_2,(undefined2 *)*local_6);
    }
    iVar2 = piVar3[-3];
    if ((*(byte *)(*param_3 + 8) & 2) != 0) {
      FUN_1018_2726((undefined2 *)local_6,local_6._2_2_,*param_3,iVar2,param_6,0,0,param_8);
      param_6 = 0;
    }
  }
  return;
}


/* FUN_1018_2726 @ 1018:2726 */

void __cdecl16far
FUN_1018_2726(int param_1,undefined2 param_2,undefined4 param_3,uint param_4,int param_5,int param_6
             ,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  int local_24;
  int iStack_22;
  uint uStack_20;
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  undefined4 local_12;
  undefined4 local_a;
  
  if (param_6 == 0) {
    uVar6 = *(uint *)((int)param_3 + 0x1c);
  }
  else {
    uVar6 = *(uint *)((int)param_3 + 0x1a);
  }
  if (((param_4 == 0 && param_5 == 0) || (param_5 != 0)) || (uVar6 <= param_4)) {
    FUN_1018_263b(param_1,param_2,(int)param_3,param_3._2_2_,param_6);
  }
  else {
    local_1c = param_5;
    local_1e = param_4;
    piVar3 = (int *)((int)param_3 + *(int *)((int)param_3 + 0xc));
    local_12 = (int *)CONCAT22(param_3._2_2_,piVar3);
    if (param_6 != 0) {
      while( true ) {
        uVar9 = (undefined2)((ulong)local_12 >> 0x10);
        iVar1 = ((int *)local_12)[1];
        iVar2 = *local_12;
        if (iVar2 == 0 && iVar1 == 0) break;
        if ((*(byte *)(iVar2 + 8) & 2) != 0) {
          uVar6 = *(uint *)(iVar2 + 0x1c);
          if ((local_1c == 0) && (local_1e <= uVar6)) {
            local_12._0_2_ = (int *)local_12 + 4;
            local_12._2_2_ = uVar9;
            goto LAB_1018_27fa;
          }
          bVar11 = local_1e < uVar6;
          local_1e = local_1e - uVar6;
          local_1c = local_1c - (uint)bVar11;
        }
        local_12 = (int *)CONCAT22(uVar9,(int *)local_12 + 4);
      }
    }
    piVar4 = (int *)((int)param_3 + *(int *)((int)param_3 + 10));
    local_a = (int *)CONCAT22(param_3._2_2_,piVar4);
    while( true ) {
      uVar9 = (undefined2)((ulong)local_a >> 0x10);
      piVar7 = (int *)local_a;
      iVar1 = piVar7[1];
      iVar2 = *local_a;
      if (iVar2 == 0 && iVar1 == 0) break;
      if ((*(byte *)(iVar2 + 8) & 2) != 0) {
        uVar6 = *(uint *)(iVar2 + 0x1c);
        if ((local_1c == 0) && (local_1e <= uVar6)) {
          FUN_1018_26a7(param_1,param_2,piVar7 + 4,uVar9,piVar4,param_3._2_2_,local_1e,0,param_7);
          goto joined_r0x101829c0;
        }
        bVar11 = local_1e < uVar6;
        local_1e = local_1e - uVar6;
        local_1c = local_1c - (uint)bVar11;
      }
      local_a = (int *)CONCAT22(uVar9,piVar7 + 4);
    }
    piVar5 = (int *)((int)param_3 + *(int *)((int)param_3 + 0x24));
    local_1a = (int *)CONCAT22(param_3._2_2_,piVar5);
    while( true ) {
      uVar10 = (undefined2)((ulong)local_1a >> 0x10);
      iVar1 = ((int *)local_1a)[1];
      local_24 = *local_1a;
      uStack_20 = 1;
      iStack_22 = iVar1;
      if ((*(byte *)(local_24 + 3) & 4) != 0) {
        uStack_20 = *(uint *)(local_24 + 10);
        iStack_22 = *(int *)(local_24 + 8);
        local_24 = *(int *)(local_24 + 6);
      }
      uVar6 = *(int *)(local_24 + 0x1a) * uStack_20;
      if ((local_1c == 0) && (local_1e <= uVar6)) break;
      bVar11 = local_1e < uVar6;
      local_1e = local_1e - uVar6;
      local_1c = local_1c - (uint)bVar11;
      local_1a = (int *)CONCAT22(uVar10,(int *)local_1a + 3);
    }
    do {
      uVar10 = (undefined2)((ulong)local_1a >> 0x10);
      piVar8 = (int *)local_1a;
      if (uStack_20 < 2) {
        FUN_1018_2726(param_1 + piVar8[2],param_2,*local_1a,piVar8[1],local_1e,local_1c,1,param_7);
      }
      else {
        FUN_1018_29e4(param_1 + piVar8[2],param_2,*local_1a,piVar8[1],local_1e,local_1c,param_7);
      }
      local_1c = 0;
      local_1e = 0;
      local_1a = (int *)CONCAT22(uVar10,piVar8 + -3);
    } while (piVar5 <= piVar8 + -3);
    FUN_1018_26a7(param_1,param_2,piVar7,uVar9,piVar4,param_3._2_2_,0,0,param_7);
joined_r0x101829c0:
    if (param_6 != 0) {
      local_1e = 0;
LAB_1018_27fa:
      FUN_1018_26a7(param_1,param_2,(int *)local_12,local_12._2_2_,piVar3,param_3._2_2_,local_1e,1,
                    param_7);
    }
  }
  return;
}


/* FUN_1018_29e4 @ 1018:29e4 */

void __cdecl16far
FUN_1018_29e4(int param_1,undefined2 param_2,int param_3,undefined2 param_4,uint param_5,int param_6
             ,undefined2 param_7)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  long lVar7;
  int local_10;
  int local_e;
  int local_a;
  undefined4 local_6;
  
  uVar1 = *(undefined2 *)(param_3 + 8);
  piVar2 = (int *)*(int *)(param_3 + 6);
  local_6 = (int *)CONCAT22(uVar1,piVar2);
  iVar3 = piVar2[0xd];
  local_a = 0;
  if (param_5 == 0 && param_6 == 0) {
    param_6 = 0;
    unaff_CS = 0x1000;
    param_5 = FUN_1000_37b2();
  }
  lVar7 = FUN_1000_37d3(unaff_CS,param_5,param_6,iVar3,0);
  iVar6 = local_a;
  uVar4 = FUN_1000_37b2();
  iVar6 = (param_6 - iVar6) - (uint)(param_5 < uVar4);
  iVar5 = FUN_1000_37b2();
  param_1 = iVar5 + param_1;
  if (param_5 - uVar4 == 0 && iVar6 == 0) goto LAB_1018_2ad3;
  iVar5 = param_5 - uVar4;
  while( true ) {
    FUN_1018_2726(param_1,param_2,piVar2,uVar1,iVar5,iVar6,1,param_7);
LAB_1018_2ad3:
    local_e = (int)((ulong)lVar7 >> 0x10);
    local_10 = (int)lVar7;
    if (lVar7 == 0) break;
    param_1 = param_1 - *local_6;
    iVar5 = iVar3;
    iVar6 = local_a;
    lVar7 = CONCAT22(local_e - (uint)(local_10 == 0),local_10 + -1);
  }
  return;
}


/* FUN_1018_2aea @ 1018:2aea */

int __cdecl16far FUN_1018_2aea(int param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  
  iVar3 = param_3[1];
  iVar1 = *param_3;
  if (((*(uint *)(iVar1 + 8) & 0x50) == 0x50) && (*(int *)(iVar1 + 6) != -1)) {
    piVar2 = (int *)(param_1 + *(int *)(iVar1 + 6));
    local_a = (int *)CONCAT22(param_2,piVar2);
    if ((*(byte *)(iVar1 + 9) & 0x10) == 0) {
      iVar3 = *local_a;
      local_a._2_2_ = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
    }
    else {
      iVar3 = *local_a;
      local_a._2_2_ = (char *)piVar2[1];
    }
    param_1 = param_1 - *(int *)(iVar3 + -4);
    iVar3 = iVar3 - *(int *)(iVar3 + -2);
    iVar1 = *(int *)(iVar3 + -8);
    param_3[1] = *(int *)(iVar3 + -6);
    *param_3 = iVar1;
  }
  return param_1;
}


/* FUN_1018_2b9b @ 1018:2b9b */

undefined2 __cdecl16near
FUN_1018_2b9b(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined2 uVar8;
  char *unaff_SS;
  bool bVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_22;
  int *local_1e;
  char *pcVar12;
  int *local_1a;
  char *local_18;
  uint uStack_16;
  int local_14;
  int iStack_12;
  int local_10;
  undefined4 local_e;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_10 = 0;
  if ((int *)param_1 != (int *)0xffff) {
    iVar5 = *(int *)(param_4 + 0x1c);
    local_6 = *(uint *)(param_4 + 0x1a);
    local_4 = iVar5;
    puVar2 = (uint *)FUN_1018_3682();
    uVar3 = *puVar2 - local_6;
    local_a = uVar3 - param_2;
    local_8 = (((puVar2[1] - local_4) - (uint)(*puVar2 < local_6)) - param_3) -
              (uint)(uVar3 < param_2);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*(byte *)((int *)param_1 + 2) & 0x20) != 0) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1 + 6);
      local_a = *(uint *)((int)uVar1 + 0x1a);
      local_8 = 0;
    }
    if ((*(byte *)((int)(int *)param_1 + 5) & 1) != 0) {
      return *(undefined2 *)((int)*(undefined4 *)param_1 + 0x1c);
    }
    if ((local_8 < 1) && ((local_8 != 0 || (local_a == 0)))) {
      if ((((int *)param_1)[2] & 3U) != 3) {
        return 0;
      }
      local_e = param_1;
      local_10 = local_10 + 1;
    }
    else {
      local_e = param_1;
      while( true ) {
        uVar8 = (undefined2)((ulong)local_e >> 0x10);
        piVar7 = (int *)local_e;
        if (*local_e == 0 && piVar7[1] == 0) break;
        uStack_16 = piVar7[1];
        local_14 = *local_e;
        local_1a = (int *)0x1;
        if ((*(byte *)(local_14 + 2) & 0x10) != 0) {
          iStack_12 = *(int *)(local_14 + 8);
          local_14 = *(int *)(local_14 + 6);
          uStack_16 = iStack_12;
          if ((((*(byte *)(local_14 + 2) & 2) != 0) && ((*(byte *)(local_14 + 8) & 0x20) != 0)) &&
             ((*(byte *)(piVar7 + 2) & 8) != 0)) {
            if ((*(byte *)(piVar7 + 2) & 4) == 0) {
              pcVar12 = (char *)piVar7[4];
              piVar4 = (int *)piVar7[3];
            }
            else {
              piVar4 = (int *)(piVar7[3] + param_5);
              pcVar12 = unaff_SS;
            }
            local_22 = (int *)CONCAT22(pcVar12,piVar4);
            if ((*(byte *)(piVar7 + 2) & 0x80) == 0) {
              iVar5 = *local_22;
              pcVar12 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
            }
            else {
              pcVar12 = (char *)piVar4[1];
              iVar5 = *local_22;
            }
            if ((*(byte *)(piVar7 + 2) & 0x40) != 0) {
              iVar5 = iVar5 + 4;
            }
            FUN_1018_2aea(iVar5,pcVar12,&local_14);
            uStack_16 = iStack_12;
          }
        }
        pcVar6 = (char *)local_14;
        if ((*(byte *)(local_14 + 3) & 4) != 0) {
          local_1a = (int *)*(int *)(local_14 + 10);
          pcVar6 = (char *)*(int *)(local_14 + 6);
          uStack_16 = *(int *)(local_14 + 8);
        }
        uVar3 = *(int *)((int)pcVar6 + 0x1a) * (int)local_1a;
        if ((local_8 == 0) && (local_a <= uVar3)) goto LAB_1018_2db8;
        bVar9 = local_a < uVar3;
        local_a = local_a - uVar3;
        local_8 = local_8 - (uint)bVar9;
        local_e = (int *)CONCAT22(local_e._2_2_,(int *)local_e + 5);
      }
      local_e = (int *)CONCAT22(uVar8,piVar7 + -5);
    }
LAB_1018_2db8:
    do {
      uVar8 = (undefined2)((ulong)local_e >> 0x10);
      piVar7 = (int *)local_e;
      iStack_12 = piVar7[1];
      local_14 = *local_e;
      uVar3 = piVar7[2];
      if ((uVar3 & 4) == 0) {
        pcVar12 = (char *)piVar7[4];
        local_1a = (int *)piVar7[3];
      }
      else {
        local_1a = (int *)(piVar7[3] + param_5);
        pcVar12 = unaff_SS;
      }
      local_18 = (char *)CONCAT22(uVar3,pcVar12);
      if ((uVar3 & 0x11) != 0) {
        iVar5 = *(int *)(local_14 + 8);
        local_14 = *(int *)(local_14 + 6);
        _local_1e = (int *)CONCAT22(pcVar12,local_1a);
        if ((uVar3 & 0x80) == 0) {
          local_1a = (int *)*_local_1e;
          pcVar6 = (char *)s_ADVEN__E2_02d____s_1030_102a + 6;
        }
        else {
          pcVar6 = (char *)local_1a[1];
          local_1a = (int *)*_local_1e;
        }
        local_18 = (char *)CONCAT22(uVar3,pcVar6);
        local_22 = (int *)CONCAT22(pcVar6,local_1a);
        if ((uVar3 & 0x48) == 0x40) {
          local_1a = local_1a + 2;
        }
        iStack_12 = iVar5;
        if ((((*(byte *)(local_14 + 2) & 2) != 0) && ((*(byte *)(local_14 + 8) & 0x20) != 0)) &&
           ((uVar3 & 8) != 0)) {
          local_1a = (int *)FUN_1018_2aea(local_1a,pcVar6,&local_14);
          local_18 = (char *)CONCAT22(uVar3,pcVar6);
        }
      }
      if (local_10 == 0) {
        if ((*(byte *)(local_14 + 3) & 4) == 0) {
          FUN_1018_2726(local_1a,pcVar6,local_14,iStack_12,local_a,local_8,1,param_5);
        }
        else {
          FUN_1018_29e4(local_1a,pcVar6,local_14,iStack_12,local_a,local_8,param_5);
        }
      }
      if ((uStack_16 & 3) == 3) {
        if ((uStack_16 & 0x48) == 0x48) {
          local_22 = (int *)CONCAT22(local_22._2_2_,(int *)local_22 + -2);
        }
        if ((*(byte *)(local_14 + 3) & 4) == 0) {
          if (*(int *)(local_14 + 0xe) != 0 || *(int *)(local_14 + 0x10) != 0) {
            uVar8 = *(undefined2 *)(local_14 + 0x12);
            uVar11 = *(undefined2 *)(local_14 + 0x10);
            uVar10 = *(undefined2 *)(local_14 + 0xe);
            goto LAB_1018_2f62;
          }
          if (((ulong)local_18 & 0x800000) != 0) {
            FUN_1000_3c7e((int *)local_22,local_22._2_2_);
          }
        }
        else {
          iVar5 = *(int *)(local_14 + 8);
          local_14 = *(int *)(local_14 + 6);
          iStack_12 = iVar5;
          if (*(int *)(local_14 + 0x16) == 0 && *(int *)(local_14 + 0x18) == 0) {
            if (((ulong)local_18 & 0x800000) != 0) {
              FUN_1000_3c98((int *)local_22,local_22._2_2_);
            }
          }
          else {
            uVar8 = *(undefined2 *)(local_14 + 0x14);
            uVar11 = *(undefined2 *)(local_14 + 0x18);
            uVar10 = *(undefined2 *)(local_14 + 0x16);
LAB_1018_2f62:
            FUN_1018_0e17((int *)local_22,local_22._2_2_,uVar10,uVar11,uVar8);
          }
        }
      }
      local_8 = 0;
      local_a = 0;
      piVar7 = (int *)local_e;
      local_e = (int *)CONCAT22(local_e._2_2_,(int *)local_e + -5);
    } while ((int *)param_1 < piVar7);
  }
  return 0;
}


/* FUN_1018_325c @ 1018:325c */

undefined2 * __cdecl16near
FUN_1018_325c(int param_1,undefined2 param_2,undefined4 param_3,undefined2 *param_4,int param_5,
             undefined2 param_6,undefined2 param_7,int param_8,int param_9,int param_10,int param_11
             ,uint *param_12,int param_13,int param_14,int param_15)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  int local_1a;
  int local_18;
  undefined4 local_16;
  uint local_12;
  int local_10;
  undefined2 *local_e;
  int local_c;
  uint local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_c = 0;
  local_e = (undefined2 *)0x0;
  local_10 = 0;
  if (((param_10 == 0 && param_11 == 0) ||
      (iVar3 = FUN_1018_03e5(param_10,param_11,(int)param_3,param_3._2_2_), iVar3 == 0)) &&
     ((*(byte *)((int)param_3 + 8) & 4) != 0)) {
    bVar2 = false;
    iVar3 = *(int *)((int)param_3 + 0xc);
    do {
      local_6 = (int *)CONCAT22(param_3._2_2_,(int *)((int)param_3 + iVar3));
      while( true ) {
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        piVar5 = (int *)local_6;
        iVar3 = piVar5[1];
        iVar1 = *local_6;
        if (iVar1 == 0 && iVar3 == 0) break;
        if ((*(byte *)(piVar5 + 3) & 8) == 0) {
          if ((param_13 == 0) || ((piVar5[3] & 3U) != 3)) {
            local_12 = 0;
          }
          else {
            local_12 = 1;
          }
          local_16 = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + piVar5[2]));
          local_18 = param_15;
          local_1a = param_14;
          if ((*(byte *)(piVar5 + 3) & 4) != 0) {
            local_16 = (undefined2 *)CONCAT22(param_2,(undefined2 *)*local_16);
            local_1a = iVar1;
            local_18 = iVar3;
          }
          iVar4 = FUN_1018_03e5(param_6,param_7,iVar1,iVar3);
          if (iVar4 == 0) {
            if (((*(byte *)(iVar1 + 8) & 4) != 0) &&
               (local_16 = (undefined2 *)
                           FUN_1018_325c((undefined2 *)local_16,local_16._2_2_,iVar1,iVar3,param_4,
                                         param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                                         param_12,local_12,local_1a,local_18),
               local_16 != (undefined2 *)0x0)) {
              local_12 = *param_12;
LAB_1018_3429:
              if ((local_10 == 0) ||
                 ((local_16._2_2_ != local_c || ((undefined2 *)local_16 != local_e)))) {
                local_10 = local_10 + 1;
                local_c = local_16._2_2_;
                local_e = (undefined2 *)local_16;
                local_a = local_12;
              }
              else {
                local_a = local_a | local_12;
              }
            }
          }
          else if (param_4 == (undefined2 *)0x0 && param_5 == 0) {
            if ((param_8 == 0 && param_9 == 0) ||
               (lVar7 = FUN_1018_325c((undefined2 *)local_16,local_16._2_2_,iVar1,iVar3,param_8,
                                      param_9,param_10,param_11,0,0,0,0,param_12,0,0,0), lVar7 != 0)
               ) goto LAB_1018_3429;
          }
          else if ((param_5 == local_16._2_2_) && (param_4 == (undefined2 *)local_16)) {
            local_e = (undefined2 *)local_16;
            local_c = local_16._2_2_;
            goto LAB_1018_349b;
          }
        }
        local_6 = (int *)CONCAT22(uVar6,piVar5 + 4);
      }
      if (bVar2) goto LAB_1018_347c;
      bVar2 = true;
      iVar3 = *(int *)((int)param_3 + 10);
    } while( true );
  }
  local_c = 0;
  local_e = (undefined2 *)0x0;
LAB_1018_349b:
  return (undefined2 *)CONCAT22(local_c,local_e);
LAB_1018_347c:
  *param_12 = local_a;
  if (local_10 != 1) {
    local_c = 0;
    local_e = (undefined2 *)0x0;
  }
  goto LAB_1018_349b;
}


/* FUN_1018_3682 @ 1018:3682 */

undefined2 __cdecl16far FUN_1018_3682(void)

{
  undefined2 *puVar1;
  undefined2 in_DX;
  
  puVar1 = (undefined2 *)FUN_1000_533a();
  return *puVar1;
}


/* FUN_1018_3695 @ 1018:3695 */

undefined2 __cdecl16far FUN_1018_3695(void)

{
  int iVar1;
  undefined2 in_DX;
  
  iVar1 = FUN_1000_533a();
  return *(undefined2 *)(iVar1 + 4);
}


/* FUN_1018_36a9 @ 1018:36a9 */

void __cdecl16far FUN_1018_36a9(undefined1 param_1)

{
  undefined2 uVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_BX;
  undefined2 *puVar4;
  int unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_SS;
  
  puVar4 = (undefined2 *)(*(int *)(in_BX + 4) + unaff_BP);
  puVar4[3] = in_BX;
  puVar4[4] = in_AX;
  puVar4[5] = &param_1;
  uVar2 = FUN_1000_0113();
  puVar4[7] = uVar2;
  puVar4[8] = unaff_SI;
  puVar4[1] = 0x222d;
  puVar4[2] = (char *)s_Game_driver_not_found_1030_1014 + 4;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar3 = (undefined2 *)FUN_1018_3682();
  uVar2 = puVar3[1];
  puVar4[0xd] = *puVar3;
  puVar4[0xe] = uVar2;
  puVar3 = (undefined2 *)FUN_1018_3695();
  uVar1 = *puVar3;
  *puVar3 = puVar4;
  *puVar4 = uVar1;
  return;
}


/* FUN_1018_371a @ 1018:371a */

void __stdcall16far FUN_1018_371a(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 in_DX;
  int unaff_BP;
  
  puVar1 = (undefined2 *)FUN_1018_3695(unaff_BP + 1);
  *puVar1 = param_1;
  return;
}


/* FUN_1020_0000 @ 1020:0000 */

undefined4 * __cdecl16far FUN_1020_0000(undefined4 *param_1,undefined2 *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int in_DX;
  undefined2 local_20;
  
                    /* Segment:    5
                       Offset:     0001b200
                       Length:     1a0b
                       Min Alloc:  1a0b
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1018_36a9();
  if ((undefined4 *)param_1 == (undefined4 *)0x0 && param_1._2_2_ == 0) {
    puVar4 = (undefined4 *)FUN_1000_3d63(4);
    param_1 = (undefined4 *)CONCAT22(in_DX,puVar4);
    if (puVar4 == (undefined4 *)0x0 && in_DX == 0) goto LAB_1020_0048;
  }
  in_DX = ((undefined2 *)param_2)[1];
  uVar3 = *param_2;
  *(int *)((int)(undefined4 *)param_1 + 2) = in_DX;
  *(undefined2 *)param_1 = uVar3;
  *(int *)*param_1 = *(int *)*param_1 + 1;
LAB_1020_0048:
  puVar5 = (uint *)FUN_1018_3682();
  puVar1 = puVar5;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  puVar5[1] = puVar5[1] + (uint)(0xfffe < uVar2);
  FUN_1018_371a(local_20);
  return (undefined4 *)param_1;
}


/* FUN_1020_0c38 @ 1020:0c38 */

void __cdecl16far
FUN_1020_0c38(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1020_0f30(param_1,param_2,param_3,param_2);
  FUN_1020_0f30(param_3,param_4,param_1,param_4);
  FUN_1020_0f30(param_1,param_2,param_1,param_4);
  FUN_1020_0f30(param_3,param_2,param_3,param_4);
  return;
}


/* FUN_1020_0c8d @ 1020:0c8d */

void __cdecl16far FUN_1020_0c8d(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int local_a;
  int local_4;
  
  iVar2 = param_2;
  iVar3 = param_1;
  uVar1 = DAT_1030_c35e;
  if (param_4 < param_2) {
    param_2 = param_4;
    param_4 = iVar2;
  }
  if (param_3 < param_1) {
    param_1 = param_3;
    param_3 = iVar3;
  }
  if (DAT_1030_2b08 <= param_3 &&
      ((param_2 <= DAT_1030_2b0e && DAT_1030_2b0a <= param_4) && param_1 <= DAT_1030_2b0c)) {
    if (DAT_1030_2b0e < param_4) {
      param_4 = DAT_1030_2b0e;
    }
    if (DAT_1030_2b0c < param_3) {
      param_3 = DAT_1030_2b0c;
    }
    if (param_2 < DAT_1030_2b0a) {
      param_2 = DAT_1030_2b0a;
    }
    if (param_1 < DAT_1030_2b08) {
      param_1 = DAT_1030_2b08;
    }
    iVar3 = (param_3 - param_1) + 1;
    if (0 < iVar3) {
      local_a = param_2 * 0x140 + param_1 + DAT_1030_c35c;
      for (local_4 = param_2; local_4 <= param_4; local_4 = local_4 + 1) {
        FUN_1000_0520(local_a,uVar1,DAT_1030_c360,iVar3);
        local_a = local_a + 0x140;
      }
    }
  }
  return;
}


/* FUN_1020_0db0 @ 1020:0db0 */

void __cdecl16far FUN_1020_0db0(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  
  iVar2 = param_2;
  uVar1 = param_1;
  if (param_4 < param_2) {
    param_2 = param_4;
    param_4 = iVar2;
  }
  if ((int)param_3 < (int)param_1) {
    param_1 = param_3;
    param_3 = uVar1;
  }
  FUN_1020_1883(param_3 & 0xff00);
  FUN_1020_0c38(param_1 - 1,param_2 + -1,param_3 + 1,param_4 + 1);
  FUN_1020_1883(CONCAT11(extraout_AH,0xfe));
  FUN_1020_0c8d(param_1,param_2,param_3,param_4);
  FUN_1020_1883(CONCAT11(extraout_AH_00,0xff));
  FUN_1020_0f30(param_3,param_2,param_3,param_4);
  FUN_1020_0f30(param_3,param_4,param_1,param_4);
  FUN_1020_1883(CONCAT11(extraout_AH_01,0xfd));
  FUN_1020_0f30(param_1,param_2,param_3,param_2);
  FUN_1020_0f30(param_1,param_2,param_1,param_4);
  return;
}


/* FUN_1020_0e95 @ 1020:0e95 */

void __cdecl16far FUN_1020_0e95(int param_1,int param_2,int param_3,int param_4)

{
  DAT_1030_2b08 = param_1;
  DAT_1030_2b0a = param_2;
  DAT_1030_2b0c = param_3;
  DAT_1030_2b0e = param_4;
  if (param_1 < 0) {
    DAT_1030_2b08 = 0;
  }
  if (param_2 < 0) {
    DAT_1030_2b0a = 0;
  }
  if (0x13f < param_3) {
    DAT_1030_2b0c = 0x13f;
  }
  if (199 < param_4) {
    DAT_1030_2b0e = 199;
  }
  return;
}


/* FUN_1020_0ee8 @ 1020:0ee8 */

void __cdecl16far
FUN_1020_0ee8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined1 param_7)

{
  undefined1 local_102 [252];
  undefined1 *local_6;
  
  local_6 = &param_7;
  FUN_1000_2cc2(local_102);
  FUN_1028_00e6(param_1,param_2,param_3,param_4,local_102);
  return;
}


/* FUN_1020_0f30 @ 1020:0f30 */

void __cdecl16far FUN_1020_0f30(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1a;
  int local_16;
  int local_14;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar5 = param_2;
  iVar4 = param_1;
  if (param_2 < DAT_1030_2b0e + 1 && (param_2 == param_4 && DAT_1030_2b0a <= param_2)) {
    if (param_3 < param_1) {
      param_1 = param_3;
      param_3 = iVar4;
    }
    if (param_1 < DAT_1030_2b08) {
      param_1 = DAT_1030_2b08;
    }
    if (DAT_1030_2b0c < param_3) {
      param_3 = DAT_1030_2b0c;
    }
    if (-1 < param_3 - param_1) {
      FUN_1000_0520(param_2 * 0x140 + param_1 + DAT_1030_c35c,DAT_1030_c35e,DAT_1030_c360,
                    (param_3 - param_1) + 1);
    }
  }
  else if (param_1 < DAT_1030_2b0c + 1 && (param_1 == param_3 && DAT_1030_2b08 <= param_1)) {
    if (param_4 < param_2) {
      param_2 = param_4;
      param_4 = iVar5;
    }
    if (param_2 < DAT_1030_2b0a) {
      param_2 = DAT_1030_2b0a;
    }
    if (DAT_1030_2b0e < param_4) {
      param_4 = DAT_1030_2b0e;
    }
    local_1a = (undefined1 *)
               CONCAT22(DAT_1030_c35e,(undefined1 *)(param_2 * 0x140 + param_1 + DAT_1030_c35c));
    for (local_4 = param_2; local_4 <= param_4; local_4 = local_4 + 1) {
      *local_1a = DAT_1030_c360;
      local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,(undefined1 *)local_1a + 0x140);
    }
  }
  else {
    uVar2 = param_3 - param_1;
    uVar3 = param_4 - param_2;
    local_4 = 0;
    local_8 = 0;
    local_a = 0;
    if ((int)uVar3 < 0) {
      local_16 = -1;
    }
    else {
      local_16 = 1;
    }
    if ((int)uVar2 < 0) {
      local_14 = -1;
    }
    else {
      local_14 = 1;
    }
    iVar4 = (uVar2 ^ (int)uVar2 >> 0xf) - ((int)uVar2 >> 0xf);
    iVar5 = (uVar3 ^ (int)uVar3 >> 0xf) - ((int)uVar3 >> 0xf);
    if (iVar5 < iVar4) {
      local_6 = iVar4;
    }
    else {
      local_6 = iVar5;
    }
    local_1a = (undefined1 *)
               CONCAT22(DAT_1030_c35e,(undefined1 *)(param_2 * 0x140 + param_1 + DAT_1030_c35c));
    if (local_6 == iVar4) {
      while (local_4 <= local_6) {
        if (param_1 <= DAT_1030_2b0c &&
            ((DAT_1030_2b08 <= param_1 && DAT_1030_2b0a <= param_2) && param_2 <= DAT_1030_2b0e)) {
          *local_1a = DAT_1030_c360;
        }
        local_a = local_a + iVar5;
        param_1 = param_1 + local_14;
        puVar1 = (undefined1 *)local_1a + local_14;
        local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar1);
        local_4 = local_4 + 1;
        if (local_6 <= local_a) {
          local_a = local_a - local_6;
          param_2 = param_2 + local_16;
          local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar1 + local_16 * 0x140);
        }
      }
    }
    else {
      for (; local_4 <= local_6; local_4 = local_4 + 1) {
        if (param_1 <= DAT_1030_2b0c &&
            ((DAT_1030_2b08 <= param_1 && DAT_1030_2b0a <= param_2) && param_2 <= DAT_1030_2b0e)) {
          *local_1a = DAT_1030_c360;
        }
        local_8 = local_8 + iVar4;
        if (local_6 <= local_8) {
          local_8 = local_8 - local_6;
          param_1 = param_1 + local_14;
          local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,(undefined1 *)local_1a + local_14);
        }
        param_2 = param_2 + local_16;
        local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,(undefined1 *)local_1a + local_16 * 0x140);
      }
    }
  }
  return;
}


/* FUN_1020_1263 @ 1020:1263 */

void __cdecl16far FUN_1020_1263(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_2 < param_1) {
    param_1 = param_2;
    param_2 = iVar1;
  }
  if (param_1 < DAT_1030_2b08) {
    param_1 = DAT_1030_2b08;
  }
  if (DAT_1030_2b0c < param_2) {
    param_2 = DAT_1030_2b0c;
  }
  if (-1 < param_2 - param_1) {
    FUN_1000_0520(param_3 * 0x140 + param_1 + DAT_1030_c35c,DAT_1030_c35e,DAT_1030_c360,
                  (param_2 - param_1) + 1);
  }
  return;
}


/* FUN_1020_12d7 @ 1020:12d7 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1020_12d7(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int in_DX;
  uint local_10;
  uint local_e;
  int local_a;
  
  if (DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
    DAT_1030_c378 = FUN_1000_20bc(param_1,param_2,0x2acc,(char *)s_ADVEN__E2_02d____s_1030_102a + 6)
    ;
    DAT_1030_c37a = in_DX;
    if (DAT_1030_c378 == 0 && in_DX == 0) {
      return 0;
    }
  }
  else {
    DAT_1030_c378 =
         FUN_1000_20bc(DAT_1030_2b4e,DAT_1030_2b50,0x2acf,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                      );
    if (DAT_1030_c378 == 0 && in_DX == 0) {
      DAT_1030_c37a = in_DX;
      return 0;
    }
    DAT_1030_c37a = in_DX;
    FUN_1028_14f4();
    FUN_1028_1578(param_1,param_2);
    if (DAT_1030_c390 == 1) {
      FUN_1000_23ad(DAT_1030_c378,DAT_1030_c37a,DAT_1030_c38c,DAT_1030_c38e,0);
    }
    iVar2 = FUN_1028_144f(0xc37c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    if (iVar2 == 0) {
      FUN_1008_07e7(3);
      FUN_1000_26ca((char *)s_Incorrect_password_1030_2ad2,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(1);
    }
  }
  uVar1 = (uint)(DAT_1030_2b4e != 0 || DAT_1030_2b50 != 0);
  if (DAT_1030_c390 != 0 || DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
    if (DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
      local_10 = FUN_1000_309a((int)*(char *)(DAT_1030_c378 + 4));
      local_e = uVar1;
    }
    else {
      local_10 = DAT_1030_c362;
      local_e = DAT_1030_c364;
      uVar1 = DAT_1030_c362;
    }
    if (((int)local_e < 1) && (((int)local_e < 0 || (local_10 < 0xfffd)))) {
      local_a = FUN_1008_00a7(local_10,local_e);
      if (local_a == 0 && uVar1 == 0) {
        return 0;
      }
      if (local_a == 0 && uVar1 == 0) {
        return 0;
      }
      iVar2 = FUN_1000_2286(local_a,uVar1,local_10,1,DAT_1030_c378,DAT_1030_c37a);
      if (iVar2 == 0) {
        FUN_1000_26ca((char *)s_Read_Failed__1030_2ae5,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        FUN_1000_4a2d(1);
      }
    }
  }
  FUN_1000_1bca(DAT_1030_c378,DAT_1030_c37a);
  return local_a;
}


/* FUN_1020_1499 @ 1020:1499 */

void __cdecl16far FUN_1020_1499(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_556a(param_1,param_2);
  return;
}


/* FUN_1020_14ac @ 1020:14ac */

void __cdecl16far FUN_1020_14ac(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_556a(param_1,param_2);
  return;
}


/* FUN_1020_14bf @ 1020:14bf */

undefined2 __cdecl16far FUN_1020_14bf(undefined2 *param_1)

{
  return *param_1;
}


/* FUN_1020_14cc @ 1020:14cc */

undefined2 __cdecl16far FUN_1020_14cc(undefined2 *param_1)

{
  param_1 = (undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)((int)(undefined2 *)param_1 + 2));
  return *param_1;
}


/* FUN_1020_14dd @ 1020:14dd */

void __cdecl16far FUN_1020_14dd(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_10;
  int local_c;
  int local_a;
  int local_8;
  
  iVar3 = FUN_1020_14bf((char *)param_3,param_3._2_2_);
  iVar4 = FUN_1020_14cc((char *)param_3,param_3._2_2_);
  param_3._0_2_ = (char *)((int)(char *)param_3 + 4);
  if (DAT_1030_2b0c < param_1 + iVar3) {
    local_8 = (DAT_1030_2b0c + 1) - param_1;
  }
  else {
    local_8 = iVar3;
  }
  local_a = param_2 + iVar4 + -1;
  if (DAT_1030_2b0e < local_a) {
    local_a = DAT_1030_2b0e;
  }
  if (param_2 < DAT_1030_2b0a) {
    param_3._0_2_ = (char *)param_3 + (DAT_1030_2b0a - param_2) * iVar3;
    param_2 = DAT_1030_2b0a;
  }
  if (param_1 < DAT_1030_2b08) {
    param_3._0_2_ = (char *)param_3 + (DAT_1030_2b08 - param_1);
    local_8 = local_8 - (DAT_1030_2b08 - param_1);
    param_1 = DAT_1030_2b08;
  }
  if (0 < local_8 && param_4 == 0) {
    for (local_c = param_2; local_c <= local_a; local_c = local_c + 1) {
      FUN_1000_04d2(local_c * 0x140 + param_1 + DAT_1030_c35c,DAT_1030_c35e,(char *)param_3,
                    param_3._2_2_,local_8);
      param_3._0_2_ = (char *)param_3 + iVar3;
    }
  }
  uVar2 = DAT_1030_c35e;
  if (0 < local_8 && param_4 == 1) {
    local_10 = (char *)(param_2 * 0x140 + param_1 + DAT_1030_c35c);
    for (local_c = param_2; local_c <= local_a; local_c = local_c + 1) {
      iVar4 = local_8;
      pcVar5 = (char *)param_3;
      pcVar6 = local_10;
      do {
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
        if (*pcVar1 != '\0') {
          *pcVar6 = *pcVar1;
        }
        pcVar6 = pcVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_10 = local_10 + 0x140;
      param_3._0_2_ = (char *)param_3 + iVar3;
    }
  }
  return;
}


/* FUN_1020_1650 @ 1020:1650 */

undefined1 * __cdecl16far FUN_1020_1650(int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_14;
  undefined4 local_6;
  
  iVar2 = param_2;
  uVar4 = param_1 - param_3 >> 0xf;
  uVar4 = ((param_1 - param_3 ^ uVar4) - uVar4) + 1;
  uVar5 = param_2 - param_4 >> 0xf;
  uVar5 = ((param_2 - param_4 ^ uVar5) - uVar5) + 1;
  lVar1 = (long)(int)uVar4 * (long)(int)uVar5;
  iVar6 = (int)((ulong)lVar1 >> 0x10);
  if (param_3 < param_1) {
    param_1 = param_3;
  }
  if (param_4 < param_2) {
    param_2 = param_4;
    param_4 = iVar2;
  }
  puVar3 = (undefined1 *)FUN_1008_00a7((int)lVar1 + 4,0);
  local_6 = (undefined1 *)CONCAT22(iVar6,puVar3);
  if (puVar3 == (undefined1 *)0x0 && iVar6 == 0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *local_6 = (char)((uVar4 & 0xff) % 0x100);
    local_6 = (undefined1 *)CONCAT22(iVar6,puVar3 + 1);
    *local_6 = (char)(uVar4 >> 8);
    local_6 = (undefined1 *)CONCAT22(iVar6,puVar3 + 2);
    *local_6 = (char)((uVar5 & 0xff) % 0x100);
    local_6 = (undefined1 *)CONCAT22(iVar6,puVar3 + 3);
    *local_6 = 0;
    local_6._0_2_ = puVar3 + 4;
    for (local_14 = param_2; local_14 <= param_4; local_14 = local_14 + 1) {
      FUN_1000_04d2((undefined1 *)local_6,iVar6,local_14 * 0x140 + param_1 + DAT_1030_c35c,
                    DAT_1030_c35e,uVar4);
      local_6._0_2_ = (undefined1 *)local_6 + uVar4;
    }
  }
  return puVar3;
}


/* FUN_1020_1779 @ 1020:1779 */

undefined2 __cdecl16far FUN_1020_1779(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_2 * 0x140 + param_1 + DAT_1030_c35c);
  return CONCAT11((char)((uint)puVar1 >> 8),*puVar1);
}


/* FUN_1020_1798 @ 1020:1798 */

void __cdecl16far FUN_1020_1798(int param_1,int param_2)

{
  if (DAT_1030_2b08 <= param_1 &&
      ((param_2 <= DAT_1030_2b0e && param_1 <= DAT_1030_2b0c) && DAT_1030_2b0a <= param_2)) {
    *(undefined1 *)(param_2 * 0x140 + param_1 + DAT_1030_c35c) = DAT_1030_c360;
  }
  return;
}


/* FUN_1020_1807 @ 1020:1807 */

void __cdecl16far FUN_1020_1807(int param_1,int param_2)

{
  *(undefined1 *)(param_2 * 0x140 + param_1 + DAT_1030_c35c) = DAT_1030_c360;
  return;
}


/* FUN_1020_1828 @ 1020:1828 */

void __cdecl16far FUN_1020_1828(void)

{
  byte bVar1;
  
  do {
    bVar1 = in(0x3da);
  } while ((bVar1 & 8) == 0);
  do {
    bVar1 = in(0x3da);
  } while ((bVar1 & 8) != 0);
  return;
}


/* FUN_1020_1836 @ 1020:1836 */

void __cdecl16far FUN_1020_1836(byte param_1,byte param_2,byte param_3,byte param_4,byte *param_5)

{
  byte *pbVar1;
  
  if (0x3f < param_2) {
    param_2 = 0x3f;
  }
  if (0x3f < param_3) {
    param_3 = 0x3f;
  }
  if (0x3f < param_4) {
    param_4 = 0x3f;
  }
  pbVar1 = (byte *)((int)(byte *)param_5 + (uint)param_1 * 3);
  param_5 = (byte *)CONCAT22(param_5._2_2_,pbVar1);
  *param_5 = param_2;
  pbVar1[1] = param_3;
  pbVar1[2] = param_4;
  return;
}


/* FUN_1020_1883 @ 1020:1883 */

void __cdecl16far FUN_1020_1883(undefined1 param_1)

{
  DAT_1030_c360 = param_1;
  return;
}


/* FUN_1020_188e @ 1020:188e */

int __cdecl16far FUN_1020_188e(byte param_1,byte param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar2 = ((uint)param_2 - (uint)param_1) + 1;
  iVar3 = (uint)param_1 * 3;
  puVar4 = (undefined1 *)((int)param_3 + iVar3);
  if (0 < iVar2) {
    iVar3 = CONCAT11((char)((uint)iVar3 >> 8),param_1);
    out(0x3c8,param_1);
    do {
      out(0x3c9,*puVar4);
      puVar1 = puVar4 + 2;
      out(0x3c9,puVar4[1]);
      puVar4 = puVar4 + 3;
      iVar3 = CONCAT11((char)((uint)iVar3 >> 8),*puVar1);
      out(0x3c9,*puVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar3;
}


/* FUN_1020_18d4 @ 1020:18d4 */

void __cdecl16far FUN_1020_18d4(byte param_1,byte param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_4;
  
  FUN_1000_4902(0x3c7,param_1);
  for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
    uVar1 = FUN_1000_48bf(0x3c9);
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = (int)param_3;
    *(undefined1 *)(iVar2 + local_4 * 3) = uVar1;
    uVar1 = FUN_1000_48bf(0x3c9);
    *(undefined1 *)(iVar2 + local_4 * 3 + 1) = uVar1;
    uVar1 = FUN_1000_48bf(0x3c9);
    *(undefined1 *)(iVar2 + local_4 * 3 + 2) = uVar1;
  }
  return;
}


/* FUN_1020_195d @ 1020:195d */

void __cdecl16far FUN_1020_195d(void)

{
  undefined2 local_16 [10];
  
  if (DAT_1030_c358 == 0x28) {
    DAT_1030_c35c = 0;
    DAT_1030_c35e = 0xa000;
    local_16[0] = 0x13;
    FUN_1000_4b68(0x10,local_16);
  }
  else {
    FUN_1000_26ca((char *)s_LIBRARY_CORRUPT__1030_2af4,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
  }
  return;
}


/* FUN_1020_199f @ 1020:199f */

uint __cdecl16far FUN_1020_199f(void)

{
  uint local_14 [9];
  
  local_14[0] = 0xf00;
  FUN_1008_0889(0x10,local_14);
  return local_14[0] & 0xff;
}


/* FUN_1020_19d1 @ 1020:19d1 */

void __cdecl16far FUN_1020_19d1(undefined2 param_1)

{
  undefined2 local_16 [10];
  
  local_16[0] = param_1;
  FUN_1000_4b68(0x10,local_16);
  return;
}


/* FUN_1020_19f2 @ 1020:19f2 */

undefined2 __cdecl16far FUN_1020_19f2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  char in_BL;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if ((in_BL == '\b') || (in_BL == '\f')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1028_00d5 @ 1028:00d5 */

void __cdecl16far FUN_1028_00d5(undefined2 param_1,undefined2 param_2)

{
  DAT_1030_c344 = param_1;
  DAT_1030_c34a = param_2;
  return;
}


/* FUN_1028_00e6 @ 1028:00e6 */

void __cdecl16far
FUN_1028_00e6(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  uint local_4;
  
  DAT_1030_c352 = param_1;
  if (DAT_1030_c34e == 0 || (param_3 != 0 || param_4 != 0)) {
    for (local_4 = 1; uVar2 = FUN_1000_548a(param_5,param_6), local_4 <= uVar2;
        local_4 = local_4 + 1) {
      iVar1 = FUN_1028_01ab((int)*(char *)(local_4 + param_5 + -1),DAT_1030_c352,param_2,param_3,
                            param_4);
      DAT_1030_c352 = DAT_1030_c352 + iVar1;
    }
  }
  else {
    for (local_4 = 1; uVar2 = FUN_1000_548a(param_5,param_6), local_4 <= uVar2;
        local_4 = local_4 + 1) {
      FUN_1028_01ab((int)*(char *)(local_4 + param_5 + -1),param_1 + local_4 + -1,param_2,param_3,
                    param_4);
    }
  }
  return;
}


/* FUN_1028_01ab @ 1028:01ab */

uint __cdecl16far FUN_1028_01ab(uint param_1,int param_2,int param_3,byte *param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_2e;
  int local_2a;
  byte local_28;
  int local_26;
  uint local_24;
  uint local_1e;
  int local_16;
  int local_14;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  
  local_28 = 0;
  local_2a = 0;
  if (param_1 < 0x100) {
    iVar5 = (int)(byte *)param_4;
    if ((byte *)param_4 == (byte *)0x0 && param_4._2_2_ == 0) {
      local_1e = 8;
      if (DAT_1030_c34e == 1) {
        param_2 = param_2 << 3;
        param_3 = param_3 << 3;
      }
      if ((int)DAT_1030_2b0c < param_2 + 7) {
        local_24 = DAT_1030_2b0c - param_2;
      }
      else {
        local_24 = 7;
      }
      if ((int)DAT_1030_2b0e < param_3 + 7) {
        local_26 = DAT_1030_2b0e - param_3;
      }
      else {
        local_26 = 7;
      }
      if (param_2 < DAT_1030_2b08) {
        local_28 = (char)DAT_1030_2b08 - (char)param_2;
        local_24 = local_24 - (DAT_1030_2b08 - param_2);
        param_2 = DAT_1030_2b08;
      }
      if (param_3 < DAT_1030_2b0a) {
        local_2a = DAT_1030_2b0a - param_3;
        local_26 = local_26 - (DAT_1030_2b0a - param_3);
        param_3 = DAT_1030_2b0a;
      }
      if (-1 < local_26 && -1 < (int)local_24) {
        bVar7 = DAT_1030_c350 != 0;
        bVar8 = DAT_1030_c350 == 1;
        local_2e = (undefined1 *)
                   CONCAT22(DAT_1030_c35e,(undefined1 *)(param_3 * 0x140 + param_2 + DAT_1030_c35c))
        ;
        for (local_8 = 0; local_8 <= local_26; local_8 = local_8 + 1) {
          local_a = (int)*(char *)(param_1 * 8 + local_8 + local_2a + -0x592) << (local_28 & 0x1f);
          local_6 = 0;
          while( true ) {
            if ((int)local_24 < (int)local_6) break;
            bVar9 = (local_a & 0x80) == 0;
            if (bVar8 || bVar9) {
              if (bVar7 && bVar9) {
                *local_2e = (undefined1)DAT_1030_c348;
              }
            }
            else {
              *local_2e = (undefined1)DAT_1030_c356;
            }
            local_a = local_a << 1;
            local_2e = (undefined1 *)CONCAT22(local_2e._2_2_,(undefined1 *)local_2e + 1);
            local_6 = local_6 + 1;
          }
          local_2e = (undefined1 *)
                     CONCAT22(local_2e._2_2_,(undefined1 *)local_2e + (0x13f - local_24));
        }
      }
    }
    else if ((int)param_1 < 0x80) {
      param_4 = (byte *)CONCAT22(param_4._2_2_,(undefined1 *)((int)(byte *)param_4 + 0xf));
      uVar3 = *param_4;
      param_4 = (byte *)CONCAT22(param_4._2_2_,(undefined1 *)(iVar5 + 0x10));
      puVar1 = (undefined1 *)(iVar5 + CONCAT11(*param_4,uVar3) + param_1 * 2);
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1);
      uVar3 = *param_4;
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1 + 1);
      puVar1 = (undefined1 *)(iVar5 + CONCAT11(*param_4,uVar3));
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1);
      uVar3 = *param_4;
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1 + 1);
      uVar4 = *param_4;
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1 + 2);
      local_1e = CONCAT11(uVar4,uVar3);
      uVar3 = *param_4;
      param_4 = (byte *)CONCAT22(param_4._2_2_,puVar1 + 3);
      pbVar2 = puVar1 + 4;
      local_26 = CONCAT11(*param_4,uVar3);
      for (local_6 = 8; ((int)local_6 < 0x41 && (local_6 < local_1e)); local_6 = local_6 + 8) {
      }
      if (DAT_1030_2b0c < param_2 + local_1e) {
        local_24 = (DAT_1030_2b0c - param_2) + 1;
      }
      else {
        local_24 = local_1e;
      }
      if (DAT_1030_2b0e < (uint)(param_3 + local_26)) {
        local_26 = (DAT_1030_2b0e - param_3) + 1;
      }
      if (param_3 < DAT_1030_2b0a) {
        local_26 = local_26 - (DAT_1030_2b0a - param_3);
        pbVar2 = pbVar2 + (int)((DAT_1030_2b0a - param_3) * local_6) / 8;
        param_3 = DAT_1030_2b0a;
      }
      param_4 = (byte *)CONCAT22(param_4._2_2_,pbVar2);
      if (-1 < local_26 && -1 < (int)local_24) {
        if ((int)local_24 / 8 == (int)local_6 / 8) {
          local_16 = 0;
        }
        else {
          local_16 = (int)(local_6 - local_24) / 8;
        }
        bVar7 = DAT_1030_c350 != 0;
        bVar8 = DAT_1030_c350 == 1;
        local_2e = (undefined1 *)
                   CONCAT22(DAT_1030_c35e,(undefined1 *)(param_3 * 0x140 + param_2 + DAT_1030_c35c))
        ;
        local_14 = -1;
        for (local_8 = 0; local_8 < local_26; local_8 = local_8 + 1) {
          bVar6 = *param_4;
          local_c = 0;
          while( true ) {
            if ((int)local_24 <= local_c) break;
            local_14 = local_14 + 1;
            if (7 < local_14) {
              param_4 = (byte *)CONCAT22(param_4._2_2_,(byte *)param_4 + 1);
              bVar6 = *param_4;
              local_14 = 0;
            }
            if (DAT_1030_2b08 <= param_2 + local_c) {
              bVar9 = (bVar6 & 0x80) == 0;
              if (bVar8 || bVar9) {
                if (bVar7 && bVar9) {
                  *local_2e = (undefined1)DAT_1030_c348;
                }
              }
              else {
                *local_2e = (undefined1)DAT_1030_c356;
              }
            }
            bVar6 = bVar6 << 1;
            local_2e = (undefined1 *)CONCAT22(local_2e._2_2_,(undefined1 *)local_2e + 1);
            local_c = local_c + 1;
          }
          local_2e = (undefined1 *)
                     CONCAT22(local_2e._2_2_,(undefined1 *)local_2e + (0x140 - local_24));
          param_4 = (byte *)CONCAT22(param_4._2_2_,(byte *)param_4 + local_16);
          local_14 = 8;
        }
      }
    }
  }
  return local_1e;
}


/* FUN_1028_0661 @ 1028:0661 */

void __cdecl16far FUN_1028_0661(byte param_1)

{
  DAT_1030_c356 = (uint)param_1;
  return;
}


/* FUN_1028_066e @ 1028:066e */

void __cdecl16far FUN_1028_066e(byte param_1)

{
  DAT_1030_c348 = (uint)param_1;
  return;
}


/* FUN_1028_067b @ 1028:067b */

void __cdecl16far FUN_1028_067b(uint param_1)

{
  if (1 < param_1) {
    param_1 = 1;
  }
  DAT_1030_c34e = param_1;
  return;
}


/* FUN_1028_06ab @ 1028:06ab */

void __cdecl16far FUN_1028_06ab(undefined2 param_1)

{
  DAT_1030_c350 = param_1;
  return;
}


/* FUN_1028_06b6 @ 1028:06b6 */

int __cdecl16far FUN_1028_06b6(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_10;
  uint local_e;
  
  uVar4 = param_3;
  local_10 = 0;
  for (local_e = 1; uVar5 = FUN_1000_548a(param_1,param_2), local_e <= uVar5; local_e = local_e + 1)
  {
    param_3._0_2_ = (undefined1 *)uVar4;
    iVar3 = (int)(undefined1 *)param_3;
    param_3._2_2_ = SUB42(uVar4,2);
    if (param_1 == 0 && param_2 == 0 ||
        ((undefined1 *)param_3 != (undefined1 *)0x0 || param_3._2_2_ != 0)) {
      param_3 = (undefined1 *)
                CONCAT22(param_3._2_2_,(undefined1 *)((int)(undefined1 *)param_3 + 0xf));
      uVar2 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)(iVar3 + 0x10));
      puVar1 = (undefined1 *)
               (iVar3 + CONCAT11(*param_3,uVar2) + *(char *)(local_e + param_1 + -1) * 2);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1);
      uVar2 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1 + 1);
      puVar1 = (undefined1 *)(iVar3 + CONCAT11(*param_3,uVar2));
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1);
      uVar2 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1 + 1);
      local_10 = local_10 + CONCAT11(*param_3,uVar2);
    }
    else {
      local_10 = local_10 + 8;
    }
  }
  return local_10;
}


/* FUN_1028_0825 @ 1028:0825 */

uint __cdecl16far FUN_1028_0825(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint local_10;
  uint local_e;
  
  local_10 = 0;
  iVar4 = (int)(undefined1 *)param_3;
  if (param_1 == 0 && param_2 == 0 ||
      ((undefined1 *)param_3 != (undefined1 *)0x0 || param_3._2_2_ != 0)) {
    for (local_e = 1; uVar5 = FUN_1000_548a(param_1,param_2), local_e <= uVar5;
        local_e = local_e + 1) {
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)(iVar4 + 0xf));
      uVar3 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)(iVar4 + 0x10));
      puVar1 = (undefined1 *)
               (iVar4 + CONCAT11(*param_3,uVar3) + *(char *)(local_e + param_1 + -1) * 2);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1);
      uVar3 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1 + 1);
      iVar2 = iVar4 + CONCAT11(*param_3,uVar3);
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)(iVar2 + 2));
      uVar3 = *param_3;
      param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)(iVar2 + 3));
      if (local_10 < CONCAT11(*param_3,uVar3)) {
        local_10 = CONCAT11(*param_3,uVar3);
      }
    }
  }
  else {
    local_10 = 8;
  }
  return local_10;
}


/* FUN_1028_099d @ 1028:099d */

int __cdecl16far FUN_1028_099d(undefined2 param_1,byte param_2,undefined2 param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 5;
  uVar1 = FUN_1000_37b2();
  iVar6 = 0;
  uVar2 = FUN_1000_37b2(iVar5);
  iVar5 = FUN_1000_37b2(iVar5 + iVar6 + (uint)CARRY2(uVar1,uVar2));
  iVar6 = 5;
  uVar3 = FUN_1000_37b2();
  iVar7 = 0;
  uVar4 = FUN_1000_37b2(iVar6);
  iVar6 = FUN_1000_37b2(iVar6 + iVar7 + (uint)CARRY2(uVar3,uVar4));
  return (uVar3 + uVar4 + iVar6 + (uint)param_4) - (uVar1 + uVar2 + iVar5 + (uint)param_2);
}


/* FUN_1028_0aa1 @ 1028:0aa1 */

void __cdecl16far FUN_1028_0aa1(byte param_1,byte param_2,undefined2 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_306 [768];
  int local_6;
  uint local_4;
  
  local_6 = 0x40;
  for (local_4 = 0; (int)local_4 < 0x100; local_4 = local_4 + 1) {
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    iVar2 = (int)param_4;
    local_306[local_4 * 3] = *(char *)(iVar2 + local_4 * 3);
    local_306[local_4 * 3 + 1] = *(char *)(iVar2 + local_4 * 3 + 1);
    local_306[local_4 * 3 + 2] = *(char *)(iVar2 + local_4 * 3 + 2);
  }
  while (0 < local_6) {
    for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
      if (local_306[local_4 * 3] != '\0') {
        local_306[local_4 * 3] = local_306[local_4 * 3] + -1;
      }
      if (local_306[local_4 * 3 + 1] != '\0') {
        local_306[local_4 * 3 + 1] = local_306[local_4 * 3 + 1] + -1;
      }
      if (local_306[local_4 * 3 + 2] != '\0') {
        local_306[local_4 * 3 + 2] = local_306[local_4 * 3 + 2] + -1;
      }
    }
    uVar1 = (undefined1)((uint)local_306 >> 8);
    FUN_1020_188e(CONCAT11(uVar1,param_1),CONCAT11(uVar1,param_2),local_306);
    local_6 = local_6 + -1;
    FUN_1000_0315(param_3);
  }
  return;
}


/* FUN_1028_0bf1 @ 1028:0bf1 */

void __cdecl16far FUN_1028_0bf1(byte param_1,byte param_2,undefined4 param_3)

{
  char *pcVar1;
  uint local_4;
  
  for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
    if (*(char *)((int)param_3 + local_4 * 3) != '\0') {
      pcVar1 = (char *)((int)param_3 + local_4 * 3);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(char *)((int)param_3 + local_4 * 3 + 1) != '\0') {
      pcVar1 = (char *)((int)param_3 + local_4 * 3 + 1);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(char *)((int)param_3 + local_4 * 3 + 2) != '\0') {
      pcVar1 = (char *)((int)param_3 + local_4 * 3 + 2);
      *pcVar1 = *pcVar1 + -1;
    }
  }
  FUN_1020_188e(param_1,param_2,(int)param_3,param_3._2_2_);
  return;
}


/* FUN_1028_0c94 @ 1028:0c94 */

void __cdecl16far FUN_1028_0c94(byte param_1,byte param_2,undefined2 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char local_306 [768];
  int local_6;
  uint local_4;
  
  local_4 = 0;
  while( true ) {
    iVar3 = (int)param_4;
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    if (0xff < (int)local_4) break;
    local_306[local_4 * 3] = *(char *)(iVar3 + local_4 * 3);
    local_306[local_4 * 3 + 1] = *(char *)(iVar3 + local_4 * 3 + 1);
    local_306[local_4 * 3 + 2] = *(char *)(iVar3 + local_4 * 3 + 2);
    if ((int)local_4 <= (int)(uint)param_2 && (int)(uint)param_1 <= (int)local_4) {
      local_306[local_4 * 3] = '\0';
      local_306[local_4 * 3 + 1] = '\0';
      local_306[local_4 * 3 + 2] = '\0';
    }
    local_4 = local_4 + 1;
  }
  uVar2 = (undefined1)((uint)local_306 >> 8);
  FUN_1020_188e(CONCAT11(uVar2,param_1),CONCAT11(uVar2,param_2),local_306);
  local_6 = 0x40;
  while (0 < local_6) {
    for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
      if (*(char *)(iVar3 + local_4 * 3) != '\0') {
        local_306[local_4 * 3] = local_306[local_4 * 3] + '\x01';
        pcVar1 = (char *)(iVar3 + local_4 * 3);
        *pcVar1 = *pcVar1 + -1;
      }
      if (*(char *)(iVar3 + local_4 * 3 + 2) != '\0') {
        local_306[local_4 * 3 + 2] = local_306[local_4 * 3 + 2] + '\x01';
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 2);
        *pcVar1 = *pcVar1 + -1;
      }
      if (*(char *)(iVar3 + local_4 * 3 + 1) != '\0') {
        local_306[local_4 * 3 + 1] = local_306[local_4 * 3 + 1] + '\x01';
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 1);
        *pcVar1 = *pcVar1 + -1;
      }
      uVar2 = (undefined1)((uint)(local_306 + local_4 * 3) >> 8);
      FUN_1020_1836(CONCAT11(uVar2,(undefined1)local_4),CONCAT11(uVar2,local_306[local_4 * 3]),
                    CONCAT11((char)((uint)(local_306 + local_4 * 3 + 1) >> 8),
                             local_306[local_4 * 3 + 1]),
                    CONCAT11((char)((uint)(local_306 + local_4 * 3 + 2) >> 8),
                             local_306[local_4 * 3 + 2]),local_306);
    }
    uVar2 = (undefined1)((uint)local_306 >> 8);
    FUN_1020_188e(CONCAT11(uVar2,param_1),CONCAT11(uVar2,param_2),local_306);
    local_6 = local_6 + -1;
    FUN_1000_0315(param_3);
  }
  for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
    *(char *)(iVar3 + local_4 * 3) = local_306[local_4 * 3];
    *(char *)(iVar3 + local_4 * 3 + 1) = local_306[local_4 * 3 + 1];
    *(char *)(iVar3 + local_4 * 3 + 2) = local_306[local_4 * 3 + 2];
  }
  return;
}


/* FUN_1028_0f64 @ 1028:0f64 */

void __cdecl16far FUN_1028_0f64(byte param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  uint local_4;
  
  for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    if (*(byte *)((int)param_4 + local_4 * 3) < *(byte *)(iVar3 + local_4 * 3)) {
      pcVar1 = (char *)((int)param_4 + local_4 * 3);
      *pcVar1 = *pcVar1 + '\x01';
    }
    if (*(byte *)((int)param_4 + local_4 * 3 + 2) < *(byte *)(iVar3 + local_4 * 3 + 2)) {
      pcVar1 = (char *)((int)param_4 + local_4 * 3 + 2);
      *pcVar1 = *pcVar1 + '\x01';
    }
    if (*(byte *)((int)param_4 + local_4 * 3 + 1) < *(byte *)(iVar3 + local_4 * 3 + 1)) {
      pcVar1 = (char *)((int)param_4 + local_4 * 3 + 1);
      *pcVar1 = *pcVar1 + '\x01';
    }
    uVar2 = (undefined1)(local_4 * 3 >> 8);
    FUN_1020_1836(CONCAT11(uVar2,(undefined1)local_4),
                  CONCAT11(uVar2,*(undefined1 *)((int)param_4 + local_4 * 3)),
                  CONCAT11((char)(local_4 * 3 >> 8),*(undefined1 *)((int)param_4 + local_4 * 3 + 1))
                  ,CONCAT11((char)(local_4 * 3 >> 8),*(undefined1 *)((int)param_4 + local_4 * 3 + 2)
                           ),(int)param_4,param_4._2_2_);
  }
  FUN_1020_188e(param_1,param_2,(int)param_4,param_4._2_2_);
  return;
}


/* FUN_1028_1087 @ 1028:1087 */

void __cdecl16far FUN_1028_1087(byte param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint local_4;
  
  for (local_4 = (uint)param_1; (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = (int)param_3;
    uVar5 = (undefined2)((ulong)param_4 >> 0x10);
    iVar3 = (int)param_4;
    if (*(byte *)(iVar3 + local_4 * 3) < *(byte *)(iVar2 + local_4 * 3)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(byte *)(iVar3 + local_4 * 3 + 1) < *(byte *)(iVar2 + local_4 * 3 + 1)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3 + 1);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(byte *)(iVar3 + local_4 * 3 + 2) < *(byte *)(iVar2 + local_4 * 3 + 2)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3 + 2);
      *pcVar1 = *pcVar1 + -1;
    }
    if (*(byte *)(iVar2 + local_4 * 3) < *(byte *)(iVar3 + local_4 * 3)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3);
      *pcVar1 = *pcVar1 + '\x01';
    }
    if (*(byte *)(iVar2 + local_4 * 3 + 1) < *(byte *)(iVar3 + local_4 * 3 + 1)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3 + 1);
      *pcVar1 = *pcVar1 + '\x01';
    }
    if (*(byte *)(iVar2 + local_4 * 3 + 2) < *(byte *)(iVar3 + local_4 * 3 + 2)) {
      pcVar1 = (char *)(iVar2 + local_4 * 3 + 2);
      *pcVar1 = *pcVar1 + '\x01';
    }
  }
  return;
}


/* FUN_1028_11ef @ 1028:11ef */

void __cdecl16far
FUN_1028_11ef(byte param_1,byte param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  undefined1 extraout_AH;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_6;
  uint local_4;
  
  for (local_6 = 0; local_6 < 0x40; local_6 = local_6 + 1) {
    for (local_4 = (uint)param_1; iVar3 = (int)param_4, uVar5 = (undefined2)((ulong)param_4 >> 0x10)
        , (int)local_4 <= (int)(uint)param_2; local_4 = local_4 + 1) {
      uVar4 = (undefined2)((ulong)param_5 >> 0x10);
      iVar2 = (int)param_5;
      if (*(byte *)(iVar2 + local_4 * 3) < *(byte *)(iVar3 + local_4 * 3)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3);
        *pcVar1 = *pcVar1 + -1;
      }
      if (*(byte *)(iVar2 + local_4 * 3 + 1) < *(byte *)(iVar3 + local_4 * 3 + 1)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 1);
        *pcVar1 = *pcVar1 + -1;
      }
      if (*(byte *)(iVar2 + local_4 * 3 + 2) < *(byte *)(iVar3 + local_4 * 3 + 2)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 2);
        *pcVar1 = *pcVar1 + -1;
      }
      if (*(byte *)(iVar3 + local_4 * 3) < *(byte *)(iVar2 + local_4 * 3)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3);
        *pcVar1 = *pcVar1 + '\x01';
      }
      if (*(byte *)(iVar3 + local_4 * 3 + 1) < *(byte *)(iVar2 + local_4 * 3 + 1)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 1);
        *pcVar1 = *pcVar1 + '\x01';
      }
      if (*(byte *)(iVar3 + local_4 * 3 + 2) < *(byte *)(iVar2 + local_4 * 3 + 2)) {
        pcVar1 = (char *)(iVar3 + local_4 * 3 + 2);
        *pcVar1 = *pcVar1 + '\x01';
      }
    }
    FUN_1000_0315(param_3);
    FUN_1020_188e(CONCAT11(extraout_AH,param_1),CONCAT11(extraout_AH,param_2),iVar3,uVar5);
  }
  return;
}


/* FUN_1028_138c @ 1028:138c */

void __cdecl16far FUN_1028_138c(void)

{
  DAT_1030_c358 = 0x28;
  return;
}


/* FUN_1028_1397 @ 1028:1397 */

void __cdecl16far FUN_1028_1397(undefined1 param_1)

{
  FUN_1000_0520(DAT_1030_c35c,DAT_1030_c35e,param_1,64000);
  return;
}


/* FUN_1028_13b6 @ 1028:13b6 */

void __cdecl16far FUN_1028_13b6(int param_1,int param_2)

{
  int iVar1;
  undefined2 in_DX;
  
  if (DAT_1030_2b4e != 0 || DAT_1030_2b50 != 0) {
    FUN_1000_550d(DAT_1030_2b4e,DAT_1030_2b50);
  }
  DAT_1030_2b4e = 0;
  DAT_1030_2b50 = 0;
  if (param_1 != 0 || param_2 != 0) {
    iVar1 = FUN_1000_548a(param_1,param_2);
    DAT_1030_2b4e = FUN_1008_0083(iVar1 + 1);
    DAT_1030_2b50 = in_DX;
    FUN_1000_0638(DAT_1030_2b4e,in_DX,param_1,param_2);
  }
  return;
}


/* FUN_1028_141c @ 1028:141c */

undefined2 __cdecl16far FUN_1028_141c(undefined4 param_1)

{
  undefined2 local_6;
  int local_4;
  
  local_6 = 0;
  for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
    if (*(char *)((int)param_1 + local_4) != ' ') {
      local_6 = 1;
    }
  }
  return local_6;
}


/* FUN_1028_144f @ 1028:144f */

undefined2 __cdecl16far FUN_1028_144f(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  char local_16 [16];
  undefined2 local_6;
  int local_4;
  
  local_6 = 1;
  DAT_1030_c396 = DAT_1030_c392;
  DAT_1030_c398 = DAT_1030_c394;
  for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
    cVar1 = FUN_1028_1743();
    local_16[local_4] = *(char *)(local_4 + -0x3c98) - cVar1;
  }
  iVar2 = FUN_1028_141c(local_16);
  if (iVar2 == 0) {
    local_6 = 1;
  }
  else {
    for (local_4 = 0; (local_16[local_4] != ' ' && (local_4 < 0xf)); local_4 = local_4 + 1) {
      iVar2 = FUN_1000_3730((int)*(char *)((int)param_1 + local_4));
      if (iVar2 != local_16[local_4]) {
        local_6 = 0;
      }
    }
  }
  return local_6;
}


/* FUN_1028_14f4 @ 1028:14f4 */

void __cdecl16far FUN_1028_14f4(void)

{
  undefined2 unaff_SS;
  undefined1 local_2e [15];
  undefined1 local_1f;
  undefined1 local_1e [22];
  int local_8;
  undefined1 *local_6;
  
  local_6 = local_1e;
  FUN_1000_2286(local_1e);
  DAT_1030_c394 = *(undefined2 *)(local_6 + 4);
  DAT_1030_c392 = *(undefined2 *)(local_6 + 2);
  for (local_8 = 0; local_8 < 0xf; local_8 = local_8 + 1) {
    local_2e[local_8] = local_6[local_8 + 6];
  }
  local_1f = 0;
  DAT_1030_c396 = DAT_1030_c392;
  DAT_1030_c398 = DAT_1030_c394;
  FUN_1000_0638(0xc368,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,local_2e);
  return;
}


/* FUN_1028_1578 @ 1028:1578 */

void __cdecl16far FUN_1028_1578(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  undefined1 local_2c [14];
  char local_1e [13];
  undefined2 local_11;
  uint local_f;
  int local_d;
  int local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  local_6 = 0x15;
  local_4 = 0;
  DAT_1030_c390 = 0;
  do {
    DAT_1030_c396 = DAT_1030_c392;
    DAT_1030_c398 = DAT_1030_c394;
    local_8 = FUN_1000_23ad(DAT_1030_c378,DAT_1030_c37a,local_6,local_4,0);
    local_a = FUN_1000_2286(local_1e);
    FUN_1000_0cfa(DAT_1030_c378,DAT_1030_c37a,&local_6);
    bVar4 = CARRY2(local_6,local_f);
    local_6 = local_6 + local_f;
    local_4 = local_4 + local_d + (uint)bVar4;
    if (local_a == 1) {
      for (local_8 = 1; (int)local_8 <= (int)local_1e[0]; local_8 = local_8 + 1) {
        iVar3 = FUN_1028_1743();
        uVar1 = FUN_1000_3730(local_1e[local_8] - iVar3);
        local_2c[local_8 + -1] = uVar1;
      }
      local_2c[local_1e[0]] = 0;
      local_8 = 1;
      while (uVar2 = FUN_1000_548a(param_1,param_2), local_8 <= uVar2) {
        uVar1 = FUN_1000_3730((int)*(char *)(local_8 + param_1 + -1));
        *(undefined1 *)(local_8 + param_1 + -1) = uVar1;
        local_8 = local_8 + 1;
      }
      iVar3 = FUN_1000_0606(local_2c);
      if (iVar3 == 0) {
        DAT_1030_c390 = 1;
      }
    }
  } while (DAT_1030_c390 != 1 && local_a == 1);
  if (local_a != 1) {
    FUN_1008_07e7(3);
    FUN_1000_26ca((char *)s_File_not_found_in_library___s_1030_2b52,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
    FUN_1000_4a2d(1);
  }
  if (DAT_1030_c390 == 1) {
    DAT_1030_c366 = local_11;
    FUN_1000_0cfa(DAT_1030_c378,DAT_1030_c37a,(undefined2 *)&DAT_1030_c38c,
                  (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    DAT_1030_c362 = local_f;
    DAT_1030_c364 = local_d;
  }
  return;
}


/* FUN_1028_172c @ 1028:172c */

void __cdecl16far FUN_1028_172c(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_0638(0xc37c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6,param_1,param_2);
  return;
}


/* FUN_1028_1743 @ 1028:1743 */

void __cdecl16far FUN_1028_1743(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_1030_c398;
  uVar1 = FUN_1000_37b2(0x4000,0);
  uVar3 = FUN_1000_37db(0x1000,uVar1 + 0x3e5,iVar2 + (uint)(0xfc1a < uVar1));
  DAT_1030_c398 = (int)((ulong)uVar3 >> 0x10);
  DAT_1030_c396 = (undefined2)uVar3;
  FUN_1000_55aa();
  return;
}


/* FUN_1028_17e1 @ 1028:17e1 */

int __cdecl16far FUN_1028_17e1(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int in_DX;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) {
    iVar4 = 0;
  }
  else {
    DAT_1030_c378 =
         FUN_1000_20bc(DAT_1030_2b4e,DAT_1030_2b50,0x2b74,(char *)s_ADVEN__E2_02d____s_1030_102a + 6
                      );
    DAT_1030_c37a = in_DX;
    if (DAT_1030_c378 == 0 && in_DX == 0) {
      FUN_1008_07e7(3);
      FUN_1000_26ca((char *)s_Cannot_find_library_file___s_1030_2b77,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6,DAT_1030_2b4e,DAT_1030_2b50);
      FUN_1000_4a2d(1);
    }
    FUN_1028_14f4();
    FUN_1028_1578(param_1,param_2);
    if (DAT_1030_c390 == 1) {
      FUN_1000_23ad(DAT_1030_c378,DAT_1030_c37a,DAT_1030_c38c,DAT_1030_c38e,0);
    }
    iVar1 = FUN_1028_144f(0xc37c,(char *)s_ADVEN__E2_02d____s_1030_102a + 6);
    if (iVar1 == 0) {
      FUN_1008_07e7(3);
      FUN_1000_26ca((char *)s_Incorrect_password_1030_2b96,
                    (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
      FUN_1000_4a2d(1);
    }
    uVar2 = (uint)(DAT_1030_2b4e != 0 || DAT_1030_2b50 != 0);
    if ((DAT_1030_c390 != 0 || DAT_1030_2b4e == 0 && DAT_1030_2b50 == 0) && (DAT_1030_c362 < 0xfffd)
       ) {
      uVar3 = DAT_1030_c362;
      iVar4 = FUN_1008_00a7(DAT_1030_c362,0);
      if (iVar4 == 0 && uVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_1000_2286(iVar4,uVar2,uVar3,1,DAT_1030_c378,DAT_1030_c37a,uVar3,iVar4,uVar2);
      if (iVar1 == 0) {
        FUN_1000_26ca((char *)s_Read_Failed__lib2buf___1030_2ba9,
                      (char *)s_ADVEN__E2_02d____s_1030_102a + 6);
        FUN_1000_4a2d(1);
      }
    }
    FUN_1000_1bca(DAT_1030_c378,DAT_1030_c37a);
  }
  return iVar4;
}


/* ALLOCDSTOCSALIAS @ 1038:0000 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCDSTOCSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETVERSION @ 1038:0004 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALALLOC @ 1038:0008 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALREALLOC @ 1038:000c */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALFREE @ 1038:0010 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALLOCK @ 1038:0014 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALUNLOCK @ 1038:0018 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALSIZE @ 1038:001c */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALHANDLE @ 1038:0020 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* LOCKSEGMENT @ 1038:0024 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* WAITEVENT @ 1038:0028 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETCURRENTTASK @ 1038:002c */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETMODULEUSAGE @ 1038:0030 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETPROCADDRESS @ 1038:0034 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* INITTASK @ 1038:0038 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* LOADLIBRARY @ 1038:003c */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FREELIBRARY @ 1038:0040 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __AHSHIFT @ 1038:0044 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETDOSENVIRONMENT @ 1038:0048 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETWINFLAGS @ 1038:004c */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETFREESPACE @ 1038:0050 */

/* WARNING: Control flow encountered bad instruction data */

void GETFREESPACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ALLOCDSTOCSALIAS @ 1038:0054 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCDSTOCSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __A000H @ 1038:0058 */

/* WARNING: Control flow encountered bad instruction data */

void __A000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FREESELECTOR @ 1038:005c */

/* WARNING: Control flow encountered bad instruction data */

void FREESELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __B000H @ 1038:0060 */

/* WARNING: Control flow encountered bad instruction data */

void __B000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __B800H @ 1038:0064 */

/* WARNING: Control flow encountered bad instruction data */

void __B800H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __0000H @ 1038:0068 */

/* WARNING: Control flow encountered bad instruction data */

void __0000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __F000H @ 1038:006c */

/* WARNING: Control flow encountered bad instruction data */

void __F000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALFIX @ 1038:0070 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALUNFIX @ 1038:0074 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_1 @ 1038:0078 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_5 @ 1038:007c */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_225 @ 1038:0080 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_225(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __FPMATH @ 1038:0084 */

/* WARNING: Control flow encountered bad instruction data */

void __FPMATH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ALLOCDSTOCSALIAS @ 1038:0088 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCDSTOCSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETVERSION @ 1038:008c */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALALLOC @ 1038:0090 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALREALLOC @ 1038:0094 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALFREE @ 1038:0098 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALLOCK @ 1038:009c */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALUNLOCK @ 1038:00a0 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALSIZE @ 1038:00a4 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALHANDLE @ 1038:00a8 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* LOCKSEGMENT @ 1038:00ac */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* WAITEVENT @ 1038:00b0 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETCURRENTTASK @ 1038:00b4 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETMODULEUSAGE @ 1038:00b8 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETPROCADDRESS @ 1038:00bc */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* INITTASK @ 1038:00c0 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* LOADLIBRARY @ 1038:00c4 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FREELIBRARY @ 1038:00c8 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __AHSHIFT @ 1038:00cc */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETDOSENVIRONMENT @ 1038:00d0 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETWINFLAGS @ 1038:00d4 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETFREESPACE @ 1038:00d8 */

/* WARNING: Control flow encountered bad instruction data */

void GETFREESPACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ALLOCDSTOCSALIAS @ 1038:00dc */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCDSTOCSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __A000H @ 1038:00e0 */

/* WARNING: Control flow encountered bad instruction data */

void __A000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FREESELECTOR @ 1038:00e4 */

/* WARNING: Control flow encountered bad instruction data */

void FREESELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __B000H @ 1038:00e8 */

/* WARNING: Control flow encountered bad instruction data */

void __B000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __B800H @ 1038:00ec */

/* WARNING: Control flow encountered bad instruction data */

void __B800H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __0000H @ 1038:00f0 */

/* WARNING: Control flow encountered bad instruction data */

void __0000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* __F000H @ 1038:00f4 */

/* WARNING: Control flow encountered bad instruction data */

void __F000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALFIX @ 1038:00f8 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALUNFIX @ 1038:00fc */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_100 @ 1038:0100 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_100(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


