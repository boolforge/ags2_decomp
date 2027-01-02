/* entry @ 1000:0000 */

/* Title:  Adventure Creator Game Driver
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0003
   Initial Heap Size:             0000
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  6.1
   Target OS:       Windows
   Windows Version: 3.0
   
   Program Flags:     09
           Single Data
           Protected Mode
   Application Flags: 80
           Library Module
   Other Flags:       00
    */

int __cdecl16far entry(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  undefined2 unaff_DI;
  undefined2 *puVar5;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
                    /* Segment:    1
                       Offset:     00000400
                       Length:     2ac3
                       Min Alloc:  2ac3
                       Flags:      0d00
                           Code
                           Fixed
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar7 = 0x1010;
  uVar6 = unaff_CS;
  DAT_1010_003b = unaff_DI;
  if (in_CX != 0) {
    uVar6 = 0x1018;
    iVar3 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar5 = (undefined2 *)&DAT_1010_08c2;
  for (iVar3 = 0x1c4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar5;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
    *(undefined1 *)puVar1 = 0;
  }
  pcVar2 = (code *)swi(0x21);
  DAT_1010_0038 = (*pcVar2)();
  uVar4 = GETWINFLAGS(uVar6);
  if ((uVar4 & 1) != 0) {
    DAT_1010_0032 = 8;
  }
  if ((uVar4 & 0x400) != 0) {
    DAT_1010_0036 = 1;
  }
  DAT_1010_0034 = (uVar4 & 0xe) >> 1;
  if (((DAT_1010_0034 & 4) == 0) && (DAT_1010_0034 != 0)) {
    DAT_1010_0034 = DAT_1010_0034 + 1;
  }
  FUN_1000_00fb();
  DAT_1010_0043 = 0;
  iVar3 = FUN_1008_0a2d(uVar6,unaff_ES,in_CX,uVar7,unaff_DI);
  if (iVar3 != 0) {
    DAT_1010_0041 = FUN_1000_2abc();
  }
  return iVar3;
}


/* FUN_1000_0096 @ 1000:0096 */

void __cdecl16far FUN_1000_0096(void)

{
  FUN_1000_013f();
  return;
}


/* FUN_1000_00a8 @ 1000:00a8 */

void __cdecl16far FUN_1000_00a8(void)

{
  return;
}


/* FUN_1000_00a9 @ 1000:00a9 */

void __cdecl16far FUN_1000_00a9(void)

{
  return;
}


/* FUN_1000_00aa @ 1000:00aa */

void __cdecl16far FUN_1000_00aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* WEP @ 1000:00b4 */

undefined1 * __stdcall16far WEP(undefined2 param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined1 *unaff_CS;
  int *piVar3;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  piVar3 = &iStack_2;
  if (DAT_1010_0043 == 0) {
    uVar2 = FUN_1000_2ab2(param_1);
    FUN_1000_2991(uVar2);
    piVar3 = (int *)unaff_CS;
  }
  puVar1 = DAT_1010_0041;
  if (DAT_1010_0041 != (undefined1 *)0x0) {
    FREELIBRARY();
    piVar3 = (int *)puVar1;
  }
  return (undefined1 *)piVar3;
}


/* FUN_1000_00fb @ 1000:00fb */

void __cdecl16near FUN_1000_00fb(void)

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


/* FUN_1000_013f @ 1000:013f */

void __cdecl16near FUN_1000_013f(void)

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


/* FUN_1000_0180 @ 1000:0180 */

int __cdecl16far FUN_1000_0180(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_0344(param_3,param_4);
  FUN_1000_027e(param_1,param_2,param_3,param_4,iVar1 + 1);
  return param_1 + iVar1;
}


/* FUN_1000_0230 @ 1000:0230 */

char * __cdecl16far FUN_1000_0230(int param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_6;
  
  iVar2 = FUN_1000_0344(param_1,param_2);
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


/* FUN_1000_027e @ 1000:027e */

undefined2 * __cdecl16far FUN_1000_027e(undefined2 *param_1,undefined2 *param_2,uint param_3)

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


/* FUN_1000_02a4 @ 1000:02a4 */

char * __cdecl16far FUN_1000_02a4(char *param_1,char *param_2)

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


/* FUN_1000_02e6 @ 1000:02e6 */

int __cdecl16far FUN_1000_02e6(char *param_1,char *param_2)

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


/* FUN_1000_0318 @ 1000:0318 */

char * __cdecl16far FUN_1000_0318(char *param_1,char *param_2)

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


/* FUN_1000_0344 @ 1000:0344 */

int __cdecl16far FUN_1000_0344(char *param_1)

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


/* FUN_1000_0368 @ 1000:0368 */

undefined4 FUN_1000_0368(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0 && param_5 == 0) {
    param_5 = 0x1010;
    param_4 = 0x9ee;
  }
  if (param_2 == 0 && param_3 == 0) {
    param_3 = 0x1010;
    param_2 = 0x39c;
  }
  uVar1 = FUN_1000_0180(param_4,param_5,param_2,param_3,param_1);
  FUN_1000_21d4(uVar1,param_3,param_1);
  FUN_1000_02a4(param_4,param_5,0x3a0,0x1010);
  return CONCAT22(param_5,param_4);
}


/* FUN_1000_03c8 @ 1000:03c8 */

undefined4 FUN_1000_03c8(int *param_1,undefined2 param_2,undefined2 param_3)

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
    uVar2 = FUN_1000_0368(*param_1,0,0,uVar2);
    iVar1 = FUN_1000_04ea(uVar2,local_4);
  } while (iVar1 == 0);
  return uVar2;
}


/* FUN_1000_04ea @ 1000:04ea */

undefined2 __cdecl16far FUN_1000_04ea(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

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
    uVar2 = FUN_1000_0572(uVar2,iVar3);
  }
  else {
    *param_3 = in_CX;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0534 @ 1000:0534 */

undefined2 FUN_1000_0534(int param_1)

{
  if (param_1 < 0) {
    if (-DAT_1010_052a == param_1 || -param_1 < DAT_1010_052a) {
      DAT_1010_0030 = -param_1;
      DAT_1010_03a6 = 0xffff;
      return 0xffff;
    }
  }
  else if (param_1 < 0x59) goto LAB_1000_0548;
  param_1 = 0x57;
LAB_1000_0548:
  DAT_1010_03a6 = param_1;
  DAT_1010_0030 = (int)*(char *)(param_1 + 0x3a8);
  return 0xffff;
}


/* FUN_1000_0572 @ 1000:0572 */

undefined2 FUN_1000_0572(undefined2 param_1)

{
  FUN_1000_0534(param_1);
  return param_1;
}


/* FUN_1000_0586 @ 1000:0586 */

uint __cdecl16far FUN_1000_0586(void)

{
  code *pcVar1;
  uint extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return extraout_DX & 0x80;
}


/* FUN_1000_059e @ 1000:059e */

void __cdecl16far FUN_1000_059e(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  int unaff_BP;
  int iVar4;
  bool bVar5;
  
  iVar4 = unaff_BP + 1;
  puVar1 = (uint *)(param_1 * 2 + 0x370);
  bVar5 = false;
  *puVar1 = *puVar1 & 0xfdff;
  pcVar2 = (code *)swi(0x21);
  uVar3 = (*pcVar2)();
  if (bVar5) {
    FUN_1000_0534(uVar3,iVar4);
  }
  return;
}


/* FUN_1000_05ce @ 1000:05ce */

void __cdecl16far FUN_1000_05ce(int param_1)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  
  if ((*(byte *)(param_1 * 2 + 0x370) & 2) == 0) {
    if ((DAT_1010_0740 != (code *)0x0 || DAT_1010_0742 != 0) &&
       (iVar2 = FUN_1000_0586(param_1), iVar2 != 0)) {
      (*DAT_1010_0740)();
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
  FUN_1000_0534(uVar4);
  return;
}


/* FUN_1000_0628 @ 1000:0628 */

void __cdecl16far
FUN_1000_0628(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_05ce(param_1,param_2,param_3,param_4);
  return;
}


/* FUN_1000_0646 @ 1000:0646 */

undefined2 __cdecl16far FUN_1000_0646(void)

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
    uVar2 = FUN_1000_0534(uVar2,iVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_0664 @ 1000:0664 */

void FUN_1000_0664(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_066b();
  FUN_1000_0674();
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


/* FUN_1000_066b @ 1000:066b */

void FUN_1000_066b(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte extraout_AH;
  char *unaff_DI;
  undefined2 unaff_ES;
  byte in_AF;
  
  FUN_1000_0674();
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


/* FUN_1000_0674 @ 1000:0674 */

void __cdecl16near FUN_1000_0674(void)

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


/* FUN_1000_067c @ 1000:067c */

void FUN_1000_067c(void)

{
  undefined2 unaff_SI;
  
  FUN_1000_06e0(unaff_SI);
  return;
}


/* FUN_1000_0696 @ 1000:0696 */

void __cdecl16near FUN_1000_0696(void)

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


/* FUN_1000_06a3 @ 1000:06a3 */

void __cdecl16near FUN_1000_06a3(void)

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


/* FUN_1000_06ac @ 1000:06ac */

void __cdecl16near FUN_1000_06ac(void)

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


/* FUN_1000_06e0 @ 1000:06e0 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined2 FUN_1000_06e0(void)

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
LAB_1000_06e9:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
LAB_1000_06ec:
  uVar22 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar15 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
LAB_1000_06ef:
  pcVar16 = pcVar15 + 1;
  cVar9 = *pcVar15;
  if (cVar9 == '\0') goto LAB_1000_0aef;
  if (cVar9 == '%') {
    *(int *)(unaff_BP + -0x10) = (int)pcVar16;
    pcVar1 = pcVar16;
    pcVar16 = pcVar15 + 2;
    cVar9 = *pcVar1;
    if (cVar9 != '%') goto code_r0x10000713;
  }
  *pcVar17 = cVar9;
  pcVar17 = pcVar17 + 1;
  pcVar1 = (char *)(unaff_BP + -0x14);
  cVar9 = *pcVar1;
  *pcVar1 = *pcVar1 + -1;
  pcVar15 = pcVar16;
  if (*pcVar1 == '\0' || SBORROW1(cVar9,'\x01') != *pcVar1 < '\0') {
    FUN_1000_06ac();
  }
  goto LAB_1000_06ef;
code_r0x10000713:
  *(undefined2 *)(unaff_BP + -4) = pcVar17;
  uVar10 = 0;
  *(undefined2 *)(unaff_BP + -0xe) = 0;
  *(undefined2 *)(unaff_BP + -2) = 0x20;
  *(undefined1 *)(unaff_BP + -0xb) = 0;
  *(undefined2 *)(unaff_BP + -8) = 0xffff;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  do {
    if (0x5f < (byte)(cVar9 - 0x20U)) goto switchD_1000_074d_caseD_13;
    cVar4 = *(char *)((byte)(cVar9 - 0x20U) + 0x409);
    cVar8 = cVar4 * '\x02';
    bVar13 = (byte)(uVar10 >> 8);
    iVar23 = unaff_SS;
    switch(cVar4) {
    case '\0':
      if (bVar13 != 0) goto switchD_1000_074d_caseD_13;
      if (*(char *)(unaff_BP + -0xb) != '+') {
        *(char *)(unaff_BP + -0xb) = cVar9;
      }
      break;
    case '\x01':
      if (bVar13 != 0) goto switchD_1000_074d_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 1;
      break;
    case '\x02':
      iVar23 = *(int *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      if (bVar13 < 2) {
        if (iVar23 < 0) {
          iVar23 = -iVar23;
          *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
        }
        *(int *)(unaff_BP + -8) = iVar23;
        uVar10 = 0x300;
      }
      else {
        if (bVar13 != 4) goto switchD_1000_074d_caseD_13;
        *(int *)(unaff_BP + -10) = iVar23;
        uVar10 = 0x500;
      }
      break;
    case '\x03':
      if (bVar13 != 0) goto switchD_1000_074d_caseD_13;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 2;
      break;
    case '\x04':
      if (3 < bVar13) goto switchD_1000_074d_caseD_13;
      uVar10 = 0x400;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      break;
    case '\x05':
switchD_1000_074d_caseD_5:
      if (bVar13 < 3) {
        uVar10 = 0x200;
        LOCK();
        iVar23 = *(int *)(unaff_BP + -8);
        *(int *)(unaff_BP + -8) = (int)(char)(cVar9 + -0x30);
        UNLOCK();
        if (-1 < iVar23) {
          *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + iVar23 * 10;
        }
      }
      else {
        if (bVar13 != 4) {
switchD_1000_074d_caseD_13:
          pcVar17 = (char *)*(undefined2 *)(unaff_BP + -0x10);
          uVar22 = *(undefined2 *)(unaff_BP + 8);
          do {
            FUN_1000_06a3();
            pcVar1 = pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (*pcVar1 != '\0');
LAB_1000_0aef:
          if (*(char *)(unaff_BP + -0x14) < 'P') {
            FUN_1000_06ac();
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
        *(int *)(unaff_BP + -10) = (int)(char)(cVar9 + -0x30);
        UNLOCK();
        if (iVar23 != 0) {
          *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + iVar23 * 10;
        }
      }
      break;
    case '\x06':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x10;
      goto LAB_1000_0785;
    case '\a':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x100;
    case '\b':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffef;
      goto LAB_1000_0785;
    case '\t':
      if (bVar13 != 0) goto switchD_1000_074d_caseD_5;
      if ((*(uint *)(unaff_BP + -2) & 2) == 0) {
        *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 8;
        uVar10 = 0x100;
      }
      break;
    case '\n':
      goto switchD_1000_074d_caseD_a;
    case '\v':
      uVar22 = CONCAT11(8,cVar8);
      goto LAB_1000_083a;
    case '\f':
      uVar22 = CONCAT11(10,cVar8);
      goto LAB_1000_083a;
    case '\r':
      uVar22 = CONCAT11(0x10,cVar9 + -0x17);
LAB_1000_083a:
      *(undefined1 *)(unaff_BP + -0xb) = 0;
      *(char *)(unaff_BP + -5) = cVar9;
      iVar11 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
      iVar14 = *piVar21;
      goto LAB_1000_085e;
    case '\x0e':
      *(char *)(unaff_BP + -5) = cVar9;
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      puVar19 = (undefined1 *)(unaff_BP + -0x46);
      puVar5 = (undefined2 *)*(int *)(unaff_BP + 4);
      uVar22 = *puVar5;
      *(undefined2 *)(unaff_BP + 4) = puVar5 + 1;
      if ((*(uint *)(unaff_BP + -2) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + 4) = puVar5 + 2;
        FUN_1000_0664(uVar22);
        puVar3 = puVar19;
        puVar19 = (undefined1 *)(unaff_BP + -0x45);
        *puVar3 = 0x3a;
      }
      FUN_1000_0664();
      *puVar19 = 0;
      *(undefined1 *)(unaff_BP + -6) = 0;
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xfffb;
      puVar20 = (uint *)(unaff_BP + -0x46);
      uVar10 = (int)puVar19 - (int)puVar20;
      goto LAB_1000_099f;
    case '\x0f':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar9;
      uVar10 = *(uint *)(unaff_BP + -10);
      if ((int)uVar10 < 0) {
        uVar10 = 6;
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
      thunk_FUN_1000_2283(uVar22,uVar6 & 1,cVar9,unaff_BP + -0x45);
      puVar20 = (uint *)(unaff_BP + -0x45);
      goto LAB_1000_099f;
    case '\x10':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar9;
      uVar10 = *(uint *)*(undefined2 *)(unaff_BP + 4);
      *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
      puVar20 = (uint *)(unaff_BP + -0x45);
      *puVar20 = uVar10 & 0xff;
      uVar10 = 1;
      goto LAB_1000_09e2;
    case '\x11':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      *(char *)(unaff_BP + -5) = cVar9;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        puVar20 = *(uint **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        iVar23 = 0x1010;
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
        iVar23 = 0x1010;
        puVar20 = (uint *)&DAT_1010_0402;
      }
      FUN_1000_0696();
      if (*(uint *)(unaff_BP + -10) < uVar10) {
        uVar10 = *(uint *)(unaff_BP + -10);
      }
      goto LAB_1000_09e2;
    case '\x12':
      *(undefined2 *)(unaff_BP + 6) = pcVar16;
      if ((*(uint *)(unaff_BP + -2) & 0x20) == 0) {
        piVar21 = *(int **)(undefined4 *)*(undefined2 *)(unaff_BP + 4);
        *(int *)(unaff_BP + 4) = *(int *)(unaff_BP + 4) + 2;
        uVar22 = 0x1010;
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
      goto LAB_1000_06e9;
    default:
      goto switchD_1000_074d_caseD_13;
    case '\x16':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) & 0xffdf;
      goto LAB_1000_0785;
    case '\x17':
      *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 0x20;
LAB_1000_0785:
      uVar10 = 0x500;
    }
    pcVar1 = pcVar16;
    pcVar16 = pcVar16 + 1;
    cVar9 = *pcVar1;
  } while( true );
switchD_1000_074d_caseD_a:
  uVar22 = CONCAT11(10,cVar8);
  *(undefined1 *)(unaff_BP + -6) = 1;
  *(char *)(unaff_BP + -5) = cVar9;
  piVar21 = (int *)*(undefined2 *)(unaff_BP + 4);
  iVar14 = *piVar21;
  iVar11 = iVar14 >> 0xf;
LAB_1000_085e:
  piVar18 = piVar21 + 1;
  *(undefined2 *)(unaff_BP + 6) = pcVar16;
  if ((*(uint *)(unaff_BP + -2) & 0x10) != 0) {
    iVar11 = *piVar18;
    piVar18 = piVar21 + 2;
  }
  *(undefined2 *)(unaff_BP + 4) = piVar18;
  puVar20 = (uint *)(unaff_BP + -0x45);
  if ((iVar14 == 0) && (iVar11 == 0)) {
    if (*(int *)(unaff_BP + -10) != 0) goto LAB_1000_088f;
    *(char *)puVar20 = '\0';
  }
  else {
    *(uint *)(unaff_BP + -2) = *(uint *)(unaff_BP + -2) | 4;
LAB_1000_088f:
    FUN_1000_2154(uVar22,*(undefined1 *)(unaff_BP + -6),(char)((uint)uVar22 >> 8),puVar20,unaff_SS,
                  iVar14,iVar11);
  }
  if (*(int *)(unaff_BP + -10) < 0) {
LAB_1000_099f:
    if (((*(uint *)(unaff_BP + -2) & 8) != 0) && (0 < *(int *)(unaff_BP + -8))) goto LAB_1000_09ad;
  }
  else {
LAB_1000_09ad:
    FUN_1000_0696();
    if ((char)*puVar20 == '-') {
      uVar10 = uVar10 - 1;
    }
    if (extraout_DX - uVar10 != 0 && (int)uVar10 <= extraout_DX) {
      *(int *)(unaff_BP + -0xe) = extraout_DX - uVar10;
    }
  }
  if ((char)*puVar20 != '-') {
    if (*(char *)(unaff_BP + -0xb) == '\0') goto LAB_1000_09df;
    puVar20 = (uint *)((int)puVar20 + -1);
    *(char *)puVar20 = *(char *)(unaff_BP + -0xb);
  }
  if ((0 < *(int *)(unaff_BP + -0xe)) && (uVar10 = *(uint *)(unaff_BP + -10), (int)uVar10 < 0)) {
    *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + -1;
  }
LAB_1000_09df:
  FUN_1000_0696();
LAB_1000_09e2:
  pcVar17 = (char *)*(undefined2 *)(unaff_BP + -4);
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
      FUN_1000_06a3();
    }
  }
  if ((*(uint *)(unaff_BP + -2) & 0x40) != 0) {
    FUN_1000_06a3();
    FUN_1000_06a3();
  }
  iVar12 = *(int *)(unaff_BP + -0xe);
  if (0 < iVar12) {
    iVar11 = iVar11 - iVar12;
    iVar14 = iVar14 - iVar12;
    cVar9 = (char)*puVar20;
    if (((cVar9 == '-') || (cVar9 == ' ')) || (cVar9 == '+')) {
      puVar20 = (uint *)((int)puVar20 + 1);
      FUN_1000_06a3();
      iVar11 = iVar11 + -1;
      iVar14 = iVar14 + -1;
      iVar12 = extraout_DX_00;
    }
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      FUN_1000_06a3();
      iVar11 = extraout_DX_01;
    }
  }
  if (iVar11 != 0) {
    iVar14 = iVar14 - iVar11;
    do {
      puVar2 = puVar20;
      puVar20 = (uint *)((int)puVar20 + 1);
      *pcVar17 = (char)*puVar2;
      pcVar17 = pcVar17 + 1;
      pcVar1 = (char *)(unaff_BP + -0x14);
      cVar9 = *pcVar1;
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0' || SBORROW1(cVar9,'\x01') != *pcVar1 < '\0') {
        FUN_1000_06ac();
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (0 < iVar14) {
    do {
      FUN_1000_06a3();
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  goto LAB_1000_06ec;
}


/* FUN_1000_0b3e @ 1000:0b3e */

void __cdecl16far FUN_1000_0b3e(uint param_1)

{
  if (param_1 < DAT_1010_036e) {
    *(undefined2 *)(param_1 * 2 + 0x370) = 0;
    FUN_1000_1a20(param_1);
  }
  else {
    FUN_1000_0534(6);
  }
  return;
}


/* FUN_1000_0b6a @ 1000:0b6a */

undefined2 __cdecl16far FUN_1000_0b6a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_4;
  
  local_4 = 0xffff;
  if (((int *)param_1 != (int *)0x0 || param_1._2_2_ != 0) &&
     ((int *)((int *)param_1)[9] == (int *)param_1)) {
    if (((int *)param_1)[3] != 0) {
      if ((*param_1 < 0) && (iVar1 = FUN_1000_0c30((int *)param_1,param_1._2_2_), iVar1 != 0)) {
        return 0xffff;
      }
      if ((*(byte *)((int *)param_1 + 1) & 4) != 0) {
        FUN_1000_2303(((int *)param_1)[4],((int *)param_1)[5]);
      }
    }
    if (-1 < (char)((int *)param_1)[2]) {
      local_4 = FUN_1000_0b3e((int)(char)((int *)param_1)[2]);
    }
    ((int *)param_1)[1] = 0;
    ((int *)param_1)[3] = 0;
    *param_1 = 0;
    *(undefined1 *)((int *)param_1 + 2) = 0xff;
    if (((int *)param_1)[8] != 0) {
      uVar2 = FUN_1000_0368(((int *)param_1)[8],0,0,0,0);
      FUN_1000_0646(uVar2);
      ((int *)param_1)[8] = 0;
    }
  }
  return local_4;
}


/* FUN_1000_0c30 @ 1000:0c30 */

undefined2 __cdecl16far FUN_1000_0c30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1 == (int *)0x0 && param_1._2_2_ == 0) {
    FUN_1000_0d02();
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
      iVar3 = FUN_1000_1816((int)(char)((int *)param_1)[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_0d02 @ 1000:0d02 */

int __cdecl16far FUN_1000_0d02(void)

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
  local_8 = DAT_1010_036e;
  local_6 = &DAT_1010_01de;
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
      iVar3 = FUN_1000_1816((int)(char)piVar4[2],iVar1,iVar3,iVar2);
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


/* FUN_1000_0d86 @ 1000:0d86 */

uint FUN_1000_0d86(undefined2 *param_1,uint *param_2,char *param_3)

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
      uVar4 = uVar4 | DAT_1010_0398 & 0xc000;
      if ((DAT_1010_0398 & 0x8000) == 0) goto LAB_1000_0e34;
    }
    local_6 = local_6 | 0x40;
  }
LAB_1000_0e34:
  DAT_1010_0882 = 0x1000;
  DAT_1010_0880 = 0x1978;
  *param_2 = uVar4;
  *param_1 = local_4;
  return local_6;
}


/* FUN_1000_0e58 @ 1000:0e58 */

undefined4
FUN_1000_0e58(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = FUN_1000_0d86(&local_6,unaff_SS,&local_4,unaff_SS,param_2,param_3);
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  *(int *)(iVar3 + 2) = iVar2;
  if (iVar2 == 0) {
LAB_1000_0ea8:
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined2 *)(iVar3 + 2) = 0;
  }
  else {
    if (*(char *)(iVar3 + 4) < '\0') {
      cVar1 = FUN_1000_1d5b(param_4,param_5,local_4 | param_1,local_6);
      *(char *)(iVar3 + 4) = cVar1;
      if (cVar1 < '\0') goto LAB_1000_0ea8;
    }
    iVar2 = FUN_1000_0586((int)*(char *)(iVar3 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 2) = *(uint *)(iVar3 + 2) | 0x200;
    }
    iVar2 = FUN_1000_1662(iVar3,uVar4,0,0,(*(byte *)(iVar3 + 3) & 2) != 0,0x200);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      goto LAB_1000_0f22;
    }
    FUN_1000_0b6a(iVar3,uVar4);
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_1000_0f22:
  return CONCAT22(uVar4,iVar3);
}


/* FUN_1000_0f28 @ 1000:0f28 */

undefined4 __cdecl16near FUN_1000_0f28(void)

{
  uint uVar1;
  bool bVar2;
  uint local_6;
  undefined2 uStack_4;
  
  local_6 = 0x1de;
  uStack_4 = 0x1010;
  do {
    if (*(char *)(local_6 + 4) < '\0') break;
    uVar1 = local_6 + 0x14;
    bVar2 = local_6 < DAT_1010_036e * 0x14 + 0x1deU;
    local_6 = uVar1;
  } while (bVar2);
  if (-1 < *(char *)(local_6 + 4)) {
    uStack_4 = 0;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


/* FUN_1000_0f72 @ 1000:0f72 */

undefined2 __cdecl16far
FUN_1000_0f72(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1000_0f28();
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1000_0e58(0,param_3,param_4,param_1,param_2,lVar2);
  }
  return uVar1;
}


/* FUN_1000_1000 @ 1000:1000 */

int FUN_1000_1000(uint *param_1)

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


/* FUN_1000_1087 @ 1000:1087 */

undefined2 __cdecl16far FUN_1000_1087(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_1000_0c30((int *)param_1,param_1._2_2_);
  if (iVar1 == 0) {
    if ((param_4 == 1) && (0 < *param_1)) {
      uVar3 = FUN_1000_1000((int *)param_1,param_1._2_2_);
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
    iVar4 = FUN_1000_059e((int)(char)((int *)param_1)[2],param_2,param_3,param_4);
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


/* FUN_1000_1278 @ 1000:1278 */

void __cdecl16far FUN_1000_1278(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  FUN_1000_067c(&param_3,param_1,param_2,0x1f2,0x1010,0x145b);
  return;
}


/* FUN_1000_1298 @ 1000:1298 */

void __cdecl16far FUN_1000_1298(char param_1,int *param_2)

{
  *param_2 = *param_2 + -1;
  FUN_1000_12ba((int)param_1,(int *)param_2,param_2._2_2_);
  return;
}


/* FUN_1000_12ba @ 1000:12ba */

uint __cdecl16far FUN_1000_12ba(byte param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  DAT_1010_09fc = param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 < -1) {
    *param_2 = *param_2 + 1;
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = param_1;
    if (((*(byte *)(piVar3 + 1) & 8) == 0) || ((DAT_1010_09fc != 10 && (DAT_1010_09fc != 0xd))))
    goto LAB_1000_1438;
    iVar2 = FUN_1000_0c30(piVar3,uVar4);
  }
  else {
    if (((*(byte *)(piVar3 + 1) & 0x90) != 0) || ((*(byte *)(piVar3 + 1) & 2) == 0)) {
      piVar3[1] = piVar3[1] | 0x10;
      return 0xffff;
    }
    piVar3[1] = piVar3[1] | 0x100;
    if (piVar3[3] == 0) {
      if ((*(byte *)((char)piVar3[2] * 2 + 0x371) & 8) != 0) {
        FUN_1000_059e((int)(char)piVar3[2],0,0,2);
      }
      if (((((DAT_1010_09fc == 10) && ((*(byte *)(piVar3 + 1) & 0x40) == 0)) &&
           (iVar2 = FUN_1000_2024((int)(char)piVar3[2],0x73a,0x1010,1), iVar2 != 1)) ||
          (iVar2 = FUN_1000_2024((int)(char)piVar3[2],0x9fc,0x1010,1), iVar2 != 1)) &&
         ((*(byte *)((int)piVar3 + 3) & 2) == 0)) {
        piVar3[1] = piVar3[1] | 0x10;
        return 0xffff;
      }
      goto LAB_1000_1438;
    }
    if ((*param_2 != 0) && (iVar2 = FUN_1000_0c30(piVar3,uVar4), iVar2 != 0)) {
      return 0xffff;
    }
    *param_2 = -piVar3[3];
    iVar2 = piVar3[7];
    pbVar1 = (byte *)piVar3[6];
    piVar3[6] = piVar3[6] + 1;
    *pbVar1 = DAT_1010_09fc;
    if (((*(byte *)(piVar3 + 1) & 8) == 0) || ((DAT_1010_09fc != 10 && (DAT_1010_09fc != 0xd))))
    goto LAB_1000_1438;
    iVar2 = FUN_1000_0c30(piVar3,uVar4);
  }
  if (iVar2 != 0) {
    return 0xffff;
  }
LAB_1000_1438:
  return (uint)DAT_1010_09fc;
}


/* FUN_1000_145b @ 1000:145b */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1000_145b(int *param_1,uint param_2,byte *param_3)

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
            uVar5 = FUN_1000_1298(*param_3,piVar7,uVar8);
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
      uVar6 = FUN_1000_1816((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else if (piVar7[3] == 0) {
      if ((*(byte *)((char)piVar7[2] * 2 + 0x371) & 8) != 0) {
        FUN_1000_059e((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_2024((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
    }
    else {
      if (param_2 <= (uint)piVar7[3]) {
        if (SCARRY2(*param_1,param_2) == (int)(*param_1 + param_2) < 0) {
          if (*param_1 == 0) {
            *param_1 = -1 - piVar7[3];
          }
          else {
            iVar4 = FUN_1000_0c30(piVar7,uVar8);
            if (iVar4 != 0) {
              return 0;
            }
          }
        }
        FUN_1000_027e(piVar7[6],piVar7[7],(byte *)param_3,param_3._2_2_,param_2);
        *param_1 = *param_1 + param_2;
        piVar7[6] = piVar7[6] + param_2;
        return param_2;
      }
      if ((*param_1 != 0) && (iVar4 = FUN_1000_0c30(piVar7,uVar8), iVar4 != 0)) {
        return 0;
      }
      if ((*(byte *)((char)piVar7[2] * 2 + 0x371) & 8) != 0) {
        FUN_1000_059e((int)(char)piVar7[2],0,0,2);
      }
      uVar6 = FUN_1000_2024((int)(char)piVar7[2],(byte *)param_3,param_3._2_2_,param_2);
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
      iVar4 = FUN_1000_12ba((int)(char)*pbVar3,piVar7,uVar8);
      param_2 = param_2 - 1;
    } while (iVar4 != -1);
  }
  return 0;
}


/* FUN_1000_1662 @ 1000:1662 */

undefined2 __cdecl16far FUN_1000_1662(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if ((((int *)piVar2[9] == piVar2) && (param_4 < 3)) && (param_5 < 0x8000)) {
    if ((DAT_1010_073e == 0) && (piVar2 == (int *)0x1f2)) {
      DAT_1010_073e = 1;
    }
    else if ((DAT_1010_073c == 0) && (piVar2 == (int *)&DAT_1010_01de)) {
      DAT_1010_073c = 1;
    }
    if (*param_1 != 0) {
      FUN_1000_1087(piVar2,iVar3,0,0,1);
    }
    if ((*(byte *)(piVar2 + 1) & 4) != 0) {
      FUN_1000_2303(piVar2[4],piVar2[5]);
    }
    piVar2[1] = piVar2[1] & 0xfff3;
    piVar2[3] = 0;
    piVar2[5] = iVar3;
    piVar2[4] = (int)piVar2 + 5;
    piVar2[7] = iVar3;
    piVar2[6] = (int)piVar2 + 5;
    if ((param_4 != 2) && (param_5 != 0)) {
      DAT_1010_087e = 0x1000;
      DAT_1010_087c = 0x19bc;
      if (param_2 == 0 && param_3 == 0) {
        param_3 = iVar3;
        param_2 = FUN_1000_22a4(param_5);
        if (param_2 == 0 && param_3 == 0) goto LAB_1000_174d;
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
LAB_1000_174d:
    uVar1 = 0xffff;
  }
  return uVar1;
}


/* FUN_1000_1784 @ 1000:1784 */

int FUN_1000_1784(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_027e(*param_1,((int *)param_1)[1],param_3,param_4,param_2);
  *param_1 = *param_1 + param_2;
  *(undefined1 *)*param_1 = 0;
  return param_2;
}


/* FUN_1000_17c9 @ 1000:17c9 */

void __cdecl16far
FUN_1000_17c9(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  *param_1 = 0;
  FUN_1000_067c(&param_4,param_2,param_3,&param_1);
  return;
}


/* FUN_1000_1816 @ 1000:1816 */

int __cdecl16far FUN_1000_1816(uint param_1,char *param_2,undefined2 param_3,int param_4)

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
  
  if (param_1 < DAT_1010_036e) {
    if (param_4 + 1U < 2) {
      local_4 = 0;
    }
    else {
      if ((*(byte *)(param_1 * 2 + 0x371) & 8) != 0) {
        FUN_1000_059e(param_1,0,0,2);
      }
      if ((*(byte *)(param_1 * 2 + 0x371) & 0x40) == 0) {
        local_4 = FUN_1000_2024(param_1,param_2,param_3,param_4);
      }
      else {
        puVar1 = (uint *)(param_1 * 2 + 0x370);
        *puVar1 = *puVar1 & 0xfdff;
        local_10 = (char *)CONCAT22(param_3,param_2);
        local_a = param_4;
        do {
          _local_8 = (char *)CONCAT22(unaff_SS,local_92);
          do {
            pcVar3 = local_10;
            if (local_a == 0) {
              local_4 = (int)local_8 - (int)local_92;
              if ((local_4 == 0) || (iVar4 = FUN_1000_2024(param_1,local_92), iVar4 == local_4)) {
                return param_4;
              }
              if (iVar4 == -1) {
                return -1;
              }
              goto LAB_1000_1969;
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
          iVar4 = FUN_1000_2024(param_1,local_92);
        } while (iVar4 == local_4);
        if (iVar4 == -1) {
          local_4 = -1;
        }
        else {
          param_4 = param_4 - local_a;
LAB_1000_1969:
          local_4 = (param_4 + iVar4) - local_4;
        }
      }
    }
  }
  else {
    local_4 = FUN_1000_0534(6);
  }
  return local_4;
}


/* FUN_1000_19fc @ 1000:19fc */

undefined2 __cdecl16far FUN_1000_19fc(void)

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
    in_stack_0000000a = FUN_1000_0534(uVar2,iVar3);
  }
  return in_stack_0000000a;
}


/* FUN_1000_1a20 @ 1000:1a20 */

undefined2 __cdecl16far FUN_1000_1a20(int param_1)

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
    uVar2 = FUN_1000_0534(uVar2,iVar3);
  }
  else {
    *(undefined2 *)(param_1 * 2 + 0x370) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* FUN_1000_1a58 @ 1000:1a58 */

/* WARNING: Removing unreachable block (ram,0x10001abc) */

undefined2 __cdecl16far FUN_1000_1a58(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  if (param_1 < DAT_1010_036e) {
    bVar2 = false;
    if ((*(byte *)(param_1 * 2 + 0x371) & 2) != 0) {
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
  uVar6 = FUN_1000_0534(uVar6);
  return uVar6;
}


/* FUN_1000_1ad4 @ 1000:1ad4 */

undefined2 __cdecl16far FUN_1000_1ad4(void)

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
    uVar2 = FUN_1000_0534();
  }
  return uVar2;
}


/* FUN_1000_1b0d @ 1000:1b0d */

undefined2 __cdecl16far FUN_1000_1b0d(void)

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
    uVar2 = FUN_1000_0534();
  }
  return uVar2;
}


/* FUN_1000_1b40 @ 1000:1b40 */

void __cdecl16near FUN_1000_1b40(void)

{
  int local_8;
  int local_6;
  
  local_8 = 0x14;
  local_6 = 0x1de;
  while (local_8 != 0) {
    if ((*(uint *)(local_6 + 2) & 0x300) == 0x300) {
      FUN_1000_0c30(local_6,0x1010);
    }
    local_6 = local_6 + 0x14;
    local_8 = local_8 + -1;
  }
  return;
}


/* FUN_1000_1b84 @ 1000:1b84 */

undefined2 FUN_1000_1b84(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if ((*(byte *)((int)piVar4 + 3) & 2) != 0) {
    FUN_1000_1b40();
  }
  iVar3 = piVar4[3];
  iVar1 = piVar4[5];
  iVar2 = piVar4[4];
  piVar4[7] = iVar1;
  piVar4[6] = iVar2;
  iVar3 = FUN_1000_1f56((int)(char)piVar4[2],iVar2,iVar1,iVar3);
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


/* FUN_1000_1c1e @ 1000:1c1e */

uint __cdecl16far FUN_1000_1c1e(int *param_1)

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
          FUN_1000_1b40();
        }
        iVar3 = FUN_1000_1f56((int)(char)((int *)param_1)[2],0x9fe,0x1010,1);
        if (iVar3 == 0) {
          iVar3 = FUN_1000_1a58((int)(char)((int *)param_1)[2]);
          if (iVar3 == 1) {
            ((int *)param_1)[1] = ((int *)param_1)[1] & 0xfe7fU | 0x20;
            return 0xffff;
          }
          ((int *)param_1)[1] = ((int *)param_1)[1] | 0x10;
          return 0xffff;
        }
      } while ((DAT_1010_09fe == 0xd) && ((*(byte *)((int *)param_1 + 1) & 0x40) == 0));
      ((int *)param_1)[1] = ((int *)param_1)[1] & 0xffdf;
      bVar2 = DAT_1010_09fe;
      goto LAB_1000_1d0f;
    }
    iVar3 = FUN_1000_1b84((int *)param_1,param_1._2_2_);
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
LAB_1000_1d0f:
  return (uint)bVar2;
}


/* FUN_1000_1d26 @ 1000:1d26 */

void FUN_1000_1d26(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    FUN_1000_0534(uVar2);
  }
  return;
}


/* FUN_1000_1d45 @ 1000:1d45 */

void FUN_1000_1d45(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* FUN_1000_1d5b @ 1000:1d5b */

int __cdecl16far FUN_1000_1d5b(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_a;
  uint local_4;
  
  uVar1 = DAT_1010_0030;
  if ((param_3 & 0xc000) == 0) {
    param_3 = param_3 | DAT_1010_0398 & 0xc000;
  }
  local_4 = FUN_1000_19fc(param_1,param_2,0);
  if ((local_4 == 0xffff) && (DAT_1010_03a6 != 2)) {
    iVar3 = DAT_1010_03a6;
LAB_1000_1df7:
    iVar3 = FUN_1000_0534(iVar3);
    return iVar3;
  }
  DAT_1010_0030 = uVar1;
  if ((param_3 & 0x100) != 0) {
    param_4 = param_4 & DAT_1010_039a;
    if ((param_4 & 0x180) == 0) {
      FUN_1000_0534(1);
    }
    if (local_4 == 0xffff) {
      local_4 = (uint)((param_4 & 0x80) == 0);
      if ((param_3 & 0xf0) == 0) {
        local_a = FUN_1000_1d26(local_4,param_1,param_2);
        if (local_a < 0) {
          return local_a;
        }
        goto LAB_1000_1e9e;
      }
      iVar3 = FUN_1000_1d26(0,param_1,param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_1000_1a20(iVar3);
    }
    else if ((param_3 & 0x400) != 0) {
      iVar3 = 0x50;
      goto LAB_1000_1df7;
    }
  }
  local_a = FUN_1000_1ee8(param_1,param_2,param_3);
  if (-1 < local_a) {
    bVar2 = FUN_1000_20ac(local_a,0);
    if ((bVar2 & 0x80) == 0) {
      if ((param_3 & 0x200) != 0) {
        FUN_1000_1d45(local_a);
      }
    }
    else {
      uVar4 = param_3 | 0x2000;
      uVar5 = param_3 & 0x8000;
      param_3 = uVar4;
      if (uVar5 != 0) {
        FUN_1000_20ac(local_a,1,bVar2 | 0x20,0);
      }
    }
    if ((((local_4 & 1) != 0) && ((param_3 & 0x100) != 0)) && ((param_3 & 0xf0) != 0)) {
      FUN_1000_19fc(param_1,param_2,1,1);
    }
  }
LAB_1000_1e9e:
  if (-1 < local_a) {
    DAT_1010_0886 = 0x1000;
    DAT_1010_0884 = 0x4c0;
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
    *(uint *)(local_a * 2 + 0x370) = uVar4 | param_3 & 0xf8ff | uVar5;
  }
  return local_a;
}


/* FUN_1000_1ee8 @ 1000:1ee8 */

int __cdecl16far FUN_1000_1ee8(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SI;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = FUN_1000_0534(iVar2);
  }
  else {
    *(uint *)(iVar2 * 2 + 0x370) = param_3 & 0xb8ff | 0x8000;
  }
  return iVar2;
}


/* FUN_1000_1f56 @ 1000:1f56 */

int __cdecl16far FUN_1000_1f56(uint param_1,char *param_2,int param_3)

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
  if (param_1 < DAT_1010_036e) {
    if ((param_3 + 1U < 2) || ((*(byte *)(param_1 * 2 + 0x371) & 2) != 0)) {
      iVar5 = 0;
    }
    else {
      do {
        local_4 = FUN_1000_05ce(param_1,(char *)param_2,param_2._2_2_,param_3);
        if ((local_4 + 1U < 2) || ((*(byte *)(param_1 * 2 + 0x371) & 0x40) == 0)) {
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
              FUN_1000_059e(param_1,-iVar5,-(uint)(iVar5 != 0),1);
              puVar1 = (uint *)(param_1 * 2 + 0x370);
              *puVar1 = *puVar1 | 0x200;
              goto LAB_1000_201b;
            }
            if (cVar3 == '\r') break;
            *pcVar8 = cVar3;
            iVar5 = iVar5 + -1;
            pcVar4 = pcVar8 + 1;
            if (iVar5 == 0) goto LAB_1000_1ff1;
          }
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar8;
        } while (iVar5 != 0);
        uVar9 = param_2._2_2_;
        FUN_1000_0628(param_1,&local_5);
        *pcVar8 = local_5;
LAB_1000_1ff1:
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 == pcVar6);
LAB_1000_201b:
      iVar5 = (int)pcVar8 - (int)pcVar6;
    }
  }
  else {
    iVar5 = FUN_1000_0534(6);
  }
  return iVar5;
}


/* FUN_1000_2024 @ 1000:2024 */

undefined2 __cdecl16far
FUN_1000_2024(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if ((*(byte *)(param_1 * 2 + 0x370) & 1) == 0) {
    if ((DAT_1010_0744 != (code *)0x0 || DAT_1010_0746 != 0) &&
       (iVar3 = FUN_1000_0586(param_1), iVar3 != 0)) {
      (*DAT_1010_0744)();
      return param_4;
    }
    bVar4 = false;
    uVar6 = 0x1010;
    pcVar2 = (code *)swi(0x21);
    uVar5 = (*pcVar2)();
    if (!bVar4) {
      puVar1 = (uint *)(param_1 * 2 + 0x370);
      *puVar1 = *puVar1 | 0x1000;
      return uVar5;
    }
  }
  else {
    uVar5 = 5;
  }
  uVar5 = FUN_1000_0534(uVar5);
  return uVar5;
}


/* FUN_1000_20ac @ 1000:20ac */

undefined2 __cdecl16far FUN_1000_20ac(undefined2 param_1,int param_2)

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
  if (((!bVar3) || (DAT_1010_0032 == 0)) || (bVar3 = (bool)verr(), bVar3)) {
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    uVar2 = (undefined2)uVar4;
    if (param_2 == 0) {
      uVar2 = (int)((ulong)uVar4 >> 0x10);
    }
  }
  else {
    uVar2 = FUN_1000_0534(0x13);
  }
  return uVar2;
}


/* FUN_1000_2154 @ 1000:2154 */

char * FUN_1000_2154(char param_1,char param_2,uint param_3,char *param_4,uint param_5,uint param_6)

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
    if (param_6 == 0) goto LAB_1000_219e;
    do {
      uVar3 = (ulong)param_6;
      param_6 = param_6 / param_3;
      uVar3 = uVar3 % (ulong)param_3 << 0x10 | (ulong)param_5;
      param_5 = (uint)(uVar3 / param_3);
      *pbVar6 = (byte)(uVar3 % (ulong)param_3);
      pbVar6 = pbVar6 + 1;
    } while (param_6 != 0);
    while (param_5 != 0) {
LAB_1000_219e:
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


/* FUN_1000_21d4 @ 1000:21d4 */

void FUN_1000_21d4(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_2154(0x61,0,10,param_1,param_2,param_3,0);
  return;
}


/* FUN_1000_21f4 @ 1000:21f4 */

uint __cdecl16far FUN_1000_21f4(byte *param_1)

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
  } while ((*(byte *)(bVar5 + 0x749) & 1) != 0);
  bVar2 = false;
  if (bVar5 != 0x2b) {
    if (bVar5 != 0x2d) goto LAB_1000_2226;
    bVar2 = true;
  }
  do {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
LAB_1000_2226:
    if ((0x39 < bVar5) || (bVar5 < 0x30)) goto LAB_1000_225a;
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
LAB_1000_225a:
  if (bVar2) {
    uVar3 = -uVar3;
  }
  return uVar3;
}


/* FUN_1000_2283 @ 1000:2283 */

void __cdecl16near FUN_1000_2283(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = (char *)s_print_scanf___floating_point_for_1010_084a;
  pcVar5 = (char *)s_print_scanf___floating_point_for_1010_084a + 5;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = *pcVar1;
  }
  FUN_1000_2a54(3);
  return;
}


/* thunk_FUN_1000_2283 @ 1000:229f */

void __cdecl16near thunk_FUN_1000_2283(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000229f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1010_08ae)();
  return;
}


/* FUN_1000_22a4 @ 1000:22a4 */

void __cdecl16far FUN_1000_22a4(undefined2 param_1)

{
  FUN_1000_26c4(param_1,0,DAT_1010_003d);
  return;
}


/* FUN_1000_2303 @ 1000:2303 */

void __cdecl16far FUN_1000_2303(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_2785(param_1,param_2,DAT_1010_003d);
  return;
}


/* FUN_1000_2320 @ 1000:2320 */

undefined2 __cdecl16far FUN_1000_2320(void)

{
  return 0xa00;
}


/* FUN_1000_232a @ 1000:232a */

undefined4 __cdecl16near FUN_1000_232a(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  FUN_1000_2320();
  return CONCAT22(in_DX,in_AX);
}


/* FUN_1000_238f @ 1000:238f */

int __cdecl16far FUN_1000_238f(void)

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
  
  if (((DAT_1010_003d & 0xdfbf) == 0) &&
     (uVar4 = in_AX + 7 & 0xfffc, in_DX + (uint)(0xfff8 < in_AX) == 0)) {
    FUN_1000_232a();
    piVar13 = (int *)CONCAT22(unaff_ES,unaff_DI);
    if (unaff_ES != 0 || unaff_DI != (int *)0x0) {
      do {
        puVar9 = (undefined4 *)*(undefined4 **)piVar13;
        iVar10 = (int)((ulong)*(undefined4 **)piVar13 >> 0x10);
        uVar6 = uVar4;
        while (iVar10 != 0 || puVar9 != (undefined4 *)0x0) {
          bVar12 = *(uint *)(puVar9 + 3) < uVar6;
          if ((!bVar12) && (uVar6 = FUN_1000_2521(), bVar12)) {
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
        piVar7 = (int *)FUN_1000_265f();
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
  iVar10 = FUN_1000_265f();
  if (iVar10 != 0) {
    FUN_1000_2699();
  }
  return 0;
}


/* FUN_1000_2521 @ 1000:2521 */

void __cdecl16near FUN_1000_2521(void)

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


/* FUN_1000_259f @ 1000:259f */

void __cdecl16far FUN_1000_259f(void)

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
    FUN_1000_2699();
  }
  else {
    FUN_1000_232a();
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
      FUN_1000_2699();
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


/* FUN_1000_265f @ 1000:265f */

void __cdecl16far FUN_1000_265f(void)

{
  undefined2 in_AX;
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  
  uVar1 = 2;
  if (unaff_SS != 0x1010) {
    uVar1 = 0x2002;
  }
  iVar2 = GLOBALALLOC(unaff_CS,in_AX,in_DX);
  if (iVar2 != 0) {
    GLOBALLOCK(0x1018,iVar2,uVar1);
  }
  return;
}


/* FUN_1000_2699 @ 1000:2699 */

void __cdecl16far FUN_1000_2699(void)

{
  int iVar1;
  
  iVar1 = GLOBALHANDLE();
  if (iVar1 != 0) {
    GLOBALUNLOCK(0x1018,iVar1,iVar1);
    GLOBALFREE(0x1018);
  }
  return;
}


/* FUN_1000_26c4 @ 1000:26c4 */

undefined2 __cdecl16far FUN_1000_26c4(int param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DI;
  
  uVar1 = DAT_1010_003d;
  if (param_1 == 0 && param_2 == 0) {
    unaff_DI = 0;
  }
  else {
    DAT_1010_003d = param_3;
    FUN_1000_238f();
  }
  DAT_1010_003d = uVar1;
  return unaff_DI;
}


/* FUN_1000_2785 @ 1000:2785 */

void __cdecl16far FUN_1000_2785(int param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1010_003d;
  if (param_1 != 0 || param_2 != 0) {
    DAT_1010_003d = param_3;
    FUN_1000_259f();
  }
  DAT_1010_003d = uVar1;
  return;
}


/* FUN_1000_28e6 @ 1000:28e6 */

void __cdecl16far FUN_1000_28e6(void)

{
  return;
}


/* FUN_1000_28eb @ 1000:28eb */

void FUN_1000_28eb(undefined2 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (param_3 == 0) {
    if (unaff_SS != 0x1010) {
      unaff_CS = 0x1018;
      iVar2 = GETMODULEUSAGE();
      if ((1 < iVar2) || (DAT_1010_0888 != 0)) goto code_r0x1000293b;
    }
    DAT_1010_0888 = 1;
    while (DAT_1010_087a != 0) {
      DAT_1010_087a = DAT_1010_087a + -1;
      puVar1 = (undefined2 *)(DAT_1010_087a * 4 + 0xa06);
      (*(code *)*puVar1)(unaff_CS);
    }
    FUN_1000_0096();
    (*DAT_1010_087c)(unaff_CS);
  }
code_r0x1000293b:
  FUN_1000_00a9();
  FUN_1000_00a8();
  if (param_2 == 0) {
    if (param_3 == 0) {
      (*DAT_1010_0880)(unaff_CS);
      (*DAT_1010_0884)(unaff_CS);
    }
    FUN_1000_00aa(param_1);
  }
  return;
}


/* FUN_1000_297c @ 1000:297c */

void __cdecl16far FUN_1000_297c(undefined2 param_1)

{
  FUN_1000_28eb(param_1,0,1);
  return;
}


/* FUN_1000_2991 @ 1000:2991 */

void __cdecl16far FUN_1000_2991(void)

{
  FUN_1000_28eb(0,1,0);
  return;
}


/* FUN_1000_29c5 @ 1000:29c5 */

undefined2 __cdecl16far FUN_1000_29c5(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0;
  GETCURRENTTASK();
  Ordinal_225(0x1018,&local_4);
  if (local_4 == 0) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = 0x2000;
  }
  return uVar1;
}


/* FUN_1000_29fc @ 1000:29fc */

void __cdecl16far FUN_1000_29fc(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  int local_6;
  int local_4;
  
  local_6 = FUN_1000_0230(DAT_1010_088a,DAT_1010_088c,0x5c);
  if (local_6 == 0 && in_DX == 0) {
    local_4 = DAT_1010_088c;
    local_6 = DAT_1010_088a;
  }
  else {
    local_6 = local_6 + 1;
    local_4 = in_DX;
  }
  FUN_1000_29c5(local_6,local_4,param_1,param_2,0);
  Ordinal_1();
  return;
}


/* FUN_1000_2a54 @ 1000:2a54 */

void __cdecl16far FUN_1000_2a54(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_29fc(param_1,param_2);
  FUN_1000_297c(param_3);
  return;
}


/* FUN_1000_2ab2 @ 1000:2ab2 */

undefined2 __stdcall16far FUN_1000_2ab2(void)

{
  return 1;
}


/* FUN_1000_2abc @ 1000:2abc */

undefined2 __cdecl16far FUN_1000_2abc(void)

{
  return 0;
}


/* FUN_1008_0000 @ 1008:0000 */

void __cdecl16far FUN_1008_0000(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 uVar6;
  undefined1 local_44 [22];
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 auStack_28 [16];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  undefined1 *local_10;
  int local_a;
  
                    /* Segment:    2
                       Offset:     00003400
                       Length:     0a47
                       Min Alloc:  0a47
                       Flags:      0d00
                           Code
                           Fixed
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  DAT_1010_0070 = 0;
  DAT_1010_0968 = 0;
  iVar5 = FUN_1000_1ad4(0x72,0x1010,local_44);
  do {
    uVar6 = 0x1000;
    if (iVar5 != 0) {
LAB_1008_011d:
      if (0x13 < DAT_1010_0070) {
        DAT_1010_0968 = 1;
      }
      for (local_12 = 0; local_12 < DAT_1010_0070 + -1; local_12 = local_12 + 1) {
        for (iVar5 = 0; iVar5 < DAT_1010_0070 + -1; iVar5 = iVar5 + 1) {
          uVar1 = *(uint *)(iVar5 * 4 + 0x994);
          uVar2 = *(uint *)(iVar5 * 4 + 0x998);
          if ((uVar1 <= uVar2) &&
             ((uVar1 < uVar2 || (*(uint *)(iVar5 * 4 + 0x992) < *(uint *)(iVar5 * 4 + 0x996))))) {
            CSCISENDCONTROLMESSAGE(uVar6,0x940,0x1010,iVar5,4,param_1);
            CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,iVar5 + 1,4,param_1);
            CSCISENDCONTROLMESSAGE(0x1018,0x940,0x1010,iVar5 + 1,5,param_1);
            uVar6 = 0x1018;
            CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,iVar5,5,param_1);
            local_14 = *(undefined2 *)(iVar5 * 2 + 0x96a);
            *(undefined2 *)(iVar5 * 2 + 0x96a) = *(undefined2 *)(iVar5 * 2 + 0x96c);
            *(undefined2 *)(iVar5 * 2 + 0x96c) = local_14;
            local_16 = *(undefined2 *)(iVar5 * 4 + 0x994);
            local_18 = *(undefined2 *)(iVar5 * 4 + 0x992);
            uVar3 = *(undefined2 *)(iVar5 * 4 + 0x996);
            *(undefined2 *)(iVar5 * 4 + 0x994) = *(undefined2 *)(iVar5 * 4 + 0x998);
            *(undefined2 *)(iVar5 * 4 + 0x992) = uVar3;
            *(undefined2 *)(iVar5 * 4 + 0x998) = local_16;
            *(undefined2 *)(iVar5 * 4 + 0x996) = local_18;
          }
        }
      }
      return;
    }
    local_a = 0;
    if (0x13 < DAT_1010_0070) {
      DAT_1010_0968 = 1;
      goto LAB_1008_011d;
    }
    uVar6 = FUN_1000_0f72(auStack_28 + 2);
    do {
      iVar5 = FUN_1000_1c1e(uVar6,in_DX);
    } while (iVar5 != 0);
    while( true ) {
      cVar4 = FUN_1000_1c1e(uVar6,in_DX);
      *(char *)(local_a + 0x940) = cVar4;
      if (cVar4 == '\0') break;
      local_a = local_a + 1;
    }
    FUN_1000_0b6a(uVar6,in_DX);
    CSCISENDCONTROLMESSAGE(0x1000,0x940,0x1010,0,1,param_1);
    iVar5 = FUN_1000_0344(auStack_28 + 2);
    local_10 = auStack_28 + iVar5;
    uVar6 = FUN_1000_21f4(local_10);
    *(undefined2 *)(DAT_1010_0070 * 2 + 0x96a) = uVar6;
    iVar5 = DAT_1010_0070 * 4;
    *(undefined2 *)(iVar5 + 0x994) = local_2c;
    *(undefined2 *)(iVar5 + 0x992) = local_2e;
    DAT_1010_0070 = DAT_1010_0070 + 1;
    in_DX = local_2e;
    iVar5 = FUN_1000_1b0d(local_44);
  } while( true );
}


/* FUN_1008_0221 @ 1008:0221 */

void __cdecl16far FUN_1008_0221(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_16;
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1010;
  iVar1 = DAT_1010_08c2 / 2;
  iVar2 = iVar1 + -100;
  iVar3 = DAT_1010_08c4 / 2;
  local_6 = DAT_1010_08c8 + 5;
  uVar6 = 200;
  uVar5 = 0x78;
  iVar4 = iVar3 + -0x3c;
  local_8 = CSCIDRAWWINDOW();
  local_a = CSCICREATECONTROL(0x1018,0x7d,0x1010,10,0x3c,iVar3 + -0x37,iVar1 + 0x23,0x101,uVar5,
                              uVar6,iVar4,iVar2);
  local_c = CSCICREATECONTROL(0x1018,0x85,0x1010,10,0x3c,iVar3 + -0x3c + local_6 + 5,iVar1 + 0x23,
                              0x201);
  local_e = CSCICREATECONTROL(0x1018,0,0,0x50,0x78,iVar3 + -0x1e,iVar1 + -0x5a,2);
  local_10 = CSCICREATECONTROL(0x1018,0x8c,0x1010,0,0x78,iVar3 + -0x37,iVar1 + -0x5a,3);
  CSCISENDCONTROLMESSAGE(0x1018,0,0,0,2,local_e);
  FUN_1008_0000(local_e);
  DAT_1010_08cc = 0;
  DAT_1010_08ca = 0;
  do {
    uVar5 = 0x1018;
    CSCIWAITMESSAGE(0x1018,&local_16);
  } while (local_16 != 1);
  if (local_14 == local_a) {
    iVar4 = CSCISENDCONTROLMESSAGE(0x1018,0,0,0,3,local_e);
    uVar5 = 0x1000;
    FUN_1000_17c9(0x8d2,0x1010,0xa6,0x1010,*(undefined2 *)(iVar4 * 2 + 0x96a));
    DAT_1010_08cc = 0x1010;
    DAT_1010_08ca = 0x8d2;
  }
  else if (local_14 == local_c) {
    DAT_1010_08cc = 0;
    DAT_1010_08ca = 0;
  }
  CSCIDELETECONTROL(uVar5,local_10);
  CSCIDELETECONTROL(0x1018,local_e);
  CSCIDELETECONTROL(0x1018,local_a);
  CSCIDELETECONTROL(0x1018,local_c);
  CSCIERASEWINDOW(0x1018,local_8);
  return;
}


/* FUN_1008_038c @ 1008:038c */

void __cdecl16far FUN_1008_038c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_38;
  int local_36;
  int local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1010;
  local_6 = 0x1010;
  local_8 = 0xb1;
  local_a = 0x1010;
  local_c = 0xc9;
  iVar1 = DAT_1010_08c2 / 2;
  iVar2 = iVar1 + -100;
  iVar3 = DAT_1010_08c4 / 2;
  local_e = DAT_1010_08c8 + 5;
  local_10 = iVar3 + -0x37;
  uVar6 = 200;
  uVar5 = 0x78;
  iVar4 = iVar3 + -0x3c;
  local_12 = CSCIDRAWWINDOW();
  local_14 = CSCICREATECONTROL(0x1018,0xce,0x1010,10,0x3c,iVar3 + -0x3c + local_e + 5,iVar1 + 0x23,
                               0x201,uVar5,uVar6,iVar4,iVar2);
  local_16 = CSCICREATECONTROL(0x1018,0,0,0x50,0x78,iVar3 + -0x14,iVar1 + -0x5a,2);
  local_18 = 0;
  CSCISENDCONTROLMESSAGE(0x1018,0,0,0,2,local_16);
  FUN_1008_0000(local_16);
  if (DAT_1010_0968 == 0) {
    local_18 = CSCICREATECONTROL(0x1018,0,0,0,0x78,iVar3 + -0x1f,iVar1 + -0x5a,4);
  }
  else {
    local_a = 0x1010;
    local_c = 0xd5;
    local_6 = 0x1010;
    local_8 = 0xdd;
    local_10 = iVar3 + -0x3a;
  }
  local_1a = CSCICREATECONTROL(0x1018,local_c,local_a,10,0x3c,iVar3 + -0x37,iVar1 + 0x23,0x101);
  local_1c = CSCICREATECONTROL(0x1018,local_8,local_6,0,0x78,local_10,iVar1 + -0x5a,3);
  DAT_1010_08cc = 0;
  DAT_1010_08ca = 0;
  if (DAT_1010_0070 < 1) {
    DAT_1010_0904 = 0;
  }
  else {
    CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,0,4,local_16);
  }
  CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,0,2,local_18);
  while( true ) {
    uVar5 = 0x1018;
    CSCIWAITMESSAGE(0x1018,&local_22);
    if (local_22 == 1) break;
    if (local_22 == 3) {
      uVar5 = CSCISENDCONTROLMESSAGE(0x1018,0,0,0,3,local_16,4,local_16);
      CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,uVar5);
      CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,0,2,local_18);
    }
  }
  if (local_20 == local_1a) {
    local_24 = CSCISENDCONTROLMESSAGE(0x1018,0,0,0,3,local_16);
    CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,0,1,local_18);
    if (DAT_1010_0070 < 1) {
      uVar5 = 0x1000;
      FUN_1000_0318(0x8d2,0x1010,0x11c,0x1010);
    }
    else {
      uVar5 = 0x1018;
      CSCISENDCONTROLMESSAGE(0x1018,0x8d2,0x1010,local_24,4,local_16);
    }
    if (DAT_1010_0968 == 0) {
      uVar5 = 0x1000;
      iVar4 = FUN_1000_02e6(0x904,0x1010,0x8d2,0x1010);
      if (iVar4 == 0) {
        DAT_1010_08d2 = '\0';
      }
      else {
        local_26 = 0;
        for (local_28 = 0; local_28 < DAT_1010_0070; local_28 = local_28 + 1) {
          if (local_26 < *(int *)(local_28 * 2 + 0x96a)) {
            local_26 = *(int *)(local_28 * 2 + 0x96a);
          }
        }
        if (0x5a < local_26) {
          CSCISENDSYSTEMMESSAGE(0x1000,0,0,1,0,0x14a,0x1010,0x66);
        }
        uVar5 = 0x1000;
        FUN_1000_17c9(0x8d2,0x1010,0x167,0x1010,local_26 + 1);
      }
    }
    else {
      local_26 = CSCIDRAWWINDOW(uVar5,0x41,0xbe,iVar3 + -0x28,iVar1 + -0x5f);
      local_28 = CSCICREATECONTROL(0x1018,300,0x1010,0,0xa0,iVar3 + -0x23,iVar1 + -0x50,3);
      local_2a = CSCICREATECONTROL(0x1018,0x8d2,0x1010,0,0xa0,iVar3 + -0x1a,iVar1 + -0x46,3);
      local_2c = CSCICREATECONTROL(0x1018,0x135,0x1010,0,0xa0,iVar3 + -0xf,iVar1 + -0x50,3);
      local_2e = CSCICREATECONTROL(0x1018,0x8d2,0x1010,0,0xa0,iVar3 + -5,iVar1 + -0x50,4);
      local_30 = CSCICREATECONTROL(0x1018,0x13b,0x1010,10,0x3c,iVar3 + 10,iVar1 + -0x46,0x101);
      local_32 = CSCICREATECONTROL(0x1018,0x143,0x1010,10,0x3c,iVar3 + 10,iVar1,0x201);
      do {
        CSCIWAITMESSAGE(0x1018,&local_38);
      } while (local_38 != 1);
      CSCISENDCONTROLMESSAGE(0x1018,0x904,0x1010,0,1,local_2e);
      CSCIDELETECONTROL(0x1018,local_32);
      CSCIDELETECONTROL(0x1018,local_30);
      CSCIDELETECONTROL(0x1018,local_2e);
      CSCIDELETECONTROL(0x1018,local_2c);
      CSCIDELETECONTROL(0x1018,local_2a);
      CSCIDELETECONTROL(0x1018,local_28);
      uVar5 = 0x1018;
      CSCIERASEWINDOW(0x1018,local_26);
      DAT_1010_08d2 = '\0';
      if (local_36 == local_32) {
        DAT_1010_08cc = 0;
        DAT_1010_08ca = 0;
        goto LAB_1008_078e;
      }
    }
    if (DAT_1010_08d2 == '\0') {
      uVar5 = 0x1000;
      FUN_1000_17c9(0x8d2,0x1010,0x172,0x1010,*(undefined2 *)(local_24 * 2 + 0x96a));
    }
    DAT_1010_08cc = 0x1010;
    DAT_1010_08ca = 0x8d2;
    DAT_1010_08d0 = 0x1010;
    DAT_1010_08ce = 0x904;
  }
  else if (local_20 == local_14) {
    DAT_1010_08cc = 0;
    DAT_1010_08ca = 0;
  }
LAB_1008_078e:
  CSCIDELETECONTROL(uVar5,local_18);
  CSCIDELETECONTROL(0x1018,local_1c);
  CSCIDELETECONTROL(0x1018,local_16);
  CSCIDELETECONTROL(0x1018,local_1a);
  CSCIDELETECONTROL(0x1018,local_14);
  CSCIERASEWINDOW(0x1018,local_12);
  return;
}


/* FUN_1008_07c7 @ 1008:07c7 */

bool __cdecl16far
FUN_1008_07c7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0x50;
  uVar6 = 0x50;
  uVar5 = 0xa0;
  uVar4 = 0x28;
  uVar1 = CSCIDRAWWINDOW();
  uVar4 = CSCICREATECONTROL(0x1018,param_1,param_2,0,0x96,0x55,0x5a,3,uVar4,uVar5,uVar6,uVar7);
  uVar5 = 1;
  if (param_5 == 0 && param_6 == 0) {
    uVar5 = 0x301;
  }
  iVar2 = CSCICREATECONTROL(0x1018,param_3,param_4,10,0x3c,0x69,0x5a,uVar5);
  iVar3 = 0;
  if (param_5 != 0 || param_6 != 0) {
    iVar3 = CSCICREATECONTROL(0x1018,param_5,param_6,10,0x3c,0x69,0xa5,0x201);
  }
  do {
    CSCIWAITMESSAGE(0x1018,0x9e2,0x1010);
  } while (DAT_1010_09e2 != 1);
  if (iVar3 != 0) {
    CSCIDELETECONTROL(0x1018,iVar3);
  }
  CSCIDELETECONTROL(0x1018,iVar2);
  CSCIDELETECONTROL(0x1018,uVar4);
  CSCIERASEWINDOW(0x1018,uVar1);
  return DAT_1010_09e4 == iVar2;
}


/* FUN_1008_0895 @ 1008:0895 */

void __cdecl16far FUN_1008_0895(void)

{
  int unaff_BP;
  
  FUN_1008_07c7(0x17d,0x1010,0x19c,0x1010,0x1a1,0x1010,0x1010,unaff_BP + 1);
  return;
}


/* SCIDRIVERINITIALIZE @ 1008:08b8 */

bool __stdcall16far SCIDRIVERINITIALIZE(undefined2 param_1,undefined2 param_2,int param_3)

{
  int unaff_BP;
  
  if (param_3 == 2) {
    DAT_1010_09ea = param_2;
    DAT_1010_09e8 = param_1;
    CSCIGETSCREENDIMENSIONS();
  }
  else {
    FUN_1000_1278(0x1a6,0x1010,0x1010,unaff_BP + 1);
  }
  return param_3 == 2;
}


/* SCIDRIVERSHUTDOWN @ 1008:08f9 */

undefined2 __cdecl16far SCIDRIVERSHUTDOWN(void)

{
  return 0x1010;
}


/* SCIPROCESSMESSAGE @ 1008:0907 */

undefined2 __stdcall16far
SCIPROCESSMESSAGE(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_5 == 0x6f) {
    if ((param_4 == 0) && (param_3 == 0x10)) {
      FUN_1008_07c7(0x1bb,0x1010,0x1cb,0x1010,0,0);
      return 1;
    }
  }
  else if (param_5 == 100) {
    if ((param_3 == 0 && param_4 == 0) &&
       (FUN_1008_038c(), DAT_1010_08ca == 0 && DAT_1010_08cc == 0)) {
      return 0xffff;
    }
    CSCISENDSYSTEMMESSAGE();
  }
  else if (param_5 == 0x65) {
    if ((param_3 == 0 && param_4 == 0) &&
       (FUN_1008_0221(), DAT_1010_08ca == 0 && DAT_1010_08cc == 0)) {
      return 0xffff;
    }
    CSCISENDSYSTEMMESSAGE();
  }
  else if (param_5 == 0x6e) {
    uVar1 = FUN_1008_0895();
    return uVar1;
  }
  return 0;
}


/* SCICOMPILESOURCE @ 1008:09ec */

undefined2 __cdecl16far SCICOMPILESOURCE(void)

{
  int unaff_BP;
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  iVar1 = unaff_BP + 1;
  uVar9 = 0x1010;
  DAT_1010_09ec = 0;
  uVar8 = 0x78;
  uVar7 = 0x1010;
  uVar6 = 0x9ec;
  uVar5 = 0;
  uVar4 = 2;
  uVar3 = 0;
  uVar2 = 0;
  CSCISENDSYSTEMMESSAGE();
  DAT_1010_09ec =
       CSCISENDSYSTEMMESSAGE
                 (0x1018,0,0,0x1d4,0x1010,0,0,0x79,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                  iVar1);
  return 0;
}


/* FUN_1008_0a2d @ 1008:0a2d */

undefined2 __stdcall16far FUN_1008_0a2d(void)

{
  return 1;
}


/* LOCALINIT @ 1018:0000 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALALLOC @ 1018:0004 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALREALLOC @ 1018:0008 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALFREE @ 1018:000c */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALLOCK @ 1018:0010 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALUNLOCK @ 1018:0014 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALSIZE @ 1018:0018 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GLOBALHANDLE @ 1018:001c */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETCURRENTTASK @ 1018:0020 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETMODULEUSAGE @ 1018:0024 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETMODULEFILENAME @ 1018:0028 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* FREELIBRARY @ 1018:002c */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* GETWINFLAGS @ 1018:0030 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_1 @ 1018:0034 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* Ordinal_225 @ 1018:0038 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_225(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCICREATECONTROL @ 1018:003c */

/* WARNING: Control flow encountered bad instruction data */

void CSCICREATECONTROL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCIDELETECONTROL @ 1018:0040 */

/* WARNING: Control flow encountered bad instruction data */

void CSCIDELETECONTROL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCIDRAWWINDOW @ 1018:0044 */

/* WARNING: Control flow encountered bad instruction data */

void CSCIDRAWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCIERASEWINDOW @ 1018:0048 */

/* WARNING: Control flow encountered bad instruction data */

void CSCIERASEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCIGETSCREENDIMENSIONS @ 1018:004c */

/* WARNING: Control flow encountered bad instruction data */

void CSCIGETSCREENDIMENSIONS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCISENDCONTROLMESSAGE @ 1018:0050 */

/* WARNING: Control flow encountered bad instruction data */

void CSCISENDCONTROLMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCISENDSYSTEMMESSAGE @ 1018:0054 */

/* WARNING: Control flow encountered bad instruction data */

void CSCISENDSYSTEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* CSCIWAITMESSAGE @ 1018:0058 */

/* WARNING: Control flow encountered bad instruction data */

void CSCIWAITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


