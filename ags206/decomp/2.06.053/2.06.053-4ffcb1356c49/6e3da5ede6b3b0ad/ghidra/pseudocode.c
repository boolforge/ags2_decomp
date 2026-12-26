/* FUN_00401000 @ 00401000 */

void __cdecl FUN_00401000(undefined1 param_1)

{
  DAT_0042d69c._0_1_ = param_1;
  return;
}


/* FUN_00401010 @ 00401010 */

void __cdecl FUN_00401010(int param_1)

{
  if (param_1 == 0) {
    DAT_0042d698 = *(undefined4 *)Ordinal_964_exref;
    return;
  }
  DAT_0042d698 = param_1;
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
  DAT_0042d694 = (undefined4 *)Ordinal_507(iVar1,iVar2);
  if (DAT_0042d694 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ordinal_469(DAT_0042d698,DAT_0042d694,param_1,param_2,0,0,*DAT_0042d694,DAT_0042d694[1]);
  return DAT_0042d694;
}


/* FUN_00401100 @ 00401100 */

uint __cdecl FUN_00401100(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00414056((char *)&param_1,2,1,param_1);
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
  pFVar2 = (FILE *)FUN_0040f850((LPCSTR)param_2,&DAT_0041f278);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  uVar3 = FUN_00401100((int *)pFVar2);
  FUN_00414056(local_14,0xd,1,(int *)pFVar2);
  iVar5 = 0x100;
  do {
    FUN_00414056(param_1,3,1,(int *)pFVar2);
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
          FUN_0041413e((int *)pFVar2,iVar5 * uVar6,1);
        }
        else {
          iVar4 = Ordinal_507(uVar6,iVar5);
          *param_2 = iVar4;
          if (iVar4 == 0) {
            FUN_00414000(pFVar2);
            return 0xffffffff;
          }
          if (0 < iVar5) {
            iVar4 = 0x40;
            do {
              FUN_00414056(*(char **)(*param_2 + iVar4),uVar6,1,(int *)pFVar2);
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
  FUN_00414000(pFVar2);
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
  
  pFVar2 = (FILE *)FUN_0040f850(param_1,&DAT_0041f278);
  if (pFVar2 == (FILE *)0x0) {
    return (char *)0x0;
  }
  local_1 = 0;
  FUN_00414056((char *)local_10,0xf,1,(int *)pFVar2);
  pbVar3 = local_10;
  pbVar6 = PTR_s_WGT_Font_File_0041f058;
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
    uVar5 = FUN_0041d54e((int)pFVar2);
    FUN_0041d4d6(uVar5);
    uVar5 = DAT_00440fb0;
    DAT_0042b540 = _malloc(DAT_00440fb0 + 0x28);
    FUN_00414000(pFVar2);
    pFVar2 = (FILE *)FUN_0040f850(param_1,&DAT_0041f278);
    FUN_00414056(DAT_0042b540,uVar5,1,(int *)pFVar2);
    FUN_00414000(pFVar2);
    return DAT_0042b540;
  }
  FUN_00414000(pFVar2);
  return (char *)0x0;
}


/* FUN_004013d0 @ 004013d0 */

void __cdecl FUN_004013d0(undefined4 param_1)

{
  DAT_004408e0 = param_1;
  return;
}


/* FUN_004013e0 @ 004013e0 */

int __cdecl FUN_004013e0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = param_1;
  iVar6 = 0;
  if (0x7f < param_4) {
    return 0;
  }
  psVar3 = (short *)(*(short *)(param_3 + *(short *)(param_3 + 0xf) + param_4 * 2) + param_3);
  param_1 = (int)*psVar3;
  iVar2 = param_1 + -1;
  if (0 < psVar3[1]) {
    param_3 = 0;
    do {
      uVar7 = 0;
      iVar8 = iVar1;
      if (0 < param_1) {
        do {
          uVar4 = uVar7 & 0x80000007;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
          }
          if (DAT_004408e0 == 1 ||
              ((byte)(0x80 >> ((byte)uVar4 & 0x1f)) &
              *(byte *)(((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3) + param_3 + 4 + (int)psVar3)
              ) == 0) {
            if (DAT_004408e0 != 0) {
              iVar5 = *(int *)(DAT_0042d698 + 0x1c);
              uVar4 = DAT_004408e4;
              goto LAB_00401520;
            }
          }
          else if (DAT_0041f054 < 2) {
            iVar5 = *(int *)(DAT_0042d698 + 0x1c);
            uVar4 = DAT_0042d69c & 0xff;
LAB_00401520:
            (**(code **)(iVar5 + 0x24))(DAT_0042d698,uVar7 + iVar8,param_2 + iVar6,uVar4);
          }
          else {
            (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
                      (DAT_0042d698,uVar7 + iVar8,param_2 + iVar6,DAT_0041f054 + uVar7 + -1 + iVar8,
                       param_2 + iVar6 + -1 + DAT_0041f054,DAT_0042d69c & 0xff);
          }
          uVar7 = uVar7 + 1;
          param_1 = (int)*psVar3;
          iVar8 = iVar8 + -1 + DAT_0041f054;
        } while ((int)uVar7 < param_1);
      }
      iVar6 = iVar6 + 1;
      param_2 = param_2 + -1 + DAT_0041f054;
      param_3 = param_3 + ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 1;
    } while (iVar6 < psVar3[1]);
  }
  return *psVar3 * DAT_0041f054;
}


/* FUN_004015a0 @ 004015a0 */

int __cdecl FUN_004015a0(char *param_1,int param_2)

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
  if (iVar2 != -2) {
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
    } while (uVar4 < ~uVar3 - 1);
  }
  return DAT_0041f054 * iVar5;
}


/* FUN_00401600 @ 00401600 */

int __cdecl FUN_00401600(char *param_1,int param_2)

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
  if (iVar2 != -2) {
    do {
      iVar2 = (int)*(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 +
                                        param_2) + param_2 + 2);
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
    } while (uVar4 < ~uVar3 - 1);
  }
  return DAT_0041f054 * iVar5;
}


/* FUN_00401660 @ 00401660 */

void __cdecl FUN_00401660(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_2 <= *(int *)(DAT_0042d698 + 0x18)) {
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


/* FUN_004016c0 @ 004016c0 */

void __cdecl FUN_004016c0(int param_1,int param_2,int param_3,byte *param_4,undefined4 param_5)

{
  char local_7d0 [2000];
  
  FUN_00414348(local_7d0,param_4,&param_5);
  FUN_00401660(param_1,param_2,param_3,local_7d0);
  return;
}


/* FUN_00401710 @ 00401710 */

void __cdecl FUN_00401710(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  if (param_4 == 0) {
    Ordinal_469(param_3,DAT_0042d698,0,0,param_1,param_2,*param_3,param_3[1]);
    return;
  }
  if (*(int *)param_3[7] == 8) {
    (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x40))();
    return;
  }
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x3c))(DAT_0042d698,param_3,param_1,param_2);
  return;
}


/* FUN_00401780 @ 00401780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401780(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_0042ed98 = 0xfe;
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
            (DAT_0042d698,param_1,param_2,param_3,param_4,0xfe);
  iVar3 = param_3 + 1;
  iVar1 = param_2 + -1;
  iVar4 = param_1 + -1;
  _DAT_0042ed98 = CONCAT31(DAT_0042ed98_1,0xfd);
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x2c))(DAT_0042d698,iVar4,iVar1,iVar3,0xfd);
  iVar2 = param_4 + 1;
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x30))
            (DAT_0042d698,iVar4,iVar1,iVar4,iVar2,_DAT_0042ed98 & 0xff);
  _DAT_0042ed98 = CONCAT31(DAT_0042ed98_1,0xff);
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x2c))(DAT_0042d698,iVar4,iVar2,iVar3,0xff);
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x30))
            (DAT_0042d698,iVar3,iVar1,iVar3,iVar2,_DAT_0042ed98 & 0xff);
  return;
}


/* FUN_00401830 @ 00401830 */

void __cdecl FUN_00401830(byte *param_1,undefined4 param_2)

{
  CHAR local_258 [600];
  
  FUN_00414348(local_258,param_1,&param_2);
  MessageBoxA((HWND)0x0,local_258,s_Adventure_Game_Studio_0041f280,0x40);
  return;
}


/* FUN_00401870 @ 00401870 */

uint __cdecl FUN_00401870(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  if (0 < param_2) {
    while( true ) {
      uVar2 = FUN_00414577(param_3);
      cVar1 = (char)uVar2;
      if ((*(byte *)(param_3 + 3) & 0x20) != 0) break;
      if (cVar1 == -0x80) {
        cVar1 = '\0';
LAB_004018a1:
        iVar3 = (int)cVar1;
        if (cVar1 != -1) {
          do {
            if (iVar4 == param_2) {
              return 0xffffffff;
            }
            uVar2 = FUN_00414577(param_3);
            *(char *)(iVar4 + param_1) = (char)uVar2;
            iVar4 = iVar4 + 1;
            bVar5 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar5);
        }
      }
      else {
        if (-1 < cVar1) goto LAB_004018a1;
        uVar2 = FUN_00414577(param_3);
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


/* FUN_00401920 @ 00401920 */

void __cdecl FUN_00401920(char *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    FUN_00414399((int)cVar2,param_2);
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  FUN_00414399(0,param_2);
  return;
}


/* FUN_00401960 @ 00401960 */

void __cdecl FUN_00401960(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_00414577(param_2);
  *param_1 = (char)uVar2;
  bVar1 = *(byte *)(param_2 + 3);
  while (((bVar1 & 0x10) == 0 && (*param_1 != '\0'))) {
    param_1 = param_1 + 1;
    uVar2 = FUN_00414577(param_2);
    *param_1 = (char)uVar2;
    bVar1 = *(byte *)(param_2 + 3);
  }
  return;
}


/* FUN_004019a0 @ 004019a0 */

void FUN_004019a0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*(code *)param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


/* FUN_004019d0 @ 004019d0 */

void __fastcall FUN_004019d0(undefined4 *param_1)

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
    FUN_00406380(s_roomstruct__allocall__out_of_mem_0041f298);
  }
  return;
}


/* FUN_00401a40 @ 00401a40 */

void __fastcall FUN_00401a40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_1 + 0x8d0)) {
    puVar1 = (undefined4 *)(param_1 + 0x94c);
    do {
      if ((LPVOID)*puVar1 != (LPVOID)0x0) {
        FUN_004143bd((LPVOID)*puVar1);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < *(short *)(param_1 + 0x8d0));
  }
  return;
}


/* FUN_00401a80 @ 00401a80 */

LPCSTR __cdecl FUN_00401a80(LPCSTR param_1,undefined4 *param_2,char *param_3,uint *param_4)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  
  puVar1 = param_2;
  DAT_0042d680 = param_2;
  pFVar2 = (FILE *)FUN_0040f850(param_1,&DAT_0041f278);
  FUN_0041413e((int *)pFVar2,(int)param_4,0);
  FUN_00414056(param_3,4,0x100,(int *)pFVar2);
  FUN_00414056((char *)&DAT_004412a0,4,1,(int *)pFVar2);
  FUN_00414056((char *)&param_1,4,1,(int *)pFVar2);
  iVar3 = FUN_004143ec((char *)pFVar2);
  param_1 = param_1 + iVar3;
  DAT_0044129c = 0;
  DAT_004412a4 = 0;
  puVar4 = FUN_004116c0((int *)pFVar2);
  puVar7 = puVar4 + 2;
  param_4 = puVar7;
  if (puVar1 != (undefined4 *)0x0) {
    Ordinal_541(puVar1);
  }
  DAT_0042d680 = (undefined4 *)Ordinal_507(*puVar4,puVar4[1]);
  iVar3 = 0;
  if (0 < (int)puVar4[1]) {
    param_2 = (undefined4 *)((int)DAT_0042d680 + 0x40);
    while( true ) {
      uVar6 = *puVar4;
      puVar7 = (uint *)(uVar6 * iVar3 + (int)puVar7);
      puVar8 = (uint *)*param_2;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar3 = iVar3 + 1;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar8 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      param_2 = param_2 + 1;
      if ((int)puVar4[1] <= iVar3) break;
      puVar7 = param_4;
    }
  }
  FUN_00414000(pFVar2);
  return param_1;
}


/* FUN_00401b90 @ 00401b90 */

void __cdecl FUN_00401b90(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0041413e(param_1,param_4,0);
  piVar3 = param_2;
  Ordinal_541(*param_2);
  FUN_00414056((char *)&param_1,2,1,piVar1);
  FUN_00414056((char *)&param_4,2,1,piVar1);
  iVar2 = Ordinal_507((int)(short)param_1,(int)(short)param_4);
  *piVar3 = iVar2;
  iVar4 = 0;
  if (0 < (short)param_4) {
    piVar3 = (int *)(iVar2 + 0x40);
    do {
      FUN_00401870(*piVar3,(int)(short)param_1,piVar1);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < (short)param_4);
  }
  FUN_0041413e(piVar1,0x300,1);
  FUN_004143ec((char *)piVar1);
  return;
}


/* FUN_00401c30 @ 00401c30 */

void __cdecl FUN_00401c30(char *param_1,int *param_2)

{
  FUN_00414056(param_1,2,5,param_2);
  FUN_00414056(param_1 + 0xe,2,0x78,param_2);
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  return;
}


/* FUN_00401c70 @ 00401c70 */

void __cdecl
FUN_00401c70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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


/* FUN_00401cd0 @ 00401cd0 */

void __cdecl FUN_00401cd0(int *param_1,LPCSTR param_2,int *param_3,short param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint *puVar4;
  LPCSTR pCVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 local_13c;
  byte *local_138;
  int local_134;
  undefined4 local_130;
  char local_12c [300];
  
  iVar9 = 0;
  DAT_004408e8 = 0;
  *(undefined2 *)(param_1 + 0xdc6) = 0x140;
  *(undefined2 *)((int)param_1 + 0x371a) = 200;
  *(undefined2 *)(param_1 + 0xdc7) = 1;
  param_1[0x502] = 0;
  param_1[0x896] = 0;
  piVar11 = param_1 + 0xdbc;
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar11 = -1;
    piVar11 = piVar11 + 1;
  }
  piVar11 = param_1 + 0x897;
  for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  puVar13 = (undefined4 *)((int)param_1 + 0x371e);
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined2 *)puVar13 = 0;
  do {
    FUN_00414591((undefined1 *)((int)param_1 + iVar9 * 0x1e + 0x22ac),(byte *)s_HOTSPOT__d_0041f2c8,
                 iVar9);
    if (iVar9 == 0) {
      uVar7 = 0xffffffff;
      pcVar3 = s_NO_HOTSPOT_0041f2bc;
      do {
        pcVar12 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar12 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar12;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      piVar11 = (int *)(pcVar12 + -uVar7);
      piVar14 = param_1 + 0x8ab;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar14 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar14 = piVar14 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar14 = (char)*piVar11;
        piVar11 = (int *)((int)piVar11 + 1);
        piVar14 = (int *)((int)piVar14 + 1);
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x14);
  piVar11 = param_1 + 0x941;
  for (iVar6 = 0x2e4; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piVar11 = param_1 + 0xc25;
  for (iVar6 = 0x172; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piVar11 = param_1 + 0xd97;
  for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  FUN_00414056((char *)(param_1 + 0x105),2,1,param_3);
  FUN_00414056((char *)((int)param_1 + 0x416),2,(int)(short)param_1[0x105],param_3);
  local_13c._0_2_ = 0;
  if (param_4 < 9) {
    if (param_4 < 7) {
      FUN_00401c30((char *)(param_1 + 0x10d),param_3);
      *(undefined2 *)(param_1 + 0x110) = 1;
      *(undefined2 *)((int)param_1 + 0x43e) = 1;
      FUN_00401c30((char *)(param_1 + 0x14e),param_3);
      FUN_00401c30((char *)(param_1 + 399),param_3);
      FUN_00401c30((char *)(param_1 + 0x1d0),param_3);
      FUN_00414056((char *)(param_1 + 0x211),1,5,param_3);
      FUN_00414056((char *)((int)param_1 + 0x84b),1,0x78,param_3);
      local_13c._0_2_ = -2;
    }
    else {
      FUN_00414056((char *)(param_1 + 0x10d),2,0x7f,param_3);
      FUN_00414056((char *)(param_1 + 0x14e),2,0x7f,param_3);
      FUN_00414056((char *)(param_1 + 399),2,0x7f,param_3);
      FUN_00414056((char *)(param_1 + 0x1d0),2,0x7f,param_3);
      FUN_00414056((char *)(param_1 + 0x211),1,0x7f,param_3);
    }
  }
  else {
    FUN_00414056((char *)(param_1 + 0x896),4,1,param_3);
    FUN_00414056((char *)(param_1 + 0x941),0x94,0x14,param_3);
    FUN_00414056((char *)(param_1 + 0xc25),0x94,10,param_3);
    FUN_00414056((char *)(param_1 + 0xd97),0x94,1,param_3);
    FUN_00414056((char *)(param_1 + 0x897),4,0x14,param_3);
    FUN_00414056((char *)(param_1 + 0x8ab),0x1e,0x14,param_3);
    FUN_00414056((char *)(param_1 + 0x502),4,1,param_3);
    FUN_00414056((char *)(param_1 + 0x503),0xf4,param_1[0x502],param_3);
  }
  if (param_4 < 9) {
    iVar6 = 0;
    psVar10 = (short *)((int)param_1 + 0x442);
    do {
      if (*psVar10 == 10) {
        psVar10[0x82] = (short)iVar6 + 7 + (short)local_13c;
      }
      sVar2 = *psVar10;
      if (sVar2 == 9) {
        DAT_004408e8 = DAT_004408e8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c70((int)(param_1 + (iVar6 % 0xf) * 0x25 + 0x966),iVar6 / 0xf,(int)sVar2,
                     (int)psVar10[0x82],(int)psVar10[0x104],
                     (short)*(char *)(iVar6 + 0x84b + (int)param_1));
      }
      iVar6 = iVar6 + 1;
      psVar10 = psVar10 + 1;
    } while (iVar6 < 0x3c);
    iVar6 = 0;
    psVar10 = (short *)((int)param_1 + 0x4ba);
    do {
      if (*psVar10 == 10) {
        psVar10[0x82] = (short)iVar6 + 0x43 + (short)local_13c;
      }
      sVar2 = *psVar10;
      if (sVar2 == 9) {
        DAT_004408e8 = DAT_004408e8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c70((int)(param_1 + (iVar6 % 10) * 0x25 + 0xc25),iVar6 / 10,(int)sVar2,
                     (int)psVar10[0x82],(int)psVar10[0x104],
                     (short)*(char *)(iVar6 + 0x887 + (int)param_1));
      }
      iVar6 = iVar6 + 1;
      psVar10 = psVar10 + 1;
    } while (iVar6 < 0x28);
    iVar6 = 0;
    piVar11 = param_1 + 0x10d;
    do {
      if ((short)*piVar11 == 10) {
        *(short *)(piVar11 + 0x41) = (short)iVar6;
      }
      sVar2 = (short)*piVar11;
      if (sVar2 == 9) {
        DAT_004408e8 = DAT_004408e8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401c70((int)(param_1 + 0xd97),iVar6,(int)sVar2,(int)(short)piVar11[0x41],
                     (int)(short)piVar11[0x82],(short)*(char *)(iVar6 + 0x844 + (int)param_1));
      }
      iVar6 = iVar6 + 1;
      piVar11 = (int *)((int)piVar11 + 2);
    } while (iVar6 < 7);
    piVar11 = param_1 + 0x1d0;
    iVar6 = 0x6b;
    do {
      if ((short)*piVar11 != 0) {
        DAT_004408e8 = DAT_004408e8 + 1;
      }
      piVar11 = (int *)((int)piVar11 + 2);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_00414056((char *)((int)param_1 + 0x8ca),2,1,param_3);
  FUN_00414056((char *)(param_1 + 0x233),2,1,param_3);
  FUN_00414056((char *)((int)param_1 + 0x8c6),2,1,param_3);
  FUN_00414056((char *)(param_1 + 0x232),2,1,param_3);
  pcVar3 = (char *)((int)param_1 + 0x8d2);
  for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  psVar10 = (short *)((int)param_1 + 0x8ce);
  FUN_00414056((char *)psVar10,2,1,param_3);
  FUN_00414056((char *)((int)param_1 + 0x8d2),10,(int)*psVar10,param_3);
  if (8 < param_4) {
    FUN_00414056((char *)(param_1 + 0xdbc),4,(int)*psVar10,param_3);
    FUN_00414056((char *)(param_1 + 0xdc6),2,1,param_3);
    FUN_00414056((char *)((int)param_1 + 0x371a),2,1,param_3);
  }
  if (10 < param_4) {
    FUN_00414056((char *)(param_1 + 0xdc7),2,1,param_3);
  }
  if (9 < param_4) {
    FUN_00414056((char *)((int)param_1 + 0x371e),2,0xf,param_3);
  }
  local_130 = (char *)((int)param_1 + 0x936);
  FUN_00414056(local_130,0xb,1,param_3);
  FUN_00414056((char *)((int)param_1 + 0x941),10,1,param_3);
  piVar11 = param_1 + 0x234;
  FUN_00414056((char *)piVar11,2,1,param_3);
  if (param_4 < 3) {
    piVar14 = param_1 + 0x27b;
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar14 = 0;
      piVar14 = piVar14 + 1;
    }
  }
  else {
    FUN_00414056((char *)(param_1 + 0x27b),2,(int)(short)*piVar11,param_3);
  }
  local_134 = 0;
  if (0 < (short)*piVar11) {
    local_138 = (byte *)((int)param_1 + 0x9ed);
    local_13c = param_1 + 0x253;
    do {
      FUN_00401960(local_12c,param_3);
      uVar7 = 0xffffffff;
      pcVar3 = local_12c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar3 = _malloc(~uVar7 + 1);
      uVar7 = 0xffffffff;
      *local_13c = (int)pcVar3;
      pcVar12 = local_12c;
      do {
        pcVar15 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar15 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar15;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar15 + -uVar7;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar3 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar3 = pcVar3 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar3 = local_12c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (local_12c[~uVar7 - 2] == -0x38) {
        uVar7 = 0xffffffff;
        pcVar3 = local_12c;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((~uVar7 - 2) + *local_13c) = 0;
        *local_138 = *local_138 | 1;
      }
      local_134 = local_134 + 1;
      local_13c = local_13c + 1;
      local_138 = local_138 + 2;
    } while (local_134 < (short)param_1[0x234]);
  }
  if (param_4 < 6) {
    *(undefined2 *)(param_1 + 0x4f9) = 0;
    piVar11 = param_1 + 0x297;
    for (iVar6 = 0x262; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar11 = 0;
      piVar11 = piVar11 + 1;
    }
  }
  else {
    FUN_00414056((char *)(param_1 + 0x4f9),2,1,param_3);
    sVar2 = (short)param_1[0x4f9];
    if (0 < sVar2) {
      FUN_00414056((char *)(param_1 + 0x297),0xf4,(int)sVar2,param_3);
    }
  }
  if (3 < param_4) {
    FUN_00412ca0(param_3);
    FUN_00412d00(param_3,(size_t)param_1);
  }
  Ordinal_488(param_1[4]);
  pcVar3 = (char *)((int)param_1 + 0x13e6);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  if (7 < param_4) {
    FUN_00414056((char *)((int)param_1 + 0x13e6),2,0x10,param_3);
  }
  piVar11 = param_1 + 5;
  if (param_4 < 5) {
    iVar6 = FUN_004143ec((char *)param_3);
    pCVar5 = (LPCSTR)FUN_00401b90(param_3,param_1,piVar11,iVar6);
  }
  else {
    puVar4 = (uint *)FUN_004143ec((char *)param_3);
    pCVar5 = FUN_00401a80(param_2,(undefined4 *)*param_1,(char *)piVar11,puVar4);
    *param_1 = DAT_0042d680;
  }
  param_1[0xe1f] = *param_1;
  if (param_4 < 0xb && 0x140 < *(int *)*param_1) {
    *(undefined2 *)(param_1 + 0xdc7) = 2;
  }
  if (7 < param_4) {
    pCVar5 = (LPCSTR)FUN_00401b90(param_3,param_1 + 4,piVar11,(int)pCVar5);
  }
  iVar6 = FUN_00401b90(param_3,param_1 + 1,piVar11,(int)pCVar5);
  iVar6 = FUN_00401b90(param_3,param_1 + 2,piVar11,iVar6);
  FUN_00401b90(param_3,param_1 + 3,piVar11,iVar6);
  if (param_4 < 9) {
    do {
      *local_130 = *local_130 + '<';
      local_130 = local_130 + 1;
    } while ((int)(local_130 + (-0x936 - (int)param_1)) < 0xb);
    return;
  }
  iVar6 = 0;
  do {
    local_130[iVar6] = local_130[iVar6] + PTR_s_Avis_Durgan_0041f06c[iVar6];
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xb);
  return;
}


/* FUN_00402530 @ 00402530 */

void __cdecl FUN_00402530(LPCSTR param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  FILE *pFVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  piVar1 = param_2;
  FUN_00401a40((int)param_2);
  if ((LPVOID)piVar1[0xe1a] != (LPVOID)0x0) {
    FUN_004143bd((LPVOID)piVar1[0xe1a]);
    piVar1[0xe1a] = 0;
  }
  if ((LPVOID)piVar1[0xe1b] != (LPVOID)0x0) {
    FUN_004143bd((LPVOID)piVar1[0xe1b]);
    piVar1[0xe1b] = 0;
  }
  if (1 < piVar1[0xe1d]) {
    iVar8 = 1;
    piVar9 = piVar1 + 0xe20;
    do {
      Ordinal_541(*piVar9);
      *piVar9 = 0;
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar8 < piVar1[0xe1d]);
  }
  piVar1[0xe1d] = 1;
  piVar1[0xe1e] = 5;
  piVar9 = piVar1 + 0xdcf;
  for (iVar8 = 0x4b; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  pFVar3 = (FILE *)FUN_0040f850(param_1,&DAT_0041f278);
  if (pFVar3 == (FILE *)0x0) {
    FUN_00406380(s_Load_room__File_not_found_0041f3d8);
  }
  FUN_00414056((char *)&iStack_c,2,1,(int *)pFVar3);
  sVar2 = (short)iStack_c;
  *(short *)(piVar1 + 0x28f) = sVar2;
  iVar8 = iStack_c;
  if (0xb < sVar2 || sVar2 < 2) {
    FUN_00406380(s_Load_Room__Bad_packed_file__Eith_0041f368);
    iVar8 = iStack_8;
  }
  sVar2 = (short)iVar8;
  if (sVar2 < 6) {
    if (4 < sVar2) {
      FUN_0041413e((int *)pFVar3,5,1);
      sVar2 = (short)iStack_c;
    }
    FUN_00401cd0(piVar1,param_1,(int *)pFVar3,sVar2);
  }
  else {
    while (uVar4 = FUN_00414577(&pFVar3->_ptr), uVar4 != 0xff) {
      FUN_00414056((char *)&iStack_8,4,1,(int *)pFVar3);
      iVar8 = FUN_004143ec((char *)pFVar3);
      iStack_8 = iStack_8 + iVar8;
      if (uVar4 == 1) {
        FUN_00401cd0(piVar1,param_1,(int *)pFVar3,(short)iStack_c);
      }
      else if (uVar4 == 2) {
        FUN_00414056((char *)&param_2,4,1,(int *)pFVar3);
        pcVar5 = _malloc((int)param_2 + 5);
        piVar1[0xe1a] = (int)pcVar5;
        FUN_00414056(pcVar5,(uint)param_2,1,(int *)pFVar3);
        iVar8 = 0;
        *(undefined1 *)((int)param_2 + piVar1[0xe1a]) = 0;
        if (0 < (int)param_2) {
          do {
            pcVar5 = (char *)(iVar8 + piVar1[0xe1a]);
            iVar7 = iVar8 % 0xb;
            iVar8 = iVar8 + 1;
            *pcVar5 = *pcVar5 + PTR_s_Avis_Durgan_0041f06c[iVar7];
          } while (iVar8 < (int)param_2);
        }
      }
      else if (uVar4 == 4) {
        FUN_00414056((char *)&uStack_4,4,1,(int *)pFVar3);
        pcVar5 = _malloc(uStack_4 + 5);
        piVar1[0xe1b] = (int)pcVar5;
        FUN_00414056(pcVar5,uStack_4,1,(int *)pFVar3);
      }
      else if (uVar4 == 3) {
        pcVar5 = s_Load_room__old_room_format__Plea_0041f330;
LAB_0040286e:
        FUN_00406380(pcVar5);
      }
      else if (uVar4 == 5) {
        uVar4 = FUN_00414577(&pFVar3->_ptr);
        if (uVar4 != (int)*(short *)((int)piVar1 + 0x8ce)) {
          FUN_00406380(s_Load_room__inconsistent_blocks_f_0041f300);
        }
        FUN_00414056((char *)(piVar1 + 0xdcf),0x1e,(int)*(short *)((int)piVar1 + 0x8ce),
                     (int *)pFVar3);
      }
      else {
        if (uVar4 != 6) {
          pcVar5 = s_Load_room__Unknown_block_type_en_0041f2d4;
          goto LAB_0040286e;
        }
        uVar4 = FUN_00414577(&pFVar3->_ptr);
        piVar1[0xe1d] = uVar4;
        uVar4 = FUN_00414577(&pFVar3->_ptr);
        piVar1[0xe1e] = uVar4;
        puVar6 = (uint *)FUN_004143ec((char *)pFVar3);
        FUN_00414000(pFVar3);
        iVar8 = 1;
        if (1 < piVar1[0xe1d]) {
          piVar9 = piVar1 + 0xe20;
          do {
            puVar6 = (uint *)FUN_00401a80(param_1,(undefined4 *)*piVar9,(char *)(piVar1 + 5),puVar6)
            ;
            *piVar9 = DAT_0042d680;
            iVar8 = iVar8 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar8 < piVar1[0xe1d]);
        }
        pFVar3 = (FILE *)FUN_0040f850(param_1,&DAT_0041f278);
        FUN_0041413e((int *)pFVar3,(int)puVar6,0);
      }
      FUN_0041413e((int *)pFVar3,iStack_8,0);
    }
  }
  FUN_00414000(pFVar3);
  return;
}


/* FUN_00402890 @ 00402890 */

undefined4 FUN_00402890(void)

{
  return 0xffffffff;
}


/* FUN_004028a0 @ 004028a0 */

uint FUN_004028a0(void)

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


/* FUN_004028c0 @ 004028c0 */

void FUN_004028c0(int param_1)

{
  FUN_004145e3((byte *)s_INI_Lib__E1_02d____s_0041f3f4,param_1 + 0x32);
                    /* WARNING: Subroutine does not return */
  FUN_00413e7d(10);
}


/* FUN_00402930 @ 00402930 */

bool FUN_00402930(void)

{
  return DAT_004272f0 < DAT_004408b8;
}


/* FUN_00402950 @ 00402950 */

void __cdecl FUN_00402950(undefined4 *param_1)

{
  DAT_004408b8 = DAT_004408b8 + 1;
  FUN_00414577(param_1);
  return;
}


/* FUN_00402970 @ 00402970 */

char * __cdecl FUN_00402970(undefined4 param_1,uint *param_2,char *param_3,int param_4,int param_5)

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
  
  DAT_004408b8 = 0;
  pFVar4 = (FILE *)FUN_00414564(s_C__TC_CHRISJ_INI_0041f070,&DAT_0041f278);
  if (pFVar4 == (FILE *)0x0) {
    FUN_004028c0(3);
  }
  FUN_0041413e((int *)pFVar4,param_5,0);
  uVar5 = FUN_0041d54e((int)pFVar4);
  DVar6 = FUN_0041d4d6(uVar5);
  DAT_004272f0 = DVar6 - param_5;
  FUN_0041d65c(param_2);
  _Str2 = _malloc(0xb4);
  if (_Str2 == (uint *)0x0) {
    FUN_004028c0(7);
  }
  bVar3 = true;
LAB_004029ec:
  do {
    iVar7 = FUN_00402950((undefined4 *)pFVar4);
    if ((iVar7 != 0x5b) || (!bVar3)) {
      bVar3 = iVar7 == 0xd || iVar7 == 10;
      bVar1 = FUN_00402930();
      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_004029ec;
      if (iVar7 != 0x5b) {
        if (param_4 == 1) {
          FUN_004028c0(0);
        }
        FUN_00414000(pFVar4);
        return (char *)0x0;
      }
    }
    iVar7 = 0;
    cVar2 = FUN_00402950((undefined4 *)pFVar4);
    *(char *)_Str2 = cVar2;
    while (cVar2 != ']') {
      if (*(char *)(iVar7 + (int)_Str2) == '\r') {
        FUN_004028c0(1);
      }
      iVar7 = iVar7 + 1;
      cVar2 = FUN_00402950((undefined4 *)pFVar4);
      *(char *)(iVar7 + (int)_Str2) = cVar2;
    }
    *(undefined1 *)(iVar7 + (int)_Str2) = 0;
    FUN_0041d65c(_Str2);
    iVar7 = __strcmpi((char *)param_2,(char *)_Str2);
  } while (iVar7 != 0);
  puVar9 = _Str2;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  pcVar8 = _malloc(0xa0);
  FUN_00402950((undefined4 *)pFVar4);
  FUN_00402950((undefined4 *)pFVar4);
  if (pcVar8 == (char *)0x0) {
    FUN_004028c0(7);
  }
  iVar7 = FUN_00402950((undefined4 *)pFVar4);
  do {
    if (iVar7 == 0x5b) {
      FUN_004143bd(_Str2);
      FUN_004143bd(pcVar8);
      FUN_00414000(pFVar4);
      return (char *)0x0;
    }
    iVar10 = 1;
    if (iVar7 == 0xd) {
LAB_00402bd7:
      FUN_00402950((undefined4 *)pFVar4);
    }
    else {
      if (iVar7 != 0x3b) {
        bVar3 = FUN_00402930();
        if (CONCAT31(extraout_var_01,bVar3) != 0) {
          FUN_004143bd(pcVar8);
          FUN_00414000(pFVar4);
          return (char *)0x0;
        }
        *(char *)_Str2 = (char)iVar7;
        cVar2 = FUN_00402950((undefined4 *)pFVar4);
        *(char *)((int)_Str2 + 1) = cVar2;
        while (cVar2 != '=') {
          if (*(char *)(iVar10 + (int)_Str2) == '\r') {
            FUN_004028c0(2);
          }
          bVar3 = FUN_00402930();
          if (CONCAT31(extraout_var_02,bVar3) != 0) {
            FUN_004143bd(pcVar8);
            FUN_00414000(pFVar4);
            return (char *)0x0;
          }
          iVar10 = iVar10 + 1;
          cVar2 = FUN_00402950((undefined4 *)pFVar4);
          *(char *)(iVar10 + (int)_Str2) = cVar2;
        }
        *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        while ((iVar10 = iVar10 + -1, 0 < iVar10 && (*(char *)(iVar10 + (int)_Str2) == ' '))) {
          *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        }
        iVar7 = __strcmpi((char *)_Str2,param_3);
        if (iVar7 == 0) {
          iVar7 = FUN_00402950((undefined4 *)pFVar4);
          if (iVar7 != 0x20) {
            FUN_0041413e((int *)pFVar4,-1,1);
            DAT_004408b8 = DAT_004408b8 + -1;
          }
          iVar7 = 0;
          cVar2 = FUN_00402950((undefined4 *)pFVar4);
          *pcVar8 = cVar2;
          while (cVar2 != '\r') {
            iVar7 = iVar7 + 1;
            bVar3 = FUN_00402930();
            if (CONCAT31(extraout_var_04,bVar3) != 0) {
              FUN_004028c0(3);
            }
            cVar2 = FUN_00402950((undefined4 *)pFVar4);
            pcVar8[iVar7] = cVar2;
          }
          pcVar8[iVar7] = '\0';
          FUN_00414000(pFVar4);
          return pcVar8;
        }
        iVar7 = FUN_00402950((undefined4 *)pFVar4);
        while (iVar7 != 0xd) {
          bVar3 = FUN_00402930();
          if (CONCAT31(extraout_var_03,bVar3) != 0) {
            FUN_004028c0(2);
          }
          iVar7 = FUN_00402950((undefined4 *)pFVar4);
        }
        goto LAB_00402bd7;
      }
      iVar7 = FUN_00402950((undefined4 *)pFVar4);
      while ((iVar7 != 10 && (bVar3 = FUN_00402930(), CONCAT31(extraout_var_00,bVar3) == 0))) {
        iVar7 = FUN_00402950((undefined4 *)pFVar4);
      }
    }
    iVar7 = FUN_00402950((undefined4 *)pFVar4);
  } while( true );
}


/* FUN_00402cc0 @ 00402cc0 */

undefined4 __cdecl FUN_00402cc0(undefined4 param_1,uint *param_2,char *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  void *this;
  int unaff_ESI;
  
  pbVar1 = (byte *)FUN_00402970(param_1,param_2,param_3,0,unaff_ESI);
  if (pbVar1 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar2 = FUN_0041469f(this,pbVar1);
  FUN_004143bd(pbVar1);
  return uVar2;
}


/* FUN_00402d00 @ 00402d00 */

void __cdecl FUN_00402d00(char *param_1,char *param_2)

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
      goto code_r0x00402d2e;
    }
  }
  goto LAB_00402d45;
  while( true ) {
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x00402d2e:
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
LAB_00402d45:
  if (iVar4 < 1) {
    FUN_004028c0(4);
  }
  return;
}


/* FUN_00403060 @ 00403060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403060(int param_1)

{
  _DAT_0041f120 = (int)(1000 / (longlong)param_1);
  DAT_0041f110 = param_1;
  Ordinal_740(&LAB_00403050,_DAT_0041f120 * 0x4a9);
  return;
}


/* FUN_004030a0 @ 004030a0 */

void FUN_004030a0(void)

{
  DAT_0042d698 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401710(0,0,DAT_004251a8,0);
  return;
}


/* FUN_004030d0 @ 004030d0 */

void FUN_004030d0(void)

{
  FUN_00401710(0,0,DAT_004251a8,0);
  FUN_00401010((int)DAT_004251a8);
  return;
}


/* FUN_00403100 @ 00403100 */

void FUN_00403100(void)

{
  FUN_004030a0();
  FUN_00411770(1);
  DAT_0042519c = DAT_004272f8;
  FUN_004044c0(6);
  return;
}


/* FUN_00403130 @ 00403130 */

void FUN_00403130(void)

{
  FUN_004044c0(DAT_0042519c);
  FUN_00411770(2);
  FUN_004030d0();
  return;
}


/* FUN_00403150 @ 00403150 */

void FUN_00403150(void)

{
  int iVar1;
  
  if (DAT_0044097c != 0) {
    DAT_00440978 = DAT_00440978 + 1;
    return;
  }
  FUN_00403100();
  iVar1 = FUN_0040e840();
  FUN_00403130();
  if (-1 < iVar1) {
    iVar1 = FUN_0040af60(iVar1);
    if (iVar1 < 0) {
      FUN_00407640((byte *)s_Unable_to_load_game__error_code___0041f4ec,iVar1);
    }
  }
  return;
}


/* FUN_004031d0 @ 004031d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004031d0(int *param_1,byte *param_2)

{
  *(undefined4 *)PTR_scErrorNo_0041e784 = 0;
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  DAT_004408dc = FUN_00410f20(param_1,param_2);
  if (DAT_004408dc < 0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1[1] + 0x3e0) == 0) {
    DAT_00440974 = 0;
    DAT_00440970 = 0xffffffff;
    DAT_0041f114 = 0xffffffff;
    DAT_00440978 = 0;
    DAT_0042515c._0_1_ = 0;
    _DAT_004251a0 = DAT_0044130c / DAT_0041f0d8;
    DAT_004251a4 = DAT_00441310 / DAT_0041f0dc;
    DAT_0044097c = DAT_0044097c + 1;
    return 0;
  }
  return 0xfffffffd;
}


/* FUN_00403280 @ 00403280 */

void FUN_00403280(void)

{
  int iVar1;
  
  if (*(int *)PTR_scErrorNo_0041e784 != 0) {
    FUN_00406380(PTR_scErrorMsg_0041e788);
  }
  if (DAT_00440974 != 0) {
    FUN_0040bb70();
    DAT_00440974 = 0;
  }
  if (-1 < (int)DAT_00440970) {
    FUN_00403f80(DAT_00440970,DAT_0042ed94);
    DAT_00440970 = 0xffffffff;
  }
  if ((char)DAT_0042515c != '\0') {
    FUN_00403330(DAT_0044090c,(byte *)&DAT_0042515c);
  }
  iVar1 = DAT_0041f114;
  DAT_0044097c = DAT_0044097c + -1;
  if (-1 < DAT_0041f114) {
    DAT_0041f114 = -1;
    FUN_0040a890(iVar1);
  }
  if (DAT_00440978 == 0) {
    return;
  }
  DAT_00440978 = DAT_00440978 + -1;
  FUN_00403150();
  return;
}


/* FUN_00403330 @ 00403330 */

int __cdecl FUN_00403330(int *param_1,byte *param_2)

{
  int iVar1;
  undefined1 unaff_SI;
  char local_c8 [200];
  
  iVar1 = FUN_004031d0(param_1,param_2);
  if (iVar1 != 0 && param_1 == DAT_00440910) {
    FUN_00414591(local_c8,(byte *)s_prepare_script__error_occured____0041f514,iVar1);
    FUN_00406380(local_c8);
  }
  if (iVar1 == 0) {
    iVar1 = FUN_00410f00(param_1,DAT_004408dc,unaff_SI);
    FUN_00403280();
  }
  return iVar1;
}


/* FUN_004033b0 @ 004033b0 */

int __cdecl FUN_004033b0(int *param_1,byte *param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004031d0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_00410f00(param_1,DAT_004408dc,param_3);
    FUN_00403280();
  }
  return iVar1;
}


/* FUN_004033f0 @ 004033f0 */

int __cdecl FUN_004033f0(int *param_1,byte *param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004031d0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_00410f00(param_1,DAT_004408dc,param_3);
    FUN_00403280();
  }
  return iVar1;
}


/* FUN_00403430 @ 00403430 */

void __cdecl FUN_00403430(int param_1)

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
  if (0 < DAT_0044094c) {
    piVar3 = &DAT_004251b8;
    local_4 = &DAT_004251bc;
    iVar2 = DAT_0044094c;
    do {
      if ((*local_4 == param_1) || (param_1 == -1)) {
        if (*piVar3 != 0) {
          Ordinal_541(*piVar3);
          iVar2 = DAT_0044094c;
        }
        *piVar3 = 0;
        if (*local_4 == 2) {
          DAT_0044092c = DAT_0044092c + -1;
        }
        if (*local_4 == 1) {
          DAT_00440930 = DAT_00440930 + -1;
        }
        DAT_0044094c = iVar2 + -1;
        if (iVar4 < DAT_0044094c) {
          iVar2 = DAT_0044094c - iVar4;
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
        iVar2 = DAT_0044094c;
      }
      iVar4 = iVar4 + 1;
      local_4 = local_4 + 5;
      piVar3 = piVar3 + 5;
    } while (iVar4 < iVar2);
  }
  return;
}


/* FUN_004034e0 @ 004034e0 */

int __cdecl FUN_004034e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_0044094c;
  if (4 < DAT_0044094c) {
    FUN_00406380(s_too_many_screen_overlays_created_0041f53c);
    iVar1 = DAT_0044094c;
  }
  if (param_3 == 2) {
    DAT_0044092c = DAT_0044092c + 1;
  }
  else if (param_3 == 1) {
    DAT_00440930 = DAT_00440930 + 1;
  }
  (&DAT_004251b8)[iVar1 * 5] = param_4;
  (&DAT_004251c0)[iVar1 * 5] = param_1;
  (&DAT_004251c4)[iVar1 * 5] = param_2;
  (&DAT_004251bc)[iVar1 * 5] = param_3;
  *(undefined4 *)(&DAT_004251c8 + iVar1 * 0x14) = 0;
  DAT_0044094c = iVar1 + 1;
  return iVar1;
}


/* FUN_00403560 @ 00403560 */

void __cdecl
FUN_00403560(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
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
    if ((DAT_00440994 != 0) && (iVar1 = FUN_00402890(), iVar1 < 0)) {
      FUN_004102f0();
      DAT_00440994 = 0;
    }
    Ordinal_1002(local_400,param_4,param_5,0xffffffff);
    iVar2 = iVar2 + param_3;
  } while (iVar2 < 0x40);
  Ordinal_1002(param_2,param_4,param_5,0xffffffff);
  return;
}


/* FUN_00403620 @ 00403620 */

void __cdecl FUN_00403620(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_400 [256];
  
  Ordinal_653(local_400);
  FUN_00403560(local_400,Ordinal_467_exref,param_1,param_2,param_3);
  return;
}


/* FUN_00403670 @ 00403670 */

void __cdecl FUN_00403670(int param_1)

{
  FUN_00403620(param_1,0,0xff);
  return;
}


/* FUN_00403690 @ 00403690 */

void __cdecl FUN_00403690(undefined4 param_1,int param_2)

{
  FUN_00403560((undefined4 *)Ordinal_467_exref,param_1,param_2,0,0xff);
  return;
}


/* FUN_004036c0 @ 004036c0 */

int * __cdecl FUN_004036c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if ((iVar1 == DAT_0042b58c) && (param_1[1] == DAT_004251ac)) {
    return param_1;
  }
  iVar2 = param_1[1];
  piVar3 = (int *)Ordinal_507(DAT_00440740 * DAT_0041f0d8,DAT_00440742 * DAT_0041f0dc);
  Ordinal_971(piVar3,0,0,*piVar3 + -1,piVar3[1] + -1);
  Ordinal_971(param_1,0,0,iVar1 + -1,iVar2 + -1);
  Ordinal_488(piVar3);
  Ordinal_1026(param_1,piVar3,0,0,iVar1,iVar2,0,0,*piVar3,piVar3[1]);
  Ordinal_541(param_1);
  return piVar3;
}


/* FUN_00403770 @ 00403770 */

void FUN_00403770(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (DAT_0042d7ac == 0) {
    FUN_00403670(5);
  }
  else if (DAT_0042d7ac == 1) {
    Ordinal_488(DAT_0042d698);
    Ordinal_1002(Ordinal_467_exref,0,0xff,0);
  }
  iVar1 = 0;
  if (0 < *(int *)(DAT_00440904 + 4)) {
    iVar3 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar3 + 0x14 + DAT_0042b574) = 0;
      iVar3 = iVar3 + 0x1c;
    } while (iVar1 < *(int *)(DAT_00440904 + 4));
  }
  if (DAT_00440904 != 0) {
    if (DAT_00440910 != (int *)0x0) {
      *(undefined4 *)(DAT_00440904 + 0x140) = *(undefined4 *)(*DAT_00440910 + 0x28);
      if (*(LPVOID *)(DAT_00440904 + 0x144) != (LPVOID)0x0) {
        FUN_004143bd(*(LPVOID *)(DAT_00440904 + 0x144));
      }
      pvVar2 = _malloc(*(int *)(DAT_00440904 + 0x140) + 10);
      *(void **)(DAT_00440904 + 0x144) = pvVar2;
      uVar5 = *(uint *)(DAT_00440904 + 0x140);
      puVar6 = (undefined4 *)(DAT_00440910[1] + 0x400);
      puVar7 = *(undefined4 **)(DAT_00440904 + 0x144);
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
      FUN_00410ce0(DAT_00440910);
      DAT_00440910 = (int *)0x0;
      return;
    }
    *(undefined4 *)(DAT_00440904 + 0x140) = 0;
  }
  return;
}


/* FUN_00403890 @ 00403890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403890(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  CHAR local_20 [20];
  int *local_c;
  int local_8;
  
  DAT_0042d7a0 = 0;
  DAT_0042d7b0 = 0;
  DAT_00440950 = param_1;
  FUN_00414591(local_20,(byte *)s_room_d_crm_0041f598,param_1);
  if (param_1 == 0) {
    uVar4 = 0xffffffff;
    pcVar7 = s_intro_crm_0041f58c;
    do {
      pcVar11 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar11;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar11 + -uVar4;
    pcVar11 = local_20;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  Ordinal_541(DAT_0043d028);
  Ordinal_541(DAT_0043d030);
  DAT_0043d028 = Ordinal_507(0x140,200);
  DAT_0043d030 = (int *)Ordinal_507(0x140,200);
  FUN_00402530(local_20,&DAT_0043d028);
  DAT_00440968 = 1;
  iVar8 = 0;
  piVar3 = DAT_0043d02c;
  if (0 < *DAT_0043d02c) {
    do {
      local_8 = 0;
      if (0 < piVar3[1]) {
        do {
          iVar6 = local_8;
          local_c = piVar3;
          iVar2 = (*(code *)piVar3[9])();
          cVar1 = *(char *)(iVar2 + iVar8);
          (**(code **)(local_c[7] + 8))();
          if (cVar1 == -3) {
            local_c = DAT_0043d02c;
            iVar2 = (*(code *)DAT_0043d02c[8])();
            *(undefined1 *)(iVar2 + iVar8) = 0;
            (**(code **)(local_c[7] + 8))();
          }
          local_8 = iVar6 + 1;
          piVar3 = DAT_0043d02c;
        } while (local_8 < DAT_0043d02c[1]);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *piVar3);
  }
  if ((DAT_00440744 != DAT_0041f0d8) && (iVar8 = 0, 0 < DAT_0044089c)) {
    puVar9 = &DAT_004408a4;
    do {
      piVar3 = FUN_004036c0((int *)*puVar9);
      *puVar9 = piVar3;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < DAT_0044089c);
  }
  DAT_0043d030 = FUN_004036c0(DAT_0043d030);
  DAT_0042da60 = 0;
  DAT_0043d028 = DAT_004408a4;
  if (param_1 < 300) {
    DAT_00440904 = (int *)(DAT_0042b570 + param_1 * 0x1334);
  }
  else {
    DAT_00440904 = &DAT_0042da60;
  }
  if (*DAT_00440904 == 0) {
    DAT_00440904[1] = (int)DAT_0043d8f6;
    iVar8 = 0;
    if (0 < DAT_00440904[1]) {
      iVar6 = 0;
      piVar3 = &DAT_00440718;
      psVar10 = &DAT_0043d8fa;
      do {
        *(int *)(iVar6 + 8 + (int)DAT_00440904) = (int)psVar10[1];
        *(int *)(iVar6 + 0xc + (int)DAT_00440904) =
             (int)(&DAT_0042b5b0)[*psVar10] / DAT_0041f0dc + (int)psVar10[2];
        *(short *)(iVar6 + 0x10 + (int)DAT_00440904) = *psVar10;
        *(char *)(iVar6 + 0x20 + (int)DAT_00440904) = (char)psVar10[4];
        *(undefined2 *)(iVar6 + 0x14 + (int)DAT_00440904) = 0xffff;
        *(undefined2 *)(iVar6 + 0x16 + (int)DAT_00440904) = 0;
        *(undefined2 *)(iVar6 + 0x18 + (int)DAT_00440904) = 0;
        *(undefined2 *)(iVar6 + 0x1a + (int)DAT_00440904) = 0;
        *(undefined2 *)(iVar6 + 0x1c + (int)DAT_00440904) = 0xffff;
        *(undefined2 *)(iVar6 + 0x12 + (int)DAT_00440904) = 0xffff;
        if (-1 < *piVar3) {
          *(short *)(iVar6 + 0x12 + (int)DAT_00440904) = (short)*piVar3;
        }
        iVar8 = iVar8 + 1;
        psVar10 = psVar10 + 5;
        piVar3 = piVar3 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (iVar8 < DAT_00440904[1]);
    }
    iVar8 = 0x120;
    do {
      *(undefined2 *)(iVar8 + (int)DAT_00440904) = 0;
      iVar8 = iVar8 + 2;
    } while (iVar8 < 0x13e);
    iVar8 = 0;
    piVar3 = &DAT_00440684;
    piVar12 = DAT_00440904 + 0x4a8;
    for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar12 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar12 = piVar12 + 1;
    }
    do {
      puVar9 = (undefined4 *)((int)&DAT_0043f52c + iVar8);
      iVar6 = iVar8 + 0x148;
      iVar8 = iVar8 + 0x94;
      puVar13 = (undefined4 *)(iVar6 + (int)DAT_00440904);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar8 < 0xb90);
    iVar8 = 0;
    do {
      puVar9 = (undefined4 *)((int)&DAT_004400bc + iVar8);
      iVar6 = iVar8 + 0xcd8;
      iVar8 = iVar8 + 0x94;
      puVar13 = (undefined4 *)(iVar6 + (int)DAT_00440904);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar8 < 0x5c8);
    *DAT_00440904 = 1;
    DAT_00440968 = 2;
  }
  DAT_0042b574 = DAT_00440904 + 2;
  iVar8 = 0;
  do {
    if ((&DAT_00432842)[iVar8] == '\x02') {
      (&DAT_00424c64)[iVar8] = (&DAT_0043d03c)[iVar8];
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x100);
  DAT_004408f0 = 0;
  DAT_004408f4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_2[4] = param_2[3];
    param_2[3] = param_1;
    *(undefined2 *)(param_2 + 0xf) = 0;
  }
  DAT_00440910 = (int *)0x0;
  if ((((byte)DAT_00440954 & 0x40) == 0) && (DAT_00440894 != (int *)0x0)) {
    DAT_00440910 = FUN_00410a40(DAT_00440894);
    if (0 < DAT_00440904[0x50]) {
      if (DAT_00440904[0x50] != *(int *)(*DAT_00440910 + 0x28)) {
        FUN_00406380(s_room_script_data_segment_size_ha_0041f560);
      }
      uVar4 = DAT_00440904[0x50];
      puVar9 = (undefined4 *)DAT_00440904[0x51];
      puVar13 = (undefined4 *)(DAT_00440910[1] + 0x400);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
    }
  }
  if (param_2 != (undefined4 *)0x0 && 0 < DAT_0044096c) {
    if (DAT_0044096c < 4000) {
      if (DAT_0044096c < 3000) {
        if (DAT_0044096c < 2000) {
          if (999 < DAT_0044096c) {
            param_2[5] = DAT_0043d8ee + 1;
            iVar8 = DAT_0044096c % 1000;
            param_2[6] = iVar8;
            if (iVar8 == 0) {
              param_2[6] = (int)DAT_00440742 / 2;
            }
            *(undefined2 *)(param_2 + 0xe) = 2;
          }
        }
        else {
          param_2[5] = DAT_0043d8f0 + -1;
          iVar8 = DAT_0044096c % 1000;
          param_2[6] = iVar8;
          if (iVar8 == 0) {
            param_2[6] = (int)DAT_00440742 / 2;
          }
          *(undefined2 *)(param_2 + 0xe) = 1;
        }
      }
      else {
        param_2[6] = DAT_0043d8f4 + -1;
        iVar8 = DAT_0044096c % 1000;
        param_2[5] = iVar8;
        if (iVar8 == 0) {
          param_2[5] = (int)DAT_00440740 / 2;
        }
        *(undefined2 *)(param_2 + 0xe) = 3;
      }
    }
    else {
      param_2[6] = DAT_0043d8f2 + 1;
      iVar8 = DAT_0044096c % 1000;
      param_2[5] = iVar8;
      if (iVar8 == 0) {
        param_2[5] = (int)DAT_00440740 / 2;
      }
      *(undefined2 *)(param_2 + 0xe) = 0;
    }
    iVar8 = (**(code **)(DAT_0043d02c[7] + 0x20))(DAT_0043d02c,param_2[5],param_2[6]);
    if (iVar8 == 0) {
      if (DAT_0044096c < 3000) {
        if (999 < DAT_0044096c) {
          iVar8 = param_2[6] + 1;
          iVar6 = param_2[6] + -1;
          do {
            iVar2 = (**(code **)(DAT_0043d02c[7] + 0x20))(DAT_0043d02c,param_2[5],iVar6);
            if (0 < iVar2) {
              param_2[6] = iVar6;
              break;
            }
            iVar2 = (**(code **)(DAT_0043d02c[7] + 0x20))(DAT_0043d02c,param_2[5],iVar8);
            if (0 < iVar2) {
              param_2[6] = iVar8;
              break;
            }
            iVar2 = iVar6;
            if (DAT_0043d8f2 < iVar6) {
              iVar2 = iVar6 + -1;
            }
            cVar1 = DAT_0043d8f2 < iVar6;
            if (iVar8 < DAT_0043d8f4) {
              iVar8 = iVar8 + 1;
              cVar1 = cVar1 + '\x01';
            }
            iVar6 = iVar2;
          } while (cVar1 != '\0');
        }
      }
      else {
        iVar8 = param_2[5] + 1;
        iVar6 = param_2[5] + -1;
        do {
          iVar2 = (**(code **)(DAT_0043d02c[7] + 0x20))(DAT_0043d02c,iVar6,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar6;
            break;
          }
          iVar2 = (**(code **)(DAT_0043d02c[7] + 0x20))(DAT_0043d02c,iVar8,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar8;
            break;
          }
          iVar2 = iVar6;
          if (DAT_0043d8ee < iVar6) {
            iVar2 = iVar6 + -1;
          }
          cVar1 = DAT_0043d8ee < iVar6;
          if (iVar8 < DAT_0043d8f0) {
            iVar8 = iVar8 + 1;
            cVar1 = cVar1 + '\x01';
          }
          iVar6 = iVar2;
        } while (cVar1 != '\0');
      }
    }
    DAT_0044096c = 0;
  }
  if ('\0' < DAT_0043d969) {
    FUN_00409100((int)DAT_0043d969);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (DAT_0043d96b == '\0') {
      *(undefined1 *)((int)param_2 + 0x13e) = 1;
      FUN_00404590(0);
    }
    else {
      *(undefined1 *)((int)param_2 + 0x13e) = 0;
      FUN_00404600(0);
    }
    if ((*(byte *)(param_2 + 8) & 2) == 0) {
      if (DAT_0043d96c == '\0') {
        param_2[2] = *param_2;
      }
      else {
        param_2[2] = DAT_0043d96c + -1;
      }
    }
    *(undefined2 *)((int)param_2 + 0x3a) = 0;
  }
  FUN_004090a0();
  _DAT_0044098c = 0;
  FUN_00403430(-1);
  DAT_0042d6b4 = 0xffffffff;
  iVar8 = Ordinal_773();
  while (iVar8 != 0) {
    FUN_004028a0();
    iVar8 = Ordinal_773();
  }
  iVar8 = FUN_004119e0();
  while (iVar8 != -1) {
    iVar8 = FUN_004119e0();
  }
  return;
}


/* FUN_00403f80 @ 00403f80 */

void __cdecl FUN_00403f80(uint param_1,undefined4 *param_2)

{
  FUN_00403770();
  FUN_00403890(param_1,param_2);
  return;
}


/* FUN_00403fa0 @ 00403fa0 */

void __cdecl FUN_00403fa0(undefined4 param_1,undefined4 param_2)

{
  DAT_0042d6b0 = DAT_0042d6b0 + 1;
  FUN_004044c0(7);
  DAT_00440940 = param_1;
  DAT_00440920 = param_2;
  return;
}


/* FUN_00403fd0 @ 00403fd0 */

void __cdecl FUN_00403fd0(undefined4 *param_1)

{
  ushort *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint unaff_ESI;
  undefined4 *puVar6;
  
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_00406380(s__undefined_animation_command_0041f610);
  }
  iVar4 = param_1[3];
  if (((iVar4 < 99) || (DAT_00434e48 + 100 <= iVar4)) && (9 < iVar4)) {
    FUN_00406380(s__invalid_object_number_specified_0041f5c4);
  }
  iVar4 = param_1[3];
  puVar6 = (undefined4 *)0x0;
  if (iVar4 == 99) {
    puVar6 = DAT_0042ed94;
  }
  else if (99 < iVar4) {
    puVar6 = (undefined4 *)((iVar4 * 5 + -500) * 0x40 + DAT_00434e4c);
  }
  cVar2 = *(char *)(param_1 + 5);
  if (cVar2 == '\x01') {
    if (param_1[2] == 0) {
      param_1[2] = *DAT_0042ed94;
    }
    if (puVar6 == (undefined4 *)0x0) {
      FUN_004078f0(iVar4,param_1[2],unaff_ESI);
      return;
    }
    iVar4 = param_1[2];
    *(undefined2 *)(puVar6 + 0xe) = 0;
    *(undefined2 *)((int)puVar6 + 0x3a) = 0;
    puVar6[2] = iVar4 + -1;
    return;
  }
  if (cVar2 == '\x02') {
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00407b20(iVar4,param_1[2],param_1[4],param_1[1] & 1,unaff_ESI);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040c450(3,DAT_0042b574 + 0x16 + param_1[3] * 0x1c);
        return;
      }
    }
    else {
      puVar1 = (ushort *)((int)puVar6 + 0x3e);
      *puVar1 = 1;
      if ((*(byte *)(param_1 + 1) & 1) != 0) {
        *puVar1 = 3;
      }
      *puVar1 = *puVar1 | (ushort)*(byte *)(param_1 + 4) << 8;
      sVar3 = *(short *)(param_1 + 2);
      *(short *)(puVar6 + 0xe) = sVar3;
      *(undefined2 *)((int)puVar6 + 0x3a) = 0;
      puVar6[7] = (int)*(short *)(DAT_00440914 + puVar6[2] * 0x8d4 + 0x1c + sVar3 * 0x118) +
                  (int)*(short *)((int)puVar6 + 0x42);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040c450(3,puVar1);
        return;
      }
    }
  }
  else if (cVar2 == '\x04' || cVar2 == '\x03') {
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00408ac0(iVar4,*param_1,param_1[1],param_1[4],(uint)(cVar2 == '\x04'),unaff_ESI);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040c450(2,DAT_0042b574 + 0x14 + param_1[3] * 0x1c);
        return;
      }
    }
    else {
      iVar5 = DAT_0043a50c;
      if (99 < iVar4) {
        iVar5 = iVar4 + -100;
      }
      FUN_00408b90(iVar5,*param_1,param_1[1],(uint)(cVar2 == '\x04'),0,unaff_ESI);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040c450(2,puVar6 + 0xf);
        return;
      }
    }
  }
  else {
    if (cVar2 == '\x05') {
      if (puVar6 == (undefined4 *)0x0) {
        *(undefined4 *)(DAT_0042b574 + iVar4 * 0x1c) = *param_1;
        *(undefined4 *)(DAT_0042b574 + 4 + param_1[3] * 0x1c) = param_1[1];
        return;
      }
      puVar6[5] = *param_1;
      puVar6[6] = param_1[1];
      return;
    }
    FUN_00406380(s_unknown_animation_encountered_0041f5a4);
  }
  return;
}


/* FUN_00404250 @ 00404250 */

void __cdecl FUN_00404250(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (DAT_00440940 == 0) {
    if (param_2 < *(int *)(param_1 + 0xf0)) {
      puVar1 = (undefined4 *)(param_1 + param_2 * 0x18);
      while( true ) {
        FUN_00403fd0(puVar1);
        if (DAT_00440940 != 0) break;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 6;
        if (*(int *)(param_1 + 0xf0) <= param_2) {
          return;
        }
      }
      DAT_00440928 = param_2 + 1;
      DAT_00440924 = param_1;
      DAT_0044091c = 1;
    }
  }
  return;
}


/* FUN_004042c0 @ 004042c0 */

void __cdecl
FUN_004042c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_00440958 * 0x14;
  DAT_00440958 = DAT_00440958 + 1;
  *(undefined4 *)(&DAT_00431cc8 + iVar1) = param_1;
  *(undefined4 *)(&DAT_00431ccc + iVar1) = param_2;
  *(undefined4 *)(&DAT_00431cd0 + iVar1) = param_3;
  *(undefined4 *)(&DAT_00431cd4 + iVar1) = param_4;
  *(undefined4 *)(&DAT_00431cd8 + iVar1) = DAT_0043a50c;
  if (0xe < DAT_00440958) {
    FUN_00406380(s_too_many_events_posted_0041f630);
  }
  return;
}


/* FUN_00404320 @ 00404320 */

void __cdecl FUN_00404320(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    *(undefined4 *)PTR_scErrorNo_0041e784 = 0;
    if (param_1[2] < -999) {
      FUN_00403330(DAT_0044090c,*(byte **)(&DAT_0041f100 + param_1[1] * 4));
      return;
    }
    FUN_004033b0(DAT_0044090c,*(byte **)(&DAT_0041f100 + param_1[1] * 4),(char)param_1[2]);
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        FUN_00404700(param_1[1],param_1[2]);
        return;
      }
      FUN_00406380(s_process_event__unknown_event_to_p_0041f648);
      return;
    }
    if (DAT_0042d7ac == 0) {
      FUN_00403690(&DAT_00424c64,5);
      DAT_0042d7ac = (int)DAT_00432841;
      return;
    }
    if (DAT_0042d7ac == 1) {
      Ordinal_1002(&DAT_00424c64,0,0xff,0);
    }
    DAT_0042d7ac = (int)DAT_00432841;
    return;
  }
  iVar1 = 0;
  if (param_1[1] == 1) {
    DAT_0042da0c = s_hotspot_d_0041f6a4;
    DAT_0043d024 = param_1[2];
    iVar1 = DAT_00440904 + 0x148 + param_1[2] * 0x94;
LAB_004043cd:
    if (iVar1 != 0) goto LAB_004043de;
  }
  else if (param_1[1] == 2) {
    DAT_0042da0c = &DAT_0041f69c;
    iVar1 = DAT_00440904 + 0x12a0;
    goto LAB_004043cd;
  }
  FUN_00406380(s_process_event__RunEvBlock__unkno_0041f670);
LAB_004043de:
  FUN_00408350(iVar1,param_1[3],-1);
  return;
}


/* FUN_00404470 @ 00404470 */

void __cdecl FUN_00404470(int param_1,int *param_2)

{
  int iVar1;
  
  if (DAT_004409a4 == 0) {
    iVar1 = 0;
    DAT_004409a4 = 1;
    if (0 < param_1) {
      do {
        FUN_00404320(param_2);
        if (DAT_00440968 != 0) break;
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 5;
      } while (iVar1 < param_1);
    }
    DAT_004409a4 = DAT_004409a4 + -1;
  }
  return;
}


/* FUN_004044c0 @ 004044c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004044c0(int param_1)

{
  _DAT_004412b4 = (&DAT_0042fbf4)[(&DAT_00434d54)[param_1 * 6]];
  FUN_00411aa0((int)(short)(&DAT_00434d58)[param_1 * 0xc],(int)(short)(&DAT_00434d5a)[param_1 * 0xc]
              );
  DAT_004272f8 = param_1;
  DAT_00440984 = 0;
  DAT_00440988 = 0;
  return;
}


/* FUN_00404510 @ 00404510 */

void FUN_00404510(void)

{
  FUN_004044c0(DAT_0042d6a4);
  return;
}


/* FUN_00404520 @ 00404520 */

void __cdecl FUN_00404520(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if ((((&DAT_00434d68)[iVar1 * 0x18] & 4) != 0) && (((&DAT_00434d68)[iVar1 * 0x18] & 2) == 0)) {
      if (iVar1 == param_1) {
        return;
      }
      FUN_00404560(iVar1);
      return;
    }
    iVar1 = iVar1 + 1;
    if (9 < iVar1) {
      iVar1 = 0;
    }
  } while (iVar1 != param_1);
  return;
}


/* FUN_00404560 @ 00404560 */

void __cdecl FUN_00404560(int param_1)

{
  if (((&DAT_00434d68)[param_1 * 0x18] & 2) == 0) {
    DAT_0042d6a4 = param_1;
    FUN_00404510();
    return;
  }
  FUN_00404520(param_1);
  return;
}


/* FUN_00404590 @ 00404590 */

void __cdecl FUN_00404590(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_00434d68)[param_1 * 0x18] = (&DAT_00434d68)[param_1 * 0x18] & 0xfd;
  if (0 < DAT_00434d4c) {
    pbVar4 = (byte *)&DAT_00432d94;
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
    } while (iVar5 < DAT_00434d4c);
  }
  return;
}


/* FUN_00404600 @ 00404600 */

void __cdecl FUN_00404600(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_00434d68)[param_1 * 0x18] = (&DAT_00434d68)[param_1 * 0x18] | 2;
  if (0 < DAT_00434d4c) {
    pbVar4 = (byte *)&DAT_00432d94;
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
    } while (iVar5 < DAT_00434d4c);
  }
  if (DAT_0042d6a4 == param_1) {
    FUN_00404520(param_1);
  }
  return;
}


/* FUN_00404680 @ 00404680 */

void __cdecl FUN_00404680(int param_1)

{
  DAT_0041f0e0 = 0xffffffff;
  FUN_00404510();
  DAT_004408ec = DAT_004408ec + -1;
  if (DAT_00441310 <= (int)(&DAT_00433070)[param_1 * 0xcd]) {
    FUN_00411a80(DAT_0044130c,(&DAT_00433070)[param_1 * 0xcd] + 2);
  }
  if (DAT_0042d6b0 != 0) {
    FUN_004044c0(7);
  }
  if (param_1 == DAT_0041f0ec) {
    DAT_0041f0ec = -1;
  }
  return;
}


/* FUN_00404700 @ 00404700 */

void __cdecl FUN_00404700(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (int)(&DAT_00432dac)[param_2 * 9 + param_1 * 0xcd] >> 0x10 & 0xffff;
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      FUN_00404560((&DAT_00432dac)[param_2 * 9 + param_1 * 0xcd] & 0xffff);
      return;
    }
    if (uVar1 == 2) {
      FUN_004033f0(DAT_0044090c,(byte *)s_interface_click_0041f6b0,(char)param_1 + '\x01');
    }
  }
  return;
}


/* FUN_00404760 @ 00404760 */

int FUN_00404760(void)

{
  int iVar1;
  
  iVar1 = DAT_0041f0f8 / (DAT_0041f0d8 * 0x28) +
          DAT_0042d78c + (DAT_0041f0fc / (DAT_0041f0dc * 0x16)) * DAT_0042d798;
  if (iVar1 < DAT_0042d794 && -1 < iVar1) {
    return (int)(short)(&DAT_0042d944)[iVar1];
  }
  return -1;
}


/* FUN_004047d0 @ 004047d0 */

void __cdecl FUN_004047d0(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    FUN_00411770(2);
    DAT_0042d698 = DAT_004251a8;
    FUN_00401710(0,0,*(undefined4 **)Ordinal_964_exref,0);
  }
  DAT_0042da0c = s_inventory_d_0041f6c0;
  FUN_00408350(param_1,param_2,param_3);
  if (param_4 != 0) {
    DAT_0042d698 = *(undefined4 *)Ordinal_964_exref;
    FUN_00411770(1);
  }
  return;
}


/* FUN_00404840 @ 00404840 */

void FUN_00404840(void)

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
  if (0 < DAT_00434d4c) {
    pcVar1 = &DAT_00433075;
    do {
      if (pcVar1[-1] == '\x01') {
        if (0 < DAT_0044092c) break;
        if (((*pcVar1 != '\0') && (DAT_0041f0e0 != iVar7)) && (DAT_00441310 < *(int *)(pcVar1 + -5))
           ) {
          FUN_004044c0(6);
          DAT_004408ec = DAT_004408ec + 1;
          DAT_0041f0e0 = iVar7;
          break;
        }
      }
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar1 + 0x334;
    } while (iVar7 < DAT_00434d4c);
  }
  if (-1 < DAT_0041f0f4) {
    if (DAT_0041f0f0 == DAT_0041f0f4) {
      iVar6 = FUN_00411a40(0);
      iVar2 = DAT_0041f0f4;
      iVar7 = DAT_0041f0ec;
      if (iVar6 == 0) {
        DAT_0041f0f4 = -1;
        iVar6 = DAT_0041f0ec * 0x334;
        if (((&DAT_00433074)[iVar6] == '\x01') && (DAT_0041f0e0 == DAT_0041f0ec)) {
          FUN_00404680(DAT_0041f0ec);
        }
        if (((&DAT_00432db8)[iVar2 * 0x24 + iVar6] & 2) == 0) {
          FUN_004042c0(4,iVar7,iVar2,0);
        }
        else {
          iVar7 = FUN_00404760();
          if (-1 < iVar7) {
            if (DAT_0042d6a4 == 1) {
              FUN_004047d0((int)(&DAT_00436b38 + iVar7 * 0x94),0,-1,0);
            }
            if (DAT_0042d6a4 == 4) {
              DAT_0042d788 = *(int *)(DAT_0042ed94 + 0x34);
              FUN_004047d0((int)(&DAT_00436b38 + iVar7 * 0x94),3,DAT_0042d788,0);
            }
          }
        }
      }
    }
    else {
      DAT_0041f0f4 = -1;
    }
  }
  iVar2 = FUN_004119e0();
  iVar7 = DAT_0041f0ec;
  if (-1 < iVar2) {
    if (DAT_0041f0ec < 0) {
      if (DAT_00440930 < 1) {
        if (DAT_0042d6b0 == 0) {
          FUN_004042c0(1,3,iVar2 + 1,0);
        }
      }
      else if (DAT_00432835 == '\0') {
        FUN_00403430(1);
      }
    }
    else {
      iVar6 = 0;
      iVar2 = DAT_0041f0ec * 0xcd;
      if (0 < (int)(&DAT_00432d94)[DAT_0041f0ec * 0xcd]) {
        pbVar8 = &DAT_00432db8 + DAT_0041f0ec * 0x334;
        do {
          if ((*pbVar8 & 1) != 0) {
            iVar3 = *(int *)(pbVar8 + -0x20) + (&DAT_00432d44)[iVar2];
            iVar5 = (&DAT_00432d48)[iVar7 * 0xcd] + *(int *)(pbVar8 + -0x1c);
            if ((*pbVar8 & 2) == 0) {
              iVar3 = FUN_00411990(iVar3,iVar5,(&DAT_0042521c)[*(int *)(pbVar8 + -0x18)] + iVar3,
                                   (&DAT_0042b5b0)[*(int *)(pbVar8 + -0x18)] + iVar5);
            }
            else {
              iVar3 = FUN_00411990(iVar3,iVar5,*(int *)(pbVar8 + -0xc) + iVar3,
                                   *(int *)(pbVar8 + -8) + iVar5);
            }
            if (iVar3 == -1) {
              if (-1 < iVar6) {
                DAT_0041f0f4 = iVar6;
              }
              break;
            }
          }
          iVar6 = iVar6 + 1;
          pbVar8 = pbVar8 + 0x24;
        } while (iVar6 < (int)(&DAT_00432d94)[iVar7 * 0xcd]);
      }
    }
  }
  iVar7 = Ordinal_773();
  if (iVar7 != 0) {
    uVar4 = FUN_004028a0();
    if (uVar4 == 0) {
      uVar4 = FUN_004028a0();
      uVar4 = uVar4 + 300;
    }
    if (0x60 < (int)uVar4 && (int)uVar4 < 0x7b) {
      uVar4 = uVar4 - 0x20;
    }
    if (uVar4 == 2) {
      FUN_00407640((byte *)s_numover___d_character_movesped____0041f6cc,DAT_0044094c);
    }
    if (DAT_00440930 < 1) {
      FUN_004042c0(1,2,uVar4,0);
    }
    else {
      FUN_00403430(1);
    }
  }
  iVar7 = -1;
  if ((int)DAT_0043d8ee < *(int *)(DAT_0042ed94 + 0x14)) {
    if ((int)DAT_0043d8f0 <= *(int *)(DAT_0042ed94 + 0x14)) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  if ((int)DAT_0043d8f4 <= *(int *)(DAT_0042ed94 + 0x18)) {
    FUN_004042c0(2,2,0,2);
    return;
  }
  if (*(int *)(DAT_0042ed94 + 0x18) <= (int)DAT_0043d8f2) {
    FUN_004042c0(2,2,0,3);
    return;
  }
  if (-1 < iVar7) {
    FUN_004042c0(2,2,0,iVar7);
  }
  return;
}


/* FUN_00404b90 @ 00404b90 */

byte __cdecl FUN_00404b90(int param_1)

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


/* FUN_00404c50 @ 00404c50 */

void FUN_00404c50(void)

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
  if (0 < *(int *)(DAT_00440904 + 4)) {
    iVar11 = 0;
    iVar8 = DAT_0042b574;
    do {
      puVar2 = (undefined2 *)(iVar11 + iVar8);
      if (*(char *)(iVar11 + 0x18 + iVar8) != '\0') {
        if (0 < (short)puVar2[10]) {
          FUN_00408dc0(puVar2 + 10,puVar2,(int *)(puVar2 + 2),unaff_EDI);
          iVar8 = DAT_0042b574;
        }
        if ((*(char *)(iVar11 + 0x16 + iVar8) != '\0') && (-1 < *(short *)(iVar11 + 0xc + iVar8))) {
          sVar6 = *(short *)(iVar11 + 0x12 + iVar8);
          if (sVar6 < 1) {
            psVar1 = (short *)(iVar11 + 0x10 + iVar8);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(iVar11 + 0x10 + DAT_0042b574);
            if (*(short *)(DAT_00440914 + 2 +
                          ((int)*(short *)(iVar11 + 0xe + DAT_0042b574) +
                          *(short *)(iVar11 + 0xc + DAT_0042b574) * 0x46a) * 2) <= *psVar1) {
              puVar4 = (undefined1 *)(iVar11 + 0x16 + DAT_0042b574);
              cVar5 = *(char *)(iVar11 + 0x16 + DAT_0042b574);
              if (cVar5 == '\x01') {
                *puVar4 = 0;
                psVar1 = (short *)(iVar11 + 0x10 + DAT_0042b574);
                *psVar1 = *psVar1 + -1;
              }
              else if (cVar5 == '\x03') {
                *puVar4 = 0;
                *(undefined2 *)(iVar11 + 0x10 + DAT_0042b574) = 0;
              }
              else {
                *psVar1 = 0;
              }
            }
            iVar8 = (int)*(short *)(iVar11 + 0x10 + DAT_0042b574) +
                    *(short *)(iVar11 + 0xe + DAT_0042b574) * 10;
            iVar3 = DAT_00440914 + *(short *)(iVar11 + 0xc + DAT_0042b574) * 0x8d4;
            *(undefined2 *)(iVar11 + 8 + DAT_0042b574) =
                 *(undefined2 *)(iVar3 + 0x14 + iVar8 * 0x1c);
            *(short *)(iVar11 + 0x12 + DAT_0042b574) =
                 (short)*(char *)(iVar11 + 0x17 + DAT_0042b574) +
                 *(short *)(iVar3 + iVar8 * 0x1c + 0x1c);
          }
          else {
            *(short *)(iVar11 + 0x12 + iVar8) = sVar6 + -1;
          }
          iVar8 = DAT_0042b574;
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < *(int *)(DAT_00440904 + 4));
  }
  iVar10 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                     (DAT_0043d02c,DAT_0042ed94[5],DAT_0042ed94[6]);
  if ((-1 < iVar10) && ((*(byte *)(DAT_0042ed94 + 8) & 2) == 0)) {
    iVar10 = (int)*(short *)(&DAT_0043e40e + iVar10 * 2);
    if (iVar10 < 1) {
      if (DAT_0043d96c == '\0') {
        DAT_0042ed94[2] = *DAT_0042ed94;
        goto LAB_00404e0d;
      }
      iVar10 = (int)DAT_0043d96c;
    }
    DAT_0042ed94[2] = iVar10 + -1;
  }
LAB_00404e0d:
  iStack_8 = 0;
  if (0 < DAT_00434e48) {
    iStack_4 = 0;
    do {
      iVar10 = iStack_4 + DAT_00434e4c;
      if (*(char *)(iVar10 + 0x13e) != '\0') {
        psVar1 = (short *)(iVar10 + 0x3c);
        if (*(short *)(iVar10 + 0x3c) < 1) {
          if (*(ushort *)(iVar10 + 0x3e) != 0) {
            if (*(int *)(iVar10 + 0x1c) < 1) {
              *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
              if (*(short *)(DAT_00440914 + 2 +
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
              sVar6 = *(short *)(DAT_00440914 + *(int *)(iVar10 + 8) * 0x8d4 +
                                (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                                0x1c);
              uVar9 = (uint)*(byte *)(iVar10 + 0x3f);
              goto LAB_00404fe1;
            }
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
        else {
          if ((DAT_00432832 < '\x01' || *(int *)(iVar10 + 0x1c) < 1) &&
             (iVar8 = FUN_00408dc0(psVar1,(undefined2 *)(iVar10 + 0x14),(int *)(iVar10 + 0x18),
                                   unaff_EDI), iVar8 == 2)) {
            bVar7 = FUN_00404b90((int)(&DAT_00427580 + *psVar1 * 0x110));
            *(short *)(iVar10 + 0x38) = (short)CONCAT31(extraout_var,bVar7);
          }
          iVar8 = ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2 + 2;
          if (*(short *)(iVar8 + DAT_00440914) < *(short *)(iVar10 + 0x3a)) {
            *(undefined2 *)(iVar10 + 0x3a) = 1;
          }
          if (*psVar1 < 1) {
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            *(undefined2 *)(iVar10 + 0x3a) = 0;
          }
          else if (*(int *)(iVar10 + 0x1c) < 1) {
            *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
            if (*(short *)(iVar8 + DAT_00440914) <= *(short *)(iVar10 + 0x3a)) {
              *(undefined2 *)(iVar10 + 0x3a) = 1;
            }
            sVar6 = *(short *)(DAT_00440914 + *(int *)(iVar10 + 8) * 0x8d4 +
                              (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                              0x1c);
            uVar9 = (uint)*(short *)(iVar10 + 0x42);
LAB_00404fe1:
            *(uint *)(iVar10 + 0x1c) = (int)sVar6 + uVar9;
          }
          else {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
      }
      iStack_8 = iStack_8 + 1;
      iStack_4 = iStack_4 + 0x140;
    } while (iStack_8 < DAT_00434e48);
  }
  if ((-1 < DAT_0042d784) && (DAT_0042d784 = DAT_0042d784 + -1, DAT_0042d784 < 1)) {
    FUN_00403430(1);
  }
  if (-1 < DAT_0041f0e4) {
    if (DAT_00440938 < 1) {
      DAT_0044093c = DAT_0044093c + 1;
      if (*(short *)(DAT_00440934 * 0x8d4 + 2 + DAT_00440914) <= DAT_0044093c) {
        DAT_0044093c = 0;
      }
      DAT_00440938 = *(short *)(DAT_00440934 * 0x8d4 + (DAT_0044093c + 1) * 0x1c + DAT_00440914) + 5
      ;
      Ordinal_488((&DAT_004251b8)[DAT_0041f0e4 * 5]);
      iVar10 = *(int *)((&DAT_004251b8)[DAT_0041f0e4 * 5] + 0x1c);
      if (**(int **)((&DAT_0042fbf4)
                     [*(int *)(DAT_00440914 + DAT_0044093c * 0x1c + 0x14 + DAT_00440934 * 0x8d4)] +
                    0x1c) == 8) {
        (**(code **)(iVar10 + 0x40))();
      }
      else {
        (**(code **)(iVar10 + 0x3c))
                  ((&DAT_004251b8)[DAT_0041f0e4 * 5],
                   (&DAT_0042fbf4)
                   [*(int *)(DAT_00440914 + DAT_0044093c * 0x1c + 0x14 + DAT_00440934 * 0x8d4)],0,0)
        ;
      }
    }
    else {
      DAT_00440938 = DAT_00440938 + -1;
    }
  }
  if (0 < DAT_0042d6b4) {
    DAT_0042d6b4 = DAT_0042d6b4 + -1;
  }
  return;
}


/* FUN_00405140 @ 00405140 */

void __cdecl FUN_00405140(int param_1,int param_2,int param_3,char *param_4)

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
  DAT_0042da24._0_1_ = 0;
  bVar9 = 0;
  pcVar10 = param_4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_50 = DAT_0042fbcc;
  ppcVar5 = (char **)(param_4 + (~uVar4 - 1));
  local_4c = ppcVar5;
  ppcVar8 = (char **)param_4;
LAB_0040516f:
  do {
    if (local_4c <= ppcVar8) {
      uVar4 = 0xffffffff;
      pcVar10 = &DAT_0041f738;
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
        uVar4 = FUN_004146aa(ppcVar5,(int)*(char *)((int)ppcVar8 + 1));
        ppcVar8 = (char **)((int)ppcVar8 + 2);
        if (bVar9 == 0) {
          iVar2 = 2;
        }
        else if (bVar9 == 1) {
          iVar2 = FUN_004015a0((char *)&DAT_0042da24,local_50);
          iVar2 = param_3 / 2 - iVar2 / 2;
        }
        else {
          iVar2 = FUN_004015a0((char *)&DAT_0042da24,local_50);
          iVar2 = (param_3 - iVar2) + -1;
        }
        FUN_00401660(iVar2 + param_1,param_2 + 2,local_50,(char *)&DAT_0042da24);
        DAT_0042da24._0_1_ = 0;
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
        pcVar10 = (char *)&DAT_0042da24;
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
      goto LAB_0040516f;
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
    iVar2 = __strcmpi(local_48,s_score_0041f730);
    if (iVar2 == 0) {
      uVar7 = DAT_0042d6a8;
LAB_0040520c:
      FUN_00414591((undefined1 *)local_34,&DAT_0041f720,uVar7);
    }
    else {
      iVar2 = __strcmpi(local_48,s_totalscore_0041f724);
      if (iVar2 == 0) {
        uVar7 = DAT_0043ad44;
        goto LAB_0040520c;
      }
      iVar2 = __strcmpi(local_48,s_scoretext_0041f714);
      if (iVar2 == 0) {
        uVar7 = DAT_0042d6a8;
        pbVar3 = (byte *)FUN_0040f180(0x1d);
        FUN_00414591((undefined1 *)local_34,pbVar3,uVar7);
      }
      else {
        iVar2 = __strcmpi(local_48,s_gamename_0041f708);
        if (iVar2 == 0) {
          uVar4 = 0xffffffff;
          pcVar10 = &DAT_00432810;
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
          iVar2 = __strcmpi(local_48,s_overhotspot_0041f6fc);
          if (iVar2 == 0) {
            FUN_004097f0(DAT_0044130c / DAT_0041f0d8,DAT_00441310 / DAT_0041f0d8,(char *)local_34);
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
    pcVar10 = (char *)&DAT_0042da24;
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


/* FUN_00405410 @ 00405410 */

void FUN_00405410(void)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)DAT_0043ad48;
  iVar1 = 0;
  DAT_0042d794 = 0;
  if (0 < iVar3) {
    psVar2 = (short *)(DAT_0042ed94 + 0x44);
    do {
      if (0 < *psVar2) {
        (&DAT_0042d944)[DAT_0042d794] = (short)iVar1;
        DAT_0042d794 = DAT_0042d794 + 1;
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return;
}


/* FUN_00405460 @ 00405460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405460(int *param_1,int param_2)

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
      FUN_00401710(*param_1,param_1[1],(undefined4 *)(&DAT_0042fbf4)[-param_1[4]],0);
    }
    else {
      _DAT_0042ed98 = CONCAT31(DAT_0042ed98_1,(char)param_1[4]);
      (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
                (DAT_0042d698,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[4]);
    }
    _DAT_0042ed98 = CONCAT31(DAT_0042ed98_1,(char)param_1[6]);
    Ordinal_923(DAT_0042d698,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[6]);
    iVar3 = FUN_00411990(*param_1,param_1[1],param_1[2],param_1[3]);
    if (iVar3 == -1) {
      DAT_0041f0ec = param_2;
    }
    iStack_ac = 0;
    if (0 < param_1[0x14]) {
      piStack_b0 = param_1 + 0x17;
      do {
        iVar8 = *piStack_b0;
        iVar5 = piStack_b0[-2] + *param_1;
        iVar3 = piStack_b0[-1] + param_1[1];
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          if (((iVar8 < 0) || (0x833 < iVar8)) || ((&DAT_0042fbf4)[iVar8] == 0)) {
            FUN_00414591(acStack_98,(byte *)s_interface_draw_error__unknown_pi_0041f73c,param_2);
            FUN_00406380(acStack_98);
          }
          else {
            iStack_9c = (&DAT_0042521c)[iVar8];
            iStack_a0 = (&DAT_0042b5b0)[iVar8];
          }
        }
        else {
          iStack_9c = piStack_b0[3];
          iStack_a0 = piStack_b0[4];
        }
        if (((DAT_0041f0ec == param_2) && ((*(byte *)(piStack_b0 + 6) & 1) != 0)) &&
           ((DAT_0042d6b0 == 0 &&
            (iVar4 = FUN_00411990(iVar5,iVar3,iStack_9c + -1 + iVar5,iStack_a0 + -1 + iVar3),
            iVar4 == -1)))) {
          DAT_0041f0f8 = DAT_0044130c - iVar5;
          DAT_0041f0f0 = iStack_ac;
          DAT_0041f0fc = DAT_00441310 - iVar3;
          if (((DAT_0041f0f4 == iStack_ac) && (iVar4 = piStack_b0[2], 0 < iVar4)) ||
             (iVar4 = piStack_b0[1], 0 < iVar4)) {
            iVar8 = iVar4;
          }
        }
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          bVar1 = 0 < DAT_0042d6b0;
          bVar2 = (~*(byte *)(piStack_b0 + 6) & 1) != 0;
          if (!bVar2 && !bVar1 || DAT_00432836 == '\0') {
            FUN_00401710(iVar5,iVar3,(undefined4 *)(&DAT_0042fbf4)[iVar8],0);
          }
          if ((bVar2 || bVar1) && DAT_00432836 == '\0') {
            piVar6 = (int *)(&DAT_0042fbf4)[iVar8];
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
                    (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x24))
                              (DAT_0042d698,uStack_a8 + iVar5,iVar4,0x10);
                    uVar9 = uVar9 + 2;
                    iVar4 = iVar4 + 2;
                  } while ((int)uVar9 < *(int *)((&DAT_0042fbf4)[iVar8] + 4));
                }
                piVar6 = (int *)(&DAT_0042fbf4)[iVar8];
                uStack_a8 = uStack_a8 + 1;
              } while ((int)uStack_a8 < *piVar6);
            }
          }
        }
        else {
          if (DAT_0042d790 == 0) {
            DAT_0042d798 = piStack_b0[3] / (DAT_0041f0d8 * 0x28);
            DAT_0042d790 = (piStack_b0[4] / (DAT_0041f0dc * 0x16)) * DAT_0042d798;
          }
          if (DAT_0042d794 < 0) {
            FUN_00405410();
          }
          if (DAT_0042d78c < DAT_0042d794) {
            psVar7 = &DAT_0042d944 + DAT_0042d78c;
            iVar8 = iVar5;
            iVar4 = DAT_0042d78c;
            do {
              if (DAT_0042d78c + DAT_0042d790 <= iVar4) break;
              FUN_00401710(iVar8,iVar3,
                           (undefined4 *)(&DAT_0042fbf4)[(&DAT_0043ad68)[*psVar7 * 0x11]],0);
              iVar8 = iVar8 + DAT_0041f0d8 * 0x28;
              if ((iVar4 - DAT_0042d78c) % DAT_0042d798 == DAT_0042d798 + -1) {
                iVar3 = iVar3 + DAT_0041f0dc * 0x16;
                iVar8 = iVar5;
              }
              iVar4 = iVar4 + 1;
              psVar7 = psVar7 + 1;
            } while (iVar4 < DAT_0042d794);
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
      iVar5 = FUN_004015a0((char *)(param_1 + 10),DAT_0042fbcc);
      if (param_1[9] == 2) {
        iVar4 = iVar4 - iVar5 / 2;
      }
      if (param_1[9] == 1) {
        iVar4 = iVar4 - iVar5;
      }
      FUN_00401000((char)param_1[5]);
      FUN_004013d0(0);
      FUN_00405140(iVar4,iVar8 + iVar3,param_1[2] - *param_1,(char *)(param_1 + 10));
    }
  }
  return;
}


/* FUN_004058e0 @ 004058e0 */

void __cdecl FUN_004058e0(int *param_1,int param_2,int param_3,int param_4)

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
          iVar2 = (**(code **)(*(int *)(DAT_0043d030 + 0x1c) + 0x20))
                            (DAT_0043d030,iVar4,param_2 + param_3);
          iVar3 = DAT_0043d028;
          if ((0 < iVar2) && (param_4 < *(short *)(&DAT_0043d43e + iVar2 * 2))) {
            iVar2 = (**(code **)(DAT_0043d028 + 0x24))();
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


/* FUN_004059a0 @ 004059a0 */

void FUN_004059a0(void)

{
  DAT_00440990 = 0;
  return;
}


/* FUN_004059b0 @ 004059b0 */

void __cdecl
FUN_004059b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00440990 * 0x10;
  iVar2 = DAT_00440990 + 1;
  *(undefined4 *)(&DAT_00427300 + iVar1) = param_1;
  (&DAT_00427304)[DAT_00440990 * 4] = param_4;
  *(undefined4 *)(&DAT_00427308 + iVar1) = param_2;
  *(undefined4 *)(&DAT_0042730c + iVar1) = param_3;
  DAT_00440990 = iVar2;
  if (0x26 < iVar2) {
    FUN_00406380(s_ad_to_sprite_list__roo_many_spri_0041f784);
  }
  return;
}


/* FUN_00405a00 @ 00405a00 */

void FUN_00405a00(void)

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
  if (DAT_00440990 < 1) {
LAB_00405a90:
    iVar3 = 0;
    if (0 < DAT_00440990) {
      do {
        iVar5 = local_c8[iVar3] * 0x10;
        FUN_00401710(*(undefined4 *)(&DAT_00427308 + iVar5),*(undefined4 *)(&DAT_0042730c + iVar5),
                     *(undefined4 **)(&DAT_00427300 + iVar5),1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_00440990);
    }
    return;
  }
  local_cc = &DAT_00427304;
  do {
    iVar4 = 0;
    iVar3 = *local_cc;
    piVar1 = local_a0;
    while (*piVar1 <= iVar3) {
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
      if (DAT_00440990 <= iVar4) goto LAB_00405a7e;
    }
    iVar2 = DAT_00440990 + -2;
    if (iVar4 <= iVar2) {
      piVar1 = local_a0 + DAT_00440990 + -1;
      do {
        local_c8[iVar2 + 1] = local_c8[iVar2];
        *piVar1 = piVar1[-1];
        iVar2 = iVar2 + -1;
        piVar1 = piVar1 + -1;
      } while (iVar4 <= iVar2);
    }
    local_c8[iVar4] = (char)iVar5;
    local_a0[iVar4] = iVar3;
LAB_00405a7e:
    iVar5 = iVar5 + 1;
    local_cc = local_cc + 4;
    if (DAT_00440990 <= iVar5) goto LAB_00405a90;
  } while( true );
}


/* FUN_00405ad0 @ 00405ad0 */

void FUN_00405ad0(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *local_14;
  int local_c;
  int local_8;
  
  if (DAT_0044092c == 0) {
    if (!(DAT_00440740 < 0x141 && DAT_00440742 < 0xc9)) {
      DAT_004408f0 = *(int *)(DAT_0042ed94 + 0x14) * DAT_0041f0d8 - DAT_0042b58c / 2;
      DAT_004408f4 = *(int *)(DAT_0042ed94 + 0x18) * DAT_0041f0dc - DAT_004251ac / 2;
      if (DAT_004408f0 < 0) {
        DAT_004408f0 = 0;
      }
      if (DAT_004408f4 < 0) {
        DAT_004408f4 = 0;
      }
      if (DAT_00440740 * DAT_0041f0d8 < DAT_0042b58c + DAT_004408f0) {
        DAT_004408f0 = DAT_00440740 * DAT_0041f0d8 - DAT_0042b58c;
      }
      if (DAT_00440742 * DAT_0041f0dc < DAT_004408f4 + DAT_004251ac) {
        DAT_004408f4 = DAT_00440742 * DAT_0041f0dc - DAT_004251ac;
      }
    }
    DAT_00440948 = 0x1f;
    FUN_00401710(-DAT_004408f0,-DAT_004408f4,(undefined4 *)(&DAT_004408a4)[DAT_0042d7a0],0);
    FUN_004059a0();
    if (((byte)DAT_00440954 & 4) == 0) {
      DAT_00440948 = 0x20;
      iVar8 = 0;
      if (0 < *(int *)(DAT_00440904 + 4)) {
        iVar7 = 0;
        iVar4 = DAT_0042b574;
        do {
          if (*(char *)(iVar7 + 0x18 + iVar4) != '\0') {
            if ((&DAT_00425064)[iVar8] != 0) {
              Ordinal_541((&DAT_00425064)[iVar8]);
              iVar4 = DAT_0042b574;
            }
            iVar10 = *(int *)(iVar7 + iVar4) * DAT_0041f0d8 - DAT_004408f0;
            sVar1 = *(short *)(iVar7 + 8 + iVar4);
            iVar9 = (*(int *)(iVar7 + 4 + iVar4) * DAT_0041f0dc - (&DAT_0042b5b0)[sVar1]) -
                    DAT_004408f4;
            uVar3 = Ordinal_507((&DAT_0042521c)[sVar1],(&DAT_0042b5b0)[sVar1]);
            (&DAT_00425064)[iVar8] = uVar3;
            Ordinal_488(uVar3);
            iVar4 = *(int *)((&DAT_00425064)[iVar8] + 0x1c);
            if (**(int **)((&DAT_0042fbf4)[*(short *)(iVar7 + 8 + DAT_0042b574)] + 0x1c) == 8) {
              (**(code **)(iVar4 + 0x40))();
            }
            else {
              (**(code **)(iVar4 + 0x3c))
                        ((&DAT_00425064)[iVar8],
                         (&DAT_0042fbf4)[*(short *)(iVar7 + 8 + DAT_0042b574)],0,0);
            }
            FUN_004058e0((int *)(&DAT_00425064)[iVar8],DAT_004408f0 + iVar10,DAT_004408f4 + iVar9,
                         *(int *)(iVar7 + 4 + DAT_0042b574));
            iVar4 = (&DAT_00440718)[iVar8];
            if (iVar4 < 1) {
              iVar4 = *(int *)(iVar7 + 4 + DAT_0042b574);
            }
            FUN_004059b0((&DAT_00425064)[iVar8],iVar10,iVar9,iVar4);
            iVar4 = DAT_0042b574;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x1c;
        } while (iVar8 < *(int *)(DAT_00440904 + 4));
      }
      DAT_00440948 = 0x21;
      local_c = 0;
      if (0 < DAT_00434e48) {
        local_8 = 0;
        local_14 = &DAT_0042508c;
        iVar8 = DAT_00434e4c;
        do {
          if ((*(char *)(local_8 + 0x13e + iVar8) != '\0') &&
             (*(int *)(local_8 + 0xc + iVar8) == DAT_00440950)) {
            if (*local_14 != 0) {
              Ordinal_541(*local_14);
              iVar8 = DAT_00434e4c;
            }
            iVar8 = local_8 + iVar8;
            iVar4 = *(int *)(DAT_00440914 + *(int *)(iVar8 + 8) * 0x8d4 + 0x14 +
                            ((int)*(short *)(iVar8 + 0x3a) + *(short *)(iVar8 + 0x38) * 10) * 0x1c);
            uVar5 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                              (DAT_0043d02c,*(undefined4 *)(iVar8 + 0x14),
                               *(undefined4 *)(iVar8 + 0x18));
            if ((((uVar5 == 0) &&
                 (uVar5 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                                    (DAT_0043d02c,*(int *)(iVar8 + 0x14) + 2,
                                     *(undefined4 *)(iVar8 + 0x18)), uVar5 == 0)) &&
                (uVar5 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                                   (DAT_0043d02c,*(int *)(iVar8 + 0x14) + -2,
                                    *(undefined4 *)(iVar8 + 0x18)), uVar5 == 0)) &&
               (uVar5 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                                  (DAT_0043d02c,*(undefined4 *)(iVar8 + 0x14),
                                   *(int *)(iVar8 + 0x18) + 2), uVar5 == 0)) {
              uVar5 = (**(code **)(*(int *)(DAT_0043d02c + 0x1c) + 0x20))
                                (DAT_0043d02c,*(undefined4 *)(iVar8 + 0x14),
                                 *(int *)(iVar8 + 0x18) + -2);
            }
            if ((((*(byte *)(iVar8 + 0x20) & 1) == 0) && (uVar5 < 0xf)) &&
               (iVar7 = *(short *)((int)&DAT_00440746 + uVar5 * 2) + 100, iVar7 != 100)) {
              iVar2 = ((&DAT_0042521c)[iVar4] * iVar7) / 100;
              iVar7 = ((&DAT_0042b5b0)[iVar4] * iVar7) / 100;
              iVar9 = (*(int *)(iVar8 + 0x14) * DAT_0041f0d8 - iVar2 / 2) - DAT_004408f0;
              iVar10 = (DAT_0041f0dc * *(int *)(iVar8 + 0x18) - DAT_004408f4) - iVar7;
              iVar6 = Ordinal_507(iVar2,iVar7);
              *local_14 = iVar6;
              Ordinal_488(iVar6);
              Ordinal_1029(*local_14,(&DAT_0042fbf4)[iVar4],0,0,iVar2,iVar7);
              FUN_004058e0((int *)*local_14,DAT_004408f0 + iVar9,DAT_004408f4 + iVar10,
                           *(int *)(iVar8 + 0x18));
            }
            else {
              iVar9 = (*(int *)(iVar8 + 0x14) * DAT_0041f0d8 - (int)(&DAT_0042521c)[iVar4] / 2) -
                      DAT_004408f0;
              iVar10 = (DAT_0041f0dc * *(int *)(iVar8 + 0x18) - (&DAT_0042b5b0)[iVar4]) -
                       DAT_004408f4;
              iVar7 = Ordinal_507((&DAT_0042521c)[iVar4],(&DAT_0042b5b0)[iVar4]);
              *local_14 = iVar7;
              Ordinal_488(iVar7);
              iVar7 = *(int *)(*local_14 + 0x1c);
              if (**(int **)((&DAT_0042fbf4)[iVar4] + 0x1c) == 8) {
                (**(code **)(iVar7 + 0x40))();
              }
              else {
                (**(code **)(iVar7 + 0x3c))(*local_14,(&DAT_0042fbf4)[iVar4],0,0);
              }
              FUN_004058e0((int *)*local_14,DAT_004408f0 + iVar9,DAT_004408f4 + iVar10,
                           *(int *)(iVar8 + 0x18));
            }
            FUN_004059b0(*local_14,iVar9,iVar10,*(undefined4 *)(iVar8 + 0x18));
            *(short *)(iVar8 + 0x10c) = (short)DAT_004408f0 + (short)iVar9;
            *(short *)(iVar8 + 0x10e) = (short)DAT_004408f4 + (short)iVar10;
            iVar8 = DAT_00434e4c;
          }
          local_c = local_c + 1;
          local_14 = local_14 + 1;
          local_8 = local_8 + 0x140;
        } while (local_c < DAT_00434e48);
      }
      DAT_00440948 = 0x22;
      if (((byte)DAT_00440954 & 2) == 0) {
        FUN_00405a00();
      }
    }
    DAT_00440948 = 0x23;
    DAT_0041f0f0 = 0xffffffff;
    if ((((byte)DAT_00440954 & 1) == 0) && (iVar8 = 0, 0 < DAT_00434d4c)) {
      piVar11 = &DAT_00432d44;
      do {
        if ((char)piVar11[0xcc] != '\x01') {
          FUN_00405460(piVar11,iVar8);
        }
        iVar8 = iVar8 + 1;
        piVar11 = piVar11 + 0xcd;
      } while (iVar8 < DAT_00434d4c);
    }
  }
  return;
}


/* FUN_004060f0 @ 004060f0 */

void FUN_004060f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0044094c) {
    puVar1 = &DAT_004251c4;
    do {
      FUN_00401710(puVar1[-1],*puVar1,(undefined4 *)puVar1[-3],1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 5;
    } while (iVar2 < DAT_0044094c);
  }
  if (-1 < DAT_0041f0e0 && DAT_0044092c == 0) {
    FUN_00405460(&DAT_00432d44 + DAT_0041f0e0 * 0xcd,DAT_0041f0e0);
    iVar2 = DAT_0041f0e0;
    if ((int)(&DAT_00432d50)[DAT_0041f0e0 * 0xcd] < DAT_00441310) {
      DAT_0041f0e0 = 0xffffffff;
      FUN_00404680(iVar2);
      return;
    }
    if (DAT_0041f0e0 == -1) {
      FUN_00404680(-1);
    }
  }
  return;
}


/* FUN_004061a0 @ 004061a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004061a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < (short)(&DAT_00434d5c)[DAT_004272f8 * 0xc]) {
    FUN_00411700();
    if (((((&DAT_00434d68)[DAT_004272f8 * 0x18] & 1) == 0) || (DAT_0044130c != DAT_0041f118)) ||
       (DAT_00441310 != DAT_0041f11c)) {
      if (DAT_00440988 < 1) {
        DAT_00440984 = DAT_00440984 + 1;
        if (*(short *)(DAT_00440914 + 2 + (short)(&DAT_00434d5c)[DAT_004272f8 * 0xc] * 0x8d4) <=
            DAT_00440984) {
          DAT_00440984 = 0;
        }
        iVar2 = (short)(&DAT_00434d5c)[DAT_004272f8 * 0xc] * 0x8d4;
        _DAT_004412b4 = (&DAT_0042fbf4)[*(int *)(iVar2 + DAT_00440984 * 0x1c + 0x14 + DAT_00440914)]
        ;
        DAT_00440988 = *(short *)(iVar2 + (DAT_00440984 + 1) * 0x1c + DAT_00440914) + 5;
      }
      else {
        DAT_00440988 = DAT_00440988 + -1;
      }
    }
    DAT_0041f118 = DAT_0044130c;
    DAT_0041f11c = DAT_00441310;
  }
  iVar1 = DAT_00441310;
  iVar2 = DAT_0044130c;
  FUN_00411770(1);
  DAT_0042d698 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401710(0,0,DAT_004251a8,0);
  FUN_00401010((int)DAT_004251a8);
  FUN_00411770(2);
  _DAT_0042b594 = DAT_004408f0 + DAT_0044130c;
  _DAT_0042b598 = DAT_004408f4 + DAT_00441310;
  if (iVar1 != DAT_00441310 || iVar2 != DAT_0044130c) {
    uVar3 = (**(code **)(*(int *)(DAT_0043d034 + 0x1c) + 0x20))
                      (DAT_0043d034,_DAT_0042b594 / DAT_0041f0d8,_DAT_0042b598 / DAT_0041f0dc);
    FUN_004042c0(2,1,uVar3,6);
  }
  return;
}


/* FUN_00406380 @ 00406380 */

void FUN_00406380(char *param_1)

{
  undefined4 unaff_ESI;
  undefined *puVar1;
  char *pcVar2;
  
  Ordinal_451();
  if (*param_1 != '|') {
    if (*param_1 == '!') {
      param_1 = param_1 + 1;
      pcVar2 = s_An_error_has_occured__Please_con_0041f974;
    }
    else {
      pcVar2 = s_An_internal_error_has_occured__P_0041f8d8;
    }
    FUN_00401830((byte *)pcVar2,unaff_ESI);
  }
  if (*param_1 != '|') {
    puVar1 = &DAT_00432424;
    FUN_00414591(&DAT_00432424,&DAT_0041f8d4,param_1);
    FUN_00401830(&DAT_00432424,puVar1);
  }
  FUN_0041d580(s_agssave_999_0041f8c8);
  FUN_00414775(0x41f8b8);
  DAT_00440944 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_00413e7d(3);
}


/* FUN_00406400 @ 00406400 */

void __cdecl FUN_00406400(char *param_1)

{
  FUN_00406380(param_1);
  return;
}


/* FUN_00406410 @ 00406410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406410(void)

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
  pcVar6 = s__SCORETEXT__r__GAMENAME__0041fa1c;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  DAT_00434d4c = 2;
  DAT_00432d94 = 0;
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = (char *)&DAT_00432d6c;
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
  DAT_00432d60 = 2;
  DAT_00432d50 = 0xd;
  DAT_00432d54 = 8;
  DAT_004333a4 = 0xd;
  _DAT_00433090 = 8;
  _DAT_00433088 = 8;
  DAT_00432d64 = 1;
  _DAT_00432d68 = 0;
  DAT_00432d44 = 0;
  DAT_00432d48 = 0;
  DAT_00432d4c = 0x13f;
  DAT_00433074 = 0;
  DAT_00432d5c = 0;
  DAT_00432d58 = 0;
  DAT_004333a8 = 1;
  DAT_00433078 = 0;
  DAT_0043307c = 0xe;
  DAT_00433080 = 0x13f;
  DAT_00433084 = 0x2e;
  DAT_004330a0 = 0;
  _DAT_0043308c = 0xf;
  DAT_004330c8 = 10;
  iVar5 = 0;
  piVar2 = &DAT_004330d4;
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
  } while (iVar5 < DAT_004330c8);
  puVar8 = (undefined4 *)&DAT_00432842;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  puVar8 = &DAT_0043286c;
  for (iVar5 = 0x35; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0x2020202;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0x202;
  return;
}


/* FUN_00406560 @ 00406560 */

undefined4 FUN_00406560(void)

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
  CHAR local_34 [20];
  char local_20 [30];
  undefined1 local_2;
  
  _File = (FILE *)FUN_0040f850(s_ac2game_dta_0041fa78,&DAT_0041f278);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  DAT_00440948 = 0xfffffff0;
  local_2 = 0;
  FUN_00414056(local_20,0x1e,1,(int *)_File);
  iVar1 = __getw(_File);
  if (iVar1 != 7) {
    FUN_00414000(_File);
    return 0xfffffffe;
  }
  FUN_00414056(&DAT_00432810,0xa814,1,(int *)_File);
  iVar1 = __getw(_File);
  FUN_0041413e((int *)_File,iVar1,1);
  uVar2 = __getw(_File);
  DAT_00440948 = 0xfffffff1;
  DAT_00440908 = _malloc(uVar2 + 5);
  FUN_00414056((char *)DAT_00440908,uVar2,1,(int *)_File);
  DAT_00440914 = _malloc(DAT_00434d50 * 0x8d4 + 0x14);
  FUN_00414056(DAT_00440914,0x8d4,DAT_00434d50,(int *)_File);
  iVar1 = __getw(_File);
  FUN_0041413e((int *)_File,iVar1 * 0x10c,1);
  DAT_00440948 = 0xfffffff2;
  DAT_00434e4c = FUN_0041480b(1,DAT_00434e48 * 0x140 + 5);
  FUN_00414056((char *)DAT_00434e4c,0x140,DAT_00434e48,(int *)_File);
  piVar8 = &DAT_0043c818;
  do {
    if (*piVar8 != 0) {
      pcVar3 = _malloc(500);
      *piVar8 = (int)pcVar3;
      FUN_00401960(pcVar3,(undefined4 *)_File);
    }
    piVar8 = piVar8 + 1;
  } while ((int)piVar8 < 0x43cfe8);
  DAT_00440948 = 0xfffffff3;
  DAT_0042d690 = _malloc(DAT_0043c7dc * 0x484 + 5);
  FUN_00414056(DAT_0042d690,0x484,DAT_0043c7dc,(int *)_File);
  iVar1 = 0;
  if (0 < (int)DAT_0043c7dc) {
    iVar9 = 0;
    do {
      if (*(int *)(DAT_0042d690 + iVar9 + 0x458) != 0) {
        pvVar4 = _malloc((int)*(short *)(DAT_0042d690 + iVar9 + 0x47c) + 10);
        *(void **)(DAT_0042d690 + iVar9 + 0x458) = pvVar4;
        FUN_00414056(*(char **)(DAT_0042d690 + iVar9 + 0x458),
                     (int)*(short *)(DAT_0042d690 + iVar9 + 0x47c),1,(int *)_File);
      }
      DVar10 = 1;
      iVar5 = __getw(_File);
      FUN_0041413e((int *)_File,iVar5,DVar10);
      iVar1 = iVar1 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar1 < (int)DAT_0043c7dc);
  }
  iVar1 = 0;
  DAT_00440948 = 0xfffffff4;
  if (0 < DAT_0043c7e0) {
    puVar7 = &DAT_0042edb8;
    do {
      pcVar3 = _malloc(200);
      *puVar7 = pcVar3;
      FUN_00401960(pcVar3,(undefined4 *)_File);
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_0043c7e0);
  }
  FUN_00414000(_File);
  if (DAT_0043c7e4 == 0) {
    return 0xfffffffe;
  }
  iVar1 = 0;
  if (0 < (int)DAT_00434e48) {
    iVar9 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar9 + 0x3c + (int)DAT_00434e4c) = 0;
      *(undefined2 *)(iVar9 + 0x3e + (int)DAT_00434e4c) = 0;
      iVar9 = iVar9 + 0x140;
    } while (iVar1 < (int)DAT_00434e48);
  }
  iVar1 = 0;
  if (0 < DAT_00434d4c) {
    puVar6 = &DAT_00433075;
    do {
      *puVar6 = puVar6[-1] != '\x02';
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 0x334;
    } while (iVar1 < DAT_00434d4c);
  }
  DAT_00440948 = 0xffffffeb;
  FUN_00411080((byte *)s_character_0041fa6c,DAT_00434e4c);
  DAT_0042ed94 = DAT_00434e4c + DAT_0043a50c * 0x50;
  FUN_00411080((byte *)s_player_0041fa64,DAT_0042ed94);
  DAT_0044090c = FUN_00410a40(DAT_00440908);
  if (DAT_0044090c == (int *)0x0) {
    return 0xfffffffd;
  }
  iVar1 = 0;
  DAT_00440948 = 0xffffffea;
  if (0 < DAT_0043c7e4) {
    puVar7 = &DAT_0042fbcc;
    do {
      FUN_00414591(local_34,(byte *)s_agsfnt_d_wfn_0041fa54,iVar1);
      pcVar3 = FUN_004012e0(local_34);
      *puVar7 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = FUN_004012e0(s_agsfnt0_wfn_0041fa48);
        *puVar7 = pcVar3;
      }
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_0043c7e4);
  }
  iVar1 = FUN_00401600(s_ZHwypqhkilIK_0041fa38,DAT_0042fbcc);
  DAT_004408d0 = iVar1 + 1;
  DAT_0042d7ac = (int)DAT_00432841;
  return 0;
}


/* FUN_00406940 @ 00406940 */

void FUN_00406940(void)

{
  int iVar1;
  
  if (DAT_00440994 != 0) {
    iVar1 = FUN_00402890();
    if (iVar1 < 0) {
      FUN_004102f0();
      DAT_00440994 = 0;
    }
  }
  return;
}


/* FUN_00406970 @ 00406970 */

void __cdecl FUN_00406970(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (-1 < param_1) {
    FUN_00401710((&DAT_0042521c)[param_1] * param_4 + param_2,
                 (&DAT_0042b5b0)[param_1] * param_5 + param_3,(undefined4 *)(&DAT_0042fbf4)[param_1]
                 ,0);
  }
  return;
}


/* FUN_004069c0 @ 004069c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004069c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 == 0) {
    (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
              (DAT_0042d698,param_1,param_2,param_3,param_4,0xf);
    Ordinal_923(DAT_0042d698,param_1,param_2,param_3,param_4,0);
    return;
  }
  if (*(int *)(param_5 + 0x10) < 0) {
    _DAT_0042ed98 = (uint)DAT_0042ed98_1 << 8;
  }
  else {
    _DAT_0042ed98 = CONCAT31(DAT_0042ed98_1,(char)*(int *)(param_5 + 0x10));
  }
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
            (DAT_0042d698,param_1,param_2,param_3,param_4,_DAT_0042ed98 & 0xff);
  if (*(int *)(param_5 + 0x10) < 0) {
    FUN_00401710(param_1,param_2,(undefined4 *)(&DAT_0042fbf4)[-*(int *)(param_5 + 0x10)],0);
  }
  if (param_2 <= param_4) {
    iVar1 = *(int *)(param_5 + 0xec);
    iVar2 = param_2;
    do {
      FUN_00406970(iVar1,param_1,iVar2,-1,0);
      FUN_00406970(*(int *)(param_5 + 0x110),param_3 + 1,iVar2,0,0);
      iVar1 = *(int *)(param_5 + 0xec);
      iVar2 = iVar2 + (&DAT_0042b5b0)[iVar1];
    } while (iVar2 <= param_4);
  }
  if (param_1 <= param_3) {
    iVar1 = *(int *)(param_5 + 0x134);
    iVar2 = param_1;
    do {
      FUN_00406970(iVar1,iVar2,param_2,0,-1);
      FUN_00406970(*(int *)(param_5 + 0x158),iVar2,param_4 + 1,0,0);
      iVar1 = *(int *)(param_5 + 0x134);
      iVar2 = iVar2 + (&DAT_0042521c)[iVar1];
    } while (iVar2 <= param_3);
  }
  FUN_00406970(*(int *)(param_5 + 0x5c),param_1,param_2,-1,-1);
  FUN_00406970(*(int *)(param_5 + 0x80),param_1,param_4 + 1,-1,0);
  FUN_00406970(*(int *)(param_5 + 0xa4),param_3 + 1,param_2,0,-1);
  FUN_00406970(*(int *)(param_5 + 200),param_3 + 1,param_4 + 1,0,0);
  return;
}


/* FUN_00406b70 @ 00406b70 */

void __cdecl FUN_00406b70(int param_1,int param_2,char *param_3)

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
  
  DAT_00431df4 = 0;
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
      pcVar9 = (char *)(&DAT_00431e48 + DAT_00431df4 * 0x19);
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
      DAT_00431df4 = DAT_00431df4 + 1;
      if (0xe < DAT_00431df4) {
        FUN_00406380(s__Display__message_takes_up_too_m_0041fab4);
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
      iVar4 = FUN_004015a0(pcVar10,(&DAT_0042fbcc)[param_2]);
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
            FUN_00406380(s__Display__single_word_longer_tha_0041fa84);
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
        pcVar9 = (char *)(&DAT_00431e48 + DAT_00431df4 * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        DAT_00431df4 = DAT_00431df4 + 1;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        if (0xe < DAT_00431df4) {
          FUN_00406380(s__Display__message_takes_up_too_m_0041fab4);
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
        pcVar11 = (char *)(&DAT_00431e48 + DAT_00431df4 * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar11 = pcVar11 + 4;
        }
        DAT_00431df4 = DAT_00431df4 + 1;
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
      DAT_0042da10 = 0;
      if (0 < DAT_00431df4) {
        pcVar10 = (char *)&DAT_00431e48;
        do {
          iVar5 = FUN_004015a0(pcVar10,(&DAT_0042fbcc)[param_2]);
          if (DAT_0042da10 < iVar5) {
            DAT_0042da10 = FUN_004015a0(pcVar10,(&DAT_0042fbcc)[param_2]);
          }
          iVar4 = iVar4 + 1;
          pcVar10 = pcVar10 + 100;
        } while (iVar4 < DAT_00431df4);
      }
      return;
    }
  } while( true );
}


/* FUN_00406dc0 @ 00406dc0 */

void __cdecl FUN_00406dc0(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    if (0x7e < bVar2) {
      FUN_00406380(s__Display__Message_contains_inval_0041fae0);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}


/* FUN_00406df0 @ 00406df0 */

void __cdecl FUN_00406df0(int param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)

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
  FUN_00406dc0(param_4);
  FUN_00406b70(param_3 + -6,uVar6,(char *)param_4);
  iVar2 = FUN_00401600(s_ZHwypqhkilIK_0041fa38,(&DAT_0042fbcc)[uVar6]);
  if (param_2 < 0) {
    param_2 = (DAT_004251ac / 2 - (DAT_00431df4 * iVar2) / 2) + -3;
  }
  iVar8 = param_3;
  if (DAT_0042da10 < param_3 + -6) {
    iVar8 = DAT_0042da10 + 6;
  }
  if (param_1 < -1) {
    param_1 = -(iVar8 / 2) - param_1;
    if (param_1 < 0) {
      param_1 = 0;
    }
    if (DAT_0042b58c <= param_1 + iVar8) {
      param_1 = DAT_0042b58c - iVar8;
    }
  }
  else if (param_1 < 0) {
    param_1 = DAT_0042b58c / 2 - iVar8 / 2;
  }
  FUN_00401000(0xf);
  FUN_00403430(1);
  puVar3 = (undefined4 *)Ordinal_507(iVar8,DAT_00431df4 * iVar2 + 6);
  FUN_00401010((int)puVar3);
  Ordinal_488(puVar3);
  (**(code **)(DAT_0042d698[7] + 0x94))(DAT_0042d698,0);
  if (param_6 == 0) {
    if (DAT_00432833 == '\0') {
      FUN_004069c0(0,0,*DAT_0042d698 + -1,DAT_0042d698[1] + -1,0);
      FUN_00401000(0);
      param_3 = 0;
      if (0 < DAT_00431df4) {
        iVar8 = 3;
        pbVar7 = (byte *)&DAT_00431e48;
        do {
          FUN_004016c0(3,iVar8,DAT_0042fbcc,pbVar7,unaff_EDI);
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 100;
          iVar8 = iVar8 + iVar2;
        } while (param_3 < DAT_00431df4);
      }
    }
    else {
      iVar5 = DAT_00432833 + -1;
      iVar4 = *(int *)(&DAT_00432da0 + iVar5 * 0x334);
      iVar9 = (&DAT_0042521c)[iVar4];
      piVar1 = &DAT_0042b5b0 + iVar4;
      param_1 = param_1 - iVar9;
      param_2 = param_2 - *piVar1;
      Ordinal_541(puVar3);
      puVar3 = (undefined4 *)Ordinal_507(iVar8 + iVar9 * 2,DAT_00431df4 * iVar2 + 6 + *piVar1 * 2);
      Ordinal_488(puVar3);
      FUN_00401010((int)puVar3);
      iVar8 = *piVar1;
      iVar4 = (&DAT_0042521c)[iVar4];
      FUN_004069c0(iVar4,iVar8,(*DAT_0042d698 - iVar4) + -1,(DAT_0042d698[1] - iVar8) + -1,
                   (int)(&DAT_00432d44 + iVar5 * 0xcd));
      FUN_00401000((char)(&DAT_00432d58)[iVar5 * 0xcd]);
      iVar9 = 0;
      if (0 < DAT_00431df4) {
        iVar8 = iVar8 + 3;
        pbVar7 = (byte *)&DAT_00431e48;
        do {
          FUN_004016c0(iVar4 + 3,iVar8,DAT_0042fbcc,pbVar7,unaff_EDI);
          iVar9 = iVar9 + 1;
          pbVar7 = pbVar7 + 100;
          iVar8 = iVar8 + iVar2;
        } while (iVar9 < DAT_00431df4);
      }
    }
  }
  else {
    param_3 = 0;
    if (0 < DAT_00431df4) {
      pbVar7 = (byte *)&DAT_00431e48;
      param_4 = (byte *)0x3;
      do {
        iVar4 = FUN_004015a0((char *)pbVar7,(&DAT_0042fbcc)[uVar6]);
        iVar4 = iVar8 / 2 - iVar4 / 2;
        if (-1 < *(char *)(uVar6 + 0x43cff2)) {
          uVar10 = 0x10;
          FUN_00401000(0x10);
          FUN_004016c0(iVar4,(int)param_4,(&DAT_0042fbcc)[*(char *)(uVar6 + 0x43cff2)],pbVar7,uVar10
                      );
        }
        iVar9 = param_6;
        FUN_00401000((char)param_6);
        FUN_004016c0(iVar4,(int)param_4,(&DAT_0042fbcc)[uVar6],pbVar7,iVar9);
        param_4 = param_4 + iVar2;
        param_3 = param_3 + 1;
        pbVar7 = pbVar7 + 100;
      } while (param_3 < DAT_00431df4);
    }
  }
  FUN_004034e0(param_1,param_2,1,puVar3);
  FUN_00401010(DAT_004251a8);
  if (param_5 == 0) {
    FUN_0040c450(4,0);
    DAT_0042d784 = 0xffffffff;
    return;
  }
  FUN_004030a0();
  FUN_00401710(param_1,param_2,puVar3,0);
  FUN_00403430(1);
  FUN_00411770(1);
  do {
    FUN_00411770(0);
    FUN_00406940();
    uVar6 = FUN_004119e0();
    if (uVar6 < 0x80000000) goto LAB_004071ca;
    iVar2 = Ordinal_773();
  } while (iVar2 == 0);
  FUN_004028a0();
LAB_004071ca:
  FUN_00411770(2);
  FUN_004030d0();
  DAT_0042d784 = 0xffffffff;
  return;
}


/* FUN_004072b0 @ 004072b0 */

void __cdecl FUN_004072b0(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iStack00000014;
  
  if (DAT_00434e48 <= (int)param_3 || (int)param_3 < 0) {
    FUN_00406380(s__DisplaySpeech__invalid_characte_0041fb4c);
  }
  iVar9 = (int)param_3 * 0x140;
  iVar5 = *(int *)(iVar9 + 8 + DAT_00434e4c);
  if (DAT_00434d50 <= iVar5 || iVar5 < 0) {
    FUN_00406380(s__DisplaySpeech__character_has_in_0041fb20);
  }
  if (param_4 != 0) {
    uVar4 = 0xffffffff;
    pbVar10 = param_3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar2 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar2 != 0);
    DAT_0042d784 = ((~uVar4 - 1) / DAT_0042d79c + 1) * DAT_0041f110;
  }
  uVar4 = *(uint *)(iVar9 + 0x20 + DAT_00434e4c);
  iVar11 = 0;
  iVar8 = ((int)(DAT_0042b58c + (DAT_0042b58c >> 0x1f & 3U)) >> 2) + DAT_0042b58c / 2;
  iVar3 = -1;
  iVar5 = -1;
  iVar12 = -1;
  iStack00000014 = iVar8;
  if (*(int *)(iVar9 + 0xc + DAT_00434e4c) == DAT_00440950) {
    iVar5 = *(int *)(iVar9 + 0x14 + DAT_00434e4c) * DAT_0041f0d8 - DAT_004408f0;
    if (iVar5 < 2) {
      iVar5 = 2;
    }
    iVar3 = ((*(int *)(iVar9 + 0x18 + DAT_00434e4c) * DAT_0041f0dc -
             (&DAT_0042b5b0)
             [*(int *)(DAT_00440914 + *(int *)(iVar9 + 8 + DAT_00434e4c) * 0x8d4 + 0x14 +
                      ((int)*(short *)(iVar9 + 0x3a + DAT_00434e4c) +
                      *(short *)(iVar9 + 0x38 + DAT_00434e4c) * 10) * 0x1c)]) - DAT_004408f4) +
            -0x19;
    if (iVar3 < 5) {
      iVar3 = 5;
    }
    iVar5 = -iVar5;
    iVar7 = *(int *)(iVar9 + 4 + DAT_00434e4c);
    if (-1 < iVar7) {
      if (DAT_00432838 == '\x01') {
        iVar5 = 0;
        iVar11 = 0;
        param_4 = (int)*(short *)(DAT_00440914 + 2 + iVar7 * 0x8d4);
        iVar8 = DAT_00440914 + iVar7 * 0x8d4;
        if (0 < param_4) {
          piVar6 = (int *)(iVar8 + 0x14);
          do {
            if (iVar5 < (int)(&DAT_0042521c)[*piVar6]) {
              iVar5 = (&DAT_0042521c)[*piVar6];
            }
            if (iVar11 < (int)(&DAT_0042b5b0)[*piVar6]) {
              iVar11 = (&DAT_0042b5b0)[*piVar6];
            }
            piVar6 = piVar6 + 7;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
        DAT_00440948 = 0x99;
        iVar11 = Ordinal_507(iVar5 + 1,iVar11 + 1);
        Ordinal_488(iVar11);
        iVar3 = (&DAT_0042fbf4)[*(int *)(iVar8 + 0x14)];
        if (**(int **)(iVar3 + 0x1c) == 8) {
          (**(code **)(*(int *)(iVar11 + 0x1c) + 0x40))(iVar11,iVar3,0,0);
        }
        else {
          (**(code **)(*(int *)(iVar11 + 0x1c) + 0x3c))(iVar11,iVar3,0,0);
        }
        DAT_0041f0e4 = FUN_004034e0(10,0x14,3,iVar11);
        DAT_0044093c = 0;
        DAT_00440938 = *(short *)(iVar8 + 0x1c) + 5;
        DAT_00440934 = *(undefined4 *)(iVar9 + 4 + DAT_00434e4c);
        iVar5 = iVar5 + 0xf;
        iVar3 = 0x17;
        iVar7 = (DAT_0042b58c - iVar5) + -5;
        iVar8 = iStack00000014;
        if (iVar7 < iStack00000014) {
          iVar8 = iVar7;
        }
      }
      else if (-1 < iVar7) {
        iVar12 = *(int *)(iVar9 + 8 + DAT_00434e4c);
        *(undefined2 *)(iVar9 + 0x3e + DAT_00434e4c) = 0x503;
        *(undefined4 *)(iVar9 + 8 + DAT_00434e4c) = *(undefined4 *)(iVar9 + 4 + DAT_00434e4c);
        *(undefined2 *)(iVar9 + 0x3a + DAT_00434e4c) = 0;
        puVar1 = (uint *)(iVar9 + 0x20 + DAT_00434e4c);
        *puVar1 = *puVar1 | 2;
      }
    }
  }
  DAT_00440948 = 0x9b;
  FUN_00406df0(iVar5,iVar3,iVar8,param_3,0,uVar4 >> 0x18);
  DAT_00440948 = 0x9c;
  if (iVar11 != 0) {
    FUN_00403430(3);
  }
  DAT_0041f0e4 = 0xffffffff;
  DAT_00440948 = 0x9d;
  if (-1 < iVar12) {
    *(uint *)(iVar9 + 0x20 + DAT_00434e4c) = *(uint *)(iVar9 + 0x20 + DAT_00434e4c) & 0xfffffffd;
    *(int *)(iVar9 + 8 + DAT_00434e4c) = iVar12;
    *(undefined2 *)(iVar9 + 0x3e + DAT_00434e4c) = 0;
    *(undefined2 *)(iVar9 + 0x3a + DAT_00434e4c) = 0;
  }
  return;
}


/* FUN_00407640 @ 00407640 */

void __cdecl FUN_00407640(byte *param_1,undefined4 param_2)

{
  int in_stack_fffffeac;
  byte abStack_14e [334];
  
  FUN_00414348(abStack_14e + -6,param_1,&param_2);
  if (DAT_00432837 == '\0') {
    FUN_00406df0(-1,-1,((int)(DAT_0042b58c + (DAT_0042b58c >> 0x1f & 3U)) >> 2) + DAT_0042b58c / 2,
                 abStack_14e + -6,1,0);
    return;
  }
  FUN_004072b0(abStack_14e + -6,1,DAT_0043a50c,in_stack_fffffeac);
  return;
}


/* FUN_004076c0 @ 004076c0 */

void __cdecl FUN_004076c0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_retaddr;
  
  if (((int)param_1 < 0) || (DAT_00434e48 <= (int)param_1)) {
    FUN_00406380(s__DisplaySpeech__invalid_characte_0041fb70);
  }
  FUN_004072b0(param_3,1,param_1,unaff_retaddr);
  return;
}


/* FUN_004076f0 @ 004076f0 */

void __cdecl FUN_004076f0(int param_1)

{
  int unaff_ESI;
  byte *pbVar1;
  undefined4 *puVar2;
  
  if (param_1 < 500) {
    if (DAT_0043d8f8 <= param_1) {
      FUN_00406380(s__DisplayMessage__Invalid_message_0041fb9c);
    }
    pbVar1 = &DAT_0043da15 + param_1 * 2;
    puVar2 = (undefined4 *)(&DAT_0043d974 + param_1 * 4);
    while( true ) {
      if ((char)pbVar1[-1] < '\x01') {
        FUN_00407640((byte *)*puVar2,unaff_ESI);
      }
      else {
        FUN_004072b0(*puVar2,*pbVar1 & 2,(byte *)((char)pbVar1[-1] + -1),unaff_ESI);
      }
      if ((*pbVar1 & 1) == 0) break;
      puVar2 = puVar2 + 1;
      pbVar1 = pbVar1 + 2;
    }
  }
  else {
    if (*(int *)(&DAT_0043c048 + param_1 * 4) == 0) {
      FUN_00406380(s__DisplayGlobalMessage__message_n_0041fbd0);
    }
    FUN_00407640(*(byte **)(&DAT_0043c048 + param_1 * 4),unaff_ESI);
  }
  return;
}


/* FUN_004078f0 @ 004078f0 */

void __cdecl FUN_004078f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_00440904 + 4) <= param_1 || param_1 < 0) {
    FUN_00406380(s__SetObjectView__invalid_object_n_0041fc94);
  }
  iVar2 = param_3 + -1;
  if (DAT_00434d50 <= iVar2) {
    FUN_00406380(s__SetObjectView__invalid_view_num_0041fc68);
  }
  iVar1 = param_1 * 0x1c;
  *(short *)(iVar1 + 0xc + DAT_0042b574) = (short)iVar2;
  *(undefined2 *)(iVar1 + 0x10 + DAT_0042b574) = 0;
  *(undefined2 *)(iVar1 + 0xe + DAT_0042b574) = 0;
  *(undefined1 *)(iVar1 + 0x16 + DAT_0042b574) = 0;
  *(undefined2 *)(iVar1 + 8 + DAT_0042b574) = *(undefined2 *)(DAT_00440914 + 0x14 + iVar2 * 0x8d4);
  return;
}


/* FUN_00407a90 @ 00407a90 */

void __cdecl FUN_00407a90(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == 99) {
    iVar1 = DAT_0042ed94;
  }
  else {
    iVar1 = (param_1 * 5 + -500) * 0x40 + DAT_00434e4c;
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
       (int)*(short *)(DAT_00440914 + param_2 * 0x118 + 0x1c + *(int *)(iVar1 + 8) * 0x8d4) +
       param_3;
  return;
}


/* FUN_00407b20 @ 00407b20 */

void __cdecl FUN_00407b20(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (*(short *)(iVar1 + 0xc + DAT_0042b574) < 0) {
    FUN_00406380(s__AnimateObject__object_has_not_b_0041fd80);
  }
  if (0x62 < param_1) {
    FUN_00407a90(param_1,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(DAT_00440904 + 4) <= param_1 || param_1 < 0) {
    FUN_00406380(s__AnimateObject__invalid_object_n_0041fd50);
  }
  *(char *)(iVar1 + 0x16 + DAT_0042b574) = (char)param_5 + '\x01';
  *(short *)(iVar1 + 0xe + DAT_0042b574) = (short)param_3;
  *(undefined2 *)(iVar1 + 0x10 + DAT_0042b574) = 0;
  *(char *)(iVar1 + 0x17 + DAT_0042b574) = (char)param_4;
  *(short *)(iVar1 + 0x12 + DAT_0042b574) =
       *(short *)(DAT_00440914 + param_3 * 0x118 + 0x1c +
                 *(short *)(iVar1 + 0xc + DAT_0042b574) * 0x8d4) + (short)param_4;
  return;
}


/* FUN_00407c10 @ 00407c10 */

void __cdecl FUN_00407c10(int param_1)

{
  if (*(int *)(DAT_00440904 + 4) <= param_1 || param_1 < 0) {
    FUN_00406380(s__ObjectOff__invalid_object_speci_0041fdb4);
  }
  *(undefined1 *)(DAT_0042b574 + 0x18 + param_1 * 0x1c) = 0;
  return;
}


/* FUN_00407c60 @ 00407c60 */

void __cdecl FUN_00407c60(int param_1)

{
  if (*(int *)(DAT_00440904 + 4) <= param_1 || param_1 < 0) {
    FUN_00406380(s__ObjectOn__invalid_object_specif_0041fddc);
  }
  *(undefined1 *)(DAT_0042b574 + 0x18 + param_1 * 0x1c) = 1;
  return;
}


/* FUN_00407fb0 @ 00407fb0 */

undefined * __cdecl FUN_00407fb0(byte *param_1,undefined4 param_2)

{
  FUN_00414591(&DAT_0042b548,param_1,param_2);
  FUN_00414591(&DAT_00425170,(byte *)s__s__c_0041feb0,&DAT_0042b548);
  return &DAT_00425170;
}


/* FUN_00408060 @ 00408060 */

void __cdecl FUN_00408060(undefined4 param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uStack_40c;
  undefined1 local_400 [12];
  undefined1 auStack_3f4 [1012];
  
  Ordinal_654(local_400,0,0xff);
  DAT_004409a8 = param_2;
  FUN_00414591(local_400 + -0x14,(byte *)s_flic_d_flc_0041ff24,param_1);
  pFVar1 = (FILE *)FUN_0040f850(local_400 + -0x14,&DAT_0041f278);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00414591(local_400 + -0x14,(byte *)s_flic_d_fli_0041ff18,param_1);
    pFVar1 = (FILE *)FUN_0040f850(local_400 + -0x14,&DAT_0041f278);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00406380(s__FLIC_animation_not_found_0041fefc);
    }
  }
  FUN_0041413e((int *)pFVar1,8,1);
  FUN_00414056((char *)&DAT_004408d8,2,1,(int *)pFVar1);
  FUN_00414056((char *)&DAT_0042da56,2,1,(int *)pFVar1);
  FUN_00414000(pFVar1);
  DAT_004251b0 = Ordinal_507(0x280,400);
  if (DAT_004251b0 == 0) {
    FUN_00406380(s_Not_enough_memory_to_play_animat_0041fed8);
  }
  Ordinal_488();
  iVar2 = Ordinal_889(&uStack_40c,DAT_004251b0,0);
  if (iVar2 == -2) {
    FUN_00406380(s_FLI_FLC_animation_play_error_0041feb8);
  }
  uStack_40c = DAT_004251b0;
  Ordinal_541();
  Ordinal_1002(auStack_3f4,0);
  return;
}


/* FUN_004081b0 @ 004081b0 */

void __cdecl FUN_004081b0(undefined4 param_1)

{
  char acStack_34 [52];
  
  if (DAT_004409ac != 0) {
    Ordinal_546(DAT_004409ac);
  }
  DAT_004409ac = Ordinal_791(param_1);
  if (DAT_004409ac == 0) {
    FUN_00414591(acStack_34,(byte *)s__Sound_sample_load_failure____s__0041ff30,param_1);
    FUN_00406380(acStack_34);
  }
  Ordinal_893(DAT_004409ac,0xff,0x80,1000,0);
  return;
}


/* FUN_00408220 @ 00408220 */

void __cdecl FUN_00408220(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (999 < param_1) {
    FUN_00409100(param_1 + -1000);
    return;
  }
  if (((byte)DAT_00440954 & 0x10) != 0) {
    return;
  }
  FUN_00414591(local_14,(byte *)s_sound_d_wav_0041ff60,param_1);
  iVar1 = Ordinal_861(local_14,&DAT_0041f278);
  if (iVar1 == 0) {
    FUN_00414591(local_14,(byte *)s_sound_d_voc_0041ff54,param_1);
    iVar1 = Ordinal_861(local_14,&DAT_0041f278);
    if (iVar1 == 0) goto LAB_004082a4;
  }
  Ordinal_858(iVar1);
LAB_004082a4:
  FUN_004081b0(local_14);
  return;
}


/* FUN_004082c0 @ 004082c0 */

void __cdecl FUN_004082c0(uint param_1)

{
  short *psVar1;
  
  if (99 < param_1) {
    FUN_00406380(s__AddInventory__invalid_invnetory_0041ff6c);
  }
  psVar1 = (short *)(DAT_0042ed94 + 0x44 + param_1 * 2);
  *psVar1 = *psVar1 + 1;
  FUN_00405410();
  return;
}


/* FUN_00408300 @ 00408300 */

void __cdecl FUN_00408300(int param_1)

{
  if (DAT_0043c7dc <= param_1 || param_1 < 0) {
    FUN_00406380(s__RunDialog__invalid_topic_number_0041ff94);
  }
  if (DAT_0044097c == 0) {
    FUN_0040a890(param_1);
    return;
  }
  DAT_0041f114 = param_1;
  return;
}


/* FUN_00408350 @ 00408350 */

void __cdecl FUN_00408350(int param_1,int param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  short *local_8;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) < 1) {
    return;
  }
  piVar9 = (int *)(param_1 + 0x20);
  local_8 = (short *)(param_1 + 0x84);
  do {
    if (piVar9[-8] == param_2) {
      iVar3 = piVar9[0x10];
      if ((iVar3 != 99) && (-1 < param_3)) {
        if (iVar3 == 0) {
          FUN_00406380(s__ProcessEvent__An_inventory_even_00420048);
        }
        else if (iVar3 != param_3) goto LAB_00408633;
      }
      if (-1 < param_3 && (uint)piVar9[0x10] < 99) {
        psVar1 = (short *)(DAT_0042ed94 + 0x44 + param_3 * 2);
        *psVar1 = *psVar1 + -1;
        if (*(short *)(DAT_0042ed94 + 0x44 + param_3 * 2) == 0) {
          *(undefined4 *)(DAT_0042ed94 + 0x34) = 0xffffffff;
          iVar3 = FUN_004097b0();
          if (iVar3 == 4) {
            FUN_00404560(0);
          }
        }
        FUN_00405410();
      }
      if (*local_8 != 0) {
        FUN_004097c0((int)*local_8);
        *local_8 = 0;
      }
      iVar3 = *piVar9;
      if (iVar3 == 5) {
        FUN_004076f0(piVar9[8]);
      }
      else if (iVar3 != 1) {
        if (iVar3 == 2) {
          FUN_00409da0(DAT_0043a50c);
        }
        else {
          if (iVar3 == 0) {
            DAT_0044096c = *(int *)(param_1 + 0x60 + local_4 * 4);
            iVar3 = *(int *)(param_1 + local_4 * 4);
            if (DAT_0044096c == 0 && (param_1 == DAT_00440904 + 0x12a0 && iVar3 < 4)) {
              if (iVar3 == 0) {
                uVar7 = 2;
              }
              else if (iVar3 == 1) {
                uVar7 = 1;
              }
              else {
                uVar7 = (iVar3 == 2) + 3;
              }
              if (uVar7 < 3) {
                iVar3 = *(int *)(DAT_0042ed94 + 0x18);
              }
              else {
                iVar3 = *(int *)(DAT_0042ed94 + 0x14);
              }
              DAT_0044096c = uVar7 * 1000 + iVar3;
            }
            FUN_004094f0(*(uint *)(param_1 + 0x40 + local_4 * 4));
            return;
          }
          if (iVar3 == 9) {
            puVar4 = FUN_00414890(DAT_0042da0c,s_inventory_0042003c);
            puVar5 = FUN_00414890(DAT_0042da0c,s_character_0041fa6c);
            if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {
              pbVar6 = FUN_00407fb0((byte *)DAT_0042da0c,DAT_0043d024);
              FUN_00403330(DAT_00440910,pbVar6);
            }
            else {
              pbVar6 = FUN_00407fb0((byte *)DAT_0042da0c,DAT_0043d024);
              if (DAT_0044097c == 0) {
                FUN_00403330(DAT_0044090c,pbVar6);
              }
              else {
                uVar7 = 0xffffffff;
                do {
                  pbVar10 = pbVar6;
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  pbVar10 = pbVar6 + 1;
                  bVar2 = *pbVar6;
                  pbVar6 = pbVar10;
                } while (bVar2 != 0);
                uVar7 = ~uVar7;
                pbVar6 = pbVar10 + -uVar7;
                pbVar10 = (byte *)&DAT_0042515c;
                for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined4 *)pbVar10 = *(undefined4 *)pbVar6;
                  pbVar6 = pbVar6 + 4;
                  pbVar10 = pbVar10 + 4;
                }
                for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pbVar10 = *pbVar6;
                  pbVar6 = pbVar6 + 1;
                  pbVar10 = pbVar10 + 1;
                }
              }
            }
          }
          else if (iVar3 == 4) {
            if (9 < piVar9[8]) {
              FUN_00406380(s__run_animate__undefined_animatio_00420010);
            }
            if ((&DAT_0043db74)[piVar9[8] * 0x3d] == 0) {
              FUN_00406380(s__Run_animate__empty_animation_wa_0041ffe8);
            }
            FUN_00404250((int)(&DAT_0043da84 + piVar9[8] * 0xf4),0);
          }
          else if (iVar3 == 8) {
            FUN_004082c0(piVar9[0x10]);
          }
          else if (iVar3 == 7) {
            FUN_00407c10(piVar9[8]);
            FUN_004082c0(piVar9[0x10]);
          }
          else if (iVar3 == 6) {
            FUN_00407c10(piVar9[8]);
          }
          else if (iVar3 == 0xd) {
            FUN_00407c60(piVar9[8]);
          }
          else if (iVar3 == 0xb) {
            FUN_00408220(piVar9[8]);
          }
          else if (iVar3 == 0xc) {
            FUN_00408060(piVar9[8],piVar9[0x10]);
          }
          else if (iVar3 == 10) {
            FUN_0040a630(piVar9[8]);
          }
          else if (iVar3 == 0xe) {
            FUN_00408300(piVar9[8]);
          }
          else {
            FUN_00406380(s_unknown_response_encountered_in_b_0041ffc0);
          }
        }
      }
    }
LAB_00408633:
    local_4 = local_4 + 1;
    local_8 = local_8 + 1;
    piVar9 = piVar9 + 1;
    if (*(int *)(param_1 + 0x80) <= local_4) {
      return;
    }
  } while( true );
}


/* FUN_00408710 @ 00408710 */

int __cdecl FUN_00408710(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  return -(uint)(((param_3 <= param_1 && param_4 <= param_2) && param_1 <= param_5) &&
                param_2 <= param_6);
}


/* FUN_00408760 @ 00408760 */

undefined4 __cdecl FUN_00408760(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_00408710(param_1,param_2,param_3,param_4,
                       (int)(&DAT_0042521c)[param_5] / DAT_0041f0d8 + -1 + param_3,
                       (int)(&DAT_0042b5b0)[param_5] / DAT_0041f0dc + -1 + param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00432839 != '\0') {
    iVar1 = (**(code **)(*(int *)((&DAT_0042fbf4)[param_5] + 0x1c) + 0x20))
                      ((&DAT_0042fbf4)[param_5],(param_1 - param_3) * DAT_0041f0d8,
                       (param_2 - param_4) * DAT_0041f0dc);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


/* FUN_00408800 @ 00408800 */

undefined4 __cdecl FUN_00408800(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(DAT_00440904 + 4)) {
    iVar4 = 0;
    iVar2 = DAT_0042b574;
    do {
      if (*(char *)(iVar4 + 0x18 + iVar2) != '\0') {
        iVar1 = (int)*(short *)(iVar4 + 8 + iVar2);
        iVar2 = FUN_00408760(param_1,param_2,*(int *)(iVar4 + iVar2),
                             *(int *)(iVar4 + 4 + iVar2) -
                             (int)(&DAT_0042b5b0)[iVar1] / DAT_0041f0dc,iVar1);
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
            iVar2 = *(int *)(DAT_0042ed94 + 0x34);
            DAT_0042d788 = iVar2;
          }
          DAT_0042da0c = s_object_d_004200cc;
          DAT_0043d024 = iVar3;
          FUN_00408350(DAT_00440904 + 0xcd8 + iVar3 * 0x94,iVar4,iVar2);
          return 1;
        }
        iVar2 = DAT_0042b574;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar3 < *(int *)(DAT_00440904 + 4));
  }
  return 0;
}


/* FUN_004088f0 @ 004088f0 */

int __cdecl FUN_004088f0(int param_1,int param_2)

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
  if (0 < DAT_00434e48) {
    local_8 = 0;
    do {
      iVar3 = local_8 + DAT_00434e4c;
      if (((*(int *)(iVar3 + 0xc) == DAT_00440950) && (*(char *)(iVar3 + 0x13e) != '\0')) &&
         ((*(byte *)(iVar3 + 0x20) & 4) == 0)) {
        iVar1 = *(int *)(DAT_00440914 + *(int *)(iVar3 + 8) * 0x8d4 + 0x14 +
                        ((int)*(short *)(iVar3 + 0x3a) + *(short *)(iVar3 + 0x38) * 10) * 0x1c);
        iVar1 = FUN_00408760(param_1,param_2,
                             *(int *)(iVar3 + 0x14) -
                             ((int)(&DAT_0042521c)[iVar1] / DAT_0041f0d8) / 2,
                             *(int *)(iVar3 + 0x18) - (int)(&DAT_0042b5b0)[iVar1] / DAT_0041f0dc,
                             iVar1);
        if ((iVar1 != 0) && (local_c <= *(int *)(iVar3 + 0x18))) {
          local_c = *(int *)(iVar3 + 0x18);
          local_4 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      local_8 = local_8 + 0x140;
    } while (iVar2 < DAT_00434e48);
    iVar3 = local_4;
  }
  return iVar3;
}


/* FUN_00408a00 @ 00408a00 */

undefined4 __cdecl FUN_00408a00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004088f0(param_1,param_2);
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
    iVar3 = *(int *)(DAT_0042ed94 + 0x34);
    DAT_0042d788 = iVar3;
  }
  DAT_0042da0c = s_character_d_004200d8;
  DAT_0043d024 = iVar1;
  if (-1 < iVar2) {
    FUN_00408350((int)(&DAT_00434e50 + iVar1 * 0x94),iVar2,iVar3);
  }
  FUN_00408350((int)(&DAT_00434e50 + iVar1 * 0x94),4,-1);
  return 1;
}


/* FUN_00408ac0 @ 00408ac0 */

void __cdecl
FUN_00408ac0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_00440904 + 4) <= param_1 || param_1 < 0) {
    FUN_00406380(s__MoveObject__invalid_object_numb_00420114);
  }
  if (8 < param_1) {
    FUN_00406380(s_Object_9_can_t_move__Use_a_lower_004200e4);
  }
  if (param_5 == -1) {
    *(int *)(param_1 * 0x1c + DAT_0042b574) = param_3;
    *(int *)(param_1 * 0x1c + 4 + DAT_0042b574) = param_4;
    return;
  }
  iVar2 = param_1 * 0x1c;
  DAT_0041f0e8 = param_5;
  iVar1 = FUN_00412510(*(uint **)(iVar2 + DAT_0042b574),*(uint **)(iVar2 + 4 + DAT_0042b574),param_3
                       ,param_4,DAT_0043d02c,param_1 + 1,1,param_6);
  if (0 < iVar1) {
    *(short *)(iVar2 + 0x14 + DAT_0042b574) = (short)iVar1;
  }
  return;
}


/* FUN_00408b90 @ 00408b90 */

void __cdecl
FUN_00408b90(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  iVar3 = param_1 * 0x140 + DAT_00434e4c;
  if (*(int *)(iVar3 + 0xc) != DAT_00440950) {
    FUN_00406380(s__MoveCharacter__character_not_in_00420150);
  }
  DAT_0041f0e8 = (int)*(short *)(iVar3 + 0x40);
  iVar2 = FUN_00412510(*(uint **)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),param_3,param_4,
                       DAT_0043d02c,param_1 + 5,1,param_5);
  if (0 < iVar2) {
    *(short *)(iVar3 + 0x3c) = (short)iVar2;
    bVar1 = FUN_00404b90((int)(&DAT_00427580 + iVar2 * 0x110));
    *(short *)(iVar3 + 0x38) = (short)CONCAT31(extraout_var,bVar1);
  }
  if (param_6 != 0) {
    FUN_00406380(s_error__breakseer_set_00420138);
  }
  return;
}


/* FUN_00408dc0 @ 00408dc0 */

undefined4 __cdecl FUN_00408dc0(short *param_1,undefined2 *param_2,int *param_3,int *param_4)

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
    FUN_00406380(s_movelist_move__attempted_to_move_00420180);
  }
  iVar7 = *param_1 * 0x110;
  local_10 = *param_3;
  iVar5 = *param_4;
  iVar2 = *(int *)(&DAT_0042767c + iVar7);
  iVar3 = *(int *)(&DAT_004275d4 + iVar2 * 4 + iVar7);
  iVar4 = *(int *)(&DAT_00427624 + iVar2 * 4 + iVar7);
  if (((&DAT_0042768c)[iVar7] & 1) == 0) {
    lVar8 = __ftol();
    local_10 = *(int *)(&DAT_00427674 + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar4 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 2;
    }
  }
  if (((&DAT_0042768c)[iVar7] & 2) == 0) {
    lVar8 = __ftol();
    iVar5 = *(int *)(&DAT_00427678 + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar3 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 1;
    }
  }
  iVar1 = iVar2 + 1;
  uVar6 = *(int *)(&DAT_00427584 + iVar2 * 4 + iVar7) >> 0x10 & 0xffff;
  if ((0 < iVar3 && (int)uVar6 <= local_10) || (iVar3 < 0 && local_10 <= (int)uVar6)) {
    (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 1;
  }
  uVar6 = *(uint *)(&DAT_00427580 + iVar1 * 4 + iVar7) & 0xffff;
  if ((0 < iVar4 && (int)uVar6 <= iVar5) || (iVar4 < 0 && iVar5 <= (int)uVar6)) {
    (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 2;
  }
  if (*(int *)(&DAT_004275d4 + iVar2 * 4 + iVar7) == 0) {
    (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 1;
  }
  if (*(int *)(&DAT_00427624 + iVar2 * 4 + iVar7) == 0) {
    (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] | 2;
  }
  if (((&DAT_0042768c)[iVar7] & 3) == 3) {
    *(uint *)(&DAT_00427674 + iVar7) = *(int *)(&DAT_00427580 + iVar1 * 4 + iVar7) >> 0x10 & 0xffff;
    uVar6 = *(uint *)(&DAT_00427580 + iVar1 * 4 + iVar7);
    (&DAT_0042768c)[iVar7] = (&DAT_0042768c)[iVar7] & 0xf0;
    *(uint *)(&DAT_00427678 + iVar7) = uVar6 & 0xffff;
    *(int *)(&DAT_0042767c + iVar7) = iVar1;
    *(undefined4 *)(&DAT_00427680 + iVar7) = 0xffffffff;
    *(undefined4 *)(&DAT_00427684 + iVar7) = 0xffffffff;
    if (iVar1 < *(int *)(&DAT_004275d0 + iVar7)) {
      local_10 = *(int *)(&DAT_00427674 + iVar7);
      iVar5 = *(int *)(&DAT_00427678 + iVar7);
    }
    if (iVar1 < *(int *)(&DAT_004275d0 + iVar7) + -1) {
      uStack_4 = 2;
    }
    else {
      *(undefined4 *)(&DAT_004275d0 + iVar7) = 0;
      uStack_4 = 1;
      *param_2 = 0;
    }
  }
  *(int *)(&DAT_00427680 + iVar7) = *(int *)(&DAT_00427680 + iVar7) + 1;
  *param_3 = local_10;
  *param_4 = iVar5;
  return uStack_4;
}


/* FUN_00409040 @ 00409040 */

void FUN_00409040(void)

{
  if (DAT_00440994 != 0) {
    DAT_00440994 = 0;
    FUN_004102f0();
  }
  if (DAT_004409b0 != 0) {
    Ordinal_546(DAT_004409b0);
    DAT_004409b0 = 0;
  }
  if (DAT_0044095c != 0) {
    Ordinal_1023();
    Ordinal_544(DAT_0044095c);
    DAT_0044095c = 0;
  }
  return;
}


/* FUN_004090a0 @ 004090a0 */

void FUN_004090a0(void)

{
  int iVar1;
  
  iVar1 = DAT_0043d96d * 0x1e + 0xa0;
  if (DAT_00440994 != 0) {
    FUN_004102f0();
    return;
  }
  if (DAT_004409b0 == 0) {
    Ordinal_1012(0xffffffff,iVar1);
    return;
  }
  Ordinal_444(DAT_004409b0,iVar1,0x80,1000,1);
  return;
}


/* FUN_00409100 @ 00409100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00409100(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (((byte)DAT_00440954 & 0x20) == 0) {
    if (param_1 < 0) {
      FUN_00409040();
      return;
    }
    FUN_00414591(local_14,(byte *)s_music_d_mid_00420208,param_1);
    if (DAT_004409b0 != 0) {
      Ordinal_546(DAT_004409b0);
      DAT_004409b0 = 0;
    }
    if (DAT_00440994 != 0) {
      FUN_004102f0();
    }
    DAT_00440994 = 0;
    if ((DAT_004408cc != 0) && (DAT_00440960 != 0)) {
      DAT_00440960 = 0;
    }
    if (DAT_0044095c != 0) {
      Ordinal_544(DAT_0044095c);
    }
    DAT_0044095c = Ordinal_786(local_14);
    if (DAT_0044095c == 0) {
      if (DAT_004408d4 != 0) {
        FUN_00414591(local_14,(byte *)s_music_d_mp3_004201d4,param_1);
        iVar1 = FUN_0040a0e0();
        if (iVar1 != 0) {
          DAT_00440994 = 1;
          FUN_004090a0();
          return;
        }
      }
    }
    else {
      _DAT_00440964 = param_1;
      iVar1 = Ordinal_892(DAT_0044095c,0xffffffff);
      if (iVar1 != 0) {
        FUN_00406380(s__Couldn_t_play_MIDI_file_004201ec);
      }
    }
    if ((DAT_00440994 == 0) && (DAT_0044095c == 0)) {
      FUN_00414591(local_14,(byte *)s_music_d_wav_004201e0,param_1);
      DAT_004409b0 = Ordinal_791(local_14);
      if (DAT_004409b0 != 0) {
        Ordinal_893(DAT_004409b0,0x96,0x80,1000,1);
        FUN_004090a0();
        return;
      }
      _DAT_00440964 = 0;
      if (DAT_004408cc != 0) {
        FUN_00414591(local_14,(byte *)s_music_d_mod_004201c8,param_1);
        DAT_00440960 = 0;
        FUN_00414591(local_14,(byte *)s_music_d_xm_004201bc,param_1);
        DAT_00440960 = 0;
      }
    }
    FUN_004090a0();
  }
  return;
}


/* FUN_00409420 @ 00409420 */

void __cdecl FUN_00409420(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00406380(s__InterfaceOn__invalid_interface_s_0042028c);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_00433075)[iVar1] = 1;
  if ((&DAT_00433074)[iVar1] == '\x02') {
    DAT_004408ec = DAT_004408ec + 1;
  }
  return;
}


/* FUN_00409460 @ 00409460 */

void __cdecl FUN_00409460(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00406380(s__InterfaceOff__invalid_interface_004202b8);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_00433075)[iVar1] = 0;
  if ((&DAT_00433074)[iVar1] == '\x02') {
    DAT_004408ec = DAT_004408ec + -1;
  }
  return;
}


/* FUN_004094f0 @ 004094f0 */

void __cdecl FUN_004094f0(uint param_1)

{
  if (DAT_0044097c == 0 && DAT_00440980 == 0) {
    FUN_00403f80(param_1,DAT_0042ed94);
    return;
  }
  if (-1 < (int)DAT_00440970) {
    FUN_00406380(s__NewRoom__requested_2_room_chang_004202e4);
  }
  DAT_00440970 = param_1;
  return;
}


/* FUN_00409550 @ 00409550 */

void __cdecl FUN_00409550(undefined4 param_1,uint param_2,int param_3)

{
  if (((0x13f < (int)param_2 || 199 < param_3) || (int)param_2 < 0) || param_3 < 0) {
    FUN_00406380(s__NewRoomEx__invalid_co_ordinates_0042031c);
  }
  DAT_0044096c = 0;
  *(uint *)(DAT_0042ed94 + 0x14) = param_2;
  *(int *)(DAT_0042ed94 + 0x18) = param_3;
  FUN_004094f0(param_2);
  return;
}


/* FUN_004096b0 @ 004096b0 */

void __cdecl FUN_004096b0(uint param_1,uint param_2)

{
  FUN_00401050(param_1,param_2,0,0x424c64);
  Ordinal_1002(&DAT_00424c64,param_1,param_2,0);
  return;
}


/* FUN_004097b0 @ 004097b0 */

undefined4 FUN_004097b0(void)

{
  return DAT_0042d6a4;
}


/* FUN_004097c0 @ 004097c0 */

void __cdecl FUN_004097c0(int param_1)

{
  DAT_0042d6a8 = DAT_0042d6a8 + param_1;
  if ((0 < param_1) && ('\0' < DAT_0043282f)) {
    FUN_00408220((int)DAT_0043282f);
  }
  return;
}


/* FUN_004097f0 @ 004097f0 */

void __cdecl FUN_004097f0(int param_1,int param_2,char *param_3)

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
  if (DAT_0041f0ec < 0) {
    iVar7 = param_1 + DAT_004408f0 / DAT_0041f0d8;
    iVar8 = param_2 + DAT_004408f4 / DAT_0041f0dc;
    if (((DAT_00440742 <= iVar8 || DAT_00440740 <= iVar7) || iVar7 < 0) || iVar8 < 0) {
      *param_3 = '\0';
      return;
    }
    *param_3 = '\0';
    iVar4 = FUN_004088f0(iVar7,iVar8);
    if (-1 < iVar4) {
      uVar5 = 0xffffffff;
      pcVar9 = (char *)(iVar4 * 0x140 + 0x110 + DAT_00434e4c);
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
    if (0 < *(int *)(DAT_00440904 + 4)) {
      iVar4 = DAT_0042b574;
      do {
        if (*(char *)(iVar10 + 0x18 + iVar4) != '\0') {
          sVar2 = *(short *)(iVar10 + 8 + iVar4);
          iVar3 = *(int *)(iVar10 + 4 + iVar4);
          iVar4 = FUN_00408710(iVar7,iVar8,*(int *)(iVar10 + iVar4),
                               iVar3 - (int)(&DAT_0042b5b0)[sVar2] / DAT_0041f0dc,
                               (int)(&DAT_0042521c)[sVar2] / DAT_0041f0d8 + *(int *)(iVar10 + iVar4)
                               ,iVar3);
          if (iVar4 != 0) {
            if ((&DAT_00440764)[param_1 * 0x1e] == '\0') {
              FUN_00414591(param_3,(byte *)s_OBJECT__d_004203b0,param_1);
              return;
            }
            uVar5 = 0xffffffff;
            pcVar9 = &DAT_00440764 + param_1 * 0x1e;
            goto code_r0x00409a07;
          }
          iVar4 = DAT_0042b574;
        }
        param_1 = param_1 + 1;
        iVar10 = iVar10 + 0x1c;
      } while (param_1 < *(int *)(DAT_00440904 + 4));
    }
    iVar10 = (**(code **)(*(int *)(DAT_0043d034 + 0x1c) + 0x20))(DAT_0043d034,iVar7,iVar8);
    if (iVar10 < 1) {
      return;
    }
    pcVar9 = &DAT_0043f2d4 + iVar10 * 0x1e;
  }
  else {
    *param_3 = '\0';
    if (DAT_0041f0f0 < 0) {
      return;
    }
    if (((&DAT_00432db8)[DAT_0041f0ec * 0x334 + DAT_0041f0f0 * 0x24] & 2) == 0) {
      return;
    }
    iVar10 = FUN_00404760();
    if (iVar10 < 0) {
      return;
    }
    pcVar9 = &DAT_0043ad4c + iVar10 * 0x44;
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
code_r0x00409a07:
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


/* FUN_00409ae0 @ 00409ae0 */

void __cdecl FUN_00409ae0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00434e48 <= param_1 || param_1 < 0) {
    FUN_00406380(s__SetCharacterView__invalid_chara_004203ec);
  }
  iVar1 = param_1 * 0x140 + DAT_00434e4c;
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(int *)(iVar1 + 8) = param_3 + -1;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
  return;
}


/* FUN_00409ba0 @ 00409ba0 */

void __cdecl FUN_00409ba0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_00434e48 <= param_1 || param_1 < 0) {
    FUN_00406380(s__FaceLocation__Invalid_character_00420450);
  }
  iVar1 = param_1 * 0x140 + DAT_00434e4c;
  uVar2 = param_3 - *(int *)(iVar1 + 0x14);
  uVar3 = param_4 - *(int *)(iVar1 + 0x18);
  if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <
      (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
    if (0 < (int)uVar2) {
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      *(undefined2 *)(iVar1 + 0x38) = 2;
      return;
    }
    if ((int)uVar2 < 0) {
      *(undefined2 *)(iVar1 + 0x3a) = 0;
      *(undefined2 *)(iVar1 + 0x38) = 1;
      return;
    }
  }
  if ((int)uVar3 < 1) {
    *(undefined2 *)(iVar1 + 0x3a) = 0;
    *(ushort *)(iVar1 + 0x38) = (-1 < (int)uVar3) - 1 & 3;
    return;
  }
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  return;
}


/* FUN_00409ce0 @ 00409ce0 */

void __cdecl FUN_00409ce0(int param_1,int param_2)

{
  int unaff_ESI;
  
  FUN_00408b90(param_1,*(int *)(DAT_0042b574 + param_2 * 0x1c) + 5,
               *(int *)(DAT_0042b574 + 4 + param_2 * 0x1c) + 6,0,0,unaff_ESI);
  FUN_0040c450(2,param_1 * 0x140 + 0x3c + DAT_00434e4c);
  return;
}


/* FUN_00409d30 @ 00409d30 */

void __cdecl FUN_00409d30(undefined4 param_1,int param_2)

{
  int unaff_retaddr;
  
  if ((param_2 < 0) || (0x13 < param_2)) {
    FUN_00406380(s__MovecharacterToHotspot__invalid_004204dc);
  }
  if (0 < *(short *)(&DAT_0043f284 + param_2 * 4)) {
    FUN_00408b90(param_2,(int)*(short *)(&DAT_0043f284 + param_2 * 4),
                 (int)*(short *)(&DAT_0043f286 + param_2 * 4),0,0,unaff_retaddr);
    FUN_0040c450(2,param_2 * 0x140 + 0x3c + DAT_00434e4c);
  }
  return;
}


/* FUN_00409da0 @ 00409da0 */

void __cdecl FUN_00409da0(int param_1)

{
  *(undefined2 *)(param_1 * 0x140 + 0x3c + DAT_00434e4c) = 0;
  *(undefined2 *)(param_1 * 0x140 + 0x3a + DAT_00434e4c) = 0;
  return;
}


/* FUN_00409e30 @ 00409e30 */

void __cdecl FUN_00409e30(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 < 100) {
    *(undefined4 *)(&DAT_0042d7b4 + param_1 * 4) = param_2;
    return;
  }
  FUN_00406380(s__SetGlobalInt__invalid_index_00420520);
  *(undefined4 *)(&DAT_0042d7b4 + param_1 * 4) = param_3;
  return;
}


/* FUN_00409e70 @ 00409e70 */

undefined4 __cdecl FUN_00409e70(uint param_1)

{
  if (99 < param_1) {
    FUN_00406380(s__GetGlobalInt__invalid_index_00420540);
  }
  return *(undefined4 *)(&DAT_0042d7b4 + param_1 * 4);
}


/* FUN_00409ef0 @ 00409ef0 */

void __cdecl FUN_00409ef0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int local_8;
  
  if (DAT_0042d6b8 != 0) {
    if (param_1 == 0) {
      if (0 < DAT_0043ad48) {
        iVar5 = 0x44;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined2 *)(iVar5 + DAT_0042ed94) = 1;
          iVar5 = iVar5 + 2;
        } while (iVar2 < DAT_0043ad48);
      }
      FUN_00405410();
      return;
    }
    if (param_1 == 1) {
      FUN_00407640((byte *)s_Adventure_Game_Studio_run_time_e_004205d0,unaff_EDI);
      return;
    }
    if (param_1 == 2) {
      piVar3 = (int *)Ordinal_507(*DAT_0043d02c,DAT_0043d02c[1]);
      Ordinal_469(DAT_0043d02c,piVar3,0,0,0,0,*piVar3,piVar3[1]);
      iVar2 = (**(code **)(piVar3[7] + 0x20))
                        (piVar3,*(undefined4 *)(DAT_0042ed94 + 0x14),
                         *(undefined4 *)(DAT_0042ed94 + 0x18));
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
      Ordinal_619(piVar3,*(undefined4 *)(DAT_0042ed94 + 0x14),*(undefined4 *)(DAT_0042ed94 + 0x18),
                  0xe);
      Ordinal_1029(*(undefined4 *)Ordinal_964_exref,piVar3,-DAT_004408f0,-DAT_004408f4,
                   *piVar3 * DAT_0041f0d8,piVar3[1] * DAT_0041f0dc);
      Ordinal_541(piVar3);
      iVar2 = Ordinal_773();
      while (iVar2 == 0) {
        iVar2 = Ordinal_773();
      }
      FUN_004028a0();
      return;
    }
    if (param_1 == 3) {
      FUN_00403100();
      uVar4 = FUN_0040e9d0(0x4205b4);
      FUN_00403130();
      if (-1 < (int)uVar4) {
        FUN_004094f0(uVar4);
        return;
      }
    }
    else {
      FUN_00406380(s__Debug__unknown_command_code_00420594);
    }
  }
  return;
}


/* FUN_0040a0e0 @ 0040a0e0 */

undefined4 FUN_0040a0e0(void)

{
  return 0;
}


/* FUN_0040a150 @ 0040a150 */

int __cdecl FUN_0040a150(int param_1)

{
  if (param_1 < 100) {
    return (int)*(short *)(DAT_00440904 + 0x120 + param_1 * 2);
  }
  return *(int *)(&DAT_0042d52c + param_1 * 4);
}


/* FUN_0040a170 @ 0040a170 */

void __cdecl FUN_0040a170(int param_1,undefined4 param_2)

{
  if (param_1 < 100) {
    *(undefined2 *)(DAT_00440904 + 0x120 + param_1 * 2) = (undefined2)param_2;
    return;
  }
  *(undefined4 *)(&DAT_0042d52c + param_1 * 4) = param_2;
  return;
}


/* FUN_0040a1a0 @ 0040a1a0 */

undefined4 __cdecl FUN_0040a1a0(int param_1)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  int local_100;
  char local_fc [252];
  
  if (DAT_00440940 != 0) {
    return 0;
  }
  local_100 = 0;
  iVar8 = param_1 * 0xfe;
  if (0 < *(int *)(DAT_0042b544 + iVar8)) {
    iVar7 = iVar8;
    do {
      if (DAT_00440940 != 0) {
        return 0;
      }
      iVar5 = iVar7 + 4 + DAT_0042b544;
      iVar3 = *(int *)(iVar7 + 4 + DAT_0042b544);
      if (iVar3 == 0) goto LAB_0040a578;
      iVar3 = iVar3 + -1;
      switch(iVar3) {
      case 0:
        DAT_0044096c = *(undefined4 *)(iVar5 + 9);
        FUN_004094f0(*(uint *)(iVar5 + 5));
        return 0;
      case 1:
        FUN_004097c0(*(int *)(iVar5 + 5));
        break;
      case 2:
        FUN_00409da0(DAT_0043a50c);
        break;
      default:
        FUN_00414591(local_fc,(byte *)s_run_graph_script__unknown_evnt___00420630,iVar3);
        FUN_00406380(local_fc);
        break;
      case 4:
        FUN_00404250((int)(&DAT_0043da84 + *(int *)(iVar5 + 5) * 0xf4),0);
        break;
      case 5:
        FUN_004076f0(*(int *)(iVar5 + 5));
        break;
      case 6:
        FUN_00407c10(*(int *)(iVar5 + 5));
        break;
      case 7:
        FUN_00408300(*(int *)(iVar5 + 5));
        break;
      case 8:
        FUN_004082c0(*(uint *)(iVar5 + 5));
        break;
      case 9:
        iVar5 = FUN_004033b0(DAT_0044090c,(byte *)s_gscript_request_00420718,
                             (char)*(undefined4 *)(iVar5 + 5));
        if (iVar5 != 0) {
          FUN_00414591(local_fc,(byte *)s_run_text_script_failed__error_co_004206f0,iVar5);
          if (iVar5 == -3) {
            uVar4 = 0xffffffff;
            pcVar9 = s_You_can_only_use_the__run_text_s_004206b0;
            do {
              pcVar11 = pcVar9;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar9 + 1;
              cVar2 = *pcVar9;
              pcVar9 = pcVar11;
            } while (cVar2 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar9 = local_fc;
            do {
              pcVar10 = pcVar9;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar9 + 1;
              cVar2 = *pcVar9;
              pcVar9 = pcVar10;
            } while (cVar2 != '\0');
            pcVar9 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar11 = pcVar11 + 1;
            }
            pcVar9 = s_interactions__not_from_hotspot_i_00420680;
LAB_0040a527:
            uVar4 = 0xffffffff;
            do {
              pcVar11 = pcVar9;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar9 + 1;
              cVar2 = *pcVar9;
              pcVar9 = pcVar11;
            } while (cVar2 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar9 = local_fc;
            do {
              pcVar10 = pcVar9;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar9 + 1;
              cVar2 = *pcVar9;
              pcVar9 = pcVar10;
            } while (cVar2 != '\0');
            pcVar9 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar11 = pcVar11 + 1;
            }
          }
          else if (iVar5 == -2) {
            pcVar9 = s__No__gscript_request__function_w_00420654;
            goto LAB_0040a527;
          }
          FUN_00406380(local_fc);
        }
        break;
      case 10:
        if (0xe < *(int *)(iVar5 + 5) && *(int *)(iVar5 + 5) < 100) {
          FUN_00406380(s__graph_script__SET_FLAG_used_wit_0042078c);
        }
        FUN_0040a170(*(int *)(iVar5 + 5),1);
        break;
      case 0xb:
        if (0xe < *(int *)(iVar5 + 5) && *(int *)(iVar5 + 5) < 100) {
          FUN_00406380(s__graph_script__CLEAR_FLAG_used_w_00420754);
        }
        FUN_0040a170(*(int *)(iVar5 + 5),0);
        break;
      case 0xc:
        goto switchD_0040a211_caseD_c;
      case 0xd:
        iVar3 = FUN_0040a150(*(int *)(iVar5 + 5));
        bVar12 = iVar3 == 0;
        goto LAB_0040a470;
      case 0xe:
        iVar3 = FUN_0040a150(*(int *)(iVar5 + 5));
        if (iVar3 == 0) break;
        iVar5 = *(int *)(iVar5 + 0x11);
        goto LAB_0040a47a;
      case 0xf:
        FUN_00408220(*(int *)(iVar5 + 5));
        break;
      case 0x10:
        FUN_00408060(*(undefined4 *)(iVar5 + 5),*(undefined4 *)(iVar5 + 9));
        break;
      case 0x11:
        FUN_00407c60(*(int *)(iVar5 + 5));
        break;
      case 0x12:
        if (*(short *)(DAT_0042ed94 + 0x44 + *(int *)(iVar5 + 5) * 2) != 0) {
          iVar5 = *(int *)(iVar5 + 0x11);
          goto LAB_0040a47a;
        }
        break;
      case 0x13:
        if (*(short *)(DAT_0042ed94 + 0x44 + *(int *)(iVar5 + 5) * 2) < 1) {
          FUN_00406380(s__lose_inventory__doesn_t_have_th_00420728);
        }
        psVar1 = (short *)(DAT_0042ed94 + 0x44 + *(int *)(iVar5 + 5) * 2);
        *psVar1 = *psVar1 + -1;
        if (*(int *)(DAT_0042ed94 + 0x34) == *(int *)(iVar5 + 5) &&
            *(short *)(DAT_0042ed94 + 0x44 + *(int *)(iVar5 + 5) * 2) < 1) {
          *(undefined4 *)(DAT_0042ed94 + 0x34) = 0xffffffff;
        }
        FUN_00405410();
        break;
      case 0x14:
        if (DAT_004408fc % *(int *)(iVar5 + 5) == 0) {
          iVar5 = *(int *)(iVar5 + 0x11);
          goto LAB_0040a47a;
        }
        break;
      case 0x15:
        uVar4 = FUN_00414991();
        bVar12 = (int)uVar4 % *(int *)(iVar5 + 5) == 0;
        goto LAB_0040a470;
      case 0x16:
        DAT_0042d6b4 = *(int *)(iVar5 + 5);
        if (*(int *)(iVar5 + 5) == 0) {
          DAT_0042d6b4 = -1;
        }
        break;
      case 0x17:
        if (DAT_0042d6b4 == 0) {
          DAT_0042d6b4 = -1;
          iVar5 = *(int *)(iVar5 + 0x11);
          goto LAB_0040a47a;
        }
        break;
      case 0x18:
        FUN_00409ce0(DAT_0043a50c,*(int *)(iVar5 + 5));
        break;
      case 0x19:
        bVar12 = DAT_0042d788 == *(int *)(iVar5 + 5);
LAB_0040a470:
        if (bVar12) {
          iVar5 = *(int *)(iVar5 + 0x11);
LAB_0040a47a:
          iVar5 = FUN_0040a1a0(iVar5);
          if (iVar5 == 0) {
switchD_0040a211_caseD_c:
            return 0;
          }
        }
      }
LAB_0040a578:
      local_100 = local_100 + 1;
      iVar7 = iVar7 + 0x19;
    } while (local_100 < *(int *)(DAT_0042b544 + iVar8));
  }
  return 1;
}


/* FUN_0040a630 @ 0040a630 */

void __cdecl FUN_0040a630(undefined4 param_1)

{
  FILE *pFVar1;
  int *piVar2;
  CHAR aCStack_2a [42];
  
  FUN_00414591(aCStack_2a + -10,PTR_s__acsc_d_tmp_00423780,param_1);
  pFVar1 = (FILE *)FUN_00414564(aCStack_2a + -10,&DAT_0041f278);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00406380(aCStack_2a + -10);
    FUN_00406380(s_Run_Graph_script__temp_file_not_f_00420818);
  }
  piVar2 = FUN_00412c80((int *)pFVar1);
  if (piVar2 != (int *)0x2) {
    FUN_00406380(s_run_graph_script__invalid_script_004207ec);
  }
  piVar2 = FUN_00412c80((int *)pFVar1);
  if (piVar2 != (int *)0xfe) {
    FUN_00406380(s_run_graph_script__invalid_block_v_004207c4);
  }
  piVar2 = FUN_00412c80((int *)pFVar1);
  DAT_0042b544 = _malloc((int)piVar2 * 0xfe);
  FUN_00414056(DAT_0042b544,(uint)piVar2,0xfe,(int *)pFVar1);
  FUN_00414000(pFVar1);
  DAT_00440980 = DAT_00440980 + 1;
  FUN_0040a1a0(0);
  DAT_00440980 = DAT_00440980 + -1;
  if ((DAT_0044097c < 1) && (-1 < (int)DAT_00440970)) {
    FUN_00403f80(DAT_00440970,DAT_0042ed94);
    DAT_00440970 = 0xffffffff;
  }
  FUN_004143bd(DAT_0042b544);
  return;
}


/* FUN_0040a750 @ 0040a750 */

int __cdecl FUN_0040a750(int param_1,int param_2)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_EDI;
  
  if (-1 < param_2) {
    pcVar4 = (char *)(*(int *)(param_1 + 0x458) + param_2);
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                for (; cVar2 = *pcVar4, cVar2 == '\x01'; pcVar4 = pcVar4 + 5) {
                  FUN_004072b0((&DAT_0042edb8)[*(short *)(pcVar4 + 3)],1,
                               (byte *)(int)*(short *)(pcVar4 + 1),unaff_EDI);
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
          FUN_004033b0(DAT_0044090c,(byte *)s_dialog_request_00420858,
                       (char)*(undefined2 *)(pcVar4 + 1));
          pcVar4 = pcVar4 + 3;
        }
        if (cVar2 == '\b') {
          return (int)*(short *)(pcVar4 + 1);
        }
        if (cVar2 != '\t') break;
        FUN_00408220((int)*(short *)(pcVar4 + 1));
        pcVar4 = pcVar4 + 3;
      }
      if (cVar2 == '\x04') break;
      if (cVar2 == '\x05') {
        return -2;
      }
      if (cVar2 == -1) {
        return -1;
      }
      FUN_00406380(s_unknown_dialog_command_00420840);
    }
  }
  return -1;
}


/* FUN_0040a890 @ 0040a890 */

void __cdecl FUN_0040a890(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int unaff_EDI;
  int iVar11;
  int iStack_58;
  short *psStack_54;
  int local_50;
  int local_4c;
  int local_44;
  int local_3c;
  char local_30 [16];
  short asStack_20 [16];
  
  local_44 = 1;
  iVar3 = FUN_00401600(s_ZHwypqhkilIK_0041fa38,DAT_0042fbcc);
  iVar2 = DAT_004272f8;
  local_4c = -1;
  iVar4 = FUN_0040a750(DAT_0042d690 + param_1 * 0x484,
                       (int)*(short *)(DAT_0042d690 + 0x47a + param_1 * 0x484));
  if (iVar4 != -2) {
    if (-1 < iVar4) {
      param_1 = iVar4;
    }
    if (-1 < param_1) {
      iVar4 = param_1;
      do {
        FUN_004044c0(6);
        iVar6 = DAT_0042d690 + iVar4 * 0x484;
        if (local_4c != iVar4) {
          local_4c = iVar4;
        }
        FUN_004030a0();
        FUN_004013d0(0);
        iVar11 = *(int *)(iVar6 + 0x480);
        iVar9 = 0;
        iVar5 = 0;
        local_3c = 0;
        if (iVar11 < 1) {
LAB_0040a972:
          FUN_00406380(s__DoDialog__all_options_have_been_00420868);
        }
        else {
          pbVar8 = (byte *)(iVar6 + 0x41c);
          do {
            if ((*pbVar8 & 1) != 0) {
              local_30[iVar9] = (char)iVar5;
              iVar9 = iVar9 + 1;
            }
            iVar5 = iVar5 + 1;
            pbVar8 = pbVar8 + 4;
          } while (iVar5 < iVar11);
          local_3c = iVar9;
          if (iVar9 < 1) goto LAB_0040a972;
        }
        if (1 < local_3c) {
          DAT_0042ed98 = 0;
          if (DAT_00432831 < '\x01') {
            iVar4 = DAT_004251ac - local_3c * iVar3;
            local_50 = iVar4 + -1;
            (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
                      (DAT_0042d698,0,iVar4 + -2,DAT_0042b58c + -1,DAT_004251ac + -1,0);
            iVar4 = DAT_0042b58c;
          }
          else {
            iVar4 = (int)DAT_00432831;
            local_50 = (&DAT_00432a14)[iVar4 * 0xcd];
            local_44 = (&DAT_00432a10)[iVar4 * 0xcd];
            (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
                      (DAT_0042d698,local_44,local_50,*(undefined4 *)(&DAT_00432a18 + iVar4 * 0x334)
                       ,(&DAT_00432a1c)[iVar4 * 0xcd],0);
            iVar4 = *(int *)(&DAT_00432a18 + iVar4 * 0x334) - local_44;
          }
          iStack_58 = -10;
          do {
            iVar5 = 0;
            iVar11 = local_50 + 1;
            if (0 < local_3c) {
              psStack_54 = asStack_20;
              do {
                FUN_00401000((char)((uint)*(undefined4 *)(DAT_0042ed94 + 0x20) >> 0x18));
                if (iStack_58 == iVar5) {
                  FUN_00401000(0xe);
                }
                FUN_00406b70(iVar4 + -10,1,(char *)(iVar6 + local_30[iVar5] * 0x46));
                iVar9 = 0;
                *psStack_54 = (short)iVar11;
                if (0 < DAT_00431df4) {
                  pcVar10 = (char *)&DAT_00431e48;
                  do {
                    FUN_00401660((-(uint)(iVar9 != 0) & 6) + local_44,iVar11,DAT_0042fbcc,pcVar10);
                    iVar11 = iVar11 + iVar3;
                    iVar9 = iVar9 + 1;
                    pcVar10 = pcVar10 + 100;
                  } while (iVar9 < DAT_00431df4);
                }
                iVar11 = iVar11 + DAT_00432834;
                iVar5 = iVar5 + 1;
                psStack_54 = psStack_54 + 1;
              } while (iVar5 < local_3c);
            }
            FUN_00411770(1);
LAB_0040ab13:
            do {
              iVar5 = iStack_58;
              FUN_00411770(0);
              FUN_00406940();
              iStack_58 = -1;
              if (DAT_00441310 <= iVar11 && local_50 < DAT_00441310) {
                iStack_58 = local_3c + -1;
                iVar9 = 0;
                if (0 < local_3c) {
                  psVar7 = asStack_20;
                  do {
                    if (DAT_00441310 < *psVar7) {
                      iStack_58 = iVar9 + -1;
                      break;
                    }
                    iVar9 = iVar9 + 1;
                    psVar7 = psVar7 + 1;
                  } while (iVar9 < local_3c);
                }
                if (local_3c <= iStack_58 || iStack_58 < 0) {
                  iStack_58 = -1;
                }
              }
              iVar9 = FUN_004119e0();
              if (iVar9 != -1) {
                if (-1 < iStack_58) {
                  cVar1 = local_30[iStack_58];
                  FUN_00411770(2);
                  iVar4 = param_1;
                  goto LAB_0040abde;
                }
                goto LAB_0040ab13;
              }
            } while (iVar5 == iStack_58);
            FUN_00411770(2);
          } while( true );
        }
        cVar1 = local_30[0];
LAB_0040abde:
        iVar11 = Ordinal_773();
        while (iVar11 != 0) {
          FUN_004028a0();
          iVar11 = Ordinal_773();
        }
        FUN_004030d0();
        FUN_004072b0(iVar6 + cVar1 * 0x46,1,DAT_0043a50c,unaff_EDI);
        iVar6 = FUN_0040a750(iVar6,(int)*(short *)(iVar6 + 0x45c + cVar1 * 2));
        if (iVar6 == -2) break;
        if (-1 < iVar6) {
          iVar4 = iVar6;
          param_1 = iVar6;
        }
      } while (-1 < iVar4);
    }
    FUN_004044c0(iVar2);
  }
  return;
}


/* FUN_0040ac60 @ 0040ac60 */

int FUN_0040ac60(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar1 = 0;
  piVar2 = DAT_0042b570;
  do {
    if (*piVar2 != 0) {
      iVar3 = iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x4cd;
  } while (iVar1 < 300);
  if (iVar3 < 0) {
    FUN_00406380(s_find_highest_room__been_in_no_ro_00420894);
  }
  return iVar3;
}


/* FUN_0040aca0 @ 0040aca0 */

void __cdecl FUN_0040aca0(undefined4 param_1,char *param_2)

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
  
  FUN_00414591(local_14,PTR_s_agssave__03d_0041f124,param_1);
  _File = (FILE *)FUN_00414564(local_14,&DAT_0041f27c);
  FUN_004141ca(PTR_s_Adventure_Game_Studio_saved_game_0041f128,DAT_0041f12c,1,(int *)_File);
  FUN_00401920(param_2,(int *)_File);
  __putw(7,_File);
  FUN_004141ca(&DAT_004208bc,8,1,(int *)_File);
  __putw(DAT_004251ac,_File);
  __putw(DAT_0041f110,_File);
  __putw(DAT_0042d6a4,_File);
  __putw(DAT_004272f8,_File);
  __putw(DAT_004408f0,_File);
  __putw(DAT_004408f4,_File);
  __putw(DAT_004408fc,_File);
  uVar4 = *(uint *)(*DAT_0044090c + 0x28);
  __putw(uVar4,_File);
  FUN_004141ca((char *)(DAT_0044090c[1] + 0x400),uVar4,1,(int *)_File);
  if (DAT_00440910 != (int *)0x0) {
    *(undefined4 *)(DAT_00440904 + 0x140) = *(undefined4 *)(*DAT_00440910 + 0x28);
    if (*(LPVOID *)(DAT_00440904 + 0x144) != (LPVOID)0x0) {
      FUN_004143bd(*(LPVOID *)(DAT_00440904 + 0x144));
    }
    pvVar1 = _malloc(*(int *)(DAT_00440904 + 0x140) + 10);
    *(void **)(DAT_00440904 + 0x144) = pvVar1;
    uVar4 = *(uint *)(DAT_00440904 + 0x140);
    puVar6 = (undefined4 *)(DAT_00440910[1] + 0x400);
    puVar7 = *(undefined4 **)(DAT_00440904 + 0x144);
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
  iVar2 = FUN_0040ac60();
  uVar4 = iVar2 + 1;
  __putw(uVar4,_File);
  FUN_004141ca(DAT_0042b570,0x1334,uVar4,(int *)_File);
  if (0 < (int)uVar4) {
    iVar2 = 0;
    pcVar5 = DAT_0042b570;
    do {
      if (0 < (int)*(uint *)(pcVar5 + iVar2 + 0x140)) {
        FUN_004141ca(*(char **)(pcVar5 + iVar2 + 0x144),*(uint *)(pcVar5 + iVar2 + 0x140),1,
                     (int *)_File);
        pcVar5 = DAT_0042b570;
      }
      iVar2 = iVar2 + 0x1334;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_004141ca((char *)&DAT_0042d6a8,0x364,1,(int *)_File);
  FUN_004141ca(&DAT_00427580,0x110,0x3c,(int *)_File);
  FUN_004141ca(&DAT_00432810,0xa814,1,(int *)_File);
  FUN_004141ca(DAT_00434e4c,0x140,DAT_00434e48,(int *)_File);
  __putw(DAT_00440950,_File);
  FUN_004141ca((char *)&DAT_00424c64,4,0x100,(int *)_File);
  iVar2 = 0;
  if (0 < DAT_0043c7dc) {
    iVar8 = 0;
    do {
      FUN_004141ca((char *)(iVar8 + 0x41c + DAT_0042d690),4,0xf,(int *)_File);
      iVar2 = iVar2 + 1;
      iVar8 = iVar8 + 0x484;
    } while (iVar2 < DAT_0043c7dc);
  }
  __putw(DAT_0041f0ec,_File);
  __putw(DAT_0041f0f0,_File);
  __putw(DAT_0041f0f4,_File);
  FUN_00414000(_File);
  return;
}


/* FUN_0040af60 @ 0040af60 */

undefined4 __cdecl FUN_0040af60(undefined4 param_1)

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
  
  FUN_00414591((undefined1 *)local_848,PTR_s_agssave__03d_0041f124,param_1);
  _File = (FILE *)FUN_00414564((LPCSTR)local_848,&DAT_0041f278);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  FUN_00414056((char *)local_834,DAT_0041f12c,1,(int *)_File);
  local_834[DAT_0041f12c] = 0;
  pbVar4 = local_834;
  pbVar10 = PTR_s_Adventure_Game_Studio_saved_game_0041f128;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040affb:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040b000;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040affb;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040b000:
  if (iVar5 != 0) {
    FUN_00414000(_File);
    return 0xfffffffe;
  }
  FUN_00401960((char *)local_834,(undefined4 *)_File);
  iVar5 = __getw(_File);
  if (iVar5 != 7) {
    FUN_00414000(_File);
    return 0xfffffffd;
  }
  FUN_00414056((char *)local_834,8,1,(int *)_File);
  local_82c = 0;
  pbVar10 = &DAT_004208bc;
  pbVar4 = local_834;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040b095:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040b09a;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040b095;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040b09a:
  if (iVar5 != 0) {
    FUN_00414000(_File);
    return 0xfffffffc;
  }
  iVar5 = __getw(_File);
  if (iVar5 != DAT_004251ac) {
    FUN_00406380(s_This_game_was_saved_with_the_int_00420998);
  }
  FUN_00403430(-1);
  DAT_0044092c = 0;
  DAT_00440930 = 0;
  iVar5 = __getw(_File);
  FUN_00403060(iVar5);
  DAT_0042d6a4 = __getw(_File);
  DAT_004272f8 = __getw(_File);
  DAT_004408f0 = __getw(_File);
  DAT_004408f4 = __getw(_File);
  DAT_004408fc = __getw(_File);
  uVar7 = *(uint *)(*DAT_0044090c + 0x28);
  uVar6 = __getw(_File);
  if (uVar6 != uVar7) {
    FUN_00406380(s__Restore_game__Global_script_cha_0042095c);
  }
  FUN_00414056((char *)(DAT_0044090c[1] + 0x400),uVar7,1,(int *)_File);
  iVar5 = 0;
  do {
    if ((*(LPVOID *)(DAT_0042b570 + iVar5 + 0x144) != (LPVOID)0x0) &&
       (0 < *(int *)(DAT_0042b570 + iVar5 + 0x140))) {
      FUN_004143bd(*(LPVOID *)(DAT_0042b570 + iVar5 + 0x144));
      pcVar1 = DAT_0042b570 + iVar5 + 0x140;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = DAT_0042b570 + iVar5 + 0x144;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
    }
    pcVar1 = DAT_0042b570 + iVar5;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_00403770();
  uVar7 = __getw(_File);
  if (300 < (int)uVar7) {
    FUN_00406380(s_too_many_roomsentered__bug__00420940);
  }
  iVar5 = 0;
  do {
    if (*(LPVOID *)(DAT_0042b570 + iVar5 + 0x144) != (LPVOID)0x0 &&
        0 < *(int *)(DAT_0042b570 + iVar5 + 0x140)) {
      FUN_004143bd(*(LPVOID *)(DAT_0042b570 + iVar5 + 0x144));
    }
    pcVar1 = DAT_0042b570 + iVar5 + 0x140;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = DAT_0042b570 + iVar5 + 0x144;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_00414056(DAT_0042b570,0x1334,uVar7,(int *)_File);
  if (0 < (int)uVar7) {
    iVar5 = 0;
    do {
      if (*(int *)(DAT_0042b570 + iVar5 + 0x140) < 1) {
        pcVar1 = DAT_0042b570 + iVar5 + 0x144;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      else {
        pvVar8 = _malloc(*(int *)(DAT_0042b570 + iVar5 + 0x140) + 5);
        *(void **)(DAT_0042b570 + iVar5 + 0x144) = pvVar8;
        FUN_00414056(*(char **)(DAT_0042b570 + iVar5 + 0x144),
                     *(uint *)(DAT_0042b570 + iVar5 + 0x140),1,(int *)_File);
      }
      iVar5 = iVar5 + 0x1334;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_00414056((char *)&DAT_0042d6a8,0x364,1,(int *)_File);
  FUN_00414056(&DAT_00427580,0x110,0x3c,(int *)_File);
  iVar5 = DAT_0043c7dc;
  pcVar1 = DAT_00434e4c;
  uVar7 = DAT_00434e48;
  uVar3 = DAT_00434e44;
  puVar11 = &DAT_0043c818;
  puVar12 = auStack_7cc;
  for (iVar9 = 500; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  local_848[0] = DAT_0043a508;
  FUN_00414056(&DAT_00432810,0xa814,1,(int *)_File);
  if (DAT_0043c7dc != iVar5) {
    FUN_00406380(s__Restore_Game__Game_has_changed___00420904);
  }
  DAT_0043a508 = local_848[0];
  puVar11 = auStack_7cc;
  puVar12 = &DAT_0043c818;
  DAT_00434e44 = uVar3;
  DAT_00434e4c = pcVar1;
  for (iVar5 = 500; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  if (uVar7 != DAT_00434e48) {
    FUN_00406380(s__Restore_Game__Game_has_changed__004208c8);
  }
  FUN_00414056(DAT_00434e4c,0x140,DAT_00434e48,(int *)_File);
  if (DAT_00440910 != (int *)0x0) {
    FUN_00410ce0(DAT_00440910);
    DAT_00440910 = (int *)0x0;
  }
  DAT_00440950 = __getw(_File);
  FUN_00414056((char *)&DAT_00424c64,4,0x100,(int *)_File);
  iVar5 = 0;
  if (0 < DAT_0043c7dc) {
    iVar9 = 0;
    do {
      FUN_00414056((char *)(iVar9 + 0x41c + DAT_0042d690),4,0xf,(int *)_File);
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar5 < DAT_0043c7dc);
  }
  DAT_0041f0ec = __getw(_File);
  DAT_0041f0f0 = __getw(_File);
  DAT_0041f0f4 = __getw(_File);
  FUN_00414000(_File);
  iVar5 = DAT_004272f8;
  FUN_00404560(DAT_0042d6a4);
  FUN_004044c0(iVar5);
  uVar3 = DAT_0042d6b4;
  FUN_00403890(DAT_00440950,(undefined4 *)0x0);
  DAT_0042d6b4 = uVar3;
  DAT_00440968 = 3;
  return 0;
}


/* FUN_0040b490 @ 0040b490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040b490(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  code *pcVar19;
  int *piVar20;
  int iVar21;
  char *pcVar22;
  byte *pbVar23;
  bool bVar24;
  undefined4 uVar25;
  int *local_388;
  int local_384;
  uint uStack_380;
  byte abStack_35c [60];
  int local_320 [200];
  
LAB_0040b49a:
  FUN_004030a0();
  while( true ) {
    iVar9 = 0;
    uVar10 = 0;
    iVar15 = 0;
    local_384 = 0;
    if (DAT_0043ad48 < 1) break;
    piVar20 = local_320 + 1;
    local_388 = (int *)(DAT_0042ed94 + 0x44);
    piVar16 = &DAT_0043ad68;
    do {
      if ((0 < (short)*local_388) && ((char)piVar16[-7] != '\0')) {
        iVar8 = *piVar16;
        piVar20[-1] = iVar9;
        *piVar20 = iVar8;
        if (iVar15 < (int)(&DAT_0042521c)[iVar8]) {
          iVar15 = (&DAT_0042521c)[iVar8];
        }
        if (local_384 < (int)(&DAT_0042b5b0)[iVar8]) {
          local_384 = (&DAT_0042b5b0)[iVar8];
        }
        uVar10 = uVar10 + 1;
        piVar20 = piVar20 + 2;
      }
      iVar9 = iVar9 + 1;
      local_388 = (int *)((int)local_388 + 2);
      piVar16 = piVar16 + 0x11;
    } while (iVar9 < DAT_0043ad48);
    if ((int)uVar10 < 1) break;
    iVar15 = iVar15 + DAT_0041f0d8 * 4;
    iVar9 = local_384 + DAT_0041f0dc * 4;
    uVar11 = uVar10 & 0x80000003;
    bVar24 = uVar11 == 0;
    iVar8 = ((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * iVar9 + DAT_0041f0dc * 0x22;
    if ((int)uVar11 < 0) {
      bVar24 = (uVar11 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar24) {
      iVar8 = iVar8 + iVar9;
    }
    iVar17 = (iVar15 + DAT_0041f0d8) * 4;
    if (iVar17 < DAT_0041f0d8 * 0x69) {
      iVar17 = DAT_0041f0d8 * 0x69;
    }
    iVar21 = DAT_0042b58c / 2 - iVar17 / 2;
    iVar12 = DAT_004251ac / 2 - iVar8 / 2;
    iVar13 = iVar12 + DAT_0041f0dc * -0x1e + iVar8;
    FUN_00401780(iVar21,iVar12,iVar21 + iVar17,iVar8 + iVar12);
    DAT_0042ed98 = 0;
    iVar1 = iVar12 + DAT_0041f0dc * 2;
    iVar2 = DAT_0041f0d8 * 2 + iVar21;
    (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
              (DAT_0042d698,iVar2,iVar1,iVar21 + DAT_0041f0d8 * -2 + iVar17,iVar13 + -1,0);
    uVar11 = 0;
    if (0 < (int)uVar10) {
      local_388 = local_320 + 1;
      do {
        piVar20 = (int *)(&DAT_0042fbf4)[*local_388];
        uVar14 = uVar11 & 0x80000003;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
        }
        FUN_00401710((uVar14 * iVar15 - *piVar20 / 2) + iVar15 / 2 + 1 + iVar2,
                     (((int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2) * iVar9 - piVar20[1] / 2) +
                     iVar9 / 2 + 1 + iVar1,piVar20,1);
        uVar11 = uVar11 + 1;
        local_388 = local_388 + 2;
      } while ((int)uVar11 < (int)uVar10);
    }
    FUN_00401710(iVar21 + 2,iVar13 + DAT_0041f0dc * 2,DAT_00431bd8,0);
    FUN_00401710(DAT_00427204 + 3 + iVar21,iVar13 + DAT_0041f0dc * 2,DAT_00431bdc,0);
    FUN_00401710(iVar21 + 4 + DAT_00427204 * 2,iVar13 + DAT_0041f0dc * 2,DAT_00431be0,0);
    FUN_00411770(1);
    FUN_004044c0(6);
    local_384 = -1;
    uStack_380 = 0xffffffff;
    local_388 = (int *)0x6;
LAB_0040b77c:
    pcVar19 = Ordinal_773_exref;
    iVar6 = Ordinal_773();
    if (iVar6 != 0) {
LAB_0040bb35:
      iVar15 = (*pcVar19)();
      while (iVar15 != 0) {
        FUN_004028a0();
        iVar15 = (*pcVar19)();
      }
      FUN_00404510();
      FUN_00411770(2);
      FUN_004030d0();
      return local_384;
    }
    FUN_00411770(0);
    FUN_00406940();
    uVar11 = (DAT_0044130c - iVar2) / iVar15 + ((DAT_00441310 - iVar1) / iVar9) * 4;
    if (DAT_00441310 <= iVar1) {
      uVar11 = 0xffffffff;
    }
    if ((int)uVar10 <= (int)uVar11 || (int)uVar11 < 0) {
      uVar11 = 0xffffffff;
    }
    iVar6 = FUN_004119e0();
    if (iVar6 != 0) {
      if (uVar11 != uStack_380) {
        FUN_00411770(2);
        uVar14 = uStack_380 & 0x80000003;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
        }
        iVar6 = uVar14 * iVar15 + 1 + iVar2;
        iVar3 = ((int)(uStack_380 + ((int)uStack_380 >> 0x1f & 3U)) >> 2) * iVar9 + 1 + iVar1;
        if (-1 < (int)uStack_380) {
          DAT_0042ed98 = 0;
          Ordinal_923(DAT_0042d698,iVar6,iVar3,iVar6 + -1 + iVar15,iVar3 + -1 + iVar9,0);
        }
        if (-1 < (int)uVar11) {
          DAT_0042ed98 = 0xe;
          uVar14 = uVar11 & 0x80000003;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
          }
          iVar6 = uVar14 * iVar15 + 1 + iVar2;
          iVar3 = ((int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2) * iVar9 + 1 + iVar1;
          Ordinal_923(DAT_0042d698,iVar6,iVar3,iVar6 + -1 + iVar15,iVar3 + -1 + iVar9,0xe);
        }
        FUN_00411770(1);
      }
      uStack_380 = uVar11;
      goto LAB_0040b77c;
    }
    if (((DAT_00441310 < iVar12 || DAT_0044130c < iVar21) || iVar21 + iVar17 < DAT_0044130c) ||
        iVar8 + iVar12 < DAT_00441310) goto LAB_0040b77c;
    if (iVar13 <= DAT_00441310) {
      iVar6 = (DAT_0044130c - iVar21) + -2;
      if ((-1 < iVar6) && (iVar6 = iVar6 / DAT_00427204, iVar6 < 3)) {
        if (iVar6 == 0) {
          local_384 = -1;
          local_388 = (int *)0x1;
          FUN_004044c0(1);
          uStack_380 = uVar11;
        }
        else {
          if (iVar6 != 1) {
            pcVar19 = Ordinal_773_exref;
            goto LAB_0040bb35;
          }
          local_384 = -1;
          local_388 = (int *)0x6;
          FUN_004044c0(6);
          uStack_380 = uVar11;
        }
      }
      goto LAB_0040b77c;
    }
    if ((int)uVar11 < 0) goto LAB_0040b77c;
    iVar6 = local_320[uVar11 * 2];
    DAT_0043d024 = iVar6;
    if (local_388 == (int *)0x1) {
      FUN_004047d0((int)(&DAT_00436b38 + local_320[uVar11 * 2] * 0x94),0,-1,1);
      FUN_00411770(2);
      FUN_004030d0();
      FUN_0040c0c0();
      goto LAB_0040b49a;
    }
    if (local_388 != (int *)0x4) {
      _DAT_00434db4 = (&DAT_0043ad68)[iVar6 * 0x11];
      _DAT_00434db8 = (undefined2)((int)(&DAT_0042521c)[(&DAT_0043ad68)[iVar6 * 0x11]] / 2);
      _DAT_00434dba = (undefined2)((int)(&DAT_0042b5b0)[(&DAT_0043ad68)[iVar6 * 0x11]] / 2);
      FUN_004044c0(4);
      local_388 = (int *)0x4;
      local_384 = iVar6;
      goto LAB_0040b77c;
    }
    DAT_0042d788 = local_384;
    FUN_004047d0((int)(&DAT_00436b38 + local_320[uVar11 * 2] * 0x94),3,local_384,1);
    FUN_00411770(2);
  }
  pcVar7 = FUN_0040f180(0x1c);
  uVar10 = 0xffffffff;
  do {
    pcVar22 = pcVar7;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar22 = pcVar7 + 1;
    cVar4 = *pcVar7;
    pcVar7 = pcVar22;
  } while (cVar4 != '\0');
  uVar10 = ~uVar10;
  uVar25 = 0x18;
  pbVar18 = (byte *)(pcVar22 + -uVar10);
  pbVar23 = abStack_35c;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  uVar10 = 0xffffffff;
  pcVar7 = &DAT_004209fc;
  do {
    pcVar22 = pcVar7;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar22 = pcVar7 + 1;
    cVar4 = *pcVar7;
    pcVar7 = pcVar22;
  } while (cVar4 != '\0');
  uVar10 = ~uVar10;
  iVar15 = -1;
  pbVar18 = abStack_35c;
  do {
    pbVar23 = pbVar18;
    if (iVar15 == 0) break;
    iVar15 = iVar15 + -1;
    pbVar23 = pbVar18 + 1;
    bVar5 = *pbVar18;
    pbVar18 = pbVar23;
  } while (bVar5 != 0);
  pbVar18 = (byte *)(pcVar22 + -uVar10);
  pbVar23 = pbVar23 + -1;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  pcVar7 = FUN_0040f180(0x18);
  uVar10 = 0xffffffff;
  do {
    pcVar22 = pcVar7;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar22 = pcVar7 + 1;
    cVar4 = *pcVar7;
    pcVar7 = pcVar22;
  } while (cVar4 != '\0');
  uVar10 = ~uVar10;
  iVar15 = -1;
  pbVar18 = abStack_35c;
  do {
    pbVar23 = pbVar18;
    if (iVar15 == 0) break;
    iVar15 = iVar15 + -1;
    pbVar23 = pbVar18 + 1;
    bVar5 = *pbVar18;
    pbVar18 = pbVar23;
  } while (bVar5 != 0);
  pbVar18 = (byte *)(pcVar22 + -uVar10);
  pbVar23 = pbVar23 + -1;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;
    pbVar18 = pbVar18 + 4;
    pbVar23 = pbVar23 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pbVar23 = *pbVar18;
    pbVar18 = pbVar18 + 1;
    pbVar23 = pbVar23 + 1;
  }
  FUN_00407640(abStack_35c,uVar25);
  FUN_004030d0();
  return -1;
}


/* FUN_0040bb70 @ 0040bb70 */

int FUN_0040bb70(void)

{
  int iVar1;
  
  iVar1 = FUN_0040b490();
  if (iVar1 < 0) {
    return -1;
  }
  *(int *)(DAT_0042ed94 + 0x34) = iVar1;
  FUN_00404560(4);
  return iVar1;
}


/* FUN_0040bbb0 @ 0040bbb0 */

void FUN_0040bbb0(void)

{
  FUN_00411080((byte *)s_AddInventory_00420ea0,FUN_004082c0);
  FUN_00411080((byte *)s_AnimateObject_00420e90,FUN_00407b20);
  FUN_00411080((byte *)s_AreCharObjColliding_00420e7c,&LAB_00407e30);
  FUN_00411080((byte *)s_AreObjectsColliding_00420e68,&LAB_00407d10);
  FUN_00411080((byte *)s_CapturedPrint_00420e58,&LAB_00407800);
  FUN_00411080((byte *)s_CaptureScreen_00420e48,&LAB_00407790);
  FUN_00411080((byte *)s_CDAudio_00420e40,FUN_0040a0e0);
  FUN_00411080((byte *)s_CyclePalette_00420e30,FUN_004096b0);
  FUN_00411080((byte *)s_Debug_00420e28,FUN_00409ef0);
  FUN_00411080((byte *)s_DisableCursorMode_00420e14,FUN_00404600);
  FUN_00411080((byte *)s_DisableInterface_00420e00,&LAB_004094b0);
  FUN_00411080((byte *)s_Display_00420df8,FUN_00407640);
  FUN_00411080((byte *)s_DisplayAt_00420dec,&LAB_00407210);
  FUN_00411080((byte *)s_DisplayMessage_00420ddc,FUN_004076f0);
  FUN_00411080((byte *)s_DisplaySpeech_00420dcc,FUN_004076c0);
  FUN_00411080((byte *)s_EnableCursorMode_00420db8,FUN_00404590);
  FUN_00411080((byte *)s_EnableInterface_00420da8,&LAB_004094d0);
  FUN_00411080((byte *)s_EndCapture_00420d9c,&LAB_004077e0);
  FUN_00411080((byte *)s_FaceCharacter_00420d8c,&LAB_00409c60);
  FUN_00411080((byte *)s_FaceLocation_00420d7c,FUN_00409ba0);
  FUN_00411080((byte *)s_FadeIn_00420d74,&LAB_00409750);
  FUN_00411080((byte *)s_FadeOut_00420d6c,FUN_00403670);
  FUN_00411080((byte *)s_FileClose_00420d60,&LAB_00409380);
  FUN_00411080((byte *)s_FileOpen_00420d54,&LAB_00409360);
  FUN_00411080((byte *)s_FileRead_00420d48,&LAB_004093d0);
  FUN_00411080((byte *)s_FileWrite_00420d3c,&LAB_00409390);
  FUN_00411080((byte *)s_GetCursorMode_00420d2c,FUN_004097b0);
  FUN_00411080((byte *)s_GetGlobalInt_00420d1c,FUN_00409e70);
  FUN_00411080((byte *)s_GetInvName_00420d10,&LAB_00409a30);
  FUN_00411080((byte *)s_GetLanguageString_00420cfc,&LAB_00409dd0);
  FUN_00411080((byte *)s_GetLocationName_00420cec,FUN_004097f0);
  FUN_00411080((byte *)s_GetPalette_00420ce0,&LAB_00409740);
  FUN_00411080((byte *)s_GetPlayerCharacter_00420ccc,&LAB_00409ad0);
  FUN_00411080((byte *)s_GiveScore_00420cc0,FUN_004097c0);
  FUN_00411080((byte *)s_InterfaceOff_00420cb0,FUN_00409460);
  FUN_00411080((byte *)s_InterfaceOn_00420ca4,FUN_00409420);
  FUN_00411080((byte *)s_InventoryScreen_00420c94,&LAB_0040bba0);
  FUN_00411080((byte *)s_IsGamePaused_00420c84,&LAB_004094a0);
  FUN_00411080((byte *)s_MoveCharacter_00420c74,&LAB_00409a90);
  FUN_00411080((byte *)s_MoveCharacterToHotspot_00420c5c,FUN_00409d30);
  FUN_00411080((byte *)s_MoveCharacterToObject_00420c44,FUN_00409ce0);
  FUN_00411080((byte *)s_MoveObject_00420c38,&LAB_00409ab0);
  FUN_00411080((byte *)s_NewRoom_00420c30,FUN_004094f0);
  FUN_00411080((byte *)s_NewRoomEx_00420c24,FUN_00409550);
  FUN_00411080((byte *)s_ObjectOff_00420c18,FUN_00407c10);
  FUN_00411080((byte *)s_ObjectOn_00420c0c,FUN_00407c60);
  FUN_00411080((byte *)s_PlayFlic_00420c00,FUN_00408060);
  FUN_00411080((byte *)s_PlayMusic_00420bf4,FUN_00409100);
  FUN_00411080((byte *)s_PlaySound_00420be8,FUN_00408220);
  FUN_00411080((byte *)s_ProcessClick_00420bd8,&LAB_00408c30);
  FUN_00411080((byte *)s_QuitGame_00420bcc,&LAB_00409330);
  FUN_00411080((byte *)s_Random_00420bc4,&LAB_00409770);
  FUN_00411080((byte *)s_RefreshMouse_00420bb4,&LAB_00409780);
  FUN_00411080((byte *)s_ReleaseCharacterView_00420b9c,&LAB_00409b50);
  FUN_00411080((byte *)s_RestartGame_00420b90,&LAB_00403030);
  FUN_00411080((byte *)s_RestoreGameDialog_00420b7c,FUN_00403150);
  FUN_00411080((byte *)s_RunDialog_00420b70,FUN_00408300);
  FUN_00411080((byte *)s_SaveGameDialog_00420b60,&LAB_004031a0);
  FUN_00411080((byte *)s_SaveScreenShot_00420b50,&LAB_004078d0);
  FUN_00411080((byte *)s_SetBackgroundFrame_00420b3c,&LAB_00409ea0);
  FUN_00411080((byte *)s_SetCharacterView_00420b28,FUN_00409ae0);
  FUN_00411080((byte *)s_SetCursorMode_00420b18,FUN_00404560);
  FUN_00411080((byte *)s_SetDefaultCursor_00420b04,FUN_00404510);
  FUN_00411080((byte *)s_SetDialogOption_00420af4,&LAB_004095f0);
  FUN_00411080((byte *)s_SetGameSpeed_00420ae4,&LAB_004095c0);
  FUN_00411080((byte *)s_SetGlobalInt_00420ad4,FUN_00409e30);
  FUN_00411080((byte *)s_SetMouseCursor_00420ac4,FUN_004044c0);
  FUN_00411080((byte *)s_SetObjectFrame_00420ab4,&LAB_004079a0);
  FUN_00411080((byte *)s_SetObjectGraphic_00420aa0,&LAB_00407cb0);
  FUN_00411080((byte *)s_SetObjectView_00420a90,FUN_004078f0);
  FUN_00411080((byte *)s_SetPalette_00420a84,&LAB_00409720);
  FUN_00411080((byte *)s_SetPalRGB_00420a78,&LAB_004096e0);
  FUN_00411080((byte *)s_SetPlayerCharacter_00420a64,&LAB_004092d0);
  FUN_00411080((byte *)s_StopMoving_00420a58,FUN_00409da0);
  FUN_00411080((byte *)s_StrCat_00420a50,&LAB_0040a0f0);
  FUN_00411080((byte *)s_StrComp_00420a48,_strcmp);
  FUN_00411080((byte *)s_StrCopy_00420a40,FUN_00414b30);
  FUN_00411080((byte *)s_StrLen_00420a38,_strlen);
  FUN_00411080(&DAT_00420a30,&LAB_00407f90);
  FUN_00411080((byte *)s_interface_00420a24,&DAT_00432a10);
  FUN_00411080(&DAT_00420a1c,&DAT_0042d6a8);
  FUN_00411080((byte *)s_gs_globals_00420a10,&DAT_0042d6bc);
  FUN_00411080((byte *)s_mouse_00420a08,&DAT_004251a0);
  FUN_00411080((byte *)s_system_00420a00,&DAT_0042b5a0);
  return;
}


/* FUN_0040c0c0 @ 0040c0c0 */

void FUN_0040c0c0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_00440948 = 1;
  DAT_004409a0 = 0;
  FUN_004042c0(1,1,0xfffffc18,0);
  FUN_004042c0(2,2,0,6);
  if (0 < DAT_00440968 && DAT_00440968 != 3) {
    FUN_004042c0(2,2,0,5);
  }
  uVar1 = (**(code **)(*(int *)(DAT_0043d034 + 0x1c) + 0x20))
                    (DAT_0043d034,*(undefined4 *)(DAT_0042ed94 + 0x14),
                     *(undefined4 *)(DAT_0042ed94 + 0x18));
  FUN_004042c0(2,1,uVar1,0);
  FUN_00404840();
  DAT_00440948 = 2;
  if ((((byte)DAT_00440954 & 8) == 0) && (DAT_004408ec == 0)) {
    FUN_00404c50();
  }
  DAT_0041f0ec = 0xffffffff;
  DAT_00440948 = 3;
  FUN_00405ad0();
  if ((DAT_00440994 != 0) && (iVar2 = FUN_00402890(), iVar2 < 0)) {
    FUN_004102f0();
    DAT_00440994 = 0;
  }
  DAT_00440948 = 4;
  FUN_004060f0();
  DAT_00440948 = 5;
  FUN_004061a0();
  DAT_00440948 = 6;
  if (0 < DAT_00440968) {
    FUN_004042c0(3,0,0,0);
    if (DAT_00440968 == 2) {
      FUN_004042c0(2,2,0,4);
    }
    if (DAT_00440968 != 3) {
      FUN_004042c0(2,2,0,7);
    }
  }
  DAT_00440968 = 0;
  FUN_00404470(DAT_00440958,(int *)&DAT_00431cc8);
  DAT_00440958 = 0;
  DAT_00440948 = 7;
  FUN_00406940();
  if (DAT_0042d7a4 < 1) {
    if (DAT_0042d7b0 == 0) {
      DAT_0042d7a4 = DAT_004408a0;
      DAT_0042d7a0 = DAT_0042d7a0 + 1;
      if (DAT_0044089c <= DAT_0042d7a0) {
        DAT_0042d7a0 = 0;
      }
    }
  }
  else {
    DAT_0042d7a4 = DAT_0042d7a4 + -1;
  }
  DAT_004408fc = DAT_004408fc + 1;
  if (0 < DAT_0042d7a8) {
    DAT_0042d7a8 = DAT_0042d7a8 + -1;
  }
  do {
  } while (DAT_004409a0 == 0);
  return;
}


/* FUN_0040c2b0 @ 0040c2b0 */

bool FUN_0040c2b0(void)

{
  DWORD DVar1;
  FILE *pFVar2;
  int iVar3;
  DWORD local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DVar1 = FUN_00414ca4(0,&local_10);
  if ((DVar1 != 0) || ((uint)(local_8 * local_4 * local_c) < 200000)) {
    return false;
  }
  pFVar2 = (FILE *)FUN_00414564(s__tmptest_tmp_00420ed4,&DAT_0041f27c);
  if (pFVar2 == (FILE *)0x0) {
    return false;
  }
  FUN_004141ca(s_just_to_test_the_drive_free_spac_00420eb0,0x1e,1,(int *)pFVar2);
  FUN_00414000(pFVar2);
  iVar3 = FUN_0041d580(s__tmptest_tmp_00420ed4);
  return (bool)('\x01' - (iVar3 != 0));
}


/* FUN_0040c330 @ 0040c330 */

undefined4 FUN_0040c330(void)

{
  FUN_0040c0c0();
  if (DAT_00440940 != 0) {
    if (DAT_00440940 == 2) {
      if (0 < (short)*DAT_00440920) {
        return 0;
      }
      DAT_00440940 = 0;
    }
    else if (DAT_00440940 == 3) {
      if ((char)*DAT_00440920 != '\0') {
        return 0;
      }
      DAT_00440940 = 0;
    }
    else if (DAT_00440940 == 5) {
      if (-1 < (short)*DAT_00440920) {
        return 0;
      }
      DAT_00440940 = 0;
    }
    else if (DAT_00440940 == 4) {
      if (0 < DAT_00440930) {
        return 0;
      }
      DAT_00440940 = 0;
    }
    else if (DAT_00440940 == 6) {
      if (-1 < *DAT_00440920) {
        return 0;
      }
      DAT_00440940 = 0;
    }
    else {
      FUN_00406380(s_loop_until__unknown_until_event_00420f00);
      if (DAT_00440940 != 0) {
        return 0;
      }
    }
    FUN_00404510();
    DAT_0042d6b0 = DAT_0042d6b0 + -1;
    if (DAT_0044091c == 1) {
      FUN_00404250(DAT_00440924,DAT_00440928);
      DAT_0044091c = 0;
      return 0;
    }
    if (DAT_0044091c == 3) {
      DAT_0044091c = 0;
      return 0xffffffff;
    }
    if (DAT_0044091c == 2) {
      FUN_00406380(s_err__user_dis__FOR_SCript_00420ee4);
    }
    DAT_0044091c = 0;
  }
  return 0;
}


/* FUN_0040c450 @ 0040c450 */

void __cdecl FUN_0040c450(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00403fa0(param_1,param_2);
  DAT_0044091c = 3;
  iVar1 = FUN_0040c330();
  while (iVar1 == 0) {
    iVar1 = FUN_0040c330();
  }
  return;
}


/* FUN_0040c490 @ 0040c490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040c490(void)

{
  _DAT_00440998 = 0;
  return 0xffffffff;
}


/* FUN_0040d1a0 @ 0040d1a0 */

void FUN_0040d1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_2(&LAB_0040c4a0,param_1,param_2,param_3,param_4);
  return;
}


/* FUN_0040d1d0 @ 0040d1d0 */

void __cdecl
FUN_0040d1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_0042ed98 = 7;
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
            (DAT_0042d698,param_1,param_2,param_3,param_4,7);
  DAT_0042ed98 = 0;
  Ordinal_923(DAT_0042d698,param_1,param_2,param_3,param_4,0);
  return;
}


/* FUN_0040d220 @ 0040d220 */

void __cdecl FUN_0040d220(int *param_1,int *param_2,int *param_3,int *param_4)

{
  *param_1 = *param_1 * DAT_0041f0d8;
  *param_3 = *param_3 * DAT_0041f0d8;
  *param_2 = *param_2 * DAT_0041f0dc;
  *param_4 = *param_4 * DAT_0041f0dc;
  return;
}


/* FUN_0040d260 @ 0040d260 */

int __cdecl FUN_0040d260(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040d220(&param_1,&param_2,&param_3,&param_4);
  iVar4 = -1;
  iVar3 = 0;
  piVar1 = &DAT_00440ba0;
  do {
    if (*piVar1 == 0) {
      iVar4 = iVar3;
      if (-1 < iVar3) goto LAB_0040d2ae;
      break;
    }
    piVar1 = piVar1 + 4;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x440bf0);
  FUN_00406380(s_Too_many_windows_created__00421718);
  iVar3 = iVar4;
LAB_0040d2ae:
  DAT_00440d80 = DAT_00440d80 + 1;
  FUN_00411770(2);
  param_5 = param_5 + 4;
  param_3 = param_3 + -2;
  param_4 = param_4 + 4;
  param_2 = param_2 + -2;
  iVar4 = iVar3 * 0x10;
  puVar2 = FUN_00401090(param_2,param_3,param_4 + param_2,param_5 + param_3);
  (&DAT_00440ba0)[iVar3 * 4] = puVar2;
  *(int *)(&DAT_00440ba4 + iVar4) = param_2;
  *(int *)(&DAT_00440ba8 + iVar4) = param_3;
  FUN_0040d1d0(param_2 + 1,param_3 + 1,param_2 + -1 + param_4,param_3 + -1 + param_5);
  FUN_00411770(1);
  *(int *)(&DAT_00440bac + iVar4) = DAT_00421710;
  DAT_00421710 = iVar3;
  return iVar3;
}


/* FUN_0040d360 @ 0040d360 */

void __cdecl FUN_0040d360(int param_1)

{
  int iVar1;
  
  FUN_00411770(2);
  iVar1 = param_1 * 0x10;
  DAT_00421710 = *(undefined4 *)(&DAT_00440bac + iVar1);
  FUN_00401710(*(undefined4 *)(&DAT_00440ba4 + iVar1),*(undefined4 *)(&DAT_00440ba8 + iVar1),
               (undefined4 *)(&DAT_00440ba0)[param_1 * 4],0);
  Ordinal_541((&DAT_00440ba0)[param_1 * 4]);
  FUN_00411770(1);
  (&DAT_00440ba0)[param_1 * 4] = 0;
  DAT_00440d80 = DAT_00440d80 + -1;
  return;
}


/* FUN_0040d3d0 @ 0040d3d0 */

undefined4 FUN_0040d3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  DAT_00440d7c = 0;
  local_4 = 0;
  piVar3 = &DAT_00440bf0;
  while (((iVar1 = *piVar3, iVar1 == 0 || (DAT_00421710 != *(int *)(iVar1 + 0x1c))) ||
         (DAT_00441310 <= *(int *)(iVar1 + 8) ||
          ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) <= DAT_0044130c ||
           *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 8) <= DAT_00441310) ||
          DAT_0044130c <= *(int *)(iVar1 + 4))))) {
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
    if (0x440c3f < (int)piVar3) {
      return 0;
    }
  }
  DAT_00440d88 = local_4;
  uVar2 = (**(code **)(*(int *)(&DAT_00440bf0)[local_4] + 4))();
  return uVar2;
}


/* FUN_0040d480 @ 0040d480 */

int __cdecl FUN_0040d480(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = &DAT_00440bf0;
  while (((iVar1 = *piVar3, iVar1 == 0 || (*(int *)(iVar1 + 0x1c) != DAT_00421710)) ||
         ((*(uint *)(iVar1 + 0x18) & param_1) == 0))) {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
    if (0x440c3f < (int)piVar3) {
      return -1;
    }
  }
  return iVar2;
}


/* FUN_0040d4c0 @ 0040d4c0 */

undefined4 __cdecl FUN_0040d4c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  FUN_004013d0(0);
  piVar5 = &DAT_00440bf0;
  do {
    if (*piVar5 != 0) {
      FUN_00411770(2);
      puVar1 = (undefined4 *)*piVar5;
      if ((DAT_00421710 == puVar1[7]) && (*(char *)((int)puVar1 + 0x22) != '\0')) {
        *(undefined1 *)((int)puVar1 + 0x22) = 0;
        (**(code **)*puVar1)();
      }
      FUN_00411770(1);
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x440c40);
  do {
    param_1[1] = -1;
    *param_1 = 0;
    DAT_00440d7c = 0;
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
LAB_0040d569:
        iVar2 = FUN_0040d480(uVar6);
        param_1[1] = iVar2;
        *param_1 = 1;
      }
      else {
        if (uVar3 == 0x1b) {
          uVar6 = 0x200;
          goto LAB_0040d569;
        }
        iVar2 = FUN_0040d480(2);
        if (uVar3 < 0x174 || (iVar2 < 0 || 0x17d < uVar3)) {
          iVar2 = FUN_0040d480(4);
          if (-1 < iVar2) {
            uVar6 = 4;
            goto LAB_0040d5c9;
          }
        }
        else {
          uVar6 = 2;
LAB_0040d5c9:
          iVar2 = FUN_0040d480(uVar6);
          (**(code **)(*(int *)(&DAT_00440bf0)[iVar2] + 8))(0x5b,uVar3,0);
        }
      }
      if (param_1[1] < 0) {
        *param_1 = 2;
        param_1[2] = uVar3;
      }
    }
    iVar2 = FUN_004119e0();
    if ((iVar2 != -1) && (iVar4 = FUN_0040d3d0(), iVar2 = DAT_00440d88, iVar4 != 0)) {
      *param_1 = 1;
      param_1[1] = iVar2;
    }
    if (DAT_00440d7c != 0) {
      *param_1 = DAT_00440d7c;
      param_1[1] = DAT_00440d88;
    }
    if (0 < *param_1) {
      return 0;
    }
    FUN_00411770(0);
    FUN_00406940();
  } while( true );
}


/* FUN_0040d650 @ 0040d650 */

int __cdecl
FUN_0040d650(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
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
  
  FUN_0040d220((int *)&param_2,&param_3,&param_4,&param_5);
  iVar7 = -1;
  iVar5 = 1;
  piVar2 = &DAT_00440bf4;
  do {
    if (*piVar2 == 0) {
      iVar7 = iVar5;
      if (-1 < iVar5) goto LAB_0040d6b0;
      break;
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)piVar2 < 0x440c40);
  FUN_00406380(s_Too_many_controls_created_00421754);
  iVar5 = iVar7;
LAB_0040d6b0:
  pcVar8 = param_7;
  uVar3 = param_2 & 0xff;
  if (uVar3 == 1) {
    if (param_5 == -1) {
      iVar7 = FUN_004015a0(param_7,DAT_0042fbcc);
      param_5 = iVar7 + 0x14;
    }
    puVar4 = operator_new(0x44);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = param_5;
      puVar4[4] = param_6 + 1;
      uVar3 = 0xffffffff;
      *(undefined1 *)(puVar4 + 8) = 1;
      *(undefined1 *)((int)puVar4 + 0x21) = 1;
      *puVar4 = &PTR_FUN_0041e22c;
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
      (&DAT_00440bf0)[iVar5] = puVar4;
      goto LAB_0040d90c;
    }
  }
  else {
    if (uVar3 == 2) {
      puVar4 = operator_new(0x84);
      if (puVar4 == (undefined4 *)0x0) {
        (&DAT_00440bf0)[iVar5] = 0;
      }
      else {
        puVar4[3] = param_5;
        puVar4[2] = param_4;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041e220;
        puVar4[1] = param_3;
        puVar4[4] = param_6;
        iVar7 = param_6 - (param_6 + -4) % DAT_004408d0;
        puVar4[4] = iVar7;
        iVar7 = (iVar7 + -4) / DAT_004408d0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xc] = 0;
        puVar4[0xb] = iVar7;
        (&DAT_00440bf0)[iVar5] = puVar4;
      }
      goto LAB_0040d90c;
    }
    if (uVar3 == 3) {
      puVar4 = operator_new(0x74);
      if (puVar4 != (undefined4 *)0x0) {
        uVar3 = 0xffffffff;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041e214;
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
        puVar4[4] = DAT_004408d0;
        (&DAT_00440bf0)[iStack_4] = puVar4;
        iVar5 = iStack_4;
        goto LAB_0040d90c;
      }
    }
    else {
      if (uVar3 != 4) {
        FUN_00406380(s_Unknown_control_type_requested_00421734);
        goto LAB_0040d90c;
      }
      puVar4 = operator_new(0x58);
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041e208;
        puVar4[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = param_5;
        if (param_7 == (char *)0x0) {
          *(undefined1 *)(puVar4 + 9) = 0;
          puVar4[4] = DAT_004408d0 + 1;
          (&DAT_00440bf0)[iVar5] = puVar4;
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
          puVar4[4] = DAT_004408d0 + 1;
          (&DAT_00440bf0)[iVar5] = puVar4;
        }
        goto LAB_0040d90c;
      }
    }
  }
  (&DAT_00440bf0)[iVar5] = 0;
LAB_0040d90c:
  *(uint *)((&DAT_00440bf0)[iVar5] + 0x18) = param_2;
  FUN_004013d0(0);
  *(undefined4 *)((&DAT_00440bf0)[iVar5] + 0x1c) = DAT_00421710;
  FUN_00411770(2);
  (*(code *)**(undefined4 **)(&DAT_00440bf0)[iVar5])();
  FUN_00411770(1);
  return iVar5;
}


/* FUN_0040d960 @ 0040d960 */

void __fastcall FUN_0040d960(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00401000(0);
  DAT_0042ed98 = 7;
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x34))
            (DAT_0042d698,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
             *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
             *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),7);
  DAT_0042ed98 = DAT_00421708;
  if (*(int *)(param_1 + 0x14) != 0) {
    DAT_0042ed98 = DAT_0042170c;
  }
  Ordinal_923(DAT_0042d698,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
              *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),DAT_0042ed98);
  if (*(int *)(param_1 + 0x14) == 0) {
    DAT_0042ed98 = DAT_0042170c;
  }
  else {
    DAT_0042ed98 = DAT_00421708;
  }
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x30))
            (DAT_0042d698,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             DAT_0042ed98);
  (**(code **)(*(int *)(DAT_0042d698 + 0x1c) + 0x30))
            (DAT_0042d698,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),
             *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + -1 + *(int *)(param_1 + 0x10),
             DAT_0042ed98);
  pcVar4 = (char *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 8) + 2;
  iVar3 = DAT_0042fbcc;
  iVar1 = FUN_004015a0(pcVar4,DAT_0042fbcc);
  FUN_00401660((*(int *)(param_1 + 0xc) / 2 - iVar1 / 2) + *(int *)(param_1 + 4),iVar2,iVar3,pcVar4)
  ;
  DAT_0042ed98 = ~-((*(uint *)(param_1 + 0x18) & 0x100) != 0) & (byte)DAT_00421704;
  Ordinal_923(DAT_0042d698,*(int *)(param_1 + 4) + -1,*(int *)(param_1 + 8) + -1,
              *(int *)(param_1 + 4) + 1 + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + 1 + *(int *)(param_1 + 0x10),DAT_0042ed98);
  return;
}


/* FUN_0040dec0 @ 0040dec0 */

undefined4 __fastcall FUN_0040dec0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[3] + -8 + param_1[1] < DAT_0044130c) {
    iVar1 = param_1[10];
    if (iVar1 < 1 || (int)param_1[4] / 2 <= DAT_00441310 - param_1[2]) {
      if ((int)param_1[4] / 2 < DAT_00441310 - param_1[2] && param_1[0xb] + iVar1 < (int)param_1[9])
      {
        param_1[10] = iVar1 + 1;
      }
    }
    else {
      param_1[10] = iVar1 + -1;
    }
  }
  else {
    iVar1 = ((DAT_00441310 - param_1[2]) + -2) / DAT_004408d0 + param_1[10];
    param_1[0xc] = iVar1;
    if ((int)param_1[9] <= iVar1) {
      param_1[0xc] = param_1[9] + -1;
    }
  }
  FUN_00411770(2);
  (**(code **)*param_1)();
  FUN_00411770(1);
  DAT_00440d7c = 3;
  return 0;
}


/* FUN_0040e4b0 @ 0040e4b0 */

void __cdecl FUN_0040e4b0(int param_1)

{
  FUN_00414de1((LPVOID)(&DAT_00440bf0)[param_1]);
  (&DAT_00440bf0)[param_1] = 0;
  return;
}


/* FUN_0040e4e0 @ 0040e4e0 */

undefined4 __cdecl
FUN_0040e4e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)(&DAT_00440bf0)[param_1] == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)(&DAT_00440bf0)[param_1] + 8))(param_2,param_3,param_4);
  return uVar1;
}


/* FUN_0040e510 @ 0040e510 */

undefined4 __cdecl FUN_0040e510(LPCSTR param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_00421714 = FUN_00414dec(param_1,(uint *)&DAT_004409c0);
  if (DAT_00421714 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0xfc) = DAT_004409cc;
  uVar2 = 0xffffffff;
  param_2[0x100] = '\0';
  param_2[0x101] = '\0';
  param_2[0x102] = '\0';
  param_2[0x103] = '\0';
  pcVar4 = &DAT_004409d4;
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


/* FUN_0040e580 @ 0040e580 */

void FUN_0040e580(void)

{
  if (DAT_00421714 != (HANDLE)0xffffffff) {
    FUN_00414f7b(DAT_00421714);
  }
  DAT_00421714 = (HANDLE)0xffffffff;
  return;
}


/* FUN_0040e5a0 @ 0040e5a0 */

undefined4 __cdecl FUN_0040e5a0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_00414eb6(DAT_00421714,(uint *)&DAT_004409c0);
  if (iVar2 == -1) {
    FUN_0040e580();
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xfc) = DAT_004409cc;
  uVar3 = 0xffffffff;
  param_1[0x100] = '\0';
  param_1[0x101] = '\0';
  param_1[0x102] = '\0';
  param_1[0x103] = '\0';
  pcVar5 = &DAT_004409d4;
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


/* FUN_0040e610 @ 0040e610 */

void __cdecl FUN_0040e610(int param_1)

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
  
  DAT_00440d8c = 0;
  DAT_004409b8 = 0;
  iVar2 = FUN_0040e510(s_agssave___004217a8,(char *)&local_104);
  do {
    if (iVar2 != 0) {
LAB_0040e758:
      FUN_0040e580();
      if (0x13 < DAT_00440d8c) {
        DAT_004409b8 = 1;
      }
      iVar2 = DAT_00440d8c + -1;
      iVar8 = 0;
      iVar7 = DAT_00440d8c;
      if (0 < iVar2) {
        do {
          iVar9 = 0;
          if (0 < iVar2) {
            do {
              if ((uint)(&DAT_00440d28)[iVar9] < (uint)(&DAT_00440d2c)[iVar9]) {
                FUN_0040e4e0(param_1,4,iVar9,&DAT_00440c4c);
                FUN_0040e4e0(param_1,4,iVar9 + 1,&DAT_00440b60);
                FUN_0040e4e0(param_1,5,iVar9 + 1,&DAT_00440c4c);
                FUN_0040e4e0(param_1,5,iVar9,&DAT_00440b60);
                uVar6 = (&DAT_00440b0c)[iVar9];
                (&DAT_00440b0c)[iVar9] = (&DAT_00440b10)[iVar9];
                iVar7 = DAT_00440d8c;
                (&DAT_00440b10)[iVar9] = uVar6;
                uVar6 = (&DAT_00440d28)[iVar9];
                (&DAT_00440d28)[iVar9] = (&DAT_00440d2c)[iVar9];
                (&DAT_00440d2c)[iVar9] = uVar6;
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
    if (0x13 < DAT_00440d8c) {
      DAT_004409b8 = 1;
      goto LAB_0040e758;
    }
    puVar3 = FUN_00414890(&local_104,&DAT_004217a4);
    if (puVar3 == (uint *)0x0) {
      pFVar4 = (FILE *)FUN_00414564((LPCSTR)&local_104,&DAT_0041f278);
      FUN_0041413e((int *)pFVar4,DAT_0041f12c,1);
      uVar5 = FUN_00414577((undefined4 *)pFVar4);
      DAT_00440c4c = (char)uVar5;
      if (DAT_00440c4c != '\0') {
        pcVar10 = &DAT_00440c4c;
        do {
          pcVar10 = pcVar10 + 1;
          uVar5 = FUN_00414577((undefined4 *)pFVar4);
          *pcVar10 = (char)uVar5;
        } while ((char)uVar5 != '\0');
      }
      FUN_00414000(pFVar4);
      FUN_0040e4e0(param_1,1,0,&DAT_00440c4c);
      iVar2 = DAT_00440d8c;
      uVar5 = 0xffffffff;
      pcVar10 = (char *)&local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_0041469f((void *)((int)register0x00000010 + (~uVar5 - 0x107)),
                           (void *)((int)register0x00000010 + (~uVar5 - 0x107)));
      (&DAT_00440b0c)[iVar2] = uVar6;
      DAT_00440d8c = DAT_00440d8c + 1;
      (&DAT_00440d28)[iVar2] = local_8 * 0x10000 + local_4;
      iVar2 = FUN_0040e5a0((char *)&local_104);
    }
    else {
      iVar2 = FUN_0040e5a0((char *)&local_104);
    }
  } while( true );
}


/* FUN_0040e840 @ 0040e840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e840(void)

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
  
  iVar4 = DAT_004408d0;
  iVar6 = DAT_00421700 / 2;
  iVar7 = DAT_004216fc / 2;
  iVar1 = FUN_0040d260(iVar7 + -100,iVar6 + -0x3c,200,0x78,(int)unaff_EDI);
  pcVar9 = (char *)0x1f;
  pcVar2 = FUN_0040f180(0x1f);
  iVar3 = FUN_0040d650(0x101,iVar7 + 0x23U,iVar6 + -0x37,0x3c,10,(int)pcVar2,pcVar9);
  pcVar9 = (char *)0x1a;
  pcVar2 = FUN_0040f180(0x1a);
  iVar4 = FUN_0040d650(0x201,iVar7 + 0x23U,iVar4 + 10 + iVar6 + -0x3c,0x3c,10,(int)pcVar2,pcVar9);
  iVar5 = FUN_0040d650(2,iVar7 - 0x5aU,iVar6 + -0x1e,0x78,0x50,0,unaff_EDI);
  pcVar9 = (char *)0x32;
  pcVar2 = FUN_0040f180(0x32);
  iVar6 = FUN_0040d650(3,iVar7 - 0x5aU,iVar6 + -0x37,0x78,0,(int)pcVar2,pcVar9);
  FUN_0040e4e0(iVar5,2,0,0);
  FUN_0040e610(iVar5);
  _DAT_00440d78 = (undefined4 *)0x0;
  uVar8 = 0xffffffff;
  do {
    FUN_0040d4c0(&local_c);
  } while (local_c != 1);
  if (local_8 == iVar3) {
    iVar7 = FUN_0040e4e0(iVar5,3,0,0);
    if (iVar7 < DAT_00440d8c) {
      iVar7 = FUN_0040e4e0(iVar5,3,0,0);
      uVar8 = (&DAT_00440b0c)[iVar7];
      FUN_00414591((undefined1 *)&DAT_00440ad8,PTR_s_agssave__03d_0041f124,uVar8);
      _DAT_00440d78 = &DAT_00440ad8;
      goto LAB_0040e99d;
    }
  }
  else if (local_8 != iVar4) goto LAB_0040e99d;
  _DAT_00440d78 = (undefined4 *)0x0;
LAB_0040e99d:
  FUN_0040e4b0(iVar6);
  FUN_0040e4b0(iVar5);
  FUN_0040e4b0(iVar3);
  FUN_0040e4b0(iVar4);
  FUN_0040d360(iVar1);
  return uVar8;
}


/* FUN_0040e9d0 @ 0040e9d0 */

void __cdecl FUN_0040e9d0(int param_1)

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
  iVar1 = FUN_0040d260(0x3c,0x50,200,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x101;
  iVar2 = FUN_0040d650(0x101,0xc3,0x55,0x3c,10,0x4217b4,pcVar6);
  iVar3 = FUN_0040d650(4,0x46,0x6d,0x78,0,0,pcVar5);
  iVar4 = FUN_0040d650(3,0x46,0x55,0x78,0,param_1,unaff_EDI);
  do {
    FUN_0040d4c0(local_c);
  } while (local_c[0] != 1);
  FUN_0040e4e0(iVar3,1,0,&DAT_00440b60);
  FUN_0040e4b0(iVar4);
  FUN_0040e4b0(iVar3);
  FUN_0040e4b0(iVar2);
  FUN_0040d360(iVar1);
  FUN_0041469f(this,&DAT_00440b60);
  return;
}


/* FUN_0040ea90 @ 0040ea90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040ea90(void)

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
  
  pcVar3 = FUN_0040f180(0x20);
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
  pcVar3 = FUN_0040f180(0x33);
  iVar4 = DAT_004408d0;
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
  iVar13 = DAT_00421700 / 2;
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar17 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar17 = pcVar17 + 1;
  }
  uVar9 = DAT_004216fc / 2;
  iVar7 = iVar13 + -0x37;
  FUN_0040d260(uVar9 - 100,iVar13 + -0x3c,200,0x78,iVar19);
  pcVar18 = (char *)0x1a;
  pcVar3 = FUN_0040f180(0x1a);
  pcVar17 = (char *)0x201;
  iVar19 = FUN_0040d650(0x201,uVar9 + 0x23,iVar4 + 10 + iVar13 + -0x3c,0x3c,10,(int)pcVar3,pcVar18);
  iVar4 = FUN_0040d650(2,uVar9 - 0x5a,iVar13 + -0x14,0x78,0x50,0,pcVar17);
  local_a4 = 0;
  FUN_0040e4e0(iVar4,2,0,0);
  FUN_0040e610(iVar4);
  if (DAT_004409b8 == 0) {
    local_a4 = FUN_0040d650(4,uVar9 - 0x5a,iVar13 + -0x1f,0x78,0,0,unaff_EDI);
  }
  else {
    pcVar3 = FUN_0040f180(0x21);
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
    pcVar3 = FUN_0040f180(0x34);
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
  iVar5 = FUN_0040d650(0x101,uVar9 + 0x23,iVar13 + -0x37,0x3c,10,(int)local_74,unaff_EDI);
  FUN_0040d650(3,uVar9 - 0x5a,iVar7,0x78,0,(int)local_50,pcVar3);
  _DAT_00440d78 = (undefined4 *)0x0;
  if (DAT_00440d8c < 1) {
    DAT_00440b60 = 0;
  }
  else {
    FUN_0040e4e0(iVar4,4,0,&DAT_00440b60);
  }
  FUN_0040e4e0(local_a4,2,0,&DAT_00440b60);
  local_a0 = -1;
  while (FUN_0040d4c0(&local_5c), local_5c != 1) {
    if (local_5c == 3) {
      puVar20 = &DAT_00440b60;
      uVar6 = FUN_0040e4e0(iVar4,3,0,0);
      FUN_0040e4e0(iVar4,4,uVar6,puVar20);
      FUN_0040e4e0(local_a4,2,0,&DAT_00440b60);
    }
  }
  local_9c = iVar4;
  if (local_58 != iVar5) {
    if (local_58 == iVar19) {
      _DAT_00440d78 = (undefined4 *)0x0;
    }
    goto LAB_0040efda;
  }
  local_94 = FUN_0040e4e0(iVar4,3,0,0);
  FUN_0040e4e0(local_a4,1,0,&DAT_00440b60);
  iVar19 = DAT_00440d8c;
  if (DAT_00440d8c < 1) {
    uVar10 = 0xffffffff;
    pcVar3 = s__NOSAVEGAMENAME_004217d8;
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
    pcVar17 = (char *)&DAT_00440ad8;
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
    FUN_0040e4e0(iVar4,4,local_94,&DAT_00440ad8);
    iVar19 = DAT_00440d8c;
  }
  if (DAT_004409b8 == 0) {
    pbVar14 = (byte *)&DAT_00440ad8;
    pbVar8 = &DAT_00440b60;
    do {
      bVar2 = *pbVar8;
      bVar16 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_0040ef26:
        iVar13 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_0040ef2b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar16 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_0040ef26;
      pbVar8 = pbVar8 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    iVar13 = 0;
LAB_0040ef2b:
    if (iVar13 == 0) {
      local_a0 = (&DAT_00440b0c)[local_94];
      DAT_00440ad8._0_1_ = '\0';
      goto LAB_0040ef83;
    }
    local_9c = 0;
    if (0 < iVar19) {
      piVar12 = &DAT_00440b0c;
      do {
        if (local_9c < *piVar12) {
          local_9c = *piVar12;
        }
        piVar12 = piVar12 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      if (0x5a < local_9c) {
        FUN_00406380(s_Save_game_directory_overflow_004217b8);
      }
    }
    local_9c = local_9c + 1;
    FUN_00414591((undefined1 *)&DAT_00440ad8,PTR_s_agssave__03d_0041f124,local_9c);
    if ((char)DAT_00440ad8 == '\0') goto LAB_0040ef83;
  }
  else {
    local_7c = FUN_0040d260(uVar9 - 0x5f,iVar13 + -0x28,0xbe,0x41,(int)unaff_EDI);
    pcVar18 = (char *)0x22;
    uVar10 = uVar9 - 0x50;
    pcVar3 = FUN_0040f180(0x22);
    pcVar17 = (char *)0x3;
    iVar19 = FUN_0040d650(3,uVar10,iVar13 + -0x23,0xa0,0,(int)pcVar3,pcVar18);
    local_8c = FUN_0040d650(3,uVar9 - 0x46,iVar13 + -0x1a,0xa0,0,0x440ad8,pcVar17);
    pcVar18 = (char *)0x23;
    pcVar3 = FUN_0040f180(0x23);
    pcVar17 = (char *)0x3;
    local_84 = FUN_0040d650(3,uVar10,iVar13 + -0xf,0xa0,0,(int)pcVar3,pcVar18);
    iVar7 = FUN_0040d650(4,uVar10,iVar13 + -5,0xa0,0,0x440ad8,pcVar17);
    pcVar17 = (char *)0x21;
    pcVar3 = FUN_0040f180(0x21);
    iVar5 = FUN_0040d650(0x101,uVar9 - 0x46,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    pcVar17 = (char *)0x1a;
    pcVar3 = FUN_0040f180(0x1a);
    iVar13 = FUN_0040d650(0x201,uVar9,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    do {
      FUN_0040d4c0(local_74 + 3);
    } while (local_74[3] != 1);
    FUN_0040e4e0(iVar7,1,0,&DAT_00440b60);
    FUN_0040e4b0(iVar13);
    FUN_0040e4b0(iVar5);
    FUN_0040e4b0(iVar7);
    FUN_0040e4b0(local_84);
    FUN_0040e4b0(local_8c);
    FUN_0040e4b0(iVar19);
    FUN_0040d360(local_7c);
    DAT_00440ad8._0_1_ = '\0';
    if (local_64 == iVar13) {
      _DAT_00440d78 = (undefined4 *)0x0;
      goto LAB_0040efda;
    }
    local_a0 = (&DAT_00440b0c)[local_94];
LAB_0040ef83:
    FUN_00414591((undefined1 *)&DAT_00440ad8,PTR_s_agssave__03d_0041f124,local_9c);
  }
  _DAT_00440d78 = &DAT_00440ad8;
  _DAT_00440b5c = &DAT_00440b60;
  local_a4 = local_a0;
LAB_0040efda:
  FUN_0040e4b0(local_a4);
  FUN_0040e4b0(local_7c);
  FUN_0040e4b0(iVar4);
  FUN_0040e4b0(local_94);
  FUN_0040e4b0(local_8c);
  FUN_0040d360(local_84);
  return local_9c;
}


/* FUN_0040f020 @ 0040f020 */

bool __cdecl FUN_0040f020(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *unaff_EDI;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)0x50;
  iVar1 = FUN_0040d260(0x50,0x50,0xa0,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x3;
  iVar2 = FUN_0040d650(3,0x5a,0x55,0x96,0,param_1,pcVar6);
  iVar3 = FUN_0040d650((-(uint)(param_3 != 0) & 0xfffffe00) + 0x301,0x5a,0x69,0x3c,10,param_2,pcVar5
                      );
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = FUN_0040d650(0x201,0xa5,0x69,0x3c,10,param_3,unaff_EDI);
  }
  DAT_00440c40 = 0;
  do {
    FUN_0040d4c0(&DAT_00440c40);
  } while (DAT_00440c40 != 1);
  if (iVar4 != 0) {
    FUN_0040e4b0(iVar4);
  }
  FUN_0040e4b0(iVar3);
  FUN_0040e4b0(iVar2);
  FUN_0040d360(iVar1);
  return DAT_00440c44 == iVar3;
}


/* FUN_0040f100 @ 0040f100 */

void FUN_0040f100(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_20 [16];
  char local_10 [16];
  
  pcVar2 = FUN_0040f180(0x25);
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
  pcVar2 = FUN_0040f180(0x26);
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
  pcVar3 = FUN_0040f180(0x36);
  FUN_0040f020((int)pcVar3,(int)pcVar2,(int)pcVar6);
  return;
}


/* FUN_0040f180 @ 0040f180 */

char * __cdecl FUN_0040f180(int param_1)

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
  
  if (param_1 == DAT_004217fc) {
    return DAT_00440d94;
  }
  DAT_004217fc = param_1;
  pFVar3 = (FILE *)FUN_0040f850(s_notinitialized_004217e8,&DAT_004215d8);
  uVar4 = DAT_00440f90 & 0x80000001;
  bVar7 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  DAT_00440d94 = &DAT_00440e94;
  if (!bVar7) {
    DAT_00440d94 = &DAT_00440d98;
  }
  DAT_00440f90 = DAT_00440f90 + 1;
  if (pFVar3 == (FILE *)0x0) {
    FUN_00406380(s_Language_file_not_found__Version_0042183c);
  }
  *DAT_00440d94 = '\0';
  bVar2 = (byte)pFVar3->_flag;
  while ((bVar2 & 0x10) == 0) {
    FUN_00415032((char *)abStack_c4,199,(undefined4 *)pFVar3);
    iVar5 = FUN_0041d740(abStack_c4,s_end_of_file_00421830,(void *)0x5);
    if (iVar5 == 0) break;
    if ((abStack_c4[0] != 0x3b) &&
       (FUN_00414ffe((char *)abStack_c4,(byte *)s__d______s_00421824,&local_c8), local_c8 == param_1
       )) {
      uVar4 = 0xffffffff;
      pcVar6 = DAT_00440d94;
      goto code_r0x0040f298;
    }
    bVar2 = (byte)pFVar3->_flag;
  }
  FUN_00414000(pFVar3);
  return s__language_string_not_found__00421808;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x0040f298:
    if (uVar4 == 0) break;
  }
  cVar1 = DAT_00440d94[~uVar4 - 2];
  do {
    if (cVar1 != '\\') {
      FUN_00414000(pFVar3);
      return DAT_00440d94;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00440d94;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00414591(DAT_00440d94 + (~uVar4 - 2),&DAT_00421804,unaff_ESI);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00440d94;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00415032(DAT_00440d94 + (~uVar4 - 1),100,(undefined4 *)pFVar3);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00440d94;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    DAT_00440d94[~uVar4 - 2] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00440d94;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    cVar1 = DAT_00440d94[~uVar4 - 2];
  } while( true );
}


/* FUN_0040f330 @ 0040f330 */

void __cdecl FUN_0040f330(char *param_1)

{
  char *_Str1;
  FILE *pFVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  _Str1 = (char *)FUN_00415089((uchar *)s_LANGUAGE_0042196c);
  if ((_Str1 == (char *)0x0) && (_Str1 = param_1, param_1 == (char *)0x0)) {
    _Str1 = &DAT_00421800;
  }
  FUN_00414591(s_notinitialized_004217e8,(byte *)s_aclang_s_dat_0042195c,_Str1);
  pFVar1 = (FILE *)FUN_0040f850(s_notinitialized_004217e8,&DAT_0041f278);
  while( true ) {
    if (pFVar1 != (FILE *)0x0) {
      FUN_00414000(pFVar1);
      return;
    }
    iVar2 = __strcmpi(_Str1,&DAT_0042149c);
    if (iVar2 == 0) break;
    if (_Str1 == &DAT_00421800) {
      _Str1 = &DAT_0042149c;
    }
    else {
      FUN_004145e3((byte *)s_Language_definitions_for_languag_00421904,_Str1);
      FUN_0041d7ed();
      _Str1 = &DAT_00421800;
    }
    FUN_00414591(s_notinitialized_004217e8,(byte *)s_aclang_s_dat_0042195c,_Str1);
    pFVar1 = (FILE *)FUN_0040f850(s_notinitialized_004217e8,&DAT_0041f278);
  }
  FUN_004145e3((byte *)s_Could_not_load_the_language_defi_00421874,unaff_ESI);
                    /* WARNING: Subroutine does not return */
  FUN_00413e7d(9);
}


/* FUN_0040f400 @ 0040f400 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __cdecl FUN_0040f400(undefined *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_94 [128];
  undefined4 local_8;
  
  if (param_3 == 0) {
    uVar2 = (*(code *)param_1)();
    uVar6 = CONCAT44(DAT_0044736c,uVar2);
  }
  else {
    puVar5 = auStack_94 + -param_3 + 0x80;
    uVar3 = param_3 >> 2;
    puVar1 = (undefined4 *)(auStack_94 + -param_3 + 0x80);
    if ((short)uVar3 != 0) {
      do {
        puVar4 = puVar1;
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        uVar3 = uVar3 - 1;
        puVar1 = puVar4 + 1;
      } while (uVar3 != 0);
      puVar5 = (undefined1 *)((int)puVar4 + (4 - param_3));
    }
    *(undefined4 *)(puVar5 + -4) = 0x40f437;
    uVar6 = (*(code *)param_1)();
  }
  DAT_0044736c = (undefined4)((ulonglong)uVar6 >> 0x20);
  local_8 = (undefined4)uVar6;
  return local_8;
}


/* FUN_0040f450 @ 0040f450 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __cdecl FUN_0040f450(undefined *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_94 [128];
  undefined4 local_8;
  
  if (param_3 == 0) {
    uVar2 = (*(code *)param_1)();
    uVar6 = CONCAT44(DAT_0044736c,uVar2);
  }
  else {
    puVar5 = auStack_94 + -param_3 + 0x80;
    iVar3 = (param_3 >> 2) - 1;
    puVar1 = (undefined4 *)(auStack_94 + -param_3 + 0x80);
    if ((short)iVar3 != 0) {
      do {
        puVar4 = puVar1;
        param_2 = param_2 + 1;
        *puVar4 = *param_2;
        iVar3 = iVar3 + -1;
        puVar1 = puVar4 + 1;
      } while (iVar3 != 0);
      puVar5 = (undefined1 *)((int)puVar4 + (4 - (param_3 - 4)));
    }
    *(undefined4 *)(puVar5 + -4) = 0x40f493;
    uVar6 = (*(code *)param_1)();
  }
  DAT_0044736c = (undefined4)((ulonglong)uVar6 >> 0x20);
  local_8 = (undefined4)uVar6;
  return local_8;
}


/* FUN_0040f4b0 @ 0040f4b0 */

/* WARNING: Unable to track spacebase fully for stack */

float10 __cdecl FUN_0040f4b0(undefined *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  float10 fVar5;
  undefined1 auStack_98 [128];
  double local_c;
  
  if (param_3 == 0) {
    fVar5 = (float10)(*(code *)param_1)();
  }
  else {
    puVar4 = auStack_98 + -param_3 + 0x80;
    uVar2 = param_3 >> 2;
    puVar1 = (undefined4 *)(auStack_98 + -param_3 + 0x80);
    if ((short)uVar2 != 0) {
      do {
        puVar3 = puVar1;
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        uVar2 = uVar2 - 1;
        puVar1 = puVar3 + 1;
      } while (uVar2 != 0);
      puVar4 = (undefined1 *)((int)puVar3 + (4 - param_3));
    }
    *(undefined4 *)(puVar4 + -4) = 0x40f4e9;
    fVar5 = (float10)(*(code *)param_1)();
  }
  local_c = (double)fVar5;
  return (float10)local_c;
}


/* FUN_0040f500 @ 0040f500 */

/* WARNING: Unable to track spacebase fully for stack */

float10 __cdecl FUN_0040f500(undefined *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  float10 fVar5;
  undefined1 auStack_98 [128];
  double local_c;
  
  if (param_3 == 0) {
    fVar5 = (float10)(*(code *)param_1)();
  }
  else {
    puVar4 = auStack_98 + -param_3 + 0x80;
    iVar2 = (param_3 >> 2) - 1;
    puVar1 = (undefined4 *)(auStack_98 + -param_3 + 0x80);
    if ((short)iVar2 != 0) {
      do {
        puVar3 = puVar1;
        param_2 = param_2 + 1;
        *puVar3 = *param_2;
        iVar2 = iVar2 + -1;
        puVar1 = puVar3 + 1;
      } while (iVar2 != 0);
      puVar4 = (undefined1 *)((int)puVar3 + (4 - (param_3 - 4)));
    }
    *(undefined4 *)(puVar4 + -4) = 0x40f545;
    fVar5 = (float10)(*(code *)param_1)();
  }
  local_c = (double)fVar5;
  return (float10)local_c;
}


/* FUN_0040f560 @ 0040f560 */

undefined4 __cdecl FUN_0040f560(LPCSTR param_1)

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
    DAT_004219a4._0_1_ = 0x20;
    DAT_004219a4._1_1_ = 0;
    return 0;
  }
  pFVar2 = (FILE *)FUN_00414564(param_1,&DAT_0041f278);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  local_4 = 0;
  FUN_00414056(&DAT_00440f98,5,1,(int *)pFVar2);
  iVar3 = _strncmp(&DAT_00440f98,&DAT_00421a0c,4);
  if (iVar3 != 0) {
    FUN_0041413e((int *)pFVar2,-0xc,2);
    FUN_00414056(&DAT_00440f98,0xc,1,(int *)pFVar2);
    iVar3 = _strncmp(&DAT_00440f98,PTR_DAT_004219f4,0xc);
    if (iVar3 != 0) {
      return 0xfffffffe;
    }
    FUN_0041413e((int *)pFVar2,-0x10,2);
    FUN_00414056((char *)&local_4,4,1,(int *)pFVar2);
    FUN_0041413e((int *)pFVar2,local_4 + 5,0);
  }
  uVar4 = FUN_00414577((undefined4 *)pFVar2);
  if (uVar4 != 6) {
    return 0xfffffffd;
  }
  uVar4 = FUN_00414577((undefined4 *)pFVar2);
  FUN_00414577((undefined4 *)pFVar2);
  FUN_00414056((char *)&DAT_00440fb8,2,1,(int *)pFVar2);
  FUN_00414056(&DAT_00440f98,0xd,1,(int *)pFVar2);
  DAT_00440fbc = _malloc(DAT_00440fb8 * 0xd);
  iVar3 = 0;
  if (0 < DAT_00440fb8) {
    piVar6 = (int *)&DAT_00440fc0;
    do {
      iVar3 = iVar3 + 1;
      *piVar6 = (int)DAT_00440fbc + iVar7;
      iVar7 = iVar7 + 0xd;
      piVar6 = piVar6 + 1;
    } while (iVar3 < DAT_00440fb8);
  }
  FUN_00414056(DAT_00440fc0,0xd,(int)DAT_00440fb8,(int *)pFVar2);
  FUN_00414056((char *)&DAT_00441100,4,(int)DAT_00440fb8,(int *)pFVar2);
  FUN_0041413e((int *)pFVar2,(int)DAT_00440fb8 << 1,1);
  DAT_00441240 = FUN_004143ec((char *)pFVar2);
  iVar7 = 0;
  if (0 < DAT_00440fb8 * 0xd) {
    pvVar8 = DAT_00440fbc;
    do {
      if (*(char *)((int)pvVar8 + iVar7) != '\0') {
        *(char *)((int)pvVar8 + iVar7) = *(char *)((int)pvVar8 + iVar7) - (char)uVar4;
        pvVar8 = DAT_00440fbc;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00440fb8 * 0xd);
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
  pcVar10 = (char *)&DAT_004219a4;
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
  FUN_00414000(pFVar2);
  return 0;
}


/* FUN_0040f780 @ 0040f780 */

undefined4 __cdecl FUN_0040f780(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((char)DAT_004219a4 != ' ') && (iVar2 = 0, 0 < DAT_00440fb8)) {
    puVar3 = &DAT_00440fc0;
    do {
      iVar1 = __strcmpi((char *)*puVar3,param_1);
      if (iVar1 == 0) {
        return (&DAT_00441100)[iVar2];
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < DAT_00440fb8);
  }
  return 0xffffffff;
}


/* FUN_0040f7e0 @ 0040f7e0 */

int __cdecl FUN_0040f7e0(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((char)DAT_004219a4 == ' ') {
    return -1;
  }
  iVar4 = 0;
  if (0 < DAT_00440fb8) {
    piVar3 = &DAT_00441100;
    iVar2 = DAT_00441240;
    do {
      iVar1 = __strcmpi((char *)piVar3[-0x50],param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00440fb8);
    if (0x3e6 < iVar4) {
      return iVar2;
    }
  }
  return -1;
}


/* FUN_0040f850 @ 0040f850 */

int * __cdecl FUN_0040f850(LPCSTR param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  DAT_00440fb0 = 0xffffffff;
  if (DAT_004219f8 == 2) {
    if (*param_2 != 'r') {
      DAT_00440fac = (int *)FUN_00414564(param_1,param_2);
      goto LAB_0040f95d;
    }
    DAT_00440fac = (int *)FUN_00414564(param_1,param_2);
    if ((DAT_00440fac != (int *)0x0) || ((char)DAT_004219a4 == ' ')) goto LAB_0040f95d;
    iVar1 = FUN_0040f7e0(param_1);
    if (iVar1 < 0) goto LAB_0040f95d;
    DAT_00440fac = (int *)FUN_00414564((LPCSTR)&DAT_004219a4,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040f7e0(param_1);
  }
  else {
    iVar1 = FUN_0040f7e0(param_1);
    if (iVar1 < 1 || *param_2 != 'r') {
      DAT_00440fac = (int *)FUN_00414564(param_1,param_2);
      goto LAB_0040f95d;
    }
    DAT_00440fac = (int *)FUN_00414564((LPCSTR)&DAT_004219a4,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040f7e0(param_1);
  }
  FUN_0041413e(DAT_00440fac,iVar1,DVar3);
  DAT_00440fb0 = FUN_0040f780(param_1);
LAB_0040f95d:
  if ((int)DAT_00440fb0 < 0) {
    uVar2 = FUN_0041d54e((int)DAT_00440fac);
    DAT_00440fb0 = FUN_0041d4d6(uVar2);
  }
  return DAT_00440fac;
}


/* FUN_0040f990 @ 0040f990 */

undefined1 * __cdecl FUN_0040f990(undefined4 param_1,undefined1 *param_2)

{
  FUN_00414591(param_2,&DAT_0041f720,param_1);
  return param_2;
}


/* FUN_0040f9b0 @ 0040f9b0 */

void __cdecl
FUN_0040f9b0(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  if (*param_1 == 0) {
    puVar1 = FUN_00411d30(0x38);
    *param_1 = (int)puVar1;
    puVar1[0xb] = 0;
  }
  else {
    puVar1 = FUN_00411d30(0x38);
    puVar1[0xb] = *param_1;
    *param_1 = (int)puVar1;
  }
  *(undefined4 *)*param_1 = param_3;
  *(undefined4 *)(*param_1 + 0x20) = param_4;
  pcVar2 = FUN_00411d60(param_2);
  *(char **)(*param_1 + 0x10) = pcVar2;
  *(undefined4 *)(*param_1 + 0x34) = param_5;
  return;
}


/* FUN_0040fa10 @ 0040fa10 */

void __cdecl FUN_0040fa10(int *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *param_1;
  iVar5 = 0;
  if (iVar7 == 0) {
    return;
  }
  do {
    pbVar6 = *(byte **)(iVar7 + 0x10);
    pbVar3 = param_2;
    do {
      bVar2 = *pbVar3;
      bVar8 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_0040fa4d:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0040fa52;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar8 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_0040fa4d;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_0040fa52:
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        *param_1 = *(int *)(iVar7 + 0x2c);
        return;
      }
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
      return;
    }
    piVar1 = (int *)(iVar7 + 0x2c);
    iVar5 = iVar7;
    iVar7 = *piVar1;
    if (*piVar1 == 0) {
      return;
    }
  } while( true );
}


/* FUN_0040fa90 @ 0040fa90 */

int __cdecl FUN_0040fa90(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    pbVar4 = *(byte **)(param_1 + 0x10);
    pbVar2 = param_2;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0040facf:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0040fad4;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0040facf;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0040fad4:
    if (iVar3 == 0) {
      return param_1;
    }
    param_1 = *(int *)(param_1 + 0x2c);
  } while( true );
}


/* FUN_0040faf0 @ 0040faf0 */

void FUN_0040faf0(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00411d30(4);
  *puVar1 = 0;
  return;
}


/* FUN_0040fb50 @ 0040fb50 */

undefined4 * __cdecl FUN_0040fb50(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint local_100 [64];
  
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_004143bd((LPVOID)*param_1);
  }
  FUN_0040f990(param_2,(undefined1 *)local_100);
  puVar1 = FUN_0041d18b(local_100);
  *param_1 = puVar1;
  return param_1;
}


/* FUN_0040fbc0 @ 0040fbc0 */

void __cdecl FUN_0040fbc0(undefined4 *param_1)

{
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_004143bd((LPVOID)*param_1);
    *param_1 = 0;
  }
  return;
}


/* FUN_0040fc10 @ 0040fc10 */

undefined4 * __cdecl FUN_0040fc10(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_004143bd((LPVOID)*param_1);
  }
  *param_1 = 0;
  if ((uint *)*param_2 != (uint *)0x0) {
    puVar1 = FUN_0041d18b((uint *)*param_2);
    *param_1 = puVar1;
  }
  return param_1;
}


/* FUN_0040fc70 @ 0040fc70 */

char * __cdecl FUN_0040fc70(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar3 = 0xffffffff;
  pcVar6 = (char *)*param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffff;
  pcVar6 = (char *)*param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar2 = _malloc(~uVar4 + (~uVar3 - 1));
  uVar4 = 0xffffffff;
  pcVar6 = (char *)*param_1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = pcVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = (char *)*param_2;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = pcVar2 + (~uVar3 - 1);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return pcVar2;
}


/* FUN_0040fcf0 @ 0040fcf0 */

char * __cdecl FUN_0040fcf0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar3 = 0xffffffff;
  pcVar6 = (char *)*param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar2 = _malloc(~uVar4 + (~uVar3 - 1));
  uVar4 = 0xffffffff;
  pcVar6 = (char *)*param_1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = pcVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = pcVar2 + (~uVar3 - 1);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return pcVar2;
}


/* FUN_0040fdf0 @ 0040fdf0 */

uint __cdecl FUN_0040fdf0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 == (byte *)0x0) || (pbVar3 = (byte *)*param_2, pbVar3 == (byte *)0x0)) {
    return (uint)(pbVar2 == (byte *)*param_2);
  }
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *pbVar3;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < pbVar3[1];
    if (bVar1 != pbVar3[1]) break;
    pbVar2 = pbVar2 + 2;
    pbVar3 = pbVar3 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar4) - (uint)(bVar4 != 0);
}


/* FUN_0040ff60 @ 0040ff60 */

void __cdecl FUN_0040ff60(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar3 = 0xffffffff;
  pcVar5 = (char *)*param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  if (param_2 <= iVar4) {
    iVar2 = param_2 + param_3;
    if (iVar4 < iVar2) {
      ((char *)*param_1)[param_2] = '\0';
      return;
    }
    do {
      *(undefined1 *)((*param_1 - param_3) + iVar2) = *(undefined1 *)(*param_1 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar4);
  }
  return;
}


/* FUN_0040ffb0 @ 0040ffb0 */

void __cdecl FUN_0040ffb0(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar2 = FUN_00410300(param_1);
  if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  iVar3 = FUN_00410300(param_3);
  pcVar4 = _malloc(iVar2 + iVar3 + 1);
  if ((char *)*param_1 != (char *)0x0) {
    uVar5 = 0xffffffff;
    pcVar8 = (char *)*param_1;
    do {
      pcVar9 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar9 + -uVar5;
    pcVar9 = pcVar4;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  uVar5 = 0xffffffff;
  pcVar8 = (char *)*param_3;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar9 + -uVar5;
  pcVar9 = pcVar4 + param_2;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (*param_1 != 0) {
    uVar5 = 0xffffffff;
    pcVar8 = pcVar4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pcVar8 = (char *)(*param_1 + param_2);
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = pcVar4 + (~uVar5 - 1);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  FUN_0040fbc0(param_1);
  *param_1 = (int)pcVar4;
  return;
}


/* FUN_00410090 @ 00410090 */

int __cdecl FUN_00410090(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_00414890((uint *)*param_1,(char *)*param_2);
  if (puVar1 == (uint *)0x0) {
    return -1;
  }
  return (int)puVar1 - *param_1;
}


/* FUN_004101d0 @ 004101d0 */

void __cdecl FUN_004101d0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  puVar2 = (uint *)*param_2;
  if (puVar2 != (uint *)0x0) {
    if ((char *)*param_1 == (char *)0x0) {
      puVar2 = FUN_0041d18b(puVar2);
      *param_1 = puVar2;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar7 = (char *)*param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      uVar6 = *puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
    } while ((char)uVar6 != '\0');
    pcVar3 = _malloc(~uVar5 + (~uVar4 - 1));
    uVar5 = 0xffffffff;
    pcVar7 = (char *)*param_1;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = pcVar3;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_004143bd((LPVOID)*param_1);
    *param_1 = pcVar3;
    uVar5 = 0xffffffff;
    pcVar7 = (char *)*param_2;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar3 = pcVar3 + (~uVar4 - 1);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar3 = pcVar3 + 1;
    }
  }
  return;
}


/* FUN_004102f0 @ 004102f0 */

void FUN_004102f0(void)

{
  return;
}


/* FUN_00410300 @ 00410300 */

int __cdecl FUN_00410300(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((char *)*param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0xffffffff;
  pcVar3 = (char *)*param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}


/* FUN_00410430 @ 00410430 */

void __cdecl FUN_00410430(undefined4 *param_1,double *param_2,double *param_3)

{
  int iVar1;
  double *pdVar2;
  double local_18;
  double local_10;
  double local_8;
  
  local_18 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  local_10 = param_2[2] * *param_3 - param_3[2] * *param_2;
  local_8 = *param_2 * param_3[1] - *param_3 * param_2[1];
  pdVar2 = &local_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    param_1 = param_1 + 1;
  }
  return;
}


/* FUN_00410520 @ 00410520 */

undefined4 __cdecl FUN_00410520(double *param_1,double *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}


/* FUN_00410680 @ 00410680 */

float10 __cdecl FUN_00410680(double *param_1)

{
  return SQRT((float10)param_1[2] * (float10)param_1[2] +
              (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
}


/* FUN_004106b0 @ 004106b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004106b0(double *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_00410680(param_1);
  fVar1 = (float10)_DAT_0041e238 / fVar1;
  *param_1 = (double)(fVar1 * (float10)*param_1);
  param_1[1] = (double)(fVar1 * (float10)param_1[1]);
  param_1[2] = (double)(fVar1 * (float10)param_1[2]);
  return;
}


/* FUN_004106e0 @ 004106e0 */

void FUN_004106e0(void)

{
  FUN_004110f0((byte *)s_stdlib_00423320,PTR_s__ifndef_SeeR_Internal_StdLib__in_00421ebc);
  FUN_00411080((byte *)s_string_string_00423310,&LAB_0040fb40);
  FUN_00411080((byte *)s_string_string_SZ_004232fc,&LAB_0040fb10);
  FUN_00411080((byte *)s_string_string_I_004232ec,&LAB_0040fba0);
  FUN_00411080((byte *)s_string__string_004232dc,FUN_0040fbc0);
  FUN_00411080((byte *)s_string_length_004232cc,FUN_00410300);
  FUN_00411080((byte *)s_string_operator__int__004232b4,FUN_0040fb50);
  FUN_00411080((byte *)s_string_stringCC_004232a4,&LAB_0040fbe0);
  FUN_00411080((byte *)s_string_operator__00423290,FUN_0040fc10);
  FUN_00411080((byte *)s_string_operator__char___00423278,&LAB_0040fc50);
  FUN_00411080((byte *)s_string_operator__00423264,FUN_0040fc70);
  FUN_00411080((byte *)s_string_operator__char___0042324c,FUN_0040fcf0);
  FUN_00411080((byte *)s_string_sub_00423240,&LAB_0040fd70);
  FUN_00411080((byte *)s_string_operator___0042322c,&LAB_0040fd70);
  FUN_00411080((byte *)s_string_cmp_00423220,FUN_0040fdf0);
  FUN_00411080((byte *)s_string_operator___0042320c,&LAB_0040fe50);
  FUN_00411080((byte *)s_string_operator___004231f8,&LAB_0040fe70);
  FUN_00411080((byte *)s_string_operator___char___004231dc,&LAB_0040fe90);
  FUN_00411080((byte *)s_string_operator>_004231c8,&LAB_0040fee0);
  FUN_00411080((byte *)s_string_operator<_004231b4,&LAB_0040ff00);
  FUN_00411080((byte *)s_string_operator>__004231a0,&LAB_0040ff20);
  FUN_00411080((byte *)s_string_operator<__0042318c,&LAB_0040ff40);
  FUN_00411080((byte *)s_string_del_00423180,FUN_0040ff60);
  FUN_00411080((byte *)s_string_insert_00423170,FUN_0040ffb0);
  FUN_00411080((byte *)s_string_find_00423164,FUN_00410090);
  FUN_00411080((byte *)s_string_replace_00423154,&LAB_004100c0);
  FUN_00411080((byte *)s_string_operator___00423140,FUN_004101d0);
  FUN_00411080((byte *)s_string_operator___char___00423124,&LAB_00410280);
  FUN_00411080((byte *)s_string_toInt_00423114,&LAB_004102a0);
  FUN_00411080((byte *)s_string_operator_int__004230fc,&LAB_004102a0);
  FUN_00411080((byte *)s_string_operator___004230e8,&LAB_004102c0);
  FUN_00411080((byte *)s_string_reconstruct_004230d4,FUN_004102f0);
  FUN_00411080((byte *)s_vector_vectorVOID_004230c0,&LAB_00410320);
  FUN_00411080((byte *)s_vector_vector_004230b0,&LAB_00410340);
  FUN_00411080((byte *)s_vector_vectorCC_004230a0,&LAB_00410370);
  FUN_00411080((byte *)s_vector__vector_00423090,FUN_004102f0);
  FUN_00411080((byte *)s_vector_operator__0042307c,&LAB_00410370);
  FUN_00411080((byte *)s_vector_operator__00423068,&LAB_00410390);
  FUN_00411080((byte *)s_vector_operator__00423054,&LAB_004103e0);
  FUN_00411080((byte *)s_vector_operator__00423040,FUN_00410430);
  FUN_00411080((byte *)s_vector_operator___0042302c,&LAB_00410490);
  FUN_00411080((byte *)s_vector_operator___00423018,&LAB_004104c0);
  FUN_00411080((byte *)s_vector_operator___00423004,&LAB_004104f0);
  FUN_00411080((byte *)s_vector_operator___00422ff0,FUN_00410520);
  FUN_00411080((byte *)s_vector_operator___00422fdc,&LAB_00410560);
  FUN_00411080((byte *)s_vector_operator<_00422fc8,&LAB_00410580);
  FUN_00411080((byte *)s_vector_operator>_00422fb4,&LAB_004105c0);
  FUN_00411080((byte *)s_vector_operator<__00422fa0,&LAB_00410600);
  FUN_00411080((byte *)s_vector_operator>__00422f8c,&LAB_00410640);
  FUN_00411080((byte *)s_vector_normalize_00422f78,FUN_004106b0);
  FUN_00411080((byte *)s_vector_length_00422f68,FUN_00410680);
  return;
}


/* FUN_00410a00 @ 00410a00 */

undefined4 FUN_00410a00(void)

{
  return DAT_0044128c;
}


/* FUN_00410a10 @ 00410a10 */

undefined4 __cdecl FUN_00410a10(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0044128c;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = FUN_00411d30(4);
    *param_1 = 0;
  }
  DAT_0044128c = param_1;
  return uVar1;
}


/* FUN_00410a40 @ 00410a40 */

int * __cdecl FUN_00410a40(int *param_1)

{
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  byte **ppbVar12;
  byte *pbVar13;
  uint *puVar14;
  byte *local_3f0;
  uint *local_3ec;
  byte local_3e8 [1000];
  
  FUN_00412ac0();
  if (((param_1 == (int *)0x0) || (*param_1 != 0x52656553)) || (param_1[1] != 0x55504356)) {
    return (int *)0x0;
  }
  piVar2 = FUN_00411d30(0x28);
  *piVar2 = (int)param_1;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[5] = 0;
  piVar2[4] = -1;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[6] = 0;
  pvVar3 = _malloc(param_1[0xd] + 0x400 + param_1[0xb]);
  piVar2[1] = (int)pvVar3;
  *(int *)((int)pvVar3 + 0x3c0) = param_1[6];
  *(int *)(piVar2[1] + 0x3c4) = param_1[7] + 0x400 + piVar2[1];
  *(int *)(piVar2[1] + 0x3c8) = param_1[8] + (int)param_1;
  *(int *)(piVar2[1] + 0x3cc) = *(int *)(piVar2[1] + 0x3c4) + param_1[0xb];
  *(int *)(piVar2[1] + 0x3d4) = param_1[0xd];
  *(undefined4 *)(piVar2[1] + 0x3e0) = 0;
  *(undefined4 *)(piVar2[1] + 0x3e4) = 0;
  *(undefined4 *)(piVar2[1] + 0x3ec) = 0;
  pbVar7 = (byte *)((int)param_1 + param_1[0xe]);
  do {
    uVar5 = 0xffffffff;
    pbVar10 = pbVar7;
    do {
      pbVar13 = pbVar10;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pbVar13 = pbVar10 + 1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar13;
    } while (bVar1 != 0);
    uVar5 = ~uVar5;
    local_3f0 = local_3e8;
    pbVar10 = pbVar13 + -uVar5;
    pbVar13 = local_3e8;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar13 = pbVar13 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar13 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar13 = pbVar13 + 1;
    }
    uVar5 = 0xffffffff;
    pbVar10 = local_3e8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    pbVar7 = pbVar7 + ~uVar5;
    if (((uint)pbVar7 & 3) != 0) {
      pbVar7 = pbVar7 + (4 - ((uint)pbVar7 & 3));
    }
    if (local_3e8[0] == 0) break;
    puVar4 = (undefined4 *)FUN_0040fa90(*DAT_00441284,local_3e8);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00411c00((byte *)s_Unresolved_reference_to___s__004233d4,local_3e8);
      return (int *)0x0;
    }
    *(undefined4 *)pbVar7 = *puVar4;
    pbVar7 = pbVar7 + 8;
    local_3f0 = pbVar7;
  } while (local_3e8[0] != 0);
  puVar8 = (uint *)(param_1[9] + (int)param_1);
  do {
    uVar5 = puVar8[1];
    puVar9 = puVar8 + 2;
    if (uVar5 == 0) break;
    iVar11 = *(int *)(piVar2[1] + 0x3c4);
    local_3ec = (uint *)(*puVar8 + iVar11);
    if ((int)uVar5 < 0) {
      local_3f0 = (byte *)*puVar9;
      puVar9 = puVar8 + 3;
      ppbVar12 = &local_3f0;
      switch(uVar5) {
      case 0xfffffffc:
        ppbVar12 = *(byte ***)((int)&local_3f0 + (int)param_1 + param_1[0xe]);
        break;
      case 0xfffffffd:
        ppbVar12 = (byte **)(local_3f0 + iVar11);
        break;
      case 0xfffffffe:
        iVar11 = *(int *)(piVar2[1] + 0x3c8);
      case 0xffffffff:
        uVar5 = 4;
        local_3f0 = local_3f0 + iVar11;
        goto LAB_00410c39;
      default:
        FUN_00411af0(DAT_00447364,s_E__TC_DJ_CONTRIB_SEER_0_94_seer__00423360,0x94,0xff,
                     PTR_s_Internal_compiler_error_s___d__00421b04,
                     s_<scCreate_Instance>_E__TC_DJ_CON_00423390);
                    /* WARNING: Subroutine does not return */
        _longjmp((int *)&DAT_004472dc,1);
      }
      uVar5 = *puVar9;
      puVar9 = puVar8 + 4;
LAB_00410c39:
      puVar8 = local_3ec;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = (uint)*ppbVar12;
        ppbVar12 = ppbVar12 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar8 = *(char *)ppbVar12;
        ppbVar12 = (byte **)((int)ppbVar12 + 1);
        puVar8 = (uint *)((int)puVar8 + 1);
      }
    }
    else {
      puVar8 = puVar9;
      puVar14 = local_3ec;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar14 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar14 = puVar14 + 1;
      }
      puVar9 = (uint *)((int)puVar9 + uVar5);
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar14 = (char)*puVar8;
        puVar8 = (uint *)((int)puVar8 + 1);
        puVar14 = (uint *)((int)puVar14 + 1);
      }
    }
    puVar8 = puVar9;
  } while (uVar5 != 0);
  FUN_00410db0(piVar2,param_1[0xf],0,(undefined4 *)0x0);
  return piVar2;
}


/* FUN_00410ce0 @ 00410ce0 */

void __cdecl FUN_00410ce0(int *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_00412ac0();
  if (param_1 != (int *)0x0) {
    pvVar1 = (LPVOID)param_1[6];
    if (pvVar1 != (LPVOID)0x0) {
      puVar5 = *(undefined4 **)((int)pvVar1 + 4);
      puVar6 = (undefined4 *)param_1[1];
      for (iVar4 = 0xf0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      *(undefined4 *)(param_1[1] + 0x3d4) = *(undefined4 *)(*(int *)((int)pvVar1 + 4) + 0x3d4);
      FUN_004143bd(*(LPVOID *)((int)pvVar1 + 4));
      FUN_004143bd(pvVar1);
      return;
    }
    iVar4 = param_1[8];
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0x18);
      if (piVar2 == param_1) {
        *(int *)(iVar4 + 0x18) = piVar2[7];
      }
      else {
        for (piVar3 = (int *)piVar2[7]; piVar3 != param_1; piVar3 = (int *)piVar3[7]) {
          piVar2 = piVar3;
        }
        piVar2[7] = param_1[7];
      }
      FUN_004143bd((LPVOID)param_1[1]);
      FUN_004143bd(param_1);
      return;
    }
    param_1[5] = 0;
    param_1[4] = -1;
    FUN_00410db0(param_1,*(undefined4 *)(*param_1 + 0x40),0,(undefined4 *)0x0);
    FUN_004143bd((LPVOID)param_1[1]);
    FUN_004143bd(param_1);
  }
  return;
}


/* FUN_00410db0 @ 00410db0 */

undefined4 __cdecl FUN_00410db0(int *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1[1] + 0x3d4) = *(undefined4 *)(*param_1 + 0x34);
  *(undefined4 *)(param_1[1] + 0x3d0) = param_2;
  if (param_3 != 0) {
    *(uint *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + (-4 - param_3);
    puVar2 = (undefined4 *)(*(int *)(param_1[1] + 0x3d4) + 4 + *(int *)(param_1[1] + 0x3cc));
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  *(undefined4 *)(param_1[1] + 0x3e0) = *(undefined4 *)(param_1[1] + 0x3d4);
  FUN_00412de0(param_1,-1);
  *(undefined4 *)(param_1[1] + 0x3e0) = 0;
  return *(undefined4 *)param_1[1];
}


/* FUN_00410e50 @ 00410e50 */

undefined4 __cdecl FUN_00410e50(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  
  FUN_00412ac0();
  if (param_1 == (int *)0x0) {
    FUN_00411c00((byte *)s_Invalid_instance__0042342c,unaff_ESI);
    return 0;
  }
  if (*(int *)(param_1[1] + 0x3e0) != 0) {
    FUN_00411c00((byte *)s_Instance_already_running__00423410,unaff_ESI);
    return 0;
  }
  if (param_2 == -1) {
    uVar2 = FUN_00412c60(param_1);
    FUN_00411c00((byte *)s_Function_not_found_in___s___004233f4,uVar2);
    return 0;
  }
  scErrorNo = 0;
  uVar2 = *(undefined4 *)(param_2 + *param_1);
  uVar1 = ((undefined4 *)(param_2 + *param_1))[1];
  if ((int)uVar1 < 0) {
    if (param_3 < 0) {
      return 0xffffffff;
    }
  }
  else if (param_3 < 0) {
    param_3 = uVar1;
  }
  param_1[5] = 0;
  param_1[4] = -1;
  uVar2 = FUN_00410db0(param_1,uVar2,param_3,param_4);
  return uVar2;
}


/* FUN_00410f00 @ 00410f00 */

void __cdecl FUN_00410f00(int *param_1,int param_2,undefined1 param_3)

{
  FUN_00410e50(param_1,param_2,-1,&param_3);
  return;
}


/* FUN_00410f20 @ 00410f20 */

int __cdecl FUN_00410f20(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  bool bVar11;
  byte local_3e8 [1000];
  
  if (param_1 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(*param_1 + 0x14) + *param_1);
    FUN_00412ac0();
    piVar2 = (int *)*param_1;
    if (((piVar2 != (int *)0x0) && (*piVar2 == 0x52656553)) && (piVar2[1] == 0x55504356)) {
      uVar3 = 0xffffffff;
      piVar7 = piVar6;
      do {
        piVar10 = piVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        piVar10 = (int *)((int)piVar7 + 1);
        iVar5 = *piVar7;
        piVar7 = piVar10;
      } while ((char)iVar5 != '\0');
      uVar3 = ~uVar3;
      pbVar8 = (byte *)((int)piVar10 - uVar3);
      pbVar9 = local_3e8;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      while (local_3e8[0] != 0) {
        uVar3 = 0xffffffff;
        pbVar8 = local_3e8;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        piVar7 = (int *)((int)piVar6 + ~uVar3);
        if (((uint)piVar7 & 3) != 0) {
          piVar7 = (int *)((int)piVar7 + (4 - ((uint)piVar7 & 3)));
        }
        piVar6 = piVar7 + 2;
        pbVar8 = local_3e8;
        pbVar9 = param_2;
        do {
          bVar1 = *pbVar8;
          bVar11 = bVar1 < *pbVar9;
          if (bVar1 != *pbVar9) {
LAB_00411005:
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0041100a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar11 = bVar1 < pbVar9[1];
          if (bVar1 != pbVar9[1]) goto LAB_00411005;
          pbVar8 = pbVar8 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0041100a:
        if (iVar5 == 0) {
          if (piVar7[1] == -1) {
            return *piVar7;
          }
          return (int)piVar7 - (int)piVar2;
        }
        if (local_3e8[0] == 0) {
          return -1;
        }
        uVar3 = 0xffffffff;
        piVar7 = piVar6;
        do {
          piVar10 = piVar7;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          piVar10 = (int *)((int)piVar7 + 1);
          iVar5 = *piVar7;
          piVar7 = piVar10;
        } while ((char)iVar5 != '\0');
        uVar3 = ~uVar3;
        pbVar8 = (byte *)((int)piVar10 - uVar3);
        pbVar9 = local_3e8;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar9 = pbVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pbVar9 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar9 = pbVar9 + 1;
        }
      }
    }
  }
  return -1;
}


/* FUN_00411080 @ 00411080 */

void __cdecl FUN_00411080(byte *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  
  FUN_00412ac0();
  if (DAT_00441284 == (int *)0x0) {
    DAT_00441284 = (int *)FUN_0040faf0();
  }
  pvVar1 = (LPVOID)FUN_0040fa90(*DAT_00441284,param_1);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_0040fa10(DAT_00441284,param_1);
    FUN_004143bd(*(LPVOID *)((int)pvVar1 + 0x10));
    FUN_004143bd(pvVar1);
  }
  FUN_0040f9b0(DAT_00441284,(char *)param_1,param_2,0,0);
  return;
}


/* FUN_004110f0 @ 004110f0 */

void __cdecl FUN_004110f0(byte *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  
  FUN_00412ac0();
  if (DAT_00441288 == (int *)0x0) {
    DAT_00441288 = (int *)FUN_0040faf0();
  }
  pvVar1 = (LPVOID)FUN_0040fa90(*DAT_00441288,param_1);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_0040fa10(DAT_00441288,param_1);
    FUN_004143bd(*(LPVOID *)((int)pvVar1 + 0x10));
    FUN_004143bd(pvVar1);
  }
  FUN_0040f9b0(DAT_00441288,(char *)param_1,param_2,0,0);
  return;
}


/* FUN_00411160 @ 00411160 */

void __cdecl FUN_00411160(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *DAT_0044128c;
  if (iVar1 != 0) {
    if (iVar1 == param_1) {
      *DAT_0044128c = *(int *)(iVar1 + 0x24);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 0x3e0) = 0;
      return;
    }
    for (iVar2 = *(int *)(iVar1 + 0x24); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      if (iVar2 == param_1) {
        *(int *)(iVar1 + 0x24) = *(int *)(iVar2 + 0x24);
        *(undefined4 *)(*(int *)(iVar2 + 4) + 0x3e0) = 0;
        iVar2 = *(int *)(iVar1 + 0x24);
        if (iVar2 == 0) {
          return;
        }
      }
      iVar1 = iVar2;
    }
  }
  return;
}


/* FUN_004111c0 @ 004111c0 */

undefined4 __cdecl FUN_004111c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  
  FUN_00412ac0();
  if (*(int *)(param_1[1] + 0x3e0) != 0) {
    FUN_00411c00((byte *)s_Instance_already_running__00423410,unaff_ESI);
    return 0;
  }
  if (param_3 == -1) {
    uVar2 = FUN_00412c60(param_1);
    FUN_00411c00((byte *)s_Function_not_found_in___s___004233f4,uVar2);
    return 0;
  }
  iVar1 = *DAT_0044128c;
  param_1[5] = 0;
  param_1[9] = iVar1;
  param_1[4] = param_2;
  *DAT_0044128c = (int)param_1;
  scErrorNo = 0;
  *(undefined4 *)(param_1[1] + 0x3d4) = *(undefined4 *)(*param_1 + 0x34);
  *(undefined4 *)(param_1[1] + 0x3e0) = *(undefined4 *)(param_1[1] + 0x3d4);
  *(int *)(param_1[1] + 0x3d0) = param_3;
  return 1;
}


/* FUN_00411260 @ 00411260 */

int __cdecl FUN_00411260(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    param_1 = *(int *)(param_1 + 0x20);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  return iVar1;
}


/* FUN_00411290 @ 00411290 */

void __cdecl FUN_00411290(int param_1)

{
  FUN_00411260(scActual_Instance,param_1);
  return;
}


/* FUN_004112b0 @ 004112b0 */

int * __cdecl FUN_004112b0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = FUN_00411d30(0x28);
  piVar6 = param_1;
  if ((int *)param_1[8] != (int *)0x0) {
    piVar6 = (int *)param_1[8];
  }
  piVar1[2] = param_1[2];
  piVar1[3] = param_1[3];
  piVar1[4] = param_1[4];
  piVar1[5] = param_1[5];
  iVar3 = piVar6[3];
  piVar6[3] = iVar3 + -1;
  piVar1[3] = -(iVar3 + -1);
  piVar1[6] = 0;
  piVar1[8] = (int)piVar6;
  piVar1[7] = piVar6[6];
  piVar6[6] = (int)piVar1;
  *piVar1 = *param_1;
  puVar2 = _malloc(*(int *)(*param_1 + 0x34) + 0x400);
  piVar1[1] = (int)puVar2;
  puVar7 = (undefined4 *)param_1[1];
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar2 = puVar2 + 1;
  }
  uVar5 = *(uint *)(*param_1 + 0x34);
  puVar7 = (undefined4 *)(*(int *)(*param_1 + 0x2c) + 0x400 + param_1[1]);
  puVar2 = (undefined4 *)(piVar1[1] + 0x400);
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar2 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(int *)(piVar1[1] + 0x3cc) = piVar1[1] + 0x400;
  iVar3 = piVar1[1];
  *(int *)(iVar3 + 0x3d8) =
       *(int *)(iVar3 + 0x3d8) + (*(int *)(iVar3 + 0x3cc) - *(int *)(param_1[1] + 0x3cc));
  *(undefined4 *)(piVar1[1] + 0x3e0) = 0;
  return piVar1;
}


/* FUN_004113b0 @ 004113b0 */

void __cdecl FUN_004113b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (piVar2 = *(int **)(param_1 + 0x18), piVar2 != (int *)0x0)) {
    do {
      FUN_00411160((int)piVar2);
      piVar1 = (int *)piVar2[7];
      FUN_00410ce0(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)0x0);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


/* FUN_004114d0 @ 004114d0 */

char __cdecl FUN_004114d0(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0044128c;
  if (param_1 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x24)) {
      if (iVar1 == param_1) {
        return (*(int *)(iVar1 + 0x14) != 0) + '\x01';
      }
    }
  }
  return '\0';
}


/* FUN_00411500 @ 00411500 */

void __cdecl FUN_00411500(uint param_1,int *param_2)

{
  if ((DAT_004412a0 < 1) || (DAT_004412a4 = DAT_004412a4 + 1, DAT_004412a4 <= DAT_004412a0)) {
    DAT_0044129c = DAT_0044129c + 1;
    if (DAT_004412a8 != 0) {
      *DAT_004412ac = (undefined1)param_1;
      DAT_004412ac = DAT_004412ac + 1;
      return;
    }
    FUN_00414399(param_1,param_2);
  }
  return;
}


/* FUN_00411560 @ 00411560 */

void __cdecl FUN_00411560(int *param_1,int *param_2)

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
  DAT_004412a4 = 0;
  pvVar3 = _malloc(0x1000);
  if (pvVar3 == (void *)0x0) {
    FUN_004145e3((byte *)s_insufficient_memory_00423440,unaff_EDI);
                    /* WARNING: Subroutine does not return */
    FUN_00413e7d(4);
  }
  uVar6 = 0xff0;
  while( true ) {
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 < 0) {
      param_1 = (int *)FUN_00415484(piVar1);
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
          uVar4 = FUN_00415484(piVar1);
          cVar2 = (char)uVar4;
        }
        else {
          cVar2 = *(char *)*piVar1;
          *piVar1 = (int)((char *)*piVar1 + 1);
        }
        *(char *)(uVar6 + (int)pvVar3) = cVar2;
        FUN_00411500((int)cVar2,param_2);
        uVar6 = uVar6 + 1 & 0xfff;
      }
      else {
        local_8 = 0;
        FUN_00414056((char *)&local_8,2,1,piVar1);
        iVar5 = ((int)local_8 >> 0xc & 0xfU) + 3;
        local_8 = (uVar6 - local_8) - 1 & 0xfff;
        if (iVar5 != 0) {
          do {
            cVar2 = *(char *)(local_8 + (int)pvVar3);
            *(char *)(uVar6 + (int)pvVar3) = cVar2;
            FUN_00411500((int)cVar2,param_2);
            local_8 = local_8 + 1 & 0xfff;
            uVar6 = uVar6 + 1 & 0xfff;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      local_4 = local_4 << 1;
    } while ((char)local_4 != '\0');
  }
  FUN_004143bd(pvVar3);
  DAT_004412a8 = 0;
  return;
}


/* FUN_004116c0 @ 004116c0 */

void * __cdecl FUN_004116c0(int *param_1)

{
  void *pvVar1;
  
  DAT_004412a8 = 1;
  pvVar1 = _malloc(DAT_004412a0 + 10);
  DAT_004412ac = pvVar1;
  FUN_00411560(param_1,(int *)0x0);
  return pvVar1;
}


/* FUN_00411700 @ 00411700 */

void FUN_00411700(void)

{
  Ordinal_896();
  DAT_0044130c = (DAT_0042b590 / 0x140) * *(int *)Ordinal_844_exref;
  DAT_00441310 = (DAT_0042d688 / 200) * *(int *)Ordinal_845_exref;
  if (DAT_0042b590 <= DAT_0044130c) {
    DAT_0044130c = DAT_0042b590 + -1;
  }
  return;
}


/* FUN_00411770 @ 00411770 */

void __cdecl FUN_00411770(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(&DAT_004412b4 + DAT_00441309 * 4);
  iVar2 = (*(int **)(&DAT_004412b4 + DAT_00441309 * 4))[1];
  iVar4 = DAT_0044130c - DAT_0044131c;
  iVar1 = DAT_00441310 - DAT_00441320;
  FUN_00411700();
  DAT_0044130c = DAT_0044130c - DAT_00441314;
  DAT_00441310 = DAT_00441310 - DAT_00441318;
  if (DAT_0042b590 <= DAT_0044130c + iVar3) {
    iVar3 = DAT_0042b590 - DAT_0044130c;
  }
  if (DAT_0042d688 <= DAT_00441310 + iVar2) {
    iVar2 = DAT_0042d688 - DAT_00441310;
  }
  Ordinal_971(DAT_0042d698,0,0,DAT_0042b590 + -1,DAT_0042d688 + -1);
  if (DAT_00441308 == -1 && param_1 == 0) {
    if (DAT_00441310 != iVar1 || DAT_0044130c != iVar4) {
      FUN_00401710(iVar4,iVar1,DAT_00441304,0);
      Ordinal_541(DAT_00441304);
      DAT_00441304 = FUN_00401090(DAT_0044130c,DAT_00441310,DAT_0044130c + iVar3,
                                  DAT_00441310 + iVar2);
      FUN_00401710(DAT_0044130c,DAT_00441310,*(undefined4 **)(&DAT_004412b4 + DAT_00441309 * 4),1);
    }
  }
  else if (param_1 == 1 && DAT_00441308 == '\0') {
    DAT_00441304 = FUN_00401090(DAT_0044130c,DAT_00441310,DAT_0044130c + iVar3,DAT_00441310 + iVar2)
    ;
    FUN_00401710(DAT_0044130c,DAT_00441310,*(undefined4 **)(&DAT_004412b4 + DAT_00441309 * 4),1);
    DAT_00441308 = -1;
  }
  else if (DAT_00441308 == -1 && param_1 == 2) {
    FUN_00401710(iVar4,iVar1,DAT_00441304,0);
    Ordinal_541(DAT_00441304);
    DAT_00441308 = '\0';
  }
  DAT_0044130c = DAT_0044130c + DAT_00441314;
  DAT_00441310 = DAT_00441310 + DAT_00441318;
  DAT_0044131c = DAT_00441314;
  DAT_00441320 = DAT_00441318;
  return;
}


/* FUN_00411990 @ 00411990 */

int __cdecl FUN_00411990(int param_1,int param_2,int param_3,int param_4)

{
  return -(uint)(((param_1 <= DAT_0044130c && param_2 <= DAT_00441310) && DAT_0044130c <= param_3)
                && DAT_00441310 <= param_4);
}


/* FUN_004119e0 @ 004119e0 */

undefined4 FUN_004119e0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  Ordinal_896();
  if (0 < DAT_00441324 && 0 < *(int *)Ordinal_835_exref) {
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
  DAT_00441324 = *(undefined4 *)Ordinal_835_exref;
  return uVar1;
}


/* FUN_00411a40 @ 00411a40 */

int __cdecl FUN_00411a40(int param_1)

{
  Ordinal_896();
  return -(uint)((*(uint *)(&DAT_0041e248 + param_1 * 4) & *(uint *)Ordinal_835_exref) != 0);
}


/* FUN_00411a60 @ 00411a60 */

void __cdecl
FUN_00411a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_996(param_1,param_2,param_3,param_4);
  return;
}


/* FUN_00411a80 @ 00411a80 */

void __cdecl FUN_00411a80(undefined4 param_1,undefined4 param_2)

{
  Ordinal_906(param_1,param_2);
  return;
}


/* FUN_00411aa0 @ 00411aa0 */

void __cdecl FUN_00411aa0(undefined4 param_1,undefined4 param_2)

{
  DAT_00441314 = param_1;
  DAT_00441318 = param_2;
  return;
}


/* FUN_00411ac0 @ 00411ac0 */

int FUN_00411ac0(void)

{
  int iVar1;
  
  iVar1 = Ordinal_744();
  if (iVar1 < 2) {
    return 0;
  }
  FUN_00411a60(0,0,0x13f,199);
  return iVar1;
}


/* FUN_00411af0 @ 00411af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00411af0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (scErrorNo == 0) {
    FUN_00414591(&scErrorMsg,(byte *)s__s__3d__Error_004234d0,param_1 + 6);
  }
  else {
    FUN_00414591(&scErrorMsg,(byte *)s__s___s__3d__Error_004234e0,&scErrorMsg);
  }
  FUN_00414591(&scErrorMsg,&DAT_004234c8,&scErrorMsg);
  uVar2 = 0xffffffff;
  pcVar3 = &scErrorMsg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  scErrorNo = param_4;
  FUN_00414348((undefined1 *)((int)&scErrorNo + ~uVar2 + 3),param_5,&param_6);
  if ((param_1[1] < param_1[3]) &&
     (pcVar3 = *(char **)(*param_1 + param_1[1] * 4), pcVar3 != (char *)0x0)) {
    _strncpy(&scErrorLine,pcVar3,0xff);
    return;
  }
  scErrorLine = s_<unknown_line>_004234b8[0];
  scErrorLine_1._0_1_ = s_<unknown_line>_004234b8[1];
  scErrorLine_1._1_1_ = s_<unknown_line>_004234b8[2];
  scErrorLine_1._2_1_ = s_<unknown_line>_004234b8[3];
  DAT_0044235c = s_<unknown_line>_004234b8[4];
  DAT_0044235c_1._0_1_ = s_<unknown_line>_004234b8[5];
  DAT_0044235c_1._1_1_ = s_<unknown_line>_004234b8[6];
  DAT_0044235c_1._2_1_ = s_<unknown_line>_004234b8[7];
  DAT_00442360 = s_<unknown_line>_004234b8[8];
  DAT_00442360_1._0_1_ = s_<unknown_line>_004234b8[9];
  DAT_00442360_1._1_1_ = s_<unknown_line>_004234b8[10];
  DAT_00442360_1._2_1_ = s_<unknown_line>_004234b8[0xb];
  DAT_00442364 = s_<unknown_line>_004234b8[0xc];
  DAT_00442364_1 = s_<unknown_line>_004234b8[0xd];
  DAT_00442366 = s_<unknown_line>_004234b8[0xe];
  return;
}


/* FUN_00411c00 @ 00411c00 */

void __cdecl FUN_00411c00(byte *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 unaff_retaddr;
  
  if (scErrorNo == 0) {
    FUN_00414591(&scErrorMsg,(byte *)s_Runtime_error_00423518,unaff_retaddr);
  }
  else {
    FUN_00414591(&scErrorMsg,(byte *)s__s__Runtime_error_00423528,&scErrorMsg);
  }
  if (scActual_Instance == (undefined4 *)0x0) {
    FUN_00414591(&scErrorMsg,(byte *)s__s_in___004234f4,&scErrorMsg);
  }
  else if (scActual_Instance[8] == 0) {
    FUN_00412c60(scActual_Instance);
    FUN_00414591(&scErrorMsg,(byte *)s__s_in___s___004234fc,&scErrorMsg);
  }
  else {
    FUN_00412c60(scActual_Instance);
    FUN_00414591(&scErrorMsg,(byte *)s__s_in___s___d___00423508,&scErrorMsg);
  }
  if (scErrorNo != 0x66) {
    scErrorNo = 0x65;
  }
  uVar2 = 0xffffffff;
  pcVar3 = &scErrorMsg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00414348((undefined1 *)((int)&scErrorNo + ~uVar2 + 3),param_1,&param_2);
  FUN_00406400(&scErrorMsg);
  return;
}


/* FUN_00411cf0 @ 00411cf0 */

uint __cdecl FUN_00411cf0(uint param_1)

{
  return param_1 % 0xffb;
}


/* FUN_00411d00 @ 00411d00 */

void __cdecl FUN_00411d00(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_00411cf0(param_1);
  puVar2 = _malloc(8);
  puVar2[1] = param_1;
  *puVar2 = *(undefined4 *)(&DAT_00442ac0 + uVar1 * 4);
  *(undefined4 **)(&DAT_00442ac0 + uVar1 * 4) = puVar2;
  return;
}


/* FUN_00411d30 @ 00411d30 */

undefined4 * __cdecl FUN_00411d30(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = _malloc(param_1);
  puVar3 = puVar1;
  for (uVar2 = param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  FUN_00411d00((uint)puVar1);
  return puVar1;
}


/* FUN_00411d60 @ 00411d60 */

char * __cdecl FUN_00411d60(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_00411d30(~uVar3);
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return pcVar2;
}


/* FUN_00411da0 @ 00411da0 */

void __cdecl FUN_00411da0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
  }
  return;
}


/* FUN_00411db0 @ 00411db0 */

undefined4 __cdecl FUN_00411db0(int param_1)

{
  if (param_1 == 0) {
    return 0x7fffffff;
  }
  return *(undefined4 *)(param_1 + 8);
}


/* FUN_00411df0 @ 00411df0 */

void FUN_00411df0(void)

{
  DAT_00441f30 = _malloc(4000);
  DAT_00441f34 = _malloc(4000);
  return;
}


/* FUN_00411e70 @ 00411e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl
FUN_00411e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_004415c0 = 0xffffffff;
  _DAT_004415c4 = 0xffffffff;
  DAT_00441f3c = 0;
  Ordinal_560(DAT_00441f38,param_1,param_2,param_3,param_4,0,&LAB_00411e20);
  return DAT_00441f3c == 0;
}


/* FUN_00411ec0 @ 00411ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00411ec0(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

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
  
  DAT_00441f38 = param_5;
  DAT_004415c8 = (int *)0xffffffff;
  piVar3 = (int *)Ordinal_507(*param_5,param_5[1]);
  if (piVar3 == (int *)0x0) {
    FUN_00406380(s_no_memory_for_route_calculation_00423588);
  }
  Ordinal_469(DAT_00441f38,piVar3,0,0,0,0,*piVar3);
  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_1,param_2);
  if (iVar4 < 1) {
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
            if (dVar2 <= _DAT_0041e278) {
              if (_DAT_0041e270 <= dVar2) {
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
            piVar7 = FUN_00412140(&local_c,uVar6);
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
      DAT_004415c8 = param_5;
      DAT_004415cc = local_8;
    }
  }
  Ordinal_541();
  return 0;
}


/* FUN_00412140 @ 00412140 */

undefined4 * __cdecl FUN_00412140(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_626(param_2);
  *param_1 = uVar1;
  return param_1;
}


/* FUN_00412160 @ 00412160 */

int __cdecl FUN_00412160(int param_1,int param_2,int param_3,int param_4)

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
  if ((*(byte *)((&DAT_004415d0)[param_2] + param_1) & 0x80) != 0) {
    return 0;
  }
  if (20000 < DAT_00441f44) {
    return 0;
  }
  DAT_00441f44 = DAT_00441f44 + 1;
  bVar4 = FUN_00411e70(param_1,param_2,param_3,param_4);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    DAT_00441f50 = param_2;
    DAT_00441f4c = param_1;
    DAT_00441f44 = DAT_00441f44 + -1;
    DAT_00441f48 = 0;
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
LAB_00412235:
  piVar6 = DAT_00441f38;
LAB_0041223b:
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
      if (iVar9 != 1) goto LAB_0041227c;
      param_2 = iVar3 + -1;
    }
  }
LAB_0041227c:
  local_4 = local_4 + 1;
  if (5 < local_4) {
    DAT_00441f44 = DAT_00441f44 + -1;
    return 0;
  }
  if (((param_2 < piVar6[1] && param_1 < *piVar6) && -1 < param_2) && -1 < param_1) {
    iVar5 = (**(code **)(piVar6[7] + 0x20))(piVar6,param_1,param_2);
    if (iVar5 != 0) {
      bVar1 = *(byte *)((&DAT_004415d0)[iVar3] + iVar2);
      if ((bVar1 & (byte)(1 << ((byte)iVar9 & 0x1f))) == 0) goto code_r0x004122e3;
    }
    piVar6 = DAT_00441f38;
  }
  if (DAT_00441f40 == 0) {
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
  goto LAB_0041223b;
code_r0x004122e3:
  *(byte *)((&DAT_004415d0)[iVar3] + iVar2) = '\x01' << ((byte)iVar9 & 0x1f) | bVar1;
  *(byte *)((&DAT_004415d0)[iVar3] + iVar2) = *(byte *)((&DAT_004415d0)[iVar3] + iVar2) | 0x80;
  iVar5 = FUN_00412160(param_1,param_2,param_3,param_4);
  if (iVar5 != 0) {
    DAT_00441f44 = DAT_00441f44 + -1;
    *(byte *)((&DAT_004415d0)[iVar3] + iVar2) = *(byte *)((&DAT_004415d0)[iVar3] + iVar2) & 0x7f;
    if (iVar5 == 2) {
      *(int *)(DAT_00441f30 + DAT_00441f48 * 4) = iVar2;
      *(int *)(DAT_00441f34 + DAT_00441f48 * 4) = iVar3;
      DAT_00441f48 = DAT_00441f48 + 1;
      return ((DAT_00441f48 < 999) - 1 & 0xfffffffe) + 2;
    }
    return 1;
  }
  goto LAB_00412235;
}


/* FUN_004123e0 @ 004123e0 */

bool __cdecl FUN_004123e0(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((param_5 == 0) &&
     (iVar2 = (**(code **)(DAT_00441f38[7] + 0x20))(DAT_00441f38,*param_3,*param_4), iVar2 == 0)) {
    return false;
  }
  iVar2 = DAT_00441f38[1];
  iVar1 = *DAT_00441f38;
  puVar4 = DAT_004415d0;
  for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  DAT_00441f48 = 0;
  if (DAT_00441f40 == 0) {
    DAT_00423548 = 1;
    DAT_00423548 = FUN_00411ec0(param_1,param_2,*param_3,*param_4,DAT_00441f38);
    while (DAT_00423548 == 0) {
      if (DAT_004415c8 < 0) {
        DAT_00423548 = 0;
        return false;
      }
      *param_3 = DAT_004415c8;
      iVar2 = DAT_004415cc;
      *param_4 = DAT_004415cc;
      DAT_00423548 = FUN_00411ec0(param_1,param_2,*param_3,iVar2,DAT_00441f38);
    }
  }
  if (DAT_00441f40 == 1) {
    if (DAT_00423548 == 0) {
      return false;
    }
    iVar2 = DAT_00441f38[1];
    iVar1 = *DAT_00441f38;
    puVar4 = DAT_004415d0;
    for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  iVar2 = FUN_00412160(param_1,param_2,*param_3,*param_4);
  return iVar2 != 0;
}


/* FUN_00412510 @ 00412510 */

int __cdecl
FUN_00412510(uint *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6,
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
  
  DAT_00441f38 = param_5;
  DAT_00441f40 = 0;
  DAT_004415d0 = _malloc(param_5[1] * *param_5);
  uVar11 = param_7;
  piVar1 = DAT_00441f38;
  iVar3 = 1;
  if (1 < DAT_00441f38[1]) {
    puVar4 = &DAT_004415d4;
    do {
      iVar7 = iVar3 * *piVar1;
      iVar3 = iVar3 + 1;
      *puVar4 = (LPVOID)(iVar7 + (int)DAT_004415d0);
      puVar4 = puVar4 + 1;
    } while (iVar3 < piVar1[1]);
  }
  local_10 = param_1;
  local_14 = param_2;
  DAT_00441f4c = -1;
  if (param_8 == 0) {
    bVar2 = FUN_004123e0((int)param_1,(int)param_2,&param_3,&param_4,param_7);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      DAT_00441f40 = 1;
      bVar2 = FUN_004123e0((int)param_1,(int)param_2,&param_3,&param_4,uVar11);
      if (CONCAT31(extraout_var_00,bVar2) == 0) {
        DAT_00441f48 = 0xffffffff;
      }
    }
  }
  else {
    DAT_00441f48 = 0;
  }
  FUN_004143bd(DAT_004415d0);
  if ((int)DAT_00441f48 < 0) {
    return 0;
  }
  param_5 = (int *)0x1;
  local_64 = param_2 + (int)param_1 * 0x4000;
  puVar5 = param_1;
  param_1 = local_60;
  while( true ) {
    uVar11 = DAT_00441f48 - 1;
    uVar8 = 0;
    param_8 = 0xffffffff;
    if ((int)uVar11 < 0) break;
    do {
      bVar2 = FUN_00411e70(puVar5,param_2,*(undefined4 *)(DAT_00441f30 + uVar11 * 4),
                           *(undefined4 *)(DAT_00441f34 + uVar11 * 4));
      if (CONCAT31(extraout_var_01,bVar2) != 0) {
        uVar8 = *(int *)(DAT_00441f30 + uVar11 * 4) * 0x10000 + *(int *)(DAT_00441f34 + uVar11 * 4);
        param_8 = uVar11;
      }
      uVar11 = uVar11 - 1;
    } while (-1 < (int)uVar11);
    if ((int)uVar8 < 1) break;
    param_5 = (int *)((int)param_5 + 1);
    *param_1 = uVar8;
    param_1 = param_1 + 1;
    if (0x12 < (int)param_5) {
      FUN_00406380(s_too_many_stages_for_auto_walk_004235a8);
    }
    DAT_00441f48 = param_8;
    puVar5 = (uint *)((int)uVar8 >> 0x10 & 0xffff);
    param_2 = (uint *)(uVar8 & 0xffff);
  }
  if (-1 < DAT_00441f4c) {
    local_60[(int)param_5 + -1] = DAT_00441f4c * 0x10000 + DAT_00441f50;
    param_5 = (int *)((int)param_5 + 1);
  }
  local_60[(int)param_5 + -1] = param_3 * 0x10000 + param_4;
  iVar7 = (int)param_5 + 1;
  iVar6 = param_6 * 0x110;
  *(int *)(&DAT_004275d0 + iVar6) = iVar7;
  ppuVar9 = &local_64;
  puVar5 = (uint *)(&DAT_00427580 + iVar6);
  for (iVar3 = iVar7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = (uint)*ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar7) {
    puVar5 = (uint *)(&DAT_00427580 + iVar6);
    do {
      iVar7 = iVar7 + -1;
      *puVar5 = *puVar5 & 0xffff | ((int)*puVar5 >> 0x10) << 0x10;
      puVar5 = puVar5 + 1;
    } while (iVar7 != 0);
  }
  if (0 < (int)param_5) {
    param_2 = (uint *)(&DAT_00427584 + iVar6);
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
      uVar8 = *(int *)(Ordinal_83_exref + (iVar3 + -0x3fc000 >> 0xf & 0x1ffU) * 4) * DAT_0041f0e8;
      uVar11 = *(int *)(Ordinal_83_exref + (iVar3 + 0x4000 >> 0xf & 0x1ffU) * 4) * DAT_0041f0e8;
      if (uVar12 < uVar10) {
        uVar11 = -uVar11;
      }
      if ((int)local_c < (int)local_8) {
        uVar8 = -uVar8;
      }
      param_2[0x14] = uVar11;
      param_2[0x28] = uVar8;
      *(uint **)(&DAT_00427674 + iVar6) = local_10;
      *(uint **)(&DAT_00427678 + iVar6) = local_14;
      param_2 = param_2 + 1;
      param_5 = (int *)((int)param_5 + -1);
    } while (param_5 != (int *)0x0);
  }
  *(undefined4 *)(&DAT_0042767c + iVar6) = 0;
  *(undefined4 *)(&DAT_00427680 + iVar6) = 0;
  (&DAT_0042768c)[iVar6] = 0;
  *(undefined4 *)(&DAT_00427684 + iVar6) = 0xffffffff;
  *(undefined4 *)(&DAT_00427688 + iVar6) = 0xffffffff;
  return param_6;
}


/* FUN_004128a0 @ 004128a0 */

void __cdecl
FUN_004128a0(double *param_1,undefined *param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  
  uVar3 = param_5 & 0x1c00000;
  if (((uVar3 != 0) && (uVar1 = param_5 >> 0x16 & 7, 1 < uVar1)) && ((uVar1 < 5 || (uVar1 == 5)))) {
    param_1 = (double *)*param_3;
    param_3 = param_3 + 1;
    param_4 = param_4 - 4;
  }
  if ((param_5 & 0x8000000) == 0) {
    if ((param_5 & 0x4000000) == 0) {
      uVar2 = FUN_0040f400(param_2,param_3,param_4);
      *(undefined4 *)param_1 = uVar2;
      goto LAB_0041293e;
    }
    fVar4 = FUN_0040f4b0(param_2,param_3,param_4);
  }
  else {
    if ((param_5 & 0x4000000) == 0) {
      uVar2 = FUN_0040f450(param_2,param_3,param_4);
      *(undefined4 *)param_1 = uVar2;
      goto LAB_0041293e;
    }
    fVar4 = FUN_0040f500(param_2,param_3,param_4);
  }
  *param_1 = (double)fVar4;
LAB_0041293e:
  if ((uVar3 != 0) && (uVar3 == 0x1400000)) {
    *(undefined4 *)((int)param_1 + 4) = DAT_0044736c;
  }
  return;
}


/* FUN_00412990 @ 00412990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00412990(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x3e9:
    return 1;
  case 0x3ea:
    FUN_004102f0();
    return 1;
  case 0x3eb:
    FUN_004102f0();
    return 1;
  case 0x3ec:
    if ((-1 < param_2) && (param_2 < 0x10)) {
      (&DAT_00442a80)[param_2] = param_3;
      return 1;
    }
  default:
    uVar1 = 0;
    break;
  case 0x3ed:
    _scProgressCallback = param_2;
    return 1;
  case 0x44c:
    uVar1 = 1;
    if (param_2 == 0) {
      if ((_DAT_0044731c & 1) != 0) {
        _DAT_0044731c = _DAT_0044731c ^ 1;
        return uVar1;
      }
    }
    else if ((_DAT_0044731c & 1) == 0) {
      _DAT_0044731c = _DAT_0044731c ^ 1;
      return uVar1;
    }
    break;
  case 0x44d:
    _DAT_004472cc = param_2;
    return 1;
  }
  return uVar1;
}


/* FUN_00412ac0 @ 00412ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412ac0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (DAT_00442758 == 0) {
    puVar2 = &DAT_00442a80;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    DAT_00442758 = 1;
    _DAT_00446ac0 = 0;
    FUN_00412990(0x3ec,0,FUN_004128a0);
    uVar4 = 0x3ec;
    FUN_00412990(0x3ec,1,&LAB_00412960);
    uVar3 = 0x44c;
    FUN_00412990(0x44c,0,uVar4);
    FUN_00412990(0x44d,4000,uVar3);
    iVar1 = FUN_00410a00();
    if (iVar1 == 0) {
      FUN_00410a10((undefined4 *)0x0);
    }
    FUN_004110f0((byte *)s_Instances_00423768,PTR_s__ifndef_SeeR_Internal_Instances___00421eb4);
    FUN_004106e0();
    FUN_00411080((byte *)s_scKill_My_Forked_Instances_0042374c,&LAB_004113f0);
    FUN_00411080((byte *)s_scKill_Forked_0042373c,&LAB_00411430);
    FUN_00411080((byte *)s_scGet_Forked_Status_00423728,&LAB_00411480);
    FUN_00411080((byte *)s_scGet_Actual_Priority_00423710,&LAB_00411dd0);
  }
  return;
}


/* FUN_00412ba0 @ 00412ba0 */

int __cdecl FUN_00412ba0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00412bc0(param_1,&DAT_00423774);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + (int)param_1;
}


/* FUN_00412bc0 @ 00412bc0 */

int __cdecl FUN_00412bc0(int *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  if (((param_1 != (int *)0x0) && (*param_1 == 0x52656553)) && (param_1[1] == 0x55504356)) {
    iVar3 = -1;
    pcVar4 = param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 == -6) {
      uVar2 = param_1[4];
      if ((uVar2 & 3) != 0) {
        uVar2 = uVar2 + (4 - (uVar2 & 3));
      }
      iVar3 = *(int *)(uVar2 + (int)param_1);
      if (iVar3 != 0x21444e45) {
        do {
          if (iVar3 == (int)*param_2 +
                       ((param_2[3] * 0x100 + (int)param_2[2]) * 0x100 + (int)param_2[1]) * 0x100) {
            return uVar2 + 8;
          }
          uVar2 = uVar2 + 8 + *(int *)(uVar2 + 4 + (int)param_1);
          iVar3 = *(int *)(uVar2 + (int)param_1);
        } while (iVar3 != 0x21444e45);
      }
    }
  }
  return 0;
}


/* FUN_00412c60 @ 00412c60 */

void __cdecl FUN_00412c60(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00412ba0((int *)*param_1);
  return;
}


/* FUN_00412c80 @ 00412c80 */

int * __cdecl FUN_00412c80(int *param_1)

{
  FUN_00414056((char *)&param_1,4,1,param_1);
  return param_1;
}


/* FUN_00412ca0 @ 00412ca0 */

void __cdecl FUN_00412ca0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = FUN_00412c80(param_1);
  if (piVar2 != (int *)0x1) {
    FUN_00406380(s_ScriptEdit__invliad_config_versi_004237cc);
  }
  piVar2 = FUN_00412c80(param_1);
  if (0 < (int)piVar2) {
    do {
      iVar1 = param_1[1];
      param_1[1] = iVar1 + -1;
      if (iVar1 + -1 < 0) {
        uVar3 = FUN_00415484(param_1);
      }
      else {
        uVar3 = (uint)*(byte *)*param_1;
        *param_1 = (int)((byte *)*param_1 + 1);
      }
      FUN_0041413e(param_1,uVar3,1);
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return;
}


/* FUN_00412d00 @ 00412d00 */

void __cdecl FUN_00412d00(int *param_1,size_t param_2)

{
  int *piVar1;
  size_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  CHAR local_14 [20];
  
  sVar2 = param_2;
  piVar1 = param_1;
  while( true ) {
    FUN_00414056((char *)&param_1,4,1,piVar1);
    if (((uint)piVar1[3] >> 4 & 1) != 0 || param_1 == (int *)0xffffffff) break;
    if (4 < (int)param_1 && *(short *)(sVar2 + 0xa3c) < 7) {
      param_1 = (int *)((int)param_1 + 2);
    }
    FUN_00414056((char *)&param_2,4,1,piVar1);
    FUN_00414591(local_14,PTR_s__acsc_d_tmp_00423780,param_1);
    pFVar3 = (FILE *)FUN_00414564(local_14,&DAT_0041f27c);
    pcVar4 = _malloc(param_2);
    FUN_00414056(pcVar4,param_2,1,piVar1);
    FUN_004141ca(pcVar4,param_2,1,(int *)pFVar3);
    FUN_00414000(pFVar3);
  }
  return;
}


/* FUN_00412de0 @ 00412de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00412de0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  byte bVar7;
  uint uVar5;
  uint uVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  undefined4 *puVar12;
  undefined4 unaff_EDI;
  double *pdVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined1 uStack00000000;
  char *pcVar17;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  undefined2 local_28;
  undefined1 uStack_26;
  byte bStack_25;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_c;
  
  local_30 = param_2;
  scActual_Instance = param_1;
LAB_00412dfc:
  while( true ) {
    *(int *)(param_1[1] + 0x3d0) = *(int *)(param_1[1] + 0x3d0) + 4;
    iVar9 = param_1[1];
    iVar10 = *(int *)(iVar9 + 0x3d0);
    uVar6 = *(uint *)(*(int *)(iVar9 + 0x3c0) + iVar10 + -4 + *param_1);
    local_28 = (undefined2)uVar6;
    uStack_26 = (undefined1)(uVar6 >> 0x10);
    bStack_25 = (byte)(uVar6 >> 0x18);
    if (uVar6 == 0x12345600) {
      iVar8 = local_30;
      do {
        if (0 < iVar8) {
          iVar8 = iVar8 + -1;
          local_30 = iVar8;
        }
        if ((iVar8 == 0) && (*(int *)(iVar9 + 0x3e4) == 0)) {
          scActual_Instance = (int *)0x0;
          return 0;
        }
        *(int *)(iVar9 + 0x3d0) = iVar10 + 4;
        iVar9 = param_1[1];
        iVar10 = *(int *)(iVar9 + 0x3d0);
        uVar6 = *(uint *)(*(int *)(iVar9 + 0x3c0) + iVar10 + -4 + *param_1);
        local_28 = (undefined2)uVar6;
        uStack_26 = (undefined1)(uVar6 >> 0x10);
        bStack_25 = (byte)(uVar6 >> 0x18);
      } while (uVar6 == 0x12345600);
    }
    iVar9 = 0;
    bVar3 = (byte)uVar6 & 0x3f;
    local_34 = 0;
    if (bVar3 < 0x37) break;
    do {
      switch(*(undefined1 *)((int)&local_28 + iVar9)) {
      case 0x37:
        iVar10 = param_1[1];
        if (*(int *)(iVar10 + 0x3d4) == *(int *)(iVar10 + 0x3e0)) {
          scActual_Instance = (int *)0x0;
          return 1;
        }
        iVar9 = 3;
        *(undefined4 *)(iVar10 + 0x3d0) =
             *(undefined4 *)(*(int *)(iVar10 + 0x3cc) + *(int *)(iVar10 + 0x3d4));
        *(int *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + 4;
        break;
      case 0x38:
        if (0 < param_2) {
          scActual_Instance = (int *)0x0;
          return 0;
        }
        break;
      case 0x39:
        *(int *)(param_1[1] + 0x3e4) = *(int *)(param_1[1] + 0x3e4) + 1;
        break;
      case 0x3a:
        iVar10 = *(int *)(param_1[1] + 0x3e4);
        if (iVar10 < 1) {
          FUN_00411c00((byte *)s_multitasking_violation_00423c28,unaff_EDI);
          scActual_Instance = (int *)0x0;
          return 0xffffffff;
        }
        *(int *)(param_1[1] + 0x3e4) = iVar10 + -1;
        break;
      case 0x3b:
        *(int *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + -4;
        iVar10 = param_1[1];
        *(int *)(*(int *)(iVar10 + 0x3d4) + *(int *)(iVar10 + 0x3cc)) =
             *(int *)(iVar10 + 0x3d8) - *(int *)(iVar10 + 0x3cc);
        iVar10 = param_1[1];
        *(int *)(iVar10 + 0x3d8) = *(int *)(iVar10 + 0x3d4) + *(int *)(iVar10 + 0x3cc);
        break;
      case 0x3c:
        iVar10 = param_1[1];
        *(int *)(iVar10 + 0x3d4) = *(int *)(iVar10 + 0x3d8) - *(int *)(iVar10 + 0x3cc);
        iVar10 = param_1[1];
        *(undefined4 *)(iVar10 + 0x3d8) =
             *(undefined4 *)(*(int *)(iVar10 + 0x3d4) + *(int *)(iVar10 + 0x3cc));
        *(int *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + 4;
        iVar10 = param_1[1];
        *(int *)(iVar10 + 0x3d8) = *(int *)(iVar10 + 0x3d8) + *(int *)(iVar10 + 0x3cc);
        break;
      case 0x3d:
        break;
      default:
        uVar6 = (uint)*(byte *)((int)&local_28 + iVar9);
        pcVar17 = s_Unknown_opcode__d_in_the_script_a_00423c00;
        goto LAB_00413d0f;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 4);
  }
  bVar7 = (byte)(uVar6 >> 8);
  if (bVar3 < 0xb) {
    if (&uStack00000000 != (undefined1 *)0x28) {
      if ((uVar6 & 0x100) == 0) {
        iVar9 = param_1[1];
        if ((uVar6 & 0x200) == 0) {
          *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
          iVar9 = param_1[1];
          local_3c = *(undefined4 *)
                      (*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
LAB_004130a6:
          pdVar11 = (double *)&local_3c;
        }
        else {
          pdVar11 = (double *)(iVar9 + (CONCAT11(bStack_25,uStack_26) & 0xff) * 4);
        }
      }
      else {
        iVar9 = param_1[1];
        bVar14 = (uVar6 & 0x200) == 0;
        if (bVar14) {
          *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
          iVar9 = param_1[1];
          pdVar11 = *(double **)(*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
        }
        else {
          pdVar11 = *(double **)(iVar9 + (CONCAT11(bStack_25,uStack_26) & 0xff) * 4);
        }
        switch((bVar7 & 0xc) >> 2) {
        case 0:
          if (bVar14) {
            local_3c = *(undefined4 *)(*(int *)(*param_1 + 0x38) + *param_1 + (int)pdVar11);
            goto LAB_004130a6;
          }
          break;
        case 1:
          pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3c8));
          break;
        case 2:
          pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3c4));
          break;
        case 3:
          pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3d8));
        }
      }
      switch(uVar6 & 0x3f) {
      case 1:
        *(int *)(iVar9 + 0x3d4) = *(int *)(iVar9 + 0x3d4) + -4;
        *(float *)(*(int *)(param_1[1] + 0x3d4) + *(int *)(param_1[1] + 0x3cc)) = *(float *)pdVar11;
        break;
      case 2:
        *(int *)(iVar9 + 0x3d4) = *(int *)(iVar9 + 0x3d4) + -4;
        *(double **)(*(int *)(param_1[1] + 0x3d4) + *(int *)(param_1[1] + 0x3cc)) = pdVar11;
        break;
      case 3:
        if (pdVar11 == (double *)&local_3c) {
          *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
          iVar9 = param_1[1];
          local_18 = local_3c;
          pdVar11 = (double *)&local_18;
          uStack_14 = *(undefined4 *)
                       (*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
        }
        *(int *)(iVar9 + 0x3d4) = *(int *)(iVar9 + 0x3d4) + -4;
        *(float *)(*(int *)(param_1[1] + 0x3d4) + *(int *)(param_1[1] + 0x3cc)) =
             *(float *)((int)pdVar11 + 4);
        *(int *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + -4;
        *(float *)(*(int *)(param_1[1] + 0x3d4) + *(int *)(param_1[1] + 0x3cc)) = *(float *)pdVar11;
        break;
      case 4:
        *(float *)pdVar11 = *(float *)(*(int *)(iVar9 + 0x3d4) + *(int *)(iVar9 + 0x3cc));
        *(int *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + 4;
        break;
      case 5:
        *(int *)pdVar11 = -(int)*(float *)pdVar11;
        break;
      case 6:
        if (pdVar11 == (double *)&local_3c) {
          *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
          local_18 = local_3c;
          pdVar11 = (double *)&local_18;
          uStack_14 = *(undefined4 *)
                       (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1)
          ;
        }
        *pdVar11 = -*pdVar11;
        break;
      case 7:
        *(uint *)pdVar11 = (uint)(*(float *)pdVar11 == 0.0);
        break;
      case 8:
        *(float *)(iVar9 + 0x3ec) = *(float *)pdVar11;
        break;
      case 9:
switchD_004130bd_caseD_9:
        *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + (int)*(float *)pdVar11;
        break;
      case 10:
        *(int *)(iVar9 + 0x3d4) = *(int *)(iVar9 + 0x3d4) + -4;
        iVar9 = param_1[1];
        *(undefined4 *)(*(int *)(iVar9 + 0x3d4) + *(int *)(iVar9 + 0x3cc)) =
             *(undefined4 *)(iVar9 + 0x3d0);
        if (*(float *)pdVar11 == -NAN) {
          FUN_00411c00((byte *)s_not_defined_function_called_00423be4,unaff_EDI);
          scActual_Instance = (int *)0x0;
          return 0xffffffff;
        }
        *(float *)(param_1[1] + 0x3d0) = *(float *)pdVar11;
        break;
      default:
        goto switchD_004130bd_default;
      }
    }
    goto LAB_00412dfc;
  }
  uVar5 = uVar6 & 0x40;
  if ((uVar6 & 0x40) == 0) {
    if ((uVar6 & 0x100) == 0) {
      *(int *)(param_1[1] + 0x3d0) = *(int *)(param_1[1] + 0x3d0) + 4;
      local_3c = *(undefined4 *)
                  (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
LAB_00413363:
      pdVar13 = (double *)&local_3c;
    }
    else {
      pdVar13 = (double *)(param_1[1] + (CONCAT11(bStack_25,uStack_26) & 0xff) * 4);
      if ((0x2c < (uVar6 & 0x3f)) && ((uVar6 & 0x3f) < 0x2f)) {
        *(float *)pdVar13 = 0.0;
      }
    }
  }
  else {
    iVar9 = param_1[1];
    bVar14 = (uVar6 & 0x100) == 0;
    if (bVar14) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      iVar9 = param_1[1];
      pdVar13 = *(double **)(*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
    }
    else {
      pdVar13 = *(double **)(iVar9 + (CONCAT11(bStack_25,uStack_26) & 0xff) * 4);
    }
    switch(bVar7 >> 1 & 3) {
    case 0:
      if (bVar14) {
        local_3c = *(undefined4 *)(*(int *)(*param_1 + 0x38) + *param_1 + (int)pdVar13);
        goto LAB_00413363;
      }
      break;
    case 1:
      pdVar13 = (double *)((int)pdVar13 + *(int *)(iVar9 + 0x3c8));
      break;
    case 2:
      pdVar13 = (double *)((int)pdVar13 + *(int *)(iVar9 + 0x3c4));
      break;
    case 3:
      pdVar13 = (double *)((int)pdVar13 + *(int *)(iVar9 + 0x3d8));
    }
  }
  if ((uVar6 & 0x80) == 0) {
    iVar9 = param_1[1];
    if ((uVar6 & 0x1000) == 0) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      iVar9 = param_1[1];
      pdVar11 = (double *)&local_40;
      local_40 = *(undefined4 *)(*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
    }
    else {
      pdVar11 = (double *)(iVar9 + (uint)bStack_25 * 4);
    }
  }
  else {
    iVar9 = param_1[1];
    bVar14 = (uVar6 & 0x1000) == 0;
    if (bVar14) {
      local_34 = 1;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      iVar9 = param_1[1];
      pdVar11 = *(double **)(*(int *)(iVar9 + 0x3d0) + *(int *)(iVar9 + 0x3c0) + -4 + *param_1);
    }
    else {
      pdVar11 = *(double **)(iVar9 + (uint)bStack_25 * 4);
    }
    local_34 = (uint)bVar14;
    switch((bVar7 & 0x60) >> 5) {
    case 0:
      if (local_34 != 0) {
        puVar12 = (undefined4 *)(*(int *)(*param_1 + 0x38) + *param_1 + (int)pdVar11);
        pdVar11 = (double *)&local_40;
        local_40 = *puVar12;
        uVar6 = CONCAT13(bStack_25,CONCAT12(uStack_26,local_28));
      }
      break;
    case 1:
      pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3c8));
      break;
    case 2:
      pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3c4));
      break;
    case 3:
      pdVar11 = (double *)((int)pdVar11 + *(int *)(iVar9 + 0x3d8));
    }
  }
  switch(uVar6 & 0x3f) {
  case 0xb:
    *(float *)pdVar13 = *(float *)pdVar11;
    goto LAB_00412dfc;
  default:
switchD_004130bd_default:
    uVar6 = uVar6 & 0x3f;
    pcVar17 = s_Unknown_opcode__d_in_the_script_a_00423b84;
LAB_00413d0f:
    FUN_00411c00((byte *)pcVar17,uVar6);
    scActual_Instance = (int *)0x0;
    return 0xffffffff;
  case 0xd:
    goto switchD_0041345b_caseD_d;
  case 0xe:
    uVar6 = *(uint *)(iVar9 + 0x3dc);
    if (0 < (int)uVar6) {
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(float *)pdVar13 = *(float *)pdVar11;
        pdVar11 = (double *)((int)pdVar11 + 4);
        pdVar13 = (double *)((int)pdVar13 + 4);
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)pdVar13 = *(undefined1 *)pdVar11;
        pdVar11 = (double *)((int)pdVar11 + 1);
        pdVar13 = (double *)((int)pdVar13 + 1);
      }
    }
    goto LAB_00412dfc;
  case 0xf:
    *(int *)pdVar13 = (int)*(float *)pdVar13 + (int)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x10:
    *(int *)pdVar13 = (int)*(float *)pdVar13 - (int)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x11:
    *(int *)pdVar13 = (int)*(float *)pdVar13 * (int)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x12:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(int *)pdVar13 = (int)*(float *)pdVar13 / (int)*(float *)pdVar11;
      goto LAB_00412dfc;
    }
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 / (uint)*(float *)pdVar11;
    break;
  case 0x13:
    *(uint *)pdVar13 = (uint)(*(float *)pdVar13 == *(float *)pdVar11);
    goto LAB_00412dfc;
  case 0x14:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) != 0) {
      bVar14 = (uint)*(float *)pdVar11 < (uint)*(float *)pdVar13;
      goto LAB_004136f1;
    }
    *(uint *)pdVar13 = (uint)((int)*(float *)pdVar11 < (int)*(float *)pdVar13);
    goto LAB_00412dfc;
  case 0x15:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(uint *)pdVar13 = (uint)((int)*(float *)pdVar13 < (int)*(float *)pdVar11);
      goto LAB_00412dfc;
    }
    *(uint *)pdVar13 = (uint)((uint)*(float *)pdVar13 < (uint)*(float *)pdVar11);
    break;
  case 0x16:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(uint *)pdVar13 = (uint)((int)*(float *)pdVar13 <= (int)*(float *)pdVar11);
      goto LAB_00412dfc;
    }
    *(uint *)pdVar13 = (uint)((uint)*(float *)pdVar13 <= (uint)*(float *)pdVar11);
    break;
  case 0x17:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(uint *)pdVar13 = (uint)((int)*(float *)pdVar11 <= (int)*(float *)pdVar13);
      goto LAB_00412dfc;
    }
    bVar14 = (uint)*(float *)pdVar11 <= (uint)*(float *)pdVar13;
LAB_004136f1:
    *(uint *)pdVar13 = (uint)bVar14;
    break;
  case 0x18:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(int *)pdVar13 = (int)*(float *)pdVar13 % (int)*(float *)pdVar11;
      goto LAB_00412dfc;
    }
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 % (uint)*(float *)pdVar11;
    break;
  case 0x19:
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 & (uint)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x1a:
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 | (uint)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x1b:
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 ^ (uint)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x1c:
    if ((*(float *)pdVar13 == 0.0) || (*(float *)pdVar11 == 0.0)) goto LAB_00413b12;
    *(float *)pdVar13 = 1.4013e-45;
    goto LAB_00412dfc;
  case 0x1d:
    if ((*(float *)pdVar13 == 0.0) && (*(float *)pdVar11 == 0.0)) {
      *(float *)pdVar13 = 0.0;
    }
    else {
      *(float *)pdVar13 = 1.4013e-45;
    }
    goto LAB_00412dfc;
  case 0x1e:
    *(int *)pdVar13 = (int)*(float *)pdVar13 << (SUB41(*(float *)pdVar11,0) & 0x1f);
    goto LAB_00412dfc;
  case 0x1f:
    if ((*(byte *)(iVar9 + 0x3ec) & 1) == 0) {
      *(int *)pdVar13 = (int)*(float *)pdVar13 >> (SUB41(*(float *)pdVar11,0) & 0x1f);
      goto LAB_00412dfc;
    }
    *(uint *)pdVar13 = (uint)*(float *)pdVar13 >> (SUB41(*(float *)pdVar11,0) & 0x1f);
    break;
  case 0x20:
    if (*(float *)pdVar13 != 0.0) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + (int)*(float *)pdVar11;
    }
    goto LAB_00412dfc;
  case 0x21:
    if (*(float *)pdVar13 == 0.0) goto switchD_004130bd_caseD_9;
    goto LAB_00412dfc;
  case 0x22:
    if (pdVar11 == (double *)&local_40) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      local_20 = local_40;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    *pdVar13 = *pdVar13 + *pdVar11;
    goto LAB_00412dfc;
  case 0x23:
    if (pdVar11 == (double *)&local_40) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      local_20 = local_40;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    *pdVar13 = *pdVar13 - *pdVar11;
    goto LAB_00412dfc;
  case 0x24:
    if (pdVar11 == (double *)&local_40) {
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      local_20 = local_40;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    *pdVar13 = *pdVar13 * *pdVar11;
    goto LAB_00412dfc;
  case 0x25:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    *pdVar13 = *pdVar13 / *pdVar11;
    goto LAB_00412dfc;
  case 0x26:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    if (*pdVar13 != *pdVar11) goto LAB_00413b12;
    *(float *)pdVar13 = 1.4013e-45;
    goto LAB_00412dfc;
  case 0x27:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    if (*pdVar13 <= *pdVar11) goto LAB_00413b12;
    *(float *)pdVar13 = 1.4013e-45;
    goto LAB_00412dfc;
  case 0x28:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    if (*pdVar11 <= *pdVar13) goto LAB_00413b12;
    *(float *)pdVar13 = 1.4013e-45;
    goto LAB_00412dfc;
  case 0x29:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    if (*pdVar11 < *pdVar13) goto LAB_00413b12;
    *(float *)pdVar13 = 1.4013e-45;
    goto LAB_00412dfc;
  case 0x2a:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    if (*pdVar13 < *pdVar11) {
LAB_00413b12:
      *(float *)pdVar13 = 0.0;
    }
    else {
      *(float *)pdVar13 = 1.4013e-45;
    }
    goto LAB_00412dfc;
  case 0x2b:
    uVar15 = __allshr(0x10,(int)((ulonglong)
                                 ((longlong)(int)*(float *)pdVar13 *
                                 (longlong)(int)*(float *)pdVar11) >> 0x20));
    *(float *)pdVar13 = (float)uVar15;
    goto LAB_00412dfc;
  case 0x2c:
    fVar2 = *(float *)pdVar11;
    lVar16 = __allshl(0x10,(int)*(float *)pdVar13 >> 0x1f);
    local_c = (uint)((ulonglong)lVar16 >> 0x20);
    fVar4 = (float)lVar16;
    if (fVar2 != 0.0) {
      uVar15 = __alldiv((uint)fVar4,local_c,(uint)fVar2,(int)fVar2 >> 0x1f);
      fVar4 = (float)uVar15;
      local_c = (uint)((ulonglong)uVar15 >> 0x20);
    }
    *(float *)pdVar13 = fVar4;
    goto LAB_00412dfc;
  case 0x2d:
    *(undefined1 *)pdVar13 = *(undefined1 *)pdVar11;
    goto LAB_00412dfc;
  case 0x2e:
    *(undefined2 *)pdVar13 = *(undefined2 *)pdVar11;
    goto LAB_00412dfc;
  case 0x2f:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      pdVar11 = (double *)&local_20;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    *(float *)pdVar13 = *(float *)pdVar11;
    *(float *)((int)pdVar13 + 4) = *(float *)((int)pdVar11 + 4);
    goto LAB_00412dfc;
  case 0x30:
    *pdVar13 = (double)(int)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x31:
    lVar16 = __ftol();
    *(float *)pdVar13 = (float)lVar16;
    goto LAB_00412dfc;
  case 0x32:
    *pdVar13 = (double)*(float *)pdVar11;
    goto LAB_00412dfc;
  case 0x33:
    *(float *)pdVar13 = (float)*pdVar11;
    goto LAB_00412dfc;
  case 0x34:
    if (pdVar11 == (double *)&local_40) {
      local_20 = local_40;
      *(int *)(iVar9 + 0x3d0) = *(int *)(iVar9 + 0x3d0) + 4;
      uStack_1c = *(undefined4 *)
                   (*(int *)(param_1[1] + 0x3d0) + *(int *)(param_1[1] + 0x3c0) + -4 + *param_1);
    }
    lVar16 = __ftol();
    *(float *)pdVar13 = (float)lVar16;
    goto LAB_00412dfc;
  case 0x35:
    *pdVar13 = (double)(int)*(float *)pdVar11 * _DAT_0041e280;
    goto LAB_00412dfc;
  case 0x36:
    if ((uVar5 == 0) && (*(float *)pdVar13 == -NAN)) {
      FUN_00410ce0(scActual_Instance);
      scActual_Instance = (int *)0x0;
      return 1;
    }
    local_2c = FUN_004112b0(param_1);
    FUN_004111c0(local_2c,param_2,*(int *)(param_1[1] + 0x3d0));
    *(int *)pdVar13 = local_2c[3];
    *(float *)(param_1[1] + 0x3d0) = *(float *)pdVar11;
    goto LAB_00412dfc;
  }
  *(uint *)(param_1[1] + 0x3ec) = *(uint *)(param_1[1] + 0x3ec) ^ 1;
  goto LAB_00412dfc;
switchD_0041345b_caseD_d:
  local_38 = *(undefined4 *)(*param_1 + *(int *)(*param_1 + 0x38) + (int)*(float *)pdVar13);
  scErrorNo = 0;
  local_34 = (uint)*(float *)pdVar11 & 0xffff;
  uVar6 = (uint)*(float *)pdVar11 >> 0x1c;
  if ((code *)(&DAT_00442a80)[uVar6] == (code *)0x0) {
    FUN_00411c00((byte *)s_Undefined_dispatcher___d__used__00423bc0,uVar6);
    scActual_Instance = (int *)0x0;
    return 0xffffffff;
  }
  fVar2 = *(float *)pdVar11;
  _scParamCount = local_34;
  if (((uint)fVar2 & 0x2000000) == 0) {
    puVar12 = &local_38;
    if (((uint)fVar2 & 0x200000) == 0) {
      puVar12 = (undefined4 *)param_1[1];
    }
    (*(code *)(&DAT_00442a80)[uVar6])
              (puVar12,local_38,*(int *)(param_1[1] + 0x3d4) + *(int *)(param_1[1] + 0x3cc),local_34
               ,fVar2);
  }
  else {
    iVar9 = *(int *)(param_1[1] + 0x3d4);
    iVar10 = *(int *)(param_1[1] + 0x3cc);
    local_2c = *(int **)(iVar9 + iVar10);
    FUN_00410e50((int *)local_2c[1],
                 local_2c[(int)((int)*(float *)pdVar13 + ((int)*(float *)pdVar13 >> 0x1f & 3U)) >> 2
                         ],local_34,iVar9 + iVar10 + 4);
    if (scErrorNo != 0) {
      scActual_Instance = (int *)0x0;
      return 0xffffffff;
    }
    puVar12 = (undefined4 *)param_1[1];
    puVar1 = *(undefined4 **)(local_2c[1] + 4);
    if (((ulonglong)*pdVar11 & 0x4000000) == 0) {
      *puVar12 = *puVar1;
    }
    else {
      *puVar12 = *puVar1;
      puVar12[1] = puVar1[1];
    }
  }
  scActual_Instance = param_1;
  *(uint *)(param_1[1] + 0x3d4) = *(int *)(param_1[1] + 0x3d4) + local_34;
  if (scErrorNo == 0x66) {
    FUN_00411c00((byte *)s_Priority_violation__00423bac,unaff_EDI);
    scActual_Instance = (int *)0x0;
    return 0xffffffff;
  }
  scErrorNo = 0;
  if (param_1[5] != 0) {
    scActual_Instance = (int *)0x0;
    return 0;
  }
  goto LAB_00412dfc;
}


/* FUN_00413e50 @ 00413e50 */

void FUN_00413e50(void)

{
  if (PTR_FUN_00423c48 != (undefined *)0x0) {
    (*(code *)PTR_FUN_00423c48)();
  }
  FUN_00413f38((undefined4 *)&DAT_0041f01c,(undefined4 *)&DAT_0041f02c);
  FUN_00413f38((undefined4 *)&DAT_0041f000,(undefined4 *)&DAT_0041f018);
  return;
}


/* FUN_00413e7d @ 00413e7d */

void __cdecl FUN_00413e7d(UINT param_1)

{
  FUN_00413e9f(param_1,0,0);
  return;
}


/* __exit @ 00413e8e */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00413e9f(_Code,1,0);
  return;
}


/* FUN_00413e9f @ 00413e9f */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00413e9f(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_004427b0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004427ac = 1;
  DAT_004427a8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00448710 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0044870c - 4), DAT_00448710 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00448710 <= puVar1);
    }
    FUN_00413f38((undefined4 *)&DAT_0041f030,(undefined4 *)&DAT_0041f03c);
  }
  FUN_00413f38((undefined4 *)&DAT_0041f040,(undefined4 *)&DAT_0041f044);
  if (param_3 == 0) {
    DAT_004427b0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


/* FUN_00413f38 @ 00413f38 */

void __cdecl FUN_00413f38(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* FUN_00413f52 @ 00413f52 */

void __cdecl FUN_00413f52(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00415930(DAT_00448710);
  if (SVar1 < (uint)((int)DAT_0044870c + (4 - (int)DAT_00448710))) {
    SVar1 = FUN_00415930(DAT_00448710);
    piVar2 = FUN_0041555d(DAT_00448710,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0044870c = piVar2 + ((int)DAT_0044870c - (int)DAT_00448710 >> 2);
    DAT_00448710 = piVar2;
  }
  *DAT_0044870c = param_1;
  DAT_0044870c = DAT_0044870c + 1;
  return;
}


/* FUN_00413fbf @ 00413fbf */

int __cdecl FUN_00413fbf(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00413f52(param_1);
  return (iVar1 != 0) - 1;
}


/* FUN_00414000 @ 00414000 */

undefined4 __cdecl FUN_00414000(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_00415a72((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00415959(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_004143bd(param_1->_tmpfname);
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


/* FUN_00414056 @ 00414056 */

uint __cdecl FUN_00414056(char *param_1,uint param_2,uint param_3,int *param_4)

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
        uVar4 = FUN_00415484(piVar1);
        if (uVar4 == 0xffffffff) goto LAB_00414132;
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
        iVar3 = FUN_00415b44(piVar1[4],pcVar5,pcVar2);
        if (iVar3 == 0) {
          piVar1[3] = piVar1[3] | 0x10;
LAB_00414132:
          return (uint)((int)pcVar6 - (int)param_1) / param_2;
        }
        if (iVar3 == -1) {
          piVar1[3] = piVar1[3] | 0x20;
          goto LAB_00414132;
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
      FUN_00415d40((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);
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


/* FUN_0041413e @ 0041413e */

int __cdecl FUN_0041413e(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  
  if (((param_1[3] & 0x83U) == 0) || (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {
    DAT_00442768 = 0x16;
    iVar2 = -1;
  }
  else {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      iVar2 = FUN_004143ec((char *)param_1);
      param_2 = param_2 + iVar2;
      param_3 = 0;
    }
    FUN_00415a72(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar3 = FUN_00416075(param_1[4],param_2,param_3);
    iVar2 = (DVar3 != 0xffffffff) - 1;
  }
  return iVar2;
}


/* FUN_004141ca @ 004141ca */

uint __cdecl FUN_004141ca(char *param_1,uint param_2,uint param_3,int *param_4)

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
          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_00415a72(piVar1), iVar2 != 0)) {
LAB_004142cb:
            return (uint)((int)piVar6 - (int)piVar5) / param_2;
          }
          if (param_4 == (int *)0x0) {
            piVar7 = piVar5;
          }
          else {
            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);
          }
          piVar3 = (int *)FUN_00416224(piVar1[4],param_1,(DWORD)piVar7);
          if ((piVar3 == (int *)0xffffffff) ||
             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_004142cb;
          }
          goto LAB_00414282;
        }
        uVar4 = FUN_0041610f((int)*param_1,piVar1);
        if (uVar4 == 0xffffffff) goto LAB_004142cb;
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
        FUN_00415d40((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);
        piVar1[1] = piVar1[1] - (int)piVar3;
        *piVar1 = *piVar1 + (int)piVar3;
        piVar5 = (int *)((int)piVar5 - (int)piVar3);
LAB_00414282:
        param_1 = param_1 + (int)piVar3;
      }
    } while (piVar5 != (int *)0x0);
  }
  return param_3;
}


/* _malloc @ 004142d4 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_004427e8);
  return pvVar1;
}


/* __nh_malloc @ 004142e6 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_00414312((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_004163d1(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


/* FUN_00414312 @ 00414312 */

void __cdecl FUN_00414312(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00423e94) && (piVar1 = FUN_004167bc(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004486fc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


/* FUN_00414348 @ 00414348 */

int __cdecl FUN_00414348(undefined1 *param_1,byte *param_2,undefined4 *param_3)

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
  iVar1 = FUN_00416f67((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0041610f(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_00414399 @ 00414399 */

uint __cdecl FUN_00414399(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_0041610f(param_1,param_2);
    return uVar2;
  }
  *(undefined1 *)*param_2 = (undefined1)param_1;
  *param_2 = *param_2 + 1;
  return param_1 & 0xff;
}


/* FUN_004143bd @ 004143bd */

void __cdecl FUN_004143bd(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00416466((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00416491(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004486fc,0,param_1);
  }
  return;
}


/* FUN_004143ec @ 004143ec */

int __cdecl FUN_004143ec(char *param_1)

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
  local_8 = FUN_00416075(uVar1,0,1);
  if ((int)local_8 < 0) {
LAB_00414476:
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
        DAT_00442768 = 0x16;
        goto LAB_00414476;
      }
    }
    else if ((*(byte *)((&DAT_004485e0)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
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
          if ((*(byte *)(iVar9 + 4 + (&DAT_004485e0)[(int)uVar1 >> 5]) & 0x80) != 0) {
            DVar5 = FUN_00416075(uVar1,0,2);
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
              FUN_00416075(uVar1,local_8,0);
              pcVar7 = (char *)0x200;
              if ((((char *)0x200 < pcVar4) || ((*(uint *)(param_1 + 0xc) & 8) == 0)) ||
                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {
                pcVar7 = *(char **)(param_1 + 0x18);
              }
              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_004485e0)[(int)uVar1 >> 5]) & 4;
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


/* FUN_00414544 @ 00414544 */

void __cdecl FUN_00414544(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00417a8c();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0041791c(param_1,param_2,param_3,puVar1);
  return;
}


/* FUN_00414564 @ 00414564 */

void __cdecl FUN_00414564(LPCSTR param_1,char *param_2)

{
  FUN_00414544(param_1,param_2,0x40);
  return;
}


/* FUN_00414577 @ 00414577 */

uint __cdecl FUN_00414577(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_00415484(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_00414591 @ 00414591 */

int __cdecl FUN_00414591(undefined1 *param_1,byte *param_2,undefined4 param_3)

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
  iVar1 = FUN_00416f67((int *)&local_24,param_2,&param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0041610f(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_004145e3 @ 004145e3 */

int __cdecl FUN_004145e3(byte *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00417b04((undefined4 *)&DAT_00423ec8);
  iVar2 = FUN_00416f67((int *)&DAT_00423ec8,param_1,&param_2);
  FUN_00417b91(iVar1,(int *)&DAT_00423ec8);
  return iVar2;
}


/* FUN_00414614 @ 00414614 */

int __thiscall FUN_00414614(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_00423e6c < 2) {
      uVar1 = (byte)PTR_DAT_00423c60[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_00423c60;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_0041540f(this,(uint)*param_1,8);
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
    if (DAT_00423e6c < 2) {
      uVar2 = (byte)PTR_DAT_00423c60[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_0041540f(this,uVar4,4);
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


/* FUN_0041469f @ 0041469f */

void __thiscall FUN_0041469f(void *this,byte *param_1)

{
  FUN_00414614(this,param_1);
  return;
}


/* FUN_004146aa @ 004146aa */

uint __thiscall FUN_004146aa(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_00442808 == 0) {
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
    if (DAT_00423e6c < 2) {
      uVar2 = (byte)PTR_DAT_00423c60[param_1 * 2] & 1;
    }
    else {
      uVar2 = FUN_0041540f(this,param_1,1);
    }
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  if ((PTR_DAT_00423c60[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
  }
  else {
    uVar2 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
    iVar3 = 2;
  }
  iVar3 = FUN_00417cc4(DAT_00442808,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
  if (iVar3 == 0) {
    return uVar1;
  }
  if (iVar3 == 1) {
    return (uint)local_8 & 0xff;
  }
  return (uint)local_8 & 0xffff;
}


/* FUN_00414775 @ 00414775 */

char * __cdecl FUN_00414775(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint *local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = (uint *)FUN_00415089((uchar *)"COMSPEC");
  if (param_1 == 0) {
    if (local_14 == (uint *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      iVar2 = FUN_00418210((LPCSTR)local_14,0);
      pcVar1 = (char *)(uint)(iVar2 == 0);
    }
  }
  else {
    local_10 = &DAT_0041e29c;
    local_c = param_1;
    local_8 = 0;
    if (local_14 != (uint *)0x0) {
      pcVar1 = FUN_00418076(0,local_14,&local_14,(char *)0x0);
      if (pcVar1 != (char *)0xffffffff) {
        return pcVar1;
      }
      if ((DAT_00442768 != 2) && (DAT_00442768 != 0xd)) {
        return (char *)0xffffffff;
      }
    }
    local_14 = (uint *)0x41e290;
    if ((DAT_00442775 & 0x80) == 0) {
      local_14 = (uint *)0x41e288;
    }
    pcVar1 = FUN_00417f13(0,local_14,&local_14,(char *)0x0);
  }
  return pcVar1;
}


/* FUN_0041480b @ 0041480b */

int * __cdecl FUN_0041480b(int param_1,int param_2)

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
      if ((_Size <= DAT_00423e94) && (piVar1 = FUN_004167bc(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_004486fc,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_004427e8 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_004163d1(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}


/* FUN_00414890 @ 00414890 */

uint * __cdecl FUN_00414890(uint *param_1,char *param_2)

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


/* FUN_00414910 @ 00414910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414910(void)

{
  void *extraout_ECX;
  
  FUN_00414928();
  _DAT_004427b8 = FUN_004183dc();
  FUN_0041838c(extraout_ECX);
  return;
}


/* FUN_00414928 @ 00414928 */

void FUN_00414928(void)

{
  PTR_FUN_00424144 = &LAB_0041845f;
  PTR_FUN_00424140 = __cfltcvt;
  PTR_FUN_00424148 = __fassign;
  PTR_FUN_0042414c = FUN_00418405;
  PTR_FUN_00424150 = &LAB_004184ad;
  PTR_FUN_00424154 = __cfltcvt;
  return;
}


/* __ftol @ 00414960 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}


/* FUN_00414987 @ 00414987 */

void __cdecl FUN_00414987(undefined4 param_1)

{
  DAT_00423c54 = param_1;
  return;
}


/* FUN_00414991 @ 00414991 */

uint FUN_00414991(void)

{
  DAT_00423c54 = DAT_00423c54 * 0x343fd + 0x269ec3;
  return DAT_00423c54 >> 0x10 & 0x7fff;
}


/* _strncpy @ 004149b0 */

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
        goto joined_r0x004149ee;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00414a2b;
        goto LAB_00414a99;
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
joined_r0x00414a95:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00414a99:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00414a2b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00414a95;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00414a95;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00414a95;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x004149ee:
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
LAB_00414a2b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


/* _strlen @ 00414ab0 */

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
    if (((uint)puVar2 & 3) == 0) goto LAB_00414ad0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00414b03:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00414ad0:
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
  goto LAB_00414b03;
}


/* FUN_00414b30 @ 00414b30 */

uint * __cdecl FUN_00414b30(uint *param_1,uint *param_2)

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
    if (bVar1 == 0) goto LAB_00414c18;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00414c18:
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


/* FUN_00414b40 @ 00414b40 */

uint * __cdecl FUN_00414b40(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_00414b5c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_00414b8f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x00414bab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_00414b5c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x00414bab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x00414bab;
    }
  }
LAB_00414b8f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x00414bab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00414c18:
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
    if (bVar1 == 0) goto LAB_00414c18;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


/* _strcmp @ 00414c20 */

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
      if (bVar3 != *_Str2) goto LAB_00414c64;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_00414c30;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_00414c64;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_00414c64;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_00414c30:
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
LAB_00414c64:
  return (uint)bVar4 * -2 + 1;
}


/* FUN_00414ca4 @ 00414ca4 */

DWORD __cdecl FUN_00414ca4(uint param_1,LPDWORD param_2)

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


/* FUN_00414cf7 @ 00414cf7 */

void __cdecl FUN_00414cf7(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_004427d0._2_2_) {
    if (local_24.wHour == (WORD)DAT_004427d0) {
      if (local_24.wDay == DAT_004427cc._2_2_) {
        if (local_24.wMonth == DAT_004427c8._2_2_) {
          if (local_24.wYear == (WORD)DAT_004427c8) goto LAB_00414da1;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_004427c0 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_004427c0 = 1;
  }
  else {
    DAT_004427c0 = 0;
  }
  DAT_004427c8._0_2_ = local_24.wYear;
  DAT_004427c8._2_2_ = local_24.wMonth;
  DAT_004427cc._0_2_ = local_24.wDayOfWeek;
  DAT_004427cc._2_2_ = local_24.wDay;
  DAT_004427d0._0_2_ = local_24.wHour;
  DAT_004427d0._2_2_ = local_24.wMinute;
  DAT_004427d4._0_2_ = local_24.wSecond;
  DAT_004427d4._2_2_ = local_24.wMilliseconds;
LAB_00414da1:
  iVar2 = FUN_00418840((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_004427c0);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


/* operator_new @ 00414dd3 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


/* FUN_00414de1 @ 00414de1 */

void __cdecl FUN_00414de1(LPVOID param_1)

{
  FUN_004143bd(param_1);
  return;
}


/* FUN_00414dec @ 00414dec */

HANDLE __cdecl FUN_00414dec(LPCSTR param_1,uint *param_2)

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
    FUN_00414b30(param_2 + 5,(uint *)local_144.cFileName);
    return pvVar1;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_00414e29:
    DAT_00442768 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_00442768 = 0xc;
        return (HANDLE)0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_00414e29;
    }
    DAT_00442768 = 2;
  }
  return (HANDLE)0xffffffff;
}


/* FUN_00414eb6 @ 00414eb6 */

undefined4 __cdecl FUN_00414eb6(HANDLE param_1,uint *param_2)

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
    FUN_00414b30(param_2 + 5,(uint *)local_144.cFileName);
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_00414eef:
    DAT_00442768 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_00442768 = 0xc;
        return 0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_00414eef;
    }
    DAT_00442768 = 2;
  }
  return 0xffffffff;
}


/* FUN_00414f7b @ 00414f7b */

undefined4 __cdecl FUN_00414f7b(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_00442768 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


/* ___timet_from_ft @ 00414f9a */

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
        iVar2 = FUN_00418840((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);
        return iVar2;
      }
    }
  }
  return -1;
}


/* FUN_00414ffe @ 00414ffe */

void __cdecl FUN_00414ffe(char *param_1,byte *param_2,undefined4 param_3)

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
  FUN_00418902(this,(int *)&local_24,param_2,&param_3);
  return;
}


/* FUN_00415032 @ 00415032 */

char * __cdecl FUN_00415032(char *param_1,int param_2,undefined4 *param_3)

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
          uVar2 = FUN_00415484(param_3);
        }
        else {
          uVar2 = (uint)*(byte *)*param_3;
          *param_3 = (byte *)*param_3 + 1;
        }
        if (uVar2 == 0xffffffff) {
          if (pcVar3 == param_1) {
            param_1 = (char *)0x0;
            goto LAB_0041507c;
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
LAB_0041507c:
  return param_1;
}


/* FUN_00415089 @ 00415089 */

int __cdecl FUN_00415089(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_00448704 != 0) &&
      ((DAT_00442790 != (int *)0x0 ||
       (((DAT_00442798 != 0 && (iVar1 = FUN_004193f2(), iVar1 == 0)) && (DAT_00442790 != (int *)0x0)
        ))))) && (piVar3 = DAT_00442790, param_1 != (uchar *)0x0)) {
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


/* _strncmp @ 00415110 */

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


/* _longjmp @ 00415148 */

/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    _longjmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl _longjmp(int *_Buf,int _Value)

{
  PVOID pvVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  pvVar1 = (PVOID)_Buf[6];
  if (pvVar1 != (PVOID)*unaff_FS_OFFSET) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (PVOID)0x0) {
    iVar2 = FUN_0041954e();
    if ((iVar2 == 0) || (_Buf[8] != 0x56433230)) {
      __local_unwind2((int)pvVar1,_Buf[7]);
    }
    else if ((code *)_Buf[9] != (code *)0x0) {
      (*(code *)_Buf[9])(_Buf);
    }
  }
  FUN_00419536();
                    /* WARNING: Could not recover jumptable at 0x004151bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}


/* FUN_004151c1 @ 004151c1 */

void * __thiscall FUN_004151c1(void *this,byte *param_1,int *param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  void *this_00;
  byte bVar6;
  undefined *puVar7;
  void *local_c;
  byte *local_8;
  
  local_c = (void *)0x0;
  bVar6 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    local_8 = pbVar1 + 1;
    if (DAT_00423e6c < 2) {
      uVar3 = (byte)PTR_DAT_00423c60[(uint)bVar6 * 2] & 8;
      this = PTR_DAT_00423c60;
    }
    else {
      puVar7 = (undefined *)0x8;
      uVar3 = FUN_0041540f(this,(uint)bVar6,8);
      this = puVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar6 == 0x2d) {
    param_4 = param_4 | 2;
LAB_0041521c:
    bVar6 = *local_8;
    local_8 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_0041521c;
  if ((((int)param_3 < 0) || (param_3 == (void *)0x1)) || (0x24 < (int)param_3)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
    return (void *)0x0;
  }
  this_00 = (void *)0x10;
  if (param_3 == (void *)0x0) {
    if (bVar6 != 0x30) {
      param_3 = (void *)0xa;
      goto LAB_00415286;
    }
    if ((*local_8 != 0x78) && (*local_8 != 0x58)) {
      param_3 = (void *)0x8;
      goto LAB_00415286;
    }
    param_3 = (void *)0x10;
  }
  if (((param_3 == (void *)0x10) && (bVar6 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58))))
  {
    bVar6 = local_8[1];
    local_8 = local_8 + 2;
  }
LAB_00415286:
  pvVar4 = (void *)(0xffffffff / ZEXT48(param_3));
  do {
    uVar3 = (uint)bVar6;
    if (DAT_00423e6c < 2) {
      uVar5 = (byte)PTR_DAT_00423c60[uVar3 * 2] & 4;
    }
    else {
      pvVar2 = (void *)0x4;
      uVar5 = FUN_0041540f(this_00,uVar3,4);
      this_00 = pvVar2;
    }
    if (uVar5 == 0) {
      if (DAT_00423e6c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_00423c60 + uVar3 * 2) & 0x103;
      }
      else {
        pvVar2 = (void *)0x103;
        uVar3 = FUN_0041540f(this_00,uVar3,0x103);
        this_00 = pvVar2;
      }
      if (uVar3 == 0) {
LAB_00415332:
        local_8 = local_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (int *)0x0) {
            local_8 = param_1;
          }
          local_c = (void *)0x0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && ((void *)0x80000000 < local_c)) ||
                  (((param_4 & 2) == 0 && ((void *)0x7fffffff < local_c)))))))) {
          DAT_00442768 = 0x22;
          if ((param_4 & 1) == 0) {
            local_c = (void *)(((param_4 & 2) != 0) + 0x7fffffff);
          }
          else {
            local_c = (void *)0xffffffff;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)local_8;
        }
        if ((param_4 & 2) != 0) {
          local_c = (void *)-(int)local_c;
        }
        return local_c;
      }
      uVar3 = FUN_004195b3(this_00,(int)(char)bVar6);
      this_00 = (void *)(uVar3 - 0x37);
    }
    else {
      this_00 = (void *)((char)bVar6 + -0x30);
    }
    if (param_3 <= this_00) goto LAB_00415332;
    if ((local_c < pvVar4) ||
       ((local_c == pvVar4 && (this_00 <= (void *)(0xffffffff % ZEXT48(param_3)))))) {
      local_c = (void *)((int)local_c * (int)param_3 + (int)this_00);
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar6 = *local_8;
    local_8 = local_8 + 1;
  } while( true );
}


/* FUN_004153c9 @ 004153c9 */

void __thiscall FUN_004153c9(void *this,byte *param_1,int *param_2,void *param_3)

{
  FUN_004151c1(this,param_1,param_2,param_3,1);
  return;
}


/* FUN_004153e0 @ 004153e0 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl FUN_004153e0(undefined1 param_1)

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


/* FUN_0041540f @ 0041540f */

uint __thiscall FUN_0041540f(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_00423c60 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_00423c60[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_00419680(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}


/* FUN_00415484 @ 00415484 */

uint __cdecl FUN_00415484(undefined4 *param_1)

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
        FUN_004197c9(param_1);
      }
      else {
        *param_1 = param_1[2];
      }
      iVar3 = FUN_00415b44(param_1[4],(char *)param_1[2],(char *)param_1[6]);
      param_1[1] = iVar3;
      if ((iVar3 != 0) && (iVar3 != -1)) {
        if ((param_1[3] & 0x82) == 0) {
          uVar2 = param_1[4];
          if (uVar2 == 0xffffffff) {
            puVar4 = &DAT_00423ea0;
          }
          else {
            puVar4 = (undefined *)((&DAT_004485e0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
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


/* FUN_0041555d @ 0041555d */

int * __cdecl FUN_0041555d(int *param_1,uint *param_2)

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
      FUN_004143bd(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00416466((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_004486fc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00423e94) {
              iVar3 = FUN_00416c71(puVar2,(int)param_1,(int)param_2);
              if (iVar3 == 0) {
                piVar1 = FUN_004167bc(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004155f6;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00415d40(piVar1,param_1,(uint)puVar4);
                FUN_00416491(puVar2,(uint)param_1);
              }
              else {
                piVar1 = param_1;
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004155f6:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_004486fc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00415659;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00415d40(piVar1,param_1,(uint)puVar4);
            FUN_00416491(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00415659:
        if (DAT_004427e8 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_004163d1(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* __alldiv @ 00415700 */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  
  cVar10 = (int)param_2 < 0;
  if ((bool)cVar10) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar9 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar10 = cVar10 + '\x01';
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar9 - param_4;
  }
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar7 = param_1;
    uVar4 = param_3;
    uVar6 = param_2;
    uVar8 = param_4;
    do {
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar7 = (uint)(CONCAT14(uVar3 != 0,uVar7) >> 1);
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  if (cVar10 == '\x01') {
    bVar9 = iVar5 != 0;
    iVar5 = -iVar5;
    uVar4 = -(uint)bVar9 - uVar4;
  }
  return CONCAT44(uVar4,iVar5);
}


/* __allshl @ 004157b0 */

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


/* __allshr @ 004157d0 */

/* Library Function - Single Match
    __allshr
   
   Library: Visual Studio */

undefined8 __fastcall __allshr(byte param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  
  iVar1 = param_2 >> 0x1f;
  if (0x3f < param_1) {
    return CONCAT44(iVar1,iVar1);
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return CONCAT44(iVar1,param_2 >> (param_1 & 0x1f));
}


/* entry @ 004157f1 */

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
  puStack_c = &DAT_0041e2a8;
  puStack_10 = &LAB_00419e2c;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = auStack_6a + -0xe;
  DVar1 = GetVersion();
  _DAT_00442780 = DVar1 >> 8 & 0xff;
  _DAT_0044277c = DVar1 & 0xff;
  _DAT_00442778 = _DAT_0044277c * 0x100 + _DAT_00442780;
  _DAT_00442774 = DVar1 >> 0x10;
  iVar2 = FUN_004163ec(0);
  if (iVar2 == 0) {
    FUN_0041590c(0x1c);
  }
  local_8 = 0;
  FUN_00417771();
  DAT_00448700 = GetCommandLineA();
  DAT_004427dc = FUN_00419cef();
  FUN_00419aa2();
  FUN_004199e9();
  FUN_00413e50();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00419991();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0040d1a0(pHVar5,uVar7,pbVar3,uVar4);
                    /* WARNING: Subroutine does not return */
  FUN_00413e7d(UVar6);
}


/* __amsg_exit @ 004158e7 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004427e4 == 1) {
    FUN_00419f04();
  }
  FUN_00419f3d(param_1);
  (*(code *)PTR___exit_00423e80)(0xff);
  return;
}


/* FUN_0041590c @ 0041590c */

void __cdecl FUN_0041590c(DWORD param_1)

{
  if (DAT_004427e4 == 1) {
    FUN_00419f04();
  }
  FUN_00419f3d(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}


/* FUN_00415930 @ 00415930 */

SIZE_T __cdecl FUN_00415930(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00416466((int)param_1);
  if (uVar1 == 0) {
    SVar2 = HeapSize(DAT_004486fc,0,param_1);
    return SVar2;
  }
  return *(int *)((int)param_1 + -4) - 9;
}


/* FUN_00415959 @ 00415959 */

undefined4 __cdecl FUN_00415959(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004486e0 <= param_1) {
    DAT_0044276c = 0;
    DAT_00442768 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_00442768 = 9;
    DAT_0044276c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0041a27d(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0041a27d(2);
      iVar2 = FUN_0041a27d(1);
      if (iVar2 == iVar1) goto LAB_004159d2;
    }
    hObject = (HANDLE)FUN_0041a27d(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004159d4;
    }
  }
LAB_004159d2:
  DVar4 = 0;
LAB_004159d4:
  FUN_0041a203(param_1);
  *(undefined1 *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0041a090(DVar4);
  return 0xffffffff;
}


/* __freebuf @ 00415a0c */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004143bd(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}


/* FUN_00415a37 @ 00415a37 */

int __cdecl FUN_00415a37(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00415a72(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) == 0) {
    return 0;
  }
  iVar1 = FUN_0041a2ba(param_1[4]);
  return -(uint)(iVar1 != 0);
}


/* FUN_00415a72 @ 00415a72 */

undefined4 __cdecl FUN_00415a72(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    DVar3 = *param_1 - param_1[2];
    if (0 < (int)DVar3) {
      DVar1 = FUN_00416224(param_1[4],(char *)param_1[2],DVar3);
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


/* flsall @ 00415ad7 */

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
  if (0 < DAT_004485c0) {
    do {
      piVar1 = *(int **)(DAT_004475a8 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00415a37(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00415a37(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004485c0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


/* FUN_00415b44 @ 00415b44 */

int __cdecl FUN_00415b44(uint param_1,char *param_2,char *param_3)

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
  
  if (param_1 < DAT_004486e0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_004485e0 + ((int)param_1 >> 5);
    bVar4 = *(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar7 + 4);
    if ((bVar4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((param_3 == (char *)0x0) || ((bVar4 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar4 & 0x48) != 0) &&
         (cVar3 = *(char *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\n')) {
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
          DAT_00442768 = 9;
          DAT_0044276c = 5;
          return -1;
        }
        if (DVar6 == 0x6d) {
          return 0;
        }
        FUN_0041a090(DVar6);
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
                  goto LAB_00415cda;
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
LAB_00415cf4:
                  *pcVar8 = '\r';
LAB_00415cf7:
                  pcVar8 = pcVar8 + 1;
                }
                else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {
                  if ((pcVar8 == param_2) && (local_5 == '\n')) {
LAB_00415cda:
                    *pcVar8 = '\n';
                    goto LAB_00415cf7;
                  }
                  FUN_00416075(param_1,-1,1);
                  if (local_5 != '\n') goto LAB_00415cf4;
                }
                else {
                  if (local_5 == '\n') goto LAB_00415cda;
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
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return -1;
}


/* FUN_00415d40 @ 00415d40 */

undefined4 * __cdecl FUN_00415d40(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00415ef7_caseD_2;
        case 3:
          goto switchD_00415ef7_caseD_3;
        }
        goto switchD_00415ef7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00415ef7_caseD_0;
      case 1:
        goto switchD_00415ef7_caseD_1;
      case 2:
        goto switchD_00415ef7_caseD_2;
      case 3:
        goto switchD_00415ef7_caseD_3;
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
              goto switchD_00415ef7_caseD_2;
            case 3:
              goto switchD_00415ef7_caseD_3;
            }
            goto switchD_00415ef7_caseD_1;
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
              goto switchD_00415ef7_caseD_2;
            case 3:
              goto switchD_00415ef7_caseD_3;
            }
            goto switchD_00415ef7_caseD_1;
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
              goto switchD_00415ef7_caseD_2;
            case 3:
              goto switchD_00415ef7_caseD_3;
            }
            goto switchD_00415ef7_caseD_1;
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
switchD_00415ef7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00415ef7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00415ef7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00415ef7_caseD_0:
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
        goto switchD_00415d75_caseD_2;
      case 3:
        goto switchD_00415d75_caseD_3;
      }
      goto switchD_00415d75_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00415d75_caseD_0;
    case 1:
      goto switchD_00415d75_caseD_1;
    case 2:
      goto switchD_00415d75_caseD_2;
    case 3:
      goto switchD_00415d75_caseD_3;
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
            goto switchD_00415d75_caseD_2;
          case 3:
            goto switchD_00415d75_caseD_3;
          }
          goto switchD_00415d75_caseD_1;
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
            goto switchD_00415d75_caseD_2;
          case 3:
            goto switchD_00415d75_caseD_3;
          }
          goto switchD_00415d75_caseD_1;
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
            goto switchD_00415d75_caseD_2;
          case 3:
            goto switchD_00415d75_caseD_3;
          }
          goto switchD_00415d75_caseD_1;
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
switchD_00415d75_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00415d75_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00415d75_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00415d75_caseD_0:
  return param_1;
}


/* FUN_00416075 @ 00416075 */

DWORD __cdecl FUN_00416075(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_004486e0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_0041a27d(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_00442768 = 9;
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
        pbVar1 = (byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + iVar4);
        *pbVar1 = *pbVar1 & 0xfd;
        return DVar2;
      }
      FUN_0041a090(uVar3);
      return 0xffffffff;
    }
  }
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return 0xffffffff;
}


/* FUN_0041610f @ 0041610f */

uint __cdecl FUN_0041610f(uint param_1,int *param_2)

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
LAB_00416218:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_00416218;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_00423ec8 && (piVar4 != (int *)&DAT_00423ee8)) ||
        (bVar5 = FUN_0041a311(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_004197c9(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_00416224(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_00423ea0;
        }
        else {
          puVar6 = (undefined *)((&DAT_004485e0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00416075(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_00416224(uVar2,pcVar3,(DWORD)piVar7);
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


/* FUN_00416224 @ 00416224 */

int __cdecl FUN_00416224(DWORD param_1,char *param_2,DWORD param_3)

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
  
  if (param_1 < DAT_004486e0) {
    piVar1 = &DAT_004485e0 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00416075(param_1,0,2);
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
LAB_0041631d:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            DAT_00442768 = 9;
            DAT_0044276c = 5;
            return -1;
          }
          FUN_0041a090(param_1);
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
              goto LAB_0041631d;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_0041631d;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) == 0) || (*param_2 != '\x1a')) {
        DAT_00442768 = 0x1c;
        DAT_0044276c = 0;
        return -1;
      }
      return 0;
    }
  }
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return -1;
}


/* FUN_004163d1 @ 004163d1 */

undefined4 __cdecl FUN_004163d1(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_004427ec != (code *)0x0) {
    iVar1 = (*DAT_004427ec)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* FUN_004163ec @ 004163ec */

undefined4 __cdecl FUN_004163ec(int param_1)

{
  int iVar1;
  
  DAT_004486fc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004486fc != (HANDLE)0x0) {
    iVar1 = FUN_00416428();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004486fc);
  }
  return 0;
}


/* FUN_00416428 @ 00416428 */

undefined4 FUN_00416428(void)

{
  DAT_004486f8 = HeapAlloc(DAT_004486fc,0,0x140);
  if (DAT_004486f8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_004486f0 = 0;
  DAT_004486f4 = 0;
  DAT_004486ec = DAT_004486f8;
  DAT_004486e4 = 0x10;
  return 1;
}


/* FUN_00416466 @ 00416466 */

uint __cdecl FUN_00416466(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_004486f8;
  while( true ) {
    if (DAT_004486f8 + DAT_004486f4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


/* FUN_00416491 @ 00416491 */

void __cdecl FUN_00416491(uint *param_1,uint param_2)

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
  if (DAT_004486f0 != (uint *)0x0) {
    VirtualFree((LPVOID)(DAT_004486e8 * 0x8000 + DAT_004486f0[3]),0x8000,0x4000);
    DAT_004486f0[2] = DAT_004486f0[2] | 0x80000000U >> ((byte)DAT_004486e8 & 0x1f);
    *(undefined4 *)(DAT_004486f0[4] + 0xc4 + DAT_004486e8 * 4) = 0;
    *(char *)(DAT_004486f0[4] + 0x43) = *(char *)(DAT_004486f0[4] + 0x43) + -1;
    if (*(char *)(DAT_004486f0[4] + 0x43) == '\0') {
      DAT_004486f0[1] = DAT_004486f0[1] & 0xfffffffe;
    }
    if (DAT_004486f0[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_004486f0[3],0,0x8000);
      HeapFree(DAT_004486fc,0,(LPVOID)DAT_004486f0[4]);
      FUN_0041a340(DAT_004486f0,DAT_004486f0 + 5,
                   (DAT_004486f4 * 0x14 - (int)DAT_004486f0) + -0x14 + DAT_004486f8);
      DAT_004486f4 = DAT_004486f4 + -1;
      if (DAT_004486f0 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_004486e8 = uVar10;
      DAT_004486ec = DAT_004486f8;
      DAT_004486f0 = param_1;
      return;
    }
  }
  DAT_004486f0 = param_1;
  DAT_004486e8 = uVar10;
  return;
}


/* FUN_004167bc @ 004167bc */

int * __cdecl FUN_004167bc(uint *param_1)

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
  
  puVar10 = DAT_004486f8 + DAT_004486f4 * 5;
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
  for (param_1 = DAT_004486ec;
      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  if (param_1 == puVar10) {
    for (param_1 = DAT_004486f8;
        (param_1 < DAT_004486ec && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
        param_1 = param_1 + 5) {
    }
    if (param_1 == DAT_004486ec) {
      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {
      }
      if (param_1 == puVar10) {
        for (param_1 = DAT_004486f8; (param_1 < DAT_004486ec && (param_1[2] == 0));
            param_1 = param_1 + 5) {
        }
        if ((param_1 == DAT_004486ec) && (param_1 = FUN_00416ac5(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = FUN_00416b76((int)param_1);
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
  DAT_004486ec = param_1;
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
    if (iVar11 == 0) goto LAB_00416a82;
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
LAB_00416a82:
  piVar12 = (int *)((int)piVar12 + iVar11);
  *piVar12 = uVar7 + 1;
  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_004486f0)) && (local_8 == DAT_004486e8)) {
    DAT_004486f0 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar12 + 1;
}


/* FUN_00416ac5 @ 00416ac5 */

undefined4 * FUN_00416ac5(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_004486f4 == DAT_004486e4) {
    pvVar2 = HeapReAlloc(DAT_004486fc,0,DAT_004486f8,(DAT_004486e4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_004486e4 = DAT_004486e4 + 0x10;
    DAT_004486f8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_004486f8 + DAT_004486f4 * 0x14);
  pvVar2 = HeapAlloc(DAT_004486fc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_004486f4 = DAT_004486f4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004486fc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


/* FUN_00416b76 @ 00416b76 */

int __cdecl FUN_00416b76(int param_1)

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


/* FUN_00416c71 @ 00416c71 */

undefined4 __cdecl FUN_00416c71(uint *param_1,int param_2,int param_3)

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


/* FUN_00416f67 @ 00416f67 */

int __cdecl FUN_00416f67(int *param_1,byte *param_2,undefined4 *param_3)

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
      local_34 = (int)(char)(&DAT_0041e2b4)[uVar3 * 8 + local_34] >> 4;
      switch(local_34) {
      case 0:
switchD_00416fd5_caseD_0:
        local_28 = 0;
        if ((PTR_DAT_00423c60[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
          FUN_004176a8((int)(char)bVar10,param_1,&local_18);
          bVar10 = *param_2;
          param_2 = pbVar2 + 2;
        }
        FUN_004176a8((int)(char)bVar10,param_1,&local_18);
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
          local_24 = FUN_00417746((int *)&param_3);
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
          local_14 = FUN_00417746((int *)&param_3);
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
            goto switchD_00416fd5_caseD_0;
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
LAB_004171f5:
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
            (*(code *)PTR_FUN_00424140)(&local_4c,local_24c,(int)(char)bVar10,local_14,local_38);
            uVar3 = local_8 & 0x80;
            if ((uVar3 != 0) && (local_14 == 0)) {
              (*(code *)PTR_FUN_0042414c)(local_24c);
            }
            if ((bVar10 == 0x67) && (uVar3 == 0)) {
              (*(code *)PTR_FUN_00424144)(local_24c);
            }
            if (local_24c[0] == '-') {
              local_8 = local_8 | 0x100;
              pWVar7 = (WCHAR *)(local_24c + 1);
              local_c = pWVar7;
            }
LAB_00417367:
            puVar6 = (undefined1 *)_strlen((char *)pWVar7);
            goto LAB_0041756e;
          }
          if ((char)bVar10 < 'Y') {
            if (bVar10 == 0x58) {
LAB_004173e6:
              local_30 = 7;
LAB_004173ed:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00417457;
            }
            if (bVar10 == 0x43) {
              if ((local_8 & 0x830) == 0) {
                local_8 = local_8 | 0x800;
              }
              goto LAB_00417222;
            }
            if ((bVar10 != 0x45) && (bVar10 != 0x47)) {
              if (bVar10 == 0x53) {
                if ((local_8 & 0x830) == 0) {
                  local_8 = local_8 | 0x800;
                }
                goto LAB_00417194;
              }
              goto LAB_00417571;
            }
            local_38 = 1;
            bVar10 = bVar10 + 0x20;
            goto LAB_004171f5;
          }
          if (bVar10 == 0x5a) {
            psVar5 = (short *)FUN_00417746((int *)&param_3);
            if ((psVar5 != (short *)0x0) &&
               (local_c = *(WCHAR **)(psVar5 + 2), local_c != (WCHAR *)0x0)) {
              if ((local_8 & 0x800) == 0) {
                local_28 = 0;
                puVar6 = (undefined1 *)(int)*psVar5;
                goto LAB_0041756e;
              }
              local_10 = (undefined1 *)((uint)(int)*psVar5 >> 1);
              local_28 = 1;
              pWVar7 = local_c;
              goto LAB_00417571;
            }
            local_c = (WCHAR *)PTR_DAT_00423e98;
            pWVar7 = (WCHAR *)PTR_DAT_00423e98;
            goto LAB_00417367;
          }
          if (bVar10 == 99) {
LAB_00417222:
            if ((local_8 & 0x810) == 0) {
              uVar4 = FUN_00417746((int *)&param_3);
              local_24c[0] = (char)uVar4;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar4 = FUN_00417763((int *)&param_3);
              local_10 = (undefined1 *)FUN_0041a675(local_24c,(WCHAR)uVar4);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar7 = (WCHAR *)local_24c;
          }
          else if (bVar10 == 100) goto LAB_0041744c;
        }
        else {
          if (bVar10 == 0x69) {
LAB_0041744c:
            local_8 = local_8 | 0x40;
LAB_00417450:
            local_10 = (undefined1 *)0xa;
LAB_00417457:
            if ((local_8 & 0x8000) == 0) {
              if ((local_8 & 0x20) == 0) {
                if ((local_8 & 0x40) == 0) {
                  uVar3 = FUN_00417746((int *)&param_3);
                  uVar12 = (ulonglong)uVar3;
                  goto LAB_004174aa;
                }
                uVar3 = FUN_00417746((int *)&param_3);
              }
              else if ((local_8 & 0x40) == 0) {
                uVar3 = FUN_00417746((int *)&param_3);
                uVar3 = uVar3 & 0xffff;
              }
              else {
                uVar4 = FUN_00417746((int *)&param_3);
                uVar3 = (uint)(short)uVar4;
              }
              uVar12 = (ulonglong)(int)uVar3;
            }
            else {
              uVar12 = FUN_00417753((int *)&param_3);
            }
LAB_004174aa:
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
            if ((local_8 & 0x200) == 0) goto LAB_00417571;
            if (*(char *)pWVar7 == '0') {
              if (local_10 != (undefined1 *)0x0) goto LAB_00417571;
            }
            puVar6 = local_24c + -(int)local_c + 0x200;
            *(char *)local_c = '0';
          }
          else {
            if (bVar10 == 0x6e) {
              piVar8 = (int *)FUN_00417746((int *)&param_3);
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
              goto LAB_00417457;
            }
            if (bVar10 == 0x70) {
              local_14 = 8;
              goto LAB_004173e6;
            }
            if (bVar10 != 0x73) {
              if (bVar10 != 0x75) {
                if (bVar10 != 0x78) goto LAB_00417571;
                local_30 = 0x27;
                goto LAB_004173ed;
              }
              goto LAB_00417450;
            }
LAB_00417194:
            iVar11 = local_14;
            if (local_14 == -1) {
              iVar11 = 0x7fffffff;
            }
            local_c = (WCHAR *)FUN_00417746((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_00423e98;
              }
              for (pWVar7 = local_c; (iVar11 != 0 && ((char)*pWVar7 != '\0'));
                  pWVar7 = (WCHAR *)((int)pWVar7 + 1)) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c);
            }
            else {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_00423e9c;
              }
              local_28 = 1;
              for (pWVar7 = local_c; (iVar11 != 0 && (*pWVar7 != L'\0')); pWVar7 = pWVar7 + 1) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c >> 1);
            }
          }
LAB_0041756e:
          local_10 = puVar6;
          pWVar7 = local_c;
        }
LAB_00417571:
        local_c = pWVar7;
        uVar3 = local_8;
        if (local_2c == 0) {
          if ((local_8 & 0x40) != 0) {
            if ((local_8 & 0x100) == 0) {
              if ((local_8 & 1) == 0) {
                if ((local_8 & 2) == 0) goto LAB_004175a9;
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
LAB_004175a9:
          iVar11 = (local_24 - local_20) - (int)local_10;
          if ((local_8 & 0xc) == 0) {
            FUN_004176dd(0x20,iVar11,param_1,&local_18);
          }
          FUN_0041770e(&local_1a,local_20,param_1,&local_18);
          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {
            FUN_004176dd(0x30,iVar11,param_1,&local_18);
          }
          if ((local_28 == 0) || ((int)local_10 < 1)) {
            FUN_0041770e((char *)local_c,(int)local_10,param_1,&local_18);
          }
          else {
            puVar6 = local_10;
            pWVar7 = local_c;
            do {
              puVar6 = puVar6 + -1;
              WVar1 = *pWVar7;
              pWVar7 = pWVar7 + 1;
              iVar9 = FUN_0041a675(local_3c,WVar1);
              if (iVar9 < 1) break;
              FUN_0041770e(local_3c,iVar9,param_1,&local_18);
            } while (puVar6 != (undefined1 *)0x0);
          }
          if ((local_8 & 4) != 0) {
            FUN_004176dd(0x20,iVar11,param_1,&local_18);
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


/* FUN_004176a8 @ 004176a8 */

void __cdecl FUN_004176a8(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_0041610f(param_1,param_2);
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


/* FUN_004176dd @ 004176dd */

void __cdecl FUN_004176dd(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_004176a8(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


/* FUN_0041770e @ 0041770e */

void __cdecl FUN_0041770e(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      FUN_004176a8((int)cVar1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}


/* FUN_00417746 @ 00417746 */

undefined4 __cdecl FUN_00417746(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


/* FUN_00417753 @ 00417753 */

undefined8 __cdecl FUN_00417753(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}


/* FUN_00417763 @ 00417763 */

undefined4 __cdecl FUN_00417763(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


/* FUN_00417771 @ 00417771 */

void FUN_00417771(void)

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
  DAT_004486e0 = 0x20;
  DAT_004485e0 = puVar2;
  for (; puVar2 < DAT_004485e0 + 0x40; puVar2 = puVar2 + 2) {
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
    if ((int)DAT_004486e0 < (int)UVar8) {
      puVar2 = &DAT_004485e4;
      do {
        puVar3 = _malloc(0x100);
        if (puVar3 == (undefined4 *)0x0) {
          UVar8 = DAT_004486e0;
          break;
        }
        DAT_004486e0 = DAT_004486e0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
      } while ((int)DAT_004486e0 < (int)UVar8);
    }
    uVar9 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_004485e0)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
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
    puVar2 = DAT_004485e0 + iVar6 * 2;
    if (DAT_004485e0[iVar6 * 2] == -1) {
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
          goto LAB_00417902;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00417902:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_004486e0);
      return;
    }
  } while( true );
}


/* FUN_0041791c @ 0041791c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_0041791c(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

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
      uVar6 = DAT_0044295c | 1;
      goto LAB_0041795d;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_0044295c | 2;
LAB_0041795d:
  bVar2 = true;
LAB_00417960:
  cVar1 = param_2[1];
  param_2 = param_2 + 1;
  if ((cVar1 == '\0') || (!bVar2)) {
    uVar5 = FUN_0041a7c5(param_1,uVar5,param_3,0x1a4);
    if ((int)uVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_004427f8 = _DAT_004427f8 + 1;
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
        goto LAB_00417960;
      }
    }
    else if (cVar1 == '+') {
      if ((uVar5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_00417960;
      }
    }
    else if (cVar1 == 'D') {
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00417960;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00417960;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      uVar5 = uVar5 | 0x20;
      goto LAB_00417960;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((uVar5 & 0xc000) != 0) goto LAB_00417a40;
      uVar5 = uVar5 | 0x8000;
      goto LAB_00417960;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00417960;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_00417a40;
        uVar5 = uVar5 | 0x4000;
        goto LAB_00417960;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00417960;
      }
    }
  }
LAB_00417a40:
  bVar2 = false;
  goto LAB_00417960;
}


/* FUN_00417a8c @ 00417a8c */

undefined4 * FUN_00417a8c(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  if (0 < DAT_004485c0) {
    piVar4 = DAT_004475a8;
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_004475a8[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_004475a8[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00417ae7:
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
        puVar3 = (undefined4 *)DAT_004475a8[iVar1];
        goto LAB_00417ae7;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_004485c0);
  }
  return (undefined4 *)0x0;
}


/* FUN_00417b04 @ 00417b04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00417b04(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_0041a311(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_00423ec8) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_00423ee8) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_004427f8 = _DAT_004427f8 + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_004427f0)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_004427f0)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_00417b80;
    }
  }
  uVar1 = (&DAT_004427f0)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_00417b80:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}


/* FUN_00417b91 @ 00417b91 */

void __cdecl FUN_00417b91(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_00415a72(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_00415a72(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


/* __allmul @ 00417c90 */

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


/* FUN_00417cc4 @ 00417cc4 */

int __cdecl
FUN_00417cc4(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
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
  puStack_c = &DAT_0041e330;
  puStack_10 = &LAB_00419e2c;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (DAT_004427fc == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_004427fc = 1;
      goto LAB_00417d3a;
    }
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_004427fc = 2;
      goto LAB_00417d3a;
    }
  }
  else {
LAB_00417d3a:
    if (0 < param_4) {
      param_4 = FUN_00417ee8(param_3,param_4);
    }
    if (DAT_004427fc == 2) {
      iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
      goto LAB_00417e54;
    }
    if (DAT_004427fc == 1) {
      if (param_7 == 0) {
        param_7 = DAT_00442818;
      }
      iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar2 != 0) {
        local_8 = 0;
        FUN_004153e0(unaff_DI);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x3c) &&
           (iVar1 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar2), iVar1 != 0
           )) {
          iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,(LPWSTR)0x0,0);
          if (iVar1 != 0) {
            if ((param_2 & 0x400) == 0) {
              local_8 = 1;
              FUN_004153e0(unaff_DI);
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
joined_r0x00417edb:
                if (iVar2 != 0) goto LAB_00417e54;
              }
            }
            else {
              if (param_6 == 0) goto LAB_00417e54;
              if (iVar1 <= param_6) {
                iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,param_5,param_6);
                goto joined_r0x00417edb;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = 0;
LAB_00417e54:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


/* FUN_00417ee8 @ 00417ee8 */

int __cdecl FUN_00417ee8(char *param_1,int param_2)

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


/* FUN_00417f13 @ 00417f13 */

char * __cdecl FUN_00417f13(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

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
  
  local_c = FUN_00418076(param_1,param_2,param_3,param_4);
  if ((((local_c == (char *)0xffffffff) && (DAT_00442768 == 2)) &&
      (puVar3 = FUN_0041abaa(param_2,0x2f), puVar3 == (uint *)0x0)) &&
     ((pcVar4 = (char *)FUN_00415089("PATH"), pcVar4 != (char *)0x0 &&
      (puVar3 = _malloc(0x104), puVar3 != (uint *)0x0)))) {
    do {
      do {
        pcVar4 = (char *)FUN_0041ab36(pcVar4,(char *)puVar3,0x103);
        if ((pcVar4 == (char *)0x0) || ((char)*puVar3 == '\0')) goto LAB_00418067;
        sVar5 = _strlen((char *)puVar3);
        pcVar1 = (char *)((sVar5 - 1) + (int)puVar3);
        cVar2 = *pcVar1;
        if (cVar2 == '\\') {
          pcVar6 = (char *)FUN_0041aad6((byte *)puVar3,0x5c);
          bVar10 = pcVar1 == pcVar6;
        }
        else {
          bVar10 = cVar2 == '/';
        }
        if (!bVar10) {
          FUN_00414b40(puVar3,(uint *)&DAT_0041e348);
        }
        sVar5 = _strlen((char *)puVar3);
        sVar7 = _strlen((char *)param_2);
        if (0x103 < sVar5 + sVar7) goto LAB_00418067;
        FUN_00414b40(puVar3,param_2);
        local_c = FUN_00418076(param_1,puVar3,param_3,param_4);
        if (local_c != (char *)0xffffffff) goto LAB_00418067;
      } while (DAT_00442768 == 2);
      puVar8 = FUN_0041abaa(puVar3,0x5c);
      if ((puVar3 != puVar8) && (puVar8 = FUN_0041abaa(puVar3,0x2f), puVar3 != puVar8)) break;
      puVar8 = (uint *)((int)puVar3 + 1);
      puVar9 = FUN_0041abaa(puVar8,0x5c);
    } while ((puVar8 == puVar9) || (puVar9 = FUN_0041abaa(puVar8,0x2f), puVar8 == puVar9));
LAB_00418067:
    FUN_004143bd(puVar3);
  }
  return local_c;
}


/* FUN_00418076 @ 00418076 */

char * __cdecl FUN_00418076(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

{
  uint *puVar1;
  uint *puVar2;
  size_t sVar3;
  uint *puVar4;
  int iVar5;
  undefined **ppuVar6;
  char *local_c;
  
  puVar1 = (uint *)FUN_0041aad6((byte *)param_2,0x5c);
  puVar2 = (uint *)FUN_0041aad6((byte *)param_2,0x2f);
  puVar4 = param_2;
  if (puVar2 == (uint *)0x0) {
    if (puVar1 != (uint *)0x0) goto LAB_004180eb;
    puVar1 = FUN_0041abaa(param_2,0x3a);
    if (puVar1 != (uint *)0x0) goto LAB_004180eb;
    sVar3 = _strlen((char *)param_2);
    puVar4 = _malloc(sVar3 + 3);
    if (puVar4 != (uint *)0x0) {
      FUN_00414b30(puVar4,(uint *)&DAT_0041e374);
      FUN_00414b40(puVar4,param_2);
      puVar1 = (uint *)((int)puVar4 + 2);
      goto LAB_004180eb;
    }
LAB_00418144:
    local_c = (char *)0xffffffff;
  }
  else {
    if ((puVar1 == (uint *)0x0) || (puVar1 < puVar2)) {
      puVar1 = puVar2;
    }
LAB_004180eb:
    local_c = (char *)0xffffffff;
    iVar5 = FUN_0041aad6((byte *)puVar1,0x2e);
    if (iVar5 == 0) {
      sVar3 = _strlen((char *)puVar4);
      puVar1 = _malloc(sVar3 + 5);
      if (puVar1 == (uint *)0x0) goto LAB_00418144;
      FUN_00414b30(puVar1,puVar4);
      sVar3 = _strlen((char *)puVar4);
      ppuVar6 = &PTR_DAT_0042413c;
      do {
        FUN_00414b30((uint *)(sVar3 + (int)puVar1),(uint *)*ppuVar6);
        iVar5 = FUN_00418210((LPCSTR)puVar1,0);
        if (iVar5 != -1) {
          local_c = FUN_004181bf(param_1,(LPCSTR)puVar1,param_3,param_4);
          break;
        }
        ppuVar6 = ppuVar6 + -1;
      } while (0x42412f < (int)ppuVar6);
      FUN_004143bd(puVar1);
    }
    else {
      iVar5 = FUN_00418210((LPCSTR)puVar4,0);
      if (iVar5 != -1) {
        local_c = FUN_004181bf(param_1,(LPCSTR)puVar4,param_3,param_4);
      }
    }
    if (puVar4 != param_2) {
      FUN_004143bd(puVar4);
    }
  }
  return local_c;
}


/* FUN_004181bf @ 004181bf */

char * __cdecl FUN_004181bf(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_0041adfc(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_0041ac1d(param_1,param_2,param_4,param_3);
  FUN_004143bd(param_4);
  FUN_004143bd(param_3);
  return pcVar2;
}


/* FUN_00418210 @ 00418210 */

undefined4 __cdecl FUN_00418210(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_0041a090(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_00442768 = 0xd;
    DAT_0044276c = 5;
  }
  return 0xffffffff;
}


/* _memset @ 00418260 */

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


/* FUN_004182d0 @ 004182d0 */

uint * __cdecl FUN_004182d0(uint *param_1,char param_2)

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


/* FUN_0041838c @ 0041838c */

void __fastcall FUN_0041838c(void *param_1)

{
  FUN_0041b035(param_1,0x10000,0x30000);
  return;
}


/* FUN_0041839e @ 0041839e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041839e(void)

{
  if (_DAT_0041e238 < _DAT_0041e378 - (_DAT_0041e378 / _DAT_0041e380) * _DAT_0041e380) {
    return 1;
  }
  return 0;
}


/* FUN_004183dc @ 004183dc */

void FUN_004183dc(void)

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
  FUN_0041839e();
  return;
}


/* FUN_00418405 @ 00418405 */

void __thiscall FUN_00418405(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_004146aa(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_00423e6c < 2) {
        uVar3 = (byte)PTR_DAT_00423c60[*param_1 * 2] & 4;
        this_00 = PTR_DAT_00423c60;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_0041540f(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_00423e70;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


/* __fassign @ 004184c5 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag == 0) {
    FUN_0041b525(in_ECX,(uint *)&number,(byte *)number);
    *(char **)argument = number;
    return;
  }
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_0041b4f8(in_ECX,(uint *)&local_c,(byte *)number);
  *(void **)argument = local_c;
  *(void **)(argument + 4) = local_8;
  return;
}


/* FUN_00418503 @ 00418503 */

undefined1 * __cdecl FUN_00418503(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_00442820;
  if (DAT_00442824 == '\0') {
    piVar1 = (int *)FUN_0041b5c9((uint)*param_1);
    FUN_0041b552(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_0041881b(param_2 + (*DAT_00442820 == 0x2d),(uint)(0 < param_3));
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
    *puVar3 = DAT_00423e70;
  }
  puVar4 = FUN_00414b30((uint *)(puVar3 + param_3 + (uint)(DAT_00442824 == '\0')),(uint *)"e+000");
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


/* FUN_00418607 @ 00418607 */

char * __cdecl FUN_00418607(undefined8 *param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_00442820;
  if (DAT_00442824 == '\0') {
    piVar1 = (int *)FUN_0041b5c9((uint)*param_1);
    FUN_0041b552(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_00442828 == param_3) {
    iVar2 = (*DAT_00442820 == 0x2d) + DAT_00442828;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_0041881b(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_0041881b(pcVar3,1);
    *pcVar3 = DAT_00423e70;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_00442824 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_0041881b(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


/* FUN_004186e5 @ 004186e5 */

void __cdecl FUN_004186e5(undefined8 *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_00442820 = (int *)FUN_0041b5c9((uint)*param_1);
  DAT_00442828 = DAT_00442820[1] + -1;
  iVar1 = *DAT_00442820;
  FUN_0041b552(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00442820);
  DAT_0044282c = DAT_00442828 < DAT_00442820[1] + -1;
  DAT_00442828 = DAT_00442820[1] + -1;
  if ((DAT_00442828 < -4) || ((int)param_3 <= DAT_00442828)) {
    FUN_00418780(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0044282c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004187a7(param_1,param_2,param_3);
  }
  return;
}


/* FUN_00418780 @ 00418780 */

void __cdecl FUN_00418780(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_00442824 = 1;
  FUN_00418503(param_1,param_2,param_3,param_4);
  DAT_00442824 = 0;
  return;
}


/* FUN_004187a7 @ 004187a7 */

void __cdecl FUN_004187a7(undefined8 *param_1,char *param_2,size_t param_3)

{
  DAT_00442824 = 1;
  FUN_00418607(param_1,param_2,param_3);
  DAT_00442824 = 0;
  return;
}


/* __cfltcvt @ 004187ca */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_00418503(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_00418607(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_004186e5(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}


/* FUN_0041881b @ 0041881b */

void __cdecl FUN_0041881b(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_0041a340((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


/* FUN_00418840 @ 00418840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_00418840(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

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
  iVar4 = *(int *)(&DAT_0042451c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_0041b6ec();
  local_20 = param_4;
  local_18 = param_2 + -1;
  iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5) *
          0x3c + DAT_00424438 + 0x7c558180 + param_6;
  if ((param_7 == 1) ||
     (((param_7 == -1 && (DAT_0042443c != 0)) &&
      (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_0041b95f(local_28),
      CONCAT31(extraout_var,bVar1) != 0)))) {
    iVar2 = iVar2 + _DAT_00424440;
  }
  return iVar2;
}


/* FUN_00418902 @ 00418902 */

int __thiscall FUN_00418902(void *this,int *param_1,byte *param_2,undefined4 *param_3)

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
  piVar7 = (int *)PTR_DAT_00423c60;
  do {
    PTR_DAT_00423c60 = (undefined *)piVar7;
    if (bVar1 == 0) {
LAB_00419308:
      if (local_18 == (int *)0xffffffff) {
LAB_0041930e:
        if ((local_38 == 0) && (local_19 == '\0')) {
          local_38 = -1;
        }
      }
      return local_38;
    }
    if ((int)DAT_00423e6c < 2) {
      uVar5 = *(byte *)((int)piVar7 + (uint)bVar1 * 2) & 8;
    }
    else {
      piVar7 = (int *)0x8;
      uVar5 = FUN_0041540f(this,(uint)bVar1,8);
    }
    if (uVar5 != 0) {
      local_8 = local_8 + -1;
      piVar7 = param_1;
      uVar5 = FUN_0041938f((int *)&local_8,param_1);
      FUN_00419378(uVar5,piVar7);
      uVar5 = FUN_0041bd13(this_00,(uint)pbVar9[1]);
      piVar7 = extraout_ECX;
      pbVar10 = pbVar9;
      while (pbVar9 = pbVar10 + 1, uVar5 != 0) {
        piVar17 = (int *)(uint)pbVar10[2];
        uVar5 = FUN_0041bd13(piVar7,(int)(uint)pbVar10[2]);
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
        if ((int)DAT_00423e6c < 2) {
          uVar6 = (byte)PTR_DAT_00423c60[uVar5 * 2] & 4;
          piVar7 = (int *)PTR_DAT_00423c60;
        }
        else {
          piVar17 = (int *)0x4;
          uVar6 = FUN_0041540f(piVar7,uVar5,4);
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
                  if ((pbVar9[2] != 0x36) || (pbVar9[3] != 0x34)) goto LAB_00418a5d;
                  local_34 = (WCHAR *)((int)local_34 + 1);
                  local_2c = 0;
                  param_2 = pbVar9 + 3;
                }
                else if (uVar5 == 0x4c) {
                  local_11 = local_11 + '\x01';
                }
                else {
LAB_00418a5d:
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
            else if (uVar5 != 0x77) goto LAB_00418a5d;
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
          local_18 = (int *)FUN_0041935e(param_1);
        }
        else {
          piVar7 = param_1;
          local_18 = (int *)FUN_0041938f((int *)&local_8,param_1);
        }
      }
      if ((local_24 != 0) && (local_10 == 0)) goto LAB_004192e8;
      if (uVar5 < 0x70) {
        if (uVar5 == 0x6f) goto LAB_00419015;
        if (uVar5 == 99) {
          if (local_24 == 0) {
            local_10 = local_10 + 1;
            local_24 = 1;
          }
          if ('\0' < local_9) {
            local_1a = '\x01';
          }
          pcVar11 = &DAT_00424160;
          goto LAB_00418e6e;
        }
        if (uVar5 == 100) goto LAB_00419015;
        if (uVar5 < 0x65) {
LAB_00418d8d:
          if ((int *)(uint)*param_2 != local_18) goto LAB_004192e8;
          local_19 = local_19 + -1;
          if (local_12 == '\0') {
            param_3 = local_48;
          }
          goto LAB_00419269;
        }
        if (uVar5 < 0x68) {
          pcVar11 = &local_1c8;
          if (local_18 == (int *)0x2d) {
            local_1c8 = '-';
            pcVar11 = local_1c7;
LAB_00418b81:
            local_10 = local_10 + -1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_0041935e(param_1);
          }
          else if (local_18 == (int *)0x2b) goto LAB_00418b81;
          if ((local_24 == 0) || (0x15d < local_10)) {
            local_10 = 0x15d;
          }
          while( true ) {
            piVar17 = local_18;
            if ((int)DAT_00423e6c < 2) {
              uVar5 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 4;
            }
            else {
              uVar5 = FUN_0041540f(piVar7,(int)local_18,4);
            }
            if ((uVar5 == 0) ||
               (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
            local_20 = local_20 + 1;
            *pcVar11 = (char)piVar17;
            pcVar11 = pcVar11 + 1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_0041935e(param_1);
          }
          if ((DAT_00423e70 == (char)piVar17) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            piVar17 = (int *)FUN_0041935e(param_1);
            *pcVar11 = DAT_00423e70;
            local_18 = piVar17;
            while( true ) {
              piVar17 = local_18;
              pcVar11 = pcVar11 + 1;
              if ((int)DAT_00423e6c < 2) {
                uVar5 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 4;
              }
              else {
                uVar5 = FUN_0041540f(piVar7,(int)local_18,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar11 = (char)piVar17;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_0041935e(param_1);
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
            piVar17 = (int *)FUN_0041935e(param_1);
            local_18 = piVar17;
            if (piVar17 == (int *)0x2d) {
              *pcVar12 = '-';
              pcVar12 = pcVar11 + 2;
LAB_00418ca8:
              bVar16 = local_10 != 0;
              local_10 = local_10 + -1;
              if (bVar16) goto LAB_00418cb7;
              local_10 = 0;
            }
            else if (piVar17 == (int *)0x2b) goto LAB_00418ca8;
            while( true ) {
              if ((int)DAT_00423e6c < 2) {
                uVar5 = (byte)PTR_DAT_00423c60[(int)piVar17 * 2] & 4;
              }
              else {
                uVar5 = FUN_0041540f(piVar7,(int)piVar17,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar12 = (char)piVar17;
              pcVar12 = pcVar12 + 1;
LAB_00418cb7:
              local_8 = local_8 + 1;
              piVar7 = param_1;
              piVar17 = (int *)FUN_0041935e(param_1);
              local_18 = piVar17;
            }
          }
          local_8 = local_8 + -1;
          piVar7 = param_1;
          FUN_00419378((uint)piVar17,param_1);
          if (local_20 != 0) {
            if (local_12 == '\0') {
              local_38 = local_38 + 1;
              *pcVar12 = '\0';
              (*(code *)PTR_FUN_00424148)(local_11 + -1,local_30,&local_1c8);
              piVar7 = extraout_ECX_00;
            }
            goto LAB_00419269;
          }
          goto LAB_00419308;
        }
        if (uVar5 == 0x69) {
          uVar5 = 100;
          goto LAB_00418b4b;
        }
        if (uVar5 != 0x6e) goto LAB_00418d8d;
        puVar14 = local_8;
        if (local_12 != '\0') goto LAB_00419269;
LAB_00419243:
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
LAB_00419015:
        if (local_18 == (int *)0x2d) {
          local_1b = '\x01';
        }
        else if (local_18 != (int *)0x2b) goto LAB_0041904a;
        local_10 = local_10 + -1;
        if ((local_10 == 0) && (local_24 != 0)) {
          local_13 = '\x01';
        }
        else {
          local_8 = local_8 + 1;
          piVar7 = param_1;
          local_18 = (int *)FUN_0041935e(param_1);
        }
LAB_0041904a:
        if (local_34 == (WCHAR *)0x0) {
          if (local_13 == '\0') {
            while ((piVar17 = local_18, uVar5 != 0x78 && (uVar5 != 0x70))) {
              if ((int)DAT_00423e6c < 2) {
                uVar6 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 4;
              }
              else {
                piVar4 = (int *)0x4;
                uVar6 = FUN_0041540f(piVar7,(int)local_18,4);
                piVar7 = piVar4;
              }
              if (uVar6 == 0) goto LAB_00419211;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_00419211;
                iVar15 = (int)puVar14 << 3;
              }
              else {
                iVar15 = (int)puVar14 * 10;
              }
LAB_004191e9:
              local_20 = local_20 + 1;
              puVar14 = (undefined *)(iVar15 + -0x30 + (int)piVar17);
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_0041921f;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_0041935e(param_1);
            }
            if ((int)DAT_00423e6c < 2) {
              uVar6 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 0x80;
            }
            else {
              piVar4 = (int *)0x80;
              uVar6 = FUN_0041540f(piVar7,(int)local_18,0x80);
              piVar7 = piVar4;
            }
            if (uVar6 != 0) {
              iVar15 = (int)puVar14 << 4;
              piVar4 = piVar17;
              piVar17 = (int *)FUN_00419327(piVar7,(uint)piVar17);
              piVar7 = piVar4;
              local_18 = piVar17;
              goto LAB_004191e9;
            }
LAB_00419211:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00419378((uint)piVar17,param_1);
          }
LAB_0041921f:
          if (local_1b != '\0') {
            puVar14 = (undefined *)-(int)puVar14;
          }
        }
        else {
          if (local_13 == '\0') {
            while (piVar17 = local_18, uVar5 != 0x78) {
              if ((int)DAT_00423e6c < 2) {
                uVar6 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 4;
              }
              else {
                uVar6 = FUN_0041540f(piVar7,(int)local_18,4);
              }
              if (uVar6 == 0) goto LAB_00419133;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_00419133;
                local_2c = __allshl(3,(int)local_2c._4_4_);
                piVar7 = extraout_ECX_02;
              }
              else {
                local_2c = __allmul((uint)local_2c,(int)local_2c._4_4_,10,0);
                piVar7 = extraout_ECX_03;
              }
LAB_00419105:
              local_20 = local_20 + 1;
              piVar17 = piVar17 + -0xc;
              local_2c = CONCAT44((int)local_2c._4_4_ + ((int)piVar17 >> 0x1f) +
                                  (uint)CARRY4((uint)local_2c,(uint)piVar17),
                                  (undefined *)((uint)local_2c + (int)piVar17));
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00419141;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_0041935e(param_1);
            }
            if ((int)DAT_00423e6c < 2) {
              uVar6 = (byte)PTR_DAT_00423c60[(int)local_18 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_0041540f(piVar7,(int)local_18,0x80);
            }
            if (uVar6 != 0) {
              local_2c = __allshl(4,(int)local_2c._4_4_);
              piVar7 = piVar17;
              piVar17 = (int *)FUN_00419327(this_01,(uint)piVar17);
              local_18 = piVar17;
              goto LAB_00419105;
            }
LAB_00419133:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00419378((uint)piVar17,param_1);
          }
LAB_00419141:
          if (local_1b != '\0') {
            piVar7 = (int *)-((int)local_2c._4_4_ + (uint)((uint)local_2c != 0));
            local_2c = CONCAT44(piVar7,-(uint)local_2c);
          }
        }
        if (uVar5 == 0x46) {
          local_20 = 0;
        }
        if (local_20 == 0) goto LAB_00419308;
        if (local_12 == '\0') {
          local_38 = local_38 + 1;
          goto LAB_00419243;
        }
      }
      else {
        if (uVar5 != 0x73) {
          if (uVar5 == 0x75) goto LAB_00419015;
          if (uVar5 != 0x78) {
            if (uVar5 != 0x7b) goto LAB_00418d8d;
            if ('\0' < local_9) {
              local_1a = '\x01';
            }
            pbVar9 = param_2 + 1;
            pbVar10 = pbVar9;
            if (*pbVar9 == 0x5e) {
              pcVar11 = (char *)(param_2 + 2);
              param_2 = pbVar9;
              goto LAB_00418e6e;
            }
            goto LAB_00418e72;
          }
LAB_00418b4b:
          if (local_18 == (int *)0x2d) {
            local_1b = '\x01';
LAB_00418dda:
            local_10 = local_10 + -1;
            if ((local_10 == 0) && (local_24 != 0)) {
              local_13 = '\x01';
            }
            else {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_0041935e(param_1);
            }
          }
          else if (local_18 == (int *)0x2b) goto LAB_00418dda;
          if (local_18 == (int *)0x30) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_0041935e(param_1);
            if (((char)local_18 == 'x') || ((char)local_18 == 'X')) {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_0041935e(param_1);
              uVar5 = 0x78;
            }
            else {
              local_20 = 1;
              if (uVar5 == 0x78) {
                local_8 = local_8 + -1;
                piVar7 = param_1;
                FUN_00419378((uint)local_18,param_1);
                local_18 = (int *)0x30;
              }
              else {
                uVar5 = 0x6f;
              }
            }
          }
          goto LAB_0041904a;
        }
        if ('\0' < local_9) {
          local_1a = '\x01';
        }
        pcVar11 = s_____00424158;
LAB_00418e6e:
        local_1c = 0xff;
        pbVar9 = (byte *)pcVar11;
        pbVar10 = param_2;
LAB_00418e72:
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
        if (*pbVar9 == 0) goto LAB_00419308;
        if (local_40 == 0x7b) {
          param_2 = pbVar9;
        }
        local_8 = local_8 + -1;
        local_34 = local_30;
        piVar7 = param_1;
        FUN_00419378((uint)local_18,param_1);
        while( true ) {
          if ((local_24 != 0) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16))
          goto LAB_00418fd7;
          local_8 = local_8 + 1;
          local_18 = (int *)FUN_0041935e(param_1);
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
              if ((PTR_DAT_00423c60[((uint)local_18 & 0xff) * 2 + 1] & 0x80) != 0) {
                local_8 = local_8 + 1;
                uVar5 = FUN_0041935e(param_1);
                local_3b = (undefined1)uVar5;
              }
              FUN_0041bc4b(&local_42,&local_3c,DAT_00423e6c);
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
        FUN_00419378((uint)local_18,param_1);
LAB_00418fd7:
        if (local_34 == pWVar13) goto LAB_00419308;
        if ((local_12 == '\0') && (local_38 = local_38 + 1, local_40 != 99)) {
          if (local_1a == '\0') {
            *(byte *)local_30 = 0;
          }
          else {
            *local_30 = L'\0';
          }
        }
      }
LAB_00419269:
      local_19 = local_19 + '\x01';
      param_2 = param_2 + 1;
      this = piVar7;
    }
    else {
      local_8 = local_8 + 1;
      piVar7 = (int *)FUN_0041935e(param_1);
      param_2 = pbVar9 + 1;
      local_18 = piVar7;
      if ((int *)(uint)*pbVar9 != piVar7) {
LAB_004192e8:
        local_8 = local_8 + -1;
        FUN_00419378((uint)local_18,param_1);
        goto LAB_00419308;
      }
      this = PTR_DAT_00423c60;
      if ((PTR_DAT_00423c60[((uint)piVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_8 = local_8 + 1;
        piVar17 = (int *)FUN_0041935e(param_1);
        this = (void *)(uint)*param_2;
        param_2 = pbVar9 + 2;
        if (this != piVar17) {
          local_8 = local_8 + -1;
          FUN_00419378((uint)piVar17,param_1);
          local_8 = local_8 + -1;
          FUN_00419378((uint)piVar7,param_1);
          goto LAB_00419308;
        }
        local_8 = local_8 + -1;
      }
    }
    if ((local_18 == (int *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_0041930e;
    bVar1 = *param_2;
    pbVar9 = param_2;
    piVar7 = (int *)PTR_DAT_00423c60;
  } while( true );
}


/* FUN_00419327 @ 00419327 */

uint __thiscall FUN_00419327(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_00423e6c < 2) {
    uVar1 = (byte)PTR_DAT_00423c60[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_0041540f(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


/* FUN_0041935e @ 0041935e */

uint __cdecl FUN_0041935e(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_00415484(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_00419378 @ 00419378 */

void __cdecl FUN_00419378(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_0041bd3b(param_1,param_2);
  }
  return;
}


/* FUN_0041938f @ 0041938f */

uint __cdecl FUN_0041938f(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_0041935e(param_2);
    uVar2 = FUN_0041bd13(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


/* __mbsnbicoll @ 004193b3 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_0041bda9(DAT_004475a4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_00447370);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


/* FUN_004193f2 @ 004193f2 */

undefined4 FUN_004193f2(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_00442798;
  puVar2 = DAT_00442798;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_0041c406(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}


/* __global_unwind2 @ 00419460 */

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x419478,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


/* __local_unwind2 @ 004194a2 */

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
  puStack_18 = &LAB_00419480;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00419536();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}


/* FUN_00419536 @ 00419536 */

void FUN_00419536(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0042416c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00424168 = in_EAX;
  DAT_00424170 = unaff_EBP;
  return;
}


/* FUN_0041954e @ 0041954e */

void FUN_0041954e(void)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_14 [16];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_14;
  *unaff_FS_OFFSET = uVar1;
  return;
}


/* FUN_004195b3 @ 004195b3 */

uint __thiscall FUN_004195b3(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_00442808 == 0) {
    if ((int)param_1 < 0x61) {
      return param_1;
    }
    if ((int)param_1 < 0x7b) {
      return param_1 - 0x20;
    }
    return param_1;
  }
  local_8 = this;
  if ((int)param_1 < 0x100) {
    if (DAT_00423e6c < 2) {
      uVar2 = (byte)PTR_DAT_00423c60[param_1 * 2] & 2;
    }
    else {
      uVar2 = FUN_0041540f(this,param_1,2);
    }
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  if ((PTR_DAT_00423c60[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    iVar3 = 1;
  }
  else {
    uVar2 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
    iVar3 = 2;
  }
  iVar3 = FUN_00417cc4(DAT_00442808,0x200,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
  if (iVar3 == 0) {
    return uVar1;
  }
  if (iVar3 == 1) {
    return (uint)local_8 & 0xff;
  }
  return (uint)local_8 & 0xffff;
}


/* FUN_00419680 @ 00419680 */

BOOL __cdecl
FUN_00419680(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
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
  puStack_c = &DAT_0041e3c8;
  puStack_10 = &LAB_00419e2c;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (undefined1 *)(aWStack_2a + -7);
  pWVar1 = aWStack_2a + -7;
  if (DAT_00442848 == 0) {
    iVar3 = 1;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 != 0) {
LAB_004196ea:
      DAT_00442848 = iVar3;
      pWVar1 = (WCHAR *)local_1c;
      goto LAB_004196ef;
    }
    BVar2 = GetStringTypeA(0,1,"",1,local_20);
    if (BVar2 != 0) {
      iVar3 = 2;
      goto LAB_004196ea;
    }
  }
  else {
LAB_004196ef:
    local_1c = (undefined1 *)pWVar1;
    if (DAT_00442848 == 2) {
      if (param_6 == 0) {
        param_6 = DAT_00442808;
      }
      BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
      goto LAB_004197b7;
    }
    if (DAT_00442848 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00442818;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_004153e0(unaff_DI);
        local_1c = (undefined1 *)(aWStack_2a + -7);
        _memset(aWStack_2a + -7,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0
           )) {
          BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);
          goto LAB_004197b7;
        }
      }
    }
  }
  BVar2 = 0;
LAB_004197b7:
  *unaff_FS_OFFSET = local_14;
  return BVar2;
}


/* FUN_004197c9 @ 004197c9 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004197c9(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_004427f8 = _DAT_004427f8 + 1;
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


/* FUN_0041980d @ 0041980d */

LONG __cdecl FUN_0041980d(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_0041994e(param_1);
  uVar3 = DAT_0044284c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0044284c = param_2;
      if (piVar4[1] == 8) {
        if (DAT_004241f8 < DAT_004241fc + DAT_004241f8) {
          iVar6 = (DAT_004241fc + DAT_004241f8) - DAT_004241f8;
          puVar7 = (undefined4 *)(DAT_004241f8 * 0xc + 0x424188);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_00424204;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_00424204 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_00424204 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_00424204 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_00424204 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_00424204 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_00424204 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_00424204 = 0x8a;
        }
        (*pcVar1)(8,DAT_00424204);
        DAT_00424204 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0044284c = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


/* FUN_0041994e @ 0041994e */

int * __cdecl FUN_0041994e(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00424180;
  if (DAT_00424180 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00424180 + DAT_00424200 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00424180 + DAT_00424200 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* FUN_00419991 @ 00419991 */

byte * FUN_00419991(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00448708 == 0) {
    FUN_0041c3ea();
  }
  bVar1 = *DAT_00448700;
  pbVar4 = DAT_00448700;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0041cb1d(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004199ce;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004199ce:
  }
  return pbVar4;
}


/* FUN_004199e9 @ 004199e9 */

void FUN_004199e9(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_00448708 == 0) {
    FUN_0041c3ea();
  }
  iVar5 = 0;
  for (puVar6 = DAT_004427dc; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_00442790 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_004427dc;
  puVar6 = DAT_004427dc;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00414b30((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004143bd(DAT_004427dc);
  DAT_004427dc = (uint *)0x0;
  *puVar3 = 0;
  DAT_00448704 = 1;
  return;
}


/* FUN_00419aa2 @ 00419aa2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419aa2(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00448708 == 0) {
    FUN_0041c3ea();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00442850,0x104);
  _DAT_004427a0 = &DAT_00442850;
  pbVar2 = &DAT_00442850;
  if (*DAT_00448700 != 0) {
    pbVar2 = DAT_00448700;
  }
  FUN_00419b3b(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00419b3b(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00442788 = puVar1;
  _DAT_00442784 = local_8 + -1;
  return;
}


/* FUN_00419b3b @ 00419b3b */

void __cdecl FUN_00419b3b(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_004474a0 + bVar1 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_004474a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00419be6;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00419be6:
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
          if ((*(byte *)((int)&DAT_004474a0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_004474a0 + bVar1 + 1) & 4) != 0) {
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


/* FUN_00419cef @ 00419cef */

LPSTR FUN_00419cef(void)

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
  if (DAT_00442954 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00442954 = 1;
      goto LAB_00419d46;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_00442954 = 2;
  }
  else {
    if (DAT_00442954 == 1) {
LAB_00419d46:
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
          FUN_004143bd(pCVar6);
          local_8 = (LPSTR)0x0;
        }
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    if (DAT_00442954 != 2) {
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
    FUN_00415d40((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}


/* FUN_00419ee9 @ 00419ee9 */

void FUN_00419ee9(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


/* FUN_00419f04 @ 00419f04 */

void FUN_00419f04(void)

{
  if ((DAT_004427e4 == 1) || ((DAT_004427e4 == 0 && (DAT_00423e84 == 1)))) {
    FUN_00419f3d(0xfc);
    if (DAT_00442958 != (code *)0x0) {
      (*DAT_00442958)();
    }
    FUN_00419f3d(0xff);
  }
  return;
}


/* FUN_00419f3d @ 00419f3d */

void __cdecl FUN_00419f3d(DWORD param_1)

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
  pDVar2 = &DAT_00424208;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x424298);
  if (param_1 == (&DAT_00424208)[iVar5 * 2]) {
    if ((DAT_004427e4 == 1) || ((DAT_004427e4 == 0 && (DAT_00423e84 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x42420c);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00414b30(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,&DAT_00421eac,3);
      }
      FUN_00414b30(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00414b40(local_a4,_Dest);
      FUN_00414b40(local_a4,(uint *)&DAT_0041e688);
      FUN_00414b40(local_a4,*(uint **)(iVar5 * 8 + 0x42420c));
      auStackY_1e3._3_4_ = 0x41a061;
      FUN_0041cb5f(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


/* FUN_0041a090 @ 0041a090 */

void __cdecl FUN_0041a090(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0044276c = param_1;
  puVar1 = &DAT_00424298;
  do {
    if (param_1 == *puVar1) {
      DAT_00442768 = *(undefined4 *)(iVar2 * 8 + 0x42429c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x424400);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_00442768 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_00442768 = 8, 0xca < param_1)) {
    DAT_00442768 = 0x16;
  }
  return;
}


/* FUN_0041a0f7 @ 0041a0f7 */

int FUN_0041a0f7(void)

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
  piVar3 = &DAT_004485e0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_004486e0 = DAT_004486e0 + 0x20;
        (&DAT_004485e0)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_004485e0)[iVar6];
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
    if (0x4486df < (int)piVar3) {
      return iVar4;
    }
  } while( true );
}


/* FUN_0041a18c @ 0041a18c */

undefined4 __cdecl FUN_0041a18c(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004486e0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00423e84 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0041a1e2;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_0041a1e2:
      *(HANDLE *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return 0xffffffff;
}


/* FUN_0041a203 @ 0041a203 */

undefined4 __cdecl FUN_0041a203(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004486e0) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_00423e84 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0041a25c;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0041a25c:
      *(undefined4 *)((&DAT_004485e0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return 0xffffffff;
}


/* FUN_0041a27d @ 0041a27d */

undefined4 __cdecl FUN_0041a27d(uint param_1)

{
  if ((param_1 < DAT_004486e0) &&
     ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004485e0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0044276c = 0;
  DAT_00442768 = 9;
  return 0xffffffff;
}


/* FUN_0041a2ba @ 0041a2ba */

undefined4 __cdecl FUN_0041a2ba(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_004486e0) &&
     ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0041a27d(param_1);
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
    DAT_0044276c = DVar2;
  }
  DAT_00442768 = 9;
  return 0xffffffff;
}


/* FUN_0041a311 @ 0041a311 */

byte __cdecl FUN_0041a311(uint param_1)

{
  if (param_1 < DAT_004486e0) {
    return *(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
  }
  return 0;
}


/* FUN_0041a340 @ 0041a340 */

undefined4 * __cdecl FUN_0041a340(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_0041a4f7_caseD_2;
        case 3:
          goto switchD_0041a4f7_caseD_3;
        }
        goto switchD_0041a4f7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0041a4f7_caseD_0;
      case 1:
        goto switchD_0041a4f7_caseD_1;
      case 2:
        goto switchD_0041a4f7_caseD_2;
      case 3:
        goto switchD_0041a4f7_caseD_3;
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
              goto switchD_0041a4f7_caseD_2;
            case 3:
              goto switchD_0041a4f7_caseD_3;
            }
            goto switchD_0041a4f7_caseD_1;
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
              goto switchD_0041a4f7_caseD_2;
            case 3:
              goto switchD_0041a4f7_caseD_3;
            }
            goto switchD_0041a4f7_caseD_1;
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
              goto switchD_0041a4f7_caseD_2;
            case 3:
              goto switchD_0041a4f7_caseD_3;
            }
            goto switchD_0041a4f7_caseD_1;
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
switchD_0041a4f7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_0041a4f7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_0041a4f7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_0041a4f7_caseD_0:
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
        goto switchD_0041a375_caseD_2;
      case 3:
        goto switchD_0041a375_caseD_3;
      }
      goto switchD_0041a375_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_0041a375_caseD_0;
    case 1:
      goto switchD_0041a375_caseD_1;
    case 2:
      goto switchD_0041a375_caseD_2;
    case 3:
      goto switchD_0041a375_caseD_3;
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
            goto switchD_0041a375_caseD_2;
          case 3:
            goto switchD_0041a375_caseD_3;
          }
          goto switchD_0041a375_caseD_1;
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
            goto switchD_0041a375_caseD_2;
          case 3:
            goto switchD_0041a375_caseD_3;
          }
          goto switchD_0041a375_caseD_1;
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
            goto switchD_0041a375_caseD_2;
          case 3:
            goto switchD_0041a375_caseD_3;
          }
          goto switchD_0041a375_caseD_1;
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
switchD_0041a375_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_0041a375_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_0041a375_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_0041a375_caseD_0:
  return param_1;
}


/* FUN_0041a675 @ 0041a675 */

int __cdecl FUN_0041a675(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00442808 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00442818,0x220,&param_2,1,lpMultiByteStr,DAT_00423e6c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_00442768 = 0x2a;
  return -1;
}


/* __aulldiv @ 0041a6e0 */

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


/* __aullrem @ 0041a750 */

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


/* FUN_0041a7c5 @ 0041a7c5 */

uint __cdecl FUN_0041a7c5(LPCSTR param_1,uint param_2,uint param_3,uint param_4)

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
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_00442a60 != 0x8000)))) {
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
      DAT_00442768 = 0x16;
      DAT_0044276c = 0;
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
      DAT_00442768 = 0x16;
      DAT_0044276c = 0;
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
      if (uVar2 == 0x200) goto LAB_0041a8e3;
      if (uVar2 != 0x300) {
        DAT_00442768 = 0x16;
        DAT_0044276c = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) {
LAB_0041a8e3:
        local_c = 5;
        goto LAB_0041a8f3;
      }
      if (uVar2 != 0x700) {
        DAT_00442768 = 0x16;
        DAT_0044276c = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
LAB_0041a8f3:
  uVar2 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_00442770 & param_4 & 0x80) == 0)) {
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
  uVar3 = FUN_0041a0f7();
  if (uVar3 == 0xffffffff) {
    DAT_0044276c = 0;
    DAT_00442768 = 0x18;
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
        FUN_0041a18c(uVar3,hFile);
        iVar6 = (uVar3 & 0x1f) * 8;
        param_1._3_1_ = local_5 & 0x48;
        *(byte *)((&DAT_004485e0)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          local_14 = FUN_00416075(uVar3,-1,2);
          if (local_14 == 0xffffffff) {
            if (DAT_0044276c != 0x83) {
LAB_0041aa54:
              FUN_00415959(uVar3);
              return 0xffffffff;
            }
          }
          else {
            param_3 = param_3 & 0xffffff;
            iVar5 = FUN_00415b44(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);
            if ((((iVar5 == 0) && (param_3._3_1_ == '\x1a')) &&
                (iVar5 = FUN_0041cbe8(uVar3,local_14), iVar5 == -1)) ||
               (DVar4 = FUN_00416075(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_0041aa54;
          }
        }
        if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0)) {
          pbVar1 = (byte *)((&DAT_004485e0)[(int)uVar3 >> 5] + 4 + iVar6);
          *pbVar1 = *pbVar1 | 0x20;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    FUN_0041a090(DVar4);
  }
  return 0xffffffff;
}


/* FUN_0041aad6 @ 0041aad6 */

void __cdecl FUN_0041aad6(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0044738c == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar5 = *param_1;
    if ((*(byte *)((int)&DAT_004474a0 + bVar5 + 1) & 4) == 0) {
      bVar6 = param_2 == bVar5;
LAB_0041ab29:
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
        goto LAB_0041ab29;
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


/* FUN_0041ab36 @ 0041ab36 */

uint __cdecl FUN_0041ab36(char *param_1,char *param_2,int param_3)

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
          if (param_3 == 0) goto LAB_0041ab95;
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
LAB_0041ab95:
          param_1 = pcVar2;
          pcVar2 = param_1;
          goto LAB_0041ab9c;
        }
      }
      cVar1 = *pcVar2;
    }
    for (; *pcVar2 == ';'; pcVar2 = pcVar2 + 1) {
    }
  }
LAB_0041ab9c:
  *param_2 = '\0';
  return -(uint)(param_1 != pcVar2) & (uint)pcVar2;
}


/* FUN_0041abaa @ 0041abaa */

uint * __cdecl FUN_0041abaa(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0044738c == 0) {
    puVar2 = FUN_004182d0(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_004474a0 + uVar1 + 1) & 4) == 0) {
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


/* FUN_0041ac1d @ 0041ac1d */

char * __cdecl FUN_0041ac1d(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)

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
      DAT_00442768 = 0x16;
      DAT_0044276c = 0;
      return (char *)0xffffffff;
    }
    if (3 < param_1) {
      if (param_1 != 4) {
        DAT_00442768 = 0x16;
        DAT_0044276c = 0;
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
  uVar11 = DAT_004486e0;
  uVar5 = DAT_004486e0;
  while ((uVar11 != 0 &&
         (uVar5 = uVar5 - 1,
         *(char *)((&DAT_004485e0)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\0'))) {
    uVar11 = uVar11 - 1;
  }
  uVar5 = uVar11 * 5 + 4;
  local_64.cbReserved2 = (WORD)uVar5;
  local_64.lpReserved2 = (LPBYTE)FUN_0041480b(uVar5 & 0xffff,1);
  *(uint *)local_64.lpReserved2 = uVar11;
  uVar5 = 0;
  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
  if (0 < (int)uVar11) {
    do {
      puVar1 = (undefined4 *)((&DAT_004485e0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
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
  DAT_00442768 = 0;
  DAT_0044276c = 0;
  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,
                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);
  DVar8 = GetLastError();
  FUN_004143bd(local_64.lpReserved2);
  if (BVar7 == 0) {
    FUN_0041a090(DVar8);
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


/* FUN_0041adfc @ 0041adfc */

undefined4 __cdecl
FUN_0041adfc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
LAB_0041af1d:
    DAT_00442768 = 0xc;
    DAT_0044276c = 8;
LAB_0041af31:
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
      if (DAT_004427dc == (char *)0x0) {
        DAT_004427dc = FUN_00419cef();
        if (DAT_004427dc != (LPSTR)0x0) goto LAB_0041ae9a;
        goto LAB_0041af31;
      }
LAB_0041ae9a:
      puVar7 = (undefined4 *)0x0;
      if (*DAT_004427dc != '\0') {
        cVar6 = *DAT_004427dc;
        pcVar4 = DAT_004427dc;
        do {
          if (cVar6 == '=') break;
          sVar3 = _strlen(pcVar4);
          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);
          cVar6 = DAT_004427dc[(int)puVar7];
          pcVar4 = DAT_004427dc + (int)puVar7;
        } while (cVar6 != '\0');
      }
      pcVar4 = DAT_004427dc + (int)puVar7;
      puVar10 = puVar7;
      while ((((*pcVar4 == '=' && (pcVar4[1] != '\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))
            ) {
        sVar3 = _strlen(pcVar4 + 4);
        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);
        pcVar4 = DAT_004427dc + (int)puVar10;
      }
      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));
      *param_4 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        FUN_004143bd((LPVOID)*param_3);
        *param_3 = 0;
        goto LAB_0041af1d;
      }
    }
    puVar9 = (uint *)*param_3;
    param_3 = param_1;
    if ((uint *)*param_1 != (uint *)0x0) {
      FUN_00414b30(puVar9,(uint *)*param_1);
      param_3 = param_1 + 1;
      sVar3 = _strlen((char *)*param_1);
      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      goto LAB_0041af58;
    }
    while( true ) {
      puVar9 = (uint *)((int)puVar9 + 1);
LAB_0041af58:
      if ((uint *)*param_3 == (uint *)0x0) break;
      FUN_00414b30(puVar9,(uint *)*param_3);
      sVar3 = _strlen((char *)*param_3);
      puVar9 = (uint *)((int)puVar9 + sVar3);
      *(undefined1 *)puVar9 = 0x20;
      param_3 = param_3 + 1;
    }
    *(undefined1 *)((int)puVar9 + -1) = 0;
    *(undefined1 *)puVar9 = 0;
    puVar9 = (uint *)*param_4;
    if (param_2 != (undefined4 *)0x0) {
      FUN_00415d40(puVar9,(undefined4 *)(DAT_004427dc + (int)puVar7),(int)puVar10 - (int)puVar7);
      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));
      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {
        FUN_00414b30(puVar9,(uint *)*param_2);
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
    FUN_004143bd(DAT_004427dc);
    DAT_004427dc = (char *)0x0;
    uVar5 = 0;
  }
  return uVar5;
}


/* FUN_0041b000 @ 0041b000 */

uint __thiscall FUN_0041b000(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0041b04b(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0041b0dd(uVar1);
  return uVar1;
}


/* FUN_0041b035 @ 0041b035 */

void __thiscall FUN_0041b035(void *this,uint param_1,uint param_2)

{
  FUN_0041b000(this,param_1,param_2 & 0xfff7ffff);
  return;
}


/* FUN_0041b04b @ 0041b04b */

uint __cdecl FUN_0041b04b(uint param_1)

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


/* FUN_0041b0dd @ 0041b0dd */

uint __cdecl FUN_0041b0dd(uint param_1)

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


/* FUN_0041b166 @ 0041b166 */

undefined4 __cdecl FUN_0041b166(int param_1,int param_2)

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


/* FUN_0041b1af @ 0041b1af */

void __cdecl FUN_0041b1af(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_0041cd57(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0041cd57(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}


/* FUN_0041b205 @ 0041b205 */

undefined4 __cdecl FUN_0041b205(int param_1,int param_2)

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
     (iVar2 = FUN_0041b166(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_0041b1af(param_1,param_2 + -1);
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


/* FUN_0041b291 @ 0041b291 */

void __cdecl FUN_0041b291(int param_1,undefined4 *param_2)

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


/* FUN_0041b2ac @ 0041b2ac */

void __cdecl FUN_0041b2ac(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* FUN_0041b2b8 @ 0041b2b8 */

undefined4 __cdecl FUN_0041b2b8(int *param_1)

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


/* FUN_0041b2d3 @ 0041b2d3 */

void __cdecl FUN_0041b2d3(uint *param_1,uint param_2)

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


/* FUN_0041b360 @ 0041b360 */

undefined4 __cdecl FUN_0041b360(ushort *param_1,uint *param_2,int *param_3)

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
    iVar2 = FUN_0041b2b8((int *)&local_10);
    if (iVar2 != 0) {
LAB_0041b48c:
      uVar5 = 0;
      goto LAB_0041b48e;
    }
    FUN_0041b2ac(&local_10);
  }
  else {
    FUN_0041b291((int)local_1c,&local_10);
    iVar2 = FUN_0041b205((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_0041b2ac(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_0041b2ac(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_0041b2d3(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_0041b48e;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_0041b2d3(&local_10,param_3[3]);
        goto LAB_0041b48c;
      }
      FUN_0041b291((int)&local_10,local_1c);
      FUN_0041b2d3(&local_10,iVar2 - iVar4);
      FUN_0041b205((int)&local_10,param_3[2]);
      FUN_0041b2d3(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_0041b48e:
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


/* FUN_0041b4cc @ 0041b4cc */

void __cdecl FUN_0041b4cc(ushort *param_1,uint *param_2)

{
  FUN_0041b360(param_1,param_2,(int *)&DAT_00424408);
  return;
}


/* FUN_0041b4e2 @ 0041b4e2 */

void __cdecl FUN_0041b4e2(ushort *param_1,uint *param_2)

{
  FUN_0041b360(param_1,param_2,(int *)&DAT_00424420);
  return;
}


/* FUN_0041b4f8 @ 0041b4f8 */

void __thiscall FUN_0041b4f8(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_0041c64c(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0041b4cc(local_10,param_1);
  return;
}


/* FUN_0041b525 @ 0041b525 */

void __thiscall FUN_0041b525(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_0041c64c(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0041b4e2(local_10,param_1);
  return;
}


/* FUN_0041b552 @ 0041b552 */

void __cdecl FUN_0041b552(char *param_1,int param_2,int param_3)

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
    FUN_0041a340((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}


/* FUN_0041b5c9 @ 0041b5c9 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_0041b5c9(uint param_1)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0041b62d(&local_10,&param_1);
  _DAT_00442988 = FUN_0041cef8(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_00442960);
  _DAT_00442980 = (int)DAT_00442962;
  _DAT_00442984 = (int)DAT_00442960;
  _DAT_0044298c = &DAT_00442964;
  return &DAT_00442980;
}


/* FUN_0041b62d @ 0041b62d */

void __cdecl FUN_0041b62d(uint *param_1,uint *param_2)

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


/* FUN_0041b6e3 @ 0041b6e3 */

void FUN_0041b6e3(void)

{
  __amsg_exit(2);
  return;
}


/* FUN_0041b6ec @ 0041b6ec */

void FUN_0041b6ec(void)

{
  if (DAT_00442a48 == 0) {
    FUN_0041b701();
    DAT_00442a48 = DAT_00442a48 + 1;
  }
  return;
}


/* FUN_0041b701 @ 0041b701 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b701(void)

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
  
  DAT_00442990 = 0;
  DAT_004244e0 = 0xffffffff;
  DAT_004244d0 = 0xffffffff;
  _Str1 = (uint *)FUN_00415089("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00442998);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00424438 = (void *)(DAT_00442998 * 0x3c);
    DAT_00442990 = 1;
    if (DAT_004429de != 0) {
      DAT_00424438 = (void *)((int)DAT_00424438 + DAT_004429ec * 0x3c);
    }
    if ((DAT_00442a32 == 0) || (DAT_00442a40 == 0)) {
      DAT_0042443c = 0;
      _DAT_00424440 = 0;
    }
    else {
      DAT_0042443c = 1;
      _DAT_00424440 = (DAT_00442a40 - DAT_004429ec) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_00442818,0x220,(LPCWSTR)&DAT_0044299c,-1,PTR_DAT_004244c4,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004244c4 = 0;
    }
    else {
      PTR_DAT_004244c4[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_00442818,0x220,(LPCWSTR)&DAT_004429f0,-1,PTR_DAT_004244c8,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004244c8[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_00442a44 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_00442a44), iVar4 == 0)) {
      return;
    }
    FUN_004143bd(DAT_00442a44);
    sVar5 = _strlen((char *)_Str1);
    DAT_00442a44 = _malloc(sVar5 + 1);
    if (DAT_00442a44 == (uint *)0x0) {
      return;
    }
    FUN_00414b30(DAT_00442a44,_Str1);
    _strncpy(PTR_DAT_004244c4,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004244c4[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_00414614(this,(byte *)_Source);
    DAT_00424438 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_00414614(DAT_00424438,(byte *)_Source);
      DAT_00424438 = (void *)((int)DAT_00424438 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_00414614(DAT_00424438,(byte *)_Source);
        DAT_00424438 = (void *)((int)DAT_00424438 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00424438 = (void *)-(int)DAT_00424438;
    }
    DAT_0042443c = (int)(char)*_Source;
    if (DAT_0042443c != 0) {
      _strncpy(PTR_DAT_004244c8,(char *)_Source,3);
      PTR_DAT_004244c8[3] = 0;
      return;
    }
  }
  *PTR_DAT_004244c8 = 0;
  return;
}


/* FUN_0041b95f @ 0041b95f */

bool __cdecl FUN_0041b95f(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (DAT_0042443c != 0) {
    uVar6 = param_1[5];
    if ((uVar6 != DAT_004244d0) || (uVar6 != DAT_004244e0)) {
      if (DAT_00442990 == 0) {
        FUN_0041bb0b(1,1,uVar6,4,1,0,0,2,0,0,0);
        FUN_0041bb0b(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00442a30 != 0) {
          uVar7 = (uint)DAT_00442a36;
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          uVar4 = (uint)DAT_00442a34;
          uVar7 = 0;
          uVar5 = (uint)DAT_00442a36;
        }
        FUN_0041bb0b(1,(uint)(DAT_00442a30 == 0),uVar6,(uint)DAT_00442a32,uVar5,uVar4,uVar7,
                     (uint)DAT_00442a38,(uint)DAT_00442a3a,(uint)DAT_00442a3c,(uint)DAT_00442a3e);
        if (DAT_004429dc != 0) {
          uVar7 = (uint)DAT_004429e2;
          uVar4 = 0;
          uVar5 = 0;
          uVar6 = param_1[5];
        }
        else {
          uVar4 = (uint)DAT_004429e0;
          uVar7 = 0;
          uVar5 = (uint)DAT_004429e2;
          uVar6 = param_1[5];
        }
        FUN_0041bb0b(0,(uint)(DAT_004429dc == 0),uVar6,(uint)DAT_004429de,uVar5,uVar4,uVar7,
                     (uint)DAT_004429e4,(uint)DAT_004429e6,(uint)DAT_004429e8,(uint)DAT_004429ea);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004244d4 < DAT_004244e4) {
      if ((DAT_004244d4 <= iVar1) && (iVar1 <= DAT_004244e4)) {
        if ((DAT_004244d4 < iVar1) && (iVar1 < DAT_004244e4)) {
          return true;
        }
LAB_0041bad7:
        iVar3 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004244d4) {
          bVar2 = DAT_004244d8 <= iVar3;
        }
        else {
          bVar2 = iVar3 < DAT_004244e8;
        }
        return bVar2;
      }
    }
    else {
      if (iVar1 < DAT_004244e4) {
        return true;
      }
      if (DAT_004244d4 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_004244e4) || (DAT_004244d4 <= iVar1)) goto LAB_0041bad7;
    }
  }
  return false;
}


/* FUN_0041bb0b @ 0041bb0b */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0041bb0b(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_004244e8)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0042451c + param_4 * 4);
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
        iVar2 = *(int *)(&DAT_004244ec + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_00424520 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_004244e8)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0042451c + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_004244d0 = param_3;
    DAT_004244d4 = iVar1;
    DAT_004244d8 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    return;
  }
  DAT_004244e8 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_00424440 + param_10) * 1000 + param_11;
  if (DAT_004244e8 < 0) {
    DAT_004244e8 = DAT_004244e8 + 86400000;
    DAT_004244e4 = iVar1 + -1;
  }
  else {
    if (DAT_004244e8 < 86400000) {
      DAT_004244e0 = param_3;
      DAT_004244e4 = iVar1;
      return;
    }
    DAT_004244e8 = DAT_004244e8 + -86400000;
    DAT_004244e4 = iVar1 + 1;
  }
  DAT_004244e0 = param_3;
  return;
}


/* FUN_0041bc4b @ 0041bc4b */

uint __cdecl FUN_0041bc4b(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_00442808 == 0) {
        if (param_1 != (LPWSTR)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_00423c60[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_00442818,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_00423e6c) {
          if ((int)param_3 < (int)DAT_00423e6c) {
            DAT_00442768 = 0x2a;
            return 0xffffffff;
          }
          iVar2 = MultiByteToWideChar(DAT_00442818,9,(LPCSTR)param_2,DAT_00423e6c,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0));
          if (iVar2 != 0) {
            return DAT_00423e6c;
          }
        }
        if ((DAT_00423e6c <= param_3) && (param_2[1] != 0)) {
          return DAT_00423e6c;
        }
      }
      DAT_00442768 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
  }
  return 0;
}


/* FUN_0041bd13 @ 0041bd13 */

uint __thiscall FUN_0041bd13(void *this,int param_1)

{
  uint uVar1;
  
  if (DAT_00423e6c < 2) {
    return (byte)PTR_DAT_00423c60[param_1 * 2] & 8;
  }
  uVar1 = FUN_0041540f(this,param_1,8);
  return uVar1;
}


/* FUN_0041bd3b @ 0041bd3b */

uint __cdecl FUN_0041bd3b(uint param_1,int *param_2)

{
  uint uVar1;
  
  if ((param_1 == 0xffffffff) ||
     ((uVar1 = param_2[3], (uVar1 & 1) == 0 && (((uVar1 & 0x80) == 0 || ((uVar1 & 2) != 0)))))) {
    return 0xffffffff;
  }
  if (param_2[2] == 0) {
    FUN_004197c9(param_2);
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


/* FUN_0041bda9 @ 0041bda9 */

int __cdecl
FUN_0041bda9(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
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
  puStack_c = &DAT_0041e708;
  puStack_10 = &LAB_00419e2c;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (&local_40)[-1].DefaultChar;
  iVar2 = 1;
  pBVar4 = (&local_40)[-1].DefaultChar;
  if (DAT_00442a4c == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 != 0) {
      DAT_00442a4c = 1;
      pBVar4 = local_1c;
      goto LAB_0041be1c;
    }
    iVar1 = CompareStringA(0,0,"",1,"",1);
    if (iVar1 != 0) {
      DAT_00442a4c = 2;
      pBVar4 = local_1c;
      goto LAB_0041be1c;
    }
  }
  else {
LAB_0041be1c:
    local_1c = pBVar4;
    if (0 < param_4) {
      param_4 = FUN_00417ee8((char *)param_3,param_4);
    }
    if (0 < param_6) {
      param_6 = FUN_00417ee8((char *)param_5,param_6);
    }
    if (DAT_00442a4c == 2) {
      iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
      goto LAB_0041c014;
    }
    if (DAT_00442a4c == 1) {
      if (param_7 == 0) {
        param_7 = DAT_00442818;
      }
      if ((param_4 == 0) || (param_6 == 0)) {
        if (param_4 == param_6) {
LAB_0041be94:
          iVar2 = 2;
          goto LAB_0041c014;
        }
        if (1 < param_6) goto LAB_0041c014;
        if (param_4 < 2) {
          BVar3 = GetCPInfo(param_7,&local_40);
          if (BVar3 == 0) goto LAB_0041c012;
          if (param_4 < 1) {
            if (0 < param_6) {
              if (1 < local_40.MaxCharSize) {
                pBVar4 = local_40.LeadByte;
                while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
                  if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) goto LAB_0041be94;
                  pBVar4 = pBVar4 + 2;
                  local_40.LeadByte[0] = *pBVar4;
                }
              }
              goto LAB_0041c014;
            }
            goto LAB_0041bf27;
          }
          if (1 < local_40.MaxCharSize) {
            pBVar4 = local_40.LeadByte;
            while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
              if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) goto LAB_0041be94;
              pBVar4 = pBVar4 + 2;
              local_40.LeadByte[0] = *pBVar4;
            }
          }
        }
        iVar2 = 3;
        goto LAB_0041c014;
      }
LAB_0041bf27:
      local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
      if (local_20 != 0) {
        local_8 = 0;
        FUN_004153e0(unaff_DI);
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
              FUN_004153e0(unaff_DI);
              local_8 = 0xffffffff;
              if (&uStack00000000 != (undefined1 *)0x50) {
                local_2c = (&local_40)[-1].DefaultChar;
                local_1c = (&local_40)[-1].DefaultChar;
                iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,
                                            (LPWSTR)(&local_40)[-1].DefaultChar,iVar2);
                if (iVar1 != 0) {
                  iVar2 = CompareStringW(param_1,param_2,local_28,local_20,
                                         (PCNZWCH)(&local_40)[-1].DefaultChar,iVar2);
                  goto LAB_0041c014;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0041c012:
  iVar2 = 0;
LAB_0041c014:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


/* FUN_0041c026 @ 0041c026 */

undefined4 __cdecl FUN_0041c026(int param_1)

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
  
  CodePage = FUN_0041c1bf(param_1);
  if (CodePage == DAT_00447370) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_00424560;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_004474a0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x424570);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_00424558)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_004474a0 + uVar7 + 1);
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
        DAT_0044738c = 1;
        DAT_00447370 = CodePage;
        DAT_004475a4 = FUN_0041c209(CodePage);
        DAT_00447380 = *(undefined4 *)(iVar11 + 0x424564);
        DAT_00447384 = *(undefined4 *)(iVar11 + 0x424568);
        DAT_00447388 = *(undefined4 *)(iVar11 + 0x42456c);
        goto LAB_0041c1ae;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x424650);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_004474a0;
      DAT_00447370 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_004475a4 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0044738c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_004474a0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_004474a0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_004475a4 = FUN_0041c209(CodePage);
        DAT_0044738c = 1;
      }
      DAT_00447380 = 0;
      DAT_00447384 = 0;
      DAT_00447388 = 0;
      goto LAB_0041c1ae;
    }
    if (DAT_00442a50 == 0) {
      return 0xffffffff;
    }
  }
  FUN_0041c23c();
LAB_0041c1ae:
  FUN_0041c265();
  return 0;
}


/* FUN_0041c1bf @ 0041c1bf */

int __cdecl FUN_0041c1bf(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00442a50 = 1;
                    /* WARNING: Could not recover jumptable at 0x0041c1d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00442a50 = 1;
                    /* WARNING: Could not recover jumptable at 0x0041c1ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00442818;
  }
  DAT_00442a50 = (uint)bVar2;
  return param_1;
}


/* FUN_0041c209 @ 0041c209 */

undefined4 __cdecl FUN_0041c209(int param_1)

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


/* FUN_0041c23c @ 0041c23c */

void FUN_0041c23c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004474a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00447370 = 0;
  DAT_0044738c = 0;
  DAT_004475a4 = 0;
  DAT_00447380 = 0;
  DAT_00447384 = 0;
  DAT_00447388 = 0;
  return;
}


/* FUN_0041c265 @ 0041c265 */

void FUN_0041c265(void)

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
  
  BVar2 = GetCPInfo(DAT_00447370,&local_18);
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
    FUN_00419680(1,local_118,0x100,local_518,DAT_00447370,DAT_004475a4,0);
    FUN_00417cc4(DAT_004475a4,0x100,local_118,0x100,local_218,0x100,DAT_00447370,0);
    FUN_00417cc4(DAT_004475a4,0x200,local_118,0x100,local_318,0x100,DAT_00447370,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_004474a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_0041c371;
        }
        (&DAT_004473a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_004474a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_0041c371:
        (&DAT_004473a0)[uVar3] = uVar8;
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
          pbVar1 = (byte *)((int)&DAT_004474a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_0041c3bb;
        }
        (&DAT_004473a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_004474a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_0041c3bb:
        (&DAT_004473a0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


/* FUN_0041c3ea @ 0041c3ea */

void FUN_0041c3ea(void)

{
  if (DAT_00448708 == 0) {
    FUN_0041c026(-3);
    DAT_00448708 = 1;
  }
  return;
}


/* FUN_0041c406 @ 0041c406 */

undefined4 __cdecl FUN_0041c406(uint *param_1,int param_2)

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
  puVar1 = FUN_0041abaa(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_00442790 == DAT_00442794) {
    DAT_00442790 = FUN_0041c5e5(DAT_00442790);
  }
  if (DAT_00442790 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_00442798 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_00442790 = _malloc(4);
      if (DAT_00442790 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00442790 = 0;
      if (DAT_00442798 == (undefined4 *)0x0) {
        DAT_00442798 = _malloc(4);
        if (DAT_00442798 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00442798 = 0;
      }
    }
    else {
      iVar2 = FUN_004193f2();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_00442790;
  iVar2 = FUN_0041c58d((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0041555d(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_0041c53a;
    }
    piVar6 = piVar3 + iVar2;
    FUN_004143bd((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0041555d(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_0041c53a;
  }
  DAT_00442790 = piVar3;
LAB_0041c53a:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_00414b30(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_004143bd(lpName);
    }
  }
  return 0;
}


/* FUN_0041c58d @ 0041c58d */

int __cdecl FUN_0041c58d(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_00442790;
  piVar2 = DAT_00442790;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_00442790 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_00442790 >> 2;
}


/* FUN_0041c5e5 @ 0041c5e5 */

undefined4 * __cdecl FUN_0041c5e5(int *param_1)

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
    puVar4 = FUN_0041d18b(puVar4);
    *puVar6 = puVar4;
    puVar6 = puVar6 + 1;
    puVar4 = (uint *)*param_1;
  }
  *puVar6 = 0;
  return puVar3;
}


/* FUN_0041c64c @ 0041c64c */

undefined4 __thiscall
FUN_0041c64c(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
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
LAB_0041c6a3:
  iVar3 = 1;
  bVar4 = *pbVar5;
  pbVar6 = pbVar5 + 1;
  switch(iVar7) {
  case 0:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) {
LAB_0041c6c0:
      iVar7 = 3;
      goto LAB_0041c8e4;
    }
    if (bVar4 == DAT_00423e70) goto LAB_0041c6cf;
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
      if (bVar4 != 0x30) goto LAB_0041c9bf;
LAB_0041c77f:
      iVar7 = iVar3;
      pbVar5 = pbVar6;
    }
    goto LAB_0041c6a3;
  case 1:
    if (('0' < (char)bVar4) && (local_14 = iVar3, (char)bVar4 < ':')) goto LAB_0041c6c0;
    local_14 = iVar3;
    if (bVar4 == DAT_00423e70) goto LAB_0041c7da;
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) goto LAB_0041c754;
    if (bVar4 == 0x30) goto LAB_0041c77f;
    goto LAB_0041c72d;
  case 2:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041c6c0;
    if (bVar4 != DAT_00423e70) {
      if (bVar4 == 0x30) goto LAB_0041c77f;
      goto LAB_0041c934;
    }
LAB_0041c6cf:
    iVar7 = 5;
    break;
  case 3:
    local_14 = iVar3;
    while( true ) {
      if (DAT_00423e6c < 2) {
        uVar1 = (byte)PTR_DAT_00423c60[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_00423c60;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_0041540f(this,(uint)bVar4,4);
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
    if (bVar4 != DAT_00423e70) goto LAB_0041c841;
LAB_0041c7da:
    iVar7 = 4;
    pbVar5 = pbVar6;
    goto LAB_0041c6a3;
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
      if (DAT_00423e6c < 2) {
        uVar1 = (byte)PTR_DAT_00423c60[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_00423c60;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_0041540f(this,(uint)bVar4,4);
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
LAB_0041c841:
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) {
LAB_0041c754:
      pbVar6 = pbVar6 + -1;
      iVar7 = 0xb;
    }
    else {
LAB_0041c72d:
      if (((char)bVar4 < 'D') ||
         (('E' < (char)bVar4 && (((char)bVar4 < 'd' || ('e' < (char)bVar4)))))) goto LAB_0041c9bf;
      iVar7 = 6;
    }
    break;
  case 5:
    if (DAT_00423e6c < 2) {
      uVar1 = (byte)PTR_DAT_00423c60[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_00423c60;
      local_28 = iVar3;
    }
    else {
      pbVar5 = (byte *)0x4;
      local_28 = iVar3;
      uVar1 = FUN_0041540f(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 != 0) {
      iVar7 = 4;
      goto LAB_0041c8e5;
    }
LAB_0041c934:
    pbVar6 = param_3;
    goto LAB_0041c9c4;
  case 6:
    this = pbVar5 + -1;
    param_3 = this;
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041c8e2;
    if (bVar4 == 0x2b) goto LAB_0041c91a;
    if (bVar4 == 0x2d) goto LAB_0041c90e;
    if (bVar4 != 0x30) goto LAB_0041c9c2;
LAB_0041c8b3:
    iVar7 = 8;
    break;
  case 7:
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) {
      if (bVar4 == 0x30) goto LAB_0041c8b3;
      goto LAB_0041c934;
    }
    goto LAB_0041c8e2;
  case 8:
    while (bVar4 == 0x30) {
      bVar4 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    local_24 = iVar3;
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) goto LAB_0041c9bf;
LAB_0041c8e2:
    iVar7 = 9;
LAB_0041c8e4:
LAB_0041c8e5:
    pbVar5 = pbVar6 + -1;
    goto LAB_0041c6a3;
  case 9:
    local_24 = 1;
    pbVar5 = (byte *)0x0;
    goto LAB_0041c945;
  default:
    goto switchD_0041c6af_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      param_3 = pbVar5;
      if (bVar4 == 0x2b) {
LAB_0041c91a:
        iVar7 = 7;
        this = param_3;
        break;
      }
      if (bVar4 != 0x2d) {
LAB_0041c9c2:
        pbVar6 = param_3;
        goto LAB_0041c9c4;
      }
LAB_0041c90e:
      local_1c = -1;
      iVar7 = 7;
      this = param_3;
      pbVar5 = pbVar6;
      goto LAB_0041c6a3;
    }
    iVar7 = 10;
    pbVar6 = pbVar5;
switchD_0041c6af_caseD_a:
    pbVar5 = pbVar6;
    if (iVar7 == 10) goto LAB_0041c9c4;
    goto LAB_0041c6a3;
  }
  pbVar5 = pbVar6;
  goto LAB_0041c6a3;
LAB_0041c945:
  if (DAT_00423e6c < 2) {
    uVar1 = (byte)PTR_DAT_00423c60[(uint)bVar4 * 2] & 4;
    this = PTR_DAT_00423c60;
  }
  else {
    pbVar8 = (byte *)0x4;
    uVar1 = FUN_0041540f(this,(uint)bVar4,4);
    this = pbVar8;
  }
  if (uVar1 == 0) goto LAB_0041c98c;
  this = (void *)(int)(char)bVar4;
  pbVar5 = (byte *)((int)this + (int)pbVar5 * 10 + -0x30);
  if (0x1450 < (int)pbVar5) goto LAB_0041c987;
  bVar4 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  goto LAB_0041c945;
LAB_0041c987:
  pbVar5 = (byte *)0x1451;
LAB_0041c98c:
  local_20 = pbVar5;
  while( true ) {
    if (DAT_00423e6c < 2) {
      uVar1 = (byte)PTR_DAT_00423c60[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_00423c60;
    }
    else {
      pbVar5 = (byte *)0x4;
      uVar1 = FUN_0041540f(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 == 0) break;
    bVar4 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  }
LAB_0041c9bf:
  pbVar6 = pbVar6 + -1;
LAB_0041c9c4:
  *param_2 = (int)pbVar6;
  if (local_14 == 0) {
    local_44._0_2_ = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_0041cad2;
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
    FUN_0041ce31(local_60,local_8,&local_44);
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
        FUN_0041d3d6(&local_44,(uint)pbVar5,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,local_44._2_2_);
        goto LAB_0041ca57;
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
LAB_0041ca57:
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
LAB_0041cad2:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = (ushort)local_44;
  return local_18;
}


/* FUN_0041cb1d @ 0041cb1d */

void __cdecl FUN_0041cb1d(byte param_1)

{
  FUN_0041cb2e(param_1,0,4);
  return;
}


/* FUN_0041cb2e @ 0041cb2e */

undefined4 __cdecl FUN_0041cb2e(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_004474a0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00423c6a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* FUN_0041cb5f @ 0041cb5f */

int __cdecl FUN_0041cb5f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00442a54 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00442a54 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00442a54 != (FARPROC)0x0) {
        DAT_00442a58 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00442a5c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0041cbae;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0041cbae:
    if (DAT_00442a58 != (FARPROC)0x0) {
      iVar1 = (*DAT_00442a58)();
      if ((iVar1 != 0) && (DAT_00442a5c != (FARPROC)0x0)) {
        iVar1 = (*DAT_00442a5c)(iVar1);
      }
    }
    iVar1 = (*DAT_00442a54)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


/* FUN_0041cbe8 @ 0041cbe8 */

int __cdecl FUN_0041cbe8(uint param_1,int param_2)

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
  
  FUN_004153e0(unaff_BP);
  iVar7 = 0;
  if ((param_1 < DAT_004486e0) &&
     ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00416075(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00416075(param_1,0,2), DVar2 != 0xffffffff)) {
      DVar2 = param_2 - DVar2;
      if ((int)DVar2 < 1) {
        if ((int)DVar2 < 0) {
          FUN_00416075(param_1,param_2,0);
          hFile = (HANDLE)FUN_0041a27d(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            DAT_00442768 = 0xd;
            DAT_0044276c = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x41cc78;
        iVar3 = FUN_0041d452(param_1,0x8000);
        do {
          DVar4 = 0x1000;
          if ((int)DVar2 < 0x1000) {
            DVar4 = DVar2;
          }
          iVar5 = FUN_00416224(param_1,local_1004,DVar4);
          if (iVar5 == -1) {
            if (DAT_0044276c == 5) {
              DAT_00442768 = 0xd;
            }
            iVar7 = -1;
            break;
          }
          DVar2 = DVar2 - iVar5;
        } while (0 < (int)DVar2);
        FUN_0041d452(param_1,iVar3);
      }
      FUN_00416075(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    DAT_00442768 = 9;
  }
  return -1;
}


/* _strrchr @ 0041cd30 */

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


/* FUN_0041cd57 @ 0041cd57 */

undefined4 __cdecl FUN_0041cd57(uint param_1,uint param_2,uint *param_3)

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


/* ___add_12 @ 0041cd78 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041cd57(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0041cd57(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_0041cd57(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_0041cd57(param_1[2],param_2[2],param_1 + 2);
  return;
}


/* FUN_0041cdd6 @ 0041cdd6 */

void __cdecl FUN_0041cdd6(uint *param_1)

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


/* FUN_0041ce04 @ 0041ce04 */

void __cdecl FUN_0041ce04(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


/* FUN_0041ce31 @ 0041ce31 */

void __cdecl FUN_0041ce31(char *param_1,int param_2,uint *param_3)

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
      FUN_0041cdd6(puVar1);
      FUN_0041cdd6(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_0041cdd6(puVar1);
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
    FUN_0041cdd6(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}


/* FUN_0041cef8 @ 0041cef8 */

undefined4 __cdecl
FUN_0041cef8(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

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
LAB_0041cf6f:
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
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0041cfed;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_0041cfed:
            pcVar11 = "1#QNAN";
            goto LAB_0041cff2;
          }
          pcVar11 = "1#IND";
        }
        FUN_00414b30((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_0041cff2:
        FUN_00414b30((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      local_8 = 0;
      goto LAB_0041d15e;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_0041d3d6((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_0041d1b6((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    if ((param_5 & 1) == 0) {
      iVar10 = param_4;
    }
    else {
      iVar10 = param_4 + sVar8;
      if (param_4 + sVar8 < 1) goto LAB_0041cf6f;
    }
    if (0x15 < iVar10) {
      iVar10 = 0x15;
    }
    iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
    local_a = 0;
    cStack_9 = '\0';
    param_6 = (short *)0x8;
    do {
      FUN_0041cdd6((uint *)&local_14);
      param_6 = (short *)((int)param_6 + -1);
    } while (param_6 != (short *)0x0);
    if (iVar9 < 0) {
      param_6 = (short *)0x0;
      for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
        FUN_0041ce04((uint *)&local_14);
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
        FUN_0041cdd6((uint *)&local_14);
        FUN_0041cdd6((uint *)&local_14);
        ___add_12((uint *)&local_14,&param_1);
        FUN_0041cdd6((uint *)&local_14);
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
          if (psVar1 <= psVar7) goto LAB_0041d14a;
          break;
        }
        *(char *)psVar7 = '0';
      }
      psVar7 = (short *)((int)psVar7 + 1);
      *psVar3 = *psVar3 + 1;
LAB_0041d14a:
      *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_0041d14c:
      cVar4 = ((char)psVar7 - (char)psVar3) + -3;
      *(char *)((int)psVar3 + 3) = cVar4;
      *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
      goto LAB_0041d15e;
    }
    for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
      if ((char)*psVar7 != '0') {
        if (psVar1 <= psVar7) goto LAB_0041d14c;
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
LAB_0041d15e:
  return local_8;
}


/* FUN_0041d18b @ 0041d18b */

uint * __cdecl FUN_0041d18b(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_00414b30(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


/* FUN_0041d1b6 @ 0041d1b6 */

void __cdecl FUN_0041d1b6(int *param_1,int *param_2)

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
LAB_0041d259:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_0041d259;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_0041cd57(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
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
LAB_0041d30d:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_0041ce04((uint *)&local_28);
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
          FUN_0041cdd6((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_0041d30d;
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
      if (0x7ffe < (ushort)param_1) goto LAB_0041d3b6;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_0041d3b6:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}


/* FUN_0041d3d6 @ 0041d3d6 */

void __cdecl FUN_0041d3d6(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x4245f0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x424750;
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
        FUN_0041d1b6(param_1,piVar4);
      }
    }
  }
  return;
}


/* FUN_0041d452 @ 0041d452 */

int __cdecl FUN_0041d452(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_004486e0) {
    bVar1 = *(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          DAT_00442768 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  DAT_00442768 = 9;
  return -1;
}


/* RtlUnwind @ 0041d4d0 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0041d4d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


/* FUN_0041d4d6 @ 0041d4d6 */

DWORD __cdecl FUN_0041d4d6(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((DAT_004486e0 <= param_1) ||
     ((*(byte *)((&DAT_004485e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) == 0)) {
    DAT_0044276c = 0;
    DAT_00442768 = 9;
    return 0xffffffff;
  }
  DVar1 = FUN_00416075(param_1,0,1);
  DVar2 = 0xffffffff;
  if (DVar1 != 0xffffffff) {
    DVar2 = FUN_00416075(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_00416075(param_1,DVar1,0);
    }
  }
  return DVar2;
}


/* FUN_0041d54e @ 0041d54e */

undefined4 __cdecl FUN_0041d54e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* FUN_0041d556 @ 0041d556 */

undefined4 __cdecl FUN_0041d556(LPCSTR param_1)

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
  FUN_0041a090(uVar2);
  return 0xffffffff;
}


/* FUN_0041d580 @ 0041d580 */

void __cdecl FUN_0041d580(LPCSTR param_1)

{
  FUN_0041d556(param_1);
  return;
}


/* __putw @ 0041d58b */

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
      FUN_0041610f((int)(char)*piVar4,(int *)pFVar2);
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


/* __strcmpi @ 0041d5d0 */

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
  
  if (DAT_00442808 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_0041d61e;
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
LAB_0041d61e:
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
      uVar8 = FUN_004146aa(in_ECX,uVar8);
      uVar7 = FUN_004146aa(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}


/* FUN_0041d65c @ 0041d65c */

/* WARNING: Variable defined which should be unmapped: param_1 */

uint * __cdecl FUN_0041d65c(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_00442808 == 0) {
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
    _Size = FUN_00417cc4(DAT_00442808,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_00417cc4(DAT_00442808,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_00414b30(param_1,(uint *)local_8);
    }
    FUN_004143bd(local_8);
  }
  return param_1;
}


/* __getw @ 0041d6fa */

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
      uVar4 = FUN_00415484(&pFVar2->_ptr);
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


/* FUN_0041d740 @ 0041d740 */

undefined4 __cdecl FUN_0041d740(byte *param_1,char *param_2,void *param_3)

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
    if (DAT_00442808 == 0) {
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
        if (bVar2 != (byte)uVar3) goto LAB_0041d79b;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_0041d79b:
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
        uVar6 = FUN_004146aa(param_3,uVar6);
        uVar4 = FUN_004146aa(this,uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_0041d7dd;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_0041d7dd:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}


/* FUN_0041d7ed @ 0041d7ed */

uint FUN_0041d7ed(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  _INPUT_RECORD local_20;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_00424c50 != 0xffffffff) {
    uVar1 = DAT_00424c50 & 0xff;
    DAT_00424c50 = 0xffffffff;
    return uVar1;
  }
  if (DAT_00424c54 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  if (DAT_00424c54 == (HANDLE)0xfffffffe) {
    FUN_0041d97e();
  }
  GetConsoleMode(DAT_00424c54,&local_c);
  SetConsoleMode(DAT_00424c54,0);
  do {
    do {
      BVar2 = ReadConsoleInputA(DAT_00424c54,&local_20,1,&local_8);
      if ((BVar2 == 0) || (local_8 == 0)) {
        uVar1 = 0xffffffff;
        goto LAB_0041d8ac;
      }
    } while ((local_20.EventType != 1) || (local_20.Event.KeyEvent.bKeyDown == 0));
    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;
    if (uVar1 != 0) goto LAB_0041d8ac;
    pbVar3 = (byte *)FUN_0041d8be((int)&local_20.Event);
  } while (pbVar3 == (byte *)0x0);
  uVar1 = (uint)*pbVar3;
  DAT_00424c50 = (uint)pbVar3[1];
LAB_0041d8ac:
  SetConsoleMode(DAT_00424c54,local_c);
  return uVar1;
}


/* FUN_0041d8be @ 0041d8be */

char * __cdecl FUN_0041d8be(int param_1)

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
          pcVar2 = &DAT_00424988 + (uint)*(ushort *)(param_1 + 8) * 8;
        }
        else {
          pcVar2 = &DAT_0042498a + (uint)*(ushort *)(param_1 + 8) * 8;
        }
      }
      else {
        pcVar2 = &DAT_0042498c + (uint)*(ushort *)(param_1 + 8) * 8;
      }
    }
    else {
      pcVar2 = &DAT_0042498e + (uint)*(ushort *)(param_1 + 8) * 8;
    }
    if (((*pcVar2 != '\0') && (*pcVar2 != -0x20)) || (pcVar2[1] == '\0')) {
      pcVar2 = (char *)0x0;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    iVar3 = 0;
    psVar4 = &DAT_00424910;
    do {
      if (*psVar4 == *(short *)(param_1 + 8)) {
        if ((uVar1 & 3) != 0) {
          return (char *)(iVar3 * 10 + 0x424918);
        }
        if ((uVar1 & 0xc) != 0) {
          return (char *)(iVar3 * 10 + 0x424916);
        }
        if ((uVar1 & 0x10) == 0) {
          return (char *)(iVar3 * 10 + 0x424912);
        }
        return (char *)(iVar3 * 10 + 0x424914);
      }
      psVar4 = psVar4 + 5;
      iVar3 = iVar3 + 1;
    } while ((int)psVar4 < 0x424988);
  }
  return pcVar2;
}


/* FUN_0041d97e @ 0041d97e */

void FUN_0041d97e(void)

{
  DAT_00424c54 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


/* FUN_0041d9d0 @ 0041d9d0 */

byte * __cdecl FUN_0041d9d0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    param_2 = param_2 + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = param_1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    param_1 = pbVar2 + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return pbVar2;
}


