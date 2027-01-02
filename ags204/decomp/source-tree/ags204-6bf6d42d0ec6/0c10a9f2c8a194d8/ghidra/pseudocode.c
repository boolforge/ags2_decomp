/* FUN_00401000 @ 00401000 */

void __cdecl FUN_00401000(undefined1 param_1)

{
  DAT_004271cc._0_1_ = param_1;
  return;
}


/* FUN_00401010 @ 00401010 */

void __cdecl FUN_00401010(int param_1)

{
  if (param_1 == 0) {
    DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;
    return;
  }
  DAT_004271c8 = param_1;
  return;
}


/* FUN_00401030 @ 00401030 */

void __cdecl
FUN_00401030(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

{
  *(undefined1 *)(param_5 + param_1 * 4) = param_2;
  *(undefined1 *)(param_5 + 1 + param_1 * 4) = param_3;
  *(undefined1 *)(param_5 + 2 + param_1 * 4) = param_4;
  return;
}


/* FUN_00401050 @ 00401050 */

void __cdecl FUN_00401050(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar2 = param_1 & 0xff;
  uVar3 = param_2 & 0xff;
  uVar1 = *(undefined4 *)(param_4 + uVar2 * 4);
  if (uVar3 <= uVar2) {
    *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;
    return;
  }
  puVar4 = (undefined4 *)(param_4 + uVar2 * 4);
  iVar5 = uVar3 - uVar2;
  do {
    *puVar4 = puVar4[1];
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;
  return;
}


/* FUN_00401090 @ 00401090 */

undefined4 * __cdecl FUN_00401090(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_3 - param_1) + 1;
  iVar2 = (param_4 - param_2) + 1;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  DAT_004271c4 = (undefined4 *)Ordinal_507(iVar1,iVar2);
  if (DAT_004271c4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ordinal_469(DAT_004271c8,DAT_004271c4,param_1,param_2,0,0,*DAT_004271c4,DAT_004271c4[1]);
  return DAT_004271c4;
}


/* FUN_00401100 @ 00401100 */

uint __cdecl FUN_00401100(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004100c0((char *)&param_1,2,1,param_1);
  return CONCAT22((short)(uVar1 >> 0x10),param_1._0_2_);
}


/* FUN_00401120 @ 00401120 */

undefined4 __cdecl FUN_00401120(char *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char local_14 [20];
  
  piVar1 = param_3;
  pFVar2 = (FILE *)FUN_0040ebc0((LPCSTR)param_2,&DAT_0041b270);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  uVar3 = FUN_00401100((int *)pFVar2);
  FUN_004100c0(local_14,0xd,1,(int *)pFVar2);
  iVar5 = 0x100;
  do {
    FUN_004100c0(param_1,3,1,(int *)pFVar2);
    param_1 = param_1 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (4 < (short)uVar3) {
    return 0xffffffff;
  }
  if ((short)uVar3 == 4) {
    uVar3 = FUN_00401100((int *)pFVar2);
    param_1 = (char *)(int)(short)uVar3;
  }
  else {
    FUN_00401100((int *)pFVar2);
    param_1 = (char *)0xc8;
  }
  if (param_4 <= param_5) {
    piVar7 = param_3 + param_4;
    for (iVar5 = (param_5 - param_4) + 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
  }
  param_3 = (int *)0x0;
  if (-1 < (int)param_1) {
    param_2 = piVar1;
    do {
      uVar3 = FUN_00401100((int *)pFVar2);
      if ((short)uVar3 == 0) {
        *param_2 = 0;
        if ((pFVar2->_flag & 0x10) != 0) break;
      }
      else {
        if (((pFVar2->_flag & 0x10) != 0) || (param_5 < (int)param_3)) break;
        uVar3 = FUN_00401100((int *)pFVar2);
        uVar6 = (uint)(short)uVar3;
        uVar3 = FUN_00401100((int *)pFVar2);
        iVar5 = (int)(short)uVar3;
        if ((int)param_3 < param_4) {
          FUN_004101a8((int *)pFVar2,iVar5 * uVar6,1);
        }
        else {
          iVar4 = Ordinal_507(uVar6,iVar5);
          *param_2 = iVar4;
          if (iVar4 == 0) {
            FUN_0041006a(pFVar2);
            return 0xffffffff;
          }
          if (0 < iVar5) {
            iVar4 = 0x40;
            do {
              FUN_004100c0(*(char **)(*param_2 + iVar4),uVar6,1,(int *)pFVar2);
              iVar4 = iVar4 + 4;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
      }
      param_3 = (int *)((int)param_3 + 1);
      param_2 = param_2 + 1;
    } while ((int)param_3 <= (int)param_1);
  }
  FUN_0041006a(pFVar2);
  return 0;
}


/* FUN_004012e0 @ 004012e0 */

char * __cdecl FUN_004012e0(LPCSTR param_1)

{
  byte bVar1;
  FILE *pFVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  byte local_10 [15];
  undefined1 local_1;
  
  pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);
  if (pFVar2 == (FILE *)0x0) {
    return (char *)0x0;
  }
  local_1 = 0;
  FUN_004100c0((char *)local_10,0xf,1,(int *)pFVar2);
  pbVar3 = local_10;
  pbVar6 = PTR_s_WGT_Font_File_0041b054;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040134f:
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401354;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040134f;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00401354:
  if (iVar4 == 0) {
    uVar5 = FUN_004190ae((int)pFVar2);
    FUN_00419036(uVar5);
    uVar5 = DAT_0043a918;
    DAT_00425070 = _malloc(DAT_0043a918 + 0x28);
    FUN_0041006a(pFVar2);
    pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);
    FUN_004100c0(DAT_00425070,uVar5,1,(int *)pFVar2);
    FUN_0041006a(pFVar2);
    return DAT_00425070;
  }
  FUN_0041006a(pFVar2);
  return (char *)0x0;
}


/* FUN_004013d0 @ 004013d0 */

void __cdecl FUN_004013d0(undefined4 param_1)

{
  DAT_0043a248 = param_1;
  return;
}


/* FUN_004013e0 @ 004013e0 */

int __cdecl FUN_004013e0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  
  iVar1 = param_3;
  if (0x7f < param_4) {
    return 0;
  }
  param_3 = 0;
  iVar5 = (int)*(short *)(iVar1 + *(short *)(iVar1 + 0xf) + param_4 * 2);
  iVar2 = (int)*(short *)(iVar5 + iVar1);
  psVar6 = (short *)(iVar5 + iVar1);
  iVar1 = iVar2 + -1;
  if (0 < psVar6[1]) {
    param_4 = 0;
    do {
      uVar4 = 0;
      if (0 < iVar2) {
        do {
          uVar3 = uVar4 & 0x80000007;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
          }
          if (DAT_0043a248 == 1 ||
              ((byte)(0x80 >> ((byte)uVar3 & 0x1f)) &
              *(byte *)(((int)(uVar4 + ((int)uVar4 >> 0x1f & 7U)) >> 3) + param_4 + 4 + (int)psVar6)
              ) == 0) {
            if (DAT_0043a248 != 0) {
              iVar2 = *(int *)(DAT_004271c8 + 0x1c);
              uVar3 = DAT_0043a24c;
              goto LAB_004014c7;
            }
          }
          else {
            iVar2 = *(int *)(DAT_004271c8 + 0x1c);
            uVar3 = DAT_004271cc & 0xff;
LAB_004014c7:
            (**(code **)(iVar2 + 0x24))(DAT_004271c8,uVar4 + param_1,param_2,uVar3);
          }
          iVar2 = (int)*psVar6;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < iVar2);
      }
      param_4 = param_4 + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (param_3 < psVar6[1]);
  }
  return (int)*psVar6;
}


/* FUN_00401510 @ 00401510 */

int __cdecl FUN_00401510(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar2 = -1;
  iVar5 = 0;
  uVar4 = 0;
  pcVar6 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  do {
    iVar5 = iVar5 + *(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 +
                                         param_2) + param_2);
    uVar3 = 0xffffffff;
    uVar4 = uVar4 + 1;
    pcVar6 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 <= uVar4) {
      return iVar5;
    }
  } while( true );
}


/* FUN_00401570 @ 00401570 */

int __cdecl FUN_00401570(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar2 = -1;
  iVar5 = 0;
  uVar4 = 0;
  pcVar6 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  do {
    iVar2 = (int)*(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 + param_2
                                      ) + param_2 + 2);
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
    uVar3 = 0xffffffff;
    uVar4 = uVar4 + 1;
    pcVar6 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 <= uVar4) {
      return iVar5;
    }
  } while( true );
}


/* FUN_004015d0 @ 004015d0 */

void __cdecl FUN_004015d0(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_2 <= *(int *)(DAT_004271c8 + 0x18)) {
    iVar2 = -1;
    uVar4 = 0;
    pcVar5 = param_4;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      do {
        iVar2 = FUN_004013e0(param_1,param_2,param_3,(int)param_4[uVar4]);
        param_1 = param_1 + iVar2;
        uVar3 = 0xffffffff;
        uVar4 = uVar4 + 1;
        pcVar5 = param_4;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      } while (uVar4 < ~uVar3 - 1);
    }
  }
  return;
}


/* FUN_00401630 @ 00401630 */

void __cdecl FUN_00401630(int param_1,int param_2,int param_3,byte *param_4,undefined4 param_5)

{
  char local_7d0 [2000];
  
  FUN_004103b2(local_7d0,param_4,&param_5);
  FUN_004015d0(param_1,param_2,param_3,local_7d0);
  return;
}


/* FUN_00401680 @ 00401680 */

void __cdecl FUN_00401680(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  if (param_4 == 0) {
    Ordinal_469(param_3,DAT_004271c8,0,0,param_1,param_2,*param_3,param_3[1]);
    return;
  }
  if (*(int *)param_3[7] == 8) {
    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x40))();
    return;
  }
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x3c))(DAT_004271c8,param_3,param_1,param_2);
  return;
}


/* FUN_004016f0 @ 004016f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004016f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_00428720 = 0xfe;
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
            (DAT_004271c8,param_1,param_2,param_3,param_4,0xfe);
  iVar3 = param_3 + 1;
  iVar1 = param_2 + -1;
  iVar4 = param_1 + -1;
  _DAT_00428720 = CONCAT31(DAT_00428720_1,0xfd);
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x2c))(DAT_004271c8,iVar4,iVar1,iVar3,0xfd);
  iVar2 = param_4 + 1;
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))
            (DAT_004271c8,iVar4,iVar1,iVar4,iVar2,_DAT_00428720 & 0xff);
  _DAT_00428720 = CONCAT31(DAT_00428720_1,0xff);
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x2c))(DAT_004271c8,iVar4,iVar2,iVar3,0xff);
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))
            (DAT_004271c8,iVar3,iVar1,iVar3,iVar2,_DAT_00428720 & 0xff);
  return;
}


/* FUN_004017a0 @ 004017a0 */

void __cdecl FUN_004017a0(byte *param_1,undefined4 param_2)

{
  CHAR local_258 [600];
  
  FUN_004103b2(local_258,param_1,&param_2);
  MessageBoxA((HWND)0x0,local_258,s_Adventure_Game_Studio_0041b278,0x40);
  return;
}


/* FUN_004017e0 @ 004017e0 */

uint __cdecl FUN_004017e0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  if (0 < param_2) {
    while( true ) {
      uVar2 = FUN_004105e1(param_3);
      cVar1 = (char)uVar2;
      if ((*(byte *)(param_3 + 3) & 0x20) != 0) break;
      if (cVar1 == -0x80) {
        cVar1 = '\0';
LAB_00401811:
        iVar3 = (int)cVar1;
        if (cVar1 != -1) {
          do {
            if (iVar4 == param_2) {
              return 0xffffffff;
            }
            uVar2 = FUN_004105e1(param_3);
            *(char *)(iVar4 + param_1) = (char)uVar2;
            iVar4 = iVar4 + 1;
            bVar5 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar5);
        }
      }
      else {
        if (-1 < cVar1) goto LAB_00401811;
        uVar2 = FUN_004105e1(param_3);
        iVar3 = -(int)cVar1;
        if (-(int)cVar1 != -1) {
          do {
            if (iVar4 == param_2) {
              return 0xffffffff;
            }
            *(char *)(iVar4 + param_1) = (char)uVar2;
            iVar4 = iVar4 + 1;
            bVar5 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar5);
        }
      }
      if (param_2 <= iVar4) {
        return param_3[3] & 0x20;
      }
    }
  }
  return param_3[3] & 0x20;
}


/* FUN_00401890 @ 00401890 */

void __cdecl FUN_00401890(char *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    FUN_00410403((int)cVar2,param_2);
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  FUN_00410403(0,param_2);
  return;
}


/* FUN_004018d0 @ 004018d0 */

void __cdecl FUN_004018d0(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_004105e1(param_2);
  *param_1 = (char)uVar2;
  bVar1 = *(byte *)(param_2 + 3);
  while (((bVar1 & 0x10) == 0 && (*param_1 != '\0'))) {
    param_1 = param_1 + 1;
    uVar2 = FUN_004105e1(param_2);
    *param_1 = (char)uVar2;
    bVar1 = *(byte *)(param_2 + 3);
  }
  return;
}


/* FUN_00401910 @ 00401910 */

void FUN_00401910(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*(code *)param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


/* FUN_00401940 @ 00401940 */

void __fastcall FUN_00401940(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Ordinal_507(0x140,200);
  param_1[1] = uVar1;
  uVar1 = Ordinal_507(0x140,200);
  param_1[2] = uVar1;
  uVar1 = Ordinal_507(0x140,200);
  param_1[3] = uVar1;
  uVar1 = Ordinal_507(0x140,200);
  *param_1 = uVar1;
  iVar2 = Ordinal_507(0x140,200);
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    FUN_00406160(s_roomstruct__allocall__out_of_mem_0041b290);
  }
  return;
}


/* FUN_004019b0 @ 004019b0 */

void __fastcall FUN_004019b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_1 + 0x8d0)) {
    puVar1 = (undefined4 *)(param_1 + 0x94c);
    do {
      if ((LPVOID)*puVar1 != (LPVOID)0x0) {
        FUN_00410427((LPVOID)*puVar1);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < *(short *)(param_1 + 0x8d0));
  }
  return;
}


/* FUN_004019f0 @ 004019f0 */

int __cdecl FUN_004019f0(LPCSTR param_1,uint *param_2,char *param_3,int param_4)

{
  uint *puVar1;
  FILE *pFVar2;
  int iVar3;
  FILE *pFVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = param_2;
  DAT_004271b0 = param_2;
  pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);
  FUN_004101a8((int *)pFVar2,param_4,0);
  FUN_004100c0(param_3,4,0x100,(int *)pFVar2);
  FUN_004100c0((char *)&DAT_0043abbc,4,1,(int *)pFVar2);
  FUN_004100c0((char *)&param_2,4,1,(int *)pFVar2);
  iVar3 = FUN_00410456((char *)pFVar2);
  param_2 = (uint *)((int)param_2 + iVar3);
  pFVar4 = (FILE *)FUN_004105ce(PTR_s__aclzw_tmp_0041b064,&DAT_0041b274);
  DAT_0043abb8 = 0;
  DAT_0043abc0 = 0;
  FUN_0040ed40((int *)pFVar2,(int *)pFVar4);
  puVar1 = param_2;
  FUN_0041006a(pFVar4);
  FUN_0041006a(pFVar2);
  pFVar2 = (FILE *)FUN_004105ce(PTR_s__aclzw_tmp_0041b064,&DAT_0041b270);
  uVar5 = __getw(pFVar2);
  uVar6 = __getw(pFVar2);
  if (uVar6 != puVar7[1] || uVar5 != *puVar7) {
    Ordinal_541(puVar7);
    puVar7 = (uint *)Ordinal_507(uVar5,uVar6);
    DAT_004271b0 = puVar7;
  }
  *puVar7 = uVar5;
  puVar7[1] = uVar6;
  FUN_004100c0((char *)puVar7[0x10],uVar5,uVar6,(int *)pFVar2);
  FUN_0041006a(pFVar2);
  FUN_004190e0(PTR_s__aclzw_tmp_0041b064);
  return (int)puVar1;
}


/* FUN_00401b20 @ 00401b20 */

void __cdecl FUN_00401b20(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_004101a8(param_1,param_4,0);
  piVar3 = param_2;
  Ordinal_541(*param_2);
  FUN_004100c0((char *)&param_1,2,1,piVar1);
  FUN_004100c0((char *)&param_4,2,1,piVar1);
  iVar2 = Ordinal_507((int)(short)param_1,(int)(short)param_4);
  *piVar3 = iVar2;
  iVar4 = 0;
  if (0 < (short)param_4) {
    piVar3 = (int *)(iVar2 + 0x40);
    do {
      FUN_004017e0(*piVar3,(int)(short)param_1,piVar1);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < (short)param_4);
  }
  FUN_004101a8(piVar1,0x300,1);
  FUN_00410456((char *)piVar1);
  return;
}


/* FUN_00401bc0 @ 00401bc0 */

void __cdecl FUN_00401bc0(char *param_1,int *param_2)

{
  FUN_004100c0(param_1,2,5,param_2);
  FUN_004100c0(param_1 + 0xe,2,0x78,param_2);
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  return;
}


/* FUN_00401c00 @ 00401c00 */

void __cdecl
FUN_00401c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined2 param_6)

{
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x80) * 4) = param_2;
  *(undefined4 *)(param_1 + 0x20 + *(int *)(param_1 + 0x80) * 4) = param_3;
  *(undefined4 *)(param_1 + 0x40 + *(int *)(param_1 + 0x80) * 4) = param_4;
  *(undefined4 *)(param_1 + 0x60 + *(int *)(param_1 + 0x80) * 4) = param_5;
  *(undefined2 *)(param_1 + 0x84 + *(int *)(param_1 + 0x80) * 2) = param_6;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  return;
}


/* FUN_00401c60 @ 00401c60 */

void __cdecl FUN_00401c60(int *param_1,LPCSTR param_2,int *param_3,short param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 local_13c;
  byte *local_138;
  int local_134;
  undefined4 local_130;
  char local_12c [300];
  
  iVar7 = 0;
  DAT_0043a250 = 0;
  *(undefined2 *)(param_1 + 0xdc6) = 0x140;
  *(undefined2 *)((int)param_1 + 0x371a) = 200;
  *(undefined2 *)(param_1 + 0xdc7) = 1;
  param_1[0x502] = 0;
  param_1[0x896] = 0;
  piVar9 = param_1 + 0xdbc;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = -1;
    piVar9 = piVar9 + 1;
  }
  piVar9 = param_1 + 0x897;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  puVar11 = (undefined4 *)((int)param_1 + 0x371e);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = 0;
  do {
    FUN_004105fb((undefined1 *)((int)param_1 + iVar7 * 0x1e + 0x22ac),(byte *)s_HOTSPOT__d_0041b2c0,
                 iVar7);
    if (iVar7 == 0) {
      uVar5 = 0xffffffff;
      pcVar3 = s_NO_HOTSPOT_0041b2b4;
      do {
        pcVar10 = pcVar3;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      piVar9 = (int *)(pcVar10 + -uVar5);
      piVar12 = param_1 + 0x8ab;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar12 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar12 = piVar12 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar12 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar12 = (int *)((int)piVar12 + 1);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x14);
  piVar9 = param_1 + 0x941;
  for (iVar4 = 0x2e4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = param_1 + 0xc25;
  for (iVar4 = 0x172; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = param_1 + 0xd97;
  for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  FUN_004100c0((char *)(param_1 + 0x105),2,1,param_3);
  FUN_004100c0((char *)((int)param_1 + 0x416),2,(int)(short)param_1[0x105],param_3);
  local_13c._0_2_ = 0;
  if (param_4 < 9) {
    if (param_4 < 7) {
      FUN_00401bc0((char *)(param_1 + 0x10d),param_3);
      *(undefined2 *)(param_1 + 0x110) = 1;
      *(undefined2 *)((int)param_1 + 0x43e) = 1;
      FUN_00401bc0((char *)(param_1 + 0x14e),param_3);
      FUN_00401bc0((char *)(param_1 + 399),param_3);
      FUN_00401bc0((char *)(param_1 + 0x1d0),param_3);
      FUN_004100c0((char *)(param_1 + 0x211),1,5,param_3);
      FUN_004100c0((char *)((int)param_1 + 0x84b),1,0x78,param_3);
      local_13c._0_2_ = -2;
    }
    else {
      FUN_004100c0((char *)(param_1 + 0x10d),2,0x7f,param_3);
      FUN_004100c0((char *)(param_1 + 0x14e),2,0x7f,param_3);
      FUN_004100c0((char *)(param_1 + 399),2,0x7f,param_3);
      FUN_004100c0((char *)(param_1 + 0x1d0),2,0x7f,param_3);
      FUN_004100c0((char *)(param_1 + 0x211),1,0x7f,param_3);
    }
  }
  else {
    FUN_004100c0((char *)(param_1 + 0x896),4,1,param_3);
    FUN_004100c0((char *)(param_1 + 0x941),0x94,0x14,param_3);
    FUN_004100c0((char *)(param_1 + 0xc25),0x94,10,param_3);
    FUN_004100c0((char *)(param_1 + 0xd97),0x94,1,param_3);
    FUN_004100c0((char *)(param_1 + 0x897),4,0x14,param_3);
    FUN_004100c0((char *)(param_1 + 0x8ab),0x1e,0x14,param_3);
    FUN_004100c0((char *)(param_1 + 0x502),4,1,param_3);
    FUN_004100c0((char *)(param_1 + 0x503),0xf4,param_1[0x502],param_3);
  }
  if (param_4 < 9) {
    iVar4 = 0;
    psVar8 = (short *)((int)param_1 + 0x442);
    do {
      if (*psVar8 == 10) {
        psVar8[0x82] = (short)iVar4 + 7 + (short)local_13c;
      }
      sVar2 = *psVar8;
      if (sVar2 == 9) {
        DAT_0043a250 = DAT_0043a250 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c00((int)(param_1 + (iVar4 % 0xf) * 0x25 + 0x966),iVar4 / 0xf,(int)sVar2,
                     (int)psVar8[0x82],(int)psVar8[0x104],
                     (short)*(char *)(iVar4 + 0x84b + (int)param_1));
      }
      iVar4 = iVar4 + 1;
      psVar8 = psVar8 + 1;
    } while (iVar4 < 0x3c);
    iVar4 = 0;
    psVar8 = (short *)((int)param_1 + 0x4ba);
    do {
      if (*psVar8 == 10) {
        psVar8[0x82] = (short)iVar4 + 0x43 + (short)local_13c;
      }
      sVar2 = *psVar8;
      if (sVar2 == 9) {
        DAT_0043a250 = DAT_0043a250 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c00((int)(param_1 + (iVar4 % 10) * 0x25 + 0xc25),iVar4 / 10,(int)sVar2,
                     (int)psVar8[0x82],(int)psVar8[0x104],
                     (short)*(char *)(iVar4 + 0x887 + (int)param_1));
      }
      iVar4 = iVar4 + 1;
      psVar8 = psVar8 + 1;
    } while (iVar4 < 0x28);
    iVar4 = 0;
    piVar9 = param_1 + 0x10d;
    do {
      if ((short)*piVar9 == 10) {
        *(short *)(piVar9 + 0x41) = (short)iVar4;
      }
      sVar2 = (short)*piVar9;
      if (sVar2 == 9) {
        DAT_0043a250 = DAT_0043a250 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c00((int)(param_1 + 0xd97),iVar4,(int)sVar2,(int)(short)piVar9[0x41],
                     (int)(short)piVar9[0x82],(short)*(char *)(iVar4 + 0x844 + (int)param_1));
      }
      iVar4 = iVar4 + 1;
      piVar9 = (int *)((int)piVar9 + 2);
    } while (iVar4 < 7);
    piVar9 = param_1 + 0x1d0;
    iVar4 = 0x6b;
    do {
      if ((short)*piVar9 != 0) {
        DAT_0043a250 = DAT_0043a250 + 1;
      }
      piVar9 = (int *)((int)piVar9 + 2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_004100c0((char *)((int)param_1 + 0x8ca),2,1,param_3);
  FUN_004100c0((char *)(param_1 + 0x233),2,1,param_3);
  FUN_004100c0((char *)((int)param_1 + 0x8c6),2,1,param_3);
  FUN_004100c0((char *)(param_1 + 0x232),2,1,param_3);
  pcVar3 = (char *)((int)param_1 + 0x8d2);
  for (iVar4 = 0x19; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  psVar8 = (short *)((int)param_1 + 0x8ce);
  FUN_004100c0((char *)psVar8,2,1,param_3);
  FUN_004100c0((char *)((int)param_1 + 0x8d2),10,(int)*psVar8,param_3);
  if (8 < param_4) {
    FUN_004100c0((char *)(param_1 + 0xdbc),4,(int)*psVar8,param_3);
    FUN_004100c0((char *)(param_1 + 0xdc6),2,1,param_3);
    FUN_004100c0((char *)((int)param_1 + 0x371a),2,1,param_3);
  }
  if (10 < param_4) {
    FUN_004100c0((char *)(param_1 + 0xdc7),2,1,param_3);
  }
  if (9 < param_4) {
    FUN_004100c0((char *)((int)param_1 + 0x371e),2,0xf,param_3);
  }
  local_130 = (char *)((int)param_1 + 0x936);
  FUN_004100c0(local_130,0xb,1,param_3);
  FUN_004100c0((char *)((int)param_1 + 0x941),10,1,param_3);
  piVar9 = param_1 + 0x234;
  FUN_004100c0((char *)piVar9,2,1,param_3);
  if (param_4 < 3) {
    piVar12 = param_1 + 0x27b;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
  }
  else {
    FUN_004100c0((char *)(param_1 + 0x27b),2,(int)(short)*piVar9,param_3);
  }
  local_134 = 0;
  if (0 < (short)*piVar9) {
    local_138 = (byte *)((int)param_1 + 0x9ed);
    local_13c = param_1 + 0x253;
    do {
      FUN_004018d0(local_12c,param_3);
      uVar5 = 0xffffffff;
      pcVar3 = local_12c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar3 = _malloc(~uVar5 + 1);
      uVar5 = 0xffffffff;
      *local_13c = (int)pcVar3;
      pcVar10 = local_12c;
      do {
        pcVar13 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar13 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar13;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar13 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar3 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar3 = pcVar3 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar3 = local_12c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (local_12c[~uVar5 - 2] == -0x38) {
        uVar5 = 0xffffffff;
        pcVar3 = local_12c;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((~uVar5 - 2) + *local_13c) = 0;
        *local_138 = *local_138 | 1;
      }
      local_134 = local_134 + 1;
      local_13c = local_13c + 1;
      local_138 = local_138 + 2;
    } while (local_134 < (short)param_1[0x234]);
  }
  if (param_4 < 6) {
    *(undefined2 *)(param_1 + 0x4f9) = 0;
    piVar9 = param_1 + 0x297;
    for (iVar4 = 0x262; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
  }
  else {
    FUN_004100c0((char *)(param_1 + 0x4f9),2,1,param_3);
    sVar2 = (short)param_1[0x4f9];
    if (0 < sVar2) {
      FUN_004100c0((char *)(param_1 + 0x297),0xf4,(int)sVar2,param_3);
    }
  }
  if (3 < param_4) {
    FUN_0040fd50(param_3);
    FUN_0040fdb0(param_3,(size_t)param_1);
  }
  Ordinal_488(param_1[4]);
  pcVar3 = (char *)((int)param_1 + 0x13e6);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  if (7 < param_4) {
    FUN_004100c0((char *)((int)param_1 + 0x13e6),2,0x10,param_3);
  }
  piVar9 = param_1 + 5;
  if (param_4 < 5) {
    iVar4 = FUN_00410456((char *)param_3);
    iVar4 = FUN_00401b20(param_3,param_1,piVar9,iVar4);
  }
  else {
    iVar4 = FUN_00410456((char *)param_3);
    iVar4 = FUN_004019f0(param_2,(uint *)*param_1,(char *)piVar9,iVar4);
    *param_1 = DAT_004271b0;
  }
  if (param_4 < 0xb && 0x140 < *(int *)*param_1) {
    *(undefined2 *)(param_1 + 0xdc7) = 2;
  }
  if (7 < param_4) {
    iVar4 = FUN_00401b20(param_3,param_1 + 4,piVar9,iVar4);
  }
  iVar4 = FUN_00401b20(param_3,param_1 + 1,piVar9,iVar4);
  iVar4 = FUN_00401b20(param_3,param_1 + 2,piVar9,iVar4);
  FUN_00401b20(param_3,param_1 + 3,piVar9,iVar4);
  if (param_4 < 9) {
    do {
      *local_130 = *local_130 + '<';
      local_130 = local_130 + 1;
    } while ((int)(local_130 + (-0x936 - (int)param_1)) < 0xb);
    return;
  }
  iVar4 = 0;
  do {
    local_130[iVar4] = local_130[iVar4] + PTR_s_Avis_Durgan_0041b068[iVar4];
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  return;
}


/* FUN_004024c0 @ 004024c0 */

void __cdecl FUN_004024c0(int *param_1,int *param_2,uint param_3)

{
  short sVar1;
  FILE *pFVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 uStack00000000;
  int iStack_8;
  int iStack_4;
  
  FUN_004019b0((int)param_2);
  if ((LPVOID)param_2[0xe1a] != (LPVOID)0x0) {
    FUN_00410427((LPVOID)param_2[0xe1a]);
    param_2[0xe1a] = 0;
  }
  if ((LPVOID)param_2[0xe1b] != (LPVOID)0x0) {
    FUN_00410427((LPVOID)param_2[0xe1b]);
    param_2[0xe1b] = 0;
  }
  piVar7 = param_2 + 0xdcf;
  for (iVar5 = 0x4b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  pFVar2 = (FILE *)FUN_0040ebc0((LPCSTR)param_1,&DAT_0041b270);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00406160(s_Load_room__File_not_found_0041b3d0);
  }
  FUN_004100c0((char *)&iStack_8,2,1,(int *)pFVar2);
  sVar1 = (short)iStack_8;
  *(short *)(param_2 + 0x28f) = sVar1;
  iVar5 = iStack_8;
  if (0xb < sVar1 || sVar1 < 2) {
    FUN_00406160(s_Load_Room__Bad_packed_file__Eith_0041b360);
    iVar5 = iStack_4;
  }
  sVar1 = (short)iVar5;
  if (sVar1 < 6) {
    if (4 < sVar1) {
      FUN_004101a8((int *)pFVar2,5,1);
      sVar1 = (short)iStack_8;
    }
    FUN_00401c60(param_2,(LPCSTR)param_1,(int *)pFVar2,sVar1);
  }
  else {
    while( true ) {
      uVar3 = FUN_004105e1((undefined4 *)pFVar2);
      if (uVar3 == 0xff) break;
      FUN_004100c0((char *)&iStack_4,4,1,(int *)pFVar2);
      iVar5 = FUN_00410456((char *)pFVar2);
      iStack_4 = iStack_4 + iVar5;
      if (uVar3 == 1) {
        FUN_00401c60(param_2,(LPCSTR)param_1,(int *)pFVar2,(short)iStack_8);
      }
      else if (uVar3 == 2) {
        FUN_004100c0((char *)&param_3,4,1,(int *)pFVar2);
        pcVar4 = _malloc(param_3 + 5);
        param_2[0xe1a] = (int)pcVar4;
        FUN_004100c0(pcVar4,param_3,1,(int *)pFVar2);
        iVar5 = 0;
        *(undefined1 *)(param_3 + param_2[0xe1a]) = 0;
        if (0 < (int)param_3) {
          do {
            pcVar4 = (char *)(iVar5 + param_2[0xe1a]);
            iVar6 = iVar5 % 0xb;
            iVar5 = iVar5 + 1;
            *pcVar4 = *pcVar4 + PTR_s_Avis_Durgan_0041b068[iVar6];
          } while (iVar5 < (int)param_3);
          param_1 = param_2;
        }
      }
      else if (uVar3 == 4) {
        FUN_004100c0(&uStack00000000,4,1,(int *)pFVar2);
        pcVar4 = _malloc(_uStack00000000 + 5);
        param_2[0xe1b] = (int)pcVar4;
        FUN_004100c0(pcVar4,_uStack00000000,1,(int *)pFVar2);
      }
      else {
        if (uVar3 == 3) {
          pcVar4 = s_Load_room__old_room_format__Plea_0041b328;
        }
        else {
          if (uVar3 == 5) {
            uVar3 = FUN_004105e1((undefined4 *)pFVar2);
            if (uVar3 != (int)*(short *)((int)param_2 + 0x8ce)) {
              FUN_00406160(s_Load_room__inconsistent_blocks_f_0041b2f8);
            }
            FUN_004100c0((char *)(param_2 + 0xdcf),0x1e,(int)*(short *)((int)param_2 + 0x8ce),
                         (int *)pFVar2);
            goto LAB_00402726;
          }
          pcVar4 = s_Load_room__Unknown_block_type_en_0041b2cc;
        }
        FUN_00406160(pcVar4);
      }
LAB_00402726:
      FUN_004101a8((int *)pFVar2,iStack_4,0);
    }
  }
  FUN_0041006a(pFVar2);
  return;
}


/* FUN_00402740 @ 00402740 */

void FUN_00402740(void)

{
  return;
}


/* FUN_00402750 @ 00402750 */

undefined4 FUN_00402750(void)

{
  return 0;
}


/* FUN_00402760 @ 00402760 */

undefined4 FUN_00402760(void)

{
  return 0xffffffff;
}


/* FUN_00402770 @ 00402770 */

uint FUN_00402770(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Ordinal_921();
  uVar2 = uVar1 & 0xff;
  if (uVar2 == 0) {
    uVar2 = (uVar1 >> 8 & 0xff) + 300;
  }
  return uVar2;
}


/* FUN_00402790 @ 00402790 */

void FUN_00402790(int param_1)

{
  FUN_0041064d((byte *)s_INI_Lib__E1_02d____s_0041b3ec,param_1 + 0x32);
                    /* WARNING: Subroutine does not return */
  FUN_0040fee7(10);
}


/* FUN_00402800 @ 00402800 */

bool FUN_00402800(void)

{
  return DAT_00420e20 < DAT_0043a224;
}


/* FUN_00402820 @ 00402820 */

void __cdecl FUN_00402820(undefined4 *param_1)

{
  DAT_0043a224 = DAT_0043a224 + 1;
  FUN_004105e1(param_1);
  return;
}


/* FUN_00402840 @ 00402840 */

char * __cdecl FUN_00402840(undefined4 param_1,uint *param_2,char *param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  FILE *pFVar4;
  uint uVar5;
  DWORD DVar6;
  uint *_Str2;
  int iVar7;
  undefined3 extraout_var;
  char *pcVar8;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  uint *puVar9;
  int iVar10;
  
  DAT_0043a224 = 0;
  pFVar4 = (FILE *)FUN_004105ce(s_C__TC_CHRISJ_INI_0041b06c,&DAT_0041b270);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00402790(3);
  }
  FUN_004101a8((int *)pFVar4,param_5,0);
  uVar5 = FUN_004190ae((int)pFVar4);
  DVar6 = FUN_00419036(uVar5);
  DAT_00420e20 = DVar6 - param_5;
  FUN_004191fc(param_2);
  _Str2 = _malloc(0xb4);
  if (_Str2 == (uint *)0x0) {
    FUN_00402790(7);
  }
  bVar3 = true;
LAB_004028bc:
  do {
    iVar7 = FUN_00402820((undefined4 *)pFVar4);
    if ((iVar7 != 0x5b) || (!bVar3)) {
      bVar3 = iVar7 == 0xd || iVar7 == 10;
      bVar1 = FUN_00402800();
      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_004028bc;
      if (iVar7 != 0x5b) {
        if (param_4 == 1) {
          FUN_00402790(0);
        }
        FUN_0041006a(pFVar4);
        return (char *)0x0;
      }
    }
    iVar7 = 0;
    cVar2 = FUN_00402820((undefined4 *)pFVar4);
    *(char *)_Str2 = cVar2;
    while (cVar2 != ']') {
      if (*(char *)(iVar7 + (int)_Str2) == '\r') {
        FUN_00402790(1);
      }
      iVar7 = iVar7 + 1;
      cVar2 = FUN_00402820((undefined4 *)pFVar4);
      *(char *)(iVar7 + (int)_Str2) = cVar2;
    }
    *(undefined1 *)(iVar7 + (int)_Str2) = 0;
    FUN_004191fc(_Str2);
    iVar7 = __strcmpi((char *)param_2,(char *)_Str2);
  } while (iVar7 != 0);
  puVar9 = _Str2;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  pcVar8 = _malloc(0xa0);
  FUN_00402820((undefined4 *)pFVar4);
  FUN_00402820((undefined4 *)pFVar4);
  if (pcVar8 == (char *)0x0) {
    FUN_00402790(7);
  }
  iVar7 = FUN_00402820((undefined4 *)pFVar4);
  do {
    if (iVar7 == 0x5b) {
      FUN_00410427(_Str2);
      FUN_00410427(pcVar8);
      FUN_0041006a(pFVar4);
      return (char *)0x0;
    }
    iVar10 = 1;
    if (iVar7 == 0xd) {
LAB_00402aa7:
      FUN_00402820((undefined4 *)pFVar4);
    }
    else {
      if (iVar7 != 0x3b) {
        bVar3 = FUN_00402800();
        if (CONCAT31(extraout_var_01,bVar3) != 0) {
          FUN_00410427(pcVar8);
          FUN_0041006a(pFVar4);
          return (char *)0x0;
        }
        *(char *)_Str2 = (char)iVar7;
        cVar2 = FUN_00402820((undefined4 *)pFVar4);
        *(char *)((int)_Str2 + 1) = cVar2;
        while (cVar2 != '=') {
          if (*(char *)(iVar10 + (int)_Str2) == '\r') {
            FUN_00402790(2);
          }
          bVar3 = FUN_00402800();
          if (CONCAT31(extraout_var_02,bVar3) != 0) {
            FUN_00410427(pcVar8);
            FUN_0041006a(pFVar4);
            return (char *)0x0;
          }
          iVar10 = iVar10 + 1;
          cVar2 = FUN_00402820((undefined4 *)pFVar4);
          *(char *)(iVar10 + (int)_Str2) = cVar2;
        }
        *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        while ((iVar10 = iVar10 + -1, 0 < iVar10 && (*(char *)(iVar10 + (int)_Str2) == ' '))) {
          *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        }
        iVar7 = __strcmpi((char *)_Str2,param_3);
        if (iVar7 == 0) {
          iVar7 = FUN_00402820((undefined4 *)pFVar4);
          if (iVar7 != 0x20) {
            FUN_004101a8((int *)pFVar4,-1,1);
            DAT_0043a224 = DAT_0043a224 + -1;
          }
          iVar7 = 0;
          cVar2 = FUN_00402820((undefined4 *)pFVar4);
          *pcVar8 = cVar2;
          while (cVar2 != '\r') {
            iVar7 = iVar7 + 1;
            bVar3 = FUN_00402800();
            if (CONCAT31(extraout_var_04,bVar3) != 0) {
              FUN_00402790(3);
            }
            cVar2 = FUN_00402820((undefined4 *)pFVar4);
            pcVar8[iVar7] = cVar2;
          }
          pcVar8[iVar7] = '\0';
          FUN_0041006a(pFVar4);
          return pcVar8;
        }
        iVar7 = FUN_00402820((undefined4 *)pFVar4);
        while (iVar7 != 0xd) {
          bVar3 = FUN_00402800();
          if (CONCAT31(extraout_var_03,bVar3) != 0) {
            FUN_00402790(2);
          }
          iVar7 = FUN_00402820((undefined4 *)pFVar4);
        }
        goto LAB_00402aa7;
      }
      iVar7 = FUN_00402820((undefined4 *)pFVar4);
      while ((iVar7 != 10 && (bVar3 = FUN_00402800(), CONCAT31(extraout_var_00,bVar3) == 0))) {
        iVar7 = FUN_00402820((undefined4 *)pFVar4);
      }
    }
    iVar7 = FUN_00402820((undefined4 *)pFVar4);
  } while( true );
}


/* FUN_00402b90 @ 00402b90 */

undefined4 __cdecl FUN_00402b90(undefined4 param_1,uint *param_2,char *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  void *this;
  int unaff_ESI;
  
  pbVar1 = (byte *)FUN_00402840(param_1,param_2,param_3,0,unaff_ESI);
  if (pbVar1 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar2 = FUN_00410709(this,pbVar1);
  FUN_00410427(pbVar1);
  return uVar2;
}


/* FUN_00402bd0 @ 00402bd0 */

void __cdecl FUN_00402bd0(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  for (iVar4 = ~uVar2 - 2; -1 < iVar4; iVar4 = iVar4 + -1) {
    if (param_1[iVar4] == '\\') {
      uVar2 = 0xffffffff;
      pcVar5 = param_2;
      goto code_r0x00402bfe;
    }
  }
  goto LAB_00402c15;
  while( true ) {
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x00402bfe:
    if (uVar2 == 0) break;
  }
  pcVar5 = param_1 + iVar4 + 1;
  for (uVar3 = ~uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = ~uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *param_2;
    param_2 = param_2 + 1;
    pcVar5 = pcVar5 + 1;
  }
LAB_00402c15:
  if (iVar4 < 1) {
    FUN_00402790(4);
  }
  return;
}


/* FUN_00402f10 @ 00402f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402f10(int param_1)

{
  _DAT_0041b118 = (int)(1000 / (longlong)param_1);
  DAT_0041b108 = param_1;
  Ordinal_740(&LAB_00402f00,_DAT_0041b118 * 0x4a9);
  return;
}


/* FUN_00402f50 @ 00402f50 */

void FUN_00402f50(void)

{
  DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401680(0,0,DAT_0041ecd8,0);
  return;
}


/* FUN_00402f80 @ 00402f80 */

void FUN_00402f80(void)

{
  FUN_00401680(0,0,DAT_0041ecd8,0);
  FUN_00401010((int)DAT_0041ecd8);
  return;
}


/* FUN_00402fb0 @ 00402fb0 */

void FUN_00402fb0(void)

{
  FUN_00402f50();
  FUN_0040ef10(1);
  DAT_0041eccc = DAT_00420e28;
  FUN_004042e0(6);
  return;
}


/* FUN_00402fe0 @ 00402fe0 */

void FUN_00402fe0(void)

{
  FUN_004042e0(DAT_0041eccc);
  FUN_0040ef10(2);
  FUN_00402f80();
  return;
}


/* FUN_00403000 @ 00403000 */

void FUN_00403000(void)

{
  int iVar1;
  
  if (DAT_0043a2dc != 0) {
    DAT_0043a2d8 = DAT_0043a2d8 + 1;
    return;
  }
  FUN_00402fb0();
  iVar1 = FUN_0040dd10();
  FUN_00402fe0();
  if (-1 < iVar1) {
    iVar1 = FUN_0040a670(iVar1);
    if (iVar1 < 0) {
      FUN_00407350((byte *)s_Unable_to_load_game__error_code___0041b4e4,iVar1);
    }
  }
  return;
}


/* FUN_00403080 @ 00403080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403080(int param_1,undefined4 param_2)

{
  *(undefined4 *)Ordinal_101_exref = 0;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  DAT_0043a244 = Ordinal_405(param_1,param_2);
  if (DAT_0043a244 < 0) {
    return 0xfffffffe;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x3e0) == 0) {
    DAT_0043a2d4 = 0;
    DAT_0043a2d0 = 0xffffffff;
    DAT_0041b10c = 0xffffffff;
    DAT_0043a2d8 = 0;
    DAT_0041ec8c._0_1_ = 0;
    _DAT_0041ecd0 = DAT_0043ac20 / DAT_0041b0d0;
    DAT_0041ecd4 = DAT_0043ac24 / DAT_0041b0d4;
    DAT_0043a2dc = DAT_0043a2dc + 1;
    return 0;
  }
  return 0xfffffffd;
}


/* FUN_00403130 @ 00403130 */

void FUN_00403130(void)

{
  int iVar1;
  
  if (*(int *)Ordinal_101_exref != 0) {
    FUN_00406160((char *)Ordinal_102_exref);
  }
  if (DAT_0043a2d4 != 0) {
    FUN_0040b260();
    DAT_0043a2d4 = 0;
  }
  if (-1 < (int)DAT_0043a2d0) {
    FUN_00403dd0(DAT_0043a2d0,DAT_0042871c);
    DAT_0043a2d0 = 0xffffffff;
  }
  if ((char)DAT_0041ec8c != '\0') {
    FUN_004031e0(DAT_0043a274,&DAT_0041ec8c);
  }
  iVar1 = DAT_0041b10c;
  DAT_0043a2dc = DAT_0043a2dc + -1;
  if (-1 < DAT_0041b10c) {
    DAT_0041b10c = -1;
    FUN_00409fa0(iVar1);
  }
  if (DAT_0043a2d8 == 0) {
    return;
  }
  DAT_0043a2d8 = DAT_0043a2d8 + -1;
  FUN_00403000();
  return;
}


/* FUN_004031e0 @ 004031e0 */

int __cdecl FUN_004031e0(int param_1,undefined4 param_2)

{
  int iVar1;
  char local_c8 [200];
  
  iVar1 = FUN_00403080(param_1,param_2);
  if (iVar1 != 0 && param_1 == DAT_0043a278) {
    FUN_004105fb(local_c8,(byte *)s_prepare_script__error_occured____0041b50c,iVar1);
    FUN_00406160(local_c8);
  }
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_0043a244);
    FUN_00403130();
  }
  return iVar1;
}


/* FUN_00403260 @ 00403260 */

int __cdecl FUN_00403260(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00403080(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_0043a244,param_3);
    FUN_00403130();
  }
  return iVar1;
}


/* FUN_004032a0 @ 004032a0 */

int __cdecl FUN_004032a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00403080(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_0043a244,param_3,param_4);
    FUN_00403130();
  }
  return iVar1;
}


/* FUN_004032e0 @ 004032e0 */

void __cdecl FUN_004032e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_4;
  
  iVar4 = 0;
  if (0 < DAT_0043a2ac) {
    piVar3 = &DAT_0041ece8;
    local_4 = &DAT_0041ecec;
    iVar2 = DAT_0043a2ac;
    do {
      if ((*local_4 == param_1) || (param_1 == -1)) {
        if (*piVar3 != 0) {
          Ordinal_541(*piVar3);
          iVar2 = DAT_0043a2ac;
        }
        *piVar3 = 0;
        if (*local_4 == 2) {
          DAT_0043a294 = DAT_0043a294 + -1;
        }
        if (*local_4 == 1) {
          DAT_0043a298 = DAT_0043a298 + -1;
        }
        DAT_0043a2ac = iVar2 + -1;
        if (iVar4 < DAT_0043a2ac) {
          iVar2 = DAT_0043a2ac - iVar4;
          piVar6 = piVar3;
          do {
            iVar2 = iVar2 + -1;
            piVar5 = piVar6 + 5;
            piVar7 = piVar6;
            for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
              *piVar7 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar7 = piVar7 + 1;
            }
            piVar6 = piVar6 + 5;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + -1;
        local_4 = local_4 + -5;
        piVar3 = piVar3 + -5;
        iVar2 = DAT_0043a2ac;
      }
      iVar4 = iVar4 + 1;
      local_4 = local_4 + 5;
      piVar3 = piVar3 + 5;
    } while (iVar4 < iVar2);
  }
  return;
}


/* FUN_00403390 @ 00403390 */

int __cdecl FUN_00403390(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_0043a2ac;
  if (4 < DAT_0043a2ac) {
    FUN_00406160(s_too_many_screen_overlays_created_0041b534);
    iVar1 = DAT_0043a2ac;
  }
  if (param_3 == 2) {
    DAT_0043a294 = DAT_0043a294 + 1;
  }
  else if (param_3 == 1) {
    DAT_0043a298 = DAT_0043a298 + 1;
  }
  (&DAT_0041ece8)[iVar1 * 5] = param_4;
  (&DAT_0041ecf0)[iVar1 * 5] = param_1;
  (&DAT_0041ecf4)[iVar1 * 5] = param_2;
  (&DAT_0041ecec)[iVar1 * 5] = param_3;
  *(undefined4 *)(&DAT_0041ecf8 + iVar1 * 0x14) = 0;
  DAT_0043a2ac = iVar1 + 1;
  return iVar1;
}


/* FUN_00403410 @ 00403410 */

void __cdecl
FUN_00403410(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_400 [256];
  
  iVar2 = 0;
  puVar3 = param_1;
  puVar4 = local_400;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  do {
    Ordinal_591(param_1,param_2,local_400,iVar2,param_4,param_5);
    Ordinal_1002(local_400,param_4,param_5,0xffffffff);
    if ((DAT_0043a2f4 != 0) && (iVar1 = FUN_00402760(), iVar1 < 0)) {
      FUN_00402740();
      DAT_0043a2f4 = 0;
    }
    Ordinal_1002(local_400,param_4,param_5,0xffffffff);
    iVar2 = iVar2 + param_3;
  } while (iVar2 < 0x40);
  Ordinal_1002(param_2,param_4,param_5,0xffffffff);
  return;
}


/* FUN_004034d0 @ 004034d0 */

void __cdecl FUN_004034d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_400 [256];
  
  Ordinal_653(local_400);
  FUN_00403410(local_400,Ordinal_467_exref,param_1,param_2,param_3);
  return;
}


/* FUN_00403520 @ 00403520 */

void __cdecl FUN_00403520(int param_1)

{
  FUN_004034d0(param_1,0,0xff);
  return;
}


/* FUN_00403540 @ 00403540 */

void __cdecl FUN_00403540(undefined4 param_1,int param_2)

{
  FUN_00403410((undefined4 *)Ordinal_467_exref,param_1,param_2,0,0xff);
  return;
}


/* FUN_00403570 @ 00403570 */

int * __cdecl FUN_00403570(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if ((iVar1 == DAT_004250bc) && (param_1[1] == DAT_0041ecdc)) {
    return param_1;
  }
  iVar2 = param_1[1];
  piVar3 = (int *)Ordinal_507(DAT_0043a0c8 * DAT_0041b0d0,DAT_0043a0ca * DAT_0041b0d4);
  Ordinal_971(piVar3,0,0,*piVar3 + -1,piVar3[1] + -1);
  Ordinal_971(param_1,0,0,iVar1 + -1,iVar2 + -1);
  Ordinal_488(piVar3);
  Ordinal_1026(param_1,piVar3,0,0,iVar1,iVar2,0,0,*piVar3,piVar3[1]);
  Ordinal_541(param_1);
  return piVar3;
}


/* FUN_00403620 @ 00403620 */

void FUN_00403620(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_00403520(5);
  iVar1 = 0;
  if (0 < *(int *)(DAT_0043a26c + 4)) {
    iVar3 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar3 + 0x14 + DAT_004250a4) = 0;
      iVar3 = iVar3 + 0x1c;
    } while (iVar1 < *(int *)(DAT_0043a26c + 4));
  }
  if (DAT_0043a26c != 0) {
    if (DAT_0043a278 != (int *)0x0) {
      *(undefined4 *)(DAT_0043a26c + 0x140) = *(undefined4 *)(*DAT_0043a278 + 0x28);
      if (*(LPVOID *)(DAT_0043a26c + 0x144) != (LPVOID)0x0) {
        FUN_00410427(*(LPVOID *)(DAT_0043a26c + 0x144));
      }
      pvVar2 = _malloc(*(int *)(DAT_0043a26c + 0x140) + 10);
      *(void **)(DAT_0043a26c + 0x144) = pvVar2;
      uVar5 = *(uint *)(DAT_0043a26c + 0x140);
      puVar6 = (undefined4 *)(DAT_0043a278[1] + 0x400);
      puVar7 = *(undefined4 **)(DAT_0043a26c + 0x144);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      Ordinal_202(DAT_0043a278);
      DAT_0043a278 = (int *)0x0;
      return;
    }
    *(undefined4 *)(DAT_0043a26c + 0x140) = 0;
  }
  return;
}


/* FUN_00403710 @ 00403710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403710(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_20 [5];
  int *local_c;
  int local_8;
  
  DAT_0043a2b0 = param_1;
  FUN_004105fb((undefined1 *)local_20,(byte *)s_room_d_crm_0041b590,param_1);
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
    pcVar9 = s_intro_crm_0041b584;
    do {
      pcVar10 = pcVar9;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    piVar11 = (int *)(pcVar10 + -uVar3);
    piVar12 = local_20;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar12 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)piVar12 = (char)*piVar11;
      piVar11 = (int *)((int)piVar11 + 1);
      piVar12 = (int *)((int)piVar12 + 1);
    }
  }
  Ordinal_541(DAT_004369b0);
  Ordinal_541(DAT_004369b8);
  DAT_004369b0 = (int *)Ordinal_507(0x140,200);
  uVar3 = 0x140;
  DAT_004369b8 = (int *)Ordinal_507(0x140,200);
  FUN_004024c0(local_20,(int *)&DAT_004369b0,uVar3);
  DAT_0043a2c8 = 1;
  iVar6 = 0;
  piVar11 = DAT_004369b4;
  if (0 < *DAT_004369b4) {
    do {
      local_8 = 0;
      if (0 < piVar11[1]) {
        do {
          iVar5 = local_8;
          local_c = piVar11;
          iVar2 = (*(code *)piVar11[9])();
          cVar1 = *(char *)(iVar2 + iVar6);
          (**(code **)(local_c[7] + 8))();
          if (cVar1 == -3) {
            local_c = DAT_004369b4;
            iVar2 = (*(code *)DAT_004369b4[8])();
            *(undefined1 *)(iVar2 + iVar6) = 0;
            (**(code **)(local_c[7] + 8))();
          }
          local_8 = iVar5 + 1;
          piVar11 = DAT_004369b4;
        } while (local_8 < DAT_004369b4[1]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *piVar11);
  }
  if (DAT_0043a0cc != DAT_0041b0d0) {
    DAT_004369b0 = FUN_00403570(DAT_004369b0);
  }
  DAT_004369b8 = FUN_00403570(DAT_004369b8);
  DAT_004273e8 = 0;
  if (param_1 < 300) {
    DAT_0043a26c = (int *)(DAT_004250a0 + param_1 * 0x1334);
  }
  else {
    DAT_0043a26c = &DAT_004273e8;
  }
  if (*DAT_0043a26c == 0) {
    DAT_0043a26c[1] = (int)DAT_0043727e;
    iVar6 = 0;
    if (0 < DAT_0043a26c[1]) {
      iVar5 = 0;
      piVar11 = &DAT_0043a0a0;
      psVar7 = &DAT_00437282;
      do {
        *(int *)(iVar5 + 8 + (int)DAT_0043a26c) = (int)psVar7[1];
        *(int *)(iVar5 + 0xc + (int)DAT_0043a26c) =
             (int)(&DAT_004250e0)[*psVar7] / DAT_0041b0d4 + (int)psVar7[2];
        *(short *)(iVar5 + 0x10 + (int)DAT_0043a26c) = *psVar7;
        *(char *)(iVar5 + 0x20 + (int)DAT_0043a26c) = (char)psVar7[4];
        *(undefined2 *)(iVar5 + 0x14 + (int)DAT_0043a26c) = 0xffff;
        *(undefined2 *)(iVar5 + 0x16 + (int)DAT_0043a26c) = 0;
        *(undefined2 *)(iVar5 + 0x18 + (int)DAT_0043a26c) = 0;
        *(undefined2 *)(iVar5 + 0x1a + (int)DAT_0043a26c) = 0;
        *(undefined2 *)(iVar5 + 0x1c + (int)DAT_0043a26c) = 0xffff;
        *(undefined2 *)(iVar5 + 0x12 + (int)DAT_0043a26c) = 0xffff;
        if (-1 < *piVar11) {
          *(short *)(iVar5 + 0x12 + (int)DAT_0043a26c) = (short)*piVar11;
        }
        iVar6 = iVar6 + 1;
        psVar7 = psVar7 + 5;
        piVar11 = piVar11 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (iVar6 < DAT_0043a26c[1]);
    }
    iVar6 = 0x120;
    do {
      *(undefined2 *)(iVar6 + (int)DAT_0043a26c) = 0;
      iVar6 = iVar6 + 2;
    } while (iVar6 < 0x13e);
    iVar6 = 0;
    piVar11 = &DAT_0043a00c;
    piVar12 = DAT_0043a26c + 0x4a8;
    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar12 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + 1;
    }
    do {
      puVar8 = (undefined4 *)((int)&DAT_00438eb4 + iVar6);
      iVar5 = iVar6 + 0x148;
      iVar6 = iVar6 + 0x94;
      puVar13 = (undefined4 *)(iVar5 + (int)DAT_0043a26c);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar6 < 0xb90);
    iVar6 = 0;
    do {
      puVar8 = (undefined4 *)((int)&DAT_00439a44 + iVar6);
      iVar5 = iVar6 + 0xcd8;
      iVar6 = iVar6 + 0x94;
      puVar13 = (undefined4 *)(iVar5 + (int)DAT_0043a26c);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar6 < 0x5c8);
    *DAT_0043a26c = 1;
    DAT_0043a2c8 = 2;
  }
  DAT_004250a4 = DAT_0043a26c + 2;
  iVar6 = 0;
  do {
    if ((&DAT_0042c1ca)[iVar6] == '\x02') {
      (&DAT_0041e794)[iVar6] = (&DAT_004369c4)[iVar6];
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  DAT_0043a258 = 0;
  DAT_0043a25c = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_2[4] = param_2[3];
    param_2[3] = param_1;
    *(undefined2 *)(param_2 + 0xf) = 0;
  }
  DAT_0043a278 = (int *)0x0;
  if ((((byte)DAT_0043a2b4 & 0x40) == 0) && (DAT_0043a21c != 0)) {
    DAT_0043a278 = (int *)Ordinal_201(DAT_0043a21c,&DAT_0043a318);
    if (0 < DAT_0043a26c[0x50]) {
      if (DAT_0043a26c[0x50] != *(int *)(*DAT_0043a278 + 0x28)) {
        FUN_00406160(s_room_script_data_segment_size_ha_0041b558);
      }
      uVar3 = DAT_0043a26c[0x50];
      puVar8 = (undefined4 *)DAT_0043a26c[0x51];
      puVar13 = (undefined4 *)(DAT_0043a278[1] + 0x400);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
    }
  }
  if (param_2 != (undefined4 *)0x0 && 0 < DAT_0043a2cc) {
    if (DAT_0043a2cc < 4000) {
      if (DAT_0043a2cc < 3000) {
        if (DAT_0043a2cc < 2000) {
          if (999 < DAT_0043a2cc) {
            param_2[5] = DAT_00437276 + 1;
            iVar6 = DAT_0043a2cc % 1000;
            param_2[6] = iVar6;
            if (iVar6 == 0) {
              param_2[6] = (int)DAT_0043a0ca / 2;
            }
            *(undefined2 *)(param_2 + 0xe) = 2;
          }
        }
        else {
          param_2[5] = DAT_00437278 + -1;
          iVar6 = DAT_0043a2cc % 1000;
          param_2[6] = iVar6;
          if (iVar6 == 0) {
            param_2[6] = (int)DAT_0043a0ca / 2;
          }
          *(undefined2 *)(param_2 + 0xe) = 1;
        }
      }
      else {
        param_2[6] = DAT_0043727c + -1;
        iVar6 = DAT_0043a2cc % 1000;
        param_2[5] = iVar6;
        if (iVar6 == 0) {
          param_2[5] = (int)DAT_0043a0c8 / 2;
        }
        *(undefined2 *)(param_2 + 0xe) = 3;
      }
    }
    else {
      param_2[6] = DAT_0043727a + 1;
      iVar6 = DAT_0043a2cc % 1000;
      param_2[5] = iVar6;
      if (iVar6 == 0) {
        param_2[5] = (int)DAT_0043a0c8 / 2;
      }
      *(undefined2 *)(param_2 + 0xe) = 0;
    }
    iVar6 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],param_2[6]);
    if (iVar6 == 0) {
      if (DAT_0043a2cc < 3000) {
        if (999 < DAT_0043a2cc) {
          iVar6 = param_2[6] + 1;
          iVar5 = param_2[6] + -1;
          do {
            iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],iVar5);
            if (0 < iVar2) {
              param_2[6] = iVar5;
              break;
            }
            iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],iVar6);
            if (0 < iVar2) {
              param_2[6] = iVar6;
              break;
            }
            iVar2 = iVar5;
            if (DAT_0043727a < iVar5) {
              iVar2 = iVar5 + -1;
            }
            cVar1 = DAT_0043727a < iVar5;
            if (iVar6 < DAT_0043727c) {
              iVar6 = iVar6 + 1;
              cVar1 = cVar1 + '\x01';
            }
            iVar5 = iVar2;
          } while (cVar1 != '\0');
        }
      }
      else {
        iVar6 = param_2[5] + 1;
        iVar5 = param_2[5] + -1;
        do {
          iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,iVar5,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar5;
            break;
          }
          iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,iVar6,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar6;
            break;
          }
          iVar2 = iVar5;
          if (DAT_00437276 < iVar5) {
            iVar2 = iVar5 + -1;
          }
          cVar1 = DAT_00437276 < iVar5;
          if (iVar6 < DAT_00437278) {
            iVar6 = iVar6 + 1;
            cVar1 = cVar1 + '\x01';
          }
          iVar5 = iVar2;
        } while (cVar1 != '\0');
      }
    }
    DAT_0043a2cc = 0;
  }
  if ('\0' < DAT_004372f1) {
    FUN_00408ae0((int)DAT_004372f1);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (DAT_004372f3 == '\0') {
      *(undefined1 *)((int)param_2 + 0x13e) = 1;
      FUN_004043b0(0);
    }
    else {
      *(undefined1 *)((int)param_2 + 0x13e) = 0;
      FUN_00404420(0);
    }
    if ((*(byte *)(param_2 + 8) & 2) == 0) {
      if (DAT_004372f4 == '\0') {
        param_2[2] = *param_2;
      }
      else {
        param_2[2] = DAT_004372f4 + -1;
      }
    }
    *(undefined2 *)((int)param_2 + 0x3a) = 0;
  }
  FUN_00408aa0();
  _DAT_0043a2ec = 0;
  FUN_004032e0(-1);
  DAT_004271e4 = 0xffffffff;
  iVar6 = Ordinal_773();
  while (iVar6 != 0) {
    FUN_00402770();
    iVar6 = Ordinal_773();
  }
  iVar6 = FUN_0040f180();
  while (iVar6 != -1) {
    iVar6 = FUN_0040f180();
  }
  return;
}


/* FUN_00403dd0 @ 00403dd0 */

void __cdecl FUN_00403dd0(uint param_1,undefined4 *param_2)

{
  FUN_00403620();
  FUN_00403710(param_1,param_2);
  return;
}


/* FUN_00403df0 @ 00403df0 */

void __cdecl FUN_00403df0(undefined4 param_1,undefined4 param_2)

{
  DAT_004271e0 = DAT_004271e0 + 1;
  FUN_004042e0(7);
  DAT_0043a2a8 = param_1;
  DAT_0043a288 = param_2;
  return;
}


/* FUN_00403e20 @ 00403e20 */

void __cdecl FUN_00403e20(undefined4 *param_1)

{
  char cVar1;
  uint unaff_EBX;
  
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_00406160(s__undefined_animation_command_0041b600);
  }
  if ((param_1[3] != 99) && (9 < (int)param_1[3])) {
    FUN_00406160(s__invalid_object_number_specified_0041b5bc);
  }
  cVar1 = *(char *)(param_1 + 5);
  if (cVar1 == '\x01') {
    if (param_1[2] == 0) {
      param_1[2] = *DAT_0042871c;
    }
    if (param_1[3] == 99) {
      DAT_0042871c[2] = param_1[2] + -1;
      *(undefined2 *)(DAT_0042871c + 0xe) = 0;
      *(undefined2 *)((int)DAT_0042871c + 0x3a) = 0;
      return;
    }
    FUN_00407600(param_1[3],param_1[2],unaff_EBX);
    return;
  }
  if (cVar1 == '\x02') {
    if (param_1[3] == 99) {
      *(undefined2 *)((int)DAT_0042871c + 0x3e) = 1;
      if ((*(byte *)(param_1 + 1) & 1) != 0) {
        *(byte *)((int)DAT_0042871c + 0x3e) = *(byte *)((int)DAT_0042871c + 0x3e) | 2;
      }
      *(ushort *)((int)DAT_0042871c + 0x3e) =
           *(ushort *)((int)DAT_0042871c + 0x3e) | (ushort)*(byte *)(param_1 + 4) << 8;
      *(undefined2 *)(DAT_0042871c + 0xe) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)DAT_0042871c + 0x3a) = 0;
      DAT_0042871c[7] =
           (int)*(short *)(DAT_0043a27c + DAT_0042871c[2] * 0x8d4 + 0x1c +
                          *(short *)(DAT_0042871c + 0xe) * 0x118) +
           (int)*(short *)((int)DAT_0042871c + 0x42);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040ba30(3,(int)DAT_0042871c + 0x3e);
        return;
      }
    }
    else {
      FUN_00407830(param_1[3],param_1[2],param_1[4],param_1[1] & 1,unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040ba30(3,DAT_004250a4 + 0x16 + param_1[3] * 0x1c);
        return;
      }
    }
  }
  else if (cVar1 == '\x04' || cVar1 == '\x03') {
    if (param_1[3] == 99) {
      FUN_004085a0(DAT_00433e94,*param_1,param_1[1],(uint)(cVar1 == '\x04'),0,unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040ba30(2,DAT_0042871c + 0xf);
        return;
      }
    }
    else {
      FUN_00408530(param_1[3],*param_1,param_1[1],param_1[4],(uint)(cVar1 == '\x04'),unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040ba30(2,DAT_004250a4 + 0x14 + param_1[3] * 0x1c);
        return;
      }
    }
  }
  else {
    if (cVar1 == '\x05') {
      if (param_1[3] == 99) {
        DAT_0042871c[5] = *param_1;
        DAT_0042871c[6] = param_1[1];
        return;
      }
      *(undefined4 *)(DAT_004250a4 + param_1[3] * 0x1c) = *param_1;
      *(undefined4 *)(DAT_004250a4 + 4 + param_1[3] * 0x1c) = param_1[1];
      return;
    }
    FUN_00406160(s_unknown_animation_encountered_0041b59c);
  }
  return;
}


/* FUN_004040b0 @ 004040b0 */

void __cdecl FUN_004040b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (DAT_0043a2a8 == 0) {
    if (param_2 < *(int *)(param_1 + 0xf0)) {
      puVar1 = (undefined4 *)(param_1 + param_2 * 0x18);
      while( true ) {
        FUN_00403e20(puVar1);
        if (DAT_0043a2a8 != 0) break;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 6;
        if (*(int *)(param_1 + 0xf0) <= param_2) {
          return;
        }
      }
      DAT_0043a290 = param_2 + 1;
      DAT_0043a28c = param_1;
      DAT_0043a284 = 1;
    }
  }
  return;
}


/* FUN_00404120 @ 00404120 */

void __cdecl
FUN_00404120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_0043a2b8 * 0x14;
  DAT_0043a2b8 = DAT_0043a2b8 + 1;
  *(undefined4 *)(&DAT_0042b650 + iVar1) = param_1;
  *(undefined4 *)(&DAT_0042b654 + iVar1) = param_2;
  *(undefined4 *)(&DAT_0042b658 + iVar1) = param_3;
  *(undefined4 *)(&DAT_0042b65c + iVar1) = param_4;
  *(undefined4 *)(&DAT_0042b660 + iVar1) = DAT_00433e94;
  if (0xe < DAT_0043a2b8) {
    FUN_00406160(s_too_many_events_posted_0041b620);
  }
  return;
}


/* FUN_00404180 @ 00404180 */

void __cdecl FUN_00404180(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    *(undefined4 *)Ordinal_101_exref = 0;
    if (param_1[2] < -999) {
      FUN_004031e0(DAT_0043a274,*(undefined4 *)(&DAT_0041b0f8 + param_1[1] * 4));
      return;
    }
    FUN_00403260(DAT_0043a274,*(undefined4 *)(&DAT_0041b0f8 + param_1[1] * 4),param_1[2]);
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      FUN_00403540(&DAT_0041e794,5);
      return;
    }
    if (iVar1 == 4) {
      FUN_00404520(param_1[1],param_1[2]);
      return;
    }
    FUN_00406160(s_process_event__unknown_event_to_p_0041b638);
    return;
  }
  iVar1 = 0;
  if (param_1[1] == 1) {
    DAT_00427394 = s_hotspot_d_0041b694;
    DAT_004369ac = param_1[2];
    iVar1 = DAT_0043a26c + 0x148 + param_1[2] * 0x94;
LAB_0040422d:
    if (iVar1 != 0) goto LAB_0040423e;
  }
  else if (param_1[1] == 2) {
    DAT_00427394 = &DAT_0041b68c;
    iVar1 = DAT_0043a26c + 0x12a0;
    goto LAB_0040422d;
  }
  FUN_00406160(s_process_event__RunEvBlock__unkno_0041b660);
LAB_0040423e:
  FUN_00407dc0(iVar1,param_1[3],-1);
  return;
}


/* FUN_00404290 @ 00404290 */

void __cdecl FUN_00404290(int param_1,int *param_2)

{
  int iVar1;
  
  if (DAT_0043a304 == 0) {
    iVar1 = 0;
    DAT_0043a304 = 1;
    if (0 < param_1) {
      do {
        FUN_00404180(param_2);
        if (DAT_0043a2c8 != 0) break;
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 5;
      } while (iVar1 < param_1);
    }
    DAT_0043a304 = DAT_0043a304 + -1;
  }
  return;
}


/* FUN_004042e0 @ 004042e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004042e0(int param_1)

{
  _DAT_0043abc8 = (&DAT_0042957c)[(&DAT_0042e6dc)[param_1 * 6]];
  FUN_0040f240((int)(short)(&DAT_0042e6e0)[param_1 * 0xc],(int)(short)(&DAT_0042e6e2)[param_1 * 0xc]
              );
  DAT_00420e28 = param_1;
  DAT_0043a2e4 = 0;
  DAT_0043a2e8 = 0;
  return;
}


/* FUN_00404330 @ 00404330 */

void FUN_00404330(void)

{
  FUN_004042e0(DAT_004271d4);
  return;
}


/* FUN_00404340 @ 00404340 */

void __cdecl FUN_00404340(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if ((((&DAT_0042e6f0)[iVar1 * 0x18] & 4) != 0) && (((&DAT_0042e6f0)[iVar1 * 0x18] & 2) == 0)) {
      if (iVar1 == param_1) {
        return;
      }
      FUN_00404380(iVar1);
      return;
    }
    iVar1 = iVar1 + 1;
    if (9 < iVar1) {
      iVar1 = 0;
    }
  } while (iVar1 != param_1);
  return;
}


/* FUN_00404380 @ 00404380 */

void __cdecl FUN_00404380(int param_1)

{
  if (((&DAT_0042e6f0)[param_1 * 0x18] & 2) == 0) {
    DAT_004271d4 = param_1;
    FUN_00404330();
    return;
  }
  FUN_00404340(param_1);
  return;
}


/* FUN_004043b0 @ 004043b0 */

void __cdecl FUN_004043b0(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_0042e6f0)[param_1 * 0x18] = (&DAT_0042e6f0)[param_1 * 0x18] & 0xfd;
  if (0 < DAT_0042e6d4) {
    pbVar4 = (byte *)&DAT_0042c71c;
    do {
      iVar3 = 0;
      pbVar1 = pbVar4;
      if (0 < *(int *)pbVar4) {
        do {
          pbVar2 = pbVar1 + 0x24;
          if (*(uint *)(pbVar1 + 0x18) == (param_1 | 0x10000)) {
            *pbVar2 = *pbVar2 | 1;
          }
          iVar3 = iVar3 + 1;
          pbVar1 = pbVar2;
        } while (iVar3 < *(int *)pbVar4);
      }
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar4 + 0x334;
    } while (iVar5 < DAT_0042e6d4);
  }
  return;
}


/* FUN_00404420 @ 00404420 */

void __cdecl FUN_00404420(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_0042e6f0)[param_1 * 0x18] = (&DAT_0042e6f0)[param_1 * 0x18] | 2;
  if (0 < DAT_0042e6d4) {
    pbVar4 = (byte *)&DAT_0042c71c;
    do {
      iVar3 = 0;
      pbVar1 = pbVar4;
      if (0 < *(int *)pbVar4) {
        do {
          pbVar2 = pbVar1 + 0x24;
          if (*(uint *)(pbVar1 + 0x18) == (param_1 | 0x10000)) {
            *pbVar2 = *pbVar2 & 0xfe;
          }
          iVar3 = iVar3 + 1;
          pbVar1 = pbVar2;
        } while (iVar3 < *(int *)pbVar4);
      }
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar4 + 0x334;
    } while (iVar5 < DAT_0042e6d4);
  }
  if (DAT_004271d4 == param_1) {
    FUN_00404340(param_1);
  }
  return;
}


/* FUN_004044a0 @ 004044a0 */

void __cdecl FUN_004044a0(int param_1)

{
  DAT_0041b0d8 = 0xffffffff;
  FUN_00404330();
  DAT_0043a254 = DAT_0043a254 + -1;
  if (DAT_0043ac24 <= (int)(&DAT_0042c9f8)[param_1 * 0xcd]) {
    FUN_0040f220(DAT_0043ac20,(&DAT_0042c9f8)[param_1 * 0xcd] + 2);
  }
  if (DAT_004271e0 != 0) {
    FUN_004042e0(7);
  }
  if (param_1 == DAT_0041b0e4) {
    DAT_0041b0e4 = -1;
  }
  return;
}


/* FUN_00404520 @ 00404520 */

void __cdecl FUN_00404520(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (int)(&DAT_0042c734)[param_2 * 9 + param_1 * 0xcd] >> 0x10 & 0xffff;
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      FUN_00404380((&DAT_0042c734)[param_2 * 9 + param_1 * 0xcd] & 0xffff);
      return;
    }
    if (uVar1 == 2) {
      FUN_004032a0(DAT_0043a274,s_interface_click_0041b6a0,param_1 + 1,param_2);
    }
  }
  return;
}


/* FUN_00404580 @ 00404580 */

int FUN_00404580(void)

{
  int iVar1;
  
  iVar1 = DAT_0041b0f0 / (DAT_0041b0d0 * 0x28) +
          DAT_004272bc + (DAT_0041b0f4 / (DAT_0041b0d4 * 0x16)) * DAT_004272c8;
  if (iVar1 < DAT_004272c4 && -1 < iVar1) {
    return (int)(short)(&DAT_004272cc)[iVar1];
  }
  return -1;
}


/* FUN_004045f0 @ 004045f0 */

void __cdecl FUN_004045f0(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    FUN_0040ef10(2);
    DAT_004271c8 = DAT_0041ecd8;
    FUN_00401680(0,0,*(undefined4 **)Ordinal_964_exref,0);
  }
  DAT_00427394 = s_inventory_d_0041b6b0;
  FUN_00407dc0(param_1,param_2,param_3);
  if (param_4 != 0) {
    DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;
    FUN_0040ef10(1);
  }
  return;
}


/* FUN_00404660 @ 00404660 */

void FUN_00404660(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  
  iVar7 = 0;
  if (0 < DAT_0042e6d4) {
    pcVar1 = &DAT_0042c9fd;
    do {
      if (pcVar1[-1] == '\x01') {
        if (0 < DAT_0043a294) break;
        if (((*pcVar1 != '\0') && (DAT_0041b0d8 != iVar7)) && (DAT_0043ac24 < *(int *)(pcVar1 + -5))
           ) {
          FUN_004042e0(6);
          DAT_0043a254 = DAT_0043a254 + 1;
          DAT_0041b0d8 = iVar7;
          break;
        }
      }
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar1 + 0x334;
    } while (iVar7 < DAT_0042e6d4);
  }
  if (-1 < DAT_0041b0ec) {
    if (DAT_0041b0e8 == DAT_0041b0ec) {
      iVar6 = FUN_0040f1e0(0);
      iVar2 = DAT_0041b0ec;
      iVar7 = DAT_0041b0e4;
      if (iVar6 == 0) {
        DAT_0041b0ec = -1;
        iVar6 = DAT_0041b0e4 * 0x334;
        if (((&DAT_0042c9fc)[iVar6] == '\x01') && (DAT_0041b0d8 == DAT_0041b0e4)) {
          FUN_004044a0(DAT_0041b0e4);
        }
        if (((&DAT_0042c740)[iVar2 * 0x24 + iVar6] & 2) == 0) {
          FUN_00404120(4,iVar7,iVar2,0);
        }
        else {
          iVar7 = FUN_00404580();
          if (-1 < iVar7) {
            if (DAT_004271d4 == 1) {
              FUN_004045f0((int)(&DAT_004304c0 + iVar7 * 0x94),0,-1,0);
            }
            if (DAT_004271d4 == 4) {
              DAT_004272b8 = *(int *)(DAT_0042871c + 0x34);
              FUN_004045f0((int)(&DAT_004304c0 + iVar7 * 0x94),3,DAT_004272b8,0);
            }
          }
        }
      }
    }
    else {
      DAT_0041b0ec = -1;
    }
  }
  iVar2 = FUN_0040f180();
  iVar7 = DAT_0041b0e4;
  if (-1 < iVar2) {
    if (DAT_0041b0e4 < 0) {
      if (DAT_0043a298 < 1) {
        if (DAT_004271e0 == 0) {
          FUN_00404120(1,3,iVar2 + 1,0);
        }
      }
      else if (DAT_0042c1bd == '\0') {
        FUN_004032e0(1);
      }
    }
    else {
      iVar6 = 0;
      iVar2 = DAT_0041b0e4 * 0xcd;
      if (0 < (int)(&DAT_0042c71c)[DAT_0041b0e4 * 0xcd]) {
        pbVar8 = &DAT_0042c740 + DAT_0041b0e4 * 0x334;
        do {
          if ((*pbVar8 & 1) != 0) {
            iVar3 = *(int *)(pbVar8 + -0x20) + (&DAT_0042c6cc)[iVar2];
            iVar5 = (&DAT_0042c6d0)[iVar7 * 0xcd] + *(int *)(pbVar8 + -0x1c);
            if ((*pbVar8 & 2) == 0) {
              iVar3 = FUN_0040f130(iVar3,iVar5,(&DAT_0041ed4c)[*(int *)(pbVar8 + -0x18)] + iVar3,
                                   (&DAT_004250e0)[*(int *)(pbVar8 + -0x18)] + iVar5);
            }
            else {
              iVar3 = FUN_0040f130(iVar3,iVar5,*(int *)(pbVar8 + -0xc) + iVar3,
                                   *(int *)(pbVar8 + -8) + iVar5);
            }
            if (iVar3 == -1) {
              if (-1 < iVar6) {
                DAT_0041b0ec = iVar6;
              }
              break;
            }
          }
          iVar6 = iVar6 + 1;
          pbVar8 = pbVar8 + 0x24;
        } while (iVar6 < (int)(&DAT_0042c71c)[iVar7 * 0xcd]);
      }
    }
  }
  iVar7 = Ordinal_773();
  if (iVar7 != 0) {
    uVar4 = FUN_00402770();
    if (uVar4 == 0) {
      uVar4 = FUN_00402770();
      uVar4 = uVar4 + 300;
    }
    if (0x60 < (int)uVar4 && (int)uVar4 < 0x7b) {
      uVar4 = uVar4 - 0x20;
    }
    if (uVar4 == 2) {
      FUN_00407350((byte *)s_numover___d_character_movesped____0041b6bc,DAT_0043a2ac);
    }
    if (DAT_0043a298 < 1) {
      FUN_00404120(1,2,uVar4,0);
    }
    else {
      FUN_004032e0(1);
    }
  }
  iVar7 = -1;
  if ((int)DAT_00437276 < *(int *)(DAT_0042871c + 0x14)) {
    if ((int)DAT_00437278 <= *(int *)(DAT_0042871c + 0x14)) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  if ((int)DAT_0043727c <= *(int *)(DAT_0042871c + 0x18)) {
    FUN_00404120(2,2,0,2);
    return;
  }
  if (*(int *)(DAT_0042871c + 0x18) <= (int)DAT_0043727a) {
    FUN_00404120(2,2,0,3);
    return;
  }
  if (-1 < iVar7) {
    FUN_00404120(2,2,0,iVar7);
  }
  return;
}


/* FUN_004049b0 @ 004049b0 */

byte __cdecl FUN_004049b0(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = *(int *)(param_1 + 0xa4 + *(int *)(param_1 + 0xfc) * 4);
  iVar6 = *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0xfc) * 4);
  uVar2 = iVar6 >> 0xf;
  iVar6 = iVar6 >> 0x10;
  uVar3 = (uVar2 & 1) + iVar6;
  uVar7 = (int)uVar3 >> 0x1f;
  uVar4 = iVar8 >> 0xf;
  iVar8 = iVar8 >> 0x10;
  uVar5 = (uVar4 & 1) + iVar8;
  uVar9 = (int)uVar5 >> 0x1f;
  bVar1 = (int)((uVar5 ^ uVar9) - uVar9) <= (int)((uVar3 ^ uVar7) - uVar7);
  if (bVar1 && 0 < (int)((uVar2 & 1) + iVar6)) {
    return 2;
  }
  if (bVar1 && (int)((uVar2 & 1) + iVar6) < 0) {
    return 1;
  }
  return (-1 < (int)((uVar4 & 1) + iVar8)) - 1U & 3;
}


/* FUN_00404a70 @ 00404a70 */

void FUN_00404a70(void)

{
  short *psVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  short sVar6;
  byte bVar7;
  int iVar8;
  undefined3 extraout_var;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *unaff_EDI;
  int iStack_8;
  int iStack_4;
  
  iVar10 = 0;
  if (0 < *(int *)(DAT_0043a26c + 4)) {
    iVar11 = 0;
    iVar8 = DAT_004250a4;
    do {
      puVar2 = (undefined2 *)(iVar11 + iVar8);
      if (*(char *)(iVar11 + 0x18 + iVar8) != '\0') {
        if (0 < (short)puVar2[10]) {
          FUN_004087d0(puVar2 + 10,puVar2,(int *)(puVar2 + 2),unaff_EDI);
          iVar8 = DAT_004250a4;
        }
        if ((*(char *)(iVar11 + 0x16 + iVar8) != '\0') && (-1 < *(short *)(iVar11 + 0xc + iVar8))) {
          sVar6 = *(short *)(iVar11 + 0x12 + iVar8);
          if (sVar6 < 1) {
            psVar1 = (short *)(iVar11 + 0x10 + iVar8);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(iVar11 + 0x10 + DAT_004250a4);
            if (*(short *)(DAT_0043a27c + 2 +
                          ((int)*(short *)(iVar11 + 0xe + DAT_004250a4) +
                          *(short *)(iVar11 + 0xc + DAT_004250a4) * 0x46a) * 2) <= *psVar1) {
              puVar4 = (undefined1 *)(iVar11 + 0x16 + DAT_004250a4);
              cVar5 = *(char *)(iVar11 + 0x16 + DAT_004250a4);
              if (cVar5 == '\x01') {
                *puVar4 = 0;
                psVar1 = (short *)(iVar11 + 0x10 + DAT_004250a4);
                *psVar1 = *psVar1 + -1;
              }
              else if (cVar5 == '\x03') {
                *puVar4 = 0;
                *(undefined2 *)(iVar11 + 0x10 + DAT_004250a4) = 0;
              }
              else {
                *psVar1 = 0;
              }
            }
            iVar8 = (int)*(short *)(iVar11 + 0x10 + DAT_004250a4) +
                    *(short *)(iVar11 + 0xe + DAT_004250a4) * 10;
            iVar3 = DAT_0043a27c + *(short *)(iVar11 + 0xc + DAT_004250a4) * 0x8d4;
            *(undefined2 *)(iVar11 + 8 + DAT_004250a4) =
                 *(undefined2 *)(iVar3 + 0x14 + iVar8 * 0x1c);
            *(short *)(iVar11 + 0x12 + DAT_004250a4) =
                 (short)*(char *)(iVar11 + 0x17 + DAT_004250a4) +
                 *(short *)(iVar3 + iVar8 * 0x1c + 0x1c);
          }
          else {
            *(short *)(iVar11 + 0x12 + iVar8) = sVar6 + -1;
          }
          iVar8 = DAT_004250a4;
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < *(int *)(DAT_0043a26c + 4));
  }
  iVar10 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                     (DAT_004369b4,DAT_0042871c[5],DAT_0042871c[6]);
  if ((-1 < iVar10) && ((*(byte *)(DAT_0042871c + 8) & 2) == 0)) {
    iVar10 = (int)*(short *)(&DAT_00437d96 + iVar10 * 2);
    if (iVar10 < 1) {
      if (DAT_004372f4 == '\0') {
        DAT_0042871c[2] = *DAT_0042871c;
        goto LAB_00404c2d;
      }
      iVar10 = (int)DAT_004372f4;
    }
    DAT_0042871c[2] = iVar10 + -1;
  }
LAB_00404c2d:
  iStack_8 = 0;
  if (0 < DAT_0042e7d0) {
    iStack_4 = 0;
    do {
      iVar10 = iStack_4 + DAT_0042e7d4;
      if (*(char *)(iVar10 + 0x13e) != '\0') {
        psVar1 = (short *)(iVar10 + 0x3c);
        if (*(short *)(iVar10 + 0x3c) < 1) {
          if (*(ushort *)(iVar10 + 0x3e) != 0) {
            if (*(int *)(iVar10 + 0x1c) < 1) {
              *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
              if (*(short *)(DAT_0043a27c + 2 +
                            ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2) <=
                  *(short *)(iVar10 + 0x3a)) {
                if ((*(ushort *)(iVar10 + 0x3e) & 2) == 0) {
                  *(undefined2 *)(iVar10 + 0x3e) = 0;
                  *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + -1;
                }
                else {
                  *(undefined2 *)(iVar10 + 0x3a) = 0;
                }
              }
              sVar6 = *(short *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 +
                                (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                                0x1c);
              uVar9 = (uint)*(byte *)(iVar10 + 0x3f);
              goto LAB_00404e01;
            }
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
        else {
          if ((DAT_0042c1ba < '\x01' || *(int *)(iVar10 + 0x1c) < 1) &&
             (iVar8 = FUN_004087d0(psVar1,(undefined2 *)(iVar10 + 0x14),(int *)(iVar10 + 0x18),
                                   unaff_EDI), iVar8 == 2)) {
            bVar7 = FUN_004049b0((int)(&DAT_004210b0 + *psVar1 * 0x110));
            *(short *)(iVar10 + 0x38) = (short)CONCAT31(extraout_var,bVar7);
          }
          iVar8 = ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2 + 2;
          if (*(short *)(iVar8 + DAT_0043a27c) < *(short *)(iVar10 + 0x3a)) {
            *(undefined2 *)(iVar10 + 0x3a) = 1;
          }
          if (*psVar1 < 1) {
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            *(undefined2 *)(iVar10 + 0x3a) = 0;
          }
          else if (*(int *)(iVar10 + 0x1c) < 1) {
            *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
            if (*(short *)(iVar8 + DAT_0043a27c) <= *(short *)(iVar10 + 0x3a)) {
              *(undefined2 *)(iVar10 + 0x3a) = 1;
            }
            sVar6 = *(short *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 +
                              (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                              0x1c);
            uVar9 = (uint)*(short *)(iVar10 + 0x42);
LAB_00404e01:
            *(uint *)(iVar10 + 0x1c) = (int)sVar6 + uVar9;
          }
          else {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
      }
      iStack_8 = iStack_8 + 1;
      iStack_4 = iStack_4 + 0x140;
    } while (iStack_8 < DAT_0042e7d0);
  }
  if ((-1 < DAT_004272b4) && (DAT_004272b4 = DAT_004272b4 + -1, DAT_004272b4 < 1)) {
    FUN_004032e0(1);
  }
  if (-1 < DAT_0041b0dc) {
    if (DAT_0043a2a0 < 1) {
      DAT_0043a2a4 = DAT_0043a2a4 + 1;
      if (*(short *)(DAT_0043a29c * 0x8d4 + 2 + DAT_0043a27c) <= DAT_0043a2a4) {
        DAT_0043a2a4 = 0;
      }
      DAT_0043a2a0 = *(short *)(DAT_0043a29c * 0x8d4 + (DAT_0043a2a4 + 1) * 0x1c + DAT_0043a27c) + 5
      ;
      Ordinal_488((&DAT_0041ece8)[DAT_0041b0dc * 5]);
      iVar10 = *(int *)((&DAT_0041ece8)[DAT_0041b0dc * 5] + 0x1c);
      if (**(int **)((&DAT_0042957c)
                     [*(int *)(DAT_0043a27c + DAT_0043a2a4 * 0x1c + 0x14 + DAT_0043a29c * 0x8d4)] +
                    0x1c) == 8) {
        (**(code **)(iVar10 + 0x40))();
      }
      else {
        (**(code **)(iVar10 + 0x3c))
                  ((&DAT_0041ece8)[DAT_0041b0dc * 5],
                   (&DAT_0042957c)
                   [*(int *)(DAT_0043a27c + DAT_0043a2a4 * 0x1c + 0x14 + DAT_0043a29c * 0x8d4)],0,0)
        ;
      }
    }
    else {
      DAT_0043a2a0 = DAT_0043a2a0 + -1;
    }
  }
  if (0 < DAT_004271e4) {
    DAT_004271e4 = DAT_004271e4 + -1;
  }
  return;
}


/* FUN_00404f60 @ 00404f60 */

void __cdecl FUN_00404f60(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char **ppcVar5;
  uint uVar6;
  char **extraout_ECX;
  undefined4 uVar7;
  char **ppcVar8;
  byte bVar9;
  char *pcVar10;
  char **ppcVar11;
  char *pcVar12;
  char *pcVar13;
  char local_54 [4];
  int local_50;
  char **local_4c;
  char local_48 [20];
  undefined4 local_34 [13];
  
  uVar4 = 0xffffffff;
  DAT_004273ac._0_1_ = 0;
  bVar9 = 0;
  pcVar10 = param_4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_50 = DAT_00429554;
  ppcVar5 = (char **)(param_4 + (~uVar4 - 1));
  local_4c = ppcVar5;
  ppcVar8 = (char **)param_4;
LAB_00404f8f:
  do {
    if (local_4c <= ppcVar8) {
      uVar4 = 0xffffffff;
      pcVar10 = &DAT_0041b728;
      do {
        pcVar12 = pcVar10;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      ppcVar8 = &param_4;
      pcVar10 = pcVar12 + -uVar4;
      ppcVar11 = &param_4;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *ppcVar11 = *(char **)pcVar10;
        pcVar10 = pcVar10 + 4;
        ppcVar11 = ppcVar11 + 1;
      }
      for (uVar4 = uVar4 & 3; ppcVar5 = (char **)0x0, uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)ppcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        ppcVar11 = (char **)((int)ppcVar11 + 1);
      }
    }
    cVar1 = *(char *)ppcVar8;
    if (cVar1 != '@') {
      if (cVar1 == '$') {
        uVar4 = FUN_00410714(ppcVar5,(int)*(char *)((int)ppcVar8 + 1));
        ppcVar8 = (char **)((int)ppcVar8 + 2);
        if (bVar9 == 0) {
          iVar2 = 2;
        }
        else if (bVar9 == 1) {
          iVar2 = FUN_00401510((char *)&DAT_004273ac,local_50);
          iVar2 = param_3 / 2 - iVar2 / 2;
        }
        else {
          iVar2 = FUN_00401510((char *)&DAT_004273ac,local_50);
          iVar2 = (param_3 - iVar2) + -1;
        }
        FUN_004015d0(iVar2 + param_1,param_2 + 2,local_50,(char *)&DAT_004273ac);
        DAT_004273ac._0_1_ = 0;
        if (ppcVar8 == (char **)((int)&param_4 + 2)) {
          return;
        }
        ppcVar5 = extraout_ECX;
        if (uVar4 == 99) {
          bVar9 = 1;
        }
        else {
          bVar9 = -(uVar4 != 0x6c) & 2;
        }
      }
      else {
        local_54[0] = cVar1;
        uVar4 = 0xffffffff;
        local_54[1] = 0;
        pcVar10 = local_54;
        do {
          pcVar12 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = (char *)&DAT_004273ac;
        do {
          pcVar13 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar13 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar13;
        } while (cVar1 != '\0');
        pcVar10 = pcVar12 + -uVar4;
        pcVar12 = pcVar13 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        ppcVar8 = (char **)((int)ppcVar8 + 1);
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        ppcVar5 = (char **)0x0;
      }
      goto LAB_00404f8f;
    }
    iVar2 = 0;
    do {
      ppcVar5 = ppcVar8;
      ppcVar8 = (char **)((int)ppcVar5 + 1);
      cVar1 = *(char *)ppcVar8;
      if (cVar1 == '@') {
        local_48[iVar2] = '\0';
        break;
      }
      local_48[iVar2] = cVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x14);
    ppcVar8 = (char **)((int)ppcVar5 + 2);
    local_48[iVar2] = '\0';
    local_34[0]._0_1_ = '\0';
    iVar2 = __strcmpi(local_48,s_score_0041b720);
    if (iVar2 == 0) {
      uVar7 = DAT_004271d8;
LAB_0040502c:
      FUN_004105fb((undefined1 *)local_34,&DAT_0041b710,uVar7);
    }
    else {
      iVar2 = __strcmpi(local_48,s_totalscore_0041b714);
      if (iVar2 == 0) {
        uVar7 = DAT_004346cc;
        goto LAB_0040502c;
      }
      iVar2 = __strcmpi(local_48,s_scoretext_0041b704);
      if (iVar2 == 0) {
        uVar7 = DAT_004271d8;
        pbVar3 = (byte *)FUN_0040e650(0x1d);
        FUN_004105fb((undefined1 *)local_34,pbVar3,uVar7);
      }
      else {
        iVar2 = __strcmpi(local_48,s_gamename_0041b6f8);
        if (iVar2 == 0) {
          uVar4 = 0xffffffff;
          pcVar10 = &DAT_0042c198;
          do {
            pcVar12 = pcVar10;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar12 = pcVar10 + 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar12;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar10 = pcVar12 + -uVar4;
          pcVar12 = (char *)local_34;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar12 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar12 = pcVar12 + 1;
          }
        }
        else {
          iVar2 = __strcmpi(local_48,s_overhotspot_0041b6ec);
          if (iVar2 == 0) {
            FUN_004090e0(DAT_0043ac20 / DAT_0041b0d0,DAT_0043ac24 / DAT_0041b0d0,(char *)local_34);
          }
        }
      }
    }
    uVar4 = 0xffffffff;
    pcVar10 = (char *)local_34;
    do {
      pcVar12 = pcVar10;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar12 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar12;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar2 = -1;
    pcVar10 = (char *)&DAT_004273ac;
    do {
      pcVar13 = pcVar10;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar13 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar13;
    } while (cVar1 != '\0');
    pcVar10 = pcVar12 + -uVar4;
    pcVar12 = pcVar13 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar12 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    }
    ppcVar5 = (char **)0x0;
  } while( true );
}


/* FUN_00405230 @ 00405230 */

void FUN_00405230(void)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)DAT_004346d0;
  iVar1 = 0;
  DAT_004272c4 = 0;
  if (0 < iVar3) {
    psVar2 = (short *)(DAT_0042871c + 0x44);
    do {
      if (0 < *psVar2) {
        (&DAT_004272cc)[DAT_004272c4] = (short)iVar1;
        DAT_004272c4 = DAT_004272c4 + 1;
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return;
}


/* FUN_00405280 @ 00405280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405280(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int *piStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a0;
  int iStack_9c;
  char acStack_98 [152];
  
  if (*(char *)((int)param_1 + 0x331) != '\0') {
    if (param_1[4] < 0) {
      FUN_00401680(*param_1,param_1[1],(undefined4 *)(&DAT_0042957c)[-param_1[4]],0);
    }
    else {
      _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)param_1[4]);
      (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
                (DAT_004271c8,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[4]);
    }
    _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)param_1[6]);
    Ordinal_923(DAT_004271c8,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[6]);
    iVar3 = FUN_0040f130(*param_1,param_1[1],param_1[2],param_1[3]);
    if (iVar3 == -1) {
      DAT_0041b0e4 = param_2;
    }
    iStack_ac = 0;
    if (0 < param_1[0x14]) {
      piStack_b0 = param_1 + 0x17;
      do {
        iVar8 = *piStack_b0;
        iVar5 = piStack_b0[-2] + *param_1;
        iVar3 = piStack_b0[-1] + param_1[1];
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          if (((iVar8 < 0) || (0x833 < iVar8)) || ((&DAT_0042957c)[iVar8] == 0)) {
            FUN_004105fb(acStack_98,(byte *)s_interface_draw_error__unknown_pi_0041b72c,param_2);
            FUN_00406160(acStack_98);
          }
          else {
            iStack_9c = (&DAT_0041ed4c)[iVar8];
            iStack_a0 = (&DAT_004250e0)[iVar8];
          }
        }
        else {
          iStack_9c = piStack_b0[3];
          iStack_a0 = piStack_b0[4];
        }
        if (((DAT_0041b0e4 == param_2) && ((*(byte *)(piStack_b0 + 6) & 1) != 0)) &&
           ((DAT_004271e0 == 0 &&
            (iVar4 = FUN_0040f130(iVar5,iVar3,iStack_9c + -1 + iVar5,iStack_a0 + -1 + iVar3),
            iVar4 == -1)))) {
          DAT_0041b0f0 = DAT_0043ac20 - iVar5;
          DAT_0041b0e8 = iStack_ac;
          DAT_0041b0f4 = DAT_0043ac24 - iVar3;
          if (((DAT_0041b0ec == iStack_ac) && (iVar4 = piStack_b0[2], 0 < iVar4)) ||
             (iVar4 = piStack_b0[1], 0 < iVar4)) {
            iVar8 = iVar4;
          }
        }
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          bVar1 = 0 < DAT_004271e0;
          bVar2 = (~*(byte *)(piStack_b0 + 6) & 1) != 0;
          if (!bVar2 && !bVar1 || DAT_0042c1be == '\0') {
            FUN_00401680(iVar5,iVar3,(undefined4 *)(&DAT_0042957c)[iVar8],0);
          }
          if ((bVar2 || bVar1) && DAT_0042c1be == '\0') {
            piVar6 = (int *)(&DAT_0042957c)[iVar8];
            uStack_a8 = 0;
            if (0 < *piVar6) {
              do {
                uVar9 = uStack_a8 & 0x80000001;
                if ((int)uVar9 < 0) {
                  uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
                }
                if ((int)uVar9 < piVar6[1]) {
                  iVar4 = uVar9 + iVar3;
                  do {
                    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x24))
                              (DAT_004271c8,uStack_a8 + iVar5,iVar4,0x10);
                    uVar9 = uVar9 + 2;
                    iVar4 = iVar4 + 2;
                  } while ((int)uVar9 < *(int *)((&DAT_0042957c)[iVar8] + 4));
                }
                piVar6 = (int *)(&DAT_0042957c)[iVar8];
                uStack_a8 = uStack_a8 + 1;
              } while ((int)uStack_a8 < *piVar6);
            }
          }
        }
        else {
          if (DAT_004272c0 == 0) {
            DAT_004272c8 = piStack_b0[3] / (DAT_0041b0d0 * 0x28);
            DAT_004272c0 = (piStack_b0[4] / (DAT_0041b0d4 * 0x16)) * DAT_004272c8;
          }
          if (DAT_004272c4 < 0) {
            FUN_00405230();
          }
          if (DAT_004272bc < DAT_004272c4) {
            psVar7 = &DAT_004272cc + DAT_004272bc;
            iVar8 = iVar5;
            iVar4 = DAT_004272bc;
            do {
              if (DAT_004272bc + DAT_004272c0 <= iVar4) break;
              FUN_00401680(iVar8,iVar3,
                           (undefined4 *)(&DAT_0042957c)[(&DAT_004346f0)[*psVar7 * 0x11]],0);
              iVar8 = iVar8 + DAT_0041b0d0 * 0x28;
              if ((iVar4 - DAT_004272bc) % DAT_004272c8 == DAT_004272c8 + -1) {
                iVar3 = iVar3 + DAT_0041b0d4 * 0x16;
                iVar8 = iVar5;
              }
              iVar4 = iVar4 + 1;
              psVar7 = psVar7 + 1;
            } while (iVar4 < DAT_004272c4);
          }
        }
        iStack_ac = iStack_ac + 1;
        piStack_b0 = piStack_b0 + 9;
      } while (iStack_ac < param_1[0x14]);
    }
    if ((char)param_1[10] != '\0') {
      iVar3 = param_1[1];
      iVar4 = param_1[7] + *param_1;
      iVar8 = param_1[8];
      iVar5 = FUN_00401510((char *)(param_1 + 10),DAT_00429554);
      if (param_1[9] == 2) {
        iVar4 = iVar4 - iVar5 / 2;
      }
      if (param_1[9] == 1) {
        iVar4 = iVar4 - iVar5;
      }
      FUN_00401000((char)param_1[5]);
      FUN_004013d0(0);
      FUN_00404f60(iVar4,iVar8 + iVar3,param_1[2] - *param_1,(char *)(param_1 + 10));
    }
  }
  return;
}


/* FUN_00405700 @ 00405700 */

void __cdecl FUN_00405700(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  if (0 < *param_1) {
    iVar4 = param_2;
    do {
      param_2 = 0;
      if (0 < param_1[1]) {
        do {
          iVar2 = (**(code **)(*(int *)(DAT_004369b8 + 0x1c) + 0x20))
                            (DAT_004369b8,iVar4,param_2 + param_3);
          iVar3 = DAT_004369b0;
          if ((0 < iVar2) && (param_4 < *(short *)(&DAT_00436dc6 + iVar2 * 2))) {
            iVar2 = (**(code **)(DAT_004369b0 + 0x24))();
            uVar1 = *(undefined1 *)(iVar4 + iVar2);
            (**(code **)(*(int *)(iVar3 + 0x1c) + 8))();
            iVar3 = (*(code *)param_1[8])();
            *(undefined1 *)(iVar3 + local_8) = uVar1;
            (**(code **)(param_1[7] + 8))();
          }
          param_2 = param_2 + 1;
        } while (param_2 < param_1[1]);
      }
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 1;
    } while (local_8 < *param_1);
  }
  return;
}


/* FUN_004057c0 @ 004057c0 */

void FUN_004057c0(void)

{
  DAT_0043a2f0 = 0;
  return;
}


/* FUN_004057d0 @ 004057d0 */

void __cdecl
FUN_004057d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0043a2f0 * 0x10;
  iVar2 = DAT_0043a2f0 + 1;
  *(undefined4 *)(&DAT_00420e30 + iVar1) = param_1;
  (&DAT_00420e34)[DAT_0043a2f0 * 4] = param_4;
  *(undefined4 *)(&DAT_00420e38 + iVar1) = param_2;
  *(undefined4 *)(&DAT_00420e3c + iVar1) = param_3;
  DAT_0043a2f0 = iVar2;
  if (0x26 < iVar2) {
    FUN_00406160(s_ad_to_sprite_list__roo_many_spri_0041b774);
  }
  return;
}


/* FUN_00405820 @ 00405820 */

void FUN_00405820(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *local_cc;
  char local_c8 [40];
  int local_a0 [40];
  
  iVar5 = 0;
  piVar1 = local_a0;
  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar1 = 9999;
    piVar1 = piVar1 + 1;
  }
  pcVar6 = local_c8;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = -1;
    pcVar6[1] = -1;
    pcVar6[2] = -1;
    pcVar6[3] = -1;
    pcVar6 = pcVar6 + 4;
  }
  if (DAT_0043a2f0 < 1) {
LAB_004058b0:
    iVar3 = 0;
    if (0 < DAT_0043a2f0) {
      do {
        iVar5 = local_c8[iVar3] * 0x10;
        FUN_00401680(*(undefined4 *)(&DAT_00420e38 + iVar5),*(undefined4 *)(&DAT_00420e3c + iVar5),
                     *(undefined4 **)(&DAT_00420e30 + iVar5),1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_0043a2f0);
    }
    return;
  }
  local_cc = &DAT_00420e34;
  do {
    iVar4 = 0;
    iVar3 = *local_cc;
    piVar1 = local_a0;
    while (*piVar1 <= iVar3) {
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
      if (DAT_0043a2f0 <= iVar4) goto LAB_0040589e;
    }
    iVar2 = DAT_0043a2f0 + -2;
    if (iVar4 <= iVar2) {
      piVar1 = local_a0 + DAT_0043a2f0 + -1;
      do {
        local_c8[iVar2 + 1] = local_c8[iVar2];
        *piVar1 = piVar1[-1];
        iVar2 = iVar2 + -1;
        piVar1 = piVar1 + -1;
      } while (iVar4 <= iVar2);
    }
    local_c8[iVar4] = (char)iVar5;
    local_a0[iVar4] = iVar3;
LAB_0040589e:
    iVar5 = iVar5 + 1;
    local_cc = local_cc + 4;
    if (DAT_0043a2f0 <= iVar5) goto LAB_004058b0;
  } while( true );
}


/* FUN_004058f0 @ 004058f0 */

void FUN_004058f0(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *local_14;
  int local_c;
  int local_8;
  
  if (DAT_0043a294 == 0) {
    if (!(DAT_0043a0c8 < 0x141 && DAT_0043a0ca < 0xc9)) {
      DAT_0043a258 = *(int *)(DAT_0042871c + 0x14) * DAT_0041b0d0 - DAT_004250bc / 2;
      DAT_0043a25c = *(int *)(DAT_0042871c + 0x18) * DAT_0041b0d4 - DAT_0041ecdc / 2;
      if (DAT_0043a258 < 0) {
        DAT_0043a258 = 0;
      }
      if (DAT_0043a25c < 0) {
        DAT_0043a25c = 0;
      }
      if (DAT_0043a0c8 * DAT_0041b0d0 < DAT_004250bc + DAT_0043a258) {
        DAT_0043a258 = DAT_0043a0c8 * DAT_0041b0d0 - DAT_004250bc;
      }
      if (DAT_0043a0ca * DAT_0041b0d4 < DAT_0043a25c + DAT_0041ecdc) {
        DAT_0043a25c = DAT_0043a0ca * DAT_0041b0d4 - DAT_0041ecdc;
      }
    }
    FUN_00401680(-DAT_0043a258,-DAT_0043a25c,DAT_004369b0,0);
    FUN_004057c0();
    if (((byte)DAT_0043a2b4 & 4) == 0) {
      iVar7 = 0;
      if (0 < *(int *)(DAT_0043a26c + 4)) {
        iVar6 = 0;
        iVar10 = DAT_004250a4;
        do {
          if (*(char *)(iVar6 + 0x18 + iVar10) != '\0') {
            if ((&DAT_0041eb94)[iVar7] != 0) {
              Ordinal_541((&DAT_0041eb94)[iVar7]);
              iVar10 = DAT_004250a4;
            }
            iVar9 = DAT_0041b0d0 * *(int *)(iVar6 + iVar10) - DAT_0043a258;
            sVar1 = *(short *)(iVar6 + 8 + iVar10);
            iVar8 = (*(int *)(iVar6 + 4 + iVar10) * DAT_0041b0d4 - (&DAT_004250e0)[sVar1]) -
                    DAT_0043a25c;
            uVar3 = Ordinal_507((&DAT_0041ed4c)[sVar1],(&DAT_004250e0)[sVar1]);
            (&DAT_0041eb94)[iVar7] = uVar3;
            Ordinal_488(uVar3);
            iVar10 = *(int *)((&DAT_0041eb94)[iVar7] + 0x1c);
            if (**(int **)((&DAT_0042957c)[*(short *)(iVar6 + 8 + DAT_004250a4)] + 0x1c) == 8) {
              (**(code **)(iVar10 + 0x40))();
            }
            else {
              (**(code **)(iVar10 + 0x3c))
                        ((&DAT_0041eb94)[iVar7],
                         (&DAT_0042957c)[*(short *)(iVar6 + 8 + DAT_004250a4)],0,0);
            }
            FUN_00405700((int *)(&DAT_0041eb94)[iVar7],DAT_0043a258 + iVar9,DAT_0043a25c + iVar8,
                         *(int *)(iVar6 + 4 + DAT_004250a4));
            iVar10 = (&DAT_0043a0a0)[iVar7];
            if (iVar10 < 1) {
              iVar10 = *(int *)(iVar6 + 4 + DAT_004250a4);
            }
            FUN_004057d0((&DAT_0041eb94)[iVar7],iVar9,iVar8,iVar10);
            iVar10 = DAT_004250a4;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar7 < *(int *)(DAT_0043a26c + 4));
      }
      local_c = 0;
      if (0 < DAT_0042e7d0) {
        local_8 = 0;
        local_14 = &DAT_0041ebbc;
        iVar7 = DAT_0042e7d4;
        do {
          if ((*(char *)(iVar7 + 0x13e + local_8) != '\0') &&
             (*(int *)(iVar7 + 0xc + local_8) == DAT_0043a2b0)) {
            if (*local_14 != 0) {
              Ordinal_541(*local_14);
              iVar7 = DAT_0042e7d4;
            }
            iVar10 = iVar7 + local_8;
            iVar7 = *(int *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 + 0x14 +
                            ((int)*(short *)(iVar7 + 0x3a + local_8) +
                            *(short *)(iVar7 + 0x38 + local_8) * 10) * 0x1c);
            uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                              (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),
                               *(undefined4 *)(iVar10 + 0x18));
            if ((((uVar4 == 0) &&
                 (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                                    (DAT_004369b4,*(int *)(iVar10 + 0x14) + 2,
                                     *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&
                (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                                   (DAT_004369b4,*(int *)(iVar10 + 0x14) + -2,
                                    *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&
               (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                                  (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),
                                   *(int *)(iVar10 + 0x18) + 2), uVar4 == 0)) {
              uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))
                                (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),
                                 *(int *)(iVar10 + 0x18) + -2);
            }
            if ((((*(byte *)(iVar10 + 0x20) & 1) == 0) && (uVar4 < 0xf)) &&
               (iVar6 = *(short *)((int)&DAT_0043a0ce + uVar4 * 2) + 100, iVar6 != 100)) {
              iVar2 = ((&DAT_0041ed4c)[iVar7] * iVar6) / 100;
              iVar6 = ((&DAT_004250e0)[iVar7] * iVar6) / 100;
              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041b0d0 - iVar2 / 2) - DAT_0043a258;
              iVar9 = (DAT_0041b0d4 * *(int *)(iVar10 + 0x18) - DAT_0043a25c) - iVar6;
              iVar5 = Ordinal_507(iVar2,iVar6);
              *local_14 = iVar5;
              Ordinal_488(iVar5);
              Ordinal_1029(*local_14,(&DAT_0042957c)[iVar7],0,0,iVar2,iVar6);
              FUN_00405700((int *)*local_14,DAT_0043a258 + iVar8,DAT_0043a25c + iVar9,
                           *(int *)(iVar10 + 0x18));
            }
            else {
              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041b0d0 - (int)(&DAT_0041ed4c)[iVar7] / 2) -
                      DAT_0043a258;
              iVar9 = (DAT_0041b0d4 * *(int *)(iVar10 + 0x18) - (&DAT_004250e0)[iVar7]) -
                      DAT_0043a25c;
              iVar6 = Ordinal_507((&DAT_0041ed4c)[iVar7],(&DAT_004250e0)[iVar7]);
              *local_14 = iVar6;
              Ordinal_488(iVar6);
              iVar6 = *(int *)(*local_14 + 0x1c);
              if (**(int **)((&DAT_0042957c)[iVar7] + 0x1c) == 8) {
                (**(code **)(iVar6 + 0x40))();
              }
              else {
                (**(code **)(iVar6 + 0x3c))(*local_14,(&DAT_0042957c)[iVar7],0,0);
              }
              FUN_00405700((int *)*local_14,DAT_0043a258 + iVar8,DAT_0043a25c + iVar9,
                           *(int *)(iVar10 + 0x18));
            }
            FUN_004057d0(*local_14,iVar8,iVar9,*(undefined4 *)(iVar10 + 0x18));
            *(short *)(iVar10 + 0x10c) = (short)DAT_0043a258 + (short)iVar8;
            *(short *)(iVar10 + 0x10e) = (short)DAT_0043a25c + (short)iVar9;
            iVar7 = DAT_0042e7d4;
          }
          local_c = local_c + 1;
          local_14 = local_14 + 1;
          local_8 = local_8 + 0x140;
        } while (local_c < DAT_0042e7d0);
      }
      if (((byte)DAT_0043a2b4 & 2) == 0) {
        FUN_00405820();
      }
    }
    DAT_0041b0e8 = 0xffffffff;
    if ((((byte)DAT_0043a2b4 & 1) == 0) && (iVar7 = 0, 0 < DAT_0042e6d4)) {
      piVar11 = &DAT_0042c6cc;
      do {
        if ((char)piVar11[0xcc] != '\x01') {
          FUN_00405280(piVar11,iVar7);
        }
        iVar7 = iVar7 + 1;
        piVar11 = piVar11 + 0xcd;
      } while (iVar7 < DAT_0042e6d4);
    }
  }
  return;
}


/* FUN_00405ed0 @ 00405ed0 */

void FUN_00405ed0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0043a2ac) {
    puVar1 = &DAT_0041ecf4;
    do {
      FUN_00401680(puVar1[-1],*puVar1,(undefined4 *)puVar1[-3],1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 5;
    } while (iVar2 < DAT_0043a2ac);
  }
  if (-1 < DAT_0041b0d8 && DAT_0043a294 == 0) {
    FUN_00405280(&DAT_0042c6cc + DAT_0041b0d8 * 0xcd,DAT_0041b0d8);
    iVar2 = DAT_0041b0d8;
    if ((int)(&DAT_0042c6d8)[DAT_0041b0d8 * 0xcd] < DAT_0043ac24) {
      DAT_0041b0d8 = 0xffffffff;
      FUN_004044a0(iVar2);
      return;
    }
    if (DAT_0041b0d8 == -1) {
      FUN_004044a0(-1);
    }
  }
  return;
}


/* FUN_00405f80 @ 00405f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405f80(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc]) {
    FUN_0040eea0();
    if (((((&DAT_0042e6f0)[DAT_00420e28 * 0x18] & 1) == 0) || (DAT_0043ac20 != DAT_0041b110)) ||
       (DAT_0043ac24 != DAT_0041b114)) {
      if (DAT_0043a2e8 < 1) {
        DAT_0043a2e4 = DAT_0043a2e4 + 1;
        if (*(short *)(DAT_0043a27c + 2 + (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc] * 0x8d4) <=
            DAT_0043a2e4) {
          DAT_0043a2e4 = 0;
        }
        iVar2 = (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc] * 0x8d4;
        _DAT_0043abc8 = (&DAT_0042957c)[*(int *)(iVar2 + DAT_0043a2e4 * 0x1c + 0x14 + DAT_0043a27c)]
        ;
        DAT_0043a2e8 = *(short *)(iVar2 + (DAT_0043a2e4 + 1) * 0x1c + DAT_0043a27c) + 5;
      }
      else {
        DAT_0043a2e8 = DAT_0043a2e8 + -1;
      }
    }
    DAT_0041b110 = DAT_0043ac20;
    DAT_0041b114 = DAT_0043ac24;
  }
  iVar1 = DAT_0043ac24;
  iVar2 = DAT_0043ac20;
  FUN_0040ef10(1);
  DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401680(0,0,DAT_0041ecd8,0);
  FUN_00401010((int)DAT_0041ecd8);
  FUN_0040ef10(2);
  _DAT_004250c4 = DAT_0043a258 + DAT_0043ac20;
  _DAT_004250c8 = DAT_0043a25c + DAT_0043ac24;
  if (iVar1 != DAT_0043ac24 || iVar2 != DAT_0043ac20) {
    uVar3 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))
                      (DAT_004369bc,_DAT_004250c4 / DAT_0041b0d0,_DAT_004250c8 / DAT_0041b0d4);
    FUN_00404120(2,1,uVar3,6);
  }
  return;
}


/* FUN_00406160 @ 00406160 */

void FUN_00406160(char *param_1)

{
  undefined4 unaff_ESI;
  undefined *puVar1;
  char *pcVar2;
  
  Ordinal_451();
  if (*param_1 != '|') {
    if (*param_1 == '!') {
      param_1 = param_1 + 1;
      pcVar2 = s_An_error_has_occured__Please_con_0041b964;
    }
    else {
      pcVar2 = s_An_internal_error_has_occured__P_0041b8c8;
    }
    FUN_004017a0((byte *)pcVar2,unaff_ESI);
  }
  if (*param_1 != '|') {
    puVar1 = &DAT_0042bdac;
    FUN_004105fb(&DAT_0042bdac,&DAT_0041b8c4,param_1);
    FUN_004017a0(&DAT_0042bdac,puVar1);
  }
  FUN_004190e0(s_agssave_999_0041b8b8);
  FUN_004107df(0x41b8a8);
  DAT_0043a308 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_0040fee7(3);
}


/* FUN_004061e0 @ 004061e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004061e0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  uVar3 = 0xffffffff;
  pcVar6 = s__SCORETEXT__r__GAMENAME__0041ba0c;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  DAT_0042e6d4 = 2;
  DAT_0042c71c = 0;
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = (char *)&DAT_0042c6f4;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  DAT_0042c6e8 = 2;
  DAT_0042c6d8 = 0xd;
  DAT_0042c6dc = 8;
  DAT_0042cd2c = 0xd;
  _DAT_0042ca18 = 8;
  _DAT_0042ca10 = 8;
  DAT_0042c6ec = 1;
  _DAT_0042c6f0 = 0;
  DAT_0042c6cc = 0;
  DAT_0042c6d0 = 0;
  DAT_0042c6d4 = 0x13f;
  DAT_0042c9fc = 0;
  DAT_0042c6e4 = 0;
  DAT_0042c6e0 = 0;
  DAT_0042cd30 = 1;
  DAT_0042ca00 = 0;
  DAT_0042ca04 = 0xe;
  DAT_0042ca08 = 0x13f;
  DAT_0042ca0c = 0x2e;
  DAT_0042ca28 = 0;
  _DAT_0042ca14 = 0xf;
  DAT_0042ca50 = 10;
  iVar5 = 0;
  piVar2 = &DAT_0042ca5c;
  do {
    piVar2[-1] = 0;
    piVar2[-2] = iVar5 << 5;
    *piVar2 = iVar5 + 0x7fb;
    piVar2[1] = 0;
    piVar2[3] = 0;
    piVar2[2] = 0;
    piVar2[4] = 0;
    *(undefined1 *)(piVar2 + 6) = 1;
    piVar2[5] = 0;
    iVar5 = iVar5 + 1;
    piVar2 = piVar2 + 9;
  } while (iVar5 < DAT_0042ca50);
  puVar8 = (undefined4 *)&DAT_0042c1ca;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  puVar8 = &DAT_0042c1f4;
  for (iVar5 = 0x35; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0x2020202;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0x202;
  return;
}


/* FUN_00406330 @ 00406330 */

undefined4 FUN_00406330(void)

{
  FILE *_File;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  DWORD DVar10;
  CHAR aCStack_34 [20];
  char local_20 [30];
  undefined1 local_2;
  
  _File = (FILE *)FUN_0040ebc0(s_ac2game_dta_0041ba68,&DAT_0041b270);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  DAT_0043a30c = 0xfffffff0;
  local_2 = 0;
  FUN_004100c0(local_20,0x1e,1,(int *)_File);
  iVar1 = __getw(_File);
  if (iVar1 != 7) {
    FUN_0041006a(_File);
    return 0xfffffffe;
  }
  FUN_004100c0(&DAT_0042c198,0xa814,1,(int *)_File);
  iVar1 = __getw(_File);
  FUN_004101a8((int *)_File,iVar1,1);
  uVar2 = __getw(_File);
  DAT_0043a30c = 0xfffffff1;
  DAT_0043a270 = _malloc(uVar2 + 5);
  FUN_004100c0(DAT_0043a270,uVar2,1,(int *)_File);
  DAT_0043a27c = _malloc(DAT_0042e6d8 * 0x8d4 + 0x14);
  FUN_004100c0(DAT_0043a27c,0x8d4,DAT_0042e6d8,(int *)_File);
  iVar1 = __getw(_File);
  FUN_004101a8((int *)_File,iVar1 * 0x10c,1);
  DAT_0043a30c = 0xfffffff2;
  DAT_0042e7d4 = FUN_00410875(1,DAT_0042e7d0 * 0x140 + 5);
  FUN_004100c0((char *)DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);
  piVar8 = &DAT_004361a0;
  do {
    if (*piVar8 != 0) {
      pcVar3 = _malloc(500);
      *piVar8 = (int)pcVar3;
      FUN_004018d0(pcVar3,(undefined4 *)_File);
    }
    piVar8 = piVar8 + 1;
  } while ((int)piVar8 < 0x436970);
  DAT_0043a30c = 0xfffffff3;
  DAT_004271c0 = _malloc(DAT_00436164 * 0x484 + 5);
  FUN_004100c0(DAT_004271c0,0x484,DAT_00436164,(int *)_File);
  iVar1 = 0;
  if (0 < (int)DAT_00436164) {
    iVar9 = 0;
    do {
      if (*(int *)(DAT_004271c0 + iVar9 + 0x458) != 0) {
        pvVar4 = _malloc((int)*(short *)(DAT_004271c0 + iVar9 + 0x47c) + 10);
        *(void **)(DAT_004271c0 + iVar9 + 0x458) = pvVar4;
        FUN_004100c0(*(char **)(DAT_004271c0 + iVar9 + 0x458),
                     (int)*(short *)(DAT_004271c0 + iVar9 + 0x47c),1,(int *)_File);
      }
      DVar10 = 1;
      iVar5 = __getw(_File);
      FUN_004101a8((int *)_File,iVar5,DVar10);
      iVar1 = iVar1 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar1 < (int)DAT_00436164);
  }
  iVar1 = 0;
  DAT_0043a30c = 0xfffffff4;
  if (0 < DAT_00436168) {
    puVar7 = &DAT_00428740;
    do {
      pcVar3 = _malloc(200);
      *puVar7 = pcVar3;
      FUN_004018d0(pcVar3,(undefined4 *)_File);
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_00436168);
  }
  FUN_0041006a(_File);
  if (DAT_0043616c == 0) {
    return 0xfffffffe;
  }
  iVar1 = 0;
  if (0 < (int)DAT_0042e7d0) {
    iVar9 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar9 + 0x3c + (int)DAT_0042e7d4) = 0;
      *(undefined2 *)(iVar9 + 0x3e + (int)DAT_0042e7d4) = 0;
      iVar9 = iVar9 + 0x140;
    } while (iVar1 < (int)DAT_0042e7d0);
  }
  iVar1 = 0;
  if (0 < DAT_0042e6d4) {
    puVar6 = &DAT_0042c9fd;
    do {
      *puVar6 = puVar6[-1] != '\x02';
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 0x334;
    } while (iVar1 < DAT_0042e6d4);
  }
  DAT_0043a30c = 0xffffffeb;
  Ordinal_502(s_character_0041ba5c,DAT_0042e7d4);
  DAT_0042871c = DAT_0042e7d4 + DAT_00433e94 * 0x50;
  Ordinal_502(s_player_0041ba54,DAT_0042871c);
  DAT_0043a274 = Ordinal_201(DAT_0043a270,&DAT_0043a318);
  if (DAT_0043a274 == 0) {
    return 0xfffffffd;
  }
  iVar1 = 0;
  DAT_0043a30c = 0xffffffea;
  if (0 < DAT_0043616c) {
    puVar7 = &DAT_00429554;
    do {
      FUN_004105fb(aCStack_34,(byte *)s_agsfnt_d_wfn_0041ba44,iVar1);
      pcVar3 = FUN_004012e0(aCStack_34);
      *puVar7 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = FUN_004012e0(s_agsfnt0_wfn_0041ba38);
        *puVar7 = pcVar3;
      }
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_0043616c);
  }
  iVar1 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,DAT_00429554);
  DAT_0043a238 = iVar1 + 1;
  return 0;
}


/* FUN_00406710 @ 00406710 */

void FUN_00406710(void)

{
  int iVar1;
  
  if (DAT_0043a2f4 != 0) {
    iVar1 = FUN_00402760();
    if (iVar1 < 0) {
      FUN_00402740();
      DAT_0043a2f4 = 0;
    }
  }
  return;
}


/* FUN_00406740 @ 00406740 */

void __cdecl FUN_00406740(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (-1 < param_1) {
    FUN_00401680((&DAT_0041ed4c)[param_1] * param_4 + param_2,
                 (&DAT_004250e0)[param_1] * param_5 + param_3,(undefined4 *)(&DAT_0042957c)[param_1]
                 ,0);
  }
  return;
}


/* FUN_00406790 @ 00406790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406790(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 == 0) {
    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
              (DAT_004271c8,param_1,param_2,param_3,param_4,0xf);
    Ordinal_923(DAT_004271c8,param_1,param_2,param_3,param_4,0);
    return;
  }
  if (*(int *)(param_5 + 0x10) < 0) {
    _DAT_00428720 = (uint)DAT_00428720_1 << 8;
  }
  else {
    _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)*(int *)(param_5 + 0x10));
  }
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
            (DAT_004271c8,param_1,param_2,param_3,param_4,_DAT_00428720 & 0xff);
  if (*(int *)(param_5 + 0x10) < 0) {
    FUN_00401680(param_1,param_2,(undefined4 *)(&DAT_0042957c)[-*(int *)(param_5 + 0x10)],0);
  }
  if (param_2 <= param_4) {
    iVar1 = *(int *)(param_5 + 0xec);
    iVar2 = param_2;
    do {
      FUN_00406740(iVar1,param_1,iVar2,-1,0);
      FUN_00406740(*(int *)(param_5 + 0x110),param_3 + 1,iVar2,0,0);
      iVar1 = *(int *)(param_5 + 0xec);
      iVar2 = iVar2 + (&DAT_004250e0)[iVar1];
    } while (iVar2 <= param_4);
  }
  if (param_1 <= param_3) {
    iVar1 = *(int *)(param_5 + 0x134);
    iVar2 = param_1;
    do {
      FUN_00406740(iVar1,iVar2,param_2,0,-1);
      FUN_00406740(*(int *)(param_5 + 0x158),iVar2,param_4 + 1,0,0);
      iVar1 = *(int *)(param_5 + 0x134);
      iVar2 = iVar2 + (&DAT_0041ed4c)[iVar1];
    } while (iVar2 <= param_3);
  }
  FUN_00406740(*(int *)(param_5 + 0x5c),param_1,param_2,-1,-1);
  FUN_00406740(*(int *)(param_5 + 0x80),param_1,param_4 + 1,-1,0);
  FUN_00406740(*(int *)(param_5 + 0xa4),param_3 + 1,param_2,0,-1);
  FUN_00406740(*(int *)(param_5 + 200),param_3 + 1,param_4 + 1,0,0);
  return;
}


/* FUN_00406940 @ 00406940 */

void __cdecl FUN_00406940(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  
  DAT_0042b77c = 0;
  bVar3 = false;
  pcVar10 = param_3;
  pcVar8 = param_3;
  do {
    if (*pcVar8 == '[') {
      *pcVar8 = '\0';
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar9 + -uVar6;
      pcVar9 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar9 = pcVar9 + 1;
      }
      *pcVar8 = '[';
      DAT_0042b77c = DAT_0042b77c + 1;
      if (0xe < DAT_0042b77c) {
        FUN_00406160(s__Display__message_takes_up_too_m_0041baa4);
      }
      pcVar10 = pcVar8 + 1;
      param_3 = pcVar10;
    }
    cVar1 = *pcVar8;
    if (cVar1 == ' ' || cVar1 == '\0') {
      if (cVar1 == '\0') {
        bVar3 = true;
      }
      *pcVar8 = '\0';
      iVar4 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);
      if ((cVar1 == '[') || (param_1 <= iVar4)) {
        if (!bVar3) {
          *pcVar8 = ' ';
        }
        iVar4 = -1;
        cVar2 = pcVar8[-1];
        while (cVar2 != ' ') {
          uVar6 = 0xffffffff;
          iVar4 = iVar4 + -1;
          pcVar10 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          if (iVar4 < (int)-(~uVar6 - 1)) {
            FUN_00406160(s__Display__single_word_longer_tha_0041ba74);
          }
          cVar2 = pcVar8[iVar4];
        }
        pcVar8[iVar4] = '\0';
        uVar6 = 0xffffffff;
        do {
          pcVar10 = param_3;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = param_3 + 1;
          cVar2 = *param_3;
          param_3 = pcVar10;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar10 + -uVar6;
        pcVar9 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        DAT_0042b77c = DAT_0042b77c + 1;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        if (0xe < DAT_0042b77c) {
          FUN_00406160(s__Display__message_takes_up_too_m_0041baa4);
        }
        pcVar8[iVar4] = ' ';
        pcVar10 = pcVar8 + iVar4 + 1;
        pcVar8 = pcVar10 + -1;
        param_3 = pcVar10;
      }
      if (bVar3) {
        uVar6 = 0xffffffff;
        pcVar9 = pcVar10;
        do {
          pcVar11 = pcVar9;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar9 = pcVar11 + -uVar6;
        pcVar11 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar11 = pcVar11 + 4;
        }
        DAT_0042b77c = DAT_0042b77c + 1;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar11 = pcVar11 + 1;
        }
      }
      else {
        *pcVar8 = cVar1;
      }
    }
    pcVar8 = pcVar8 + 1;
    if (bVar3) {
      iVar4 = 0;
      DAT_00427398 = 0;
      if (0 < DAT_0042b77c) {
        pcVar10 = (char *)&DAT_0042b7d0;
        do {
          iVar5 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);
          if (DAT_00427398 < iVar5) {
            DAT_00427398 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);
          }
          iVar4 = iVar4 + 1;
          pcVar10 = pcVar10 + 100;
        } while (iVar4 < DAT_0042b77c);
      }
      return;
    }
  } while( true );
}


/* FUN_00406b90 @ 00406b90 */

void __cdecl FUN_00406b90(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    if (0x7e < bVar2) {
      FUN_00406160(s__Display__Message_contains_inval_0041bad0);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}


/* FUN_00406bc0 @ 00406bc0 */

void __cdecl FUN_00406bc0(int param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  
  uVar6 = (uint)(param_6 != 0);
  FUN_00406b90(param_4);
  FUN_00406940(param_3 + -6,uVar6,(char *)param_4);
  iVar2 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,(&DAT_00429554)[uVar6]);
  if (param_2 < 0) {
    param_2 = (DAT_0041ecdc / 2 - (DAT_0042b77c * iVar2) / 2) + -3;
  }
  iVar8 = param_3;
  if (DAT_00427398 < param_3 + -6) {
    iVar8 = DAT_00427398 + 6;
  }
  if (param_1 < -1) {
    param_1 = -(iVar8 / 2) - param_1;
    if (param_1 < 0) {
      param_1 = 0;
    }
    if (DAT_004250bc <= param_1 + iVar8) {
      param_1 = DAT_004250bc - iVar8;
    }
  }
  else if (param_1 < 0) {
    param_1 = DAT_004250bc / 2 - iVar8 / 2;
  }
  FUN_00401000(0xf);
  FUN_004032e0(1);
  puVar3 = (undefined4 *)Ordinal_507(iVar8,DAT_0042b77c * iVar2 + 6);
  FUN_00401010((int)puVar3);
  Ordinal_488(puVar3);
  (**(code **)(DAT_004271c8[7] + 0x94))(DAT_004271c8,0);
  if (param_6 == 0) {
    if (DAT_0042c1bb == '\0') {
      FUN_00406790(0,0,*DAT_004271c8 + -1,DAT_004271c8[1] + -1,0);
      FUN_00401000(0);
      param_3 = 0;
      if (0 < DAT_0042b77c) {
        iVar8 = 3;
        pbVar7 = (byte *)&DAT_0042b7d0;
        do {
          FUN_00401630(3,iVar8,DAT_00429554,pbVar7,unaff_EDI);
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 100;
          iVar8 = iVar8 + iVar2;
        } while (param_3 < DAT_0042b77c);
      }
    }
    else {
      iVar5 = DAT_0042c1bb + -1;
      iVar4 = *(int *)(&DAT_0042c728 + iVar5 * 0x334);
      iVar9 = (&DAT_0041ed4c)[iVar4];
      piVar1 = &DAT_004250e0 + iVar4;
      param_1 = param_1 - iVar9;
      param_2 = param_2 - *piVar1;
      Ordinal_541(puVar3);
      puVar3 = (undefined4 *)Ordinal_507(iVar8 + iVar9 * 2,DAT_0042b77c * iVar2 + 6 + *piVar1 * 2);
      Ordinal_488(puVar3);
      FUN_00401010((int)puVar3);
      iVar8 = *piVar1;
      iVar4 = (&DAT_0041ed4c)[iVar4];
      FUN_00406790(iVar4,iVar8,(*DAT_004271c8 - iVar4) + -1,(DAT_004271c8[1] - iVar8) + -1,
                   (int)(&DAT_0042c6cc + iVar5 * 0xcd));
      FUN_00401000((char)(&DAT_0042c6e0)[iVar5 * 0xcd]);
      iVar9 = 0;
      if (0 < DAT_0042b77c) {
        iVar8 = iVar8 + 3;
        pbVar7 = (byte *)&DAT_0042b7d0;
        do {
          FUN_00401630(iVar4 + 3,iVar8,DAT_00429554,pbVar7,unaff_EDI);
          iVar9 = iVar9 + 1;
          pbVar7 = pbVar7 + 100;
          iVar8 = iVar8 + iVar2;
        } while (iVar9 < DAT_0042b77c);
      }
    }
  }
  else {
    param_3 = 0;
    if (0 < DAT_0042b77c) {
      pbVar7 = (byte *)&DAT_0042b7d0;
      param_4 = (byte *)0x3;
      do {
        iVar4 = FUN_00401510((char *)pbVar7,(&DAT_00429554)[uVar6]);
        iVar4 = iVar8 / 2 - iVar4 / 2;
        if (-1 < *(char *)(uVar6 + 0x43697a)) {
          uVar10 = 0x10;
          FUN_00401000(0x10);
          FUN_00401630(iVar4,(int)param_4,(&DAT_00429554)[*(char *)(uVar6 + 0x43697a)],pbVar7,uVar10
                      );
        }
        iVar9 = param_6;
        FUN_00401000((char)param_6);
        FUN_00401630(iVar4,(int)param_4,(&DAT_00429554)[uVar6],pbVar7,iVar9);
        param_4 = param_4 + iVar2;
        param_3 = param_3 + 1;
        pbVar7 = pbVar7 + 100;
      } while (param_3 < DAT_0042b77c);
    }
  }
  FUN_00403390(param_1,param_2,1,puVar3);
  FUN_00401010(DAT_0041ecd8);
  if (param_5 == 0) {
    FUN_0040ba30(4,0);
    DAT_004272b4 = 0xffffffff;
    return;
  }
  FUN_00402f50();
  FUN_00401680(param_1,param_2,puVar3,0);
  FUN_004032e0(1);
  FUN_0040ef10(1);
  do {
    FUN_0040ef10(0);
    FUN_00406710();
    uVar6 = FUN_0040f180();
    if (uVar6 < 0x80000000) goto LAB_00406f9a;
    iVar2 = Ordinal_773();
  } while (iVar2 == 0);
  FUN_00402770();
LAB_00406f9a:
  FUN_0040ef10(2);
  FUN_00402f80();
  DAT_004272b4 = 0xffffffff;
  return;
}


/* FUN_00407080 @ 00407080 */

void __cdecl FUN_00407080(byte *param_1,int param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int local_8;
  
  if (param_2 != 0) {
    uVar5 = 0xffffffff;
    pbVar10 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar2 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar2 != 0);
    DAT_004272b4 = ((~uVar5 - 1) / 0xf + 1) * DAT_0041b108;
  }
  local_8 = -1;
  iVar9 = param_3 * 0x140;
  uVar5 = *(uint *)(iVar9 + 0x20 + DAT_0042e7d4);
  iVar6 = -1;
  iVar11 = ((int)(DAT_004250bc + (DAT_004250bc >> 0x1f & 3U)) >> 2) + DAT_004250bc / 2;
  iVar4 = -1;
  iVar7 = 0;
  if (*(int *)(iVar9 + 0xc + DAT_0042e7d4) == DAT_0043a2b0) {
    iVar6 = *(int *)(iVar9 + 0x14 + DAT_0042e7d4) * DAT_0041b0d0 - DAT_0043a258;
    if (iVar6 < 2) {
      iVar6 = 2;
    }
    iVar7 = *(int *)(iVar9 + 8 + DAT_0042e7d4);
    iVar4 = ((*(int *)(iVar9 + 0x18 + DAT_0042e7d4) * DAT_0041b0d4 -
             (&DAT_004250e0)
             [*(int *)(DAT_0043a27c + iVar7 * 0x8d4 + 0x14 +
                      ((int)*(short *)(iVar9 + 0x3a + DAT_0042e7d4) +
                      *(short *)(iVar9 + 0x38 + DAT_0042e7d4) * 10) * 0x1c)]) - DAT_0043a25c) +
            -0x19;
    if (iVar4 < 5) {
      iVar4 = 5;
    }
    iVar3 = *(int *)(iVar9 + 4 + DAT_0042e7d4);
    iVar6 = -iVar6;
    if (-1 < iVar3) {
      if (DAT_0042c1c0 == '\x01') {
        iVar6 = 0;
        iVar7 = 0;
        param_3 = (int)*(short *)(DAT_0043a27c + 2 + iVar3 * 0x8d4);
        iVar4 = DAT_0043a27c + iVar3 * 0x8d4;
        if (0 < param_3) {
          piVar8 = (int *)(iVar4 + 0x14);
          do {
            if (iVar6 < (int)(&DAT_0041ed4c)[*piVar8]) {
              iVar6 = (&DAT_0041ed4c)[*piVar8];
            }
            if (iVar7 < (int)(&DAT_004250e0)[*piVar8]) {
              iVar7 = (&DAT_004250e0)[*piVar8];
            }
            piVar8 = piVar8 + 7;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        iVar7 = Ordinal_507(iVar6 + 1,iVar7 + 1);
        Ordinal_488(iVar7);
        iVar3 = (&DAT_0042957c)[*(int *)(iVar4 + 0x14)];
        if (**(int **)(iVar3 + 0x1c) == 8) {
          (**(code **)(*(int *)(iVar7 + 0x1c) + 0x40))(iVar7,iVar3,0,0);
        }
        else {
          (**(code **)(*(int *)(iVar7 + 0x1c) + 0x3c))(iVar7,iVar3,0,0);
        }
        DAT_0041b0dc = FUN_00403390(10,0x14,3,iVar7);
        DAT_0043a2a4 = 0;
        DAT_0043a2a0 = *(short *)(iVar4 + 0x1c) + 5;
        DAT_0043a29c = *(undefined4 *)(iVar9 + 4 + DAT_0042e7d4);
        iVar6 = iVar6 + 0xf;
        iVar4 = 0x17;
        if (0x13b - iVar6 < iVar11) {
          iVar11 = 0x13b - iVar6;
        }
        goto LAB_004072dc;
      }
      if (-1 < iVar3) {
        *(undefined2 *)(iVar9 + 0x3e + DAT_0042e7d4) = 0x503;
        *(undefined4 *)(iVar9 + 8 + DAT_0042e7d4) = *(undefined4 *)(iVar9 + 4 + DAT_0042e7d4);
        *(undefined2 *)(iVar9 + 0x3a + DAT_0042e7d4) = 0;
        puVar1 = (uint *)(iVar9 + 0x20 + DAT_0042e7d4);
        *puVar1 = *puVar1 | 2;
        local_8 = iVar7;
      }
    }
    iVar7 = 0;
  }
LAB_004072dc:
  FUN_00406bc0(iVar6,iVar4,iVar11,param_1,0,uVar5 >> 0x18);
  if (iVar7 != 0) {
    FUN_004032e0(3);
  }
  DAT_0041b0dc = 0xffffffff;
  if (-1 < local_8) {
    *(uint *)(iVar9 + 0x20 + DAT_0042e7d4) = *(uint *)(iVar9 + 0x20 + DAT_0042e7d4) & 0xfffffffd;
    *(int *)(iVar9 + 8 + DAT_0042e7d4) = local_8;
    *(undefined2 *)(iVar9 + 0x3e + DAT_0042e7d4) = 0;
    *(undefined2 *)(iVar9 + 0x3a + DAT_0042e7d4) = 0;
  }
  return;
}


/* FUN_00407350 @ 00407350 */

void __cdecl FUN_00407350(byte *param_1,undefined4 param_2)

{
  byte local_154 [340];
  
  FUN_004103b2(local_154,param_1,&param_2);
  if (DAT_0042c1bf == '\0') {
    FUN_00406bc0(-1,-1,((int)(DAT_004250bc + (DAT_004250bc >> 0x1f & 3U)) >> 2) + DAT_004250bc / 2,
                 local_154,1,0);
    return;
  }
  FUN_00407080(local_154,1,DAT_00433e94);
  return;
}


/* FUN_004073d0 @ 004073d0 */

void __cdecl FUN_004073d0(int param_1,undefined4 param_2,byte *param_3)

{
  if ((param_1 < 0) || (DAT_0042e7d0 <= param_1)) {
    FUN_00406160(s__DisplaySpeech__invalid_characte_0041bb10);
  }
  FUN_00407080(param_3,1,param_1);
  return;
}


/* FUN_00407400 @ 00407400 */

void __cdecl FUN_00407400(int param_1)

{
  undefined4 unaff_ESI;
  byte *pbVar1;
  undefined4 *puVar2;
  
  if (param_1 < 500) {
    if (DAT_00437280 <= param_1) {
      FUN_00406160(s__DisplayMessage__Invalid_message_0041bb3c);
    }
    pbVar1 = &DAT_0043739d + param_1 * 2;
    puVar2 = (undefined4 *)(&DAT_004372fc + param_1 * 4);
    while( true ) {
      if ((char)pbVar1[-1] < '\x01') {
        FUN_00407350((byte *)*puVar2,unaff_ESI);
      }
      else {
        FUN_00407080((byte *)*puVar2,*pbVar1 & 2,(char)pbVar1[-1] + -1);
      }
      if ((*pbVar1 & 1) == 0) break;
      puVar2 = puVar2 + 1;
      pbVar1 = pbVar1 + 2;
    }
  }
  else {
    if (*(int *)(&DAT_004359d0 + param_1 * 4) == 0) {
      FUN_00406160(s__DisplayGlobalMessage__message_n_0041bb70);
    }
    FUN_00407350(*(byte **)(&DAT_004359d0 + param_1 * 4),unaff_ESI);
  }
  return;
}


/* FUN_00407600 @ 00407600 */

void __cdecl FUN_00407600(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_0043a26c + 4) <= param_1 || param_1 < 0) {
    FUN_00406160(s__SetObjectView__invalid_object_n_0041bc34);
  }
  iVar2 = param_3 + -1;
  if (DAT_0042e6d8 <= iVar2) {
    FUN_00406160(s__SetObjectView__invalid_view_num_0041bc08);
  }
  iVar1 = param_1 * 0x1c;
  *(short *)(iVar1 + 0xc + DAT_004250a4) = (short)iVar2;
  *(undefined2 *)(iVar1 + 0x10 + DAT_004250a4) = 0;
  *(undefined2 *)(iVar1 + 0xe + DAT_004250a4) = 0;
  *(undefined1 *)(iVar1 + 0x16 + DAT_004250a4) = 0;
  *(undefined2 *)(iVar1 + 8 + DAT_004250a4) = *(undefined2 *)(DAT_0043a27c + 0x14 + iVar2 * 0x8d4);
  return;
}


/* FUN_004077a0 @ 004077a0 */

void __cdecl FUN_004077a0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == 99) {
    iVar1 = DAT_0042871c;
  }
  else {
    iVar1 = (param_1 * 5 + -500) * 0x40 + DAT_0042e7d4;
  }
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 1;
  if (param_4 != 0) {
    *(byte *)(iVar1 + 0x3e) = *(byte *)(iVar1 + 0x3e) | 2;
  }
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  *(ushort *)(iVar1 + 0x3e) = *(ushort *)(iVar1 + 0x3e) | (ushort)((param_3 & 0xff) << 8);
  *(short *)(iVar1 + 0x38) = (short)param_2;
  *(uint *)(iVar1 + 0x1c) =
       (int)*(short *)(DAT_0043a27c + param_2 * 0x118 + 0x1c + *(int *)(iVar1 + 8) * 0x8d4) +
       param_3;
  return;
}


/* FUN_00407830 @ 00407830 */

void __cdecl FUN_00407830(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (*(short *)(iVar1 + 0xc + DAT_004250a4) < 0) {
    FUN_00406160(s__AnimateObject__object_has_not_b_0041bd20);
  }
  if (0x62 < param_1) {
    FUN_004077a0(param_1,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(DAT_0043a26c + 4) <= param_1 || param_1 < 0) {
    FUN_00406160(s__AnimateObject__invalid_object_n_0041bcf0);
  }
  *(char *)(iVar1 + 0x16 + DAT_004250a4) = (char)param_5 + '\x01';
  *(short *)(iVar1 + 0xe + DAT_004250a4) = (short)param_3;
  *(undefined2 *)(iVar1 + 0x10 + DAT_004250a4) = 0;
  *(char *)(iVar1 + 0x17 + DAT_004250a4) = (char)param_4;
  *(short *)(iVar1 + 0x12 + DAT_004250a4) =
       *(short *)(DAT_0043a27c + param_3 * 0x118 + 0x1c +
                 *(short *)(iVar1 + 0xc + DAT_004250a4) * 0x8d4) + (short)param_4;
  return;
}


/* FUN_00407920 @ 00407920 */

void __cdecl FUN_00407920(int param_1)

{
  if (*(int *)(DAT_0043a26c + 4) <= param_1 || param_1 < 0) {
    FUN_00406160(s__ObjectOff__invalid_object_speci_0041bd54);
  }
  *(undefined1 *)(DAT_004250a4 + 0x18 + param_1 * 0x1c) = 0;
  return;
}


/* FUN_00407970 @ 00407970 */

void __cdecl FUN_00407970(int param_1)

{
  if (*(int *)(DAT_0043a26c + 4) <= param_1 || param_1 < 0) {
    FUN_00406160(s__ObjectOn__invalid_object_specif_0041bd7c);
  }
  *(undefined1 *)(DAT_004250a4 + 0x18 + param_1 * 0x1c) = 1;
  return;
}


/* FUN_00407a20 @ 00407a20 */

undefined * __cdecl FUN_00407a20(byte *param_1,undefined4 param_2)

{
  FUN_004105fb(&DAT_00425078,param_1,param_2);
  FUN_004105fb(&DAT_0041eca0,(byte *)s__s__c_0041bdcc,&DAT_00425078);
  return &DAT_0041eca0;
}


/* FUN_00407ad0 @ 00407ad0 */

void __cdecl FUN_00407ad0(undefined4 param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uStack_40c;
  undefined1 local_400 [12];
  undefined1 auStack_3f4 [1012];
  
  Ordinal_654(local_400,0,0xff);
  DAT_0043a310 = param_2;
  FUN_004105fb(local_400 + -0x14,(byte *)s_flic_d_flc_0041be40,param_1);
  pFVar1 = (FILE *)FUN_0040ebc0(local_400 + -0x14,&DAT_0041b270);
  if (pFVar1 == (FILE *)0x0) {
    FUN_004105fb(local_400 + -0x14,(byte *)s_flic_d_fli_0041be34,param_1);
    pFVar1 = (FILE *)FUN_0040ebc0(local_400 + -0x14,&DAT_0041b270);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00406160(s__FLIC_animation_not_found_0041be18);
    }
  }
  FUN_004101a8((int *)pFVar1,8,1);
  FUN_004100c0((char *)&DAT_0043a240,2,1,(int *)pFVar1);
  FUN_004100c0((char *)&DAT_004273de,2,1,(int *)pFVar1);
  FUN_0041006a(pFVar1);
  DAT_0041ece0 = Ordinal_507(0x280,400);
  if (DAT_0041ece0 == 0) {
    FUN_00406160(s_Not_enough_memory_to_play_animat_0041bdf4);
  }
  Ordinal_488();
  iVar2 = Ordinal_889(&uStack_40c,DAT_0041ece0,0);
  if (iVar2 == -2) {
    FUN_00406160(s_FLI_FLC_animation_play_error_0041bdd4);
  }
  uStack_40c = DAT_0041ece0;
  Ordinal_541();
  Ordinal_1002(auStack_3f4,0);
  return;
}


/* FUN_00407c20 @ 00407c20 */

void __cdecl FUN_00407c20(undefined4 param_1)

{
  char acStack_34 [52];
  
  if (DAT_0043a314 != 0) {
    Ordinal_546(DAT_0043a314);
  }
  DAT_0043a314 = Ordinal_791(param_1);
  if (DAT_0043a314 == 0) {
    FUN_004105fb(acStack_34,(byte *)s__Sound_sample_load_failure____s__0041be4c,param_1);
    FUN_00406160(acStack_34);
  }
  Ordinal_893(DAT_0043a314,0xff,0x80,1000,0);
  return;
}


/* FUN_00407c90 @ 00407c90 */

void __cdecl FUN_00407c90(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (999 < param_1) {
    FUN_00408ae0(param_1 + -1000);
    return;
  }
  if (((byte)DAT_0043a2b4 & 0x10) != 0) {
    return;
  }
  FUN_004105fb(local_14,(byte *)s_sound_d_wav_0041be7c,param_1);
  iVar1 = Ordinal_861(local_14,&DAT_0041b270);
  if (iVar1 == 0) {
    FUN_004105fb(local_14,(byte *)s_sound_d_voc_0041be70,param_1);
    iVar1 = Ordinal_861(local_14,&DAT_0041b270);
    if (iVar1 == 0) goto LAB_00407d14;
  }
  Ordinal_858(iVar1);
LAB_00407d14:
  FUN_00407c20(local_14);
  return;
}


/* FUN_00407d30 @ 00407d30 */

void __cdecl FUN_00407d30(uint param_1)

{
  short *psVar1;
  
  if (99 < param_1) {
    FUN_00406160(s__AddInventory__invalid_invnetory_0041be88);
  }
  psVar1 = (short *)(DAT_0042871c + 0x44 + param_1 * 2);
  *psVar1 = *psVar1 + 1;
  FUN_00405230();
  return;
}


/* FUN_00407d70 @ 00407d70 */

void __cdecl FUN_00407d70(int param_1)

{
  if (DAT_00436164 <= param_1 || param_1 < 0) {
    FUN_00406160(s__RunDialog__invalid_topic_number_0041beb0);
  }
  if (DAT_0043a2dc == 0) {
    FUN_00409fa0(param_1);
    return;
  }
  DAT_0041b10c = param_1;
  return;
}


/* FUN_00407dc0 @ 00407dc0 */

void __cdecl FUN_00407dc0(int param_1,int param_2,int param_3)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  short *local_8;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) < 1) {
    return;
  }
  piVar10 = (int *)(param_1 + 0x20);
  local_8 = (short *)(param_1 + 0x84);
  do {
    if (piVar10[-8] == param_2) {
      iVar3 = piVar10[0x10];
      if ((iVar3 != 99) && (-1 < param_3)) {
        if (iVar3 == 0) {
          FUN_00406160(s__ProcessEvent__An_inventory_even_0041bf64);
        }
        else if (iVar3 != param_3) goto LAB_004080a3;
      }
      if (-1 < param_3 && (uint)piVar10[0x10] < 99) {
        psVar1 = (short *)(DAT_0042871c + 0x44 + param_3 * 2);
        *psVar1 = *psVar1 + -1;
        if (*(short *)(DAT_0042871c + 0x44 + param_3 * 2) == 0) {
          *(undefined4 *)(DAT_0042871c + 0x34) = 0xffffffff;
          iVar3 = FUN_004090a0();
          if (iVar3 == 4) {
            FUN_00404380(0);
          }
        }
        FUN_00405230();
      }
      if (*local_8 != 0) {
        FUN_004090b0((int)*local_8);
        *local_8 = 0;
      }
      iVar3 = *piVar10;
      if (iVar3 == 5) {
        FUN_00407400(piVar10[8]);
      }
      else if (iVar3 != 1) {
        if (iVar3 == 2) {
          FUN_00409690(DAT_00433e94);
        }
        else {
          if (iVar3 == 0) {
            DAT_0043a2cc = *(int *)(param_1 + 0x60 + local_4 * 4);
            iVar3 = *(int *)(param_1 + local_4 * 4);
            if (DAT_0043a2cc == 0 && (param_1 == DAT_0043a26c + 0x12a0 && iVar3 < 4)) {
              if (iVar3 == 0) {
                uVar8 = 2;
              }
              else if (iVar3 == 1) {
                uVar8 = 1;
              }
              else {
                uVar8 = (iVar3 == 2) + 3;
              }
              if (uVar8 < 3) {
                iVar3 = *(int *)(DAT_0042871c + 0x18);
              }
              else {
                iVar3 = *(int *)(DAT_0042871c + 0x14);
              }
              DAT_0043a2cc = uVar8 * 1000 + iVar3;
            }
            FUN_00408e10(*(uint *)(param_1 + 0x40 + local_4 * 4));
            return;
          }
          if (iVar3 == 9) {
            puVar4 = FUN_00410900(DAT_00427394,s_inventory_0041bf58);
            puVar5 = FUN_00410900(DAT_00427394,s_character_0041ba5c);
            if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {
              puVar7 = FUN_00407a20((byte *)DAT_00427394,DAT_004369ac);
              FUN_004031e0(DAT_0043a278,puVar7);
            }
            else {
              pcVar6 = FUN_00407a20((byte *)DAT_00427394,DAT_004369ac);
              if (DAT_0043a2dc == 0) {
                FUN_004031e0(DAT_0043a274,pcVar6);
              }
              else {
                uVar8 = 0xffffffff;
                do {
                  pcVar11 = pcVar6;
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  pcVar11 = pcVar6 + 1;
                  cVar2 = *pcVar6;
                  pcVar6 = pcVar11;
                } while (cVar2 != '\0');
                uVar8 = ~uVar8;
                pcVar6 = pcVar11 + -uVar8;
                pcVar11 = (char *)&DAT_0041ec8c;
                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar11 = pcVar11 + 4;
                }
                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pcVar11 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar11 = pcVar11 + 1;
                }
              }
            }
          }
          else if (iVar3 == 4) {
            if (9 < piVar10[8]) {
              FUN_00406160(s__run_animate__undefined_animatio_0041bf2c);
            }
            if ((&DAT_004374fc)[piVar10[8] * 0x3d] == 0) {
              FUN_00406160(s__Run_animate__empty_animation_wa_0041bf04);
            }
            FUN_004040b0((int)(&DAT_0043740c + piVar10[8] * 0xf4),0);
          }
          else if (iVar3 == 8) {
            FUN_00407d30(piVar10[0x10]);
          }
          else if (iVar3 == 7) {
            FUN_00407920(piVar10[8]);
            FUN_00407d30(piVar10[0x10]);
          }
          else if (iVar3 == 6) {
            FUN_00407920(piVar10[8]);
          }
          else if (iVar3 == 0xd) {
            FUN_00407970(piVar10[8]);
          }
          else if (iVar3 == 0xb) {
            FUN_00407c90(piVar10[8]);
          }
          else if (iVar3 == 0xc) {
            FUN_00407ad0(piVar10[8],piVar10[0x10]);
          }
          else if (iVar3 == 10) {
            FUN_00409d60(piVar10[8]);
          }
          else if (iVar3 == 0xe) {
            FUN_00407d70(piVar10[8]);
          }
          else {
            FUN_00406160(s_unknown_response_encountered_in_b_0041bedc);
          }
        }
      }
    }
LAB_004080a3:
    local_4 = local_4 + 1;
    local_8 = local_8 + 1;
    piVar10 = piVar10 + 1;
    if (*(int *)(param_1 + 0x80) <= local_4) {
      return;
    }
  } while( true );
}


/* FUN_00408180 @ 00408180 */

int __cdecl FUN_00408180(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  return -(uint)(((param_3 <= param_1 && param_4 <= param_2) && param_1 <= param_5) &&
                param_2 <= param_6);
}


/* FUN_004081d0 @ 004081d0 */

undefined4 __cdecl FUN_004081d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_00408180(param_1,param_2,param_3,param_4,
                       (int)(&DAT_0041ed4c)[param_5] / DAT_0041b0d0 + -1 + param_3,
                       (int)(&DAT_004250e0)[param_5] / DAT_0041b0d4 + -1 + param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_0042c1c1 != '\0') {
    iVar1 = (**(code **)(*(int *)((&DAT_0042957c)[param_5] + 0x1c) + 0x20))
                      ((&DAT_0042957c)[param_5],(param_1 - param_3) * DAT_0041b0d0,
                       (param_2 - param_4) * DAT_0041b0d4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


/* FUN_00408270 @ 00408270 */

undefined4 __cdecl FUN_00408270(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(DAT_0043a26c + 4)) {
    iVar4 = 0;
    iVar2 = DAT_004250a4;
    do {
      if (*(char *)(iVar4 + 0x18 + iVar2) != '\0') {
        iVar1 = (int)*(short *)(iVar4 + 8 + iVar2);
        iVar2 = FUN_004081d0(param_1,param_2,*(int *)(iVar4 + iVar2),
                             *(int *)(iVar4 + 4 + iVar2) -
                             (int)(&DAT_004250e0)[iVar1] / DAT_0041b0d4,iVar1);
        if (iVar2 != 0) {
          iVar2 = -1;
          if (param_3 == 1) {
            iVar4 = 0;
          }
          else if (param_3 == 2) {
            iVar4 = 1;
          }
          else if (param_3 == 3) {
            iVar4 = 2;
          }
          else {
            if (param_3 != 4) {
              return 1;
            }
            iVar4 = 3;
            iVar2 = *(int *)(DAT_0042871c + 0x34);
            DAT_004272b8 = iVar2;
          }
          DAT_00427394 = s_object_d_0041bfe8;
          DAT_004369ac = iVar3;
          FUN_00407dc0(DAT_0043a26c + 0xcd8 + iVar3 * 0x94,iVar4,iVar2);
          return 1;
        }
        iVar2 = DAT_004250a4;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar3 < *(int *)(DAT_0043a26c + 4));
  }
  return 0;
}


/* FUN_00408360 @ 00408360 */

int __cdecl FUN_00408360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  local_c = 0;
  local_4 = -1;
  iVar3 = -1;
  if (0 < DAT_0042e7d0) {
    local_8 = 0;
    do {
      iVar3 = local_8 + DAT_0042e7d4;
      if (((*(int *)(iVar3 + 0xc) == DAT_0043a2b0) && (*(char *)(iVar3 + 0x13e) != '\0')) &&
         ((*(byte *)(iVar3 + 0x20) & 4) == 0)) {
        iVar1 = *(int *)(DAT_0043a27c + *(int *)(iVar3 + 8) * 0x8d4 + 0x14 +
                        ((int)*(short *)(iVar3 + 0x3a) + *(short *)(iVar3 + 0x38) * 10) * 0x1c);
        iVar1 = FUN_004081d0(param_1,param_2,
                             *(int *)(iVar3 + 0x14) -
                             ((int)(&DAT_0041ed4c)[iVar1] / DAT_0041b0d0) / 2,
                             *(int *)(iVar3 + 0x18) - (int)(&DAT_004250e0)[iVar1] / DAT_0041b0d4,
                             iVar1);
        if ((iVar1 != 0) && (local_c <= *(int *)(iVar3 + 0x18))) {
          local_c = *(int *)(iVar3 + 0x18);
          local_4 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      local_8 = local_8 + 0x140;
    } while (iVar2 < DAT_0042e7d0);
    iVar3 = local_4;
  }
  return iVar3;
}


/* FUN_00408470 @ 00408470 */

undefined4 __cdecl FUN_00408470(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00408360(param_1,param_2);
  if (iVar1 < 0) {
    return 0;
  }
  iVar2 = -1;
  iVar3 = -1;
  if (param_3 == 1) {
    iVar2 = 0;
  }
  else if (param_3 == 2) {
    iVar2 = 1;
  }
  else if (param_3 == 3) {
    iVar2 = 2;
  }
  else if (param_3 == 4) {
    iVar2 = 3;
    iVar3 = *(int *)(DAT_0042871c + 0x34);
    DAT_004272b8 = iVar3;
  }
  DAT_00427394 = s_character_d_0041bff4;
  DAT_004369ac = iVar1;
  if (-1 < iVar2) {
    FUN_00407dc0((int)(&DAT_0042e7d8 + iVar1 * 0x94),iVar2,iVar3);
  }
  FUN_00407dc0((int)(&DAT_0042e7d8 + iVar1 * 0x94),4,-1);
  return 1;
}


/* FUN_00408530 @ 00408530 */

void __cdecl
FUN_00408530(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  
  DAT_0041b0e0 = param_4;
  if (8 < param_1) {
    FUN_00406160(s_Object_9_can_t_move__Use_a_lower_0041c000);
  }
  iVar2 = param_1 * 0x1c;
  iVar1 = FUN_0040f9a0(*(uint **)(iVar2 + DAT_004250a4),*(uint **)(iVar2 + 4 + DAT_004250a4),param_3
                       ,param_4,DAT_004369b4,param_1 + 1,1,param_6);
  if (0 < iVar1) {
    *(short *)(iVar2 + 0x14 + DAT_004250a4) = (short)iVar1;
  }
  return;
}


/* FUN_004085a0 @ 004085a0 */

void __cdecl
FUN_004085a0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  iVar3 = param_1 * 0x140 + DAT_0042e7d4;
  if (*(int *)(iVar3 + 0xc) != DAT_0043a2b0) {
    FUN_00406160(s__MoveCharacter__character_not_in_0041c048);
  }
  DAT_0041b0e0 = (int)*(short *)(iVar3 + 0x40);
  iVar2 = FUN_0040f9a0(*(uint **)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),param_3,param_4,
                       DAT_004369b4,param_1 + 5,1,param_5);
  if (0 < iVar2) {
    *(short *)(iVar3 + 0x3c) = (short)iVar2;
    bVar1 = FUN_004049b0((int)(&DAT_004210b0 + iVar2 * 0x110));
    *(short *)(iVar3 + 0x38) = (short)CONCAT31(extraout_var,bVar1);
  }
  if (param_6 != 0) {
    FUN_00406160(s_error__breakseer_set_0041c030);
  }
  return;
}


/* FUN_004087d0 @ 004087d0 */

undefined4 __cdecl FUN_004087d0(short *param_1,undefined2 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  int local_10;
  undefined4 uStack_4;
  
  if (*param_1 < 1) {
    FUN_00406160(s_movelist_move__attempted_to_move_0041c078);
  }
  iVar7 = *param_1 * 0x110;
  local_10 = *param_3;
  iVar5 = *param_4;
  iVar2 = *(int *)(&DAT_004211ac + iVar7);
  iVar3 = *(int *)(&DAT_00421104 + iVar2 * 4 + iVar7);
  iVar4 = *(int *)(&DAT_00421154 + iVar2 * 4 + iVar7);
  if (((&DAT_004211bc)[iVar7] & 1) == 0) {
    lVar8 = __ftol();
    local_10 = *(int *)(&DAT_004211a4 + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar4 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 2;
    }
  }
  if (((&DAT_004211bc)[iVar7] & 2) == 0) {
    lVar8 = __ftol();
    iVar5 = *(int *)(&DAT_004211a8 + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar3 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 1;
    }
  }
  iVar1 = iVar2 + 1;
  uVar6 = *(int *)(&DAT_004210b4 + iVar2 * 4 + iVar7) >> 0x10 & 0xffff;
  if ((0 < iVar3 && (int)uVar6 <= local_10) || (iVar3 < 0 && local_10 <= (int)uVar6)) {
    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 1;
  }
  uVar6 = *(uint *)(&DAT_004210b0 + iVar1 * 4 + iVar7) & 0xffff;
  if ((0 < iVar4 && (int)uVar6 <= iVar5) || (iVar4 < 0 && iVar5 <= (int)uVar6)) {
    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 2;
  }
  if (*(int *)(&DAT_00421104 + iVar2 * 4 + iVar7) == 0) {
    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 1;
  }
  if (*(int *)(&DAT_00421154 + iVar2 * 4 + iVar7) == 0) {
    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] | 2;
  }
  if (((&DAT_004211bc)[iVar7] & 3) == 3) {
    *(uint *)(&DAT_004211a4 + iVar7) = *(int *)(&DAT_004210b0 + iVar1 * 4 + iVar7) >> 0x10 & 0xffff;
    uVar6 = *(uint *)(&DAT_004210b0 + iVar1 * 4 + iVar7);
    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] & 0xf0;
    *(uint *)(&DAT_004211a8 + iVar7) = uVar6 & 0xffff;
    *(int *)(&DAT_004211ac + iVar7) = iVar1;
    *(undefined4 *)(&DAT_004211b0 + iVar7) = 0xffffffff;
    *(undefined4 *)(&DAT_004211b4 + iVar7) = 0xffffffff;
    if (iVar1 < *(int *)(&DAT_00421100 + iVar7)) {
      local_10 = *(int *)(&DAT_004211a4 + iVar7);
      iVar5 = *(int *)(&DAT_004211a8 + iVar7);
    }
    if (iVar1 < *(int *)(&DAT_00421100 + iVar7) + -1) {
      uStack_4 = 2;
    }
    else {
      *(undefined4 *)(&DAT_00421100 + iVar7) = 0;
      uStack_4 = 1;
      *param_2 = 0;
    }
  }
  *(int *)(&DAT_004211b0 + iVar7) = *(int *)(&DAT_004211b0 + iVar7) + 1;
  *param_3 = local_10;
  *param_4 = iVar5;
  return uStack_4;
}


/* FUN_00408a50 @ 00408a50 */

void FUN_00408a50(void)

{
  if (DAT_0043a2f4 != 0) {
    DAT_0043a2f4 = 0;
    FUN_00402740();
  }
  if (DAT_0043a2bc != 0) {
    Ordinal_1023();
    Ordinal_544(DAT_0043a2bc);
    DAT_0043a2bc = 0;
  }
  return;
}


/* FUN_00408aa0 @ 00408aa0 */

void FUN_00408aa0(void)

{
  if (DAT_0043a2f4 == 0) {
    Ordinal_1012(0xffffffff,DAT_004372f5 * 0x1e + 0xa0);
    return;
  }
  FUN_00402740();
  return;
}


/* FUN_00408ae0 @ 00408ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408ae0(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (((byte)DAT_0043a2b4 & 0x20) == 0) {
    if (param_1 < 0) {
      FUN_00408a50();
      return;
    }
    FUN_004105fb(local_14,(byte *)s_music_d_mid_0041c0f4,param_1);
    if (DAT_0043a2f4 != 0) {
      FUN_00402740();
    }
    DAT_0043a2f4 = 0;
    if ((DAT_0043a234 != 0) && (DAT_0043a2c0 != 0)) {
      DAT_0043a2c0 = 0;
    }
    if (DAT_0043a2bc != 0) {
      Ordinal_544(DAT_0043a2bc);
    }
    DAT_0043a2bc = Ordinal_786(local_14);
    if (DAT_0043a2bc == 0) {
      if (DAT_0043a23c != 0) {
        FUN_004105fb(local_14,(byte *)s_music_d_mp3_0041c0b4,param_1);
        iVar1 = FUN_00402750();
        if (iVar1 != 0) {
          DAT_0043a2f4 = 1;
          FUN_00408aa0();
          return;
        }
      }
    }
    else {
      _DAT_0043a2c4 = param_1;
      iVar1 = Ordinal_892(DAT_0043a2bc,0xffffffff);
      if (iVar1 != 0) {
        FUN_00406160(s__Couldn_t_play_MIDI_file_0041c0d8);
      }
    }
    if (((DAT_0043a2f4 == 0) && (DAT_0043a2bc == 0)) && (_DAT_0043a2c4 = 0, DAT_0043a234 != 0)) {
      FUN_004105fb(local_14,(byte *)s_music_d_mod_0041c0cc,param_1);
      DAT_0043a2c0 = 0;
      FUN_004105fb(local_14,(byte *)s_music_d_xm_0041c0c0,param_1);
      DAT_0043a2c0 = 0;
    }
    FUN_00408aa0();
  }
  return;
}


/* FUN_00408d80 @ 00408d80 */

void __cdecl FUN_00408d80(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00406160(s__InterfaceOn__invalid_interface_s_0041c178);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_0042c9fd)[iVar1] = 1;
  if ((&DAT_0042c9fc)[iVar1] == '\x02') {
    DAT_0043a254 = DAT_0043a254 + 1;
  }
  return;
}


/* FUN_00408dc0 @ 00408dc0 */

void __cdecl FUN_00408dc0(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00406160(s__InterfaceOff__invalid_interface_0041c1a4);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_0042c9fd)[iVar1] = 0;
  if ((&DAT_0042c9fc)[iVar1] == '\x02') {
    DAT_0043a254 = DAT_0043a254 + -1;
  }
  return;
}


/* FUN_00408e10 @ 00408e10 */

void __cdecl FUN_00408e10(uint param_1)

{
  if (DAT_0043a2dc == 0 && DAT_0043a2e0 == 0) {
    FUN_00403dd0(param_1,DAT_0042871c);
    return;
  }
  if (-1 < (int)DAT_0043a2d0) {
    FUN_00406160(s__NewRoom__requested_2_room_chang_0041c1d0);
  }
  DAT_0043a2d0 = param_1;
  return;
}


/* FUN_00408e70 @ 00408e70 */

void __cdecl FUN_00408e70(undefined4 param_1,uint param_2,int param_3)

{
  if (((0x13f < (int)param_2 || 199 < param_3) || (int)param_2 < 0) || param_3 < 0) {
    FUN_00406160(s__NewRoomEx__invalid_co_ordinates_0041c208);
  }
  DAT_0043a2cc = 0;
  *(uint *)(DAT_0042871c + 0x14) = param_2;
  *(int *)(DAT_0042871c + 0x18) = param_3;
  FUN_00408e10(param_2);
  return;
}


/* FUN_00408fd0 @ 00408fd0 */

void __cdecl FUN_00408fd0(uint param_1,uint param_2)

{
  FUN_00401050(param_1,param_2,0,0x41e794);
  Ordinal_1002(&DAT_0041e794,param_1,param_2,0);
  return;
}


/* FUN_004090a0 @ 004090a0 */

undefined4 FUN_004090a0(void)

{
  return DAT_004271d4;
}


/* FUN_004090b0 @ 004090b0 */

void __cdecl FUN_004090b0(int param_1)

{
  DAT_004271d8 = DAT_004271d8 + param_1;
  if ((0 < param_1) && ('\0' < DAT_0042c1b7)) {
    FUN_00407c90((int)DAT_0042c1b7);
  }
  return;
}


/* FUN_004090e0 @ 004090e0 */

void __cdecl FUN_004090e0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  
  iVar10 = 0;
  if (DAT_0041b0e4 < 0) {
    iVar7 = param_1 + DAT_0043a258 / DAT_0041b0d0;
    iVar8 = param_2 + DAT_0043a25c / DAT_0041b0d4;
    if (((DAT_0043a0ca <= iVar8 || DAT_0043a0c8 <= iVar7) || iVar7 < 0) || iVar8 < 0) {
      *param_3 = '\0';
      return;
    }
    *param_3 = '\0';
    iVar4 = FUN_00408360(iVar7,iVar8);
    if (-1 < iVar4) {
      uVar5 = 0xffffffff;
      pcVar9 = (char *)(iVar4 * 0x140 + 0x110 + DAT_0042e7d4);
      do {
        pcVar11 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar11 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
    param_1 = 0;
    if (0 < *(int *)(DAT_0043a26c + 4)) {
      iVar4 = DAT_004250a4;
      do {
        if (*(char *)(iVar10 + 0x18 + iVar4) != '\0') {
          sVar2 = *(short *)(iVar10 + 8 + iVar4);
          iVar3 = *(int *)(iVar10 + 4 + iVar4);
          iVar4 = FUN_00408180(iVar7,iVar8,*(int *)(iVar10 + iVar4),
                               iVar3 - (int)(&DAT_004250e0)[sVar2] / DAT_0041b0d4,
                               (int)(&DAT_0041ed4c)[sVar2] / DAT_0041b0d0 + *(int *)(iVar10 + iVar4)
                               ,iVar3);
          if (iVar4 != 0) {
            if ((&DAT_0043a0ec)[param_1 * 0x1e] == '\0') {
              FUN_004105fb(param_3,(byte *)s_OBJECT__d_0041c29c,param_1);
              return;
            }
            uVar5 = 0xffffffff;
            pcVar9 = &DAT_0043a0ec + param_1 * 0x1e;
            goto code_r0x004092f7;
          }
          iVar4 = DAT_004250a4;
        }
        param_1 = param_1 + 1;
        iVar10 = iVar10 + 0x1c;
      } while (param_1 < *(int *)(DAT_0043a26c + 4));
    }
    iVar10 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))(DAT_004369bc,iVar7,iVar8);
    if (iVar10 < 1) {
      return;
    }
    pcVar9 = &DAT_00438c5c + iVar10 * 0x1e;
  }
  else {
    *param_3 = '\0';
    if (DAT_0041b0e8 < 0) {
      return;
    }
    if (((&DAT_0042c740)[DAT_0041b0e4 * 0x334 + DAT_0041b0e8 * 0x24] & 2) == 0) {
      return;
    }
    iVar10 = FUN_00404580();
    if (iVar10 < 0) {
      return;
    }
    pcVar9 = &DAT_004346d4 + iVar10 * 0x44;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    param_3 = param_3 + 1;
  }
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
    if (cVar1 == '\0') break;
code_r0x004092f7:
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


/* FUN_004093d0 @ 004093d0 */

void __cdecl FUN_004093d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0042e7d0 <= param_1 || param_1 < 0) {
    FUN_00406160(s__SetCharacterView__invalid_chara_0041c2d8);
  }
  iVar1 = param_1 * 0x140 + DAT_0042e7d4;
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(int *)(iVar1 + 8) = param_3 + -1;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
  return;
}


/* FUN_00409490 @ 00409490 */

void __cdecl FUN_00409490(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_0042e7d0 <= param_1 || param_1 < 0) {
    FUN_00406160(s__FaceLocation__Invalid_character_0041c33c);
  }
  iVar1 = param_1 * 0x140 + DAT_0042e7d4;
  uVar2 = 0xffff;
  uVar3 = param_3 - *(int *)(iVar1 + 0x14);
  uVar4 = param_4 - *(int *)(iVar1 + 0x18);
  if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
      (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    if (0 < (int)uVar3) {
      *(undefined2 *)(iVar1 + 0x38) = 2;
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      return;
    }
    if ((int)uVar3 < 0) {
      *(undefined2 *)(iVar1 + 0x38) = 1;
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      return;
    }
  }
  if (0 < (int)uVar4) {
    *(undefined2 *)(iVar1 + 0x38) = 0;
    *(undefined2 *)(iVar1 + 0x3a) = 0;
    return;
  }
  if ((int)uVar4 < 0) {
    uVar2 = 3;
  }
  *(undefined2 *)(iVar1 + 0x38) = uVar2;
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  return;
}


/* FUN_004095d0 @ 004095d0 */

void __cdecl FUN_004095d0(int param_1,int param_2)

{
  int unaff_ESI;
  
  FUN_004085a0(param_1,*(int *)(DAT_004250a4 + param_2 * 0x1c) + 5,
               *(int *)(DAT_004250a4 + 4 + param_2 * 0x1c) + 6,0,0,unaff_ESI);
  FUN_0040ba30(2,param_1 * 0x140 + 0x3c + DAT_0042e7d4);
  return;
}


/* FUN_00409620 @ 00409620 */

void __cdecl FUN_00409620(undefined4 param_1,int param_2)

{
  int unaff_retaddr;
  
  if ((param_2 < 0) || (0x13 < param_2)) {
    FUN_00406160(s__MovecharacterToHotspot__invalid_0041c3c8);
  }
  if (0 < *(short *)(&DAT_00438c0c + param_2 * 4)) {
    FUN_004085a0(param_2,(int)*(short *)(&DAT_00438c0c + param_2 * 4),
                 (int)*(short *)(&DAT_00438c0e + param_2 * 4),0,0,unaff_retaddr);
    FUN_0040ba30(2,param_2 * 0x140 + 0x3c + DAT_0042e7d4);
  }
  return;
}


/* FUN_00409690 @ 00409690 */

void __cdecl FUN_00409690(int param_1)

{
  *(undefined2 *)(param_1 * 0x140 + 0x3c + DAT_0042e7d4) = 0;
  *(undefined2 *)(param_1 * 0x140 + 0x3a + DAT_0042e7d4) = 0;
  return;
}


/* FUN_00409720 @ 00409720 */

void __cdecl FUN_00409720(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int local_8;
  
  if (DAT_004271e8 != 0) {
    if (param_1 == 0) {
      if (0 < DAT_004346d0) {
        iVar5 = 0x44;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined2 *)(iVar5 + DAT_0042871c) = 1;
          iVar5 = iVar5 + 2;
        } while (iVar2 < DAT_004346d0);
      }
      FUN_00405230();
      return;
    }
    if (param_1 == 1) {
      FUN_00407350((byte *)s_Adventure_Game_Studio_run_time_e_0041c448,unaff_EDI);
      return;
    }
    if (param_1 == 2) {
      piVar3 = (int *)Ordinal_507(*DAT_004369b4,DAT_004369b4[1]);
      Ordinal_469(DAT_004369b4,piVar3,0,0,0,0,*piVar3,piVar3[1]);
      iVar2 = (**(code **)(piVar3[7] + 0x20))
                        (piVar3,*(undefined4 *)(DAT_0042871c + 0x14),
                         *(undefined4 *)(DAT_0042871c + 0x18));
      if (iVar2 == 0) {
        Ordinal_541(piVar3);
        return;
      }
      iVar2 = 0;
      if (0 < *piVar3) {
        do {
          local_8 = 0;
          if (0 < piVar3[1]) {
            do {
              iVar5 = (*(code *)piVar3[9])();
              cVar1 = *(char *)(iVar5 + iVar2);
              (**(code **)(piVar3[7] + 8))();
              if (cVar1 != '\0') {
                iVar5 = (*(code *)piVar3[8])();
                *(undefined1 *)(iVar5 + iVar2) = 1;
                (**(code **)(piVar3[7] + 8))();
              }
              local_8 = local_8 + 1;
            } while (local_8 < piVar3[1]);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *piVar3);
      }
      Ordinal_619(piVar3,*(undefined4 *)(DAT_0042871c + 0x14),*(undefined4 *)(DAT_0042871c + 0x18),
                  0xe);
      Ordinal_1029(*(undefined4 *)Ordinal_964_exref,piVar3,-DAT_0043a258,-DAT_0043a25c,
                   *piVar3 * DAT_0041b0d0,piVar3[1] * DAT_0041b0d4);
      Ordinal_541(piVar3);
      iVar2 = Ordinal_773();
      while (iVar2 == 0) {
        iVar2 = Ordinal_773();
      }
      FUN_00402770();
      return;
    }
    if (param_1 == 3) {
      FUN_00402fb0();
      uVar4 = FUN_0040dea0(0x41c42c);
      FUN_00402fe0();
      if (-1 < (int)uVar4) {
        FUN_00408e10(uVar4);
        return;
      }
    }
    else {
      FUN_00406160(s__Debug__unknown_command_code_0041c40c);
    }
  }
  return;
}


/* FUN_00409970 @ 00409970 */

int __cdecl FUN_00409970(int param_1)

{
  if (param_1 < 100) {
    return (int)*(short *)(DAT_0043a26c + 0x120 + param_1 * 2);
  }
  return *(int *)(&DAT_0042705c + param_1 * 4);
}


/* FUN_00409990 @ 00409990 */

void __cdecl FUN_00409990(int param_1,undefined4 param_2)

{
  if (param_1 < 100) {
    *(undefined2 *)(DAT_0043a26c + 0x120 + param_1 * 2) = (undefined2)param_2;
    return;
  }
  *(undefined4 *)(&DAT_0042705c + param_1 * 4) = param_2;
  return;
}


/* FUN_004099c0 @ 004099c0 */

undefined4 __cdecl FUN_004099c0(int param_1)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  char local_34 [52];
  
  if (DAT_0043a2a8 != 0) {
    return 0;
  }
  iVar5 = 0;
  iVar7 = param_1 * 0xfe;
  if (0 < *(int *)(iVar7 + DAT_00425074)) {
    iVar6 = iVar7;
    do {
      if (DAT_0043a2a8 != 0) {
        return 0;
      }
      iVar4 = DAT_00425074 + 4 + iVar6;
      iVar2 = *(int *)(DAT_00425074 + 4 + iVar6);
      if (iVar2 == 0) goto LAB_00409cb7;
      iVar2 = iVar2 + -1;
      switch(iVar2) {
      case 0:
        DAT_0043a2cc = *(undefined4 *)(iVar4 + 9);
        FUN_00408e10(*(uint *)(iVar4 + 5));
        return 0;
      case 1:
        FUN_004090b0(*(int *)(iVar4 + 5));
        break;
      case 2:
        FUN_00409690(DAT_00433e94);
        break;
      default:
        FUN_004105fb(local_34,(byte *)s_run_graph_script__unknown_evnt___0041c4a8,iVar2);
        FUN_00406160(local_34);
        break;
      case 4:
        FUN_004040b0((int)(&DAT_0043740c + *(int *)(iVar4 + 5) * 0xf4),0);
        break;
      case 5:
        FUN_00407400(*(int *)(iVar4 + 5));
        break;
      case 6:
        FUN_00407920(*(int *)(iVar4 + 5));
        break;
      case 7:
        FUN_00407d70(*(int *)(iVar4 + 5));
        break;
      case 8:
        FUN_00407d30(*(uint *)(iVar4 + 5));
        break;
      case 10:
        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {
          FUN_00406160(s__graph_script__SET_FLAG_used_wit_0041c530);
        }
        FUN_00409990(*(int *)(iVar4 + 5),1);
        break;
      case 0xb:
        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {
          FUN_00406160(s__graph_script__CLEAR_FLAG_used_w_0041c4f8);
        }
        FUN_00409990(*(int *)(iVar4 + 5),0);
        break;
      case 0xc:
        goto switchD_00409a22_caseD_c;
      case 0xd:
        iVar2 = FUN_00409970(*(int *)(iVar4 + 5));
        bVar8 = iVar2 == 0;
        goto LAB_00409c71;
      case 0xe:
        iVar2 = FUN_00409970(*(int *)(iVar4 + 5));
        if (iVar2 == 0) break;
        iVar4 = *(int *)(iVar4 + 0x11);
        goto LAB_00409c77;
      case 0xf:
        FUN_00407c90(*(int *)(iVar4 + 5));
        break;
      case 0x10:
        FUN_00407ad0(*(undefined4 *)(iVar4 + 5),*(undefined4 *)(iVar4 + 9));
        break;
      case 0x11:
        FUN_00407970(*(int *)(iVar4 + 5));
        break;
      case 0x12:
        if (*(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) != 0) {
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409c77;
        }
        break;
      case 0x13:
        if (*(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {
          FUN_00406160(s__lose_inventory__doesn_t_have_th_0041c4cc);
        }
        psVar1 = (short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2);
        *psVar1 = *psVar1 + -1;
        if (*(int *)(DAT_0042871c + 0x34) == *(int *)(iVar4 + 5) &&
            *(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {
          *(undefined4 *)(DAT_0042871c + 0x34) = 0xffffffff;
        }
        FUN_00405230();
        break;
      case 0x14:
        if (DAT_0043a264 % *(int *)(iVar4 + 5) == 0) {
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409c77;
        }
        break;
      case 0x15:
        uVar3 = FUN_00410a01();
        bVar8 = (int)uVar3 % *(int *)(iVar4 + 5) == 0;
        goto LAB_00409c71;
      case 0x16:
        DAT_004271e4 = *(int *)(iVar4 + 5);
        if (*(int *)(iVar4 + 5) == 0) {
          DAT_004271e4 = -1;
        }
        break;
      case 0x17:
        if (DAT_004271e4 == 0) {
          DAT_004271e4 = -1;
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409c77;
        }
        break;
      case 0x18:
        FUN_004095d0(DAT_00433e94,*(int *)(iVar4 + 5));
        break;
      case 0x19:
        bVar8 = DAT_004272b8 == *(int *)(iVar4 + 5);
LAB_00409c71:
        if (bVar8) {
          iVar4 = *(int *)(iVar4 + 0x11);
LAB_00409c77:
          iVar4 = FUN_004099c0(iVar4);
          if (iVar4 == 0) {
switchD_00409a22_caseD_c:
            return 0;
          }
        }
      }
LAB_00409cb7:
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x19;
    } while (iVar5 < *(int *)(iVar7 + DAT_00425074));
  }
  return 1;
}


/* FUN_00409d60 @ 00409d60 */

void __cdecl FUN_00409d60(undefined4 param_1)

{
  FILE *pFVar1;
  int *piVar2;
  CHAR aCStack_2a [42];
  
  FUN_004105fb(aCStack_2a + -10,PTR_s__acsc_d_tmp_0041d6fc,param_1);
  pFVar1 = (FILE *)FUN_004105ce(aCStack_2a + -10,&DAT_0041b270);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00406160(aCStack_2a + -10);
    FUN_00406160(s_Run_Graph_script__temp_file_not_f_0041c5bc);
  }
  piVar2 = FUN_0040fd30((int *)pFVar1);
  if (piVar2 != (int *)0x2) {
    FUN_00406160(s_run_graph_script__invalid_script_0041c590);
  }
  piVar2 = FUN_0040fd30((int *)pFVar1);
  if (piVar2 != (int *)0xfe) {
    FUN_00406160(s_run_graph_script__invalid_block_v_0041c568);
  }
  piVar2 = FUN_0040fd30((int *)pFVar1);
  DAT_00425074 = _malloc((int)piVar2 * 0xfe);
  FUN_004100c0(DAT_00425074,(uint)piVar2,0xfe,(int *)pFVar1);
  FUN_0041006a(pFVar1);
  DAT_0043a2e0 = DAT_0043a2e0 + 1;
  FUN_004099c0(0);
  DAT_0043a2e0 = DAT_0043a2e0 + -1;
  if ((DAT_0043a2dc < 1) && (-1 < (int)DAT_0043a2d0)) {
    FUN_00403dd0(DAT_0043a2d0,DAT_0042871c);
    DAT_0043a2d0 = 0xffffffff;
  }
  FUN_00410427(DAT_00425074);
  return;
}


/* FUN_00409e80 @ 00409e80 */

int __cdecl FUN_00409e80(int param_1,int param_2)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  
  if (-1 < param_2) {
    pcVar4 = (char *)(*(int *)(param_1 + 0x458) + param_2);
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              for (; cVar2 = *pcVar4, cVar2 == '\x01'; pcVar4 = pcVar4 + 5) {
                FUN_00407080((byte *)(&DAT_00428740)[*(short *)(pcVar4 + 3)],1,
                             (int)*(short *)(pcVar4 + 1));
              }
              if (cVar2 != '\x02') break;
              psVar1 = (short *)(pcVar4 + 1);
              pcVar4 = pcVar4 + 3;
              *(uint *)(param_1 + 0x41c + *psVar1 * 4) =
                   *(uint *)(param_1 + 0x41c + *psVar1 * 4) & 0xfffffffe;
            }
            if (cVar2 != '\x03') break;
            uVar3 = *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4);
            if ((uVar3 & 2) == 0) {
              *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) = uVar3 | 1;
            }
            pcVar4 = pcVar4 + 3;
          }
          if (cVar2 != '\x06') break;
          *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) =
               *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) & 0xfffffffe;
          psVar1 = (short *)(pcVar4 + 1);
          pcVar4 = pcVar4 + 3;
          *(uint *)(param_1 + 0x41c + *psVar1 * 4) = *(uint *)(param_1 + 0x41c + *psVar1 * 4) | 2;
        }
        if (cVar2 != '\a') break;
        FUN_00403260(DAT_0043a274,s_dialog_request_0041c5fc,(int)*(short *)(pcVar4 + 1));
        pcVar4 = pcVar4 + 3;
      }
      if (cVar2 == '\b') {
        return (int)*(short *)(pcVar4 + 1);
      }
      if (cVar2 == '\x04') break;
      if (cVar2 == '\x05') {
        return -2;
      }
      if (cVar2 == -1) {
        return -1;
      }
      FUN_00406160(s_unknown_dialog_command_0041c5e4);
    }
  }
  return -1;
}


/* FUN_00409fa0 @ 00409fa0 */

void __cdecl FUN_00409fa0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iStack_58;
  short *psStack_54;
  int local_50;
  int local_4c;
  int local_44;
  int local_3c;
  char local_30 [16];
  short asStack_20 [16];
  
  local_44 = 1;
  iVar4 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,DAT_00429554);
  iVar3 = DAT_00420e28;
  local_4c = -1;
  iVar5 = FUN_00409e80(DAT_004271c0 + param_1 * 0x484,
                       (int)*(short *)(DAT_004271c0 + 0x47a + param_1 * 0x484));
  if (iVar5 != -2) {
    iVar2 = param_1;
    if (-1 < iVar5) {
      param_1 = iVar5;
      iVar2 = iVar5;
    }
    while (-1 < param_1) {
      FUN_004042e0(6);
      iVar5 = DAT_004271c0 + param_1 * 0x484;
      if (local_4c != param_1) {
        local_4c = param_1;
      }
      FUN_00402f50();
      FUN_004013d0(0);
      iVar7 = *(int *)(iVar5 + 0x480);
      iVar10 = 0;
      iVar6 = 0;
      local_3c = 0;
      if (iVar7 < 1) {
LAB_0040a082:
        FUN_00406160(s__DoDialog__all_options_have_been_0041c60c);
      }
      else {
        pbVar9 = (byte *)(iVar5 + 0x41c);
        do {
          if ((*pbVar9 & 1) != 0) {
            local_30[iVar10] = (char)iVar6;
            iVar10 = iVar10 + 1;
          }
          iVar6 = iVar6 + 1;
          pbVar9 = pbVar9 + 4;
        } while (iVar6 < iVar7);
        local_3c = iVar10;
        if (iVar10 < 1) goto LAB_0040a082;
      }
      if (1 < local_3c) {
        DAT_00428720 = 0;
        if (DAT_0042c1b9 < '\x01') {
          iVar7 = DAT_0041ecdc - local_3c * iVar4;
          local_50 = iVar7 + -1;
          (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
                    (DAT_004271c8,0,iVar7 + -2,DAT_004250bc + -1,DAT_0041ecdc + -1,0);
          iVar7 = DAT_004250bc;
        }
        else {
          iVar7 = (int)DAT_0042c1b9;
          local_50 = (&DAT_0042c39c)[iVar7 * 0xcd];
          local_44 = (&DAT_0042c398)[iVar7 * 0xcd];
          (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
                    (DAT_004271c8,local_44,local_50,*(undefined4 *)(&DAT_0042c3a0 + iVar7 * 0x334),
                     (&DAT_0042c3a4)[iVar7 * 0xcd],0);
          iVar7 = *(int *)(&DAT_0042c3a0 + iVar7 * 0x334) - local_44;
        }
        iStack_58 = -10;
        do {
          iVar10 = 0;
          iVar6 = local_50 + 1;
          if (0 < local_3c) {
            psStack_54 = asStack_20;
            do {
              FUN_00401000((char)((uint)*(undefined4 *)(DAT_0042871c + 0x20) >> 0x18));
              if (iStack_58 == iVar10) {
                FUN_00401000(0xe);
              }
              FUN_00406940(iVar7 + -10,1,(char *)(iVar5 + local_30[iVar10] * 0x46));
              iVar12 = 0;
              *psStack_54 = (short)iVar6;
              if (0 < DAT_0042b77c) {
                pcVar11 = (char *)&DAT_0042b7d0;
                do {
                  FUN_004015d0((-(uint)(iVar12 != 0) & 6) + local_44,iVar6,DAT_00429554,pcVar11);
                  iVar6 = iVar6 + iVar4;
                  iVar12 = iVar12 + 1;
                  pcVar11 = pcVar11 + 100;
                } while (iVar12 < DAT_0042b77c);
              }
              iVar6 = iVar6 + DAT_0042c1bc;
              iVar10 = iVar10 + 1;
              psStack_54 = psStack_54 + 1;
            } while (iVar10 < local_3c);
          }
          FUN_0040ef10(1);
LAB_0040a223:
          do {
            iVar10 = iStack_58;
            FUN_0040ef10(0);
            FUN_00406710();
            iStack_58 = -1;
            if (DAT_0043ac24 <= iVar6 && local_50 < DAT_0043ac24) {
              iStack_58 = local_3c + -1;
              iVar12 = 0;
              if (0 < local_3c) {
                psVar8 = asStack_20;
                do {
                  if (DAT_0043ac24 < *psVar8) {
                    iStack_58 = iVar12 + -1;
                    break;
                  }
                  iVar12 = iVar12 + 1;
                  psVar8 = psVar8 + 1;
                } while (iVar12 < local_3c);
              }
              if (local_3c <= iStack_58 || iStack_58 < 0) {
                iStack_58 = -1;
              }
            }
            iVar12 = FUN_0040f180();
            if (iVar12 != -1) {
              if (-1 < iStack_58) {
                cVar1 = local_30[iStack_58];
                FUN_0040ef10(2);
                param_1 = iVar2;
                goto LAB_0040a2ee;
              }
              goto LAB_0040a223;
            }
          } while (iVar10 == iStack_58);
          FUN_0040ef10(2);
        } while( true );
      }
      cVar1 = local_30[0];
LAB_0040a2ee:
      iVar7 = Ordinal_773();
      while (iVar7 != 0) {
        FUN_00402770();
        iVar7 = Ordinal_773();
      }
      FUN_00402f80();
      FUN_00407080((byte *)(iVar5 + cVar1 * 0x46),1,DAT_00433e94);
      iVar5 = FUN_00409e80(iVar5,(int)*(short *)(iVar5 + 0x45c + cVar1 * 2));
      if (iVar5 == -2) break;
      if (-1 < iVar5) {
        param_1 = iVar5;
        iVar2 = iVar5;
      }
    }
    FUN_004042e0(iVar3);
  }
  return;
}


/* FUN_0040a370 @ 0040a370 */

int FUN_0040a370(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar1 = 0;
  piVar2 = DAT_004250a0;
  do {
    if (*piVar2 != 0) {
      iVar3 = iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x4cd;
  } while (iVar1 < 300);
  if (iVar3 < 0) {
    FUN_00406160(s_find_highest_room__been_in_no_ro_0041c638);
  }
  return iVar3;
}


/* FUN_0040a3b0 @ 0040a3b0 */

void __cdecl FUN_0040a3b0(undefined4 param_1,char *param_2)

{
  FILE *_File;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  CHAR local_14 [20];
  
  FUN_004105fb(local_14,PTR_s_agssave__03d_0041b11c,param_1);
  _File = (FILE *)FUN_004105ce(local_14,&DAT_0041b274);
  FUN_00410234(PTR_s_Adventure_Game_Studio_saved_game_0041b120,DAT_0041b124,1,(int *)_File);
  FUN_00401890(param_2,(int *)_File);
  __putw(7,_File);
  FUN_00410234(&DAT_0041c660,8,1,(int *)_File);
  __putw(DAT_0041ecdc,_File);
  __putw(DAT_0041b108,_File);
  __putw(DAT_004271d4,_File);
  __putw(DAT_00420e28,_File);
  __putw(DAT_0043a258,_File);
  __putw(DAT_0043a25c,_File);
  __putw(DAT_0043a264,_File);
  uVar4 = *(uint *)(*DAT_0043a274 + 0x28);
  __putw(uVar4,_File);
  FUN_00410234((char *)(DAT_0043a274[1] + 0x400),uVar4,1,(int *)_File);
  if (DAT_0043a278 != (int *)0x0) {
    *(undefined4 *)(DAT_0043a26c + 0x140) = *(undefined4 *)(*DAT_0043a278 + 0x28);
    if (*(LPVOID *)(DAT_0043a26c + 0x144) != (LPVOID)0x0) {
      FUN_00410427(*(LPVOID *)(DAT_0043a26c + 0x144));
    }
    pvVar1 = _malloc(*(int *)(DAT_0043a26c + 0x140) + 10);
    *(void **)(DAT_0043a26c + 0x144) = pvVar1;
    uVar4 = *(uint *)(DAT_0043a26c + 0x140);
    puVar6 = (undefined4 *)(DAT_0043a278[1] + 0x400);
    puVar7 = *(undefined4 **)(DAT_0043a26c + 0x144);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
  }
  iVar2 = FUN_0040a370();
  uVar4 = iVar2 + 1;
  __putw(uVar4,_File);
  FUN_00410234(DAT_004250a0,0x1334,uVar4,(int *)_File);
  if (0 < (int)uVar4) {
    iVar2 = 0;
    pcVar5 = DAT_004250a0;
    do {
      if (0 < (int)*(uint *)(pcVar5 + iVar2 + 0x140)) {
        FUN_00410234(*(char **)(pcVar5 + iVar2 + 0x144),*(uint *)(pcVar5 + iVar2 + 0x140),1,
                     (int *)_File);
        pcVar5 = DAT_004250a0;
      }
      iVar2 = iVar2 + 0x1334;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_00410234((char *)&DAT_004271d8,0x1bc,1,(int *)_File);
  FUN_00410234(&DAT_004210b0,0x110,0x3c,(int *)_File);
  FUN_00410234(&DAT_0042c198,0xa814,1,(int *)_File);
  FUN_00410234(DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);
  __putw(DAT_0043a2b0,_File);
  FUN_00410234((char *)&DAT_0041e794,4,0x100,(int *)_File);
  iVar2 = 0;
  if (0 < DAT_00436164) {
    iVar8 = 0;
    do {
      FUN_00410234((char *)(iVar8 + 0x41c + DAT_004271c0),4,0xf,(int *)_File);
      iVar2 = iVar2 + 1;
      iVar8 = iVar8 + 0x484;
    } while (iVar2 < DAT_00436164);
  }
  __putw(DAT_0041b0e4,_File);
  __putw(DAT_0041b0e8,_File);
  __putw(DAT_0041b0ec,_File);
  FUN_0041006a(_File);
  return;
}


/* FUN_0040a670 @ 0040a670 */

undefined4 __cdecl FUN_0040a670(undefined4 param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  FILE *_File;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 local_848 [5];
  byte local_834 [8];
  undefined1 local_82c;
  undefined4 auStack_7cc [499];
  
  FUN_004105fb((undefined1 *)local_848,PTR_s_agssave__03d_0041b11c,param_1);
  _File = (FILE *)FUN_004105ce((LPCSTR)local_848,&DAT_0041b270);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  FUN_004100c0((char *)local_834,DAT_0041b124,1,(int *)_File);
  local_834[DAT_0041b124] = 0;
  pbVar4 = local_834;
  pbVar10 = PTR_s_Adventure_Game_Studio_saved_game_0041b120;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040a70b:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040a710;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040a70b;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040a710:
  if (iVar5 != 0) {
    FUN_0041006a(_File);
    return 0xfffffffe;
  }
  FUN_004018d0((char *)local_834,(undefined4 *)_File);
  iVar5 = __getw(_File);
  if (iVar5 != 7) {
    FUN_0041006a(_File);
    return 0xfffffffd;
  }
  FUN_004100c0((char *)local_834,8,1,(int *)_File);
  local_82c = 0;
  pbVar10 = &DAT_0041c660;
  pbVar4 = local_834;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040a7a5:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040a7aa;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040a7a5;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040a7aa:
  if (iVar5 != 0) {
    FUN_0041006a(_File);
    return 0xfffffffc;
  }
  iVar5 = __getw(_File);
  if (iVar5 != DAT_0041ecdc) {
    FUN_00406160(s_This_game_was_saved_with_the_int_0041c73c);
  }
  FUN_004032e0(-1);
  DAT_0043a294 = 0;
  DAT_0043a298 = 0;
  iVar5 = __getw(_File);
  FUN_00402f10(iVar5);
  DAT_004271d4 = __getw(_File);
  DAT_00420e28 = __getw(_File);
  DAT_0043a258 = __getw(_File);
  DAT_0043a25c = __getw(_File);
  DAT_0043a264 = __getw(_File);
  uVar7 = *(uint *)(*DAT_0043a274 + 0x28);
  uVar6 = __getw(_File);
  if (uVar6 != uVar7) {
    FUN_00406160(s__Restore_game__Global_script_cha_0041c700);
  }
  FUN_004100c0((char *)(DAT_0043a274[1] + 0x400),uVar7,1,(int *)_File);
  iVar5 = 0;
  do {
    if ((*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144) != (LPVOID)0x0) &&
       (0 < *(int *)(DAT_004250a0 + iVar5 + 0x140))) {
      FUN_00410427(*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144));
      pcVar1 = DAT_004250a0 + iVar5 + 0x140;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = DAT_004250a0 + iVar5 + 0x144;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
    }
    pcVar1 = DAT_004250a0 + iVar5;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_00403620();
  uVar7 = __getw(_File);
  if (300 < (int)uVar7) {
    FUN_00406160(s_too_many_roomsentered__bug__0041c6e4);
  }
  iVar5 = 0;
  do {
    if (*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144) != (LPVOID)0x0 &&
        0 < *(int *)(DAT_004250a0 + iVar5 + 0x140)) {
      FUN_00410427(*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144));
    }
    pcVar1 = DAT_004250a0 + iVar5 + 0x140;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = DAT_004250a0 + iVar5 + 0x144;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_004100c0(DAT_004250a0,0x1334,uVar7,(int *)_File);
  if (0 < (int)uVar7) {
    iVar5 = 0;
    do {
      if (*(int *)(DAT_004250a0 + iVar5 + 0x140) < 1) {
        pcVar1 = DAT_004250a0 + iVar5 + 0x144;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      else {
        pvVar8 = _malloc(*(int *)(DAT_004250a0 + iVar5 + 0x140) + 5);
        *(void **)(DAT_004250a0 + iVar5 + 0x144) = pvVar8;
        FUN_004100c0(*(char **)(DAT_004250a0 + iVar5 + 0x144),
                     *(uint *)(DAT_004250a0 + iVar5 + 0x140),1,(int *)_File);
      }
      iVar5 = iVar5 + 0x1334;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_004100c0((char *)&DAT_004271d8,0x1bc,1,(int *)_File);
  FUN_004100c0(&DAT_004210b0,0x110,0x3c,(int *)_File);
  iVar5 = DAT_00436164;
  pcVar1 = DAT_0042e7d4;
  uVar7 = DAT_0042e7d0;
  uVar3 = DAT_0042e7cc;
  puVar11 = &DAT_004361a0;
  puVar12 = auStack_7cc;
  for (iVar9 = 500; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  local_848[0] = DAT_00433e90;
  FUN_004100c0(&DAT_0042c198,0xa814,1,(int *)_File);
  if (DAT_00436164 != iVar5) {
    FUN_00406160(s__Restore_Game__Game_has_changed___0041c6a8);
  }
  DAT_00433e90 = local_848[0];
  puVar11 = auStack_7cc;
  puVar12 = &DAT_004361a0;
  DAT_0042e7cc = uVar3;
  DAT_0042e7d4 = pcVar1;
  for (iVar5 = 500; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  if (uVar7 != DAT_0042e7d0) {
    FUN_00406160(s__Restore_Game__Game_has_changed__0041c66c);
  }
  FUN_004100c0(DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);
  if (DAT_0043a278 != 0) {
    Ordinal_202(DAT_0043a278);
    DAT_0043a278 = 0;
  }
  DAT_0043a2b0 = __getw(_File);
  FUN_004100c0((char *)&DAT_0041e794,4,0x100,(int *)_File);
  iVar5 = 0;
  if (0 < DAT_00436164) {
    iVar9 = 0;
    do {
      FUN_004100c0((char *)(iVar9 + 0x41c + DAT_004271c0),4,0xf,(int *)_File);
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar5 < DAT_00436164);
  }
  DAT_0041b0e4 = __getw(_File);
  DAT_0041b0e8 = __getw(_File);
  DAT_0041b0ec = __getw(_File);
  FUN_0041006a(_File);
  iVar5 = DAT_00420e28;
  FUN_00404380(DAT_004271d4);
  FUN_004042e0(iVar5);
  uVar3 = DAT_004271e4;
  FUN_00403710(DAT_0043a2b0,(undefined4 *)0x0);
  DAT_004271e4 = uVar3;
  DAT_0043a2c8 = 3;
  return 0;
}


/* FUN_0040aba0 @ 0040aba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040aba0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  code *pcVar19;
  int *piVar20;
  int iVar21;
  char *pcVar22;
  byte *pbVar23;
  bool bVar24;
  undefined4 uVar25;
  int local_38c;
  uint local_388;
  int iStack_380;
  uint uStack_37c;
  byte abStack_35c [60];
  int local_320 [200];
  
  FUN_00402f50();
  while( true ) {
    iVar11 = 0;
    iVar16 = 0;
    local_388 = 0;
    local_38c = 0;
    if (DAT_004346d0 < 1) break;
    piVar15 = local_320 + 1;
    piVar20 = &DAT_004346f0;
    psVar12 = (short *)(DAT_0042871c + 0x44);
    do {
      if ((0 < *psVar12) && ((char)piVar20[-7] != '\0')) {
        iVar10 = *piVar20;
        piVar15[-1] = iVar11;
        *piVar15 = iVar10;
        if (iVar16 < (int)(&DAT_0041ed4c)[iVar10]) {
          iVar16 = (&DAT_0041ed4c)[iVar10];
        }
        if (local_38c < (int)(&DAT_004250e0)[iVar10]) {
          local_38c = (&DAT_004250e0)[iVar10];
        }
        local_388 = local_388 + 1;
        piVar15 = piVar15 + 2;
      }
      iVar11 = iVar11 + 1;
      psVar12 = psVar12 + 1;
      piVar20 = piVar20 + 0x11;
    } while (iVar11 < DAT_004346d0);
    if ((int)local_388 < 1) break;
    iVar11 = local_38c + DAT_0041b0d4 * 4;
    iVar16 = iVar16 + DAT_0041b0d0 * 4;
    iVar10 = ((int)(local_388 + ((int)local_388 >> 0x1f & 3U)) >> 2) * iVar11 + DAT_0041b0d4 * 0x22;
    uVar6 = local_388 & 0x80000003;
    bVar24 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar24 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar24) {
      iVar10 = iVar10 + iVar11;
    }
    iVar17 = (iVar16 + DAT_0041b0d0) * 4;
    if (iVar17 < DAT_0041b0d0 * 0x69) {
      iVar17 = DAT_0041b0d0 * 0x69;
    }
    iVar21 = DAT_004250bc / 2 - iVar17 / 2;
    iVar7 = DAT_0041ecdc / 2 - iVar10 / 2;
    iVar14 = iVar7 + DAT_0041b0d4 * -0x1e + iVar10;
    FUN_004016f0(iVar21,iVar7,iVar21 + iVar17,iVar10 + iVar7);
    DAT_00428720 = 0;
    iVar1 = iVar7 + DAT_0041b0d4 * 2;
    iVar2 = DAT_0041b0d0 * 2 + iVar21;
    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
              (DAT_004271c8,iVar2,iVar1,iVar21 + DAT_0041b0d0 * -2 + iVar17,iVar14 + -1,0);
    uVar6 = 0;
    if (0 < (int)local_388) {
      piVar15 = local_320 + 1;
      do {
        piVar20 = (int *)(&DAT_0042957c)[*piVar15];
        uVar13 = uVar6 & 0x80000003;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
        }
        FUN_00401680((uVar13 * iVar16 - *piVar20 / 2) + iVar16 / 2 + 1 + iVar2,
                     (((int)(((int)uVar6 >> 0x1f & 3U) + uVar6) >> 2) * iVar11 - piVar20[1] / 2) +
                     iVar11 / 2 + 1 + iVar1,piVar20,1);
        uVar6 = uVar6 + 1;
        piVar15 = piVar15 + 2;
      } while ((int)uVar6 < (int)local_388);
    }
    FUN_00401680(iVar21 + 2,iVar14 + DAT_0041b0d4 * 2,DAT_0042b560,0);
    FUN_00401680(DAT_00420d34 + 3 + iVar21,iVar14 + DAT_0041b0d4 * 2,DAT_0042b564,0);
    FUN_00401680(iVar21 + 4 + DAT_00420d34 * 2,iVar14 + DAT_0041b0d4 * 2,DAT_0042b568,0);
    FUN_0040ef10(1);
    FUN_004042e0(6);
    local_38c = -1;
    uStack_37c = 0xffffffff;
    iStack_380 = 6;
LAB_0040ae87:
    pcVar19 = Ordinal_773_exref;
    iVar8 = Ordinal_773();
    if (iVar8 != 0) {
LAB_0040b221:
      iVar16 = (*pcVar19)();
      while (iVar16 != 0) {
        FUN_00402770();
        iVar16 = (*pcVar19)();
      }
      FUN_00404330();
      FUN_0040ef10(2);
      FUN_00402f80();
      return local_38c;
    }
    FUN_0040ef10(0);
    FUN_00406710();
    uVar6 = (DAT_0043ac20 - iVar2) / iVar16 + ((DAT_0043ac24 - iVar1) / iVar11) * 4;
    if (DAT_0043ac24 <= iVar1) {
      uVar6 = 0xffffffff;
    }
    if ((int)local_388 <= (int)uVar6 || (int)uVar6 < 0) {
      uVar6 = 0xffffffff;
    }
    iVar8 = FUN_0040f180();
    if (iVar8 != 0) {
      if (uVar6 != uStack_37c) {
        FUN_0040ef10(2);
        uVar13 = uStack_37c & 0x80000003;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
        }
        iVar8 = uVar13 * iVar16 + 1 + iVar2;
        iVar3 = ((int)(uStack_37c + ((int)uStack_37c >> 0x1f & 3U)) >> 2) * iVar11 + 1 + iVar1;
        if (-1 < (int)uStack_37c) {
          DAT_00428720 = 0;
          Ordinal_923(DAT_004271c8,iVar8,iVar3,iVar8 + -1 + iVar16,iVar3 + -1 + iVar11,0);
        }
        if (-1 < (int)uVar6) {
          DAT_00428720 = 0xe;
          uVar13 = uVar6 & 0x80000003;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
          }
          iVar8 = uVar13 * iVar16 + 1 + iVar2;
          iVar3 = ((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) * iVar11 + 1 + iVar1;
          Ordinal_923(DAT_004271c8,iVar8,iVar3,iVar8 + -1 + iVar16,iVar3 + -1 + iVar11,0xe);
        }
        FUN_0040ef10(1);
      }
      uStack_37c = uVar6;
      goto LAB_0040ae87;
    }
    if (((DAT_0043ac24 < iVar7 || DAT_0043ac20 < iVar21) || iVar21 + iVar17 < DAT_0043ac20) ||
        iVar10 + iVar7 < DAT_0043ac24) goto LAB_0040ae87;
    if (iVar14 <= DAT_0043ac24) {
      iVar8 = (DAT_0043ac20 - iVar21) + -2;
      if ((-1 < iVar8) && (iVar8 = iVar8 / DAT_00420d34, iVar8 < 3)) {
        if (iVar8 == 0) {
          local_38c = -1;
          iStack_380 = 1;
          FUN_004042e0(1);
          uStack_37c = uVar6;
        }
        else {
          if (iVar8 != 1) {
            pcVar19 = Ordinal_773_exref;
            goto LAB_0040b221;
          }
          local_38c = -1;
          iStack_380 = 6;
          FUN_004042e0(6);
          uStack_37c = uVar6;
        }
      }
      goto LAB_0040ae87;
    }
    if ((int)uVar6 < 0) goto LAB_0040ae87;
    iVar8 = local_320[uVar6 * 2];
    DAT_004369ac = iVar8;
    if (iStack_380 == 1) {
      FUN_004045f0((int)(&DAT_004304c0 + iVar8 * 0x94),0,-1,1);
      goto LAB_0040ae87;
    }
    if (iStack_380 != 4) {
      _DAT_0042e73c = (&DAT_004346f0)[iVar8 * 0x11];
      _DAT_0042e740 = (undefined2)((int)(&DAT_0041ed4c)[(&DAT_004346f0)[iVar8 * 0x11]] / 2);
      _DAT_0042e742 = (undefined2)((int)(&DAT_004250e0)[(&DAT_004346f0)[iVar8 * 0x11]] / 2);
      FUN_004042e0(4);
      iStack_380 = 4;
      local_38c = iVar8;
      goto LAB_0040ae87;
    }
    DAT_004272b8 = local_38c;
    FUN_004045f0((int)(&DAT_004304c0 + local_320[uVar6 * 2] * 0x94),3,local_38c,1);
    FUN_0040ef10(2);
  }
  pcVar9 = FUN_0040e650(0x1c);
  uVar6 = 0xffffffff;
  do {
    pcVar22 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar22 = pcVar9 + 1;
    cVar4 = *pcVar9;
    pcVar9 = pcVar22;
  } while (cVar4 != '\0');
  uVar6 = ~uVar6;
  uVar25 = 0x18;
  pbVar18 = (byte *)(pcVar22 + -uVar6);
  pbVar23 = abStack_35c;
  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar9 = &DAT_0041c7a0;
  do {
    pcVar22 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar22 = pcVar9 + 1;
    cVar4 = *pcVar9;
    pcVar9 = pcVar22;
  } while (cVar4 != '\0');
  uVar6 = ~uVar6;
  iVar16 = -1;
  pbVar18 = abStack_35c;
  do {
    pbVar23 = pbVar18;
    if (iVar16 == 0) break;
    iVar16 = iVar16 + -1;
    pbVar23 = pbVar18 + 1;
    bVar5 = *pbVar18;
    pbVar18 = pbVar23;
  } while (bVar5 != 0);
  pbVar18 = (byte *)(pcVar22 + -uVar6);
  pbVar23 = pbVar23 + -1;
  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  pcVar9 = FUN_0040e650(0x18);
  uVar6 = 0xffffffff;
  do {
    pcVar22 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar22 = pcVar9 + 1;
    cVar4 = *pcVar9;
    pcVar9 = pcVar22;
  } while (cVar4 != '\0');
  uVar6 = ~uVar6;
  iVar16 = -1;
  pbVar18 = abStack_35c;
  do {
    pbVar23 = pbVar18;
    if (iVar16 == 0) break;
    iVar16 = iVar16 + -1;
    pbVar23 = pbVar18 + 1;
    bVar5 = *pbVar18;
    pbVar18 = pbVar23;
  } while (bVar5 != 0);
  pbVar18 = (byte *)(pcVar22 + -uVar6);
  pbVar23 = pbVar23 + -1;
  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  FUN_00407350(abStack_35c,uVar25);
  FUN_00402f80();
  return -1;
}


/* FUN_0040b260 @ 0040b260 */

int FUN_0040b260(void)

{
  int iVar1;
  
  iVar1 = FUN_0040aba0();
  if (iVar1 < 0) {
    return -1;
  }
  *(int *)(DAT_0042871c + 0x34) = iVar1;
  FUN_00404380(4);
  return iVar1;
}


/* FUN_0040b2a0 @ 0040b2a0 */

void FUN_0040b2a0(void)

{
  Ordinal_502(s_AddInventory_0041cba4,FUN_00407d30);
  Ordinal_502(s_AnimateObject_0041cb94,FUN_00407830);
  Ordinal_502(s_CapturedPrint_0041cb84,&LAB_00407510);
  Ordinal_502(s_CaptureScreen_0041cb74,&LAB_004074a0);
  Ordinal_502(s_CDAudio_0041cb6c,FUN_00402750);
  Ordinal_502(s_CyclePalette_0041cb5c,FUN_00408fd0);
  Ordinal_502(s_Debug_0041cb54,FUN_00409720);
  Ordinal_502(s_DisableCursorMode_0041cb40,FUN_00404420);
  Ordinal_502(s_Display_0041cb38,FUN_00407350);
  Ordinal_502(s_DisplayAt_0041cb2c,&LAB_00406fe0);
  Ordinal_502(s_DisplayMessage_0041cb1c,FUN_00407400);
  Ordinal_502(s_DisplaySpeech_0041cb0c,FUN_004073d0);
  Ordinal_502(s_EnableCursorMode_0041caf8,FUN_004043b0);
  Ordinal_502(s_EndCapture_0041caec,&LAB_004074f0);
  Ordinal_502(s_FaceCharacter_0041cadc,&LAB_00409550);
  Ordinal_502(s_FaceLocation_0041cacc,FUN_00409490);
  Ordinal_502(s_FadeIn_0041cac4,&LAB_00409040);
  Ordinal_502(s_FadeOut_0041cabc,FUN_00403520);
  Ordinal_502(s_FileClose_0041cab0,&LAB_00408ce0);
  Ordinal_502(s_FileOpen_0041caa4,&LAB_00408cc0);
  Ordinal_502(s_FileRead_0041ca98,&LAB_00408d30);
  Ordinal_502(s_FileWrite_0041ca8c,&LAB_00408cf0);
  Ordinal_502(s_GetCursorMode_0041ca7c,FUN_004090a0);
  Ordinal_502(s_GetInvName_0041ca70,&LAB_00409320);
  Ordinal_502(s_GetLanguageString_0041ca5c,&LAB_004096c0);
  Ordinal_502(s_GetLocationName_0041ca4c,FUN_004090e0);
  Ordinal_502(s_GetPlayerCharacter_0041ca38,&LAB_004093c0);
  Ordinal_502(s_GiveScore_0041ca2c,FUN_004090b0);
  Ordinal_502(s_InterfaceOff_0041ca1c,FUN_00408dc0);
  Ordinal_502(s_InterfaceOn_0041ca10,FUN_00408d80);
  Ordinal_502(s_InventoryScreen_0041ca00,&LAB_0040b290);
  Ordinal_502(s_IsGamePaused_0041c9f0,&LAB_00408e00);
  Ordinal_502(s_MoveCharacter_0041c9e0,&LAB_00409380);
  Ordinal_502(s_MoveCharacterToHotspot_0041c9c8,FUN_00409620);
  Ordinal_502(s_MoveCharacterToObject_0041c9b0,FUN_004095d0);
  Ordinal_502(s_MoveObject_0041c9a4,&LAB_004093a0);
  Ordinal_502(s_NewRoom_0041c99c,FUN_00408e10);
  Ordinal_502(s_NewRoomEx_0041c990,FUN_00408e70);
  Ordinal_502(s_ObjectOff_0041c984,FUN_00407920);
  Ordinal_502(s_ObjectOn_0041c978,FUN_00407970);
  Ordinal_502(s_PlayFlic_0041c96c,FUN_00407ad0);
  Ordinal_502(s_PlayMusic_0041c960,FUN_00408ae0);
  Ordinal_502(s_PlaySound_0041c954,FUN_00407c90);
  Ordinal_502(s_ProcessClick_0041c944,&LAB_00408640);
  Ordinal_502(s_QuitGame_0041c938,&LAB_00408c90);
  Ordinal_502(s_Random_0041c930,&LAB_00409060);
  Ordinal_502(s_RefreshMouse_0041c920,&LAB_00409070);
  Ordinal_502(s_ReleaseCharacterView_0041c908,&LAB_00409440);
  Ordinal_502(s_RestartGame_0041c8fc,&LAB_00402ee0);
  Ordinal_502(s_RestoreGameDialog_0041c8e8,FUN_00403000);
  Ordinal_502(s_RunDialog_0041c8dc,FUN_00407d70);
  Ordinal_502(s_SaveGameDialog_0041c8cc,&LAB_00403050);
  Ordinal_502(s_SaveScreenShot_0041c8bc,&LAB_004075e0);
  Ordinal_502(s_SetCharacterView_0041c8a8,FUN_004093d0);
  Ordinal_502(s_SetCursorMode_0041c898,FUN_00404380);
  Ordinal_502(s_SetDefaultCursor_0041c884,FUN_00404330);
  Ordinal_502(s_SetDialogOption_0041c874,&LAB_00408f10);
  Ordinal_502(s_SetGameSpeed_0041c864,&LAB_00408ee0);
  Ordinal_502(s_SetMouseCursor_0041c854,FUN_004042e0);
  Ordinal_502(s_SetObjectFrame_0041c844,&LAB_004076b0);
  Ordinal_502(s_SetObjectGraphic_0041c830,&LAB_004079c0);
  Ordinal_502(s_SetObjectView_0041c820,FUN_00407600);
  Ordinal_502(s_SetPalRGB_0041c814,&LAB_00409000);
  Ordinal_502(s_SetPlayerCharacter_0041c800,&LAB_00408c30);
  Ordinal_502(s_StopMoving_0041c7f4,FUN_00409690);
  Ordinal_502(s_StrCat_0041c7ec,&LAB_00409910);
  Ordinal_502(s_StrComp_0041c7e4,_strcmp);
  Ordinal_502(s_StrCopy_0041c7dc,FUN_00410ba0);
  Ordinal_502(s_StrLen_0041c7d4,_strlen);
  Ordinal_502(s_interface_0041c7c8,&DAT_0042c398);
  Ordinal_502(&DAT_0041c7c0,&DAT_004271d8);
  Ordinal_502(s_gs_globals_0041c7b4,&DAT_004271ec);
  Ordinal_502(s_mouse_0041c7ac,&DAT_0041ecd0);
  Ordinal_502(s_system_0041c7a4,&DAT_004250d0);
  return;
}


/* FUN_0040b720 @ 0040b720 */

void FUN_0040b720(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_0043a30c = 1;
  DAT_0043a300 = 0;
  FUN_00404120(1,1,0xfffffc18,0);
  FUN_00404120(2,2,0,6);
  if (0 < DAT_0043a2c8 && DAT_0043a2c8 != 3) {
    FUN_00404120(2,2,0,5);
  }
  uVar1 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))
                    (DAT_004369bc,*(undefined4 *)(DAT_0042871c + 0x14),
                     *(undefined4 *)(DAT_0042871c + 0x18));
  FUN_00404120(2,1,uVar1,0);
  FUN_00404660();
  DAT_0043a30c = 2;
  if ((((byte)DAT_0043a2b4 & 8) == 0) && (DAT_0043a254 == 0)) {
    FUN_00404a70();
  }
  DAT_0041b0e4 = 0xffffffff;
  DAT_0043a30c = 3;
  FUN_004058f0();
  if ((DAT_0043a2f4 != 0) && (iVar2 = FUN_00402760(), iVar2 < 0)) {
    FUN_00402740();
    DAT_0043a2f4 = 0;
  }
  DAT_0043a30c = 4;
  FUN_00405ed0();
  DAT_0043a30c = 5;
  FUN_00405f80();
  DAT_0043a30c = 6;
  if ((0 < DAT_0043a2c8) && (FUN_00404120(3,0,0,0), DAT_0043a2c8 == 2)) {
    FUN_00404120(2,2,0,4);
  }
  DAT_0043a2c8 = 0;
  FUN_00404290(DAT_0043a2b8,(int *)&DAT_0042b650);
  DAT_0043a2b8 = 0;
  DAT_0043a30c = 7;
  FUN_00406710();
  DAT_0043a264 = DAT_0043a264 + 1;
  do {
  } while (DAT_0043a300 == 0);
  return;
}


/* FUN_0040b8b0 @ 0040b8b0 */

bool FUN_0040b8b0(void)

{
  DWORD DVar1;
  FILE *pFVar2;
  int iVar3;
  DWORD local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DVar1 = FUN_00410d14(0,&local_10);
  if ((DVar1 != 0) || ((uint)(local_8 * local_4 * local_c) < 200000)) {
    return false;
  }
  pFVar2 = (FILE *)FUN_004105ce(s__tmptest_tmp_0041cbd8,&DAT_0041b274);
  if (pFVar2 == (FILE *)0x0) {
    return false;
  }
  FUN_00410234(s_just_to_test_the_drive_free_spac_0041cbb4,0x1e,1,(int *)pFVar2);
  FUN_0041006a(pFVar2);
  iVar3 = FUN_004190e0(s__tmptest_tmp_0041cbd8);
  return (bool)('\x01' - (iVar3 != 0));
}


/* FUN_0040b930 @ 0040b930 */

undefined4 FUN_0040b930(void)

{
  FUN_0040b720();
  if (DAT_0043a2a8 != 0) {
    if (DAT_0043a2a8 == 2) {
      if (0 < *DAT_0043a288) {
        return 0;
      }
      DAT_0043a2a8 = 0;
    }
    else if (DAT_0043a2a8 == 3) {
      if ((char)*DAT_0043a288 != '\0') {
        return 0;
      }
      DAT_0043a2a8 = 0;
    }
    else if (DAT_0043a2a8 == 5) {
      if (-1 < *DAT_0043a288) {
        return 0;
      }
      DAT_0043a2a8 = 0;
    }
    else if (DAT_0043a2a8 == 4) {
      if (0 < DAT_0043a298) {
        return 0;
      }
      DAT_0043a2a8 = 0;
    }
    else {
      FUN_00406160(s_loop_until__unknown_until_event_0041cc04);
      if (DAT_0043a2a8 != 0) {
        return 0;
      }
    }
    FUN_00404330();
    DAT_004271e0 = DAT_004271e0 + -1;
    if (DAT_0043a284 == 1) {
      FUN_004040b0(DAT_0043a28c,DAT_0043a290);
      DAT_0043a284 = 0;
      return 0;
    }
    if (DAT_0043a284 == 3) {
      DAT_0043a284 = 0;
      return 0xffffffff;
    }
    if (DAT_0043a284 == 2) {
      FUN_00406160(s_err__user_dis__FOR_SCript_0041cbe8);
    }
    DAT_0043a284 = 0;
  }
  return 0;
}


/* FUN_0040ba30 @ 0040ba30 */

void __cdecl FUN_0040ba30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00403df0(param_1,param_2);
  DAT_0043a284 = 3;
  iVar1 = FUN_0040b930();
  while (iVar1 == 0) {
    iVar1 = FUN_0040b930();
  }
  return;
}


/* FUN_0040ba70 @ 0040ba70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ba70(void)

{
  _DAT_0043a2f8 = 0;
  return 0xffffffff;
}


/* FUN_0040c670 @ 0040c670 */

void FUN_0040c670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_2(&LAB_0040ba80,param_1,param_2,param_3,param_4);
  return;
}


/* FUN_0040c6a0 @ 0040c6a0 */

void __cdecl
FUN_0040c6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00428720 = 7;
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
            (DAT_004271c8,param_1,param_2,param_3,param_4,7);
  DAT_00428720 = 0;
  Ordinal_923(DAT_004271c8,param_1,param_2,param_3,param_4,0);
  return;
}


/* FUN_0040c6f0 @ 0040c6f0 */

void __cdecl FUN_0040c6f0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  *param_1 = *param_1 * DAT_0041b0d0;
  *param_3 = *param_3 * DAT_0041b0d0;
  *param_2 = *param_2 * DAT_0041b0d4;
  *param_4 = *param_4 * DAT_0041b0d4;
  return;
}


/* FUN_0040c730 @ 0040c730 */

int __cdecl FUN_0040c730(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040c6f0(&param_1,&param_2,&param_3,&param_4);
  iVar4 = -1;
  iVar3 = 0;
  piVar1 = &DAT_0043a508;
  do {
    if (*piVar1 == 0) {
      iVar4 = iVar3;
      if (-1 < iVar3) goto LAB_0040c77e;
      break;
    }
    piVar1 = piVar1 + 4;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x43a558);
  FUN_00406160(s_Too_many_windows_created__0041d358);
  iVar3 = iVar4;
LAB_0040c77e:
  DAT_0043a6e8 = DAT_0043a6e8 + 1;
  FUN_0040ef10(2);
  param_5 = param_5 + 4;
  param_3 = param_3 + -2;
  param_4 = param_4 + 4;
  param_2 = param_2 + -2;
  iVar4 = iVar3 * 0x10;
  puVar2 = FUN_00401090(param_2,param_3,param_4 + param_2,param_5 + param_3);
  (&DAT_0043a508)[iVar3 * 4] = puVar2;
  *(int *)(&DAT_0043a50c + iVar4) = param_2;
  *(int *)(&DAT_0043a510 + iVar4) = param_3;
  FUN_0040c6a0(param_2 + 1,param_3 + 1,param_2 + -1 + param_4,param_3 + -1 + param_5);
  FUN_0040ef10(1);
  *(int *)(&DAT_0043a514 + iVar4) = DAT_0041d350;
  DAT_0041d350 = iVar3;
  return iVar3;
}


/* FUN_0040c830 @ 0040c830 */

void __cdecl FUN_0040c830(int param_1)

{
  int iVar1;
  
  FUN_0040ef10(2);
  iVar1 = param_1 * 0x10;
  DAT_0041d350 = *(undefined4 *)(&DAT_0043a514 + iVar1);
  FUN_00401680(*(undefined4 *)(&DAT_0043a50c + iVar1),*(undefined4 *)(&DAT_0043a510 + iVar1),
               (undefined4 *)(&DAT_0043a508)[param_1 * 4],0);
  Ordinal_541((&DAT_0043a508)[param_1 * 4]);
  FUN_0040ef10(1);
  (&DAT_0043a508)[param_1 * 4] = 0;
  DAT_0043a6e8 = DAT_0043a6e8 + -1;
  return;
}


/* FUN_0040c8a0 @ 0040c8a0 */

undefined4 FUN_0040c8a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  DAT_0043a6e4 = 0;
  local_4 = 0;
  piVar3 = &DAT_0043a558;
  while (((iVar1 = *piVar3, iVar1 == 0 || (DAT_0041d350 != *(int *)(iVar1 + 0x1c))) ||
         (DAT_0043ac24 <= *(int *)(iVar1 + 8) ||
          ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) <= DAT_0043ac20 ||
           *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 8) <= DAT_0043ac24) ||
          DAT_0043ac20 <= *(int *)(iVar1 + 4))))) {
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
    if (0x43a5a7 < (int)piVar3) {
      return 0;
    }
  }
  DAT_0043a6f0 = local_4;
  uVar2 = (**(code **)(*(int *)(&DAT_0043a558)[local_4] + 4))();
  return uVar2;
}


/* FUN_0040c950 @ 0040c950 */

int __cdecl FUN_0040c950(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = &DAT_0043a558;
  while (((iVar1 = *piVar3, iVar1 == 0 || (*(int *)(iVar1 + 0x1c) != DAT_0041d350)) ||
         ((*(uint *)(iVar1 + 0x18) & param_1) == 0))) {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
    if (0x43a5a7 < (int)piVar3) {
      return -1;
    }
  }
  return iVar2;
}


/* FUN_0040c990 @ 0040c990 */

undefined4 __cdecl FUN_0040c990(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  FUN_004013d0(0);
  piVar5 = &DAT_0043a558;
  do {
    if (*piVar5 != 0) {
      FUN_0040ef10(2);
      puVar1 = (undefined4 *)*piVar5;
      if ((DAT_0041d350 == puVar1[7]) && (*(char *)((int)puVar1 + 0x22) != '\0')) {
        *(undefined1 *)((int)puVar1 + 0x22) = 0;
        (**(code **)*puVar1)();
      }
      FUN_0040ef10(1);
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x43a5a8);
  do {
    param_1[1] = -1;
    *param_1 = 0;
    DAT_0043a6e4 = 0;
    iVar2 = Ordinal_773();
    if (iVar2 != 0) {
      uVar3 = Ordinal_921();
      uVar3 = uVar3 & 0xff;
      if (uVar3 == 0) {
        uVar3 = Ordinal_921();
        uVar3 = (uVar3 & 0xff) + 300;
      }
      if (uVar3 == 0xd) {
        uVar6 = 0x100;
LAB_0040ca39:
        iVar2 = FUN_0040c950(uVar6);
        param_1[1] = iVar2;
        *param_1 = 1;
      }
      else {
        if (uVar3 == 0x1b) {
          uVar6 = 0x200;
          goto LAB_0040ca39;
        }
        iVar2 = FUN_0040c950(2);
        if (uVar3 < 0x174 || (iVar2 < 0 || 0x17d < uVar3)) {
          iVar2 = FUN_0040c950(4);
          if (-1 < iVar2) {
            uVar6 = 4;
            goto LAB_0040ca99;
          }
        }
        else {
          uVar6 = 2;
LAB_0040ca99:
          iVar2 = FUN_0040c950(uVar6);
          (**(code **)(*(int *)(&DAT_0043a558)[iVar2] + 8))(0x5b,uVar3,0);
        }
      }
      if (param_1[1] < 0) {
        *param_1 = 2;
        param_1[2] = uVar3;
      }
    }
    iVar2 = FUN_0040f180();
    if ((iVar2 != -1) && (iVar4 = FUN_0040c8a0(), iVar2 = DAT_0043a6f0, iVar4 != 0)) {
      *param_1 = 1;
      param_1[1] = iVar2;
    }
    if (DAT_0043a6e4 != 0) {
      *param_1 = DAT_0043a6e4;
      param_1[1] = DAT_0043a6f0;
    }
    if (0 < *param_1) {
      return 0;
    }
    FUN_0040ef10(0);
    FUN_00406710();
  } while( true );
}


/* FUN_0040cb20 @ 0040cb20 */

int __cdecl
FUN_0040cb20(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            char *param_7)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_4;
  
  FUN_0040c6f0((int *)&param_2,&param_3,&param_4,&param_5);
  iVar7 = -1;
  iVar5 = 1;
  piVar2 = &DAT_0043a55c;
  do {
    if (*piVar2 == 0) {
      iVar7 = iVar5;
      if (-1 < iVar5) goto LAB_0040cb80;
      break;
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)piVar2 < 0x43a5a8);
  FUN_00406160(s_Too_many_controls_created_0041d394);
  iVar5 = iVar7;
LAB_0040cb80:
  pcVar8 = param_7;
  uVar3 = param_2 & 0xff;
  if (uVar3 == 1) {
    if (param_5 == -1) {
      iVar7 = FUN_00401510(param_7,DAT_00429554);
      param_5 = iVar7 + 0x14;
    }
    puVar4 = operator_new(0x44);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = param_5;
      puVar4[4] = param_6 + 1;
      uVar3 = 0xffffffff;
      *(undefined1 *)(puVar4 + 8) = 1;
      *(undefined1 *)((int)puVar4 + 0x21) = 1;
      *puVar4 = &PTR_FUN_0041a24c;
      puVar4[1] = param_3;
      puVar4[2] = param_4;
      puVar4[5] = 0;
      do {
        pcVar9 = pcVar8;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar8 = pcVar9 + -uVar3;
      pcVar9 = (char *)(puVar4 + 9);
      for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      (&DAT_0043a558)[iVar5] = puVar4;
      goto LAB_0040cddc;
    }
  }
  else {
    if (uVar3 == 2) {
      puVar4 = operator_new(0x84);
      if (puVar4 == (undefined4 *)0x0) {
        (&DAT_0043a558)[iVar5] = 0;
      }
      else {
        puVar4[3] = param_5;
        puVar4[2] = param_4;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041a240;
        puVar4[1] = param_3;
        puVar4[4] = param_6;
        iVar7 = param_6 - (param_6 + -4) % DAT_0043a238;
        puVar4[4] = iVar7;
        iVar7 = (iVar7 + -4) / DAT_0043a238;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xc] = 0;
        puVar4[0xb] = iVar7;
        (&DAT_0043a558)[iVar5] = puVar4;
      }
      goto LAB_0040cddc;
    }
    if (uVar3 == 3) {
      puVar4 = operator_new(0x74);
      if (puVar4 != (undefined4 *)0x0) {
        uVar3 = 0xffffffff;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041a234;
        do {
          pcVar8 = param_7;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar8 = param_7 + 1;
          cVar1 = *param_7;
          param_7 = pcVar8;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        param_7 = (char *)(puVar4 + 9);
        pcVar8 = pcVar8 + -uVar3;
        pcVar9 = param_7;
        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        puVar4[2] = param_4;
        puVar4[1] = param_3;
        puVar4[3] = param_5;
        puVar4[4] = DAT_0043a238;
        (&DAT_0043a558)[iStack_4] = puVar4;
        iVar5 = iStack_4;
        goto LAB_0040cddc;
      }
    }
    else {
      if (uVar3 != 4) {
        FUN_00406160(s_Unknown_control_type_requested_0041d374);
        goto LAB_0040cddc;
      }
      puVar4 = operator_new(0x58);
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041a228;
        puVar4[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = param_5;
        if (param_7 == (char *)0x0) {
          *(undefined1 *)(puVar4 + 9) = 0;
          puVar4[4] = DAT_0043a238 + 1;
          (&DAT_0043a558)[iVar5] = puVar4;
        }
        else {
          uVar3 = 0xffffffff;
          pcVar8 = param_7;
          do {
            pcVar9 = pcVar8;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          pcVar8 = pcVar9 + -uVar3;
          pcVar9 = (char *)(puVar4 + 9);
          for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar9 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          }
          puVar4[4] = DAT_0043a238 + 1;
          (&DAT_0043a558)[iVar5] = puVar4;
        }
        goto LAB_0040cddc;
      }
    }
  }
  (&DAT_0043a558)[iVar5] = 0;
LAB_0040cddc:
  *(uint *)((&DAT_0043a558)[iVar5] + 0x18) = param_2;
  FUN_004013d0(0);
  *(undefined4 *)((&DAT_0043a558)[iVar5] + 0x1c) = DAT_0041d350;
  FUN_0040ef10(2);
  (*(code *)**(undefined4 **)(&DAT_0043a558)[iVar5])();
  FUN_0040ef10(1);
  return iVar5;
}


/* FUN_0040ce30 @ 0040ce30 */

void __fastcall FUN_0040ce30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00401000(0);
  DAT_00428720 = 7;
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))
            (DAT_004271c8,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
             *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
             *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),7);
  DAT_00428720 = DAT_0041d348;
  if (*(int *)(param_1 + 0x14) != 0) {
    DAT_00428720 = DAT_0041d34c;
  }
  Ordinal_923(DAT_004271c8,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
              *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),DAT_00428720);
  if (*(int *)(param_1 + 0x14) == 0) {
    DAT_00428720 = DAT_0041d34c;
  }
  else {
    DAT_00428720 = DAT_0041d348;
  }
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))
            (DAT_004271c8,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             DAT_00428720);
  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))
            (DAT_004271c8,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),
             *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + -1 + *(int *)(param_1 + 0x10),
             DAT_00428720);
  pcVar4 = (char *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 8) + 2;
  iVar3 = DAT_00429554;
  iVar1 = FUN_00401510(pcVar4,DAT_00429554);
  FUN_004015d0((*(int *)(param_1 + 0xc) / 2 - iVar1 / 2) + *(int *)(param_1 + 4),iVar2,iVar3,pcVar4)
  ;
  DAT_00428720 = ~-((*(uint *)(param_1 + 0x18) & 0x100) != 0) & (byte)DAT_0041d344;
  Ordinal_923(DAT_004271c8,*(int *)(param_1 + 4) + -1,*(int *)(param_1 + 8) + -1,
              *(int *)(param_1 + 4) + 1 + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + 1 + *(int *)(param_1 + 0x10),DAT_00428720);
  return;
}


/* FUN_0040d3a0 @ 0040d3a0 */

undefined4 __fastcall FUN_0040d3a0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[3] + -8 + param_1[1] < DAT_0043ac20) {
    iVar1 = param_1[10];
    if (iVar1 < 1 || (int)param_1[4] / 2 <= DAT_0043ac24 - param_1[2]) {
      if ((int)param_1[4] / 2 < DAT_0043ac24 - param_1[2] && param_1[0xb] + iVar1 < (int)param_1[9])
      {
        param_1[10] = iVar1 + 1;
      }
    }
    else {
      param_1[10] = iVar1 + -1;
    }
  }
  else {
    iVar1 = ((DAT_0043ac24 - param_1[2]) + -2) / DAT_0043a238 + param_1[10];
    param_1[0xc] = iVar1;
    if ((int)param_1[9] <= iVar1) {
      param_1[0xc] = param_1[9] + -1;
    }
  }
  FUN_0040ef10(2);
  (**(code **)*param_1)();
  FUN_0040ef10(1);
  DAT_0043a6e4 = 3;
  return 0;
}


/* FUN_0040d980 @ 0040d980 */

void __cdecl FUN_0040d980(int param_1)

{
  FUN_00410e51((LPVOID)(&DAT_0043a558)[param_1]);
  (&DAT_0043a558)[param_1] = 0;
  return;
}


/* FUN_0040d9b0 @ 0040d9b0 */

undefined4 __cdecl
FUN_0040d9b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)(&DAT_0043a558)[param_1] == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)(&DAT_0043a558)[param_1] + 8))(param_2,param_3,param_4);
  return uVar1;
}


/* FUN_0040d9e0 @ 0040d9e0 */

undefined4 __cdecl FUN_0040d9e0(LPCSTR param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_0041d354 = FUN_00410e5c(param_1,(uint *)&DAT_0043a328);
  if (DAT_0041d354 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0xfc) = DAT_0043a334;
  uVar2 = 0xffffffff;
  param_2[0x100] = '\0';
  param_2[0x101] = '\0';
  param_2[0x102] = '\0';
  param_2[0x103] = '\0';
  pcVar4 = &DAT_0043a33c;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


/* FUN_0040da50 @ 0040da50 */

void FUN_0040da50(void)

{
  if (DAT_0041d354 != (HANDLE)0xffffffff) {
    FUN_00410feb(DAT_0041d354);
  }
  DAT_0041d354 = (HANDLE)0xffffffff;
  return;
}


/* FUN_0040da70 @ 0040da70 */

undefined4 __cdecl FUN_0040da70(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_00410f26(DAT_0041d354,(uint *)&DAT_0043a328);
  if (iVar2 == -1) {
    FUN_0040da50();
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xfc) = DAT_0043a334;
  uVar3 = 0xffffffff;
  param_1[0x100] = '\0';
  param_1[0x101] = '\0';
  param_1[0x102] = '\0';
  param_1[0x103] = '\0';
  pcVar5 = &DAT_0043a33c;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}


/* FUN_0040dae0 @ 0040dae0 */

void __cdecl FUN_0040dae0(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  FILE *pFVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 local_104;
  int local_8;
  int local_4;
  
  DAT_0043a6f4 = 0;
  DAT_0043a320 = 0;
  iVar2 = FUN_0040d9e0(s_agssave___0041d3e8,(char *)&local_104);
  do {
    if (iVar2 != 0) {
LAB_0040dc28:
      FUN_0040da50();
      if (0x13 < DAT_0043a6f4) {
        DAT_0043a320 = 1;
      }
      iVar2 = DAT_0043a6f4 + -1;
      iVar8 = 0;
      iVar7 = DAT_0043a6f4;
      if (0 < iVar2) {
        do {
          iVar9 = 0;
          if (0 < iVar2) {
            do {
              if ((uint)(&DAT_0043a690)[iVar9] < (uint)(&DAT_0043a694)[iVar9]) {
                FUN_0040d9b0(param_1,4,iVar9,&DAT_0043a5b4);
                FUN_0040d9b0(param_1,4,iVar9 + 1,&DAT_0043a4c8);
                FUN_0040d9b0(param_1,5,iVar9 + 1,&DAT_0043a5b4);
                FUN_0040d9b0(param_1,5,iVar9,&DAT_0043a4c8);
                uVar6 = (&DAT_0043a474)[iVar9];
                (&DAT_0043a474)[iVar9] = (&DAT_0043a478)[iVar9];
                iVar7 = DAT_0043a6f4;
                (&DAT_0043a478)[iVar9] = uVar6;
                uVar6 = (&DAT_0043a690)[iVar9];
                (&DAT_0043a690)[iVar9] = (&DAT_0043a694)[iVar9];
                (&DAT_0043a694)[iVar9] = uVar6;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar7 + -1);
          }
          iVar8 = iVar8 + 1;
          iVar2 = iVar7 + -1;
        } while (iVar8 < iVar2);
      }
      return;
    }
    if (0x13 < DAT_0043a6f4) {
      DAT_0043a320 = 1;
      goto LAB_0040dc28;
    }
    puVar3 = FUN_00410900(&local_104,&DAT_0041d3e4);
    if (puVar3 == (uint *)0x0) {
      pFVar4 = (FILE *)FUN_004105ce((LPCSTR)&local_104,&DAT_0041b270);
      FUN_004101a8((int *)pFVar4,DAT_0041b124,1);
      uVar5 = FUN_004105e1((undefined4 *)pFVar4);
      DAT_0043a5b4 = (char)uVar5;
      if (DAT_0043a5b4 != '\0') {
        pcVar10 = &DAT_0043a5b4;
        do {
          pcVar10 = pcVar10 + 1;
          uVar5 = FUN_004105e1((undefined4 *)pFVar4);
          *pcVar10 = (char)uVar5;
        } while ((char)uVar5 != '\0');
      }
      FUN_0041006a(pFVar4);
      FUN_0040d9b0(param_1,1,0,&DAT_0043a5b4);
      iVar2 = DAT_0043a6f4;
      uVar5 = 0xffffffff;
      pcVar10 = (char *)&local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_00410709((void *)((int)register0x00000010 + (~uVar5 - 0x107)),
                           (void *)((int)register0x00000010 + (~uVar5 - 0x107)));
      (&DAT_0043a474)[iVar2] = uVar6;
      DAT_0043a6f4 = DAT_0043a6f4 + 1;
      (&DAT_0043a690)[iVar2] = local_8 * 0x10000 + local_4;
      iVar2 = FUN_0040da70((char *)&local_104);
    }
    else {
      iVar2 = FUN_0040da70((char *)&local_104);
    }
  } while( true );
}


/* FUN_0040dd10 @ 0040dd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040dd10(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *unaff_EDI;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int local_c;
  int local_8;
  
  iVar4 = DAT_0043a238;
  iVar6 = DAT_0041d340 / 2;
  iVar7 = DAT_0041d33c / 2;
  iVar1 = FUN_0040c730(iVar7 + -100,iVar6 + -0x3c,200,0x78,(int)unaff_EDI);
  pcVar9 = (char *)0x1f;
  pcVar2 = FUN_0040e650(0x1f);
  iVar3 = FUN_0040cb20(0x101,iVar7 + 0x23U,iVar6 + -0x37,0x3c,10,(int)pcVar2,pcVar9);
  pcVar9 = (char *)0x1a;
  pcVar2 = FUN_0040e650(0x1a);
  iVar4 = FUN_0040cb20(0x201,iVar7 + 0x23U,iVar4 + 10 + iVar6 + -0x3c,0x3c,10,(int)pcVar2,pcVar9);
  iVar5 = FUN_0040cb20(2,iVar7 - 0x5aU,iVar6 + -0x1e,0x78,0x50,0,unaff_EDI);
  pcVar9 = (char *)0x32;
  pcVar2 = FUN_0040e650(0x32);
  iVar6 = FUN_0040cb20(3,iVar7 - 0x5aU,iVar6 + -0x37,0x78,0,(int)pcVar2,pcVar9);
  FUN_0040d9b0(iVar5,2,0,0);
  FUN_0040dae0(iVar5);
  _DAT_0043a6e0 = (undefined4 *)0x0;
  uVar8 = 0xffffffff;
  do {
    FUN_0040c990(&local_c);
  } while (local_c != 1);
  if (local_8 == iVar3) {
    iVar7 = FUN_0040d9b0(iVar5,3,0,0);
    if (iVar7 < DAT_0043a6f4) {
      iVar7 = FUN_0040d9b0(iVar5,3,0,0);
      uVar8 = (&DAT_0043a474)[iVar7];
      FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,uVar8);
      _DAT_0043a6e0 = &DAT_0043a440;
      goto LAB_0040de6d;
    }
  }
  else if (local_8 != iVar4) goto LAB_0040de6d;
  _DAT_0043a6e0 = (undefined4 *)0x0;
LAB_0040de6d:
  FUN_0040d980(iVar6);
  FUN_0040d980(iVar5);
  FUN_0040d980(iVar3);
  FUN_0040d980(iVar4);
  FUN_0040c830(iVar1);
  return uVar8;
}


/* FUN_0040dea0 @ 0040dea0 */

void __cdecl FUN_0040dea0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  char *unaff_EDI;
  char *pcVar5;
  char *pcVar6;
  int local_c [3];
  
  pcVar6 = (char *)0x3c;
  iVar1 = FUN_0040c730(0x3c,0x50,200,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x101;
  iVar2 = FUN_0040cb20(0x101,0xc3,0x55,0x3c,10,0x41d3f4,pcVar6);
  iVar3 = FUN_0040cb20(4,0x46,0x6d,0x78,0,0,pcVar5);
  iVar4 = FUN_0040cb20(3,0x46,0x55,0x78,0,param_1,unaff_EDI);
  do {
    FUN_0040c990(local_c);
  } while (local_c[0] != 1);
  FUN_0040d9b0(iVar3,1,0,&DAT_0043a4c8);
  FUN_0040d980(iVar4);
  FUN_0040d980(iVar3);
  FUN_0040d980(iVar2);
  FUN_0040c830(iVar1);
  FUN_00410709(this,&DAT_0043a4c8);
  return;
}


/* FUN_0040df60 @ 0040df60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040df60(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  char *unaff_EDI;
  int *piVar15;
  bool bVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  undefined1 *puVar20;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74 [4];
  int local_64;
  int local_5c;
  int local_58;
  char local_50 [80];
  
  pcVar3 = FUN_0040e650(0x20);
  uVar9 = 0xffffffff;
  do {
    pcVar17 = pcVar3;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar17 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar17;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar19 = 0x33;
  piVar12 = (int *)(pcVar17 + -uVar9);
  piVar15 = local_74;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *piVar15 = *piVar12;
    piVar12 = piVar12 + 1;
    piVar15 = piVar15 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)piVar15 = (char)*piVar12;
    piVar12 = (int *)((int)piVar12 + 1);
    piVar15 = (int *)((int)piVar15 + 1);
  }
  pcVar3 = FUN_0040e650(0x33);
  iVar4 = DAT_0043a238;
  uVar9 = 0xffffffff;
  do {
    pcVar17 = pcVar3;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar17 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar17;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar3 = pcVar17 + -uVar9;
  pcVar17 = local_50;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar17 = pcVar17 + 4;
  }
  iVar13 = DAT_0041d340 / 2;
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar17 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar17 = pcVar17 + 1;
  }
  uVar9 = DAT_0041d33c / 2;
  iVar7 = iVar13 + -0x37;
  FUN_0040c730(uVar9 - 100,iVar13 + -0x3c,200,0x78,iVar19);
  pcVar18 = (char *)0x1a;
  pcVar3 = FUN_0040e650(0x1a);
  pcVar17 = (char *)0x201;
  iVar19 = FUN_0040cb20(0x201,uVar9 + 0x23,iVar4 + 10 + iVar13 + -0x3c,0x3c,10,(int)pcVar3,pcVar18);
  iVar4 = FUN_0040cb20(2,uVar9 - 0x5a,iVar13 + -0x14,0x78,0x50,0,pcVar17);
  local_a4 = 0;
  FUN_0040d9b0(iVar4,2,0,0);
  FUN_0040dae0(iVar4);
  if (DAT_0043a320 == 0) {
    local_a4 = FUN_0040cb20(4,uVar9 - 0x5a,iVar13 + -0x1f,0x78,0,0,unaff_EDI);
  }
  else {
    pcVar3 = FUN_0040e650(0x21);
    uVar10 = 0xffffffff;
    do {
      pcVar17 = pcVar3;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar17 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar17;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    piVar12 = (int *)(pcVar17 + -uVar10);
    piVar15 = local_74;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *piVar15 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(char *)piVar15 = (char)*piVar12;
      piVar12 = (int *)((int)piVar12 + 1);
      piVar15 = (int *)((int)piVar15 + 1);
    }
    pcVar3 = FUN_0040e650(0x34);
    uVar10 = 0xffffffff;
    do {
      pcVar17 = pcVar3;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar17 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar17;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar3 = pcVar17 + -uVar10;
    pcVar17 = local_50;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar17 = pcVar17 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar17 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar17 = pcVar17 + 1;
    }
    iVar7 = iVar13 + -0x3a;
  }
  pcVar3 = (char *)0x101;
  iVar5 = FUN_0040cb20(0x101,uVar9 + 0x23,iVar13 + -0x37,0x3c,10,(int)local_74,unaff_EDI);
  FUN_0040cb20(3,uVar9 - 0x5a,iVar7,0x78,0,(int)local_50,pcVar3);
  _DAT_0043a6e0 = (undefined4 *)0x0;
  if (DAT_0043a6f4 < 1) {
    DAT_0043a4c8 = 0;
  }
  else {
    FUN_0040d9b0(iVar4,4,0,&DAT_0043a4c8);
  }
  FUN_0040d9b0(local_a4,2,0,&DAT_0043a4c8);
  local_a0 = -1;
  while (FUN_0040c990(&local_5c), local_5c != 1) {
    if (local_5c == 3) {
      puVar20 = &DAT_0043a4c8;
      uVar6 = FUN_0040d9b0(iVar4,3,0,0);
      FUN_0040d9b0(iVar4,4,uVar6,puVar20);
      FUN_0040d9b0(local_a4,2,0,&DAT_0043a4c8);
    }
  }
  local_9c = iVar4;
  if (local_58 != iVar5) {
    if (local_58 == iVar19) {
      _DAT_0043a6e0 = (undefined4 *)0x0;
    }
    goto LAB_0040e4aa;
  }
  local_94 = FUN_0040d9b0(iVar4,3,0,0);
  FUN_0040d9b0(local_a4,1,0,&DAT_0043a4c8);
  iVar19 = DAT_0043a6f4;
  if (DAT_0043a6f4 < 1) {
    uVar10 = 0xffffffff;
    pcVar3 = s__NOSAVEGAMENAME_0041d418;
    do {
      pcVar17 = pcVar3;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar17 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar17;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar3 = pcVar17 + -uVar10;
    pcVar17 = (char *)&DAT_0043a440;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar17 = pcVar17 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar17 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar17 = pcVar17 + 1;
    }
  }
  else {
    FUN_0040d9b0(iVar4,4,local_94,&DAT_0043a440);
    iVar19 = DAT_0043a6f4;
  }
  if (DAT_0043a320 == 0) {
    pbVar14 = (byte *)&DAT_0043a440;
    pbVar8 = &DAT_0043a4c8;
    do {
      bVar2 = *pbVar8;
      bVar16 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_0040e3f6:
        iVar13 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_0040e3fb;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar16 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_0040e3f6;
      pbVar8 = pbVar8 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    iVar13 = 0;
LAB_0040e3fb:
    if (iVar13 == 0) {
      local_a0 = (&DAT_0043a474)[local_94];
      DAT_0043a440._0_1_ = '\0';
      goto LAB_0040e453;
    }
    local_9c = 0;
    if (0 < iVar19) {
      piVar12 = &DAT_0043a474;
      do {
        if (local_9c < *piVar12) {
          local_9c = *piVar12;
        }
        piVar12 = piVar12 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      if (0x5a < local_9c) {
        FUN_00406160(s_Save_game_directory_overflow_0041d3f8);
      }
    }
    local_9c = local_9c + 1;
    FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,local_9c);
    if ((char)DAT_0043a440 == '\0') goto LAB_0040e453;
  }
  else {
    local_7c = FUN_0040c730(uVar9 - 0x5f,iVar13 + -0x28,0xbe,0x41,(int)unaff_EDI);
    pcVar18 = (char *)0x22;
    uVar10 = uVar9 - 0x50;
    pcVar3 = FUN_0040e650(0x22);
    pcVar17 = (char *)0x3;
    iVar19 = FUN_0040cb20(3,uVar10,iVar13 + -0x23,0xa0,0,(int)pcVar3,pcVar18);
    local_8c = FUN_0040cb20(3,uVar9 - 0x46,iVar13 + -0x1a,0xa0,0,0x43a440,pcVar17);
    pcVar18 = (char *)0x23;
    pcVar3 = FUN_0040e650(0x23);
    pcVar17 = (char *)0x3;
    local_84 = FUN_0040cb20(3,uVar10,iVar13 + -0xf,0xa0,0,(int)pcVar3,pcVar18);
    iVar7 = FUN_0040cb20(4,uVar10,iVar13 + -5,0xa0,0,0x43a440,pcVar17);
    pcVar17 = (char *)0x21;
    pcVar3 = FUN_0040e650(0x21);
    iVar5 = FUN_0040cb20(0x101,uVar9 - 0x46,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    pcVar17 = (char *)0x1a;
    pcVar3 = FUN_0040e650(0x1a);
    iVar13 = FUN_0040cb20(0x201,uVar9,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    do {
      FUN_0040c990(local_74 + 3);
    } while (local_74[3] != 1);
    FUN_0040d9b0(iVar7,1,0,&DAT_0043a4c8);
    FUN_0040d980(iVar13);
    FUN_0040d980(iVar5);
    FUN_0040d980(iVar7);
    FUN_0040d980(local_84);
    FUN_0040d980(local_8c);
    FUN_0040d980(iVar19);
    FUN_0040c830(local_7c);
    DAT_0043a440._0_1_ = '\0';
    if (local_64 == iVar13) {
      _DAT_0043a6e0 = (undefined4 *)0x0;
      goto LAB_0040e4aa;
    }
    local_a0 = (&DAT_0043a474)[local_94];
LAB_0040e453:
    FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,local_9c);
  }
  _DAT_0043a6e0 = &DAT_0043a440;
  _DAT_0043a4c4 = &DAT_0043a4c8;
  local_a4 = local_a0;
LAB_0040e4aa:
  FUN_0040d980(local_a4);
  FUN_0040d980(local_7c);
  FUN_0040d980(iVar4);
  FUN_0040d980(local_94);
  FUN_0040d980(local_8c);
  FUN_0040c830(local_84);
  return local_9c;
}


/* FUN_0040e4f0 @ 0040e4f0 */

bool __cdecl FUN_0040e4f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *unaff_EDI;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)0x50;
  iVar1 = FUN_0040c730(0x50,0x50,0xa0,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x3;
  iVar2 = FUN_0040cb20(3,0x5a,0x55,0x96,0,param_1,pcVar6);
  iVar3 = FUN_0040cb20((-(uint)(param_3 != 0) & 0xfffffe00) + 0x301,0x5a,0x69,0x3c,10,param_2,pcVar5
                      );
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = FUN_0040cb20(0x201,0xa5,0x69,0x3c,10,param_3,unaff_EDI);
  }
  DAT_0043a5a8 = 0;
  do {
    FUN_0040c990(&DAT_0043a5a8);
  } while (DAT_0043a5a8 != 1);
  if (iVar4 != 0) {
    FUN_0040d980(iVar4);
  }
  FUN_0040d980(iVar3);
  FUN_0040d980(iVar2);
  FUN_0040c830(iVar1);
  return DAT_0043a5ac == iVar3;
}


/* FUN_0040e5d0 @ 0040e5d0 */

void FUN_0040e5d0(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_20 [16];
  char local_10 [16];
  
  pcVar2 = FUN_0040e650(0x25);
  uVar4 = 0xffffffff;
  do {
    pcVar6 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar6 + -uVar4;
  pcVar6 = local_10;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar2 = FUN_0040e650(0x26);
  uVar4 = 0xffffffff;
  do {
    pcVar6 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = local_10;
  pcVar6 = pcVar6 + -uVar4;
  pcVar3 = local_20;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar3 = pcVar3 + 1;
  }
  pcVar6 = local_20;
  pcVar3 = FUN_0040e650(0x36);
  FUN_0040e4f0((int)pcVar3,(int)pcVar2,(int)pcVar6);
  return;
}


/* FUN_0040e650 @ 0040e650 */

char * __cdecl FUN_0040e650(int param_1)

{
  char cVar1;
  byte bVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
  char *pcVar6;
  bool bVar7;
  int local_c8;
  byte abStack_c4 [196];
  
  if (param_1 == DAT_0041d43c) {
    return DAT_0043a6fc;
  }
  DAT_0041d43c = param_1;
  pFVar3 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041d2dc);
  uVar4 = DAT_0043a8f8 & 0x80000001;
  bVar7 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  DAT_0043a6fc = &DAT_0043a7fc;
  if (!bVar7) {
    DAT_0043a6fc = &DAT_0043a700;
  }
  DAT_0043a8f8 = DAT_0043a8f8 + 1;
  if (pFVar3 == (FILE *)0x0) {
    FUN_00406160(s_Language_file_not_found__Version_0041d47c);
  }
  *DAT_0043a6fc = '\0';
  bVar2 = (byte)pFVar3->_flag;
  while ((bVar2 & 0x10) == 0) {
    FUN_004110a2((char *)abStack_c4,199,(undefined4 *)pFVar3);
    iVar5 = FUN_004192a0(abStack_c4,s_end_of_file_0041d470,(void *)0x5);
    if (iVar5 == 0) break;
    if ((abStack_c4[0] != 0x3b) &&
       (FUN_0041106e((char *)abStack_c4,(byte *)s__d______s_0041d464,&local_c8), local_c8 == param_1
       )) {
      uVar4 = 0xffffffff;
      pcVar6 = DAT_0043a6fc;
      goto code_r0x0040e768;
    }
    bVar2 = (byte)pFVar3->_flag;
  }
  FUN_0041006a(pFVar3);
  return s__language_string_not_found__0041d448;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e768:
    if (uVar4 == 0) break;
  }
  cVar1 = DAT_0043a6fc[~uVar4 - 2];
  do {
    if (cVar1 != '\\') {
      FUN_0041006a(pFVar3);
      return DAT_0043a6fc;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_0043a6fc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004105fb(DAT_0043a6fc + (~uVar4 - 2),&DAT_0041d444,unaff_ESI);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_0043a6fc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004110a2(DAT_0043a6fc + (~uVar4 - 1),100,(undefined4 *)pFVar3);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_0043a6fc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    DAT_0043a6fc[~uVar4 - 2] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_0043a6fc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    cVar1 = DAT_0043a6fc[~uVar4 - 2];
  } while( true );
}


/* FUN_0040e800 @ 0040e800 */

void __cdecl FUN_0040e800(char *param_1)

{
  char *_Str1;
  FILE *pFVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  _Str1 = (char *)FUN_004110f9((uchar *)s_LANGUAGE_0041d5ac);
  if ((_Str1 == (char *)0x0) && (_Str1 = param_1, param_1 == (char *)0x0)) {
    _Str1 = &DAT_0041d440;
  }
  FUN_004105fb(s_notinitialized_0041d428,(byte *)s_aclang_s_dat_0041d59c,_Str1);
  pFVar1 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041b270);
  while( true ) {
    if (pFVar1 != (FILE *)0x0) {
      FUN_0041006a(pFVar1);
      return;
    }
    iVar2 = __strcmpi(_Str1,&DAT_0041d1a0);
    if (iVar2 == 0) break;
    if (_Str1 == &DAT_0041d440) {
      _Str1 = &DAT_0041d1a0;
    }
    else {
      FUN_0041064d((byte *)s_Language_definitions_for_languag_0041d544,_Str1);
      FUN_0041934d();
      _Str1 = &DAT_0041d440;
    }
    FUN_004105fb(s_notinitialized_0041d428,(byte *)s_aclang_s_dat_0041d59c,_Str1);
    pFVar1 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041b270);
  }
  FUN_0041064d((byte *)s_Could_not_load_the_language_defi_0041d4b4,unaff_ESI);
                    /* WARNING: Subroutine does not return */
  FUN_0040fee7(9);
}


/* FUN_0040e8d0 @ 0040e8d0 */

undefined4 __cdecl FUN_0040e8d0(LPCSTR param_1)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  char *pcVar10;
  int local_4;
  
  iVar7 = 0;
  if (param_1 == (LPCSTR)0x0) {
    DAT_0041d5e4._0_1_ = 0x20;
    DAT_0041d5e4._1_1_ = 0;
    return 0;
  }
  pFVar2 = (FILE *)FUN_004105ce(param_1,&DAT_0041b270);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  local_4 = 0;
  FUN_004100c0(&DAT_0043a900,5,1,(int *)pFVar2);
  iVar3 = _strncmp(&DAT_0043a900,&DAT_0041d64c,4);
  if (iVar3 != 0) {
    FUN_004101a8((int *)pFVar2,-0xc,2);
    FUN_004100c0(&DAT_0043a900,0xc,1,(int *)pFVar2);
    iVar3 = _strncmp(&DAT_0043a900,PTR_DAT_0041d634,0xc);
    if (iVar3 != 0) {
      return 0xfffffffe;
    }
    FUN_004101a8((int *)pFVar2,-0x10,2);
    FUN_004100c0((char *)&local_4,4,1,(int *)pFVar2);
    FUN_004101a8((int *)pFVar2,local_4 + 5,0);
  }
  uVar4 = FUN_004105e1((undefined4 *)pFVar2);
  if (uVar4 != 6) {
    return 0xfffffffd;
  }
  uVar4 = FUN_004105e1((undefined4 *)pFVar2);
  FUN_004105e1((undefined4 *)pFVar2);
  FUN_004100c0((char *)&DAT_0043a920,2,1,(int *)pFVar2);
  FUN_004100c0(&DAT_0043a900,0xd,1,(int *)pFVar2);
  DAT_0043a924 = _malloc(DAT_0043a920 * 0xd);
  iVar3 = 0;
  if (0 < DAT_0043a920) {
    piVar6 = (int *)&DAT_0043a928;
    do {
      iVar3 = iVar3 + 1;
      *piVar6 = (int)DAT_0043a924 + iVar7;
      iVar7 = iVar7 + 0xd;
      piVar6 = piVar6 + 1;
    } while (iVar3 < DAT_0043a920);
  }
  FUN_004100c0(DAT_0043a928,0xd,(int)DAT_0043a920,(int *)pFVar2);
  FUN_004100c0((char *)&DAT_0043aa68,4,(int)DAT_0043a920,(int *)pFVar2);
  FUN_004101a8((int *)pFVar2,(int)DAT_0043a920 << 1,1);
  DAT_0043aba8 = FUN_00410456((char *)pFVar2);
  iVar7 = 0;
  if (0 < DAT_0043a920 * 0xd) {
    pvVar8 = DAT_0043a924;
    do {
      if (*(char *)((int)pvVar8 + iVar7) != '\0') {
        *(char *)((int)pvVar8 + iVar7) = *(char *)((int)pvVar8 + iVar7) - (char)uVar4;
        pvVar8 = DAT_0043a924;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_0043a920 * 0xd);
  }
  uVar4 = 0xffffffff;
  do {
    pcVar9 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar9 = pcVar9 + -uVar4;
  pcVar10 = (char *)&DAT_0041d5e4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  FUN_0041006a(pFVar2);
  return 0;
}


/* FUN_0040eaf0 @ 0040eaf0 */

undefined4 __cdecl FUN_0040eaf0(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((char)DAT_0041d5e4 != ' ') && (iVar2 = 0, 0 < DAT_0043a920)) {
    puVar3 = &DAT_0043a928;
    do {
      iVar1 = __strcmpi((char *)*puVar3,param_1);
      if (iVar1 == 0) {
        return (&DAT_0043aa68)[iVar2];
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < DAT_0043a920);
  }
  return 0xffffffff;
}


/* FUN_0040eb50 @ 0040eb50 */

int __cdecl FUN_0040eb50(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((char)DAT_0041d5e4 == ' ') {
    return -1;
  }
  iVar4 = 0;
  if (0 < DAT_0043a920) {
    piVar3 = &DAT_0043aa68;
    iVar2 = DAT_0043aba8;
    do {
      iVar1 = __strcmpi((char *)piVar3[-0x50],param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0043a920);
    if (0x3e6 < iVar4) {
      return iVar2;
    }
  }
  return -1;
}


/* FUN_0040ebc0 @ 0040ebc0 */

int * __cdecl FUN_0040ebc0(LPCSTR param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  DAT_0043a918 = 0xffffffff;
  if (DAT_0041d638 == 2) {
    if (*param_2 != 'r') {
      DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);
      goto LAB_0040eccd;
    }
    DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);
    if ((DAT_0043a914 != (int *)0x0) || ((char)DAT_0041d5e4 == ' ')) goto LAB_0040eccd;
    iVar1 = FUN_0040eb50(param_1);
    if (iVar1 < 0) goto LAB_0040eccd;
    DAT_0043a914 = (int *)FUN_004105ce((LPCSTR)&DAT_0041d5e4,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040eb50(param_1);
  }
  else {
    iVar1 = FUN_0040eb50(param_1);
    if (iVar1 < 1 || *param_2 != 'r') {
      DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);
      goto LAB_0040eccd;
    }
    DAT_0043a914 = (int *)FUN_004105ce((LPCSTR)&DAT_0041d5e4,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040eb50(param_1);
  }
  FUN_004101a8(DAT_0043a914,iVar1,DVar3);
  DAT_0043a918 = FUN_0040eaf0(param_1);
LAB_0040eccd:
  if ((int)DAT_0043a918 < 0) {
    uVar2 = FUN_004190ae((int)DAT_0043a914);
    DAT_0043a918 = FUN_00419036(uVar2);
  }
  return DAT_0043a914;
}


/* FUN_0040ed00 @ 0040ed00 */

void __cdecl FUN_0040ed00(uint param_1,int *param_2)

{
  if ((DAT_0043abbc < 1) || (DAT_0043abc0 = DAT_0043abc0 + 1, DAT_0043abc0 <= DAT_0043abbc)) {
    DAT_0043abb8 = DAT_0043abb8 + 1;
    FUN_00410403(param_1,param_2);
  }
  return;
}


/* FUN_0040ed40 @ 0040ed40 */

void __cdecl FUN_0040ed40(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EDI;
  uint local_8;
  uint local_4;
  
  piVar1 = param_1;
  DAT_0043abc0 = 0;
  pvVar3 = _malloc(0x1000);
  if (pvVar3 == (void *)0x0) {
    FUN_0041064d((byte *)s_insufficient_memory_0041d654,unaff_EDI);
                    /* WARNING: Subroutine does not return */
    FUN_0040fee7(4);
  }
  uVar6 = 0xff0;
  while( true ) {
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 < 0) {
      param_1 = (int *)FUN_004111b8(piVar1);
    }
    else {
      param_1 = (int *)(uint)*(byte *)*piVar1;
      *piVar1 = (int)((byte *)*piVar1 + 1);
    }
    if (param_1 == (int *)0xffffffff) break;
    local_4 = 1;
    do {
      if (((uint)param_1 & local_4) == 0) {
        iVar5 = piVar1[1];
        piVar1[1] = iVar5 + -1;
        if (iVar5 + -1 < 0) {
          uVar4 = FUN_004111b8(piVar1);
          cVar2 = (char)uVar4;
        }
        else {
          cVar2 = *(char *)*piVar1;
          *piVar1 = (int)((char *)*piVar1 + 1);
        }
        *(char *)(uVar6 + (int)pvVar3) = cVar2;
        FUN_0040ed00((int)cVar2,param_2);
        uVar6 = uVar6 + 1 & 0xfff;
      }
      else {
        local_8 = 0;
        FUN_004100c0((char *)&local_8,2,1,piVar1);
        iVar5 = ((int)local_8 >> 0xc & 0xfU) + 3;
        local_8 = (uVar6 - local_8) - 1 & 0xfff;
        if (iVar5 != 0) {
          do {
            cVar2 = *(char *)(local_8 + (int)pvVar3);
            *(char *)(uVar6 + (int)pvVar3) = cVar2;
            FUN_0040ed00((int)cVar2,param_2);
            local_8 = local_8 + 1 & 0xfff;
            uVar6 = uVar6 + 1 & 0xfff;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      local_4 = local_4 << 1;
    } while ((char)local_4 != '\0');
  }
  FUN_00410427(pvVar3);
  return;
}


/* FUN_0040eea0 @ 0040eea0 */

void FUN_0040eea0(void)

{
  Ordinal_896();
  DAT_0043ac20 = (DAT_004250c0 / 0x140) * *(int *)Ordinal_844_exref;
  DAT_0043ac24 = (DAT_004271b8 / 200) * *(int *)Ordinal_845_exref;
  if (DAT_004250c0 <= DAT_0043ac20) {
    DAT_0043ac20 = DAT_004250c0 + -1;
  }
  return;
}


/* FUN_0040ef10 @ 0040ef10 */

void __cdecl FUN_0040ef10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(&DAT_0043abc8 + DAT_0043ac1d * 4);
  iVar2 = (*(int **)(&DAT_0043abc8 + DAT_0043ac1d * 4))[1];
  iVar4 = DAT_0043ac20 - DAT_0043ac30;
  iVar1 = DAT_0043ac24 - DAT_0043ac34;
  FUN_0040eea0();
  DAT_0043ac20 = DAT_0043ac20 - DAT_0043ac28;
  DAT_0043ac24 = DAT_0043ac24 - DAT_0043ac2c;
  if (DAT_004250c0 <= DAT_0043ac20 + iVar3) {
    iVar3 = DAT_004250c0 - DAT_0043ac20;
  }
  if (DAT_004271b8 <= DAT_0043ac24 + iVar2) {
    iVar2 = DAT_004271b8 - DAT_0043ac24;
  }
  Ordinal_971(DAT_004271c8,0,0,DAT_004250c0 + -1,DAT_004271b8 + -1);
  if (DAT_0043ac1c == -1 && param_1 == 0) {
    if (DAT_0043ac24 != iVar1 || DAT_0043ac20 != iVar4) {
      FUN_00401680(iVar4,iVar1,DAT_0043ac18,0);
      Ordinal_541(DAT_0043ac18);
      DAT_0043ac18 = FUN_00401090(DAT_0043ac20,DAT_0043ac24,DAT_0043ac20 + iVar3,
                                  DAT_0043ac24 + iVar2);
      FUN_00401680(DAT_0043ac20,DAT_0043ac24,*(undefined4 **)(&DAT_0043abc8 + DAT_0043ac1d * 4),1);
    }
  }
  else if (param_1 == 1 && DAT_0043ac1c == '\0') {
    DAT_0043ac18 = FUN_00401090(DAT_0043ac20,DAT_0043ac24,DAT_0043ac20 + iVar3,DAT_0043ac24 + iVar2)
    ;
    FUN_00401680(DAT_0043ac20,DAT_0043ac24,*(undefined4 **)(&DAT_0043abc8 + DAT_0043ac1d * 4),1);
    DAT_0043ac1c = -1;
  }
  else if (DAT_0043ac1c == -1 && param_1 == 2) {
    FUN_00401680(iVar4,iVar1,DAT_0043ac18,0);
    Ordinal_541(DAT_0043ac18);
    DAT_0043ac1c = '\0';
  }
  DAT_0043ac20 = DAT_0043ac20 + DAT_0043ac28;
  DAT_0043ac24 = DAT_0043ac24 + DAT_0043ac2c;
  DAT_0043ac30 = DAT_0043ac28;
  DAT_0043ac34 = DAT_0043ac2c;
  return;
}


/* FUN_0040f130 @ 0040f130 */

int __cdecl FUN_0040f130(int param_1,int param_2,int param_3,int param_4)

{
  return -(uint)(((param_1 <= DAT_0043ac20 && param_2 <= DAT_0043ac24) && DAT_0043ac20 <= param_3)
                && DAT_0043ac24 <= param_4);
}


/* FUN_0040f180 @ 0040f180 */

undefined4 FUN_0040f180(void)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  Ordinal_896();
  if (0 < DAT_0043ac38 && 0 < *(int *)Ordinal_835_exref) {
    return 0xffffffff;
  }
  if (((byte)*Ordinal_835_exref & 1) != 0) {
    uVar1 = 0;
  }
  if (((byte)*Ordinal_835_exref & 2) != 0) {
    uVar1 = 1;
  }
  if (((byte)*Ordinal_835_exref & 4) != 0) {
    uVar1 = 2;
  }
  DAT_0043ac38 = *(undefined4 *)Ordinal_835_exref;
  return uVar1;
}


/* FUN_0040f1e0 @ 0040f1e0 */

int __cdecl FUN_0040f1e0(int param_1)

{
  Ordinal_896();
  return -(uint)((*(uint *)(&DAT_0041a258 + param_1 * 4) & *(uint *)Ordinal_835_exref) != 0);
}


/* FUN_0040f200 @ 0040f200 */

void __cdecl
FUN_0040f200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_996(param_1,param_2,param_3,param_4);
  return;
}


/* FUN_0040f220 @ 0040f220 */

void __cdecl FUN_0040f220(undefined4 param_1,undefined4 param_2)

{
  Ordinal_906(param_1,param_2);
  return;
}


/* FUN_0040f240 @ 0040f240 */

void __cdecl FUN_0040f240(undefined4 param_1,undefined4 param_2)

{
  DAT_0043ac28 = param_1;
  DAT_0043ac2c = param_2;
  return;
}


/* FUN_0040f260 @ 0040f260 */

int FUN_0040f260(void)

{
  int iVar1;
  
  iVar1 = Ordinal_744();
  if (iVar1 < 2) {
    return 0;
  }
  FUN_0040f200(0,0,0x13f,199);
  return iVar1;
}


/* FUN_0040f290 @ 0040f290 */

void FUN_0040f290(void)

{
  DAT_0043b5ac = _malloc(4000);
  DAT_0043b5b0 = _malloc(4000);
  return;
}


/* FUN_0040f310 @ 0040f310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl
FUN_0040f310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_0043ac3c = 0xffffffff;
  _DAT_0043ac40 = 0xffffffff;
  DAT_0043b5b8 = 0;
  Ordinal_560(DAT_0043b5b4,param_1,param_2,param_3,param_4,0,&LAB_0040f2c0);
  return DAT_0043b5b8 == 0;
}


/* FUN_0040f360 @ 0040f360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040f360(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  char cVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  longlong lVar9;
  undefined4 local_c;
  int local_8;
  
  DAT_0043b5b4 = param_5;
  DAT_0043ac44 = (int *)0xffffffff;
  piVar3 = (int *)Ordinal_507(*param_5);
  Ordinal_469(DAT_0043b5b4,piVar3,0,0,0,0,*piVar3,piVar3[1]);
  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_1,param_2);
  if (iVar4 == 0) {
    Ordinal_541();
    return 0;
  }
  iVar4 = 0;
  if (0 < *piVar3) {
    do {
      local_8 = 0;
      if (0 < piVar3[1]) {
        do {
          iVar5 = (*(code *)piVar3[9])();
          cVar1 = *(char *)(iVar5 + iVar4);
          (**(code **)(piVar3[7] + 8))();
          if (cVar1 != '\0') {
            iVar5 = (*(code *)piVar3[8])();
            *(undefined1 *)(iVar5 + iVar4) = 1;
            (**(code **)(piVar3[7] + 8))();
          }
          local_8 = local_8 + 1;
        } while (local_8 < piVar3[1]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar3);
  }
  Ordinal_619(piVar3,param_1,param_2);
  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_3,param_4);
  if (iVar4 == 0xe8) {
    Ordinal_541();
    return 1;
  }
  piVar8 = (int *)0x0;
  param_2 = 99999;
  param_5 = piVar3;
  if (0 < *piVar3) {
    do {
      iVar4 = 0xe;
      if (0xe < piVar3[1]) {
        do {
          iVar5 = (**(code **)(piVar3[7] + 0x20))(piVar3,piVar8);
          if (iVar5 == 0xe8) {
            dVar2 = (double)((iVar4 - param_4) * (iVar4 - param_4) +
                            ((int)piVar8 - param_3) * ((int)piVar8 - param_3));
            if (dVar2 <= _DAT_0041a290) {
              if (_DAT_0041a288 <= dVar2) {
                lVar9 = __ftol();
                uVar6 = (undefined4)lVar9;
              }
              else {
                uVar6 = 0x80000001;
                **(undefined4 **)Ordinal_449_exref = 0x22;
              }
            }
            else {
              **(undefined4 **)Ordinal_449_exref = 0x22;
              uVar6 = 0x7fffffff;
            }
            piVar7 = FUN_0040f5d0(&local_c,uVar6);
            iVar5 = (*piVar7 >> 0xf & 1U) + (*piVar7 >> 0x10);
            if (iVar5 < param_2) {
              param_2 = iVar5;
              param_5 = piVar8;
              local_8 = iVar4;
            }
          }
          iVar4 = iVar4 + 5;
        } while (iVar4 < piVar3[1]);
      }
      piVar8 = (int *)((int)piVar8 + 5);
    } while ((int)piVar8 < *piVar3);
    if (param_2 < 90000) {
      DAT_0043ac44 = param_5;
      DAT_0043ac48 = local_8;
    }
  }
  Ordinal_541();
  return 0;
}


/* FUN_0040f5d0 @ 0040f5d0 */

undefined4 * __cdecl FUN_0040f5d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_626(param_2);
  *param_1 = uVar1;
  return param_1;
}


/* FUN_0040f5f0 @ 0040f5f0 */

int __cdecl FUN_0040f5f0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined3 extraout_var;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_4;
  
  iVar3 = param_2;
  iVar2 = param_1;
  if ((*(byte *)((&DAT_0043ac4c)[param_2] + param_1) & 0x80) != 0) {
    return 0;
  }
  if (20000 < DAT_0043b5c0) {
    return 0;
  }
  DAT_0043b5c0 = DAT_0043b5c0 + 1;
  bVar4 = FUN_0040f310(param_1,param_2,param_3,param_4);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    DAT_0043b5cc = param_2;
    DAT_0043b5c8 = param_1;
    DAT_0043b5c0 = DAT_0043b5c0 + -1;
    DAT_0043b5c4 = 0;
    return 2;
  }
  iVar9 = 1;
  uVar7 = param_1 - param_3 >> 0x1f;
  uVar8 = param_2 - param_4 >> 0x1f;
  if ((int)((param_1 - param_3 ^ uVar7) - uVar7) < (int)((param_2 - param_4 ^ uVar8) - uVar8)) {
    iVar9 = ((param_2 <= param_4) - 1 & 0xfffffffe) + 3;
  }
  else if (param_3 < param_1) {
    iVar9 = 0;
  }
  else if (param_1 < param_3) {
    iVar9 = 2;
  }
  local_4 = 0;
LAB_0040f6c5:
  piVar6 = DAT_0043b5b4;
LAB_0040f6cb:
  param_2 = iVar3;
  if (iVar9 == 0) {
    param_1 = iVar2 + -1;
  }
  else if (iVar9 == 2) {
    param_1 = iVar2 + 1;
  }
  else {
    param_1 = iVar2;
    if (iVar9 == 3) {
      param_2 = iVar3 + 1;
    }
    else {
      if (iVar9 != 1) goto LAB_0040f70c;
      param_2 = iVar3 + -1;
    }
  }
LAB_0040f70c:
  local_4 = local_4 + 1;
  if (5 < local_4) {
    DAT_0043b5c0 = DAT_0043b5c0 + -1;
    return 0;
  }
  if (((param_2 < piVar6[1] && param_1 < *piVar6) && -1 < param_2) && -1 < param_1) {
    iVar5 = (**(code **)(piVar6[7] + 0x20))(piVar6,param_1,param_2);
    if (iVar5 != 0) {
      bVar1 = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2);
      if ((bVar1 & (byte)(1 << ((byte)iVar9 & 0x1f))) == 0) goto code_r0x0040f773;
    }
    piVar6 = DAT_0043b5b4;
  }
  if (DAT_0043b5bc == 0) {
    iVar9 = iVar9 + 1;
    if (3 < iVar9) {
      iVar9 = 0;
    }
  }
  else {
    iVar9 = iVar9 + -1;
    if (iVar9 < 0) {
      iVar9 = 3;
    }
  }
  goto LAB_0040f6cb;
code_r0x0040f773:
  *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = '\x01' << ((byte)iVar9 & 0x1f) | bVar1;
  *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) | 0x80;
  iVar5 = FUN_0040f5f0(param_1,param_2,param_3,param_4);
  if (iVar5 != 0) {
    DAT_0043b5c0 = DAT_0043b5c0 + -1;
    *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) & 0x7f;
    if (iVar5 == 2) {
      *(int *)(DAT_0043b5ac + DAT_0043b5c4 * 4) = iVar2;
      *(int *)(DAT_0043b5b0 + DAT_0043b5c4 * 4) = iVar3;
      DAT_0043b5c4 = DAT_0043b5c4 + 1;
      return ((DAT_0043b5c4 < 999) - 1 & 0xfffffffe) + 2;
    }
    return 1;
  }
  goto LAB_0040f6c5;
}


/* FUN_0040f870 @ 0040f870 */

bool __cdecl FUN_0040f870(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((param_5 == 0) &&
     (iVar2 = (**(code **)(DAT_0043b5b4[7] + 0x20))(DAT_0043b5b4,*param_3,*param_4), iVar2 == 0)) {
    return false;
  }
  iVar2 = DAT_0043b5b4[1];
  iVar1 = *DAT_0043b5b4;
  puVar4 = DAT_0043ac4c;
  for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  DAT_0043b5c4 = 0;
  if (DAT_0043b5bc == 0) {
    DAT_0041d698 = 1;
    DAT_0041d698 = FUN_0040f360(param_1,param_2,*param_3,*param_4,DAT_0043b5b4);
    while (DAT_0041d698 == 0) {
      if (DAT_0043ac44 < 0) {
        DAT_0041d698 = 0;
        return false;
      }
      *param_3 = DAT_0043ac44;
      iVar2 = DAT_0043ac48;
      *param_4 = DAT_0043ac48;
      DAT_0041d698 = FUN_0040f360(param_1,param_2,*param_3,iVar2,DAT_0043b5b4);
    }
  }
  if (DAT_0043b5bc == 1) {
    if (DAT_0041d698 == 0) {
      return false;
    }
    iVar2 = DAT_0043b5b4[1];
    iVar1 = *DAT_0043b5b4;
    puVar4 = DAT_0043ac4c;
    for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  iVar2 = FUN_0040f5f0(param_1,param_2,*param_3,*param_4);
  return iVar2 != 0;
}


/* FUN_0040f9a0 @ 0040f9a0 */

int __cdecl
FUN_0040f9a0(uint *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6,
            uint param_7,uint param_8)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint **ppuVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *local_64;
  uint local_60 [19];
  uint *local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  DAT_0043b5b4 = param_5;
  DAT_0043b5bc = 0;
  DAT_0043ac4c = _malloc(param_5[1] * *param_5);
  uVar11 = param_7;
  piVar1 = DAT_0043b5b4;
  iVar3 = 1;
  if (1 < DAT_0043b5b4[1]) {
    puVar4 = &DAT_0043ac50;
    do {
      iVar7 = iVar3 * *piVar1;
      iVar3 = iVar3 + 1;
      *puVar4 = (LPVOID)(iVar7 + (int)DAT_0043ac4c);
      puVar4 = puVar4 + 1;
    } while (iVar3 < piVar1[1]);
  }
  local_10 = param_1;
  local_14 = param_2;
  DAT_0043b5c8 = -1;
  if (param_8 == 0) {
    bVar2 = FUN_0040f870((int)param_1,(int)param_2,&param_3,&param_4,param_7);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      DAT_0043b5bc = 1;
      bVar2 = FUN_0040f870((int)param_1,(int)param_2,&param_3,&param_4,uVar11);
      if (CONCAT31(extraout_var_00,bVar2) == 0) {
        DAT_0043b5c4 = 0xffffffff;
      }
    }
  }
  else {
    DAT_0043b5c4 = 0;
  }
  FUN_00410427(DAT_0043ac4c);
  if ((int)DAT_0043b5c4 < 0) {
    return 0;
  }
  param_5 = (int *)0x1;
  local_64 = param_2 + (int)param_1 * 0x4000;
  puVar5 = param_1;
  param_1 = local_60;
  while( true ) {
    uVar11 = DAT_0043b5c4 - 1;
    uVar8 = 0;
    param_8 = 0xffffffff;
    if ((int)uVar11 < 0) break;
    do {
      bVar2 = FUN_0040f310(puVar5,param_2,*(undefined4 *)(DAT_0043b5ac + uVar11 * 4),
                           *(undefined4 *)(DAT_0043b5b0 + uVar11 * 4));
      if (CONCAT31(extraout_var_01,bVar2) != 0) {
        uVar8 = *(int *)(DAT_0043b5ac + uVar11 * 4) * 0x10000 + *(int *)(DAT_0043b5b0 + uVar11 * 4);
        param_8 = uVar11;
      }
      uVar11 = uVar11 - 1;
    } while (-1 < (int)uVar11);
    if ((int)uVar8 < 1) break;
    param_5 = (int *)((int)param_5 + 1);
    *param_1 = uVar8;
    param_1 = param_1 + 1;
    if (0x12 < (int)param_5) {
      FUN_00406160(s_too_many_stages_for_auto_walk_0041d6d8);
    }
    DAT_0043b5c4 = param_8;
    puVar5 = (uint *)((int)uVar8 >> 0x10 & 0xffff);
    param_2 = (uint *)(uVar8 & 0xffff);
  }
  if (-1 < DAT_0043b5c8) {
    local_60[(int)param_5 + -1] = DAT_0043b5c8 * 0x10000 + DAT_0043b5cc;
    param_5 = (int *)((int)param_5 + 1);
  }
  local_60[(int)param_5 + -1] = param_3 * 0x10000 + param_4;
  iVar7 = (int)param_5 + 1;
  iVar6 = param_6 * 0x110;
  *(int *)(&DAT_00421100 + iVar6) = iVar7;
  ppuVar9 = &local_64;
  puVar5 = (uint *)(&DAT_004210b0 + iVar6);
  for (iVar3 = iVar7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = (uint)*ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar7) {
    puVar5 = (uint *)(&DAT_004210b0 + iVar6);
    do {
      iVar7 = iVar7 + -1;
      *puVar5 = *puVar5 & 0xffff | ((int)*puVar5 >> 0x10) << 0x10;
      puVar5 = puVar5 + 1;
    } while (iVar7 != 0);
  }
  if (0 < (int)param_5) {
    param_2 = (uint *)(&DAT_004210b4 + iVar6);
    do {
      local_8 = param_2[-1] & 0xffff;
      uVar10 = (int)param_2[-1] >> 0x10 & 0xffff;
      uVar12 = (int)*param_2 >> 0x10 & 0xffff;
      local_c = *param_2 & 0xffff;
      uVar11 = uVar10 - uVar12;
      uVar8 = (int)uVar11 >> 0x1f;
      iVar3 = (uVar11 ^ uVar8) - uVar8;
      param_7 = iVar3 * 0x10000;
      uVar11 = (int)(local_8 - local_c) >> 0x1f;
      iVar7 = (local_8 - local_c ^ uVar11) - uVar11;
      param_8 = iVar7 * 0x10000;
      bVar2 = (int)param_8 < 0;
      uVar11 = param_8;
      if (bVar2) {
        uVar11 = iVar7 * -0x10000;
      }
      uVar8 = param_7;
      if ((int)param_7 < 0) {
        uVar8 = iVar3 * -0x10000;
        bVar2 = !bVar2;
      }
      if ((uVar8 <= uVar11 >> 0x10) ||
         (iVar3 = (int)(((ulonglong)(uVar11 >> 0x10) << 0x20) / (ulonglong)uVar8), iVar3 < 0)) {
        *(undefined4 *)Ordinal_449_exref = 0x22;
        iVar3 = 0x7fffffff;
      }
      if (bVar2) {
        iVar3 = -iVar3;
      }
      iVar3 = Ordinal_595(iVar3);
      uVar8 = *(int *)(Ordinal_83_exref + (iVar3 + -0x3fc000 >> 0xf & 0x1ffU) * 4) * DAT_0041b0e0;
      uVar11 = *(int *)(Ordinal_83_exref + (iVar3 + 0x4000 >> 0xf & 0x1ffU) * 4) * DAT_0041b0e0;
      if (uVar12 < uVar10) {
        uVar11 = -uVar11;
      }
      if ((int)local_c < (int)local_8) {
        uVar8 = -uVar8;
      }
      param_2[0x14] = uVar11;
      param_2[0x28] = uVar8;
      *(uint **)(&DAT_004211a4 + iVar6) = local_10;
      *(uint **)(&DAT_004211a8 + iVar6) = local_14;
      param_2 = param_2 + 1;
      param_5 = (int *)((int)param_5 + -1);
    } while (param_5 != (int *)0x0);
  }
  *(undefined4 *)(&DAT_004211ac + iVar6) = 0;
  *(undefined4 *)(&DAT_004211b0 + iVar6) = 0;
  (&DAT_004211bc)[iVar6] = 0;
  *(undefined4 *)(&DAT_004211b4 + iVar6) = 0xffffffff;
  *(undefined4 *)(&DAT_004211b8 + iVar6) = 0xffffffff;
  return param_6;
}


/* FUN_0040fd30 @ 0040fd30 */

int * __cdecl FUN_0040fd30(int *param_1)

{
  FUN_004100c0((char *)&param_1,4,1,param_1);
  return param_1;
}


/* FUN_0040fd50 @ 0040fd50 */

void __cdecl FUN_0040fd50(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = FUN_0040fd30(param_1);
  if (piVar2 != (int *)0x1) {
    FUN_00406160(s_ScriptEdit__invliad_config_versi_0041d748);
  }
  piVar2 = FUN_0040fd30(param_1);
  if (0 < (int)piVar2) {
    do {
      iVar1 = param_1[1];
      param_1[1] = iVar1 + -1;
      if (iVar1 + -1 < 0) {
        uVar3 = FUN_004111b8(param_1);
      }
      else {
        uVar3 = (uint)*(byte *)*param_1;
        *param_1 = (int)((byte *)*param_1 + 1);
      }
      FUN_004101a8(param_1,uVar3,1);
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return;
}


/* FUN_0040fdb0 @ 0040fdb0 */

void __cdecl FUN_0040fdb0(int *param_1,size_t param_2)

{
  int *piVar1;
  size_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  CHAR local_14 [20];
  
  sVar2 = param_2;
  piVar1 = param_1;
  while( true ) {
    FUN_004100c0((char *)&param_1,4,1,piVar1);
    if (((uint)piVar1[3] >> 4 & 1) != 0 || param_1 == (int *)0xffffffff) break;
    if (4 < (int)param_1 && *(short *)(sVar2 + 0xa3c) < 7) {
      param_1 = (int *)((int)param_1 + 2);
    }
    FUN_004100c0((char *)&param_2,4,1,piVar1);
    FUN_004105fb(local_14,PTR_s__acsc_d_tmp_0041d6fc,param_1);
    pFVar3 = (FILE *)FUN_004105ce(local_14,&DAT_0041b274);
    pcVar4 = _malloc(param_2);
    FUN_004100c0(pcVar4,param_2,1,piVar1);
    FUN_00410234(pcVar4,param_2,1,(int *)pFVar3);
    FUN_0041006a(pFVar3);
  }
  return;
}


/* Ordinal_405 @ 0040fe90 */

void Ordinal_405(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040fe90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_405();
  return;
}


/* Ordinal_403 @ 0040fe96 */

void Ordinal_403(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040fe96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_403();
  return;
}


/* Ordinal_202 @ 0040fe9c */

void Ordinal_202(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040fe9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_202();
  return;
}


/* Ordinal_201 @ 0040fea2 */

void Ordinal_201(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040fea2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_201();
  return;
}


/* Ordinal_502 @ 0040fea8 */

void Ordinal_502(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040fea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_502();
  return;
}


/* Ordinal_106 @ 0040feae */

void Ordinal_106(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040feae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_106();
  return;
}


/* Ordinal_100 @ 0040feb4 */

void Ordinal_100(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040feb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_100();
  return;
}


/* FUN_0040feba @ 0040feba */

void FUN_0040feba(void)

{
  if (PTR_FUN_0041d778 != (undefined *)0x0) {
    (*(code *)PTR_FUN_0041d778)();
  }
  FUN_0040ffa2((undefined4 *)&DAT_0041b01c,(undefined4 *)&DAT_0041b02c);
  FUN_0040ffa2((undefined4 *)&DAT_0041b000,(undefined4 *)&DAT_0041b018);
  return;
}


/* FUN_0040fee7 @ 0040fee7 */

void __cdecl FUN_0040fee7(UINT param_1)

{
  FUN_0040ff09(param_1,0,0);
  return;
}


/* __exit @ 0040fef8 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_0040ff09(_Code,1,0);
  return;
}


/* FUN_0040ff09 @ 0040ff09 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040ff09(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0043b618 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0043b614 = 1;
  DAT_0043b610 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0043cc50 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0043cc4c - 4), DAT_0043cc50 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0043cc50 <= puVar1);
    }
    FUN_0040ffa2((undefined4 *)&DAT_0041b030,(undefined4 *)&DAT_0041b03c);
  }
  FUN_0040ffa2((undefined4 *)&DAT_0041b040,(undefined4 *)&DAT_0041b044);
  if (param_3 == 0) {
    DAT_0043b618 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


/* FUN_0040ffa2 @ 0040ffa2 */

void __cdecl FUN_0040ffa2(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* FUN_0040ffbc @ 0040ffbc */

void __cdecl FUN_0040ffbc(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_004114f0(DAT_0043cc50);
  if (SVar1 < (uint)((int)DAT_0043cc4c + (4 - (int)DAT_0043cc50))) {
    SVar1 = FUN_004114f0(DAT_0043cc50);
    piVar2 = FUN_004113d0(DAT_0043cc50,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0043cc4c = piVar2 + ((int)DAT_0043cc4c - (int)DAT_0043cc50 >> 2);
    DAT_0043cc50 = piVar2;
  }
  *DAT_0043cc4c = param_1;
  DAT_0043cc4c = DAT_0043cc4c + 1;
  return;
}


/* FUN_00410029 @ 00410029 */

int __cdecl FUN_00410029(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040ffbc(param_1);
  return (iVar1 != 0) - 1;
}


/* FUN_0041006a @ 0041006a */

undefined4 __cdecl FUN_0041006a(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_00411632((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00411519(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_00410427(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}


/* FUN_004100c0 @ 004100c0 */

uint __cdecl FUN_004100c0(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  piVar1 = param_4;
  pcVar6 = (char *)(param_2 * param_3);
  if (pcVar6 == (char *)0x0) {
    return 0;
  }
  pcVar5 = param_1;
  param_1 = pcVar6;
  if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {
    param_4 = (int *)0x1000;
  }
  else {
    param_4 = (int *)param_4[6];
  }
  do {
    if (((*(ushort *)(piVar1 + 3) & 0x10c) == 0) ||
       (pcVar2 = (char *)piVar1[1], pcVar2 == (char *)0x0)) {
      if (param_1 < param_4) {
        uVar4 = FUN_004111b8(piVar1);
        if (uVar4 == 0xffffffff) goto LAB_0041019c;
        *pcVar5 = (char)uVar4;
        param_4 = (int *)piVar1[6];
        pcVar5 = pcVar5 + 1;
        param_1 = param_1 + -1;
      }
      else {
        pcVar2 = param_1;
        if (param_4 != (int *)0x0) {
          pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);
        }
        iVar3 = FUN_00411704(piVar1[4],pcVar5,pcVar2);
        if (iVar3 == 0) {
          piVar1[3] = piVar1[3] | 0x10;
LAB_0041019c:
          return (uint)((int)pcVar6 - (int)param_1) / param_2;
        }
        if (iVar3 == -1) {
          piVar1[3] = piVar1[3] | 0x20;
          goto LAB_0041019c;
        }
        param_1 = param_1 + -iVar3;
        pcVar5 = pcVar5 + iVar3;
      }
    }
    else {
      pcVar7 = param_1;
      if (pcVar2 <= param_1) {
        pcVar7 = pcVar2;
      }
      FUN_00411900((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);
      param_1 = param_1 + -(int)pcVar7;
      piVar1[1] = piVar1[1] - (int)pcVar7;
      *piVar1 = (int)(pcVar7 + *piVar1);
      pcVar5 = pcVar5 + (int)pcVar7;
    }
    if (param_1 == (char *)0x0) {
      return param_3;
    }
  } while( true );
}


/* FUN_004101a8 @ 004101a8 */

int __cdecl FUN_004101a8(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  
  if (((param_1[3] & 0x83U) == 0) || (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {
    DAT_0043b5d0 = 0x16;
    iVar2 = -1;
  }
  else {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      iVar2 = FUN_00410456((char *)param_1);
      param_2 = param_2 + iVar2;
      param_3 = 0;
    }
    FUN_00411632(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar3 = FUN_00411c35(param_1[4],param_2,param_3);
    iVar2 = (DVar3 != 0xffffffff) - 1;
  }
  return iVar2;
}


/* FUN_00410234 @ 00410234 */

uint __cdecl FUN_00410234(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = param_4;
  piVar6 = (int *)(param_2 * param_3);
  if (piVar6 == (int *)0x0) {
    param_3 = 0;
  }
  else {
    piVar5 = piVar6;
    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {
      param_4 = (int *)0x1000;
    }
    else {
      param_4 = (int *)param_4[6];
    }
    do {
      if (((piVar1[3] & 0x108U) == 0) || (piVar7 = (int *)piVar1[1], piVar7 == (int *)0x0)) {
        if (param_4 <= piVar5) {
          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_00411632(piVar1), iVar2 != 0)) {
LAB_00410335:
            return (uint)((int)piVar6 - (int)piVar5) / param_2;
          }
          if (param_4 == (int *)0x0) {
            piVar7 = piVar5;
          }
          else {
            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);
          }
          piVar3 = (int *)FUN_00411de4(piVar1[4],param_1,(DWORD)piVar7);
          if ((piVar3 == (int *)0xffffffff) ||
             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_00410335;
          }
          goto LAB_004102ec;
        }
        uVar4 = FUN_00411ccf((int)*param_1,piVar1);
        if (uVar4 == 0xffffffff) goto LAB_00410335;
        param_1 = param_1 + 1;
        param_4 = (int *)piVar1[6];
        piVar5 = (int *)((int)piVar5 - 1);
        if ((int)param_4 < 1) {
          param_4 = (int *)0x1;
        }
      }
      else {
        piVar3 = piVar5;
        if (piVar7 <= piVar5) {
          piVar3 = piVar7;
        }
        FUN_00411900((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);
        piVar1[1] = piVar1[1] - (int)piVar3;
        *piVar1 = *piVar1 + (int)piVar3;
        piVar5 = (int *)((int)piVar5 - (int)piVar3);
LAB_004102ec:
        param_1 = param_1 + (int)piVar3;
      }
    } while (piVar5 != (int *)0x0);
  }
  return param_3;
}


/* _malloc @ 0041033e */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0043b64c);
  return pvVar1;
}


/* __nh_malloc @ 00410350 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_0041037c((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00411f91(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


/* FUN_0041037c @ 0041037c */

void __cdecl FUN_0041037c(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0041d7a4) && (piVar1 = FUN_0041237c(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0043cc3c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


/* FUN_004103b2 @ 004103b2 */

int __cdecl FUN_004103b2(undefined1 *param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_00412b27((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00411ccf(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_00410403 @ 00410403 */

uint __cdecl FUN_00410403(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_00411ccf(param_1,param_2);
    return uVar2;
  }
  *(undefined1 *)*param_2 = (undefined1)param_1;
  *param_2 = *param_2 + 1;
  return param_1 & 0xff;
}


/* FUN_00410427 @ 00410427 */

void __cdecl FUN_00410427(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00412026((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00412051(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0043cc3c,0,param_1);
  }
  return;
}


/* FUN_00410456 @ 00410456 */

int __cdecl FUN_00410456(char *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  DWORD DVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int local_c;
  DWORD local_8;
  
  pcVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 0x10);
  if (*(int *)(param_1 + 4) < 0) {
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  local_8 = FUN_00411c35(uVar1,0,1);
  if ((int)local_8 < 0) {
LAB_004104e0:
    local_c = -1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc);
    if ((uVar2 & 0x108) == 0) {
      return local_8 - *(int *)(param_1 + 4);
    }
    pcVar4 = *(char **)param_1;
    pcVar6 = *(char **)(param_1 + 8);
    local_c = (int)pcVar4 - (int)pcVar6;
    if ((uVar2 & 3) == 0) {
      if ((uVar2 & 0x80) == 0) {
        DAT_0043b5d0 = 0x16;
        goto LAB_004104e0;
      }
    }
    else if ((*(byte *)((&DAT_0043cb20)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
      for (pcVar8 = pcVar6; pcVar8 < pcVar4; pcVar8 = pcVar8 + 1) {
        if (*pcVar8 == '\n') {
          local_c = local_c + 1;
        }
      }
    }
    if (local_8 != 0) {
      if ((param_1[0xc] & 1U) != 0) {
        if (*(int *)(param_1 + 4) == 0) {
          local_c = 0;
        }
        else {
          pcVar4 = pcVar4 + (*(int *)(param_1 + 4) - (int)pcVar6);
          iVar9 = (uVar1 & 0x1f) * 8;
          if ((*(byte *)(iVar9 + 4 + (&DAT_0043cb20)[(int)uVar1 >> 5]) & 0x80) != 0) {
            DVar5 = FUN_00411c35(uVar1,0,2);
            if (DVar5 == local_8) {
              pcVar6 = *(char **)(param_1 + 8);
              pcVar8 = pcVar4 + (int)pcVar6;
              param_1 = pcVar4;
              for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {
                if (*pcVar6 == '\n') {
                  param_1 = param_1 + 1;
                }
              }
              bVar3 = pcVar7[0xd] & 0x20;
            }
            else {
              FUN_00411c35(uVar1,local_8,0);
              pcVar7 = (char *)0x200;
              if ((((char *)0x200 < pcVar4) || ((*(uint *)(param_1 + 0xc) & 8) == 0)) ||
                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {
                pcVar7 = *(char **)(param_1 + 0x18);
              }
              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_0043cb20)[(int)uVar1 >> 5]) & 4;
              param_1 = pcVar7;
            }
            pcVar4 = param_1;
            if (bVar3 != 0) {
              pcVar4 = param_1 + 1;
            }
          }
          param_1 = pcVar4;
          local_8 = local_8 - (int)param_1;
        }
      }
      local_c = local_c + local_8;
    }
  }
  return local_c;
}


/* FUN_004105ae @ 004105ae */

void __cdecl FUN_004105ae(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0041364c();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_004134dc(param_1,param_2,param_3,puVar1);
  return;
}


/* FUN_004105ce @ 004105ce */

void __cdecl FUN_004105ce(LPCSTR param_1,char *param_2)

{
  FUN_004105ae(param_1,param_2,0x40);
  return;
}


/* FUN_004105e1 @ 004105e1 */

uint __cdecl FUN_004105e1(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_004111b8(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_004105fb @ 004105fb */

int __cdecl FUN_004105fb(undefined1 *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_00412b27((int *)&local_24,param_2,&param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00411ccf(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_0041064d @ 0041064d */

int __cdecl FUN_0041064d(byte *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004136c4((undefined4 *)&DAT_0041d7d8);
  iVar2 = FUN_00412b27((int *)&DAT_0041d7d8,param_1,&param_2);
  FUN_00413751(iVar1,(int *)&DAT_0041d7d8);
  return iVar2;
}


/* FUN_0041067e @ 0041067e */

int __thiscall FUN_0041067e(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0041dc44 < 2) {
      uVar1 = (byte)PTR_DAT_0041da38[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_0041da38;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_00413847(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0041dc44 < 2) {
      uVar2 = (byte)PTR_DAT_0041da38[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_00413847(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}


/* FUN_00410709 @ 00410709 */

void __thiscall FUN_00410709(void *this,byte *param_1)

{
  FUN_0041067e(this,param_1);
  return;
}


/* FUN_00410714 @ 00410714 */

uint __thiscall FUN_00410714(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0043b66c == 0) {
    if ((int)param_1 < 0x41) {
      return param_1;
    }
    if ((int)param_1 < 0x5b) {
      return param_1 + 0x20;
    }
    return param_1;
  }
  iVar3 = 1;
  local_8 = this;
  if ((int)param_1 < 0x100) {
    if (DAT_0041dc44 < 2) {
      uVar2 = (byte)PTR_DAT_0041da38[param_1 * 2] & 1;
    }
    else {
      uVar2 = FUN_00413847(this,param_1,1);
    }
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  if ((PTR_DAT_0041da38[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
  }
  else {
    uVar2 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
    iVar3 = 2;
  }
  iVar3 = FUN_004138f4(DAT_0043b66c,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
  if (iVar3 == 0) {
    return uVar1;
  }
  if (iVar3 == 1) {
    return (uint)local_8 & 0xff;
  }
  return (uint)local_8 & 0xffff;
}


/* FUN_004107df @ 004107df */

char * __cdecl FUN_004107df(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint *local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = (uint *)FUN_004110f9((uchar *)"COMSPEC");
  if (param_1 == 0) {
    if (local_14 == (uint *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      iVar2 = FUN_00413e40((LPCSTR)local_14,0);
      pcVar1 = (char *)(uint)(iVar2 == 0);
    }
  }
  else {
    local_10 = &DAT_0041a2ac;
    local_c = param_1;
    local_8 = 0;
    if (local_14 != (uint *)0x0) {
      pcVar1 = FUN_00413ca6(0,local_14,&local_14,(char *)0x0);
      if (pcVar1 != (char *)0xffffffff) {
        return pcVar1;
      }
      if ((DAT_0043b5d0 != 2) && (DAT_0043b5d0 != 0xd)) {
        return (char *)0xffffffff;
      }
    }
    local_14 = (uint *)0x41a2a0;
    if ((DAT_0043b5dd & 0x80) == 0) {
      local_14 = (uint *)0x41a298;
    }
    pcVar1 = FUN_00413b43(0,local_14,&local_14,(char *)0x0);
  }
  return pcVar1;
}


/* FUN_00410875 @ 00410875 */

int * __cdecl FUN_00410875(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size <= DAT_0041d7a4) && (piVar1 = FUN_0041237c(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_0043cc3c,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0043b64c == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_00411f91(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}


/* FUN_00410900 @ 00410900 */

uint * __cdecl FUN_00410900(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}


/* FUN_00410980 @ 00410980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410980(void)

{
  void *extraout_ECX;
  
  FUN_00410998();
  _DAT_0043b620 = FUN_0041400c();
  FUN_00413fbc(extraout_ECX);
  return;
}


/* FUN_00410998 @ 00410998 */

void FUN_00410998(void)

{
  PTR_FUN_0041dc64 = &LAB_0041408f;
  PTR_FUN_0041dc60 = __cfltcvt;
  PTR_FUN_0041dc68 = __fassign;
  PTR_FUN_0041dc6c = FUN_00414035;
  PTR_FUN_0041dc70 = &LAB_004140dd;
  PTR_FUN_0041dc74 = __cfltcvt;
  return;
}


/* __ftol @ 004109d0 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}


/* FUN_004109f7 @ 004109f7 */

void __cdecl FUN_004109f7(undefined4 param_1)

{
  DAT_0041d784 = param_1;
  return;
}


/* FUN_00410a01 @ 00410a01 */

uint FUN_00410a01(void)

{
  DAT_0041d784 = DAT_0041d784 * 0x343fd + 0x269ec3;
  return DAT_0041d784 >> 0x10 & 0x7fff;
}


/* _strncpy @ 00410a20 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00410a5e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00410a9b;
        goto LAB_00410b09;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00410b05:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00410b09:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00410a9b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00410b05;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00410b05;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00410b05;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00410a5e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00410a9b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


/* _strlen @ 00410b20 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00410b40;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00410b73:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00410b40:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_00410b73;
}


/* FUN_00410ba0 @ 00410ba0 */

uint * __cdecl FUN_00410ba0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00410c88;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00410c88:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}


/* FUN_00410bb0 @ 00410bb0 */

uint * __cdecl FUN_00410bb0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_00410bcc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_00410bff;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x00410c1b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_00410bcc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x00410c1b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x00410c1b;
    }
  }
LAB_00410bff:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x00410c1b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00410c88:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00410c88;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


/* _strcmp @ 00410c90 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar3 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar4 = bVar3 < (byte)*_Str2;
      if (bVar3 != *_Str2) goto LAB_00410cd4;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_00410ca0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_00410cd4;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_00410cd4;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_00410ca0:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar3 = (byte)uVar2;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x10);
    bVar4 = bVar3 < (byte)_Str2[2];
    if (bVar3 != _Str2[2]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    bVar4 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_00410cd4:
  return (uint)bVar4 * -2 + 1;
}


/* FUN_00410d14 @ 00410d14 */

DWORD __cdecl FUN_00410d14(uint param_1,LPDWORD param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint *lpRootPathName;
  
  if (param_1 == 0) {
    lpRootPathName = (uint *)0x0;
  }
  else {
    if (0x1a < param_1) {
      return 0x57;
    }
    cVar1 = (char)param_1;
    lpRootPathName = &param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
  }
  BVar2 = GetDiskFreeSpaceA((LPCSTR)lpRootPathName,param_2 + 2,param_2 + 3,param_2 + 1,param_2);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    return DVar3;
  }
  return 0;
}


/* FUN_00410d67 @ 00410d67 */

void __cdecl FUN_00410d67(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0043b638._2_2_) {
    if (local_24.wHour == (WORD)DAT_0043b638) {
      if (local_24.wDay == DAT_0043b634._2_2_) {
        if (local_24.wMonth == DAT_0043b630._2_2_) {
          if (local_24.wYear == (WORD)DAT_0043b630) goto LAB_00410e11;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0043b628 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0043b628 = 1;
  }
  else {
    DAT_0043b628 = 0;
  }
  DAT_0043b630._0_2_ = local_24.wYear;
  DAT_0043b630._2_2_ = local_24.wMonth;
  DAT_0043b634._0_2_ = local_24.wDayOfWeek;
  DAT_0043b634._2_2_ = local_24.wDay;
  DAT_0043b638._0_2_ = local_24.wHour;
  DAT_0043b638._2_2_ = local_24.wMinute;
  DAT_0043b63c._0_2_ = local_24.wSecond;
  DAT_0043b63c._2_2_ = local_24.wMilliseconds;
LAB_00410e11:
  iVar2 = FUN_00414470((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0043b628);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


/* operator_new @ 00410e43 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


/* FUN_00410e51 @ 00410e51 */

void __cdecl FUN_00410e51(LPVOID param_1)

{
  FUN_00410427(param_1);
  return;
}


/* FUN_00410e5c @ 00410e5c */

HANDLE __cdecl FUN_00410e5c(LPCSTR param_1,uint *param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  _WIN32_FIND_DATAA local_144;
  
  pvVar1 = FindFirstFileA(param_1,&local_144);
  if (pvVar1 != (HANDLE)0xffffffff) {
    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;
    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);
    param_2[1] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);
    param_2[2] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);
    param_2[3] = uVar3;
    param_2[4] = local_144.nFileSizeLow;
    FUN_00410ba0(param_2 + 5,(uint *)local_144.cFileName);
    return pvVar1;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_00410e99:
    DAT_0043b5d0 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_0043b5d0 = 0xc;
        return (HANDLE)0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_00410e99;
    }
    DAT_0043b5d0 = 2;
  }
  return (HANDLE)0xffffffff;
}


/* FUN_00410f26 @ 00410f26 */

undefined4 __cdecl FUN_00410f26(HANDLE param_1,uint *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  _WIN32_FIND_DATAA local_144;
  
  BVar1 = FindNextFileA(param_1,&local_144);
  if (BVar1 != 0) {
    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;
    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);
    param_2[1] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);
    param_2[2] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);
    param_2[3] = uVar3;
    param_2[4] = local_144.nFileSizeLow;
    FUN_00410ba0(param_2 + 5,(uint *)local_144.cFileName);
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_00410f5f:
    DAT_0043b5d0 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_0043b5d0 = 0xc;
        return 0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_00410f5f;
    }
    DAT_0043b5d0 = 2;
  }
  return 0xffffffff;
}


/* FUN_00410feb @ 00410feb */

undefined4 __cdecl FUN_00410feb(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_0043b5d0 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


/* ___timet_from_ft @ 0041100a */

/* Library Function - Single Match
    ___timet_from_ft
   
   Library: Visual Studio 2003 Release */

int __cdecl ___timet_from_ft(FILETIME *param_1)

{
  BOOL BVar1;
  int iVar2;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((param_1->dwLowDateTime != 0) || (param_1->dwHighDateTime != 0)) {
    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);
    if (BVar1 != 0) {
      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);
      if (BVar1 != 0) {
        iVar2 = FUN_00414470((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);
        return iVar2;
      }
    }
  }
  return -1;
}


/* FUN_0041106e @ 0041106e */

void __cdecl FUN_0041106e(char *param_1,byte *param_2,undefined4 param_3)

{
  void *this;
  char *local_24;
  size_t local_20;
  char *local_1c;
  undefined4 local_18;
  
  local_18 = 0x49;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = _strlen(param_1);
  FUN_00414532(this,(int *)&local_24,param_2,&param_3);
  return;
}


/* FUN_004110a2 @ 004110a2 */

char * __cdecl FUN_004110a2(char *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    param_1 = (char *)0x0;
  }
  else {
    param_2 = param_2 + -1;
    pcVar3 = param_1;
    if (param_2 != 0) {
      do {
        piVar1 = param_3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar2 = FUN_004111b8(param_3);
        }
        else {
          uVar2 = (uint)*(byte *)*param_3;
          *param_3 = (byte *)*param_3 + 1;
        }
        if (uVar2 == 0xffffffff) {
          if (pcVar3 == param_1) {
            param_1 = (char *)0x0;
            goto LAB_004110ec;
          }
          break;
        }
        *pcVar3 = (char)uVar2;
        pcVar3 = pcVar3 + 1;
        if ((char)uVar2 == '\n') break;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    *pcVar3 = '\0';
  }
LAB_004110ec:
  return param_1;
}


/* FUN_004110f9 @ 004110f9 */

int __cdecl FUN_004110f9(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0043cc44 != 0) &&
      ((DAT_0043b5f8 != (int *)0x0 ||
       (((DAT_0043b600 != 0 && (iVar1 = FUN_00415022(), iVar1 == 0)) && (DAT_0043b5f8 != (int *)0x0)
        ))))) && (piVar3 = DAT_0043b5f8, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}


/* _strncmp @ 00411180 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  if (_MaxCount != 0) {
    sVar3 = _MaxCount;
    pcVar6 = _Str1;
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}


/* FUN_004111b8 @ 004111b8 */

uint __cdecl FUN_004111b8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) == 0) {
      param_1[3] = uVar2 | 1;
      if ((uVar2 & 0x10c) == 0) {
        FUN_00415090(param_1);
      }
      else {
        *param_1 = param_1[2];
      }
      iVar3 = FUN_00411704(param_1[4],(char *)param_1[2],(char *)param_1[6]);
      param_1[1] = iVar3;
      if ((iVar3 != 0) && (iVar3 != -1)) {
        if ((param_1[3] & 0x82) == 0) {
          uVar2 = param_1[4];
          if (uVar2 == 0xffffffff) {
            puVar4 = &DAT_0041d7b0;
          }
          else {
            puVar4 = (undefined *)((&DAT_0043cb20)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
          }
          if ((puVar4[4] & 0x82) == 0x82) {
            param_1[3] = param_1[3] | 0x2000;
          }
        }
        if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
          param_1[6] = 0x1000;
        }
        param_1[1] = iVar3 + -1;
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        return (uint)bVar1;
      }
      param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
      param_1[1] = 0;
    }
    else {
      param_1[3] = uVar2 | 0x20;
    }
  }
  return 0xffffffff;
}


/* entry @ 00411291 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined1 auStack_6a [10];
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041a2b8;
  puStack_10 = &LAB_004157e0;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = auStack_6a + -0xe;
  DVar1 = GetVersion();
  _DAT_0043b5e8 = DVar1 >> 8 & 0xff;
  _DAT_0043b5e4 = DVar1 & 0xff;
  _DAT_0043b5e0 = _DAT_0043b5e4 * 0x100 + _DAT_0043b5e8;
  _DAT_0043b5dc = DVar1 >> 0x10;
  iVar2 = FUN_00411fac(0);
  if (iVar2 == 0) {
    FUN_004113ac(0x1c);
  }
  local_8 = 0;
  FUN_00413331();
  DAT_0043cc40 = GetCommandLineA();
  DAT_0043b640 = FUN_004155b6();
  FUN_00415369();
  FUN_004152b0();
  FUN_0040feba();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00415258();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0040c670(pHVar5,uVar7,pbVar3,uVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0040fee7(UVar6);
}


/* __amsg_exit @ 00411387 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043b648 == 1) {
    FUN_004158b8();
  }
  FUN_004158f1(param_1);
  (*(code *)PTR___exit_0041d790)(0xff);
  return;
}


/* FUN_004113ac @ 004113ac */

void __cdecl FUN_004113ac(DWORD param_1)

{
  if (DAT_0043b648 == 1) {
    FUN_004158b8();
  }
  FUN_004158f1(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}


/* FUN_004113d0 @ 004113d0 */

int * __cdecl FUN_004113d0(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_00410427(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00412026((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0043cc3c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0041d7a4) {
              iVar3 = FUN_00412831(puVar2,(int)param_1,(int)param_2);
              if (iVar3 == 0) {
                piVar1 = FUN_0041237c(param_2);
                if (piVar1 == (int *)0x0) goto LAB_00411469;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00411900(piVar1,param_1,(uint)puVar4);
                FUN_00412051(puVar2,(uint)param_1);
              }
              else {
                piVar1 = param_1;
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_00411469:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0043cc3c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_004114cc;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00411900(piVar1,param_1,(uint)puVar4);
            FUN_00412051(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_004114cc:
        if (DAT_0043b64c == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00411f91(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* FUN_004114f0 @ 004114f0 */

SIZE_T __cdecl FUN_004114f0(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00412026((int)param_1);
  if (uVar1 == 0) {
    SVar2 = HeapSize(DAT_0043cc3c,0,param_1);
    return SVar2;
  }
  return *(int *)((int)param_1 + -4) - 9;
}


/* FUN_00411519 @ 00411519 */

undefined4 __cdecl FUN_00411519(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0043cc20 <= param_1) {
    DAT_0043b5d4 = 0;
    DAT_0043b5d0 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_0043b5d0 = 9;
    DAT_0043b5d4 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00415c31(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00415c31(2);
      iVar2 = FUN_00415c31(1);
      if (iVar2 == iVar1) goto LAB_00411592;
    }
    hObject = (HANDLE)FUN_00415c31(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00411594;
    }
  }
LAB_00411592:
  DVar4 = 0;
LAB_00411594:
  FUN_00415bb7(param_1);
  *(undefined1 *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00415a44(DVar4);
  return 0xffffffff;
}


/* __freebuf @ 004115cc */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_00410427(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}


/* FUN_004115f7 @ 004115f7 */

int __cdecl FUN_004115f7(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00411632(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) == 0) {
    return 0;
  }
  iVar1 = FUN_00415c6e(param_1[4]);
  return -(uint)(iVar1 != 0);
}


/* FUN_00411632 @ 00411632 */

undefined4 __cdecl FUN_00411632(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    DVar3 = *param_1 - param_1[2];
    if (0 < (int)DVar3) {
      DVar1 = FUN_00411de4(param_1[4],(char *)param_1[2],DVar3);
      if (DVar1 == DVar3) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}


/* flsall @ 00411697 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < DAT_0043cb00) {
    do {
      piVar1 = *(int **)(DAT_0043bae8 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_004115f7(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_004115f7(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0043cb00);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


/* FUN_00411704 @ 00411704 */

int __cdecl FUN_00411704(uint param_1,char *param_2,char *param_3)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  char *pcVar8;
  DWORD local_10;
  char *local_c;
  char local_5;
  
  if (param_1 < DAT_0043cc20) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_0043cb20 + ((int)param_1 >> 5);
    bVar4 = *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar7 + 4);
    if ((bVar4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((param_3 == (char *)0x0) || ((bVar4 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar4 & 0x48) != 0) &&
         (cVar3 = *(char *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\n')) {
        param_3 = param_3 + -1;
        *param_2 = cVar3;
        pcVar8 = param_2 + 1;
        local_c = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),pcVar8,(DWORD)param_3,&local_10,
                       (LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          DAT_0043b5d0 = 9;
          DAT_0043b5d4 = 5;
          return -1;
        }
        if (DVar6 == 0x6d) {
          return 0;
        }
        FUN_00415a44(DVar6);
        return -1;
      }
      local_c = (char *)((int)local_c + local_10);
      bVar4 = *(byte *)(*piVar1 + 4 + iVar7);
      if ((bVar4 & 0x80) != 0) {
        if ((local_10 == 0) || (*param_2 != '\n')) {
          bVar4 = bVar4 & 0xfb;
        }
        else {
          bVar4 = bVar4 | 4;
        }
        *(byte *)(*piVar1 + 4 + iVar7) = bVar4;
        param_3 = param_2;
        local_c = param_2 + (int)local_c;
        pcVar8 = param_2;
        if (param_2 < local_c) {
          do {
            cVar3 = *param_3;
            if (cVar3 == '\x1a') {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar7);
              bVar4 = *pbVar2;
              if ((bVar4 & 0x40) == 0) {
                *pbVar2 = bVar4 | 2;
              }
              break;
            }
            if (cVar3 == '\r') {
              if (param_3 < local_c + -1) {
                if (param_3[1] == '\n') {
                  param_3 = param_3 + 2;
                  goto LAB_0041189a;
                }
                *pcVar8 = '\r';
                pcVar8 = pcVar8 + 1;
                param_3 = param_3 + 1;
              }
              else {
                param_3 = param_3 + 1;
                BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),&local_5,1,&local_10,(LPOVERLAPPED)0x0
                                );
                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (local_10 == 0)) {
LAB_004118b4:
                  *pcVar8 = '\r';
LAB_004118b7:
                  pcVar8 = pcVar8 + 1;
                }
                else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {
                  if ((pcVar8 == param_2) && (local_5 == '\n')) {
LAB_0041189a:
                    *pcVar8 = '\n';
                    goto LAB_004118b7;
                  }
                  FUN_00411c35(param_1,-1,1);
                  if (local_5 != '\n') goto LAB_004118b4;
                }
                else {
                  if (local_5 == '\n') goto LAB_0041189a;
                  *pcVar8 = '\r';
                  pcVar8 = pcVar8 + 1;
                  *(char *)(*piVar1 + 5 + iVar7) = local_5;
                }
              }
            }
            else {
              *pcVar8 = cVar3;
              pcVar8 = pcVar8 + 1;
              param_3 = param_3 + 1;
            }
          } while (param_3 < local_c);
        }
        local_c = (char *)((int)pcVar8 - (int)param_2);
      }
      return (int)local_c;
    }
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return -1;
}


/* FUN_00411900 @ 00411900 */

undefined4 * __cdecl FUN_00411900(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00411ab7_caseD_2;
        case 3:
          goto switchD_00411ab7_caseD_3;
        }
        goto switchD_00411ab7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00411ab7_caseD_0;
      case 1:
        goto switchD_00411ab7_caseD_1;
      case 2:
        goto switchD_00411ab7_caseD_2;
      case 3:
        goto switchD_00411ab7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00411ab7_caseD_2;
            case 3:
              goto switchD_00411ab7_caseD_3;
            }
            goto switchD_00411ab7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00411ab7_caseD_2;
            case 3:
              goto switchD_00411ab7_caseD_3;
            }
            goto switchD_00411ab7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00411ab7_caseD_2;
            case 3:
              goto switchD_00411ab7_caseD_3;
            }
            goto switchD_00411ab7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00411ab7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00411ab7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00411ab7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00411ab7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00411935_caseD_2;
      case 3:
        goto switchD_00411935_caseD_3;
      }
      goto switchD_00411935_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00411935_caseD_0;
    case 1:
      goto switchD_00411935_caseD_1;
    case 2:
      goto switchD_00411935_caseD_2;
    case 3:
      goto switchD_00411935_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411935_caseD_2;
          case 3:
            goto switchD_00411935_caseD_3;
          }
          goto switchD_00411935_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411935_caseD_2;
          case 3:
            goto switchD_00411935_caseD_3;
          }
          goto switchD_00411935_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411935_caseD_2;
          case 3:
            goto switchD_00411935_caseD_3;
          }
          goto switchD_00411935_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00411935_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00411935_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00411935_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00411935_caseD_0:
  return param_1;
}


/* FUN_00411c35 @ 00411c35 */

DWORD __cdecl FUN_00411c35(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0043cc20) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00415c31(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_0043b5d0 = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        pbVar1 = (byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar4);
        *pbVar1 = *pbVar1 & 0xfd;
        return DVar2;
      }
      FUN_00415a44(uVar3);
      return 0xffffffff;
    }
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return 0xffffffff;
}


/* FUN_00411ccf @ 00411ccf */

uint __cdecl FUN_00411ccf(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  byte bVar5;
  undefined3 extraout_var;
  undefined *puVar6;
  int *piVar7;
  
  piVar4 = param_2;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_00411dd8:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_00411dd8;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_0041d7d8 && (piVar4 != (int *)&DAT_0041d7f8)) ||
        (bVar5 = FUN_00415cc5(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_00415090(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_00411de4(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_0041d7b0;
        }
        else {
          puVar6 = (undefined *)((&DAT_0043cb20)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00411c35(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_00411de4(uVar2,pcVar3,(DWORD)piVar7);
      }
      *(undefined1 *)piVar4[2] = (undefined1)param_1;
    }
    if (param_2 == piVar7) {
      return param_1 & 0xff;
    }
    piVar4[3] = piVar4[3] | 0x20;
  }
  return 0xffffffff;
}


/* FUN_00411de4 @ 00411de4 */

int __cdecl FUN_00411de4(DWORD param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  char local_418 [1028];
  int local_14;
  DWORD local_10;
  DWORD local_c;
  char *local_8;
  
  if (param_1 < DAT_0043cc20) {
    piVar1 = &DAT_0043cb20 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00411c35(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param_1 = GetLastError();
        }
        else {
          param_1 = 0;
          local_c = local_10;
        }
LAB_00411edd:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            DAT_0043b5d0 = 9;
            DAT_0043b5d4 = 5;
            return -1;
          }
          FUN_00415a44(param_1);
          return -1;
        }
      }
      else {
        local_8 = param_2;
        param_1 = 0;
        if (param_3 != 0) {
          do {
            pcVar5 = local_418;
            do {
              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
              pcVar2 = local_8 + 1;
              cVar4 = *local_8;
              local_8 = pcVar2;
              if (cVar4 == '\n') {
                local_14 = local_14 + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (int)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param_1 = GetLastError();
              goto LAB_00411edd;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_00411edd;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) == 0) || (*param_2 != '\x1a')) {
        DAT_0043b5d0 = 0x1c;
        DAT_0043b5d4 = 0;
        return -1;
      }
      return 0;
    }
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return -1;
}


/* FUN_00411f91 @ 00411f91 */

undefined4 __cdecl FUN_00411f91(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0043b650 != (code *)0x0) {
    iVar1 = (*DAT_0043b650)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* FUN_00411fac @ 00411fac */

undefined4 __cdecl FUN_00411fac(int param_1)

{
  int iVar1;
  
  DAT_0043cc3c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0043cc3c != (HANDLE)0x0) {
    iVar1 = FUN_00411fe8();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0043cc3c);
  }
  return 0;
}


/* FUN_00411fe8 @ 00411fe8 */

undefined4 FUN_00411fe8(void)

{
  DAT_0043cc38 = HeapAlloc(DAT_0043cc3c,0,0x140);
  if (DAT_0043cc38 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0043cc30 = 0;
  DAT_0043cc34 = 0;
  DAT_0043cc2c = DAT_0043cc38;
  DAT_0043cc24 = 0x10;
  return 1;
}


/* FUN_00412026 @ 00412026 */

uint __cdecl FUN_00412026(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0043cc38;
  while( true ) {
    if (DAT_0043cc38 + DAT_0043cc34 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


/* FUN_00412051 @ 00412051 */

void __cdecl FUN_00412051(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 != 0) {
    return;
  }
  if (DAT_0043cc30 != (uint *)0x0) {
    VirtualFree((LPVOID)(DAT_0043cc28 * 0x8000 + DAT_0043cc30[3]),0x8000,0x4000);
    DAT_0043cc30[2] = DAT_0043cc30[2] | 0x80000000U >> ((byte)DAT_0043cc28 & 0x1f);
    *(undefined4 *)(DAT_0043cc30[4] + 0xc4 + DAT_0043cc28 * 4) = 0;
    *(char *)(DAT_0043cc30[4] + 0x43) = *(char *)(DAT_0043cc30[4] + 0x43) + -1;
    if (*(char *)(DAT_0043cc30[4] + 0x43) == '\0') {
      DAT_0043cc30[1] = DAT_0043cc30[1] & 0xfffffffe;
    }
    if (DAT_0043cc30[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_0043cc30[3],0,0x8000);
      HeapFree(DAT_0043cc3c,0,(LPVOID)DAT_0043cc30[4]);
      FUN_00415cf0(DAT_0043cc30,DAT_0043cc30 + 5,
                   (DAT_0043cc34 * 0x14 - (int)DAT_0043cc30) + -0x14 + DAT_0043cc38);
      DAT_0043cc34 = DAT_0043cc34 + -1;
      if (DAT_0043cc30 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0043cc28 = uVar10;
      DAT_0043cc2c = DAT_0043cc38;
      DAT_0043cc30 = param_1;
      return;
    }
  }
  DAT_0043cc30 = param_1;
  DAT_0043cc28 = uVar10;
  return;
}


/* FUN_0041237c @ 0041237c */

int * __cdecl FUN_0041237c(uint *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar10 = DAT_0043cc38 + DAT_0043cc34 * 5;
  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar8 = (int)((int)param_1 + 0x17U) >> 4;
  iVar9 = iVar8 + -1;
  if (iVar9 < 0x20) {
    local_10 = 0xffffffff >> ((byte)iVar9 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> ((char)iVar8 - 0x21U & 0x1f);
    local_10 = 0;
  }
  for (param_1 = DAT_0043cc2c;
      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  if (param_1 == puVar10) {
    for (param_1 = DAT_0043cc38;
        (param_1 < DAT_0043cc2c && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
        param_1 = param_1 + 5) {
    }
    if (param_1 == DAT_0043cc2c) {
      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {
      }
      if (param_1 == puVar10) {
        for (param_1 = DAT_0043cc38; (param_1 < DAT_0043cc2c && (param_1[2] == 0));
            param_1 = param_1 + 5) {
        }
        if ((param_1 == DAT_0043cc2c) && (param_1 = FUN_00412685(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = FUN_00412736((int)param_1);
      *(int *)param_1[4] = iVar8;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar10 = (uint *)(piVar5 + 0x11);
    if ((piVar5[0x31] & local_c) == 0 && (piVar5[0x11] & local_10) == 0) {
      do {
        puVar1 = puVar10 + 0x21;
        local_8 = local_8 + 1;
        puVar10 = puVar10 + 1;
      } while ((*puVar1 & local_c) == 0 && (local_10 & *puVar10) == 0);
    }
  }
  iVar8 = 0;
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  local_10 = piVar5[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar5[local_8 + 0x31] & local_c;
    iVar8 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar8 = iVar8 + 1;
  }
  piVar12 = (int *)piVar3[iVar8 * 2 + 1];
  iVar11 = *piVar12 - uVar7;
  iVar9 = (iVar11 >> 4) + -1;
  if (0x3f < iVar9) {
    iVar9 = 0x3f;
  }
  DAT_0043cc2c = param_1;
  if (iVar9 != iVar8) {
    if (piVar12[1] == piVar12[2]) {
      if (iVar8 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));
        piVar5[local_8 + 0x11] = uVar13 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar13;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar12[2] + 4) = piVar12[1];
    *(int *)(piVar12[1] + 8) = piVar12[2];
    if (iVar11 == 0) goto LAB_00412642;
    piVar12[1] = piVar3[iVar9 * 2 + 1];
    piVar12[2] = (int)(piVar3 + iVar9 * 2);
    (piVar3 + iVar9 * 2)[1] = (int)piVar12;
    *(int **)(piVar12[1] + 8) = piVar12;
    if (piVar12[1] == piVar12[2]) {
      cVar4 = *(char *)(iVar9 + 4 + (int)piVar5);
      bVar6 = (byte)iVar9;
      if (iVar9 < 0x20) {
        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\x01';
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar6 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar6 & 0x1f);
      }
      else {
        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\x01';
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar11 != 0) {
    *piVar12 = iVar11;
    *(int *)(iVar11 + -4 + (int)piVar12) = iVar11;
  }
LAB_00412642:
  piVar12 = (int *)((int)piVar12 + iVar11);
  *piVar12 = uVar7 + 1;
  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_0043cc30)) && (local_8 == DAT_0043cc28)) {
    DAT_0043cc30 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar12 + 1;
}


/* FUN_00412685 @ 00412685 */

undefined4 * FUN_00412685(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0043cc34 == DAT_0043cc24) {
    pvVar2 = HeapReAlloc(DAT_0043cc3c,0,DAT_0043cc38,(DAT_0043cc24 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0043cc24 = DAT_0043cc24 + 0x10;
    DAT_0043cc38 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0043cc38 + DAT_0043cc34 * 0x14);
  pvVar2 = HeapAlloc(DAT_0043cc3c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0043cc34 = DAT_0043cc34 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0043cc3c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


/* FUN_00412736 @ 00412736 */

int __cdecl FUN_00412736(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}


/* FUN_00412831 @ 00412831 */

undefined4 __cdecl FUN_00412831(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar11 = param_3 + 0x17U & 0xfffffff0;
  uVar9 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar9 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar8 = iVar6 + -1;
  uVar12 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar8 < (int)uVar11) {
    if (((uVar12 & 1) != 0) || ((int)(uVar12 + iVar8) < (int)uVar11)) {
      return 0;
    }
    local_c = ((int)uVar12 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar10 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
        *puVar7 = *puVar7 & uVar10;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar10;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar10 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
        *puVar7 = *puVar7 & uVar10;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar10;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar12 + (iVar8 - uVar11);
    if (0 < iVar6) {
      uVar12 = (iVar6 >> 4) - 1;
      iVar8 = param_2 + -4 + uVar11;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      iVar3 = iVar3 + uVar12 * 8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar8 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar8;
      *(int *)(*(int *)(iVar8 + 4) + 8) = iVar8;
      if (*(int *)(iVar8 + 4) == *(int *)(iVar8 + 8)) {
        cVar4 = *(char *)(uVar12 + 4 + uVar5);
        *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
        if (uVar12 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar12 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
          uVar12 = uVar12 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> ((byte)uVar12 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar11);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar11 + 1;
    *(uint *)(param_2 + -8 + uVar11) = uVar11 + 1;
  }
  else if ((int)uVar11 < iVar8) {
    param_3 = iVar8 - uVar11;
    *(uint *)(param_2 + -4) = uVar11 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar11);
    uVar10 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar11 + 1;
    if (0x3f < uVar10) {
      uVar10 = 0x3f;
    }
    if ((uVar12 & 1) == 0) {
      uVar11 = ((int)uVar12 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar11 < 0x20) {
          pcVar1 = (char *)(uVar11 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)uVar11 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
          *puVar7 = *puVar7 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(uVar11 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
          *puVar7 = *puVar7 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar12;
      uVar10 = (param_3 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar10 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar10 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar10 + 4 + uVar5);
      *(char *)(uVar10 + 4 + uVar5) = cVar4 + '\x01';
      if (uVar10 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar10 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);
        uVar10 = uVar10 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> ((byte)uVar10 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}


/* FUN_00412b27 @ 00412b27 */

int __cdecl FUN_00412b27(int *param_1,byte *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined1 *puVar6;
  WCHAR *pWVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 local_24c [511];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  CHAR local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined1 *local_10;
  WCHAR *local_c;
  uint local_8;
  
  local_34 = 0;
  bVar10 = *param_2;
  local_10 = (undefined1 *)0x0;
  local_18 = 0;
  if (bVar10 != 0) {
    pbVar2 = param_2;
    while (param_2 = pbVar2 + 1, -1 < local_18) {
      if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
        uVar3 = 0;
      }
      else {
        uVar3 = (byte)"command.com"[(char)bVar10 + 4] & 0xf;
      }
      local_34 = (int)(char)(&DAT_0041a2c4)[uVar3 * 8 + local_34] >> 4;
      switch(local_34) {
      case 0:
switchD_00412b95_caseD_0:
        local_28 = 0;
        if ((PTR_DAT_0041da38[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
          FUN_00413268((int)(char)bVar10,param_1,&local_18);
          bVar10 = *param_2;
          param_2 = pbVar2 + 2;
        }
        FUN_00413268((int)(char)bVar10,param_1,&local_18);
        break;
      case 1:
        local_14 = -1;
        local_38 = 0;
        local_2c = 0;
        local_24 = 0;
        local_20 = 0;
        local_8 = 0;
        local_28 = 0;
        break;
      case 2:
        if (bVar10 == 0x20) {
          local_8 = local_8 | 2;
        }
        else if (bVar10 == 0x23) {
          local_8 = local_8 | 0x80;
        }
        else if (bVar10 == 0x2b) {
          local_8 = local_8 | 1;
        }
        else if (bVar10 == 0x2d) {
          local_8 = local_8 | 4;
        }
        else if (bVar10 == 0x30) {
          local_8 = local_8 | 8;
        }
        break;
      case 3:
        if (bVar10 == 0x2a) {
          local_24 = FUN_00413306((int *)&param_3);
          if (local_24 < 0) {
            local_8 = local_8 | 4;
            local_24 = -local_24;
          }
        }
        else {
          local_24 = (char)bVar10 + -0x30 + local_24 * 10;
        }
        break;
      case 4:
        local_14 = 0;
        break;
      case 5:
        if (bVar10 == 0x2a) {
          local_14 = FUN_00413306((int *)&param_3);
          if (local_14 < 0) {
            local_14 = -1;
          }
        }
        else {
          local_14 = (char)bVar10 + -0x30 + local_14 * 10;
        }
        break;
      case 6:
        if (bVar10 == 0x49) {
          if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
            local_34 = 0;
            goto switchD_00412b95_caseD_0;
          }
          param_2 = pbVar2 + 3;
          local_8 = local_8 | 0x8000;
        }
        else if (bVar10 == 0x68) {
          local_8 = local_8 | 0x20;
        }
        else if (bVar10 == 0x6c) {
          local_8 = local_8 | 0x10;
        }
        else if (bVar10 == 0x77) {
          local_8 = local_8 | 0x800;
        }
        break;
      case 7:
        pWVar7 = local_c;
        if ((char)bVar10 < 'h') {
          if ('d' < (char)bVar10) {
LAB_00412db5:
            local_8 = local_8 | 0x40;
            pWVar7 = (WCHAR *)local_24c;
            if (local_14 < 0) {
              local_14 = 6;
            }
            else if ((local_14 == 0) && (bVar10 == 0x67)) {
              local_14 = 1;
            }
            local_4c = *param_3;
            local_48 = param_3[1];
            param_3 = param_3 + 2;
            local_c = pWVar7;
            (*(code *)PTR_FUN_0041dc60)(&local_4c,local_24c,(int)(char)bVar10,local_14,local_38);
            uVar3 = local_8 & 0x80;
            if ((uVar3 != 0) && (local_14 == 0)) {
              (*(code *)PTR_FUN_0041dc6c)(local_24c);
            }
            if ((bVar10 == 0x67) && (uVar3 == 0)) {
              (*(code *)PTR_FUN_0041dc64)(local_24c);
            }
            if (local_24c[0] == '-') {
              local_8 = local_8 | 0x100;
              pWVar7 = (WCHAR *)(local_24c + 1);
              local_c = pWVar7;
            }
LAB_00412f27:
            puVar6 = (undefined1 *)_strlen((char *)pWVar7);
            goto LAB_0041312e;
          }
          if ((char)bVar10 < 'Y') {
            if (bVar10 == 0x58) {
LAB_00412fa6:
              local_30 = 7;
LAB_00412fad:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00413017;
            }
            if (bVar10 == 0x43) {
              if ((local_8 & 0x830) == 0) {
                local_8 = local_8 | 0x800;
              }
              goto LAB_00412de2;
            }
            if ((bVar10 != 0x45) && (bVar10 != 0x47)) {
              if (bVar10 == 0x53) {
                if ((local_8 & 0x830) == 0) {
                  local_8 = local_8 | 0x800;
                }
                goto LAB_00412d54;
              }
              goto LAB_00413131;
            }
            local_38 = 1;
            bVar10 = bVar10 + 0x20;
            goto LAB_00412db5;
          }
          if (bVar10 == 0x5a) {
            psVar5 = (short *)FUN_00413306((int *)&param_3);
            if ((psVar5 != (short *)0x0) &&
               (local_c = *(WCHAR **)(psVar5 + 2), local_c != (WCHAR *)0x0)) {
              if ((local_8 & 0x800) == 0) {
                local_28 = 0;
                puVar6 = (undefined1 *)(int)*psVar5;
                goto LAB_0041312e;
              }
              local_10 = (undefined1 *)((uint)(int)*psVar5 >> 1);
              local_28 = 1;
              pWVar7 = local_c;
              goto LAB_00413131;
            }
            local_c = (WCHAR *)PTR_DAT_0041d7a8;
            pWVar7 = (WCHAR *)PTR_DAT_0041d7a8;
            goto LAB_00412f27;
          }
          if (bVar10 == 99) {
LAB_00412de2:
            if ((local_8 & 0x810) == 0) {
              uVar4 = FUN_00413306((int *)&param_3);
              local_24c[0] = (char)uVar4;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar4 = FUN_00413323((int *)&param_3);
              local_10 = (undefined1 *)FUN_00416025(local_24c,(WCHAR)uVar4);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar7 = (WCHAR *)local_24c;
          }
          else if (bVar10 == 100) goto LAB_0041300c;
        }
        else {
          if (bVar10 == 0x69) {
LAB_0041300c:
            local_8 = local_8 | 0x40;
LAB_00413010:
            local_10 = (undefined1 *)0xa;
LAB_00413017:
            if ((local_8 & 0x8000) == 0) {
              if ((local_8 & 0x20) == 0) {
                if ((local_8 & 0x40) == 0) {
                  uVar3 = FUN_00413306((int *)&param_3);
                  uVar12 = (ulonglong)uVar3;
                  goto LAB_0041306a;
                }
                uVar3 = FUN_00413306((int *)&param_3);
              }
              else if ((local_8 & 0x40) == 0) {
                uVar3 = FUN_00413306((int *)&param_3);
                uVar3 = uVar3 & 0xffff;
              }
              else {
                uVar4 = FUN_00413306((int *)&param_3);
                uVar3 = (uint)(short)uVar4;
              }
              uVar12 = (ulonglong)(int)uVar3;
            }
            else {
              uVar12 = FUN_00413313((int *)&param_3);
            }
LAB_0041306a:
            iVar11 = (int)(uVar12 >> 0x20);
            if ((((local_8 & 0x40) != 0) && (iVar11 == 0 || (longlong)uVar12 < 0)) &&
               ((longlong)uVar12 < 0)) {
              local_8 = local_8 | 0x100;
              uVar12 = CONCAT44(-(iVar11 + (uint)((int)uVar12 != 0)),-(int)uVar12);
            }
            iVar11 = (int)(uVar12 >> 0x20);
            if ((local_8 & 0x8000) == 0) {
              iVar11 = 0;
            }
            lVar14 = CONCAT44(iVar11,(int)uVar12);
            if (local_14 < 0) {
              local_14 = 1;
            }
            else {
              local_8 = local_8 & 0xfffffff7;
            }
            if ((int)uVar12 == 0 && iVar11 == 0) {
              local_20 = 0;
            }
            local_c = (WCHAR *)&local_4d;
            while ((iVar11 = local_14 + -1, 0 < local_14 || (lVar14 != 0))) {
              local_40 = (int)local_10 >> 0x1f;
              local_44 = (uint)local_10;
              uVar3 = (uint)((ulonglong)lVar14 >> 0x20);
              local_14 = iVar11;
              uVar13 = __aullrem((uint)lVar14,uVar3,(uint)local_10,local_40);
              iVar11 = (int)uVar13 + 0x30;
              lVar14 = __aulldiv((uint)lVar14,uVar3,local_44,local_40);
              if (0x39 < iVar11) {
                iVar11 = iVar11 + local_30;
              }
              pWVar7 = (WCHAR *)((int)local_c + -1);
              *(char *)local_c = (char)iVar11;
              local_c = pWVar7;
            }
            local_10 = local_24c + -(int)local_c + 0x1ff;
            pWVar7 = (WCHAR *)((int)local_c + 1);
            local_14 = iVar11;
            if ((local_8 & 0x200) == 0) goto LAB_00413131;
            if (*(char *)pWVar7 == '0') {
              if (local_10 != (undefined1 *)0x0) goto LAB_00413131;
            }
            puVar6 = local_24c + -(int)local_c + 0x200;
            *(char *)local_c = '0';
          }
          else {
            if (bVar10 == 0x6e) {
              piVar8 = (int *)FUN_00413306((int *)&param_3);
              if ((local_8 & 0x20) == 0) {
                *piVar8 = local_18;
              }
              else {
                *(undefined2 *)piVar8 = (undefined2)local_18;
              }
              local_2c = 1;
              break;
            }
            if (bVar10 == 0x6f) {
              local_10 = (undefined1 *)0x8;
              if ((local_8 & 0x80) != 0) {
                local_8 = local_8 | 0x200;
              }
              goto LAB_00413017;
            }
            if (bVar10 == 0x70) {
              local_14 = 8;
              goto LAB_00412fa6;
            }
            if (bVar10 != 0x73) {
              if (bVar10 != 0x75) {
                if (bVar10 != 0x78) goto LAB_00413131;
                local_30 = 0x27;
                goto LAB_00412fad;
              }
              goto LAB_00413010;
            }
LAB_00412d54:
            iVar11 = local_14;
            if (local_14 == -1) {
              iVar11 = 0x7fffffff;
            }
            local_c = (WCHAR *)FUN_00413306((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_0041d7a8;
              }
              for (pWVar7 = local_c; (iVar11 != 0 && ((char)*pWVar7 != '\0'));
                  pWVar7 = (WCHAR *)((int)pWVar7 + 1)) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c);
            }
            else {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_0041d7ac;
              }
              local_28 = 1;
              for (pWVar7 = local_c; (iVar11 != 0 && (*pWVar7 != L'\0')); pWVar7 = pWVar7 + 1) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c >> 1);
            }
          }
LAB_0041312e:
          local_10 = puVar6;
          pWVar7 = local_c;
        }
LAB_00413131:
        local_c = pWVar7;
        uVar3 = local_8;
        if (local_2c == 0) {
          if ((local_8 & 0x40) != 0) {
            if ((local_8 & 0x100) == 0) {
              if ((local_8 & 1) == 0) {
                if ((local_8 & 2) == 0) goto LAB_00413169;
                local_1a = ' ';
              }
              else {
                local_1a = '+';
              }
            }
            else {
              local_1a = '-';
            }
            local_20 = 1;
          }
LAB_00413169:
          iVar11 = (local_24 - local_20) - (int)local_10;
          if ((local_8 & 0xc) == 0) {
            FUN_0041329d(0x20,iVar11,param_1,&local_18);
          }
          FUN_004132ce(&local_1a,local_20,param_1,&local_18);
          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {
            FUN_0041329d(0x30,iVar11,param_1,&local_18);
          }
          if ((local_28 == 0) || ((int)local_10 < 1)) {
            FUN_004132ce((char *)local_c,(int)local_10,param_1,&local_18);
          }
          else {
            puVar6 = local_10;
            pWVar7 = local_c;
            do {
              puVar6 = puVar6 + -1;
              WVar1 = *pWVar7;
              pWVar7 = pWVar7 + 1;
              iVar9 = FUN_00416025(local_3c,WVar1);
              if (iVar9 < 1) break;
              FUN_004132ce(local_3c,iVar9,param_1,&local_18);
            } while (puVar6 != (undefined1 *)0x0);
          }
          if ((local_8 & 4) != 0) {
            FUN_0041329d(0x20,iVar11,param_1,&local_18);
          }
        }
      }
      bVar10 = *param_2;
      if (bVar10 == 0) {
        return local_18;
      }
      pbVar2 = param_2;
    }
  }
  return local_18;
}


/* FUN_00413268 @ 00413268 */

void __cdecl FUN_00413268(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_00411ccf(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}


/* FUN_0041329d @ 0041329d */

void __cdecl FUN_0041329d(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00413268(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


/* FUN_004132ce @ 004132ce */

void __cdecl FUN_004132ce(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      FUN_00413268((int)cVar1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}


/* FUN_00413306 @ 00413306 */

undefined4 __cdecl FUN_00413306(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


/* FUN_00413313 @ 00413313 */

undefined8 __cdecl FUN_00413313(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}


/* FUN_00413323 @ 00413323 */

undefined4 __cdecl FUN_00413323(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


/* FUN_00413331 @ 00413331 */

void FUN_00413331(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  uint uVar9;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0043cc20 = 0x20;
  DAT_0043cb20 = puVar2;
  for (; puVar2 < DAT_0043cb20 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    if ((int)DAT_0043cc20 < (int)UVar8) {
      puVar2 = &DAT_0043cb24;
      do {
        puVar3 = _malloc(0x100);
        if (puVar3 == (undefined4 *)0x0) {
          UVar8 = DAT_0043cc20;
          break;
        }
        DAT_0043cc20 = DAT_0043cc20 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
      } while ((int)DAT_0043cc20 < (int)UVar8);
    }
    uVar9 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0043cb20)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar9 = uVar9 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar9 < (int)UVar8);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_0043cb20 + iVar6 * 2;
    if (DAT_0043cb20[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_004134c2;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_004134c2:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_0043cc20);
      return;
    }
  } while( true );
}


/* FUN_004134dc @ 004134dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_004134dc(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  bVar3 = false;
  cVar1 = *param_2;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar6 = DAT_0043b7a4 | 1;
      goto LAB_0041351d;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_0043b7a4 | 2;
LAB_0041351d:
  bVar2 = true;
LAB_00413520:
  cVar1 = param_2[1];
  param_2 = param_2 + 1;
  if ((cVar1 == '\0') || (!bVar2)) {
    uVar5 = FUN_00416175(param_1,uVar5,param_3,0x1a4);
    if ((int)uVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_0043b65c = _DAT_0043b65c + 1;
    param_4[3] = uVar6;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[2] = 0;
    param_4[7] = 0;
    param_4[4] = uVar5;
    return param_4;
  }
  if (cVar1 < 'U') {
    if (cVar1 == 'T') {
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_00413520;
      }
    }
    else if (cVar1 == '+') {
      if ((uVar5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_00413520;
      }
    }
    else if (cVar1 == 'D') {
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00413520;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00413520;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      uVar5 = uVar5 | 0x20;
      goto LAB_00413520;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((uVar5 & 0xc000) != 0) goto LAB_00413600;
      uVar5 = uVar5 | 0x8000;
      goto LAB_00413520;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00413520;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_00413600;
        uVar5 = uVar5 | 0x4000;
        goto LAB_00413520;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00413520;
      }
    }
  }
LAB_00413600:
  bVar2 = false;
  goto LAB_00413520;
}


/* FUN_0041364c @ 0041364c */

undefined4 * FUN_0041364c(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  if (0 < DAT_0043cb00) {
    piVar4 = DAT_0043bae8;
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_0043bae8[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_0043bae8[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_004136a7:
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar3[4] = 0xffffffff;
        puVar3[1] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[7] = 0;
        return puVar3;
      }
      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_0043bae8[iVar1];
        goto LAB_004136a7;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_0043cb00);
  }
  return (undefined4 *)0x0;
}


/* FUN_004136c4 @ 004136c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004136c4(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_00415cc5(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_0041d7d8) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_0041d7f8) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_0043b65c = _DAT_0043b65c + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0043b654)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_0043b654)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_00413740;
    }
  }
  uVar1 = (&DAT_0043b654)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_00413740:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}


/* FUN_00413751 @ 00413751 */

void __cdecl FUN_00413751(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_00411632(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_00411632(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


/* FUN_00413847 @ 00413847 */

uint __thiscall FUN_00413847(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_0041da38 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_0041da38[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_00416486(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}


/* __allmul @ 004138c0 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


/* FUN_004138f4 @ 004138f4 */

int __cdecl
FUN_004138f4(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined1 unaff_DI;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uStack00000000;
  WCHAR aWStack_2e [13];
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041a340;
  puStack_10 = &LAB_004157e0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (DAT_0043b660 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_0043b660 = 1;
      goto LAB_0041396a;
    }
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_0043b660 = 2;
      goto LAB_0041396a;
    }
  }
  else {
LAB_0041396a:
    if (0 < param_4) {
      param_4 = FUN_00413b18(param_3,param_4);
    }
    if (DAT_0043b660 == 2) {
      iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
      goto LAB_00413a84;
    }
    if (DAT_0043b660 == 1) {
      if (param_7 == 0) {
        param_7 = DAT_0043b67c;
      }
      iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar2 != 0) {
        local_8 = 0;
        FUN_004165d0(unaff_DI);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x3c) &&
           (iVar1 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar2), iVar1 != 0
           )) {
          iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,(LPWSTR)0x0,0);
          if (iVar1 != 0) {
            if ((param_2 & 0x400) == 0) {
              local_8 = 1;
              FUN_004165d0(unaff_DI);
              local_8 = 0xffffffff;
              if ((&uStack00000000 != (undefined1 *)0x3c) &&
                 (iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,aWStack_2e + -7,iVar1),
                 iVar2 != 0)) {
                if (param_6 == 0) {
                  param_6 = 0;
                  param_5 = (LPWSTR)0x0;
                }
                iVar1 = WideCharToMultiByte(param_7,0x220,aWStack_2e + -7,iVar1,(LPSTR)param_5,
                                            param_6,(LPCSTR)0x0,(LPBOOL)0x0);
                iVar2 = iVar1;
joined_r0x00413b0b:
                if (iVar2 != 0) goto LAB_00413a84;
              }
            }
            else {
              if (param_6 == 0) goto LAB_00413a84;
              if (iVar1 <= param_6) {
                iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,param_5,param_6);
                goto joined_r0x00413b0b;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = 0;
LAB_00413a84:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


/* FUN_00413b18 @ 00413b18 */

int __cdecl FUN_00413b18(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 == '\0') {
    return (int)pcVar1 - (int)param_1;
  }
  return param_2;
}


/* FUN_00413b43 @ 00413b43 */

char * __cdecl FUN_00413b43(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  uint *puVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  char *local_c;
  
  local_c = FUN_00413ca6(param_1,param_2,param_3,param_4);
  if ((((local_c == (char *)0xffffffff) && (DAT_0043b5d0 == 2)) &&
      (puVar3 = FUN_004166d3(param_2,0x2f), puVar3 == (uint *)0x0)) &&
     ((pcVar4 = (char *)FUN_004110f9("PATH"), pcVar4 != (char *)0x0 &&
      (puVar3 = _malloc(0x104), puVar3 != (uint *)0x0)))) {
    do {
      do {
        pcVar4 = (char *)FUN_0041665f(pcVar4,(char *)puVar3,0x103);
        if ((pcVar4 == (char *)0x0) || ((char)*puVar3 == '\0')) goto LAB_00413c97;
        sVar5 = _strlen((char *)puVar3);
        pcVar1 = (char *)((sVar5 - 1) + (int)puVar3);
        cVar2 = *pcVar1;
        if (cVar2 == '\\') {
          pcVar6 = (char *)FUN_004165ff((byte *)puVar3,0x5c);
          bVar10 = pcVar1 == pcVar6;
        }
        else {
          bVar10 = cVar2 == '/';
        }
        if (!bVar10) {
          FUN_00410bb0(puVar3,(uint *)&DAT_0041a358);
        }
        sVar5 = _strlen((char *)puVar3);
        sVar7 = _strlen((char *)param_2);
        if (0x103 < sVar5 + sVar7) goto LAB_00413c97;
        FUN_00410bb0(puVar3,param_2);
        local_c = FUN_00413ca6(param_1,puVar3,param_3,param_4);
        if (local_c != (char *)0xffffffff) goto LAB_00413c97;
      } while (DAT_0043b5d0 == 2);
      puVar8 = FUN_004166d3(puVar3,0x5c);
      if ((puVar3 != puVar8) && (puVar8 = FUN_004166d3(puVar3,0x2f), puVar3 != puVar8)) break;
      puVar8 = (uint *)((int)puVar3 + 1);
      puVar9 = FUN_004166d3(puVar8,0x5c);
    } while ((puVar8 == puVar9) || (puVar9 = FUN_004166d3(puVar8,0x2f), puVar8 == puVar9));
LAB_00413c97:
    FUN_00410427(puVar3);
  }
  return local_c;
}


/* FUN_00413ca6 @ 00413ca6 */

char * __cdecl FUN_00413ca6(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

{
  uint *puVar1;
  uint *puVar2;
  size_t sVar3;
  uint *puVar4;
  int iVar5;
  undefined **ppuVar6;
  char *local_c;
  
  puVar1 = (uint *)FUN_004165ff((byte *)param_2,0x5c);
  puVar2 = (uint *)FUN_004165ff((byte *)param_2,0x2f);
  puVar4 = param_2;
  if (puVar2 == (uint *)0x0) {
    if (puVar1 != (uint *)0x0) goto LAB_00413d1b;
    puVar1 = FUN_004166d3(param_2,0x3a);
    if (puVar1 != (uint *)0x0) goto LAB_00413d1b;
    sVar3 = _strlen((char *)param_2);
    puVar4 = _malloc(sVar3 + 3);
    if (puVar4 != (uint *)0x0) {
      FUN_00410ba0(puVar4,(uint *)&DAT_0041a384);
      FUN_00410bb0(puVar4,param_2);
      puVar1 = (uint *)((int)puVar4 + 2);
      goto LAB_00413d1b;
    }
LAB_00413d74:
    local_c = (char *)0xffffffff;
  }
  else {
    if ((puVar1 == (uint *)0x0) || (puVar1 < puVar2)) {
      puVar1 = puVar2;
    }
LAB_00413d1b:
    local_c = (char *)0xffffffff;
    iVar5 = FUN_004165ff((byte *)puVar1,0x2e);
    if (iVar5 == 0) {
      sVar3 = _strlen((char *)puVar4);
      puVar1 = _malloc(sVar3 + 5);
      if (puVar1 == (uint *)0x0) goto LAB_00413d74;
      FUN_00410ba0(puVar1,puVar4);
      sVar3 = _strlen((char *)puVar4);
      ppuVar6 = &PTR_DAT_0041dc5c;
      do {
        FUN_00410ba0((uint *)(sVar3 + (int)puVar1),(uint *)*ppuVar6);
        iVar5 = FUN_00413e40((LPCSTR)puVar1,0);
        if (iVar5 != -1) {
          local_c = FUN_00413def(param_1,(LPCSTR)puVar1,param_3,param_4);
          break;
        }
        ppuVar6 = ppuVar6 + -1;
      } while (0x41dc4f < (int)ppuVar6);
      FUN_00410427(puVar1);
    }
    else {
      iVar5 = FUN_00413e40((LPCSTR)puVar4,0);
      if (iVar5 != -1) {
        local_c = FUN_00413def(param_1,(LPCSTR)puVar4,param_3,param_4);
      }
    }
    if (puVar4 != param_2) {
      FUN_00410427(puVar4);
    }
  }
  return local_c;
}


/* FUN_00413def @ 00413def */

char * __cdecl FUN_00413def(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00416925(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_00416746(param_1,param_2,param_4,param_3);
  FUN_00410427(param_4);
  FUN_00410427(param_3);
  return pcVar2;
}


/* FUN_00413e40 @ 00413e40 */

undefined4 __cdecl FUN_00413e40(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00415a44(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_0043b5d0 = 0xd;
    DAT_0043b5d4 = 5;
  }
  return 0xffffffff;
}


/* _memset @ 00413e90 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}


/* FUN_00413f00 @ 00413f00 */

uint * __cdecl FUN_00413f00(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}


/* FUN_00413fbc @ 00413fbc */

void __fastcall FUN_00413fbc(void *param_1)

{
  FUN_00416b5e(param_1,0x10000,0x30000);
  return;
}


/* FUN_00413fce @ 00413fce */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00413fce(void)

{
  if (_DAT_0041a388 < _DAT_0041a390 - (_DAT_0041a390 / _DAT_0041a398) * _DAT_0041a398) {
    return 1;
  }
  return 0;
}


/* FUN_0041400c @ 0041400c */

void FUN_0041400c(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00413fce();
  return;
}


/* FUN_00414035 @ 00414035 */

void __thiscall FUN_00414035(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_00410714(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0041dc44 < 2) {
        uVar3 = (byte)PTR_DAT_0041da38[*param_1 * 2] & 4;
        this_00 = PTR_DAT_0041da38;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_00413847(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0041dc48;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


/* __fassign @ 004140f5 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag == 0) {
    FUN_0041704e(in_ECX,(uint *)&number,(byte *)number);
    *(char **)argument = number;
    return;
  }
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00417021(in_ECX,(uint *)&local_c,(byte *)number);
  *(void **)argument = local_c;
  *(void **)(argument + 4) = local_8;
  return;
}


/* FUN_00414133 @ 00414133 */

undefined1 * __cdecl FUN_00414133(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_0043b684;
  if (DAT_0043b688 == '\0') {
    piVar1 = (int *)FUN_004170f2((uint)*param_1);
    FUN_0041707b(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_0041444b(param_2 + (*DAT_0043b684 == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = puVar2[1];
    *puVar3 = DAT_0041dc48;
  }
  puVar4 = FUN_00410ba0((uint *)(puVar3 + param_3 + (uint)(DAT_0043b688 == '\0')),(uint *)"e+000");
  if (param_4 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar5 = piVar1[1] + -1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar5) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);
      iVar5 = iVar5 % 100;
    }
    if (9 < iVar5) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);
      iVar5 = iVar5 % 10;
    }
    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;
  }
  return param_2;
}


/* FUN_00414237 @ 00414237 */

char * __cdecl FUN_00414237(undefined8 *param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0043b684;
  if (DAT_0043b688 == '\0') {
    piVar1 = (int *)FUN_004170f2((uint)*param_1);
    FUN_0041707b(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0043b68c == param_3) {
    iVar2 = (*DAT_0043b684 == 0x2d) + DAT_0043b68c;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_0041444b(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_0041444b(pcVar3,1);
    *pcVar3 = DAT_0041dc48;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0043b688 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_0041444b(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


/* FUN_00414315 @ 00414315 */

void __cdecl FUN_00414315(undefined8 *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0043b684 = (int *)FUN_004170f2((uint)*param_1);
  DAT_0043b68c = DAT_0043b684[1] + -1;
  iVar1 = *DAT_0043b684;
  FUN_0041707b(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043b684);
  DAT_0043b690 = DAT_0043b68c < DAT_0043b684[1] + -1;
  DAT_0043b68c = DAT_0043b684[1] + -1;
  if ((DAT_0043b68c < -4) || ((int)param_3 <= DAT_0043b68c)) {
    FUN_004143b0(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0043b690) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004143d7(param_1,param_2,param_3);
  }
  return;
}


/* FUN_004143b0 @ 004143b0 */

void __cdecl FUN_004143b0(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_0043b688 = 1;
  FUN_00414133(param_1,param_2,param_3,param_4);
  DAT_0043b688 = 0;
  return;
}


/* FUN_004143d7 @ 004143d7 */

void __cdecl FUN_004143d7(undefined8 *param_1,char *param_2,size_t param_3)

{
  DAT_0043b688 = 1;
  FUN_00414237(param_1,param_2,param_3);
  DAT_0043b688 = 0;
  return;
}


/* __cfltcvt @ 004143fa */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_00414133(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_00414237(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_00414315(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}


/* FUN_0041444b @ 0041444b */

void __cdecl FUN_0041444b(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00415cf0((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


/* FUN_00414470 @ 00414470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_00414470(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];
  int local_20;
  int local_18;
  uint local_14;
  int local_c;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar4 = *(int *)(&DAT_0041e03c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_00417215();
  local_20 = param_4;
  local_18 = param_2 + -1;
  iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5) *
          0x3c + DAT_0041df58 + 0x7c558180 + param_6;
  if ((param_7 == 1) ||
     (((param_7 == -1 && (DAT_0041df5c != 0)) &&
      (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_00417488(local_28),
      CONCAT31(extraout_var,bVar1) != 0)))) {
    iVar2 = iVar2 + _DAT_0041df60;
  }
  return iVar2;
}


/* FUN_00414532 @ 00414532 */

int __thiscall FUN_00414532(void *this,int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  void *this_00;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  void *this_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  WCHAR *pWVar13;
  undefined *puVar14;
  int iVar15;
  bool bVar16;
  int *piVar17;
  char local_1c8;
  char local_1c7 [351];
  byte local_68 [32];
  undefined4 *local_48;
  WCHAR local_42;
  uint local_40;
  byte local_3c;
  undefined1 local_3b;
  byte local_39;
  int local_38;
  WCHAR *local_34;
  WCHAR *local_30;
  undefined8 local_2c;
  int local_24;
  int local_20;
  byte local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  int *local_18;
  char local_13;
  char local_12;
  char local_11;
  int local_10;
  char local_9;
  undefined *local_8;
  
  local_19 = '\0';
  bVar1 = *param_2;
  local_8 = (undefined *)0x0;
  local_38 = 0;
  pbVar9 = param_2;
  piVar7 = (int *)PTR_DAT_0041da38;
  do {
    PTR_DAT_0041da38 = (undefined *)piVar7;
    if (bVar1 == 0) {
LAB_00414f38:
      if (local_18 == (int *)0xffffffff) {
LAB_00414f3e:
        if ((local_38 == 0) && (local_19 == '\0')) {
          local_38 = -1;
        }
      }
      return local_38;
    }
    if ((int)DAT_0041dc44 < 2) {
      uVar5 = *(byte *)((int)piVar7 + (uint)bVar1 * 2) & 8;
    }
    else {
      piVar7 = (int *)0x8;
      uVar5 = FUN_00413847(this,(uint)bVar1,8);
    }
    if (uVar5 != 0) {
      local_8 = local_8 + -1;
      piVar7 = param_1;
      uVar5 = FUN_00414fbf((int *)&local_8,param_1);
      FUN_00414fa8(uVar5,piVar7);
      uVar5 = FUN_0041783c(this_00,(uint)pbVar9[1]);
      piVar7 = extraout_ECX;
      pbVar10 = pbVar9;
      while (pbVar9 = pbVar10 + 1, uVar5 != 0) {
        piVar17 = (int *)(uint)pbVar10[2];
        uVar5 = FUN_0041783c(piVar7,(int)(uint)pbVar10[2]);
        piVar7 = piVar17;
        pbVar10 = pbVar9;
      }
    }
    if (*pbVar9 == 0x25) {
      local_39 = 0;
      local_1c = 0;
      local_1b = '\0';
      local_12 = '\0';
      local_13 = '\0';
      local_1a = '\0';
      puVar14 = (undefined *)0x0;
      local_9 = '\0';
      local_20 = 0;
      local_24 = 0;
      local_10 = 0;
      local_11 = '\x01';
      local_34 = (WCHAR *)0x0;
      do {
        uVar5 = (uint)pbVar9[1];
        param_2 = pbVar9 + 1;
        if ((int)DAT_0041dc44 < 2) {
          uVar6 = (byte)PTR_DAT_0041da38[uVar5 * 2] & 4;
          piVar7 = (int *)PTR_DAT_0041da38;
        }
        else {
          piVar17 = (int *)0x4;
          uVar6 = FUN_00413847(piVar7,uVar5,4);
          piVar7 = piVar17;
        }
        if (uVar6 == 0) {
          if (uVar5 < 0x4f) {
            if (uVar5 != 0x4e) {
              if (uVar5 == 0x2a) {
                local_12 = local_12 + '\x01';
              }
              else if (uVar5 != 0x46) {
                if (uVar5 == 0x49) {
                  if ((pbVar9[2] != 0x36) || (pbVar9[3] != 0x34)) goto LAB_0041468d;
                  local_34 = (WCHAR *)((int)local_34 + 1);
                  local_2c = 0;
                  param_2 = pbVar9 + 3;
                }
                else if (uVar5 == 0x4c) {
                  local_11 = local_11 + '\x01';
                }
                else {
LAB_0041468d:
                  local_13 = local_13 + '\x01';
                }
              }
            }
          }
          else if (uVar5 == 0x68) {
            local_11 = local_11 + -1;
            local_9 = local_9 + -1;
          }
          else {
            if (uVar5 == 0x6c) {
              local_11 = local_11 + '\x01';
            }
            else if (uVar5 != 0x77) goto LAB_0041468d;
            local_9 = local_9 + '\x01';
          }
        }
        else {
          local_24 = local_24 + 1;
          local_10 = (uVar5 - 0x30) + local_10 * 10;
        }
        pbVar9 = param_2;
      } while (local_13 == '\0');
      puVar3 = param_3;
      if (local_12 == '\0') {
        local_30 = (WCHAR *)*param_3;
        puVar3 = param_3 + 1;
        local_48 = param_3;
      }
      param_3 = puVar3;
      local_13 = '\0';
      if (local_9 == '\0') {
        if ((*param_2 == 0x53) || (*param_2 == 0x43)) {
          local_9 = '\x01';
        }
        else {
          local_9 = -1;
        }
      }
      uVar5 = *param_2 | 0x20;
      local_40 = uVar5;
      if (uVar5 != 0x6e) {
        if ((uVar5 == 99) || (uVar5 == 0x7b)) {
          local_8 = local_8 + 1;
          piVar7 = param_1;
          local_18 = (int *)FUN_00414f8e(param_1);
        }
        else {
          piVar7 = param_1;
          local_18 = (int *)FUN_00414fbf((int *)&local_8,param_1);
        }
      }
      if ((local_24 != 0) && (local_10 == 0)) goto LAB_00414f18;
      if (uVar5 < 0x70) {
        if (uVar5 == 0x6f) goto LAB_00414c45;
        if (uVar5 == 99) {
          if (local_24 == 0) {
            local_10 = local_10 + 1;
            local_24 = 1;
          }
          if ('\0' < local_9) {
            local_1a = '\x01';
          }
          pcVar11 = &DAT_0041dc80;
          goto LAB_00414a9e;
        }
        if (uVar5 == 100) goto LAB_00414c45;
        if (uVar5 < 0x65) {
LAB_004149bd:
          if ((int *)(uint)*param_2 != local_18) goto LAB_00414f18;
          local_19 = local_19 + -1;
          if (local_12 == '\0') {
            param_3 = local_48;
          }
          goto LAB_00414e99;
        }
        if (uVar5 < 0x68) {
          pcVar11 = &local_1c8;
          if (local_18 == (int *)0x2d) {
            local_1c8 = '-';
            pcVar11 = local_1c7;
LAB_004147b1:
            local_10 = local_10 + -1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414f8e(param_1);
          }
          else if (local_18 == (int *)0x2b) goto LAB_004147b1;
          if ((local_24 == 0) || (0x15d < local_10)) {
            local_10 = 0x15d;
          }
          while( true ) {
            piVar17 = local_18;
            if ((int)DAT_0041dc44 < 2) {
              uVar5 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;
            }
            else {
              uVar5 = FUN_00413847(piVar7,(int)local_18,4);
            }
            if ((uVar5 == 0) ||
               (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
            local_20 = local_20 + 1;
            *pcVar11 = (char)piVar17;
            pcVar11 = pcVar11 + 1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414f8e(param_1);
          }
          if ((DAT_0041dc48 == (char)piVar17) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            piVar17 = (int *)FUN_00414f8e(param_1);
            *pcVar11 = DAT_0041dc48;
            local_18 = piVar17;
            while( true ) {
              piVar17 = local_18;
              pcVar11 = pcVar11 + 1;
              if ((int)DAT_0041dc44 < 2) {
                uVar5 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;
              }
              else {
                uVar5 = FUN_00413847(piVar7,(int)local_18,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar11 = (char)piVar17;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414f8e(param_1);
            }
          }
          pcVar12 = pcVar11;
          if ((local_20 != 0) &&
             (((piVar17 == (int *)0x65 || (piVar17 == (int *)0x45)) &&
              (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)))) {
            *pcVar11 = 'e';
            pcVar12 = pcVar11 + 1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            piVar17 = (int *)FUN_00414f8e(param_1);
            local_18 = piVar17;
            if (piVar17 == (int *)0x2d) {
              *pcVar12 = '-';
              pcVar12 = pcVar11 + 2;
LAB_004148d8:
              bVar16 = local_10 != 0;
              local_10 = local_10 + -1;
              if (bVar16) goto LAB_004148e7;
              local_10 = 0;
            }
            else if (piVar17 == (int *)0x2b) goto LAB_004148d8;
            while( true ) {
              if ((int)DAT_0041dc44 < 2) {
                uVar5 = (byte)PTR_DAT_0041da38[(int)piVar17 * 2] & 4;
              }
              else {
                uVar5 = FUN_00413847(piVar7,(int)piVar17,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar12 = (char)piVar17;
              pcVar12 = pcVar12 + 1;
LAB_004148e7:
              local_8 = local_8 + 1;
              piVar7 = param_1;
              piVar17 = (int *)FUN_00414f8e(param_1);
              local_18 = piVar17;
            }
          }
          local_8 = local_8 + -1;
          piVar7 = param_1;
          FUN_00414fa8((uint)piVar17,param_1);
          if (local_20 != 0) {
            if (local_12 == '\0') {
              local_38 = local_38 + 1;
              *pcVar12 = '\0';
              (*(code *)PTR_FUN_0041dc68)(local_11 + -1,local_30,&local_1c8);
              piVar7 = extraout_ECX_00;
            }
            goto LAB_00414e99;
          }
          goto LAB_00414f38;
        }
        if (uVar5 == 0x69) {
          uVar5 = 100;
          goto LAB_0041477b;
        }
        if (uVar5 != 0x6e) goto LAB_004149bd;
        puVar14 = local_8;
        if (local_12 != '\0') goto LAB_00414e99;
LAB_00414e73:
        if (local_34 == (WCHAR *)0x0) {
          if (local_11 == '\0') {
            *local_30 = (WCHAR)puVar14;
          }
          else {
            *(undefined **)local_30 = puVar14;
          }
        }
        else {
          *(uint *)local_30 = (uint)local_2c;
          *(int **)(local_30 + 2) = local_2c._4_4_;
          piVar7 = local_2c._4_4_;
        }
      }
      else if (uVar5 == 0x70) {
        local_11 = '\x01';
LAB_00414c45:
        if (local_18 == (int *)0x2d) {
          local_1b = '\x01';
        }
        else if (local_18 != (int *)0x2b) goto LAB_00414c7a;
        local_10 = local_10 + -1;
        if ((local_10 == 0) && (local_24 != 0)) {
          local_13 = '\x01';
        }
        else {
          local_8 = local_8 + 1;
          piVar7 = param_1;
          local_18 = (int *)FUN_00414f8e(param_1);
        }
LAB_00414c7a:
        if (local_34 == (WCHAR *)0x0) {
          if (local_13 == '\0') {
            while ((piVar17 = local_18, uVar5 != 0x78 && (uVar5 != 0x70))) {
              if ((int)DAT_0041dc44 < 2) {
                uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;
              }
              else {
                piVar4 = (int *)0x4;
                uVar6 = FUN_00413847(piVar7,(int)local_18,4);
                piVar7 = piVar4;
              }
              if (uVar6 == 0) goto LAB_00414e41;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_00414e41;
                iVar15 = (int)puVar14 << 3;
              }
              else {
                iVar15 = (int)puVar14 * 10;
              }
LAB_00414e19:
              local_20 = local_20 + 1;
              puVar14 = (undefined *)(iVar15 + -0x30 + (int)piVar17);
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414e4f;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414f8e(param_1);
            }
            if ((int)DAT_0041dc44 < 2) {
              uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 0x80;
            }
            else {
              piVar4 = (int *)0x80;
              uVar6 = FUN_00413847(piVar7,(int)local_18,0x80);
              piVar7 = piVar4;
            }
            if (uVar6 != 0) {
              iVar15 = (int)puVar14 << 4;
              piVar4 = piVar17;
              piVar17 = (int *)FUN_00414f57(piVar7,(uint)piVar17);
              piVar7 = piVar4;
              local_18 = piVar17;
              goto LAB_00414e19;
            }
LAB_00414e41:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00414fa8((uint)piVar17,param_1);
          }
LAB_00414e4f:
          if (local_1b != '\0') {
            puVar14 = (undefined *)-(int)puVar14;
          }
        }
        else {
          if (local_13 == '\0') {
            while (piVar17 = local_18, uVar5 != 0x78) {
              if ((int)DAT_0041dc44 < 2) {
                uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;
              }
              else {
                uVar6 = FUN_00413847(piVar7,(int)local_18,4);
              }
              if (uVar6 == 0) goto LAB_00414d63;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_00414d63;
                local_2c = __allshl(3,(int)local_2c._4_4_);
                piVar7 = extraout_ECX_02;
              }
              else {
                local_2c = __allmul((uint)local_2c,(int)local_2c._4_4_,10,0);
                piVar7 = extraout_ECX_03;
              }
LAB_00414d35:
              local_20 = local_20 + 1;
              piVar17 = piVar17 + -0xc;
              local_2c = CONCAT44((int)local_2c._4_4_ + ((int)piVar17 >> 0x1f) +
                                  (uint)CARRY4((uint)local_2c,(uint)piVar17),
                                  (undefined *)((uint)local_2c + (int)piVar17));
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414d71;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414f8e(param_1);
            }
            if ((int)DAT_0041dc44 < 2) {
              uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_00413847(piVar7,(int)local_18,0x80);
            }
            if (uVar6 != 0) {
              local_2c = __allshl(4,(int)local_2c._4_4_);
              piVar7 = piVar17;
              piVar17 = (int *)FUN_00414f57(this_01,(uint)piVar17);
              local_18 = piVar17;
              goto LAB_00414d35;
            }
LAB_00414d63:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00414fa8((uint)piVar17,param_1);
          }
LAB_00414d71:
          if (local_1b != '\0') {
            piVar7 = (int *)-((int)local_2c._4_4_ + (uint)((uint)local_2c != 0));
            local_2c = CONCAT44(piVar7,-(uint)local_2c);
          }
        }
        if (uVar5 == 0x46) {
          local_20 = 0;
        }
        if (local_20 == 0) goto LAB_00414f38;
        if (local_12 == '\0') {
          local_38 = local_38 + 1;
          goto LAB_00414e73;
        }
      }
      else {
        if (uVar5 != 0x73) {
          if (uVar5 == 0x75) goto LAB_00414c45;
          if (uVar5 != 0x78) {
            if (uVar5 != 0x7b) goto LAB_004149bd;
            if ('\0' < local_9) {
              local_1a = '\x01';
            }
            pbVar9 = param_2 + 1;
            pbVar10 = pbVar9;
            if (*pbVar9 == 0x5e) {
              pcVar11 = (char *)(param_2 + 2);
              param_2 = pbVar9;
              goto LAB_00414a9e;
            }
            goto LAB_00414aa2;
          }
LAB_0041477b:
          if (local_18 == (int *)0x2d) {
            local_1b = '\x01';
LAB_00414a0a:
            local_10 = local_10 + -1;
            if ((local_10 == 0) && (local_24 != 0)) {
              local_13 = '\x01';
            }
            else {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414f8e(param_1);
            }
          }
          else if (local_18 == (int *)0x2b) goto LAB_00414a0a;
          if (local_18 == (int *)0x30) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414f8e(param_1);
            if (((char)local_18 == 'x') || ((char)local_18 == 'X')) {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414f8e(param_1);
              uVar5 = 0x78;
            }
            else {
              local_20 = 1;
              if (uVar5 == 0x78) {
                local_8 = local_8 + -1;
                piVar7 = param_1;
                FUN_00414fa8((uint)local_18,param_1);
                local_18 = (int *)0x30;
              }
              else {
                uVar5 = 0x6f;
              }
            }
          }
          goto LAB_00414c7a;
        }
        if ('\0' < local_9) {
          local_1a = '\x01';
        }
        pcVar11 = s_____0041dc78;
LAB_00414a9e:
        local_1c = 0xff;
        pbVar9 = (byte *)pcVar11;
        pbVar10 = param_2;
LAB_00414aa2:
        param_2 = pbVar10;
        _memset(local_68,0,0x20);
        if ((local_40 == 0x7b) && (*pbVar9 == 0x5d)) {
          uVar5 = 0x5d;
          local_68[0xb] = 0x20;
          pbVar9 = pbVar9 + 1;
        }
        else {
          uVar5 = (uint)local_39;
        }
        while( true ) {
          pWVar13 = local_30;
          bVar1 = *pbVar9;
          if (bVar1 == 0x5d) break;
          if (((bVar1 == 0x2d) && (bVar8 = (byte)uVar5, bVar8 != 0)) &&
             (bVar2 = pbVar9[1], bVar2 != 0x5d)) {
            if (bVar8 < bVar2) {
              bVar8 = bVar2;
            }
            else {
              uVar5 = (uint)bVar2;
            }
            if ((byte)uVar5 <= bVar8) {
              iVar15 = (bVar8 - uVar5) + 1;
              do {
                local_68[uVar5 >> 3] = local_68[uVar5 >> 3] | '\x01' << ((byte)uVar5 & 7);
                uVar5 = uVar5 + 1;
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            uVar5 = 0;
            pbVar9 = pbVar9 + 2;
          }
          else {
            uVar5 = (uint)bVar1;
            local_68[bVar1 >> 3] = local_68[bVar1 >> 3] | '\x01' << (bVar1 & 7);
            pbVar9 = pbVar9 + 1;
          }
        }
        if (*pbVar9 == 0) goto LAB_00414f38;
        if (local_40 == 0x7b) {
          param_2 = pbVar9;
        }
        local_8 = local_8 + -1;
        local_34 = local_30;
        piVar7 = param_1;
        FUN_00414fa8((uint)local_18,param_1);
        while( true ) {
          if ((local_24 != 0) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16))
          goto LAB_00414c07;
          local_8 = local_8 + 1;
          local_18 = (int *)FUN_00414f8e(param_1);
          if (local_18 == (int *)0xffffffff) break;
          bVar1 = (byte)local_18;
          piVar7 = (int *)(int)(char)(local_68[(int)local_18 >> 3] ^ local_1c);
          if (((uint)piVar7 & 1 << (bVar1 & 7)) == 0) break;
          if (local_12 == '\0') {
            if (local_1a == '\0') {
              *(byte *)pWVar13 = bVar1;
              pWVar13 = (WCHAR *)((int)pWVar13 + 1);
            }
            else {
              local_3c = bVar1;
              if ((PTR_DAT_0041da38[((uint)local_18 & 0xff) * 2 + 1] & 0x80) != 0) {
                local_8 = local_8 + 1;
                uVar5 = FUN_00414f8e(param_1);
                local_3b = (undefined1)uVar5;
              }
              FUN_00417774(&local_42,&local_3c,DAT_0041dc44);
              *pWVar13 = local_42;
              pWVar13 = pWVar13 + 1;
              piVar7 = extraout_ECX_01;
            }
            local_30 = pWVar13;
          }
          else {
            local_34 = (WCHAR *)((int)local_34 + 1);
          }
        }
        local_8 = local_8 + -1;
        piVar7 = param_1;
        FUN_00414fa8((uint)local_18,param_1);
LAB_00414c07:
        if (local_34 == pWVar13) goto LAB_00414f38;
        if ((local_12 == '\0') && (local_38 = local_38 + 1, local_40 != 99)) {
          if (local_1a == '\0') {
            *(byte *)local_30 = 0;
          }
          else {
            *local_30 = L'\0';
          }
        }
      }
LAB_00414e99:
      local_19 = local_19 + '\x01';
      param_2 = param_2 + 1;
      this = piVar7;
    }
    else {
      local_8 = local_8 + 1;
      piVar7 = (int *)FUN_00414f8e(param_1);
      param_2 = pbVar9 + 1;
      local_18 = piVar7;
      if ((int *)(uint)*pbVar9 != piVar7) {
LAB_00414f18:
        local_8 = local_8 + -1;
        FUN_00414fa8((uint)local_18,param_1);
        goto LAB_00414f38;
      }
      this = PTR_DAT_0041da38;
      if ((PTR_DAT_0041da38[((uint)piVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_8 = local_8 + 1;
        piVar17 = (int *)FUN_00414f8e(param_1);
        this = (void *)(uint)*param_2;
        param_2 = pbVar9 + 2;
        if (this != piVar17) {
          local_8 = local_8 + -1;
          FUN_00414fa8((uint)piVar17,param_1);
          local_8 = local_8 + -1;
          FUN_00414fa8((uint)piVar7,param_1);
          goto LAB_00414f38;
        }
        local_8 = local_8 + -1;
      }
    }
    if ((local_18 == (int *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_00414f3e;
    bVar1 = *param_2;
    pbVar9 = param_2;
    piVar7 = (int *)PTR_DAT_0041da38;
  } while( true );
}


/* FUN_00414f57 @ 00414f57 */

uint __thiscall FUN_00414f57(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_0041dc44 < 2) {
    uVar1 = (byte)PTR_DAT_0041da38[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_00413847(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


/* FUN_00414f8e @ 00414f8e */

uint __cdecl FUN_00414f8e(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_004111b8(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_00414fa8 @ 00414fa8 */

void __cdecl FUN_00414fa8(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_0041788f(param_1,param_2);
  }
  return;
}


/* FUN_00414fbf @ 00414fbf */

uint __cdecl FUN_00414fbf(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00414f8e(param_2);
    uVar2 = FUN_0041783c(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


/* __mbsnbicoll @ 00414fe3 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_004178fd(DAT_0043bae4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0043b8b4);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


/* FUN_00415022 @ 00415022 */

undefined4 FUN_00415022(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0043b600;
  puVar2 = DAT_0043b600;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_00417f5a(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}


/* FUN_00415090 @ 00415090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415090(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_0043b65c = _DAT_0043b65c + 1;
  pvVar1 = _malloc(0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return;
}


/* FUN_004150d4 @ 004150d4 */

LONG __cdecl FUN_004150d4(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00415215(param_1);
  uVar3 = DAT_0043b694;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0043b694 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_0041dd00 < DAT_0041dd04 + DAT_0041dd00) {
          iVar6 = (DAT_0041dd04 + DAT_0041dd00) - DAT_0041dd00;
          puVar7 = (undefined4 *)(DAT_0041dd00 * 0xc + 0x41dc90);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0041dd0c;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0041dd0c = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0041dd0c = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0041dd0c = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0041dd0c = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0041dd0c = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0041dd0c = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0041dd0c = 0x8a;
        }
        (*pcVar1)(8,DAT_0041dd0c);
        DAT_0041dd0c = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0043b694 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


/* FUN_00415215 @ 00415215 */

int * __cdecl FUN_00415215(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0041dc88;
  if (DAT_0041dc88 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0041dc88 + DAT_0041dd08 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0041dc88 + DAT_0041dd08 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* FUN_00415258 @ 00415258 */

byte * FUN_00415258(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0043cc48 == 0) {
    FUN_00417f3e();
  }
  bVar1 = *DAT_0043cc40;
  pbVar4 = DAT_0043cc40;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_004181a0(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00415295;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00415295:
  }
  return pbVar4;
}


/* FUN_004152b0 @ 004152b0 */

void FUN_004152b0(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0043cc48 == 0) {
    FUN_00417f3e();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0043b640; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0043b5f8 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0043b640;
  puVar6 = DAT_0043b640;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00410ba0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_00410427(DAT_0043b640);
  DAT_0043b640 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0043cc44 = 1;
  return;
}


/* FUN_00415369 @ 00415369 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415369(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0043cc48 == 0) {
    FUN_00417f3e();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0043b698,0x104);
  _DAT_0043b608 = &DAT_0043b698;
  pbVar2 = &DAT_0043b698;
  if (*DAT_0043cc40 != 0) {
    pbVar2 = DAT_0043cc40;
  }
  FUN_00415402(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00415402(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0043b5f0 = puVar1;
  _DAT_0043b5ec = local_8 + -1;
  return;
}


/* FUN_00415402 @ 00415402 */

void __cdecl FUN_00415402(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_004154ad;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_004154ad:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar6 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_3;
      puVar6 = puVar6 + 1;
      param_2 = puVar6;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar5 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar5 = uVar5 + 1;
      }
      if (*pbVar4 == 0x22) {
        if ((uVar5 & 1) == 0) {
          if ((!bVar2) || (pbVar4[1] != 0x22)) {
            bVar3 = false;
          }
          else {
            pbVar4 = pbVar4 + 1;
          }
          bVar2 = !bVar2;
          puVar6 = param_2;
        }
        uVar5 = uVar5 >> 1;
      }
      if (uVar5 != 0) {
        do {
          if (param_3 != (byte *)0x0) {
            *param_3 = 0x5c;
            param_3 = param_3 + 1;
          }
          *param_5 = *param_5 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}


/* FUN_004155b6 @ 004155b6 */

LPSTR FUN_004155b6(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar8;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_0043b79c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0043b79c = 1;
      goto LAB_0041560d;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0043b79c = 2;
  }
  else {
    if (DAT_0043b79c == 1) {
LAB_0041560d:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
        local_8 = pCVar6;
        if (iVar5 == 0) {
          FUN_00410427(pCVar6);
          local_8 = (LPSTR)0x0;
        }
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    if (DAT_0043b79c != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_00411900((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}


/* __global_unwind2 @ 004156e8 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x415700,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


/* __local_unwind2 @ 0041572a */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  puStack_18 = &LAB_00415708;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_004157be();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}


/* FUN_004157be @ 004157be */

void FUN_004157be(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0041dd18 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0041dd14 = in_EAX;
  DAT_0041dd1c = unaff_EBP;
  return;
}


/* FUN_0041589d @ 0041589d */

void FUN_0041589d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


/* FUN_004158b8 @ 004158b8 */

void FUN_004158b8(void)

{
  if ((DAT_0043b648 == 1) || ((DAT_0043b648 == 0 && (DAT_0041d794 == 1)))) {
    FUN_004158f1(0xfc);
    if (DAT_0043b7a0 != (code *)0x0) {
      (*DAT_0043b7a0)();
    }
    FUN_004158f1(0xff);
  }
  return;
}


/* FUN_004158f1 @ 004158f1 */

void __cdecl FUN_004158f1(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_0041dd20;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x41ddb0);
  if (param_1 == (&DAT_0041dd20)[iVar5 * 2]) {
    if ((DAT_0043b648 == 1) || ((DAT_0043b648 == 0 && (DAT_0041d794 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x41dd24);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00410ba0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_00410ba0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00410bb0(local_a4,_Dest);
      FUN_00410bb0(local_a4,(uint *)&DAT_0041a684);
      FUN_00410bb0(local_a4,*(uint **)(iVar5 * 8 + 0x41dd24));
      auStackY_1e3._3_4_ = 0x415a15;
      FUN_004181e2(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


/* FUN_00415a44 @ 00415a44 */

void __cdecl FUN_00415a44(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0043b5d4 = param_1;
  puVar1 = &DAT_0041ddb0;
  do {
    if (param_1 == *puVar1) {
      DAT_0043b5d0 = *(undefined4 *)(iVar2 * 8 + 0x41ddb4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x41df18);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_0043b5d0 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_0043b5d0 = 8, 0xca < param_1)) {
    DAT_0043b5d0 = 0x16;
  }
  return;
}


/* FUN_00415aab @ 00415aab */

int FUN_00415aab(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = &DAT_0043cb20;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_0043cc20 = DAT_0043cc20 + 0x20;
        (&DAT_0043cb20)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_0043cb20)[iVar6];
        }
        iVar4 = iVar6 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar5;
        if (iVar4 != -1) {
          return iVar4;
        }
        break;
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x20;
    if (0x43cc1f < (int)piVar3) {
      return iVar4;
    }
  } while( true );
}


/* FUN_00415b40 @ 00415b40 */

undefined4 __cdecl FUN_00415b40(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043cc20) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0041d794 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00415b96;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00415b96:
      *(HANDLE *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return 0xffffffff;
}


/* FUN_00415bb7 @ 00415bb7 */

undefined4 __cdecl FUN_00415bb7(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043cc20) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_0041d794 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00415c10;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00415c10:
      *(undefined4 *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return 0xffffffff;
}


/* FUN_00415c31 @ 00415c31 */

undefined4 __cdecl FUN_00415c31(uint param_1)

{
  if ((param_1 < DAT_0043cc20) &&
     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0043cb20)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0043b5d4 = 0;
  DAT_0043b5d0 = 9;
  return 0xffffffff;
}


/* FUN_00415c6e @ 00415c6e */

undefined4 __cdecl FUN_00415c6e(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0043cc20) &&
     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00415c31(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
    DAT_0043b5d4 = DVar2;
  }
  DAT_0043b5d0 = 9;
  return 0xffffffff;
}


/* FUN_00415cc5 @ 00415cc5 */

byte __cdecl FUN_00415cc5(uint param_1)

{
  if (param_1 < DAT_0043cc20) {
    return *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
  }
  return 0;
}


/* FUN_00415cf0 @ 00415cf0 */

undefined4 * __cdecl FUN_00415cf0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00415ea7_caseD_2;
        case 3:
          goto switchD_00415ea7_caseD_3;
        }
        goto switchD_00415ea7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00415ea7_caseD_0;
      case 1:
        goto switchD_00415ea7_caseD_1;
      case 2:
        goto switchD_00415ea7_caseD_2;
      case 3:
        goto switchD_00415ea7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00415ea7_caseD_2;
            case 3:
              goto switchD_00415ea7_caseD_3;
            }
            goto switchD_00415ea7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00415ea7_caseD_2;
            case 3:
              goto switchD_00415ea7_caseD_3;
            }
            goto switchD_00415ea7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00415ea7_caseD_2;
            case 3:
              goto switchD_00415ea7_caseD_3;
            }
            goto switchD_00415ea7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00415ea7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00415ea7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00415ea7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00415ea7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00415d25_caseD_2;
      case 3:
        goto switchD_00415d25_caseD_3;
      }
      goto switchD_00415d25_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00415d25_caseD_0;
    case 1:
      goto switchD_00415d25_caseD_1;
    case 2:
      goto switchD_00415d25_caseD_2;
    case 3:
      goto switchD_00415d25_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00415d25_caseD_2;
          case 3:
            goto switchD_00415d25_caseD_3;
          }
          goto switchD_00415d25_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00415d25_caseD_2;
          case 3:
            goto switchD_00415d25_caseD_3;
          }
          goto switchD_00415d25_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00415d25_caseD_2;
          case 3:
            goto switchD_00415d25_caseD_3;
          }
          goto switchD_00415d25_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00415d25_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00415d25_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00415d25_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00415d25_caseD_0:
  return param_1;
}


/* FUN_00416025 @ 00416025 */

int __cdecl FUN_00416025(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0043b66c == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0043b67c,0x220,&param_2,1,lpMultiByteStr,DAT_0041dc44,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_0043b5d0 = 0x2a;
  return -1;
}


/* __aulldiv @ 00416090 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}


/* __aullrem @ 00416100 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_4 == 0) {
    iVar7 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar8 = 0;
  }
  else {
    uVar5 = param_1;
    uVar6 = param_4;
    uVar9 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar6 + uVar4;
    if (((CARRY4(uVar6,uVar4)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar5)))) {
      bVar10 = uVar5 < param_3;
      uVar5 = uVar5 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar10;
    }
    iVar7 = -(uVar5 - param_1);
    iVar8 = -(uint)(uVar5 - param_1 != 0) - ((uVar9 - param_2) - (uint)(uVar5 < param_1));
  }
  return CONCAT44(iVar8,iVar7);
}


/* FUN_00416175 @ 00416175 */

uint __cdecl FUN_00416175(LPCSTR param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  HANDLE hFile;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  byte local_5;
  
  bVar7 = (param_2 & 0x80) == 0;
  local_20.nLength = 0xc;
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar7) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_20.bInheritHandle = (BOOL)bVar7;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_0043b8b0 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      DAT_0043b5d0 = 0x16;
      DAT_0043b5d4 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  if (param_3 == 0x10) {
    local_14 = 0;
  }
  else if (param_3 == 0x20) {
    local_14 = 1;
  }
  else if (param_3 == 0x30) {
    local_14 = 2;
  }
  else {
    if (param_3 != 0x40) {
      DAT_0043b5d0 = 0x16;
      DAT_0043b5d4 = 0;
      return 0xffffffff;
    }
    local_14 = 3;
  }
  uVar2 = param_2 & 0x700;
  if (uVar2 < 0x401) {
    if ((uVar2 == 0x400) || (uVar2 == 0)) {
      local_c = 3;
    }
    else if (uVar2 == 0x100) {
      local_c = 4;
    }
    else {
      if (uVar2 == 0x200) goto LAB_00416293;
      if (uVar2 != 0x300) {
        DAT_0043b5d0 = 0x16;
        DAT_0043b5d4 = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) {
LAB_00416293:
        local_c = 5;
        goto LAB_004162a3;
      }
      if (uVar2 != 0x700) {
        DAT_0043b5d0 = 0x16;
        DAT_0043b5d4 = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
LAB_004162a3:
  uVar2 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_0043b5d8 & param_4 & 0x80) == 0)) {
    uVar2 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    uVar2 = uVar2 | 0x4000000;
    local_10 = CONCAT13(local_10._3_1_,0x10000);
  }
  if ((param_2 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      uVar2 = uVar2 | 0x10000000;
    }
  }
  else {
    uVar2 = uVar2 | 0x8000000;
  }
  uVar3 = FUN_00415aab();
  if (uVar3 == 0xffffffff) {
    DAT_0043b5d4 = 0;
    DAT_0043b5d0 = 0x18;
  }
  else {
    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,uVar2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (DVar4 == 3) {
          local_5 = local_5 | 8;
        }
        FUN_00415b40(uVar3,hFile);
        iVar6 = (uVar3 & 0x1f) * 8;
        param_1._3_1_ = local_5 & 0x48;
        *(byte *)((&DAT_0043cb20)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          local_14 = FUN_00411c35(uVar3,-1,2);
          if (local_14 == 0xffffffff) {
            if (DAT_0043b5d4 != 0x83) {
LAB_00416404:
              FUN_00411519(uVar3);
              return 0xffffffff;
            }
          }
          else {
            param_3 = param_3 & 0xffffff;
            iVar5 = FUN_00411704(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);
            if ((((iVar5 == 0) && (param_3._3_1_ == '\x1a')) &&
                (iVar5 = FUN_0041826b(uVar3,local_14), iVar5 == -1)) ||
               (DVar4 = FUN_00411c35(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_00416404;
          }
        }
        if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0)) {
          pbVar1 = (byte *)((&DAT_0043cb20)[(int)uVar3 >> 5] + 4 + iVar6);
          *pbVar1 = *pbVar1 | 0x20;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    FUN_00415a44(DVar4);
  }
  return 0xffffffff;
}


/* FUN_00416486 @ 00416486 */

BOOL __cdecl
FUN_00416486(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  WCHAR *pWVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 unaff_DI;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uStack00000000;
  WCHAR aWStack_2a [5];
  WORD local_20 [2];
  undefined1 *local_1c;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041a6c0;
  puStack_10 = &LAB_004157e0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (undefined1 *)(aWStack_2a + -7);
  pWVar1 = aWStack_2a + -7;
  if (DAT_0043b7a8 == 0) {
    iVar3 = 1;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 != 0) {
LAB_004164f0:
      DAT_0043b7a8 = iVar3;
      pWVar1 = (WCHAR *)local_1c;
      goto LAB_004164f5;
    }
    BVar2 = GetStringTypeA(0,1,"",1,local_20);
    if (BVar2 != 0) {
      iVar3 = 2;
      goto LAB_004164f0;
    }
  }
  else {
LAB_004164f5:
    local_1c = (undefined1 *)pWVar1;
    if (DAT_0043b7a8 == 2) {
      if (param_6 == 0) {
        param_6 = DAT_0043b66c;
      }
      BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
      goto LAB_004165bd;
    }
    if (DAT_0043b7a8 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0043b67c;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_004165d0(unaff_DI);
        local_1c = (undefined1 *)(aWStack_2a + -7);
        _memset(aWStack_2a + -7,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0
           )) {
          BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);
          goto LAB_004165bd;
        }
      }
    }
  }
  BVar2 = 0;
LAB_004165bd:
  *unaff_FS_OFFSET = local_14;
  return BVar2;
}


/* FUN_004165d0 @ 004165d0 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl FUN_004165d0(undefined1 param_1)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &param_1;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}


/* FUN_004165ff @ 004165ff */

void __cdecl FUN_004165ff(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0043b8cc == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar5 = *param_1;
    if ((*(byte *)((int)&DAT_0043b9e0 + bVar5 + 1) & 4) == 0) {
      bVar6 = param_2 == bVar5;
LAB_00416652:
      pbVar4 = param_1;
      if (bVar6) {
        pbVar3 = param_1;
      }
    }
    else {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if (bVar1 == 0) {
        bVar6 = pbVar3 == (byte *)0x0;
        param_1 = pbVar4;
        bVar5 = bVar1;
        goto LAB_00416652;
      }
      uVar2 = CONCAT11(bVar5,bVar1);
      bVar5 = bVar1;
      if (param_2 == uVar2) {
        pbVar3 = param_1;
      }
    }
    param_1 = pbVar4 + 1;
    if (bVar5 == 0) {
      return;
    }
  } while( true );
}


/* FUN_0041665f @ 0041665f */

uint __cdecl FUN_0041665f(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  
  for (; *param_1 == ';'; param_1 = param_1 + 1) {
  }
  param_3 = param_3 + -1;
  pcVar2 = param_1;
  if (param_3 != 0) {
    cVar1 = *param_1;
    while ((cVar1 != '\0' && (cVar1 != ';'))) {
      if (cVar1 == '\"') {
        pcVar2 = pcVar2 + 1;
        while ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != '\"'))) {
          *param_2 = cVar1;
          param_2 = param_2 + 1;
          pcVar2 = pcVar2 + 1;
          param_3 = param_3 + -1;
          if (param_3 == 0) goto LAB_004166be;
        }
        if (*pcVar2 != '\0') {
          pcVar2 = pcVar2 + 1;
        }
      }
      else {
        *param_2 = cVar1;
        param_2 = param_2 + 1;
        pcVar2 = pcVar2 + 1;
        param_3 = param_3 + -1;
        if (param_3 == 0) {
LAB_004166be:
          param_1 = pcVar2;
          pcVar2 = param_1;
          goto LAB_004166c5;
        }
      }
      cVar1 = *pcVar2;
    }
    for (; *pcVar2 == ';'; pcVar2 = pcVar2 + 1) {
    }
  }
LAB_004166c5:
  *param_2 = '\0';
  return -(uint)(param_1 != pcVar2) & (uint)pcVar2;
}


/* FUN_004166d3 @ 004166d3 */

uint * __cdecl FUN_004166d3(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0043b8cc == 0) {
    puVar2 = FUN_00413f00(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_0043b9e0 + uVar1 + 1) & 4) == 0) {
      puVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      puVar2 = (uint *)((int)param_1 + 1);
      if (*(byte *)((int)param_1 + 1) == 0) {
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar2 + 1);
  }
  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}


/* FUN_00416746 @ 00416746 */

char * __cdecl FUN_00416746(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  char *pcVar4;
  char *pcVar3;
  uint uVar5;
  undefined4 *puVar6;
  BOOL BVar7;
  DWORD DVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  _STARTUPINFOA local_64;
  _PROCESS_INFORMATION local_20;
  char *local_10;
  DWORD local_c;
  char local_5;
  
  local_5 = '\0';
  local_c = 0;
  if ((param_1 != 0) && (param_1 != 1)) {
    if (param_1 < 2) {
      DAT_0043b5d0 = 0x16;
      DAT_0043b5d4 = 0;
      return (char *)0xffffffff;
    }
    if (3 < param_1) {
      if (param_1 != 4) {
        DAT_0043b5d0 = 0x16;
        DAT_0043b5d4 = 0;
        return (char *)0xffffffff;
      }
      local_5 = '\x01';
    }
  }
  local_10 = param_3;
  pcVar3 = param_3;
  while (*pcVar3 != '\0') {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (*pcVar3 != '\0');
    if (pcVar4[2] != '\0') {
      *pcVar3 = ' ';
      pcVar3 = pcVar4 + 2;
    }
  }
  _memset(&local_64,0,0x44);
  local_64.cb = 0x44;
  uVar11 = DAT_0043cc20;
  uVar5 = DAT_0043cc20;
  while ((uVar11 != 0 &&
         (uVar5 = uVar5 - 1,
         *(char *)((&DAT_0043cb20)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\0'))) {
    uVar11 = uVar11 - 1;
  }
  uVar5 = uVar11 * 5 + 4;
  local_64.cbReserved2 = (WORD)uVar5;
  local_64.lpReserved2 = (LPBYTE)FUN_00410875(uVar5 & 0xffff,1);
  *(uint *)local_64.lpReserved2 = uVar11;
  uVar5 = 0;
  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
  if (0 < (int)uVar11) {
    do {
      puVar1 = (undefined4 *)((&DAT_0043cb20)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
      bVar2 = *(byte *)(puVar1 + 1);
      if ((bVar2 & 0x10) == 0) {
        *(byte *)puVar9 = bVar2;
        *puVar6 = *puVar1;
      }
      else {
        *(byte *)puVar9 = 0;
        *puVar6 = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar6 = puVar6 + 1;
    } while ((int)uVar5 < (int)uVar11);
  }
  if (local_5 != '\0') {
    puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
    iVar10 = 0;
    puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
    while( true ) {
      if ((int)uVar11 < 3) {
        uVar5 = uVar11;
      }
      else {
        uVar5 = 3;
      }
      if ((int)uVar5 <= iVar10) break;
      *(undefined1 *)puVar9 = 0;
      *puVar6 = 0xffffffff;
      iVar10 = iVar10 + 1;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar6 = puVar6 + 1;
    }
    local_c = 8;
  }
  DAT_0043b5d0 = 0;
  DAT_0043b5d4 = 0;
  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,
                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);
  DVar8 = GetLastError();
  FUN_00410427(local_64.lpReserved2);
  if (BVar7 == 0) {
    FUN_00415a44(DVar8);
    return (char *)0xffffffff;
  }
  if (param_1 == 2) {
                    /* WARNING: Subroutine does not return */
    __exit(0);
  }
  if (param_1 == 0) {
    WaitForSingleObject(local_20.hProcess,0xffffffff);
    GetExitCodeProcess(local_20.hProcess,(LPDWORD)&param_3);
    CloseHandle(local_20.hProcess);
  }
  else if (param_1 == 4) {
    CloseHandle(local_20.hProcess);
    param_3 = (char *)0x0;
  }
  else {
    param_3 = local_20.hProcess;
  }
  CloseHandle(local_20.hThread);
  return param_3;
}


/* FUN_00416925 @ 00416925 */

undefined4 __cdecl
FUN_00416925(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  size_t sVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  sVar8 = 2;
  sVar3 = sVar8;
  for (puVar7 = param_1; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {
    sVar1 = _strlen((char *)*puVar7);
    sVar3 = sVar3 + 1 + sVar1;
  }
  pvVar2 = _malloc(sVar3);
  *param_3 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    *param_4 = 0;
LAB_00416a46:
    DAT_0043b5d0 = 0xc;
    DAT_0043b5d4 = 8;
LAB_00416a5a:
    uVar5 = 0xffffffff;
  }
  else {
    puVar7 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      *param_4 = 0;
      puVar7 = param_4;
      puVar10 = param_4;
    }
    else {
      for (; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {
        sVar3 = _strlen((char *)*puVar7);
        sVar8 = sVar8 + 1 + sVar3;
      }
      if (DAT_0043b640 == (char *)0x0) {
        DAT_0043b640 = FUN_004155b6();
        if (DAT_0043b640 != (LPSTR)0x0) goto LAB_004169c3;
        goto LAB_00416a5a;
      }
LAB_004169c3:
      puVar7 = (undefined4 *)0x0;
      if (*DAT_0043b640 != '\0') {
        cVar6 = *DAT_0043b640;
        pcVar4 = DAT_0043b640;
        do {
          if (cVar6 == '=') break;
          sVar3 = _strlen(pcVar4);
          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);
          cVar6 = DAT_0043b640[(int)puVar7];
          pcVar4 = DAT_0043b640 + (int)puVar7;
        } while (cVar6 != '\0');
      }
      pcVar4 = DAT_0043b640 + (int)puVar7;
      puVar10 = puVar7;
      while ((((*pcVar4 == '=' && (pcVar4[1] != '\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))
            ) {
        sVar3 = _strlen(pcVar4 + 4);
        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);
        pcVar4 = DAT_0043b640 + (int)puVar10;
      }
      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));
      *param_4 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        FUN_00410427((LPVOID)*param_3);
        *param_3 = 0;
        goto LAB_00416a46;
      }
    }
    puVar9 = (uint *)*param_3;
    param_3 = param_1;
    if ((uint *)*param_1 != (uint *)0x0) {
      FUN_00410ba0(puVar9,(uint *)*param_1);
      param_3 = param_1 + 1;
      sVar3 = _strlen((char *)*param_1);
      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      goto LAB_00416a81;
    }
    while( true ) {
      puVar9 = (uint *)((int)puVar9 + 1);
LAB_00416a81:
      if ((uint *)*param_3 == (uint *)0x0) break;
      FUN_00410ba0(puVar9,(uint *)*param_3);
      sVar3 = _strlen((char *)*param_3);
      puVar9 = (uint *)((int)puVar9 + sVar3);
      *(undefined1 *)puVar9 = 0x20;
      param_3 = param_3 + 1;
    }
    *(undefined1 *)((int)puVar9 + -1) = 0;
    *(undefined1 *)puVar9 = 0;
    puVar9 = (uint *)*param_4;
    if (param_2 != (undefined4 *)0x0) {
      FUN_00411900(puVar9,(undefined4 *)(DAT_0043b640 + (int)puVar7),(int)puVar10 - (int)puVar7);
      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));
      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {
        FUN_00410ba0(puVar9,(uint *)*param_2);
        sVar3 = _strlen((char *)*param_2);
        puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      }
    }
    if (puVar9 != (uint *)0x0) {
      if (puVar9 == (uint *)*param_4) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      *(undefined1 *)puVar9 = 0;
    }
    FUN_00410427(DAT_0043b640);
    DAT_0043b640 = (char *)0x0;
    uVar5 = 0;
  }
  return uVar5;
}


/* FUN_00416b29 @ 00416b29 */

uint __thiscall FUN_00416b29(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00416b74(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00416c06(uVar1);
  return uVar1;
}


/* FUN_00416b5e @ 00416b5e */

void __thiscall FUN_00416b5e(void *this,uint param_1,uint param_2)

{
  FUN_00416b29(this,param_1,param_2 & 0xfff7ffff);
  return;
}


/* FUN_00416b74 @ 00416b74 */

uint __cdecl FUN_00416b74(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 != 0) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar2 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar2 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}


/* FUN_00416c06 @ 00416c06 */

uint __cdecl FUN_00416c06(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}


/* FUN_00416c8f @ 00416c8f */

undefined4 __cdecl FUN_00416c8f(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    piVar1 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}


/* FUN_00416cd8 @ 00416cd8 */

void __cdecl FUN_00416cd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_004183e7(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_004183e7(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}


/* FUN_00416d2e @ 00416d2e */

undefined4 __cdecl FUN_00416d2e(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  bVar3 = 0x1f - (char)(param_2 % 0x20);
  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&
     (iVar2 = FUN_00416c8f(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_00416cd8(param_1,param_2 + -1);
  }
  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_8;
}


/* FUN_00416dba @ 00416dba */

void __cdecl FUN_00416dba(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


/* FUN_00416dd5 @ 00416dd5 */

void __cdecl FUN_00416dd5(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* FUN_00416de1 @ 00416de1 */

undefined4 __cdecl FUN_00416de1(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


/* FUN_00416dfc @ 00416dfc */

void __cdecl FUN_00416dfc(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  local_8 = 3;
  iVar2 = (int)param_2 / 0x20;
  iVar5 = (int)param_2 % 0x20;
  param_2 = 0;
  bVar3 = (byte)iVar5;
  puVar6 = param_1;
  do {
    uVar1 = *puVar6;
    *puVar6 = uVar1 >> (bVar3 & 0x1f) | param_2;
    puVar6 = puVar6 + 1;
    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar5 = 2;
  iVar4 = 8;
  do {
    if (iVar5 < iVar2) {
      *(undefined4 *)(iVar4 + (int)param_1) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);
    }
    iVar5 = iVar5 + -1;
    iVar4 = iVar4 + -4;
  } while (-1 < iVar4);
  return;
}


/* FUN_00416e89 @ 00416e89 */

undefined4 __cdecl FUN_00416e89(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  iVar4 = uVar3 - 0x3fff;
  local_8 = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar2 = FUN_00416de1((int *)&local_10);
    if (iVar2 != 0) {
LAB_00416fb5:
      uVar5 = 0;
      goto LAB_00416fb7;
    }
    FUN_00416dd5(&local_10);
  }
  else {
    FUN_00416dba((int)local_1c,&local_10);
    iVar2 = FUN_00416d2e((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_00416dd5(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_00416dd5(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_00416dfc(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_00416fb7;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_00416dfc(&local_10,param_3[3]);
        goto LAB_00416fb5;
      }
      FUN_00416dba((int)&local_10,local_1c);
      FUN_00416dfc(&local_10,iVar2 - iVar4);
      FUN_00416d2e((int)&local_10,param_3[2]);
      FUN_00416dfc(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_00416fb7:
  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar5;
}


/* FUN_00416ff5 @ 00416ff5 */

void __cdecl FUN_00416ff5(ushort *param_1,uint *param_2)

{
  FUN_00416e89(param_1,param_2,(int *)&DAT_0041df28);
  return;
}


/* FUN_0041700b @ 0041700b */

void __cdecl FUN_0041700b(ushort *param_1,uint *param_2)

{
  FUN_00416e89(param_1,param_2,(int *)&DAT_0041df40);
  return;
}


/* FUN_00417021 @ 00417021 */

void __thiscall FUN_00417021(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00418588(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_00416ff5(local_10,param_1);
  return;
}


/* FUN_0041704e @ 0041704e */

void __thiscall FUN_0041704e(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00418588(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0041700b(local_10,param_1);
  return;
}


/* FUN_0041707b @ 0041707b */

void __cdecl FUN_0041707b(char *param_1,int param_2,int param_3)

{
  char *_Str;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar1 = param_1;
  pcVar4 = *(char **)(param_3 + 0xc);
  _Str = param_1 + 1;
  *param_1 = '0';
  pcVar2 = _Str;
  if (0 < param_2) {
    param_1 = (char *)param_2;
    param_2 = 0;
    do {
      cVar5 = *pcVar4;
      if (cVar5 == '\0') {
        cVar5 = '0';
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar2 = cVar5;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != (char *)0x0);
  }
  *pcVar2 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {
      *pcVar2 = '0';
    }
    *pcVar2 = *pcVar2 + '\x01';
  }
  if (*pcVar1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    sVar3 = _strlen(_Str);
    FUN_00415cf0((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}


/* FUN_004170f2 @ 004170f2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_004170f2(uint param_1)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00417156(&local_10,&param_1);
  _DAT_0043b7d8 = FUN_00418a59(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043b7b0);
  _DAT_0043b7d0 = (int)DAT_0043b7b2;
  _DAT_0043b7d4 = (int)DAT_0043b7b0;
  _DAT_0043b7dc = &DAT_0043b7b4;
  return &DAT_0043b7d0;
}


/* FUN_00417156 @ 00417156 */

void __cdecl FUN_00417156(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  uVar2 = *param_2;
  local_8 = 0x80000000;
  if (uVar3 == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar4 = 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    iVar4 = 0x7fff;
  }
  else {
    iVar4 = uVar3 + 0x3c00;
  }
  local_8 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  param_1[1] = local_8;
  *param_1 = uVar2 << 0xb;
  while ((local_8 & 0x80000000) == 0) {
    local_8 = *param_1 >> 0x1f | local_8 * 2;
    *param_1 = *param_1 * 2;
    param_1[1] = local_8;
    iVar4 = iVar4 + 0xffff;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | (ushort)iVar4;
  return;
}


/* FUN_0041720c @ 0041720c */

void FUN_0041720c(void)

{
  __amsg_exit(2);
  return;
}


/* FUN_00417215 @ 00417215 */

void FUN_00417215(void)

{
  if (DAT_0043b898 == 0) {
    FUN_0041722a();
    DAT_0043b898 = DAT_0043b898 + 1;
  }
  return;
}


/* FUN_0041722a @ 0041722a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041722a(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0043b7e0 = 0;
  DAT_0041e000 = 0xffffffff;
  DAT_0041dff0 = 0xffffffff;
  _Str1 = (uint *)FUN_004110f9("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043b7e8);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0041df58 = (void *)(DAT_0043b7e8 * 0x3c);
    DAT_0043b7e0 = 1;
    if (DAT_0043b82e != 0) {
      DAT_0041df58 = (void *)((int)DAT_0041df58 + DAT_0043b83c * 0x3c);
    }
    if ((DAT_0043b882 == 0) || (DAT_0043b890 == 0)) {
      DAT_0041df5c = 0;
      _DAT_0041df60 = 0;
    }
    else {
      DAT_0041df5c = 1;
      _DAT_0041df60 = (DAT_0043b890 - DAT_0043b83c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0043b67c,0x220,(LPCWSTR)&DAT_0043b7ec,-1,PTR_DAT_0041dfe4,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0041dfe4 = 0;
    }
    else {
      PTR_DAT_0041dfe4[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0043b67c,0x220,(LPCWSTR)&DAT_0043b840,-1,PTR_DAT_0041dfe8,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0041dfe8[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0043b894 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043b894), iVar4 == 0)) {
      return;
    }
    FUN_00410427(DAT_0043b894);
    sVar5 = _strlen((char *)_Str1);
    DAT_0043b894 = _malloc(sVar5 + 1);
    if (DAT_0043b894 == (uint *)0x0) {
      return;
    }
    FUN_00410ba0(DAT_0043b894,_Str1);
    _strncpy(PTR_DAT_0041dfe4,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0041dfe4[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0041067e(this,(byte *)_Source);
    DAT_0041df58 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0041067e(DAT_0041df58,(byte *)_Source);
      DAT_0041df58 = (void *)((int)DAT_0041df58 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0041067e(DAT_0041df58,(byte *)_Source);
        DAT_0041df58 = (void *)((int)DAT_0041df58 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0041df58 = (void *)-(int)DAT_0041df58;
    }
    DAT_0041df5c = (int)(char)*_Source;
    if (DAT_0041df5c != 0) {
      _strncpy(PTR_DAT_0041dfe8,(char *)_Source,3);
      PTR_DAT_0041dfe8[3] = 0;
      return;
    }
  }
  *PTR_DAT_0041dfe8 = 0;
  return;
}


/* FUN_00417488 @ 00417488 */

bool __cdecl FUN_00417488(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (DAT_0041df5c != 0) {
    uVar6 = param_1[5];
    if ((uVar6 != DAT_0041dff0) || (uVar6 != DAT_0041e000)) {
      if (DAT_0043b7e0 == 0) {
        FUN_00417634(1,1,uVar6,4,1,0,0,2,0,0,0);
        FUN_00417634(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0043b880 != 0) {
          uVar7 = (uint)DAT_0043b886;
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          uVar4 = (uint)DAT_0043b884;
          uVar7 = 0;
          uVar5 = (uint)DAT_0043b886;
        }
        FUN_00417634(1,(uint)(DAT_0043b880 == 0),uVar6,(uint)DAT_0043b882,uVar5,uVar4,uVar7,
                     (uint)DAT_0043b888,(uint)DAT_0043b88a,(uint)DAT_0043b88c,(uint)DAT_0043b88e);
        if (DAT_0043b82c != 0) {
          uVar7 = (uint)DAT_0043b832;
          uVar4 = 0;
          uVar5 = 0;
          uVar6 = param_1[5];
        }
        else {
          uVar4 = (uint)DAT_0043b830;
          uVar7 = 0;
          uVar5 = (uint)DAT_0043b832;
          uVar6 = param_1[5];
        }
        FUN_00417634(0,(uint)(DAT_0043b82c == 0),uVar6,(uint)DAT_0043b82e,uVar5,uVar4,uVar7,
                     (uint)DAT_0043b834,(uint)DAT_0043b836,(uint)DAT_0043b838,(uint)DAT_0043b83a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0041dff4 < DAT_0041e004) {
      if ((DAT_0041dff4 <= iVar1) && (iVar1 <= DAT_0041e004)) {
        if ((DAT_0041dff4 < iVar1) && (iVar1 < DAT_0041e004)) {
          return true;
        }
LAB_00417600:
        iVar3 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0041dff4) {
          bVar2 = DAT_0041dff8 <= iVar3;
        }
        else {
          bVar2 = iVar3 < DAT_0041e008;
        }
        return bVar2;
      }
    }
    else {
      if (iVar1 < DAT_0041e004) {
        return true;
      }
      if (DAT_0041dff4 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0041e004) || (DAT_0041dff4 <= iVar1)) goto LAB_00417600;
    }
  }
  return false;
}


/* FUN_00417634 @ 00417634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00417634(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0041e008)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0041e03c + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_0041e00c + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0041e040 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0041e008)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0041e03c + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0041dff0 = param_3;
    DAT_0041dff4 = iVar1;
    DAT_0041dff8 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    return;
  }
  DAT_0041e008 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0041df60 + param_10) * 1000 + param_11;
  if (DAT_0041e008 < 0) {
    DAT_0041e008 = DAT_0041e008 + 86400000;
    DAT_0041e004 = iVar1 + -1;
  }
  else {
    if (DAT_0041e008 < 86400000) {
      DAT_0041e000 = param_3;
      DAT_0041e004 = iVar1;
      return;
    }
    DAT_0041e008 = DAT_0041e008 + -86400000;
    DAT_0041e004 = iVar1 + 1;
  }
  DAT_0041e000 = param_3;
  return;
}


/* FUN_00417774 @ 00417774 */

uint __cdecl FUN_00417774(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_0043b66c == 0) {
        if (param_1 != (LPWSTR)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_0041da38[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_0043b67c,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_0041dc44) {
          if ((int)param_3 < (int)DAT_0041dc44) {
            DAT_0043b5d0 = 0x2a;
            return 0xffffffff;
          }
          iVar2 = MultiByteToWideChar(DAT_0043b67c,9,(LPCSTR)param_2,DAT_0041dc44,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0));
          if (iVar2 != 0) {
            return DAT_0041dc44;
          }
        }
        if ((DAT_0041dc44 <= param_3) && (param_2[1] != 0)) {
          return DAT_0041dc44;
        }
      }
      DAT_0043b5d0 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
  }
  return 0;
}


/* FUN_0041783c @ 0041783c */

uint __thiscall FUN_0041783c(void *this,int param_1)

{
  uint uVar1;
  
  if (DAT_0041dc44 < 2) {
    return (byte)PTR_DAT_0041da38[param_1 * 2] & 8;
  }
  uVar1 = FUN_00413847(this,param_1,8);
  return uVar1;
}


/* __allshl @ 00417870 */

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}


/* FUN_0041788f @ 0041788f */

uint __cdecl FUN_0041788f(uint param_1,int *param_2)

{
  uint uVar1;
  
  if ((param_1 == 0xffffffff) ||
     ((uVar1 = param_2[3], (uVar1 & 1) == 0 && (((uVar1 & 0x80) == 0 || ((uVar1 & 2) != 0)))))) {
    return 0xffffffff;
  }
  if (param_2[2] == 0) {
    FUN_00415090(param_2);
  }
  if (*param_2 == param_2[2]) {
    if (param_2[1] != 0) {
      return 0xffffffff;
    }
    *param_2 = *param_2 + 1;
  }
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    *param_2 = *param_2 + -1;
    *(char *)*param_2 = (char)param_1;
  }
  else {
    *param_2 = *param_2 + -1;
    if (*(char *)*param_2 != (char)param_1) {
      *param_2 = (int)((char *)*param_2 + 1);
      return 0xffffffff;
    }
  }
  param_2[1] = param_2[1] + 1;
  param_2[3] = param_2[3] & 0xffffffefU | 1;
  return param_1 & 0xff;
}


/* FUN_004178fd @ 004178fd */

int __cdecl
FUN_004178fd(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  undefined1 unaff_DI;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uStack00000000;
  BYTE aBStack_42 [2];
  _cpinfo local_40;
  undefined1 *local_2c;
  PCNZWCH local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041a710;
  puStack_10 = &LAB_004157e0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (&local_40)[-1].DefaultChar;
  iVar2 = 1;
  pBVar4 = (&local_40)[-1].DefaultChar;
  if (DAT_0043b89c == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 != 0) {
      DAT_0043b89c = 1;
      pBVar4 = local_1c;
      goto LAB_00417970;
    }
    iVar1 = CompareStringA(0,0,"",1,"",1);
    if (iVar1 != 0) {
      DAT_0043b89c = 2;
      pBVar4 = local_1c;
      goto LAB_00417970;
    }
  }
  else {
LAB_00417970:
    local_1c = pBVar4;
    if (0 < param_4) {
      param_4 = FUN_00413b18((char *)param_3,param_4);
    }
    if (0 < param_6) {
      param_6 = FUN_00413b18((char *)param_5,param_6);
    }
    if (DAT_0043b89c == 2) {
      iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
      goto LAB_00417b68;
    }
    if (DAT_0043b89c == 1) {
      if (param_7 == 0) {
        param_7 = DAT_0043b67c;
      }
      if ((param_4 == 0) || (param_6 == 0)) {
        if (param_4 == param_6) {
LAB_004179e8:
          iVar2 = 2;
          goto LAB_00417b68;
        }
        if (1 < param_6) goto LAB_00417b68;
        if (param_4 < 2) {
          BVar3 = GetCPInfo(param_7,&local_40);
          if (BVar3 == 0) goto LAB_00417b66;
          if (param_4 < 1) {
            if (0 < param_6) {
              if (1 < local_40.MaxCharSize) {
                pBVar4 = local_40.LeadByte;
                while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
                  if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) goto LAB_004179e8;
                  pBVar4 = pBVar4 + 2;
                  local_40.LeadByte[0] = *pBVar4;
                }
              }
              goto LAB_00417b68;
            }
            goto LAB_00417a7b;
          }
          if (1 < local_40.MaxCharSize) {
            pBVar4 = local_40.LeadByte;
            while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
              if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) goto LAB_004179e8;
              pBVar4 = pBVar4 + 2;
              local_40.LeadByte[0] = *pBVar4;
            }
          }
        }
        iVar2 = 3;
        goto LAB_00417b68;
      }
LAB_00417a7b:
      local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
      if (local_20 != 0) {
        local_8 = 0;
        FUN_004165d0(unaff_DI);
        local_8 = 0xffffffff;
        if (&uStack00000000 != (undefined1 *)0x50) {
          local_28 = (PCNZWCH)(&local_40)[-1].DefaultChar;
          local_1c = (&local_40)[-1].DefaultChar;
          iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,
                                      (LPWSTR)(&local_40)[-1].DefaultChar,local_20);
          if (iVar2 != 0) {
            iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);
            if (iVar2 != 0) {
              local_8 = 1;
              local_24 = iVar2;
              FUN_004165d0(unaff_DI);
              local_8 = 0xffffffff;
              if (&uStack00000000 != (undefined1 *)0x50) {
                local_2c = (&local_40)[-1].DefaultChar;
                local_1c = (&local_40)[-1].DefaultChar;
                iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,
                                            (LPWSTR)(&local_40)[-1].DefaultChar,iVar2);
                if (iVar1 != 0) {
                  iVar2 = CompareStringW(param_1,param_2,local_28,local_20,
                                         (PCNZWCH)(&local_40)[-1].DefaultChar,iVar2);
                  goto LAB_00417b68;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00417b66:
  iVar2 = 0;
LAB_00417b68:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


/* FUN_00417b7a @ 00417b7a */

undefined4 __cdecl FUN_00417b7a(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_00417d13(param_1);
  if (CodePage == DAT_0043b8b4) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0041e088;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0043b9e0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x41e098);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0041e080)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        DAT_0043b8cc = 1;
        DAT_0043b8b4 = CodePage;
        DAT_0043bae4 = FUN_00417d5d(CodePage);
        DAT_0043b8c0 = *(undefined4 *)(iVar11 + 0x41e08c);
        DAT_0043b8c4 = *(undefined4 *)(iVar11 + 0x41e090);
        DAT_0043b8c8 = *(undefined4 *)(iVar11 + 0x41e094);
        goto LAB_00417d02;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x41e178);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0043b9e0;
      DAT_0043b8b4 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0043bae4 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0043b8cc = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0043bae4 = FUN_00417d5d(CodePage);
        DAT_0043b8cc = 1;
      }
      DAT_0043b8c0 = 0;
      DAT_0043b8c4 = 0;
      DAT_0043b8c8 = 0;
      goto LAB_00417d02;
    }
    if (DAT_0043b8a0 == 0) {
      return 0xffffffff;
    }
  }
  FUN_00417d90();
LAB_00417d02:
  FUN_00417db9();
  return 0;
}


/* FUN_00417d13 @ 00417d13 */

int __cdecl FUN_00417d13(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0043b8a0 = 1;
                    /* WARNING: Could not recover jumptable at 0x00417d2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0043b8a0 = 1;
                    /* WARNING: Could not recover jumptable at 0x00417d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0043b67c;
  }
  DAT_0043b8a0 = (uint)bVar2;
  return param_1;
}


/* FUN_00417d5d @ 00417d5d */

undefined4 __cdecl FUN_00417d5d(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 == 0x3b6) {
    return 0x404;
  }
  return 0;
}


/* FUN_00417d90 @ 00417d90 */

void FUN_00417d90(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043b9e0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043b8b4 = 0;
  DAT_0043b8cc = 0;
  DAT_0043bae4 = 0;
  DAT_0043b8c0 = 0;
  DAT_0043b8c4 = 0;
  DAT_0043b8c8 = 0;
  return;
}


/* FUN_00417db9 @ 00417db9 */

void FUN_00417db9(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_0043b8b4,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_00416486(1,local_118,0x100,local_518,DAT_0043b8b4,DAT_0043bae4,0);
    FUN_004138f4(DAT_0043bae4,0x100,local_118,0x100,local_218,0x100,DAT_0043b8b4,0);
    FUN_004138f4(DAT_0043bae4,0x200,local_118,0x100,local_318,0x100,DAT_0043b8b4,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_00417ec5;
        }
        (&DAT_0043b8e0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_00417ec5:
        (&DAT_0043b8e0)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_00417f0f;
        }
        (&DAT_0043b8e0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_00417f0f:
        (&DAT_0043b8e0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


/* FUN_00417f3e @ 00417f3e */

void FUN_00417f3e(void)

{
  if (DAT_0043cc48 == 0) {
    FUN_00417b7a(-3);
    DAT_0043cc48 = 1;
  }
  return;
}


/* FUN_00417f5a @ 00417f5a */

undefined4 __cdecl FUN_00417f5a(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_004166d3(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0043b5f8 == DAT_0043b5fc) {
    DAT_0043b5f8 = FUN_00418139(DAT_0043b5f8);
  }
  if (DAT_0043b5f8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0043b600 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0043b5f8 = _malloc(4);
      if (DAT_0043b5f8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0043b5f8 = 0;
      if (DAT_0043b600 == (undefined4 *)0x0) {
        DAT_0043b600 = _malloc(4);
        if (DAT_0043b600 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0043b600 = 0;
      }
    }
    else {
      iVar2 = FUN_00415022();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0043b5f8;
  iVar2 = FUN_004180e1((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_004113d0(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_0041808e;
    }
    piVar6 = piVar3 + iVar2;
    FUN_00410427((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_004113d0(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_0041808e;
  }
  DAT_0043b5f8 = piVar3;
LAB_0041808e:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_00410ba0(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_00410427(lpName);
    }
  }
  return 0;
}


/* FUN_004180e1 @ 004180e1 */

int __cdecl FUN_004180e1(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0043b5f8;
  piVar2 = DAT_0043b5f8;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0043b5f8 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0043b5f8 >> 2;
}


/* FUN_00418139 @ 00418139 */

undefined4 * __cdecl FUN_00418139(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = *param_1;
  piVar2 = param_1;
  while (iVar1 != 0) {
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 1;
    iVar1 = *piVar2;
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  puVar4 = (uint *)*param_1;
  puVar6 = puVar3;
  while (puVar4 != (uint *)0x0) {
    param_1 = param_1 + 1;
    puVar4 = FUN_00418cec(puVar4);
    *puVar6 = puVar4;
    puVar6 = puVar6 + 1;
    puVar4 = (uint *)*param_1;
  }
  *puVar6 = 0;
  return puVar3;
}


/* FUN_004181a0 @ 004181a0 */

void __cdecl FUN_004181a0(byte param_1)

{
  FUN_004181b1(param_1,0,4);
  return;
}


/* FUN_004181b1 @ 004181b1 */

undefined4 __cdecl FUN_004181b1(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0043b9e0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0041da42 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* FUN_004181e2 @ 004181e2 */

int __cdecl FUN_004181e2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0043b8a4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0043b8a4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0043b8a4 != (FARPROC)0x0) {
        DAT_0043b8a8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0043b8ac = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00418231;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00418231:
    if (DAT_0043b8a8 != (FARPROC)0x0) {
      iVar1 = (*DAT_0043b8a8)();
      if ((iVar1 != 0) && (DAT_0043b8ac != (FARPROC)0x0)) {
        iVar1 = (*DAT_0043b8ac)(iVar1);
      }
    }
    iVar1 = (*DAT_0043b8a4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


/* FUN_0041826b @ 0041826b */

int __cdecl FUN_0041826b(uint param_1,int param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  HANDLE hFile;
  BOOL BVar6;
  undefined1 unaff_BP;
  int iVar7;
  char local_1004 [4060];
  undefined4 uStackY_28;
  
  FUN_004165d0(unaff_BP);
  iVar7 = 0;
  if ((param_1 < DAT_0043cc20) &&
     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00411c35(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00411c35(param_1,0,2), DVar2 != 0xffffffff)) {
      DVar2 = param_2 - DVar2;
      if ((int)DVar2 < 1) {
        if ((int)DVar2 < 0) {
          FUN_00411c35(param_1,param_2,0);
          hFile = (HANDLE)FUN_00415c31(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            DAT_0043b5d0 = 0xd;
            DAT_0043b5d4 = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x4182fb;
        iVar3 = FUN_00418d17(param_1,0x8000);
        do {
          DVar4 = 0x1000;
          if ((int)DVar2 < 0x1000) {
            DVar4 = DVar2;
          }
          iVar5 = FUN_00411de4(param_1,local_1004,DVar4);
          if (iVar5 == -1) {
            if (DAT_0043b5d4 == 5) {
              DAT_0043b5d0 = 0xd;
            }
            iVar7 = -1;
            break;
          }
          DVar2 = DVar2 - iVar5;
        } while (0 < (int)DVar2);
        FUN_00418d17(param_1,iVar3);
      }
      FUN_00411c35(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    DAT_0043b5d0 = 9;
  }
  return -1;
}


/* _strrchr @ 004183c0 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar3;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


/* FUN_004183e7 @ 004183e7 */

undefined4 __cdecl FUN_004183e7(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


/* ___add_12 @ 00418408 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004183e7(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004183e7(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_004183e7(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_004183e7(param_1[2],param_2[2],param_1 + 2);
  return;
}


/* FUN_00418466 @ 00418466 */

void __cdecl FUN_00418466(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}


/* FUN_00418494 @ 00418494 */

void __cdecl FUN_00418494(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


/* FUN_004184c1 @ 004184c1 */

void __cdecl FUN_004184c1(char *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar1 = param_3;
  local_8 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      FUN_00418466(puVar1);
      FUN_00418466(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_00418466(puVar1);
      local_10 = 0;
      local_c = 0;
      local_14 = (uint)*param_1;
      ___add_12(puVar1,&local_14);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  while (puVar1[2] == 0) {
    puVar1[2] = puVar1[1] >> 0x10;
    local_8 = local_8 + 0xfff0;
    puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
    *puVar1 = *puVar1 << 0x10;
  }
  while ((puVar1[2] & 0x8000) == 0) {
    FUN_00418466(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}


/* FUN_00418588 @ 00418588 */

undefined4 __thiscall
FUN_00418588(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  char local_60 [23];
  char local_49;
  undefined4 local_44;
  undefined2 uStack_40;
  byte *local_3e;
  ushort local_3a;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  char *local_10;
  int local_c;
  uint local_8;
  
  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = (byte *)0x0;
  local_c = 0;
  local_18 = 0;
  pbVar5 = param_3;
  while( true ) {
    bVar4 = *pbVar5;
    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar4);
    if ((((bVar4 != 0x20) && (bVar4 != 9)) && (bVar4 != 10)) && (bVar4 != 0xd)) break;
    pbVar5 = pbVar5 + 1;
  }
  iVar7 = 0;
LAB_004185df:
  iVar3 = 1;
  bVar4 = *pbVar5;
  pbVar6 = pbVar5 + 1;
  switch(iVar7) {
  case 0:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) {
LAB_004185fc:
      iVar7 = 3;
      goto LAB_00418820;
    }
    if (bVar4 == DAT_0041dc48) goto LAB_0041860b;
    if (bVar4 == 0x2b) {
      local_2c = 0;
      iVar7 = 2;
      pbVar5 = pbVar6;
    }
    else if (bVar4 == 0x2d) {
      local_2c = 0x8000;
      iVar7 = 2;
      pbVar5 = pbVar6;
    }
    else {
      if (bVar4 != 0x30) goto LAB_004188fb;
LAB_004186bb:
      iVar7 = iVar3;
      pbVar5 = pbVar6;
    }
    goto LAB_004185df;
  case 1:
    if (('0' < (char)bVar4) && (local_14 = iVar3, (char)bVar4 < ':')) goto LAB_004185fc;
    local_14 = iVar3;
    if (bVar4 == DAT_0041dc48) goto LAB_00418716;
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) goto LAB_00418690;
    if (bVar4 == 0x30) goto LAB_004186bb;
    goto LAB_00418669;
  case 2:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_004185fc;
    if (bVar4 != DAT_0041dc48) {
      if (bVar4 == 0x30) goto LAB_004186bb;
      goto LAB_00418870;
    }
LAB_0041860b:
    iVar7 = 5;
    break;
  case 3:
    local_14 = iVar3;
    while( true ) {
      if (DAT_0041dc44 < 2) {
        uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_0041da38;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_00413847(this,(uint)bVar4,4);
        this = pbVar5;
      }
      if (uVar1 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        pcVar2 = local_10 + 1;
        *local_10 = bVar4 - 0x30;
        local_10 = pcVar2;
      }
      else {
        local_c = local_c + 1;
      }
      bVar4 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    if (bVar4 != DAT_0041dc48) goto LAB_0041877d;
LAB_00418716:
    iVar7 = 4;
    pbVar5 = pbVar6;
    goto LAB_004185df;
  case 4:
    local_28 = iVar3;
    local_14 = iVar3;
    if (local_8 == 0) {
      while (bVar4 == 0x30) {
        local_c = local_c + -1;
        bVar4 = *pbVar6;
        pbVar6 = pbVar6 + 1;
      }
    }
    while( true ) {
      if (DAT_0041dc44 < 2) {
        uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_0041da38;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_00413847(this,(uint)bVar4,4);
        this = pbVar5;
      }
      if (uVar1 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        local_c = local_c + -1;
        pcVar2 = local_10 + 1;
        *local_10 = bVar4 - 0x30;
        local_10 = pcVar2;
      }
      bVar4 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    }
LAB_0041877d:
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) {
LAB_00418690:
      pbVar6 = pbVar6 + -1;
      iVar7 = 0xb;
    }
    else {
LAB_00418669:
      if (((char)bVar4 < 'D') ||
         (('E' < (char)bVar4 && (((char)bVar4 < 'd' || ('e' < (char)bVar4)))))) goto LAB_004188fb;
      iVar7 = 6;
    }
    break;
  case 5:
    if (DAT_0041dc44 < 2) {
      uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_0041da38;
      local_28 = iVar3;
    }
    else {
      pbVar5 = (byte *)0x4;
      local_28 = iVar3;
      uVar1 = FUN_00413847(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 != 0) {
      iVar7 = 4;
      goto LAB_00418821;
    }
LAB_00418870:
    pbVar6 = param_3;
    goto LAB_00418900;
  case 6:
    this = pbVar5 + -1;
    param_3 = this;
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041881e;
    if (bVar4 == 0x2b) goto LAB_00418856;
    if (bVar4 == 0x2d) goto LAB_0041884a;
    if (bVar4 != 0x30) goto LAB_004188fe;
LAB_004187ef:
    iVar7 = 8;
    break;
  case 7:
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) {
      if (bVar4 == 0x30) goto LAB_004187ef;
      goto LAB_00418870;
    }
    goto LAB_0041881e;
  case 8:
    while (bVar4 == 0x30) {
      bVar4 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    local_24 = iVar3;
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) goto LAB_004188fb;
LAB_0041881e:
    iVar7 = 9;
LAB_00418820:
LAB_00418821:
    pbVar5 = pbVar6 + -1;
    goto LAB_004185df;
  case 9:
    local_24 = 1;
    pbVar5 = (byte *)0x0;
    goto LAB_00418881;
  default:
    goto switchD_004185eb_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      param_3 = pbVar5;
      if (bVar4 == 0x2b) {
LAB_00418856:
        iVar7 = 7;
        this = param_3;
        break;
      }
      if (bVar4 != 0x2d) {
LAB_004188fe:
        pbVar6 = param_3;
        goto LAB_00418900;
      }
LAB_0041884a:
      local_1c = -1;
      iVar7 = 7;
      this = param_3;
      pbVar5 = pbVar6;
      goto LAB_004185df;
    }
    iVar7 = 10;
    pbVar6 = pbVar5;
switchD_004185eb_caseD_a:
    pbVar5 = pbVar6;
    if (iVar7 == 10) goto LAB_00418900;
    goto LAB_004185df;
  }
  pbVar5 = pbVar6;
  goto LAB_004185df;
LAB_00418881:
  if (DAT_0041dc44 < 2) {
    uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;
    this = PTR_DAT_0041da38;
  }
  else {
    pbVar8 = (byte *)0x4;
    uVar1 = FUN_00413847(this,(uint)bVar4,4);
    this = pbVar8;
  }
  if (uVar1 == 0) goto LAB_004188c8;
  this = (void *)(int)(char)bVar4;
  pbVar5 = (byte *)((int)this + (int)pbVar5 * 10 + -0x30);
  if (0x1450 < (int)pbVar5) goto LAB_004188c3;
  bVar4 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  goto LAB_00418881;
LAB_004188c3:
  pbVar5 = (byte *)0x1451;
LAB_004188c8:
  local_20 = pbVar5;
  while( true ) {
    if (DAT_0041dc44 < 2) {
      uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_0041da38;
    }
    else {
      pbVar5 = (byte *)0x4;
      uVar1 = FUN_00413847(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 == 0) break;
    bVar4 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  }
LAB_004188fb:
  pbVar6 = pbVar6 + -1;
LAB_00418900:
  *param_2 = (int)pbVar6;
  if (local_14 == 0) {
    local_44._0_2_ = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_00418a0e;
  }
  if (local_8 < 0x19) {
    pcVar2 = local_10;
  }
  else {
    if ('\x04' < local_49) {
      local_49 = local_49 + '\x01';
    }
    local_8 = 0x18;
    local_c = local_c + 1;
    pcVar2 = local_10 + -1;
  }
  if (local_8 == 0) {
    local_44._0_2_ = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
  }
  else {
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '\0') {
      local_8 = local_8 - 1;
      local_c = local_c + 1;
    }
    FUN_004184c1(local_60,local_8,&local_44);
    pbVar5 = local_20;
    if (local_1c < 0) {
      pbVar5 = (byte *)-(int)local_20;
    }
    pbVar5 = pbVar5 + local_c;
    if (local_24 == 0) {
      pbVar5 = pbVar5 + param_5;
    }
    if (local_28 == 0) {
      pbVar5 = pbVar5 + -param_6;
    }
    if ((int)pbVar5 < 0x1451) {
      if (-0x1451 < (int)pbVar5) {
        FUN_00418fad(&local_44,(uint)pbVar5,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,local_44._2_2_);
        goto LAB_00418993;
      }
      local_34 = 1;
    }
    else {
      local_30 = 1;
    }
    local_3a = (ushort)param_3;
    local_3e = param_3;
    local_44._0_2_ = local_3a;
  }
LAB_00418993:
  if (local_30 == 0) {
    if (local_34 != 0) {
      local_44._0_2_ = 0;
      local_3a = 0;
      local_3e = (byte *)0x0;
      param_3 = (byte *)0x0;
      local_18 = 1;
    }
  }
  else {
    param_3 = (byte *)0x0;
    local_3a = 0x7fff;
    local_3e = (byte *)0x80000000;
    local_44._0_2_ = 0;
    local_18 = 2;
  }
LAB_00418a0e:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = (ushort)local_44;
  return local_18;
}


/* FUN_00418a59 @ 00418a59 */

undefined4 __cdecl
FUN_00418a59(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  uint uVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a;
  char cStack_9;
  undefined4 local_8;
  
  psVar3 = param_6;
  uVar5 = param_3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  local_8 = 1;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {
LAB_00418ad0:
    *psVar3 = 0;
    *(undefined1 *)(psVar3 + 1) = 0x20;
    *(undefined1 *)((int)psVar3 + 3) = 1;
    *(undefined1 *)(psVar3 + 2) = 0x30;
  }
  else {
    if ((short)uVar5 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_00418b4e;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_00418b4e:
            pcVar11 = "1#QNAN";
            goto LAB_00418b53;
          }
          pcVar11 = "1#IND";
        }
        FUN_00410ba0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_00418b53:
        FUN_00410ba0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      local_8 = 0;
      goto LAB_00418cbf;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_00418fad((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_00418d8d((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    if ((param_5 & 1) == 0) {
      iVar10 = param_4;
    }
    else {
      iVar10 = param_4 + sVar8;
      if (param_4 + sVar8 < 1) goto LAB_00418ad0;
    }
    if (0x15 < iVar10) {
      iVar10 = 0x15;
    }
    iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
    local_a = 0;
    cStack_9 = '\0';
    param_6 = (short *)0x8;
    do {
      FUN_00418466((uint *)&local_14);
      param_6 = (short *)((int)param_6 + -1);
    } while (param_6 != (short *)0x0);
    if (iVar9 < 0) {
      param_6 = (short *)0x0;
      for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
        FUN_00418494((uint *)&local_14);
      }
    }
    param_4 = iVar10 + 1;
    psVar6 = psVar3 + 2;
    if (0 < param_4) {
      param_6 = psVar6;
      uVar5 = local_12;
      uVar2 = local_e;
      do {
        local_e._2_2_ = (undefined2)(uVar2 >> 0x10);
        local_e._0_2_ = (undefined2)uVar2;
        local_12._2_2_ = (undefined2)(uVar5 >> 0x10);
        local_12._0_2_ = (undefined2)uVar5;
        param_1 = CONCAT22((undefined2)local_12,local_14);
        param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);
        param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));
        local_12 = uVar5;
        local_e = uVar2;
        FUN_00418466((uint *)&local_14);
        FUN_00418466((uint *)&local_14);
        ___add_12((uint *)&local_14,&param_1);
        FUN_00418466((uint *)&local_14);
        cVar4 = cStack_9;
        cStack_9 = '\0';
        psVar6 = (short *)((int)param_6 + 1);
        param_4 = param_4 + -1;
        *(char *)param_6 = cVar4 + '0';
        param_6 = psVar6;
        uVar5 = local_12;
        uVar2 = local_e;
      } while (param_4 != 0);
    }
    psVar7 = psVar6 + -1;
    psVar1 = psVar3 + 2;
    if ('4' < *(char *)((int)psVar6 + -1)) {
      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
        if ((char)*psVar7 != '9') {
          if (psVar1 <= psVar7) goto LAB_00418cab;
          break;
        }
        *(char *)psVar7 = '0';
      }
      psVar7 = (short *)((int)psVar7 + 1);
      *psVar3 = *psVar3 + 1;
LAB_00418cab:
      *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_00418cad:
      cVar4 = ((char)psVar7 - (char)psVar3) + -3;
      *(char *)((int)psVar3 + 3) = cVar4;
      *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
      goto LAB_00418cbf;
    }
    for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
      if ((char)*psVar7 != '0') {
        if (psVar1 <= psVar7) goto LAB_00418cad;
        break;
      }
    }
    *psVar3 = 0;
    *(undefined1 *)(psVar3 + 1) = 0x20;
    *(undefined1 *)((int)psVar3 + 3) = 1;
    *(char *)psVar1 = '0';
  }
  *(undefined1 *)((int)psVar3 + 5) = 0;
  local_8 = 1;
LAB_00418cbf:
  return local_8;
}


/* FUN_00418cec @ 00418cec */

uint * __cdecl FUN_00418cec(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_00410ba0(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


/* FUN_00418d17 @ 00418d17 */

int __cdecl FUN_00418d17(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_0043cc20) {
    bVar1 = *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          DAT_0043b5d0 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  DAT_0043b5d0 = 9;
  return -1;
}


/* FUN_00418d8d @ 00418d8d */

void __cdecl FUN_00418d8d(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  short local_24;
  undefined2 uStack_22;
  undefined2 local_20;
  undefined1 uStack_1e;
  byte bStack_1d;
  int *local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  ushort *local_c;
  short *local_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  local_18 = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  local_24 = 0;
  uStack_22 = 0;
  local_20 = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar6 = (ushort)uVar7;
  piVar1 = (int *)(uVar10 + uVar7);
  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {
    if ((ushort)piVar1 < 0x3fc0) {
LAB_00418e30:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_00418e30;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_004183e7(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
                                 (uint *)(local_8 + -2));
            if (iVar8 != 0) {
              *local_8 = *local_8 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + -1;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1 = (int *)((int)param_1 + 0xc002);
      if ((short)(ushort)param_1 < 1) {
LAB_00418ee4:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_00418494((uint *)&local_28);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (local_18 != 0) {
            local_28 = local_28 | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_1d & 0x80) != 0) break;
          FUN_00418466((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_00418ee4;
      }
      if ((0x8000 < CONCAT11(uStack_27,local_28)) ||
         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),
         iVar8 = CONCAT22(local_24,uStack_26),
         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_24,uStack_26) == -1) {
          iVar8 = 0;
          if (CONCAT22(local_20,uStack_22) == -1) {
            if (CONCAT11(bStack_1d,uStack_1e) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar2 = -0x8000;
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;
              iVar3 = 0;
              iVar8 = 0;
            }
          }
          else {
            sVar2 = CONCAT11(bStack_1d,uStack_1e);
            iVar3 = CONCAT22(local_20,uStack_22) + 1;
          }
        }
        else {
          iVar8 = CONCAT22(local_24,uStack_26) + 1;
          sVar2 = CONCAT11(bStack_1d,uStack_1e);
          iVar3 = CONCAT22(local_20,uStack_22);
        }
      }
      local_24 = (short)((uint)iVar8 >> 0x10);
      uStack_26 = (undefined2)iVar8;
      local_20 = (undefined2)((uint)iVar3 >> 0x10);
      uStack_22 = (undefined2)iVar3;
      bStack_1d = (byte)((ushort)sVar2 >> 8);
      uStack_1e = (undefined1)sVar2;
      if (0x7ffe < (ushort)param_1) goto LAB_00418f8d;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_00418f8d:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}


/* FUN_00418fad @ 00418fad */

void __cdecl FUN_00418fad(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x41e120;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x41e280;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar1;
      if (uVar2 != 0) {
        piVar4 = (int *)(iVar3 + uVar2 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {
          local_10 = (undefined2)*piVar4;
          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);
          local_e._2_2_ = (undefined2)piVar4[1];
          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);
          iStack_8 = piVar4[2];
          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;
          piVar4 = (int *)&local_10;
        }
        FUN_00418d8d(param_1,piVar4);
      }
    }
  }
  return;
}


/* RtlUnwind @ 00419030 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00419030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


/* FUN_00419036 @ 00419036 */

DWORD __cdecl FUN_00419036(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((DAT_0043cc20 <= param_1) ||
     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) == 0)) {
    DAT_0043b5d4 = 0;
    DAT_0043b5d0 = 9;
    return 0xffffffff;
  }
  DVar1 = FUN_00411c35(param_1,0,1);
  DVar2 = 0xffffffff;
  if (DVar1 != 0xffffffff) {
    DVar2 = FUN_00411c35(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_00411c35(param_1,DVar1,0);
    }
  }
  return DVar2;
}


/* FUN_004190ae @ 004190ae */

undefined4 __cdecl FUN_004190ae(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* FUN_004190b6 @ 004190b6 */

undefined4 __cdecl FUN_004190b6(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    return 0;
  }
  FUN_00415a44(uVar2);
  return 0xffffffff;
}


/* FUN_004190e0 @ 004190e0 */

void __cdecl FUN_004190e0(LPCSTR param_1)

{
  FUN_004190b6(param_1);
  return;
}


/* __putw @ 004190eb */

/* Library Function - Single Match
    __putw
   
   Library: Visual Studio 2003 Release */

int __cdecl __putw(int _Word,FILE *_File)

{
  int *piVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  
  pFVar2 = _File;
  piVar4 = &_Word;
  iVar3 = 4;
  do {
    piVar1 = &pFVar2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      FUN_00411ccf((int)(char)*piVar4,(int *)pFVar2);
    }
    else {
      *pFVar2->_ptr = (char)*piVar4;
      pFVar2->_ptr = pFVar2->_ptr + 1;
    }
    piVar4 = (int *)((int)piVar4 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((pFVar2->_flag & 0x20) == 0) {
    return _Word;
  }
  return -1;
}


/* __getw @ 0041912a */

/* Library Function - Single Match
    __getw
   
   Library: Visual Studio 2003 Release */

int __cdecl __getw(FILE *_File)

{
  int *piVar1;
  FILE *pFVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  FILE **ppFVar6;
  
  pFVar2 = _File;
  ppFVar6 = &_File;
  iVar5 = 4;
  do {
    piVar1 = &pFVar2->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar4 = FUN_004111b8(&pFVar2->_ptr);
      cVar3 = (char)uVar4;
    }
    else {
      cVar3 = *pFVar2->_ptr;
      pFVar2->_ptr = pFVar2->_ptr + 1;
    }
    *(char *)ppFVar6 = cVar3;
    ppFVar6 = (FILE **)((int)ppFVar6 + 1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((pFVar2->_flag & 0x30) == 0) {
    return (int)_File;
  }
  return -1;
}


/* __strcmpi @ 00419170 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *in_ECX;
  void *this;
  void *extraout_ECX;
  uint uVar8;
  
  if (DAT_0043b66c == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_004191be;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_004191be:
    iVar6 = (int)cVar5;
  }
  else {
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_00410714(in_ECX,uVar8);
      uVar7 = FUN_00410714(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}


/* FUN_004191fc @ 004191fc */

/* WARNING: Variable defined which should be unmapped: param_1 */

uint * __cdecl FUN_004191fc(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_0043b66c == 0) {
    cVar1 = (char)*param_1;
    puVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = (char)*puVar3;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *(char *)puVar3 = cVar1 + -0x20;
      }
      puVar3 = (uint *)((int)puVar3 + 1);
      cVar1 = *(char *)puVar3;
    }
  }
  else {
    _Size = FUN_004138f4(DAT_0043b66c,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_004138f4(DAT_0043b66c,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_00410ba0(param_1,(uint *)local_8);
    }
    FUN_00410427(local_8);
  }
  return param_1;
}


/* FUN_004192a0 @ 004192a0 */

undefined4 __cdecl FUN_004192a0(byte *param_1,char *param_2,void *param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *this;
  uint uVar6;
  bool bVar7;
  
  uVar5 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_0043b66c == 0) {
      do {
        bVar2 = *param_1;
        cVar1 = *param_2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_004192fb;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_004192fb:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
    else {
      uVar4 = 0;
      uVar6 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar6 = FUN_00410714(param_3,uVar6);
        uVar4 = FUN_00410714(this,uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_0041933d;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_0041933d:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}


/* FUN_0041934d @ 0041934d */

uint FUN_0041934d(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  _INPUT_RECORD local_20;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_0041e780 != 0xffffffff) {
    uVar1 = DAT_0041e780 & 0xff;
    DAT_0041e780 = 0xffffffff;
    return uVar1;
  }
  if (DAT_0041e784 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  if (DAT_0041e784 == (HANDLE)0xfffffffe) {
    FUN_004194de();
  }
  GetConsoleMode(DAT_0041e784,&local_c);
  SetConsoleMode(DAT_0041e784,0);
  do {
    do {
      BVar2 = ReadConsoleInputA(DAT_0041e784,&local_20,1,&local_8);
      if ((BVar2 == 0) || (local_8 == 0)) {
        uVar1 = 0xffffffff;
        goto LAB_0041940c;
      }
    } while ((local_20.EventType != 1) || (local_20.Event.KeyEvent.bKeyDown == 0));
    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;
    if (uVar1 != 0) goto LAB_0041940c;
    pbVar3 = (byte *)FUN_0041941e((int)&local_20.Event);
  } while (pbVar3 == (byte *)0x0);
  uVar1 = (uint)*pbVar3;
  DAT_0041e780 = (uint)pbVar3[1];
LAB_0041940c:
  SetConsoleMode(DAT_0041e784,local_c);
  return uVar1;
}


/* FUN_0041941e @ 0041941e */

char * __cdecl FUN_0041941e(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  short *psVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 3) == 0) {
      if ((uVar1 & 0xc) == 0) {
        if ((uVar1 & 0x10) == 0) {
          pcVar2 = &DAT_0041e4b8 + (uint)*(ushort *)(param_1 + 8) * 8;
        }
        else {
          pcVar2 = &DAT_0041e4ba + (uint)*(ushort *)(param_1 + 8) * 8;
        }
      }
      else {
        pcVar2 = &DAT_0041e4bc + (uint)*(ushort *)(param_1 + 8) * 8;
      }
    }
    else {
      pcVar2 = &DAT_0041e4be + (uint)*(ushort *)(param_1 + 8) * 8;
    }
    if (((*pcVar2 != '\0') && (*pcVar2 != -0x20)) || (pcVar2[1] == '\0')) {
      pcVar2 = (char *)0x0;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    iVar3 = 0;
    psVar4 = &DAT_0041e440;
    do {
      if (*psVar4 == *(short *)(param_1 + 8)) {
        if ((uVar1 & 3) != 0) {
          return (char *)(iVar3 * 10 + 0x41e448);
        }
        if ((uVar1 & 0xc) != 0) {
          return (char *)(iVar3 * 10 + 0x41e446);
        }
        if ((uVar1 & 0x10) == 0) {
          return (char *)(iVar3 * 10 + 0x41e442);
        }
        return (char *)(iVar3 * 10 + 0x41e444);
      }
      psVar4 = psVar4 + 5;
      iVar3 = iVar3 + 1;
    } while ((int)psVar4 < 0x41e4b8);
  }
  return pcVar2;
}


/* FUN_004194de @ 004194de */

void FUN_004194de(void)

{
  DAT_0041e784 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


