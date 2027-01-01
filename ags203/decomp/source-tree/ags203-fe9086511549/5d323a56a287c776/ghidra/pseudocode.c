/* FUN_00401000 @ 00401000 */

void __cdecl FUN_00401000(undefined1 param_1)

{
  DAT_00426084._0_1_ = param_1;
  return;
}


/* FUN_00401010 @ 00401010 */

void __cdecl FUN_00401010(int param_1)

{
  if (param_1 == 0) {
    DAT_00426080 = *(undefined4 *)Ordinal_964_exref;
    return;
  }
  DAT_00426080 = param_1;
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
  DAT_0042607c = (undefined4 *)Ordinal_507(iVar1,iVar2);
  if (DAT_0042607c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ordinal_469(DAT_00426080,DAT_0042607c,param_1,param_2,0,0,*DAT_0042607c,DAT_0042607c[1]);
  return DAT_0042607c;
}


/* FUN_00401100 @ 00401100 */

uint __cdecl FUN_00401100(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040fb5a((char *)&param_1,2,1,param_1);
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
  pFVar2 = (FILE *)FUN_0040e660((LPCSTR)param_2,&DAT_0041a270);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  uVar3 = FUN_00401100((int *)pFVar2);
  FUN_0040fb5a(local_14,0xd,1,(int *)pFVar2);
  iVar5 = 0x100;
  do {
    FUN_0040fb5a(param_1,3,1,(int *)pFVar2);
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
          FUN_0040fc42((int *)pFVar2,iVar5 * uVar6,1);
        }
        else {
          iVar4 = Ordinal_507(uVar6,iVar5);
          *param_2 = iVar4;
          if (iVar4 == 0) {
            FUN_0040fb04(pFVar2);
            return 0xffffffff;
          }
          if (0 < iVar5) {
            iVar4 = 0x40;
            do {
              FUN_0040fb5a(*(char **)(*param_2 + iVar4),uVar6,1,(int *)pFVar2);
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
  FUN_0040fb04(pFVar2);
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
  
  pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);
  if (pFVar2 == (FILE *)0x0) {
    return (char *)0x0;
  }
  local_1 = 0;
  FUN_0040fb5a((char *)local_10,0xf,1,(int *)pFVar2);
  pbVar3 = local_10;
  pbVar6 = PTR_s_WGT_Font_File_0041a054;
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
    uVar5 = FUN_00418b3e((int)pFVar2);
    FUN_00418ac6(uVar5);
    uVar5 = DAT_004396a0;
    DAT_00423f28 = _malloc(DAT_004396a0 + 0x28);
    FUN_0040fb04(pFVar2);
    pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);
    FUN_0040fb5a(DAT_00423f28,uVar5,1,(int *)pFVar2);
    FUN_0040fb04(pFVar2);
    return DAT_00423f28;
  }
  FUN_0040fb04(pFVar2);
  return (char *)0x0;
}


/* FUN_004013d0 @ 004013d0 */

void __cdecl FUN_004013d0(undefined4 param_1)

{
  DAT_00438fe0 = param_1;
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
          if (DAT_00438fe0 == 1 ||
              ((byte)(0x80 >> ((byte)uVar3 & 0x1f)) &
              *(byte *)(((int)(uVar4 + ((int)uVar4 >> 0x1f & 7U)) >> 3) + param_4 + 4 + (int)psVar6)
              ) == 0) {
            if (DAT_00438fe0 != 0) {
              iVar2 = *(int *)(DAT_00426080 + 0x1c);
              uVar3 = DAT_00438fe4;
              goto LAB_004014c7;
            }
          }
          else {
            iVar2 = *(int *)(DAT_00426080 + 0x1c);
            uVar3 = DAT_00426084 & 0xff;
LAB_004014c7:
            (**(code **)(iVar2 + 0x24))(DAT_00426080,uVar4 + param_1,param_2,uVar3);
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
  
  if (param_2 <= *(int *)(DAT_00426080 + 0x18)) {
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
  
  FUN_0040fe4c(local_7d0,param_4,&param_5);
  FUN_004015d0(param_1,param_2,param_3,local_7d0);
  return;
}


/* FUN_00401680 @ 00401680 */

void __cdecl FUN_00401680(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  if (param_4 == 0) {
    Ordinal_469(param_3,DAT_00426080,0,0,param_1,param_2,*param_3,param_3[1]);
    return;
  }
  if (*(int *)param_3[7] == 8) {
    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x40))();
    return;
  }
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x3c))(DAT_00426080,param_3,param_1,param_2);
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
  
  DAT_004275d8 = 0xfe;
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
            (DAT_00426080,param_1,param_2,param_3,param_4,0xfe);
  iVar3 = param_3 + 1;
  iVar1 = param_2 + -1;
  iVar4 = param_1 + -1;
  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,0xfd);
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x2c))(DAT_00426080,iVar4,iVar1,iVar3,0xfd);
  iVar2 = param_4 + 1;
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))
            (DAT_00426080,iVar4,iVar1,iVar4,iVar2,_DAT_004275d8 & 0xff);
  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,0xff);
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x2c))(DAT_00426080,iVar4,iVar2,iVar3,0xff);
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))
            (DAT_00426080,iVar3,iVar1,iVar3,iVar2,_DAT_004275d8 & 0xff);
  return;
}


/* FUN_004017a0 @ 004017a0 */

uint __cdecl FUN_004017a0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  if (0 < param_2) {
    while( true ) {
      uVar2 = FUN_0041007b(param_3);
      cVar1 = (char)uVar2;
      if ((*(byte *)(param_3 + 3) & 0x20) != 0) break;
      if (cVar1 == -0x80) {
        cVar1 = '\0';
LAB_004017d1:
        iVar3 = (int)cVar1;
        if (cVar1 != -1) {
          do {
            if (iVar4 == param_2) {
              return 0xffffffff;
            }
            uVar2 = FUN_0041007b(param_3);
            *(char *)(iVar4 + param_1) = (char)uVar2;
            iVar4 = iVar4 + 1;
            bVar5 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar5);
        }
      }
      else {
        if (-1 < cVar1) goto LAB_004017d1;
        uVar2 = FUN_0041007b(param_3);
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


/* FUN_00401850 @ 00401850 */

void __cdecl FUN_00401850(char *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    FUN_0040fe9d((int)cVar2,param_2);
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  FUN_0040fe9d(0,param_2);
  return;
}


/* FUN_00401890 @ 00401890 */

void __cdecl FUN_00401890(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0041007b(param_2);
  *param_1 = (char)uVar2;
  bVar1 = *(byte *)(param_2 + 3);
  while (((bVar1 & 0x10) == 0 && (*param_1 != '\0'))) {
    param_1 = param_1 + 1;
    uVar2 = FUN_0041007b(param_2);
    *param_1 = (char)uVar2;
    bVar1 = *(byte *)(param_2 + 3);
  }
  return;
}


/* FUN_004018d0 @ 004018d0 */

void FUN_004018d0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*(code *)param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


/* FUN_00401900 @ 00401900 */

void __fastcall FUN_00401900(undefined4 *param_1)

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
    FUN_00405e70(s_roomstruct__allocall__out_of_mem_0041a278);
  }
  return;
}


/* FUN_00401970 @ 00401970 */

void __fastcall FUN_00401970(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_1 + 0x8d0)) {
    puVar1 = (undefined4 *)(param_1 + 0x94c);
    do {
      if ((LPVOID)*puVar1 != (LPVOID)0x0) {
        FUN_0040fec1((LPVOID)*puVar1);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < *(short *)(param_1 + 0x8d0));
  }
  return;
}


/* FUN_004019b0 @ 004019b0 */

int __cdecl FUN_004019b0(LPCSTR param_1,uint *param_2,char *param_3,int param_4)

{
  uint *puVar1;
  FILE *pFVar2;
  int iVar3;
  FILE *pFVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = param_2;
  DAT_00426068 = param_2;
  pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);
  FUN_0040fc42((int *)pFVar2,param_4,0);
  FUN_0040fb5a(param_3,4,0x100,(int *)pFVar2);
  FUN_0040fb5a((char *)&DAT_00439944,4,1,(int *)pFVar2);
  FUN_0040fb5a((char *)&param_2,4,1,(int *)pFVar2);
  iVar3 = FUN_0040fef0((char *)pFVar2);
  param_2 = (uint *)((int)param_2 + iVar3);
  pFVar4 = (FILE *)FUN_00410068(PTR_s__aclzw_tmp_0041a064,&DAT_0041a274);
  DAT_00439940 = 0;
  DAT_00439948 = 0;
  FUN_0040e7e0((int *)pFVar2,(int *)pFVar4);
  puVar1 = param_2;
  FUN_0040fb04(pFVar4);
  FUN_0040fb04(pFVar2);
  pFVar2 = (FILE *)FUN_00410068(PTR_s__aclzw_tmp_0041a064,&DAT_0041a270);
  uVar5 = __getw(pFVar2);
  uVar6 = __getw(pFVar2);
  if (uVar6 != puVar7[1] || uVar5 != *puVar7) {
    Ordinal_541(puVar7);
    puVar7 = (uint *)Ordinal_507(uVar5,uVar6);
    DAT_00426068 = puVar7;
  }
  *puVar7 = uVar5;
  puVar7[1] = uVar6;
  FUN_0040fb5a((char *)puVar7[0x10],uVar5,uVar6,(int *)pFVar2);
  FUN_0040fb04(pFVar2);
  FUN_00418b70(PTR_s__aclzw_tmp_0041a064);
  return (int)puVar1;
}


/* FUN_00401ae0 @ 00401ae0 */

void __cdecl FUN_00401ae0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0040fc42(param_1,param_4,0);
  piVar3 = param_2;
  Ordinal_541(*param_2);
  FUN_0040fb5a((char *)&param_1,2,1,piVar1);
  FUN_0040fb5a((char *)&param_4,2,1,piVar1);
  iVar2 = Ordinal_507((int)(short)param_1,(int)(short)param_4);
  *piVar3 = iVar2;
  iVar4 = 0;
  if (0 < (short)param_4) {
    piVar3 = (int *)(iVar2 + 0x40);
    do {
      FUN_004017a0(*piVar3,(int)(short)param_1,piVar1);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < (short)param_4);
  }
  FUN_0040fc42(piVar1,0x300,1);
  FUN_0040fef0((char *)piVar1);
  return;
}


/* FUN_00401b80 @ 00401b80 */

void __cdecl FUN_00401b80(char *param_1,int *param_2)

{
  FUN_0040fb5a(param_1,2,5,param_2);
  FUN_0040fb5a(param_1 + 0xe,2,0x78,param_2);
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  return;
}


/* FUN_00401bc0 @ 00401bc0 */

void __cdecl
FUN_00401bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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


/* FUN_00401c20 @ 00401c20 */

void __cdecl FUN_00401c20(int *param_1,LPCSTR param_2,int *param_3,short param_4)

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
  DAT_00438fe8 = 0;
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
    FUN_00410095((undefined1 *)((int)param_1 + iVar7 * 0x1e + 0x22ac),(byte *)s_HOTSPOT__d_0041a2a8,
                 iVar7);
    if (iVar7 == 0) {
      uVar5 = 0xffffffff;
      pcVar3 = s_NO_HOTSPOT_0041a29c;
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
  FUN_0040fb5a((char *)(param_1 + 0x105),2,1,param_3);
  FUN_0040fb5a((char *)((int)param_1 + 0x416),2,(int)(short)param_1[0x105],param_3);
  local_13c._0_2_ = 0;
  if (param_4 < 9) {
    if (param_4 < 7) {
      FUN_00401b80((char *)(param_1 + 0x10d),param_3);
      *(undefined2 *)(param_1 + 0x110) = 1;
      *(undefined2 *)((int)param_1 + 0x43e) = 1;
      FUN_00401b80((char *)(param_1 + 0x14e),param_3);
      FUN_00401b80((char *)(param_1 + 399),param_3);
      FUN_00401b80((char *)(param_1 + 0x1d0),param_3);
      FUN_0040fb5a((char *)(param_1 + 0x211),1,5,param_3);
      FUN_0040fb5a((char *)((int)param_1 + 0x84b),1,0x78,param_3);
      local_13c._0_2_ = -2;
    }
    else {
      FUN_0040fb5a((char *)(param_1 + 0x10d),2,0x7f,param_3);
      FUN_0040fb5a((char *)(param_1 + 0x14e),2,0x7f,param_3);
      FUN_0040fb5a((char *)(param_1 + 399),2,0x7f,param_3);
      FUN_0040fb5a((char *)(param_1 + 0x1d0),2,0x7f,param_3);
      FUN_0040fb5a((char *)(param_1 + 0x211),1,0x7f,param_3);
    }
  }
  else {
    FUN_0040fb5a((char *)(param_1 + 0x896),4,1,param_3);
    FUN_0040fb5a((char *)(param_1 + 0x941),0x94,0x14,param_3);
    FUN_0040fb5a((char *)(param_1 + 0xc25),0x94,10,param_3);
    FUN_0040fb5a((char *)(param_1 + 0xd97),0x94,1,param_3);
    FUN_0040fb5a((char *)(param_1 + 0x897),4,0x14,param_3);
    FUN_0040fb5a((char *)(param_1 + 0x8ab),0x1e,0x14,param_3);
    FUN_0040fb5a((char *)(param_1 + 0x502),4,1,param_3);
    FUN_0040fb5a((char *)(param_1 + 0x503),0xf4,param_1[0x502],param_3);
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
        DAT_00438fe8 = DAT_00438fe8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401bc0((int)(param_1 + (iVar4 % 0xf) * 0x25 + 0x966),iVar4 / 0xf,(int)sVar2,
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
        DAT_00438fe8 = DAT_00438fe8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401bc0((int)(param_1 + (iVar4 % 10) * 0x25 + 0xc25),iVar4 / 10,(int)sVar2,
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
        DAT_00438fe8 = DAT_00438fe8 | 0x80;
      }
      else if (sVar2 != 1) {
        FUN_00401bc0((int)(param_1 + 0xd97),iVar4,(int)sVar2,(int)(short)piVar9[0x41],
                     (int)(short)piVar9[0x82],(short)*(char *)(iVar4 + 0x844 + (int)param_1));
      }
      iVar4 = iVar4 + 1;
      piVar9 = (int *)((int)piVar9 + 2);
    } while (iVar4 < 7);
    piVar9 = param_1 + 0x1d0;
    iVar4 = 0x6b;
    do {
      if ((short)*piVar9 != 0) {
        DAT_00438fe8 = DAT_00438fe8 + 1;
      }
      piVar9 = (int *)((int)piVar9 + 2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_0040fb5a((char *)((int)param_1 + 0x8ca),2,1,param_3);
  FUN_0040fb5a((char *)(param_1 + 0x233),2,1,param_3);
  FUN_0040fb5a((char *)((int)param_1 + 0x8c6),2,1,param_3);
  FUN_0040fb5a((char *)(param_1 + 0x232),2,1,param_3);
  pcVar3 = (char *)((int)param_1 + 0x8d2);
  for (iVar4 = 0x19; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  psVar8 = (short *)((int)param_1 + 0x8ce);
  FUN_0040fb5a((char *)psVar8,2,1,param_3);
  FUN_0040fb5a((char *)((int)param_1 + 0x8d2),10,(int)*psVar8,param_3);
  if (8 < param_4) {
    FUN_0040fb5a((char *)(param_1 + 0xdbc),4,(int)*psVar8,param_3);
    FUN_0040fb5a((char *)(param_1 + 0xdc6),2,1,param_3);
    FUN_0040fb5a((char *)((int)param_1 + 0x371a),2,1,param_3);
  }
  if (10 < param_4) {
    FUN_0040fb5a((char *)(param_1 + 0xdc7),2,1,param_3);
  }
  if (9 < param_4) {
    FUN_0040fb5a((char *)((int)param_1 + 0x371e),2,0xf,param_3);
  }
  local_130 = (char *)((int)param_1 + 0x936);
  FUN_0040fb5a(local_130,0xb,1,param_3);
  FUN_0040fb5a((char *)((int)param_1 + 0x941),10,1,param_3);
  piVar9 = param_1 + 0x234;
  FUN_0040fb5a((char *)piVar9,2,1,param_3);
  if (param_4 < 3) {
    piVar12 = param_1 + 0x27b;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
  }
  else {
    FUN_0040fb5a((char *)(param_1 + 0x27b),2,(int)(short)*piVar9,param_3);
  }
  local_134 = 0;
  if (0 < (short)*piVar9) {
    local_138 = (byte *)((int)param_1 + 0x9ed);
    local_13c = param_1 + 0x253;
    do {
      FUN_00401890(local_12c,param_3);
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
    FUN_0040fb5a((char *)(param_1 + 0x4f9),2,1,param_3);
    sVar2 = (short)param_1[0x4f9];
    if (0 < sVar2) {
      FUN_0040fb5a((char *)(param_1 + 0x297),0xf4,(int)sVar2,param_3);
    }
  }
  if (3 < param_4) {
    FUN_0040f7f0(param_3);
    FUN_0040f850(param_3,(size_t)param_1);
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
    FUN_0040fb5a((char *)((int)param_1 + 0x13e6),2,0x10,param_3);
  }
  piVar9 = param_1 + 5;
  if (param_4 < 5) {
    iVar4 = FUN_0040fef0((char *)param_3);
    iVar4 = FUN_00401ae0(param_3,param_1,piVar9,iVar4);
  }
  else {
    iVar4 = FUN_0040fef0((char *)param_3);
    iVar4 = FUN_004019b0(param_2,(uint *)*param_1,(char *)piVar9,iVar4);
    *param_1 = DAT_00426068;
  }
  if (param_4 < 0xb && 0x140 < *(int *)*param_1) {
    *(undefined2 *)(param_1 + 0xdc7) = 2;
  }
  if (7 < param_4) {
    iVar4 = FUN_00401ae0(param_3,param_1 + 4,piVar9,iVar4);
  }
  iVar4 = FUN_00401ae0(param_3,param_1 + 1,piVar9,iVar4);
  iVar4 = FUN_00401ae0(param_3,param_1 + 2,piVar9,iVar4);
  FUN_00401ae0(param_3,param_1 + 3,piVar9,iVar4);
  if (param_4 < 9) {
    do {
      *local_130 = *local_130 + '<';
      local_130 = local_130 + 1;
    } while ((int)(local_130 + (-0x936 - (int)param_1)) < 0xb);
    return;
  }
  iVar4 = 0;
  do {
    local_130[iVar4] = local_130[iVar4] + PTR_s_Avis_Durgan_0041a068[iVar4];
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  return;
}


/* FUN_00402480 @ 00402480 */

void __cdecl FUN_00402480(int *param_1,int *param_2,uint param_3)

{
  short sVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 uStack00000000;
  int iStack_8;
  int iStack_4;
  
  FUN_00401970((int)param_2);
  if ((LPVOID)param_2[0xdcf] != (LPVOID)0x0) {
    FUN_0040fec1((LPVOID)param_2[0xdcf]);
    param_2[0xdcf] = 0;
  }
  if ((LPVOID)param_2[0xdd0] != (LPVOID)0x0) {
    FUN_0040fec1((LPVOID)param_2[0xdd0]);
    param_2[0xdd0] = 0;
  }
  pFVar2 = (FILE *)FUN_0040e660((LPCSTR)param_1,&DAT_0041a270);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00405e70(s_Load_room__File_not_found_0041a388);
  }
  FUN_0040fb5a((char *)&iStack_8,2,1,(int *)pFVar2);
  sVar1 = (short)iStack_8;
  *(short *)(param_2 + 0x28f) = sVar1;
  iVar4 = iStack_8;
  if (0xb < sVar1 || sVar1 < 2) {
    FUN_00405e70(s_Load_Room__Bad_packed_file__Eith_0041a318);
    iVar4 = iStack_4;
  }
  sVar1 = (short)iVar4;
  if (sVar1 < 6) {
    if (4 < sVar1) {
      FUN_0040fc42((int *)pFVar2,5,1);
      sVar1 = (short)iStack_8;
    }
    FUN_00401c20(param_2,(LPCSTR)param_1,(int *)pFVar2,sVar1);
  }
  else {
    while( true ) {
      uVar3 = FUN_0041007b((undefined4 *)pFVar2);
      if (uVar3 == 0xff) break;
      FUN_0040fb5a((char *)&iStack_4,4,1,(int *)pFVar2);
      iVar4 = FUN_0040fef0((char *)pFVar2);
      iStack_4 = iStack_4 + iVar4;
      if (uVar3 == 1) {
        FUN_00401c20(param_2,(LPCSTR)param_1,(int *)pFVar2,(short)iStack_8);
      }
      else if (uVar3 == 2) {
        FUN_0040fb5a((char *)&param_3,4,1,(int *)pFVar2);
        pcVar5 = _malloc(param_3 + 5);
        param_2[0xdcf] = (int)pcVar5;
        FUN_0040fb5a(pcVar5,param_3,1,(int *)pFVar2);
        iVar4 = 0;
        *(undefined1 *)(param_3 + param_2[0xdcf]) = 0;
        if (0 < (int)param_3) {
          do {
            pcVar5 = (char *)(iVar4 + param_2[0xdcf]);
            iVar6 = iVar4 % 0xb;
            iVar4 = iVar4 + 1;
            *pcVar5 = *pcVar5 + PTR_s_Avis_Durgan_0041a068[iVar6];
          } while (iVar4 < (int)param_3);
          param_1 = param_2;
        }
      }
      else if (uVar3 == 4) {
        FUN_0040fb5a(&uStack00000000,4,1,(int *)pFVar2);
        pcVar5 = _malloc(_uStack00000000 + 5);
        param_2[0xdd0] = (int)pcVar5;
        FUN_0040fb5a(pcVar5,_uStack00000000,1,(int *)pFVar2);
      }
      else {
        if (uVar3 == 3) {
          pcVar5 = s_Load_room__old_room_format__Plea_0041a2e0;
        }
        else {
          pcVar5 = s_Load_room__Unknown_block_type_en_0041a2b4;
        }
        FUN_00405e70(pcVar5);
      }
      FUN_0040fc42((int *)pFVar2,iStack_4,0);
    }
  }
  FUN_0040fb04(pFVar2);
  return;
}


/* FUN_004026b0 @ 004026b0 */

undefined4 FUN_004026b0(void)

{
  return 0xffffffff;
}


/* FUN_004026c0 @ 004026c0 */

void FUN_004026c0(void)

{
  return;
}


/* FUN_004026d0 @ 004026d0 */

uint FUN_004026d0(void)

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


/* FUN_004026f0 @ 004026f0 */

void FUN_004026f0(int param_1)

{
  FUN_004100e7((byte *)s_INI_Lib__E1_02d____s_0041a3a4,param_1 + 0x32);
                    /* WARNING: Subroutine does not return */
  FUN_0040f981(10);
}


/* FUN_00402760 @ 00402760 */

bool FUN_00402760(void)

{
  return DAT_0041fcd8 < DAT_00438fb8;
}


/* FUN_00402780 @ 00402780 */

void __cdecl FUN_00402780(undefined4 *param_1)

{
  DAT_00438fb8 = DAT_00438fb8 + 1;
  FUN_0041007b(param_1);
  return;
}


/* FUN_004027a0 @ 004027a0 */

char * __cdecl FUN_004027a0(undefined4 param_1,uint *param_2,char *param_3,int param_4,int param_5)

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
  
  DAT_00438fb8 = 0;
  pFVar4 = (FILE *)FUN_00410068(s_C__TC_CHRISJ_INI_0041a06c,&DAT_0041a270);
  if (pFVar4 == (FILE *)0x0) {
    FUN_004026f0(3);
  }
  FUN_0040fc42((int *)pFVar4,param_5,0);
  uVar5 = FUN_00418b3e((int)pFVar4);
  DVar6 = FUN_00418ac6(uVar5);
  DAT_0041fcd8 = DVar6 - param_5;
  FUN_00418c8c(param_2);
  _Str2 = _malloc(0xb4);
  if (_Str2 == (uint *)0x0) {
    FUN_004026f0(7);
  }
  bVar3 = true;
LAB_0040281c:
  do {
    iVar7 = FUN_00402780((undefined4 *)pFVar4);
    if ((iVar7 != 0x5b) || (!bVar3)) {
      bVar3 = iVar7 == 0xd || iVar7 == 10;
      bVar1 = FUN_00402760();
      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_0040281c;
      if (iVar7 != 0x5b) {
        if (param_4 == 1) {
          FUN_004026f0(0);
        }
        FUN_0040fb04(pFVar4);
        return (char *)0x0;
      }
    }
    iVar7 = 0;
    cVar2 = FUN_00402780((undefined4 *)pFVar4);
    *(char *)_Str2 = cVar2;
    while (cVar2 != ']') {
      if (*(char *)(iVar7 + (int)_Str2) == '\r') {
        FUN_004026f0(1);
      }
      iVar7 = iVar7 + 1;
      cVar2 = FUN_00402780((undefined4 *)pFVar4);
      *(char *)(iVar7 + (int)_Str2) = cVar2;
    }
    *(undefined1 *)(iVar7 + (int)_Str2) = 0;
    FUN_00418c8c(_Str2);
    iVar7 = __strcmpi((char *)param_2,(char *)_Str2);
  } while (iVar7 != 0);
  puVar9 = _Str2;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  pcVar8 = _malloc(0xa0);
  FUN_00402780((undefined4 *)pFVar4);
  FUN_00402780((undefined4 *)pFVar4);
  if (pcVar8 == (char *)0x0) {
    FUN_004026f0(7);
  }
  iVar7 = FUN_00402780((undefined4 *)pFVar4);
  do {
    if (iVar7 == 0x5b) {
      FUN_0040fec1(_Str2);
      FUN_0040fec1(pcVar8);
      FUN_0040fb04(pFVar4);
      return (char *)0x0;
    }
    iVar10 = 1;
    if (iVar7 == 0xd) {
LAB_00402a07:
      FUN_00402780((undefined4 *)pFVar4);
    }
    else {
      if (iVar7 != 0x3b) {
        bVar3 = FUN_00402760();
        if (CONCAT31(extraout_var_01,bVar3) != 0) {
          FUN_0040fec1(pcVar8);
          FUN_0040fb04(pFVar4);
          return (char *)0x0;
        }
        *(char *)_Str2 = (char)iVar7;
        cVar2 = FUN_00402780((undefined4 *)pFVar4);
        *(char *)((int)_Str2 + 1) = cVar2;
        while (cVar2 != '=') {
          if (*(char *)(iVar10 + (int)_Str2) == '\r') {
            FUN_004026f0(2);
          }
          bVar3 = FUN_00402760();
          if (CONCAT31(extraout_var_02,bVar3) != 0) {
            FUN_0040fec1(pcVar8);
            FUN_0040fb04(pFVar4);
            return (char *)0x0;
          }
          iVar10 = iVar10 + 1;
          cVar2 = FUN_00402780((undefined4 *)pFVar4);
          *(char *)(iVar10 + (int)_Str2) = cVar2;
        }
        *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        while ((iVar10 = iVar10 + -1, 0 < iVar10 && (*(char *)(iVar10 + (int)_Str2) == ' '))) {
          *(undefined1 *)(iVar10 + (int)_Str2) = 0;
        }
        iVar7 = __strcmpi((char *)_Str2,param_3);
        if (iVar7 == 0) {
          iVar7 = FUN_00402780((undefined4 *)pFVar4);
          if (iVar7 != 0x20) {
            FUN_0040fc42((int *)pFVar4,-1,1);
            DAT_00438fb8 = DAT_00438fb8 + -1;
          }
          iVar7 = 0;
          cVar2 = FUN_00402780((undefined4 *)pFVar4);
          *pcVar8 = cVar2;
          while (cVar2 != '\r') {
            iVar7 = iVar7 + 1;
            bVar3 = FUN_00402760();
            if (CONCAT31(extraout_var_04,bVar3) != 0) {
              FUN_004026f0(3);
            }
            cVar2 = FUN_00402780((undefined4 *)pFVar4);
            pcVar8[iVar7] = cVar2;
          }
          pcVar8[iVar7] = '\0';
          FUN_0040fb04(pFVar4);
          return pcVar8;
        }
        iVar7 = FUN_00402780((undefined4 *)pFVar4);
        while (iVar7 != 0xd) {
          bVar3 = FUN_00402760();
          if (CONCAT31(extraout_var_03,bVar3) != 0) {
            FUN_004026f0(2);
          }
          iVar7 = FUN_00402780((undefined4 *)pFVar4);
        }
        goto LAB_00402a07;
      }
      iVar7 = FUN_00402780((undefined4 *)pFVar4);
      while ((iVar7 != 10 && (bVar3 = FUN_00402760(), CONCAT31(extraout_var_00,bVar3) == 0))) {
        iVar7 = FUN_00402780((undefined4 *)pFVar4);
      }
    }
    iVar7 = FUN_00402780((undefined4 *)pFVar4);
  } while( true );
}


/* FUN_00402af0 @ 00402af0 */

undefined4 __cdecl FUN_00402af0(undefined4 param_1,uint *param_2,char *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  void *this;
  int unaff_ESI;
  
  pbVar1 = (byte *)FUN_004027a0(param_1,param_2,param_3,0,unaff_ESI);
  if (pbVar1 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar2 = FUN_004101a3(this,pbVar1);
  FUN_0040fec1(pbVar1);
  return uVar2;
}


/* FUN_00402b30 @ 00402b30 */

void __cdecl FUN_00402b30(char *param_1,char *param_2)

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
      goto code_r0x00402b5e;
    }
  }
  goto LAB_00402b75;
  while( true ) {
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
code_r0x00402b5e:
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
LAB_00402b75:
  if (iVar4 < 1) {
    FUN_004026f0(4);
  }
  return;
}


/* FUN_00402e40 @ 00402e40 */

void FUN_00402e40(void)

{
  int iVar1;
  
  iVar1 = FUN_0040a180(999);
  if (iVar1 != 0) {
    FUN_00405e70(s_unable_to_restart_game__unknown_e_0041a474);
  }
  return;
}


/* FUN_00402e70 @ 00402e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402e70(int param_1)

{
  _DAT_0041a118 = (int)(1000 / (longlong)param_1);
  DAT_0041a108 = param_1;
  Ordinal_740(&LAB_00402e60,_DAT_0041a118 * 0x4a9);
  return;
}


/* FUN_00402eb0 @ 00402eb0 */

void FUN_00402eb0(void)

{
  DAT_00426080 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401680(0,0,DAT_0041dbf8,0);
  return;
}


/* FUN_00402ee0 @ 00402ee0 */

void FUN_00402ee0(void)

{
  FUN_00401680(0,0,DAT_0041dbf8,0);
  FUN_00401010((int)DAT_0041dbf8);
  return;
}


/* FUN_00402f10 @ 00402f10 */

void FUN_00402f10(void)

{
  FUN_00402eb0();
  FUN_0040e980(1);
  DAT_0041dbec = DAT_0041fce0;
  FUN_004040c0(6);
  return;
}


/* FUN_00402f40 @ 00402f40 */

void FUN_00402f40(void)

{
  FUN_004040c0(DAT_0041dbec);
  FUN_0040e980(2);
  FUN_00402ee0();
  return;
}


/* FUN_00402f60 @ 00402f60 */

void FUN_00402f60(void)

{
  int iVar1;
  
  if (DAT_00439064 != 0) {
    DAT_00439060 = DAT_00439060 + 1;
    return;
  }
  FUN_00402f10();
  iVar1 = FUN_0040d7b0();
  FUN_00402f40();
  if (-1 < iVar1) {
    iVar1 = FUN_0040a180(iVar1);
    if (iVar1 < 0) {
      FUN_00406f40((byte *)s_Unable_to_load_game__error_code___0041a49c,iVar1);
    }
  }
  return;
}


/* FUN_00402fe0 @ 00402fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402fe0(int param_1,undefined4 param_2)

{
  *(undefined4 *)Ordinal_101_exref = 0;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  DAT_00438fdc = Ordinal_405(param_1,param_2);
  if (DAT_00438fdc < 0) {
    return 0xfffffffe;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x3e0) == 0) {
    DAT_0043905c = 0;
    DAT_00439058 = 0xffffffff;
    DAT_0041a10c = 0xffffffff;
    DAT_00439060 = 0;
    DAT_0041dbac._0_1_ = 0;
    _DAT_0041dbf0 = DAT_004399a8 / DAT_0041a0d0;
    _DAT_0041dbf4 = DAT_004399ac / DAT_0041a0d4;
    DAT_00439064 = DAT_00439064 + 1;
    return 0;
  }
  return 0xfffffffd;
}


/* FUN_00403090 @ 00403090 */

void FUN_00403090(void)

{
  int iVar1;
  
  if (*(int *)Ordinal_101_exref != 0) {
    FUN_00405e70((char *)Ordinal_102_exref);
  }
  if (DAT_0043905c != 0) {
    FUN_0040ad60();
    DAT_0043905c = 0;
  }
  if (-1 < (int)DAT_00439058) {
    FUN_00403bb0(DAT_00439058,DAT_004275d4);
    DAT_00439058 = 0xffffffff;
  }
  if ((char)DAT_0041dbac != '\0') {
    FUN_00403140(DAT_0043900c,&DAT_0041dbac);
  }
  iVar1 = DAT_0041a10c;
  DAT_00439064 = DAT_00439064 + -1;
  if (-1 < DAT_0041a10c) {
    DAT_0041a10c = -1;
    FUN_00409ab0(iVar1);
  }
  if (DAT_00439060 == 0) {
    return;
  }
  DAT_00439060 = DAT_00439060 + -1;
  FUN_00402f60();
  return;
}


/* FUN_00403140 @ 00403140 */

int __cdecl FUN_00403140(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00402fe0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_00438fdc);
    FUN_00403090();
  }
  return iVar1;
}


/* FUN_00403180 @ 00403180 */

int __cdecl FUN_00403180(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00402fe0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_00438fdc,param_3);
    FUN_00403090();
  }
  return iVar1;
}


/* FUN_004031c0 @ 004031c0 */

int __cdecl FUN_004031c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00402fe0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = Ordinal_403(param_1,DAT_00438fdc,param_3,param_4);
    FUN_00403090();
  }
  return iVar1;
}


/* FUN_00403200 @ 00403200 */

void __cdecl
FUN_00403200(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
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
    if ((DAT_0043907c != 0) && (iVar1 = FUN_004026b0(), iVar1 < 0)) {
      FUN_004026c0();
      DAT_0043907c = 0;
    }
    Ordinal_1002(local_400,param_4,param_5,0xffffffff);
    iVar2 = iVar2 + param_3;
  } while (iVar2 < 0x40);
  Ordinal_1002(param_2,param_4,param_5,0xffffffff);
  return;
}


/* FUN_004032c0 @ 004032c0 */

void __cdecl FUN_004032c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_400 [256];
  
  Ordinal_653(local_400);
  FUN_00403200(local_400,Ordinal_467_exref,param_1,param_2,param_3);
  return;
}


/* FUN_00403310 @ 00403310 */

void __cdecl FUN_00403310(int param_1)

{
  FUN_004032c0(param_1,0,0xff);
  return;
}


/* FUN_00403330 @ 00403330 */

void __cdecl FUN_00403330(undefined4 param_1,int param_2)

{
  FUN_00403200((undefined4 *)Ordinal_467_exref,param_1,param_2,0,0xff);
  return;
}


/* FUN_00403360 @ 00403360 */

int * __cdecl FUN_00403360(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if ((iVar1 == DAT_00423f74) && (param_1[1] == DAT_0041dbfc)) {
    return param_1;
  }
  iVar2 = param_1[1];
  piVar3 = (int *)Ordinal_507(DAT_00438f88 * DAT_0041a0d0,DAT_00438f8a * DAT_0041a0d4);
  Ordinal_971(piVar3,0,0,*piVar3 + -1,piVar3[1] + -1);
  Ordinal_971(param_1,0,0,iVar1 + -1,iVar2 + -1);
  Ordinal_488(piVar3);
  Ordinal_1026(param_1,piVar3,0,0,iVar1,iVar2,0,0,*piVar3,piVar3[1]);
  Ordinal_541(param_1);
  return piVar3;
}


/* FUN_00403410 @ 00403410 */

void FUN_00403410(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_00403310(5);
  iVar1 = 0;
  if (0 < *(int *)(DAT_00439004 + 4)) {
    iVar3 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar3 + 0x14 + DAT_00423f5c) = 0;
      iVar3 = iVar3 + 0x1c;
    } while (iVar1 < *(int *)(DAT_00439004 + 4));
  }
  if (DAT_00439004 != 0) {
    if (DAT_00439010 != (int *)0x0) {
      *(undefined4 *)(DAT_00439004 + 0x140) = *(undefined4 *)(*DAT_00439010 + 0x28);
      if (*(LPVOID *)(DAT_00439004 + 0x144) != (LPVOID)0x0) {
        FUN_0040fec1(*(LPVOID *)(DAT_00439004 + 0x144));
      }
      pvVar2 = _malloc(*(int *)(DAT_00439004 + 0x140) + 10);
      *(void **)(DAT_00439004 + 0x144) = pvVar2;
      uVar5 = *(uint *)(DAT_00439004 + 0x140);
      puVar6 = (undefined4 *)(DAT_00439010[1] + 0x400);
      puVar7 = *(undefined4 **)(DAT_00439004 + 0x144);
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
      Ordinal_202(DAT_00439010);
      DAT_00439010 = (int *)0x0;
      return;
    }
    *(undefined4 *)(DAT_00439004 + 0x140) = 0;
  }
  return;
}


/* FUN_00403500 @ 00403500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403500(uint param_1,undefined4 *param_2)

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
  
  DAT_00439038 = param_1;
  FUN_00410095((undefined1 *)local_20,(byte *)s_room_d_crm_0041a4fc,param_1);
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
    pcVar9 = s_intro_crm_0041a4f0;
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
  Ordinal_541(DAT_00435870);
  Ordinal_541(DAT_00435878);
  DAT_00435870 = (int *)Ordinal_507(0x140,200);
  uVar3 = 0x140;
  DAT_00435878 = (int *)Ordinal_507(0x140,200);
  FUN_00402480(local_20,(int *)&DAT_00435870,uVar3);
  DAT_00439050 = 1;
  iVar6 = 0;
  piVar11 = DAT_00435874;
  if (0 < *DAT_00435874) {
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
            local_c = DAT_00435874;
            iVar2 = (*(code *)DAT_00435874[8])();
            *(undefined1 *)(iVar2 + iVar6) = 0;
            (**(code **)(local_c[7] + 8))();
          }
          local_8 = iVar5 + 1;
          piVar11 = DAT_00435874;
        } while (local_8 < DAT_00435874[1]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *piVar11);
  }
  if (DAT_00438f8c != DAT_0041a0d0) {
    DAT_00435870 = FUN_00403360(DAT_00435870);
  }
  DAT_00435878 = FUN_00403360(DAT_00435878);
  DAT_004262a0 = 0;
  if (param_1 < 300) {
    DAT_00439004 = (int *)(DAT_00423f58 + param_1 * 0x1334);
  }
  else {
    DAT_00439004 = &DAT_004262a0;
  }
  if (*DAT_00439004 == 0) {
    DAT_00439004[1] = (int)DAT_0043613e;
    iVar6 = 0;
    if (0 < DAT_00439004[1]) {
      iVar5 = 0;
      piVar11 = &DAT_00438f60;
      psVar7 = &DAT_00436142;
      do {
        *(int *)(iVar5 + 8 + (int)DAT_00439004) = (int)psVar7[1];
        *(int *)(iVar5 + 0xc + (int)DAT_00439004) =
             (int)(&DAT_00423f98)[*psVar7] / DAT_0041a0d4 + (int)psVar7[2];
        *(short *)(iVar5 + 0x10 + (int)DAT_00439004) = *psVar7;
        *(char *)(iVar5 + 0x20 + (int)DAT_00439004) = (char)psVar7[4];
        *(undefined2 *)(iVar5 + 0x14 + (int)DAT_00439004) = 0xffff;
        *(undefined2 *)(iVar5 + 0x16 + (int)DAT_00439004) = 0;
        *(undefined2 *)(iVar5 + 0x18 + (int)DAT_00439004) = 0;
        *(undefined2 *)(iVar5 + 0x1a + (int)DAT_00439004) = 0;
        *(undefined2 *)(iVar5 + 0x1c + (int)DAT_00439004) = 0xffff;
        *(undefined2 *)(iVar5 + 0x12 + (int)DAT_00439004) = 0xffff;
        if (-1 < *piVar11) {
          *(short *)(iVar5 + 0x12 + (int)DAT_00439004) = (short)*piVar11;
        }
        iVar6 = iVar6 + 1;
        psVar7 = psVar7 + 5;
        piVar11 = piVar11 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (iVar6 < DAT_00439004[1]);
    }
    iVar6 = 0x120;
    do {
      *(undefined2 *)(iVar6 + (int)DAT_00439004) = 0;
      iVar6 = iVar6 + 2;
    } while (iVar6 < 0x13e);
    iVar6 = 0;
    piVar11 = &DAT_00438ecc;
    piVar12 = DAT_00439004 + 0x4a8;
    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar12 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + 1;
    }
    do {
      puVar8 = (undefined4 *)((int)&DAT_00437d74 + iVar6);
      iVar5 = iVar6 + 0x148;
      iVar6 = iVar6 + 0x94;
      puVar13 = (undefined4 *)(iVar5 + (int)DAT_00439004);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar6 < 0xb90);
    iVar6 = 0;
    do {
      puVar8 = (undefined4 *)((int)&DAT_00438904 + iVar6);
      iVar5 = iVar6 + 0xcd8;
      iVar6 = iVar6 + 0x94;
      puVar13 = (undefined4 *)(iVar5 + (int)DAT_00439004);
      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
    } while (iVar6 < 0x5c8);
    *DAT_00439004 = 1;
    DAT_00439050 = 2;
  }
  DAT_00423f5c = DAT_00439004 + 2;
  iVar6 = 0;
  do {
    if ((&DAT_0042b082)[iVar6] == '\x02') {
      (&DAT_0041d6b4)[iVar6] = (&DAT_00435884)[iVar6];
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  DAT_00438ff0 = 0;
  DAT_00438ff4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_2[4] = param_2[3];
    param_2[3] = param_1;
    *(undefined2 *)(param_2 + 0xf) = 0;
  }
  DAT_00439010 = (int *)0x0;
  if (DAT_00438fb0 != 0) {
    DAT_00439010 = (int *)Ordinal_201(DAT_00438fb0,&DAT_004390a0);
    if (0 < DAT_00439004[0x50]) {
      if (DAT_00439004[0x50] != *(int *)(*DAT_00439010 + 0x28)) {
        FUN_00405e70(s_room_script_data_segment_size_ha_0041a4c4);
      }
      uVar3 = DAT_00439004[0x50];
      puVar8 = (undefined4 *)DAT_00439004[0x51];
      puVar13 = (undefined4 *)(DAT_00439010[1] + 0x400);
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
  if (param_2 != (undefined4 *)0x0 && 0 < DAT_00439054) {
    if (DAT_00439054 < 4000) {
      if (DAT_00439054 < 3000) {
        if (DAT_00439054 < 2000) {
          if (999 < DAT_00439054) {
            param_2[5] = DAT_00436136 + 1;
            iVar6 = DAT_00439054 % 1000;
            param_2[6] = iVar6;
            if (iVar6 == 0) {
              param_2[6] = (int)DAT_00438f8a / 2;
            }
            *(undefined2 *)(param_2 + 0xe) = 2;
          }
        }
        else {
          param_2[5] = DAT_00436138 + -1;
          iVar6 = DAT_00439054 % 1000;
          param_2[6] = iVar6;
          if (iVar6 == 0) {
            param_2[6] = (int)DAT_00438f8a / 2;
          }
          *(undefined2 *)(param_2 + 0xe) = 1;
        }
      }
      else {
        param_2[6] = DAT_0043613c + -1;
        iVar6 = DAT_00439054 % 1000;
        param_2[5] = iVar6;
        if (iVar6 == 0) {
          param_2[5] = (int)DAT_00438f88 / 2;
        }
        *(undefined2 *)(param_2 + 0xe) = 3;
      }
    }
    else {
      param_2[6] = DAT_0043613a + 1;
      iVar6 = DAT_00439054 % 1000;
      param_2[5] = iVar6;
      if (iVar6 == 0) {
        param_2[5] = (int)DAT_00438f88 / 2;
      }
      *(undefined2 *)(param_2 + 0xe) = 0;
    }
    iVar6 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],param_2[6]);
    if (iVar6 == 0) {
      if (DAT_00439054 < 3000) {
        if (999 < DAT_00439054) {
          iVar6 = param_2[6] + 1;
          iVar5 = param_2[6] + -1;
          do {
            iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],iVar5);
            if (0 < iVar2) {
              param_2[6] = iVar5;
              break;
            }
            iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],iVar6);
            if (0 < iVar2) {
              param_2[6] = iVar6;
              break;
            }
            iVar2 = iVar5;
            if (DAT_0043613a < iVar5) {
              iVar2 = iVar5 + -1;
            }
            cVar1 = DAT_0043613a < iVar5;
            if (iVar6 < DAT_0043613c) {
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
          iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,iVar5,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar5;
            break;
          }
          iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,iVar6,param_2[6]);
          if (0 < iVar2) {
            param_2[5] = iVar6;
            break;
          }
          iVar2 = iVar5;
          if (DAT_00436136 < iVar5) {
            iVar2 = iVar5 + -1;
          }
          cVar1 = DAT_00436136 < iVar5;
          if (iVar6 < DAT_00436138) {
            iVar6 = iVar6 + 1;
            cVar1 = cVar1 + '\x01';
          }
          iVar5 = iVar2;
        } while (cVar1 != '\0');
      }
    }
    DAT_00439054 = 0;
  }
  if ('\0' < DAT_004361b1) {
    FUN_00408620((int)DAT_004361b1);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (DAT_004361b3 == '\0') {
      *(undefined1 *)((int)param_2 + 0x13e) = 1;
      FUN_00404190(0);
    }
    else {
      *(undefined1 *)((int)param_2 + 0x13e) = 0;
      FUN_00404200(0);
    }
    if ((*(byte *)(param_2 + 8) & 2) == 0) {
      if (DAT_004361b4 == '\0') {
        param_2[2] = *param_2;
      }
      else {
        param_2[2] = DAT_004361b4 + -1;
      }
    }
    *(undefined2 *)((int)param_2 + 0x3a) = 0;
  }
  FUN_004085e0();
  _DAT_00439074 = 0;
  DAT_0042609c = 0xffffffff;
  iVar6 = Ordinal_773();
  while (iVar6 != 0) {
    FUN_004026d0();
    iVar6 = Ordinal_773();
  }
  iVar6 = FUN_0040ebf0();
  while (iVar6 != -1) {
    iVar6 = FUN_0040ebf0();
  }
  return;
}


/* FUN_00403bb0 @ 00403bb0 */

void __cdecl FUN_00403bb0(uint param_1,undefined4 *param_2)

{
  FUN_00403410();
  FUN_00403500(param_1,param_2);
  return;
}


/* FUN_00403bd0 @ 00403bd0 */

void __cdecl FUN_00403bd0(undefined4 param_1,undefined4 param_2)

{
  DAT_00426098 = DAT_00426098 + 1;
  FUN_004040c0(7);
  DAT_00439030 = param_1;
  DAT_00439024 = param_2;
  return;
}


/* FUN_00403c00 @ 00403c00 */

void __cdecl FUN_00403c00(undefined4 *param_1)

{
  char cVar1;
  uint unaff_EBX;
  
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_00405e70(s__undefined_animation_command_0041a56c);
  }
  if ((param_1[3] != 99) && (9 < (int)param_1[3])) {
    FUN_00405e70(s__invalid_object_number_specified_0041a528);
  }
  cVar1 = *(char *)(param_1 + 5);
  if (cVar1 == '\x01') {
    if (param_1[2] == 0) {
      param_1[2] = *DAT_004275d4;
    }
    if (param_1[3] == 99) {
      DAT_004275d4[2] = param_1[2] + -1;
      *(undefined2 *)(DAT_004275d4 + 0xe) = 0;
      *(undefined2 *)((int)DAT_004275d4 + 0x3a) = 0;
      return;
    }
    FUN_004071f0(param_1[3],param_1[2],unaff_EBX);
    return;
  }
  if (cVar1 == '\x02') {
    if (param_1[3] == 99) {
      *(undefined2 *)((int)DAT_004275d4 + 0x3e) = 1;
      if ((*(byte *)(param_1 + 1) & 1) != 0) {
        *(byte *)((int)DAT_004275d4 + 0x3e) = *(byte *)((int)DAT_004275d4 + 0x3e) | 2;
      }
      *(ushort *)((int)DAT_004275d4 + 0x3e) =
           *(ushort *)((int)DAT_004275d4 + 0x3e) | (ushort)*(byte *)(param_1 + 4) << 8;
      *(undefined2 *)(DAT_004275d4 + 0xe) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)DAT_004275d4 + 0x3a) = 0;
      DAT_004275d4[7] =
           (int)*(short *)(DAT_00439014 + DAT_004275d4[2] * 0x8d4 + 0x1c +
                          *(short *)(DAT_004275d4 + 0xe) * 0x118) +
           (int)*(short *)((int)DAT_004275d4 + 0x42);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040b510(3,(int)DAT_004275d4 + 0x3e);
        return;
      }
    }
    else {
      FUN_00407420(param_1[3],param_1[2],param_1[4],param_1[1] & 1,unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040b510(3,DAT_00423f5c + 0x16 + param_1[3] * 0x1c);
        return;
      }
    }
  }
  else if (cVar1 == '\x04' || cVar1 == '\x03') {
    if (param_1[3] == 99) {
      FUN_004080f0(DAT_00432d4c,*param_1,param_1[1],(uint)(cVar1 == '\x04'),0,unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040b510(2,DAT_004275d4 + 0xf);
        return;
      }
    }
    else {
      FUN_00408080(param_1[3],*param_1,param_1[1],param_1[4],(uint)(cVar1 == '\x04'),unaff_EBX);
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        FUN_0040b510(2,DAT_00423f5c + 0x14 + param_1[3] * 0x1c);
        return;
      }
    }
  }
  else {
    if (cVar1 == '\x05') {
      if (param_1[3] == 99) {
        DAT_004275d4[5] = *param_1;
        DAT_004275d4[6] = param_1[1];
        return;
      }
      *(undefined4 *)(DAT_00423f5c + param_1[3] * 0x1c) = *param_1;
      *(undefined4 *)(DAT_00423f5c + 4 + param_1[3] * 0x1c) = param_1[1];
      return;
    }
    FUN_00405e70(s_unknown_animation_encountered_0041a508);
  }
  return;
}


/* FUN_00403e90 @ 00403e90 */

void __cdecl FUN_00403e90(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (DAT_00439030 == 0) {
    if (param_2 < *(int *)(param_1 + 0xf0)) {
      puVar1 = (undefined4 *)(param_1 + param_2 * 0x18);
      while( true ) {
        FUN_00403c00(puVar1);
        if (DAT_00439030 != 0) break;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 6;
        if (*(int *)(param_1 + 0xf0) <= param_2) {
          return;
        }
      }
      DAT_0043902c = param_2 + 1;
      DAT_00439028 = param_1;
      DAT_00439020 = 1;
    }
  }
  return;
}


/* FUN_00403f00 @ 00403f00 */

void __cdecl
FUN_00403f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_00439040 * 0x14;
  DAT_00439040 = DAT_00439040 + 1;
  *(undefined4 *)(&DAT_0042a508 + iVar1) = param_1;
  *(undefined4 *)(&DAT_0042a50c + iVar1) = param_2;
  *(undefined4 *)(&DAT_0042a510 + iVar1) = param_3;
  *(undefined4 *)(&DAT_0042a514 + iVar1) = param_4;
  *(undefined4 *)(&DAT_0042a518 + iVar1) = DAT_00432d4c;
  if (0xe < DAT_00439040) {
    FUN_00405e70(s_too_many_events_posted_0041a58c);
  }
  return;
}


/* FUN_00403f60 @ 00403f60 */

void __cdecl FUN_00403f60(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    *(undefined4 *)Ordinal_101_exref = 0;
    if (param_1[2] < -999) {
      FUN_00403140(DAT_0043900c,*(undefined4 *)(&DAT_0041a0f8 + param_1[1] * 4));
      return;
    }
    FUN_00403180(DAT_0043900c,*(undefined4 *)(&DAT_0041a0f8 + param_1[1] * 4),param_1[2]);
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      FUN_00403330(&DAT_0041d6b4,5);
      return;
    }
    if (iVar1 == 4) {
      FUN_00404300(param_1[1],param_1[2]);
      return;
    }
    FUN_00405e70(s_process_event__unknown_event_to_p_0041a5a4);
    return;
  }
  iVar1 = 0;
  if (param_1[1] == 1) {
    DAT_0042624c = s_hotspot_d_0041a600;
    DAT_00435868 = param_1[2];
    iVar1 = DAT_00439004 + 0x148 + param_1[2] * 0x94;
LAB_0040400d:
    if (iVar1 != 0) goto LAB_0040401e;
  }
  else if (param_1[1] == 2) {
    DAT_0042624c = &DAT_0041a5f8;
    iVar1 = DAT_00439004 + 0x12a0;
    goto LAB_0040400d;
  }
  FUN_00405e70(s_process_event__RunEvBlock__unkno_0041a5cc);
LAB_0040401e:
  FUN_004079b0(iVar1,param_1[3],0xffffffff);
  return;
}


/* FUN_00404070 @ 00404070 */

void __cdecl FUN_00404070(int param_1,int *param_2)

{
  int iVar1;
  
  if (DAT_0043908c == 0) {
    iVar1 = 0;
    DAT_0043908c = 1;
    if (0 < param_1) {
      do {
        FUN_00403f60(param_2);
        if (DAT_00439050 != 0) break;
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 5;
      } while (iVar1 < param_1);
    }
    DAT_0043908c = DAT_0043908c + -1;
  }
  return;
}


/* FUN_004040c0 @ 004040c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004040c0(int param_1)

{
  _DAT_00439950 = (&DAT_00428434)[(&DAT_0042d594)[param_1 * 6]];
  FUN_0040ecf0((int)(short)(&DAT_0042d598)[param_1 * 0xc],(int)(short)(&DAT_0042d59a)[param_1 * 0xc]
              );
  DAT_0041fce0 = param_1;
  DAT_0043906c = 0;
  DAT_00439070 = 0;
  return;
}


/* FUN_00404110 @ 00404110 */

void FUN_00404110(void)

{
  FUN_004040c0(DAT_0042608c);
  return;
}


/* FUN_00404120 @ 00404120 */

void __cdecl FUN_00404120(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if ((((&DAT_0042d5a8)[iVar1 * 0x18] & 4) != 0) && (((&DAT_0042d5a8)[iVar1 * 0x18] & 2) == 0)) {
      if (iVar1 == param_1) {
        return;
      }
      FUN_00404160(iVar1);
      return;
    }
    iVar1 = iVar1 + 1;
    if (9 < iVar1) {
      iVar1 = 0;
    }
  } while (iVar1 != param_1);
  return;
}


/* FUN_00404160 @ 00404160 */

void __cdecl FUN_00404160(int param_1)

{
  if (((&DAT_0042d5a8)[param_1 * 0x18] & 2) == 0) {
    DAT_0042608c = param_1;
    FUN_00404110();
    return;
  }
  FUN_00404120(param_1);
  return;
}


/* FUN_00404190 @ 00404190 */

void __cdecl FUN_00404190(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_0042d5a8)[param_1 * 0x18] = (&DAT_0042d5a8)[param_1 * 0x18] & 0xfd;
  if (0 < DAT_0042d58c) {
    pbVar4 = (byte *)&DAT_0042b5d4;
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
    } while (iVar5 < DAT_0042d58c);
  }
  return;
}


/* FUN_00404200 @ 00404200 */

void __cdecl FUN_00404200(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  (&DAT_0042d5a8)[param_1 * 0x18] = (&DAT_0042d5a8)[param_1 * 0x18] | 2;
  if (0 < DAT_0042d58c) {
    pbVar4 = (byte *)&DAT_0042b5d4;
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
    } while (iVar5 < DAT_0042d58c);
  }
  if (DAT_0042608c == param_1) {
    FUN_00404120(param_1);
  }
  return;
}


/* FUN_00404280 @ 00404280 */

void __cdecl FUN_00404280(int param_1)

{
  DAT_0041a0d8 = 0xffffffff;
  FUN_00404110();
  DAT_00438fec = DAT_00438fec + -1;
  if (DAT_004399ac <= (int)(&DAT_0042b8b0)[param_1 * 0xcd]) {
    FUN_0040ecd0(DAT_004399a8,(&DAT_0042b8b0)[param_1 * 0xcd] + 2);
  }
  if (DAT_00426098 != 0) {
    FUN_004040c0(7);
  }
  if (param_1 == DAT_0041a0e4) {
    DAT_0041a0e4 = -1;
  }
  return;
}


/* FUN_00404300 @ 00404300 */

void __cdecl FUN_00404300(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (int)(&DAT_0042b5ec)[param_2 * 9 + param_1 * 0xcd] >> 0x10 & 0xffff;
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      FUN_00404160((&DAT_0042b5ec)[param_2 * 9 + param_1 * 0xcd] & 0xffff);
      return;
    }
    if (uVar1 == 2) {
      FUN_004031c0(DAT_0043900c,s_interface_click_0041a60c,param_1 + 1,param_2);
    }
  }
  return;
}


/* FUN_00404360 @ 00404360 */

int FUN_00404360(void)

{
  int iVar1;
  
  iVar1 = DAT_0041a0f0 / (DAT_0041a0d0 * 0x28) +
          DAT_00426174 + (DAT_0041a0f4 / (DAT_0041a0d4 * 0x16)) * DAT_00426180;
  if (iVar1 < DAT_0042617c && -1 < iVar1) {
    return (int)(short)(&DAT_00426184)[iVar1];
  }
  return -1;
}


/* FUN_004043d0 @ 004043d0 */

void __cdecl FUN_004043d0(int param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 != 0) {
    FUN_0040e980(2);
    DAT_00426080 = DAT_0041dbf8;
    FUN_00401680(0,0,*(undefined4 **)Ordinal_964_exref,0);
  }
  DAT_0042624c = s_inventory_d_0041a61c;
  FUN_004079b0(param_1,param_2,param_3);
  if (param_4 != 0) {
    DAT_00426080 = *(undefined4 *)Ordinal_964_exref;
    FUN_0040e980(1);
  }
  return;
}


/* FUN_00404440 @ 00404440 */

void FUN_00404440(void)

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
  if (0 < DAT_0042d58c) {
    pcVar1 = &DAT_0042b8b5;
    do {
      if (pcVar1[-1] == '\x01') {
        if (DAT_00435864 == 2) break;
        if (((*pcVar1 != '\0') && (DAT_0041a0d8 != iVar7)) && (DAT_004399ac < *(int *)(pcVar1 + -5))
           ) {
          FUN_004040c0(6);
          DAT_00438fec = DAT_00438fec + 1;
          DAT_0041a0d8 = iVar7;
          break;
        }
      }
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar1 + 0x334;
    } while (iVar7 < DAT_0042d58c);
  }
  if (-1 < DAT_0041a0ec) {
    if (DAT_0041a0e8 == DAT_0041a0ec) {
      iVar6 = FUN_0040ec50(0);
      iVar2 = DAT_0041a0ec;
      iVar7 = DAT_0041a0e4;
      if (iVar6 == 0) {
        DAT_0041a0ec = -1;
        iVar6 = DAT_0041a0e4 * 0x334;
        if (((&DAT_0042b8b4)[iVar6] == '\x01') && (DAT_0041a0d8 == DAT_0041a0e4)) {
          FUN_00404280(DAT_0041a0e4);
        }
        if (((&DAT_0042b5f8)[iVar2 * 0x24 + iVar6] & 2) == 0) {
          FUN_00403f00(4,iVar7,iVar2,0);
        }
        else {
          iVar7 = FUN_00404360();
          if (-1 < iVar7) {
            if (DAT_0042608c == 1) {
              FUN_004043d0((int)(&DAT_0042f378 + iVar7 * 0x94),0,0xffffffff,0);
            }
            if (DAT_0042608c == 4) {
              DAT_00426170 = *(uint *)(DAT_004275d4 + 0x34);
              FUN_004043d0((int)(&DAT_0042f378 + iVar7 * 0x94),3,DAT_00426170,0);
            }
          }
        }
      }
    }
    else {
      DAT_0041a0ec = -1;
    }
  }
  iVar2 = FUN_0040ebf0();
  iVar7 = DAT_0041a0e4;
  if (-1 < iVar2) {
    iVar6 = 0;
    if (DAT_0041a0e4 < 0) {
      if (DAT_00435864 == 1) {
        if (DAT_0042b075 == '\0') {
          DAT_00435864 = 0;
          DAT_0041a0dc = 0xffffffff;
          Ordinal_541(DAT_0043901c);
          DAT_0043901c = 0;
        }
      }
      else if (DAT_00426098 == 0) {
        FUN_00403f00(1,3,iVar2 + 1,0);
      }
    }
    else {
      iVar2 = DAT_0041a0e4 * 0xcd;
      if (0 < (int)(&DAT_0042b5d4)[DAT_0041a0e4 * 0xcd]) {
        pbVar8 = &DAT_0042b5f8 + DAT_0041a0e4 * 0x334;
        do {
          if ((*pbVar8 & 1) != 0) {
            iVar3 = *(int *)(pbVar8 + -0x20) + (&DAT_0042b584)[iVar2];
            iVar5 = (&DAT_0042b588)[iVar7 * 0xcd] + *(int *)(pbVar8 + -0x1c);
            if ((*pbVar8 & 2) == 0) {
              iVar3 = FUN_0040eba0(iVar3,iVar5,(&DAT_0041dc04)[*(int *)(pbVar8 + -0x18)] + iVar3,
                                   (&DAT_00423f98)[*(int *)(pbVar8 + -0x18)] + iVar5);
            }
            else {
              iVar3 = FUN_0040eba0(iVar3,iVar5,*(int *)(pbVar8 + -0xc) + iVar3,
                                   *(int *)(pbVar8 + -8) + iVar5);
            }
            if (iVar3 == -1) {
              if (-1 < iVar6) {
                DAT_0041a0ec = iVar6;
              }
              break;
            }
          }
          iVar6 = iVar6 + 1;
          pbVar8 = pbVar8 + 0x24;
        } while (iVar6 < (int)(&DAT_0042b5d4)[iVar7 * 0xcd]);
      }
    }
  }
  iVar7 = Ordinal_773();
  if (iVar7 != 0) {
    uVar4 = FUN_004026d0();
    if (uVar4 == 0) {
      uVar4 = FUN_004026d0();
      uVar4 = uVar4 + 300;
    }
    if (0x60 < (int)uVar4 && (int)uVar4 < 0x7b) {
      uVar4 = uVar4 - 0x20;
    }
    if (uVar4 == 0x16f) {
      FUN_00402e40();
    }
    if (DAT_00435864 == 1) {
      DAT_00435864 = 0;
      DAT_0041a0dc = 0xffffffff;
      Ordinal_541(DAT_0043901c);
      DAT_0043901c = 0;
    }
    else {
      FUN_00403f00(1,2,uVar4,0);
    }
  }
  iVar7 = -1;
  if ((int)DAT_00436136 < *(int *)(DAT_004275d4 + 0x14)) {
    if ((int)DAT_00436138 <= *(int *)(DAT_004275d4 + 0x14)) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  if ((int)DAT_0043613c <= *(int *)(DAT_004275d4 + 0x18)) {
    FUN_00403f00(2,2,0,2);
    return;
  }
  if (*(int *)(DAT_004275d4 + 0x18) <= (int)DAT_0043613a) {
    FUN_00403f00(2,2,0,3);
    return;
  }
  if (-1 < iVar7) {
    FUN_00403f00(2,2,0,iVar7);
  }
  return;
}


/* FUN_004047a0 @ 004047a0 */

byte __cdecl FUN_004047a0(int param_1)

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


/* FUN_00404860 @ 00404860 */

void FUN_00404860(void)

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
  if (0 < *(int *)(DAT_00439004 + 4)) {
    iVar11 = 0;
    iVar8 = DAT_00423f5c;
    do {
      puVar2 = (undefined2 *)(iVar11 + iVar8);
      if (*(char *)(iVar11 + 0x18 + iVar8) != '\0') {
        if (0 < (short)puVar2[10]) {
          FUN_00408310(puVar2 + 10,puVar2,(int *)(puVar2 + 2),unaff_EDI);
          iVar8 = DAT_00423f5c;
        }
        if ((*(char *)(iVar11 + 0x16 + iVar8) != '\0') && (-1 < *(short *)(iVar11 + 0xc + iVar8))) {
          sVar6 = *(short *)(iVar11 + 0x12 + iVar8);
          if (sVar6 < 1) {
            psVar1 = (short *)(iVar11 + 0x10 + iVar8);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(iVar11 + 0x10 + DAT_00423f5c);
            if (*(short *)(DAT_00439014 + 2 +
                          ((int)*(short *)(iVar11 + 0xe + DAT_00423f5c) +
                          *(short *)(iVar11 + 0xc + DAT_00423f5c) * 0x46a) * 2) <= *psVar1) {
              puVar4 = (undefined1 *)(iVar11 + 0x16 + DAT_00423f5c);
              cVar5 = *(char *)(iVar11 + 0x16 + DAT_00423f5c);
              if (cVar5 == '\x01') {
                *puVar4 = 0;
                psVar1 = (short *)(iVar11 + 0x10 + DAT_00423f5c);
                *psVar1 = *psVar1 + -1;
              }
              else if (cVar5 == '\x03') {
                *puVar4 = 0;
                *(undefined2 *)(iVar11 + 0x10 + DAT_00423f5c) = 0;
              }
              else {
                *psVar1 = 0;
              }
            }
            iVar8 = (int)*(short *)(iVar11 + 0x10 + DAT_00423f5c) +
                    *(short *)(iVar11 + 0xe + DAT_00423f5c) * 10;
            iVar3 = DAT_00439014 + *(short *)(iVar11 + 0xc + DAT_00423f5c) * 0x8d4;
            *(undefined2 *)(iVar11 + 8 + DAT_00423f5c) =
                 *(undefined2 *)(iVar3 + 0x14 + iVar8 * 0x1c);
            *(short *)(iVar11 + 0x12 + DAT_00423f5c) =
                 (short)*(char *)(iVar11 + 0x17 + DAT_00423f5c) +
                 *(short *)(iVar3 + iVar8 * 0x1c + 0x1c);
          }
          else {
            *(short *)(iVar11 + 0x12 + iVar8) = sVar6 + -1;
          }
          iVar8 = DAT_00423f5c;
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x1c;
    } while (iVar10 < *(int *)(DAT_00439004 + 4));
  }
  iVar10 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                     (DAT_00435874,DAT_004275d4[5],DAT_004275d4[6]);
  if ((-1 < iVar10) && ((*(byte *)(DAT_004275d4 + 8) & 2) == 0)) {
    iVar10 = (int)*(short *)(&DAT_00436c56 + iVar10 * 2);
    if (iVar10 < 1) {
      if (DAT_004361b4 == '\0') {
        DAT_004275d4[2] = *DAT_004275d4;
        goto LAB_00404a1d;
      }
      iVar10 = (int)DAT_004361b4;
    }
    DAT_004275d4[2] = iVar10 + -1;
  }
LAB_00404a1d:
  iStack_8 = 0;
  if (0 < DAT_0042d688) {
    iStack_4 = 0;
    do {
      iVar10 = iStack_4 + DAT_0042d68c;
      if (*(char *)(iVar10 + 0x13e) != '\0') {
        psVar1 = (short *)(iVar10 + 0x3c);
        if (*(short *)(iVar10 + 0x3c) < 1) {
          if (*(ushort *)(iVar10 + 0x3e) != 0) {
            if (*(int *)(iVar10 + 0x1c) < 1) {
              *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
              if (*(short *)(DAT_00439014 + 2 +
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
              sVar6 = *(short *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 +
                                (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                                0x1c);
              uVar9 = (uint)*(byte *)(iVar10 + 0x3f);
              goto LAB_00404bf1;
            }
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
        else {
          if ((DAT_0042b072 < '\x01' || *(int *)(iVar10 + 0x1c) < 1) &&
             (iVar8 = FUN_00408310(psVar1,(undefined2 *)(iVar10 + 0x14),(int *)(iVar10 + 0x18),
                                   unaff_EDI), iVar8 == 2)) {
            bVar7 = FUN_004047a0((int)(&DAT_0041ff68 + *psVar1 * 0x110));
            *(short *)(iVar10 + 0x38) = (short)CONCAT31(extraout_var,bVar7);
          }
          iVar8 = ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2 + 2;
          if (*(short *)(iVar8 + DAT_00439014) < *(short *)(iVar10 + 0x3a)) {
            *(undefined2 *)(iVar10 + 0x3a) = 1;
          }
          if (*psVar1 < 1) {
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            *(undefined2 *)(iVar10 + 0x3a) = 0;
          }
          else if (*(int *)(iVar10 + 0x1c) < 1) {
            *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;
            if (*(short *)(iVar8 + DAT_00439014) <= *(short *)(iVar10 + 0x3a)) {
              *(undefined2 *)(iVar10 + 0x3a) = 1;
            }
            sVar6 = *(short *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 +
                              (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *
                              0x1c);
            uVar9 = (uint)*(short *)(iVar10 + 0x42);
LAB_00404bf1:
            *(uint *)(iVar10 + 0x1c) = (int)sVar6 + uVar9;
          }
          else {
            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
          }
        }
      }
      iStack_8 = iStack_8 + 1;
      iStack_4 = iStack_4 + 0x140;
    } while (iStack_8 < DAT_0042d688);
  }
  if ((-1 < DAT_0042616c) && (DAT_0042616c = DAT_0042616c + -1, DAT_0042616c < 1)) {
    Ordinal_541(DAT_0043901c);
    DAT_0043901c = 0;
    DAT_00435864 = 0;
    DAT_0041a0dc = 0xffffffff;
  }
  if (0 < DAT_0042609c) {
    DAT_0042609c = DAT_0042609c + -1;
  }
  return;
}


/* FUN_00404c70 @ 00404c70 */

void __cdecl FUN_00404c70(int param_1,int param_2,int param_3,char *param_4)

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
  DAT_00426264._0_1_ = 0;
  bVar9 = 0;
  pcVar10 = param_4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_50 = DAT_0042840c;
  ppcVar5 = (char **)(param_4 + (~uVar4 - 1));
  local_4c = ppcVar5;
  ppcVar8 = (char **)param_4;
LAB_00404c9f:
  do {
    if (local_4c <= ppcVar8) {
      uVar4 = 0xffffffff;
      pcVar10 = &DAT_0041a664;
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
        uVar4 = FUN_004101ae(ppcVar5,(int)*(char *)((int)ppcVar8 + 1));
        ppcVar8 = (char **)((int)ppcVar8 + 2);
        if (bVar9 == 0) {
          iVar2 = 2;
        }
        else if (bVar9 == 1) {
          iVar2 = FUN_00401510((char *)&DAT_00426264,local_50);
          iVar2 = param_3 / 2 - iVar2 / 2;
        }
        else {
          iVar2 = FUN_00401510((char *)&DAT_00426264,local_50);
          iVar2 = (param_3 - iVar2) + -1;
        }
        FUN_004015d0(iVar2 + param_1,param_2 + 2,local_50,(char *)&DAT_00426264);
        DAT_00426264._0_1_ = 0;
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
        pcVar10 = (char *)&DAT_00426264;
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
      goto LAB_00404c9f;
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
    iVar2 = __strcmpi(local_48,s_score_0041a65c);
    if (iVar2 == 0) {
      uVar7 = DAT_00426090;
LAB_00404d3c:
      FUN_00410095((undefined1 *)local_34,&DAT_0041a64c,uVar7);
    }
    else {
      iVar2 = __strcmpi(local_48,s_totalscore_0041a650);
      if (iVar2 == 0) {
        uVar7 = DAT_00433584;
        goto LAB_00404d3c;
      }
      iVar2 = __strcmpi(local_48,s_scoretext_0041a640);
      if (iVar2 == 0) {
        uVar7 = DAT_00426090;
        pbVar3 = (byte *)FUN_0040e0f0(0x1d);
        FUN_00410095((undefined1 *)local_34,pbVar3,uVar7);
      }
      else {
        iVar2 = __strcmpi(local_48,s_gamename_0041a634);
        if (iVar2 == 0) {
          uVar4 = 0xffffffff;
          pcVar10 = &DAT_0042b050;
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
          iVar2 = __strcmpi(local_48,s_overhotspot_0041a628);
          if (iVar2 == 0) {
            FUN_00408c20(DAT_004399a8 / DAT_0041a0d0,DAT_004399ac / DAT_0041a0d0,(char *)local_34);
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
    pcVar10 = (char *)&DAT_00426264;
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


/* FUN_00404f40 @ 00404f40 */

void FUN_00404f40(void)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)DAT_00433588;
  iVar1 = 0;
  DAT_0042617c = 0;
  if (0 < iVar3) {
    psVar2 = (short *)(DAT_004275d4 + 0x44);
    do {
      if (0 < *psVar2) {
        (&DAT_00426184)[DAT_0042617c] = (short)iVar1;
        DAT_0042617c = DAT_0042617c + 1;
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return;
}


/* FUN_00404f90 @ 00404f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404f90(int *param_1,int param_2)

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
      FUN_00401680(*param_1,param_1[1],(undefined4 *)(&DAT_00428434)[-param_1[4]],0);
    }
    else {
      _DAT_004275d8 = CONCAT31(DAT_004275d8_1,(char)param_1[4]);
      (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
                (DAT_00426080,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[4]);
    }
    _DAT_004275d8 = CONCAT31(DAT_004275d8_1,(char)param_1[6]);
    Ordinal_923(DAT_00426080,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[6]);
    iVar3 = FUN_0040eba0(*param_1,param_1[1],param_1[2],param_1[3]);
    if (iVar3 == -1) {
      DAT_0041a0e4 = param_2;
    }
    iStack_ac = 0;
    if (0 < param_1[0x14]) {
      piStack_b0 = param_1 + 0x17;
      do {
        iVar8 = *piStack_b0;
        iVar5 = piStack_b0[-2] + *param_1;
        iVar3 = piStack_b0[-1] + param_1[1];
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          if (((iVar8 < 0) || (0x833 < iVar8)) || ((&DAT_00428434)[iVar8] == 0)) {
            FUN_00410095(acStack_98,(byte *)s_interface_draw_error__unknown_pi_0041a668,param_2);
            FUN_00405e70(acStack_98);
          }
          else {
            iStack_9c = (&DAT_0041dc04)[iVar8];
            iStack_a0 = (&DAT_00423f98)[iVar8];
          }
        }
        else {
          iStack_9c = piStack_b0[3];
          iStack_a0 = piStack_b0[4];
        }
        if (((DAT_0041a0e4 == param_2) && ((*(byte *)(piStack_b0 + 6) & 1) != 0)) &&
           ((DAT_00426098 == 0 &&
            (iVar4 = FUN_0040eba0(iVar5,iVar3,iStack_9c + -1 + iVar5,iStack_a0 + -1 + iVar3),
            iVar4 == -1)))) {
          DAT_0041a0f0 = DAT_004399a8 - iVar5;
          DAT_0041a0e8 = iStack_ac;
          DAT_0041a0f4 = DAT_004399ac - iVar3;
          if (((DAT_0041a0ec == iStack_ac) && (iVar4 = piStack_b0[2], 0 < iVar4)) ||
             (iVar4 = piStack_b0[1], 0 < iVar4)) {
            iVar8 = iVar4;
          }
        }
        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {
          bVar1 = 0 < DAT_00426098;
          bVar2 = (~*(byte *)(piStack_b0 + 6) & 1) != 0;
          if (!bVar2 && !bVar1 || DAT_0042b076 == '\0') {
            FUN_00401680(iVar5,iVar3,(undefined4 *)(&DAT_00428434)[iVar8],0);
          }
          if ((bVar2 || bVar1) && DAT_0042b076 == '\0') {
            piVar6 = (int *)(&DAT_00428434)[iVar8];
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
                    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x24))
                              (DAT_00426080,uStack_a8 + iVar5,iVar4,0x10);
                    uVar9 = uVar9 + 2;
                    iVar4 = iVar4 + 2;
                  } while ((int)uVar9 < *(int *)((&DAT_00428434)[iVar8] + 4));
                }
                piVar6 = (int *)(&DAT_00428434)[iVar8];
                uStack_a8 = uStack_a8 + 1;
              } while ((int)uStack_a8 < *piVar6);
            }
          }
        }
        else {
          if (DAT_00426178 == 0) {
            DAT_00426180 = piStack_b0[3] / (DAT_0041a0d0 * 0x28);
            DAT_00426178 = (piStack_b0[4] / (DAT_0041a0d4 * 0x16)) * DAT_00426180;
          }
          if (DAT_0042617c < 0) {
            FUN_00404f40();
          }
          if (DAT_00426174 < DAT_0042617c) {
            psVar7 = &DAT_00426184 + DAT_00426174;
            iVar8 = iVar5;
            iVar4 = DAT_00426174;
            do {
              if (DAT_00426174 + DAT_00426178 <= iVar4) break;
              FUN_00401680(iVar8,iVar3,
                           (undefined4 *)(&DAT_00428434)[(&DAT_004335a8)[*psVar7 * 0x11]],0);
              iVar8 = iVar8 + DAT_0041a0d0 * 0x28;
              if ((iVar4 - DAT_00426174) % DAT_00426180 == DAT_00426180 + -1) {
                iVar3 = iVar3 + DAT_0041a0d4 * 0x16;
                iVar8 = iVar5;
              }
              iVar4 = iVar4 + 1;
              psVar7 = psVar7 + 1;
            } while (iVar4 < DAT_0042617c);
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
      iVar5 = FUN_00401510((char *)(param_1 + 10),DAT_0042840c);
      if (param_1[9] == 2) {
        iVar4 = iVar4 - iVar5 / 2;
      }
      if (param_1[9] == 1) {
        iVar4 = iVar4 - iVar5;
      }
      FUN_00401000((char)param_1[5]);
      FUN_004013d0(0);
      FUN_00404c70(iVar4,iVar8 + iVar3,param_1[2] - *param_1,(char *)(param_1 + 10));
    }
  }
  return;
}


/* FUN_00405410 @ 00405410 */

void __cdecl FUN_00405410(int *param_1,int param_2,int param_3,int param_4)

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
          iVar2 = (**(code **)(*(int *)(DAT_00435878 + 0x1c) + 0x20))
                            (DAT_00435878,iVar4,param_2 + param_3);
          iVar3 = DAT_00435870;
          if ((0 < iVar2) && (param_4 < *(short *)(&DAT_00435c86 + iVar2 * 2))) {
            iVar2 = (**(code **)(DAT_00435870 + 0x24))();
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


/* FUN_004054d0 @ 004054d0 */

void FUN_004054d0(void)

{
  DAT_00439078 = 0;
  return;
}


/* FUN_004054e0 @ 004054e0 */

void __cdecl
FUN_004054e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00439078 * 0x10;
  iVar2 = DAT_00439078 + 1;
  *(undefined4 *)(&DAT_0041fce8 + iVar1) = param_1;
  (&DAT_0041fcec)[DAT_00439078 * 4] = param_4;
  *(undefined4 *)(&DAT_0041fcf0 + iVar1) = param_2;
  *(undefined4 *)(&DAT_0041fcf4 + iVar1) = param_3;
  DAT_00439078 = iVar2;
  if (0x26 < iVar2) {
    FUN_00405e70(s_ad_to_sprite_list__roo_many_spri_0041a6b0);
  }
  return;
}


/* FUN_00405530 @ 00405530 */

void FUN_00405530(void)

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
  if (DAT_00439078 < 1) {
LAB_004055c0:
    iVar3 = 0;
    if (0 < DAT_00439078) {
      do {
        iVar5 = local_c8[iVar3] * 0x10;
        FUN_00401680(*(undefined4 *)(&DAT_0041fcf0 + iVar5),*(undefined4 *)(&DAT_0041fcf4 + iVar5),
                     *(undefined4 **)(&DAT_0041fce8 + iVar5),1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_00439078);
    }
    return;
  }
  local_cc = &DAT_0041fcec;
  do {
    iVar4 = 0;
    iVar3 = *local_cc;
    piVar1 = local_a0;
    while (*piVar1 <= iVar3) {
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
      if (DAT_00439078 <= iVar4) goto LAB_004055ae;
    }
    iVar2 = DAT_00439078 + -2;
    if (iVar4 <= iVar2) {
      piVar1 = local_a0 + DAT_00439078 + -1;
      do {
        local_c8[iVar2 + 1] = local_c8[iVar2];
        *piVar1 = piVar1[-1];
        iVar2 = iVar2 + -1;
        piVar1 = piVar1 + -1;
      } while (iVar4 <= iVar2);
    }
    local_c8[iVar4] = (char)iVar5;
    local_a0[iVar4] = iVar3;
LAB_004055ae:
    iVar5 = iVar5 + 1;
    local_cc = local_cc + 4;
    if (DAT_00439078 <= iVar5) goto LAB_004055c0;
  } while( true );
}


/* FUN_00405600 @ 00405600 */

void FUN_00405600(void)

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
  
  if (DAT_00435864 != 2) {
    if (!(DAT_00438f88 < 0x141 && DAT_00438f8a < 0xc9)) {
      DAT_00438ff0 = *(int *)(DAT_004275d4 + 0x14) * DAT_0041a0d0 - DAT_00423f74 / 2;
      DAT_00438ff4 = *(int *)(DAT_004275d4 + 0x18) * DAT_0041a0d4 - DAT_0041dbfc / 2;
      if (DAT_00438ff0 < 0) {
        DAT_00438ff0 = 0;
      }
      if (DAT_00438ff4 < 0) {
        DAT_00438ff4 = 0;
      }
      if (DAT_00438f88 * DAT_0041a0d0 < DAT_00423f74 + DAT_00438ff0) {
        DAT_00438ff0 = DAT_00438f88 * DAT_0041a0d0 - DAT_00423f74;
      }
      if (DAT_00438f8a * DAT_0041a0d4 < DAT_00438ff4 + DAT_0041dbfc) {
        DAT_00438ff4 = DAT_00438f8a * DAT_0041a0d4 - DAT_0041dbfc;
      }
    }
    FUN_00401680(-DAT_00438ff0,-DAT_00438ff4,DAT_00435870,0);
    FUN_004054d0();
    if (((byte)DAT_0043903c & 4) == 0) {
      iVar7 = 0;
      if (0 < *(int *)(DAT_00439004 + 4)) {
        iVar6 = 0;
        iVar10 = DAT_00423f5c;
        do {
          if (*(char *)(iVar6 + 0x18 + iVar10) != '\0') {
            if ((&DAT_0041dab4)[iVar7] != 0) {
              Ordinal_541((&DAT_0041dab4)[iVar7]);
              iVar10 = DAT_00423f5c;
            }
            iVar9 = *(int *)(iVar6 + iVar10) * DAT_0041a0d0 - DAT_00438ff0;
            sVar1 = *(short *)(iVar6 + 8 + iVar10);
            iVar8 = (*(int *)(iVar6 + 4 + iVar10) * DAT_0041a0d4 - (&DAT_00423f98)[sVar1]) -
                    DAT_00438ff4;
            uVar3 = Ordinal_507((&DAT_0041dc04)[sVar1],(&DAT_00423f98)[sVar1]);
            (&DAT_0041dab4)[iVar7] = uVar3;
            Ordinal_488(uVar3);
            iVar10 = *(int *)((&DAT_0041dab4)[iVar7] + 0x1c);
            if (**(int **)((&DAT_00428434)[*(short *)(iVar6 + 8 + DAT_00423f5c)] + 0x1c) == 8) {
              (**(code **)(iVar10 + 0x40))();
            }
            else {
              (**(code **)(iVar10 + 0x3c))
                        ((&DAT_0041dab4)[iVar7],
                         (&DAT_00428434)[*(short *)(iVar6 + 8 + DAT_00423f5c)],0,0);
            }
            FUN_00405410((int *)(&DAT_0041dab4)[iVar7],DAT_00438ff0 + iVar9,DAT_00438ff4 + iVar8,
                         *(int *)(iVar6 + 4 + DAT_00423f5c));
            iVar10 = (&DAT_00438f60)[iVar7];
            if (iVar10 < 1) {
              iVar10 = *(int *)(iVar6 + 4 + DAT_00423f5c);
            }
            FUN_004054e0((&DAT_0041dab4)[iVar7],iVar9,iVar8,iVar10);
            iVar10 = DAT_00423f5c;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar7 < *(int *)(DAT_00439004 + 4));
      }
      local_c = 0;
      if (0 < DAT_0042d688) {
        local_8 = 0;
        local_14 = &DAT_0041dadc;
        iVar7 = DAT_0042d68c;
        do {
          if ((*(char *)(iVar7 + 0x13e + local_8) != '\0') &&
             (*(int *)(iVar7 + 0xc + local_8) == DAT_00439038)) {
            if (*local_14 != 0) {
              Ordinal_541(*local_14);
              iVar7 = DAT_0042d68c;
            }
            iVar10 = iVar7 + local_8;
            iVar7 = *(int *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 + 0x14 +
                            ((int)*(short *)(iVar7 + 0x3a + local_8) +
                            *(short *)(iVar7 + 0x38 + local_8) * 10) * 0x1c);
            uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                              (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),
                               *(undefined4 *)(iVar10 + 0x18));
            if ((((uVar4 == 0) &&
                 (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                                    (DAT_00435874,*(int *)(iVar10 + 0x14) + 2,
                                     *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&
                (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                                   (DAT_00435874,*(int *)(iVar10 + 0x14) + -2,
                                    *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&
               (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                                  (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),
                                   *(int *)(iVar10 + 0x18) + 2), uVar4 == 0)) {
              uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))
                                (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),
                                 *(int *)(iVar10 + 0x18) + -2);
            }
            if ((((*(byte *)(iVar10 + 0x20) & 1) == 0) && (uVar4 < 0xf)) &&
               (iVar6 = *(short *)((int)&DAT_00438f8e + uVar4 * 2) + 100, iVar6 != 100)) {
              iVar2 = ((&DAT_0041dc04)[iVar7] * iVar6) / 100;
              iVar6 = ((&DAT_00423f98)[iVar7] * iVar6) / 100;
              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041a0d0 - iVar2 / 2) - DAT_00438ff0;
              iVar9 = (DAT_0041a0d4 * *(int *)(iVar10 + 0x18) - DAT_00438ff4) - iVar6;
              iVar5 = Ordinal_507(iVar2,iVar6);
              *local_14 = iVar5;
              Ordinal_488(iVar5);
              Ordinal_1029(*local_14,(&DAT_00428434)[iVar7],0,0,iVar2,iVar6);
              FUN_00405410((int *)*local_14,DAT_00438ff0 + iVar8,DAT_00438ff4 + iVar9,
                           *(int *)(iVar10 + 0x18));
            }
            else {
              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041a0d0 - (int)(&DAT_0041dc04)[iVar7] / 2) -
                      DAT_00438ff0;
              iVar9 = (DAT_0041a0d4 * *(int *)(iVar10 + 0x18) - (&DAT_00423f98)[iVar7]) -
                      DAT_00438ff4;
              iVar6 = Ordinal_507((&DAT_0041dc04)[iVar7],(&DAT_00423f98)[iVar7]);
              *local_14 = iVar6;
              Ordinal_488(iVar6);
              iVar6 = *(int *)(*local_14 + 0x1c);
              if (**(int **)((&DAT_00428434)[iVar7] + 0x1c) == 8) {
                (**(code **)(iVar6 + 0x40))();
              }
              else {
                (**(code **)(iVar6 + 0x3c))(*local_14,(&DAT_00428434)[iVar7],0,0);
              }
              FUN_00405410((int *)*local_14,DAT_00438ff0 + iVar8,DAT_00438ff4 + iVar9,
                           *(int *)(iVar10 + 0x18));
            }
            FUN_004054e0(*local_14,iVar8,iVar9,*(undefined4 *)(iVar10 + 0x18));
            *(short *)(iVar10 + 0x10c) = (short)DAT_00438ff0 + (short)iVar8;
            *(short *)(iVar10 + 0x10e) = (short)DAT_00438ff4 + (short)iVar9;
            iVar7 = DAT_0042d68c;
          }
          local_c = local_c + 1;
          local_14 = local_14 + 1;
          local_8 = local_8 + 0x140;
        } while (local_c < DAT_0042d688);
      }
      if (((byte)DAT_0043903c & 2) == 0) {
        FUN_00405530();
      }
    }
    DAT_0041a0e8 = 0xffffffff;
    if ((((byte)DAT_0043903c & 1) == 0) && (iVar7 = 0, 0 < DAT_0042d58c)) {
      piVar11 = &DAT_0042b584;
      do {
        if ((char)piVar11[0xcc] != '\x01') {
          FUN_00404f90(piVar11,iVar7);
        }
        iVar7 = iVar7 + 1;
        piVar11 = piVar11 + 0xcd;
      } while (iVar7 < DAT_0042d58c);
    }
  }
  return;
}


/* FUN_00405be0 @ 00405be0 */

void FUN_00405be0(void)

{
  int iVar1;
  
  if (-1 < DAT_0041a0d8 && DAT_00435864 != 2) {
    FUN_00404f90(&DAT_0042b584 + DAT_0041a0d8 * 0xcd,DAT_0041a0d8);
    iVar1 = DAT_0041a0d8;
    if ((int)(&DAT_0042b590)[DAT_0041a0d8 * 0xcd] < DAT_004399ac) {
      DAT_0041a0d8 = -1;
    }
    else if (DAT_0041a0d8 != -1) goto LAB_00405c52;
    FUN_00404280(iVar1);
  }
LAB_00405c52:
  if (-1 < DAT_0041a0dc) {
    FUN_00401680(DAT_0041a0dc,DAT_00423f7c,DAT_0043901c,1);
  }
  return;
}


/* FUN_00405c80 @ 00405c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405c80(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc]) {
    FUN_0040e940();
    if (((((&DAT_0042d5a8)[DAT_0041fce0 * 0x18] & 1) == 0) || (DAT_004399a8 != DAT_0041a110)) ||
       (DAT_004399ac != DAT_0041a114)) {
      if (DAT_00439070 < 1) {
        DAT_0043906c = DAT_0043906c + 1;
        if (*(short *)(DAT_00439014 + 2 + (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc] * 0x8d4) <=
            DAT_0043906c) {
          DAT_0043906c = 0;
        }
        iVar2 = (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc] * 0x8d4;
        _DAT_00439950 = (&DAT_00428434)[*(int *)(iVar2 + DAT_0043906c * 0x1c + 0x14 + DAT_00439014)]
        ;
        DAT_00439070 = *(short *)(iVar2 + (DAT_0043906c + 1) * 0x1c + DAT_00439014) + 5;
      }
      else {
        DAT_00439070 = DAT_00439070 + -1;
      }
    }
    DAT_0041a110 = DAT_004399a8;
    DAT_0041a114 = DAT_004399ac;
  }
  iVar1 = DAT_004399ac;
  iVar2 = DAT_004399a8;
  FUN_0040e980(1);
  DAT_00426080 = *(undefined4 *)Ordinal_964_exref;
  FUN_00401680(0,0,DAT_0041dbf8,0);
  FUN_00401010((int)DAT_0041dbf8);
  FUN_0040e980(2);
  _DAT_00423f80 = DAT_00438ff0 + DAT_004399a8;
  _DAT_00423f84 = DAT_00438ff4 + DAT_004399ac;
  if (iVar1 != DAT_004399ac || iVar2 != DAT_004399a8) {
    uVar3 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))
                      (DAT_0043587c,_DAT_00423f80 / DAT_0041a0d0,_DAT_00423f84 / DAT_0041a0d4);
    FUN_00403f00(2,1,uVar3,6);
  }
  return;
}


/* FUN_00405e70 @ 00405e70 */

void FUN_00405e70(char *param_1)

{
  char *lpText;
  
  Ordinal_451();
  if (*param_1 != '|') {
    if (*param_1 == '!') {
      param_1 = param_1 + 1;
      lpText = s_An_error_has_occured__Please_con_0041a8b8;
    }
    else {
      lpText = s_An_internal_error_has_occured__P_0041a81c;
    }
    MessageBoxA((HWND)0x0,lpText,s_Adventure_Game_Studio_0041a6dc,0x40);
  }
  if (*param_1 != '|') {
    FUN_00410095(&DAT_0042ac64,&DAT_0041a818,param_1);
    MessageBoxA((HWND)0x0,&DAT_0042ac64,s_Adventure_Game_Studio_0041a6dc,0x40);
  }
  FUN_00418b70(s_agssave_999_0041a80c);
  FUN_00410279(0x41a7fc);
  DAT_00439090 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_0040f981(3);
}


/* FUN_00405f00 @ 00405f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405f00(void)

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
  pcVar6 = s__SCORETEXT__r__GAMENAME__0041a960;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  DAT_0042d58c = 2;
  DAT_0042b5d4 = 0;
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = (char *)&DAT_0042b5ac;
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
  DAT_0042b5a0 = 2;
  DAT_0042b590 = 0xd;
  DAT_0042b594 = 8;
  DAT_0042bbe4 = 0xd;
  _DAT_0042b8d0 = 8;
  _DAT_0042b8c8 = 8;
  DAT_0042b5a4 = 1;
  _DAT_0042b5a8 = 0;
  DAT_0042b584 = 0;
  DAT_0042b588 = 0;
  DAT_0042b58c = 0x13f;
  DAT_0042b8b4 = 0;
  DAT_0042b59c = 0;
  DAT_0042b598 = 0;
  DAT_0042bbe8 = 1;
  DAT_0042b8b8 = 0;
  DAT_0042b8bc = 0xe;
  DAT_0042b8c0 = 0x13f;
  DAT_0042b8c4 = 0x2e;
  DAT_0042b8e0 = 0;
  _DAT_0042b8cc = 0xf;
  DAT_0042b908 = 10;
  iVar5 = 0;
  piVar2 = &DAT_0042b914;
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
  } while (iVar5 < DAT_0042b908);
  puVar8 = (undefined4 *)&DAT_0042b082;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  puVar8 = &DAT_0042b0ac;
  for (iVar5 = 0x35; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0x2020202;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0x202;
  return;
}


/* FUN_00406050 @ 00406050 */

undefined4 FUN_00406050(void)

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
  
  _File = (FILE *)FUN_0040e660(s_ac2game_dta_0041a9bc,&DAT_0041a270);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  DAT_00439094 = 0xfffffff0;
  local_2 = 0;
  FUN_0040fb5a(local_20,0x1e,1,(int *)_File);
  iVar1 = __getw(_File);
  if (iVar1 != 7) {
    FUN_0040fb04(_File);
    return 0xfffffffe;
  }
  FUN_0040fb5a(&DAT_0042b050,0xa814,1,(int *)_File);
  iVar1 = __getw(_File);
  FUN_0040fc42((int *)_File,iVar1,1);
  uVar2 = __getw(_File);
  DAT_00439094 = 0xfffffff1;
  DAT_00439008 = _malloc(uVar2 + 5);
  FUN_0040fb5a(DAT_00439008,uVar2,1,(int *)_File);
  DAT_00439014 = _malloc(DAT_0042d590 * 0x8d4 + 0x14);
  FUN_0040fb5a(DAT_00439014,0x8d4,DAT_0042d590,(int *)_File);
  iVar1 = __getw(_File);
  FUN_0040fc42((int *)_File,iVar1 * 0x10c,1);
  DAT_00439094 = 0xfffffff2;
  DAT_0042d68c = FUN_0041030f(1,DAT_0042d688 * 0x140 + 5);
  FUN_0040fb5a((char *)DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);
  piVar8 = &DAT_00435058;
  do {
    if (*piVar8 != 0) {
      pcVar3 = _malloc(500);
      *piVar8 = (int)pcVar3;
      FUN_00401890(pcVar3,(undefined4 *)_File);
    }
    piVar8 = piVar8 + 1;
  } while ((int)piVar8 < 0x435828);
  DAT_00439094 = 0xfffffff3;
  DAT_00426078 = _malloc(DAT_0043501c * 0x484 + 5);
  FUN_0040fb5a(DAT_00426078,0x484,DAT_0043501c,(int *)_File);
  iVar1 = 0;
  if (0 < (int)DAT_0043501c) {
    iVar9 = 0;
    do {
      if (*(int *)(DAT_00426078 + iVar9 + 0x458) != 0) {
        pvVar4 = _malloc((int)*(short *)(DAT_00426078 + iVar9 + 0x47c) + 10);
        *(void **)(DAT_00426078 + iVar9 + 0x458) = pvVar4;
        FUN_0040fb5a(*(char **)(DAT_00426078 + iVar9 + 0x458),
                     (int)*(short *)(DAT_00426078 + iVar9 + 0x47c),1,(int *)_File);
      }
      DVar10 = 1;
      iVar5 = __getw(_File);
      FUN_0040fc42((int *)_File,iVar5,DVar10);
      iVar1 = iVar1 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar1 < (int)DAT_0043501c);
  }
  iVar1 = 0;
  DAT_00439094 = 0xfffffff4;
  if (0 < DAT_00435020) {
    puVar7 = &DAT_004275f8;
    do {
      pcVar3 = _malloc(200);
      *puVar7 = pcVar3;
      FUN_00401890(pcVar3,(undefined4 *)_File);
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_00435020);
  }
  FUN_0040fb04(_File);
  if (DAT_00435024 == 0) {
    return 0xfffffffe;
  }
  iVar1 = 0;
  if (0 < (int)DAT_0042d688) {
    iVar9 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(iVar9 + 0x3c + (int)DAT_0042d68c) = 0;
      *(undefined2 *)(iVar9 + 0x3e + (int)DAT_0042d68c) = 0;
      iVar9 = iVar9 + 0x140;
    } while (iVar1 < (int)DAT_0042d688);
  }
  iVar1 = 0;
  if (0 < DAT_0042d58c) {
    puVar6 = &DAT_0042b8b5;
    do {
      *puVar6 = puVar6[-1] != '\x02';
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 0x334;
    } while (iVar1 < DAT_0042d58c);
  }
  DAT_00439094 = 0xffffffeb;
  Ordinal_502(s_character_0041a9b0,DAT_0042d68c);
  DAT_004275d4 = DAT_0042d68c + DAT_00432d4c * 0x50;
  Ordinal_502(s_player_0041a9a8,DAT_004275d4);
  DAT_0043900c = Ordinal_201(DAT_00439008,&DAT_004390a0);
  if (DAT_0043900c == 0) {
    return 0xfffffffd;
  }
  iVar1 = 0;
  DAT_00439094 = 0xffffffea;
  if (0 < DAT_00435024) {
    puVar7 = &DAT_0042840c;
    do {
      FUN_00410095(aCStack_34,(byte *)s_agsfnt_d_wfn_0041a998,iVar1);
      pcVar3 = FUN_004012e0(aCStack_34);
      *puVar7 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = FUN_004012e0(s_agsfnt0_wfn_0041a98c);
        *puVar7 = pcVar3;
      }
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < DAT_00435024);
  }
  iVar1 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,DAT_0042840c);
  DAT_00438fd0 = iVar1 + 1;
  return 0;
}


/* FUN_00406430 @ 00406430 */

void FUN_00406430(void)

{
  int iVar1;
  
  if (DAT_0043907c != 0) {
    iVar1 = FUN_004026b0();
    if (iVar1 < 0) {
      FUN_004026c0();
      DAT_0043907c = 0;
    }
  }
  return;
}


/* FUN_00406460 @ 00406460 */

void __cdecl FUN_00406460(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (-1 < param_1) {
    FUN_00401680((&DAT_0041dc04)[param_1] * param_4 + param_2,
                 (&DAT_00423f98)[param_1] * param_5 + param_3,(undefined4 *)(&DAT_00428434)[param_1]
                 ,0);
  }
  return;
}


/* FUN_004064b0 @ 004064b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004064b0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 == 0) {
    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
              (DAT_00426080,param_1,param_2,param_3,param_4,0xf);
    Ordinal_923(DAT_00426080,param_1,param_2,param_3,param_4,0);
    return;
  }
  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,*(undefined1 *)(param_5 + 0x10));
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
            (DAT_00426080,param_1,param_2,param_3,param_4,*(undefined1 *)(param_5 + 0x10));
  if (param_2 <= param_4) {
    iVar1 = *(int *)(param_5 + 0xec);
    iVar2 = param_2;
    do {
      FUN_00406460(iVar1,param_1,iVar2,-1,0);
      FUN_00406460(*(int *)(param_5 + 0x110),param_3 + 1,iVar2,0,0);
      iVar1 = *(int *)(param_5 + 0xec);
      iVar2 = iVar2 + (&DAT_00423f98)[iVar1];
    } while (iVar2 <= param_4);
  }
  if (param_1 <= param_3) {
    iVar1 = *(int *)(param_5 + 0x134);
    iVar2 = param_1;
    do {
      FUN_00406460(iVar1,iVar2,param_2,0,-1);
      FUN_00406460(*(int *)(param_5 + 0x158),iVar2,param_4 + 1,0,0);
      iVar1 = *(int *)(param_5 + 0x134);
      iVar2 = iVar2 + (&DAT_0041dc04)[iVar1];
    } while (iVar2 <= param_3);
  }
  FUN_00406460(*(int *)(param_5 + 0x5c),param_1,param_2,-1,-1);
  FUN_00406460(*(int *)(param_5 + 0x80),param_1,param_4 + 1,-1,0);
  FUN_00406460(*(int *)(param_5 + 0xa4),param_3 + 1,param_2,0,-1);
  FUN_00406460(*(int *)(param_5 + 200),param_3 + 1,param_4 + 1,0,0);
  return;
}


/* FUN_00406630 @ 00406630 */

void __cdecl FUN_00406630(int param_1,int param_2,char *param_3)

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
  
  DAT_0042a634 = 0;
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
      pcVar9 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);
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
      DAT_0042a634 = DAT_0042a634 + 1;
      if (0xe < DAT_0042a634) {
        FUN_00405e70(s__Display__message_takes_up_too_m_0041a9f8);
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
      iVar4 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);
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
            FUN_00405e70(s__Display__single_word_longer_tha_0041a9c8);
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
        pcVar9 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        DAT_0042a634 = DAT_0042a634 + 1;
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        if (0xe < DAT_0042a634) {
          FUN_00405e70(s__Display__message_takes_up_too_m_0041a9f8);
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
        pcVar11 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar11 = pcVar11 + 4;
        }
        DAT_0042a634 = DAT_0042a634 + 1;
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
      DAT_00426250 = 0;
      if (0 < DAT_0042a634) {
        pcVar10 = (char *)&DAT_0042a688;
        do {
          iVar5 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);
          if (DAT_00426250 < iVar5) {
            DAT_00426250 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);
          }
          iVar4 = iVar4 + 1;
          pcVar10 = pcVar10 + 100;
        } while (iVar4 < DAT_0042a634);
      }
      return;
    }
  } while( true );
}


/* FUN_00406880 @ 00406880 */

void __cdecl FUN_00406880(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    if (0x7e < bVar2) {
      FUN_00405e70(s__Display__Message_contains_inval_0041aa24);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}


/* FUN_004068b0 @ 004068b0 */

void __cdecl FUN_004068b0(int param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 unaff_EDI;
  undefined4 uVar9;
  
  uVar5 = (uint)(param_6 != 0);
  FUN_00406880(param_4);
  FUN_00406630(param_3 + -6,uVar5,(char *)param_4);
  iVar2 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,(&DAT_0042840c)[uVar5]);
  if (param_2 < 0) {
    param_2 = (DAT_0041dbfc / 2 - (DAT_0042a634 * iVar2) / 2) + -3;
  }
  iVar7 = param_3;
  if (DAT_00426250 < param_3 + -6) {
    iVar7 = DAT_00426250 + 6;
  }
  if (param_1 < -1) {
    param_1 = -(iVar7 / 2) - param_1;
    if (param_1 < 0) {
      param_1 = 0;
    }
    if (DAT_00423f74 <= param_1 + iVar7) {
      param_1 = DAT_00423f74 - iVar7;
    }
  }
  else if (param_1 < 0) {
    param_1 = DAT_00423f74 / 2 - iVar7 / 2;
  }
  FUN_00401000(0xf);
  if (DAT_0043901c != (undefined4 *)0x0) {
    Ordinal_541(DAT_0043901c);
  }
  DAT_0043901c = (undefined4 *)Ordinal_507(iVar7,DAT_0042a634 * iVar2 + 6);
  FUN_00401010((int)DAT_0043901c);
  Ordinal_488(DAT_0043901c);
  (**(code **)(DAT_00426080[7] + 0x94))(DAT_00426080,0);
  if (param_6 == 0) {
    if (DAT_0042b073 == '\0') {
      FUN_004064b0(0,0,*DAT_00426080 + -1,DAT_00426080[1] + -1,0);
      FUN_00401000(0);
      iVar7 = 0;
      if (0 < DAT_0042a634) {
        iVar6 = 3;
        pbVar8 = (byte *)&DAT_0042a688;
        do {
          FUN_00401630(3,iVar6,DAT_0042840c,pbVar8,unaff_EDI);
          iVar7 = iVar7 + 1;
          pbVar8 = pbVar8 + 100;
          iVar6 = iVar6 + iVar2;
        } while (iVar7 < DAT_0042a634);
      }
    }
    else {
      iVar4 = DAT_0042b073 + -1;
      iVar6 = *(int *)(&DAT_0042b5e0 + iVar4 * 0x334);
      iVar3 = (&DAT_0041dc04)[iVar6];
      piVar1 = &DAT_00423f98 + iVar6;
      param_1 = param_1 - iVar3;
      param_2 = param_2 - *piVar1;
      Ordinal_541(DAT_0043901c);
      DAT_0043901c = (undefined4 *)
                     Ordinal_507(iVar7 + iVar3 * 2,DAT_0042a634 * iVar2 + 6 + *piVar1 * 2);
      Ordinal_488(DAT_0043901c);
      FUN_00401010((int)DAT_0043901c);
      iVar7 = *piVar1;
      iVar6 = (&DAT_0041dc04)[iVar6];
      FUN_004064b0(iVar6,iVar7,(*DAT_00426080 - iVar6) + -1,(DAT_00426080[1] - iVar7) + -1,
                   (int)(&DAT_0042b584 + iVar4 * 0xcd));
      FUN_00401000((char)(&DAT_0042b598)[iVar4 * 0xcd]);
      iVar3 = 0;
      if (0 < DAT_0042a634) {
        iVar7 = iVar7 + 3;
        pbVar8 = (byte *)&DAT_0042a688;
        do {
          FUN_00401630(iVar6 + 3,iVar7,DAT_0042840c,pbVar8,unaff_EDI);
          iVar3 = iVar3 + 1;
          pbVar8 = pbVar8 + 100;
          iVar7 = iVar7 + iVar2;
        } while (iVar3 < DAT_0042a634);
      }
    }
  }
  else {
    param_3 = 0;
    if (0 < DAT_0042a634) {
      pbVar8 = (byte *)&DAT_0042a688;
      iVar6 = 3;
      do {
        iVar3 = FUN_00401510((char *)pbVar8,(&DAT_0042840c)[uVar5]);
        iVar3 = iVar7 / 2 - iVar3 / 2;
        if (-1 < *(char *)(uVar5 + 0x435832)) {
          uVar9 = 0x10;
          FUN_00401000(0x10);
          FUN_00401630(iVar3,iVar6,(&DAT_0042840c)[*(char *)(uVar5 + 0x435832)],pbVar8,uVar9);
        }
        iVar4 = param_6;
        FUN_00401000((char)param_6);
        FUN_00401630(iVar3,iVar6,(&DAT_0042840c)[uVar5],pbVar8,iVar4);
        param_3 = param_3 + 1;
        iVar6 = iVar6 + iVar2;
        pbVar8 = pbVar8 + 100;
      } while (param_3 < DAT_0042a634);
    }
  }
  DAT_0041a0dc = param_1;
  DAT_00423f7c = param_2;
  DAT_00435864 = 1;
  FUN_00401010(DAT_0041dbf8);
  if (param_5 == 0) {
    FUN_0040b510(4,0);
    DAT_0042616c = 0xffffffff;
    return;
  }
  FUN_00402eb0();
  FUN_00401680(param_1,param_2,DAT_0043901c,0);
  DAT_00435864 = 0;
  DAT_0041a0dc = 0xffffffff;
  FUN_0040e980(1);
  do {
    FUN_0040e980(0);
    FUN_00406430();
    uVar5 = FUN_0040ebf0();
    if (uVar5 < 0x80000000) goto LAB_00406ca2;
    iVar2 = Ordinal_773();
  } while (iVar2 == 0);
  FUN_004026d0();
LAB_00406ca2:
  FUN_0040e980(2);
  FUN_00402ee0();
  DAT_0042616c = 0xffffffff;
  return;
}


/* FUN_00406d80 @ 00406d80 */

void __cdecl FUN_00406d80(byte *param_1,int param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int local_8;
  
  if (param_2 != 0) {
    uVar6 = 0xffffffff;
    pbVar9 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar2 != 0);
    DAT_0042616c = ((~uVar6 - 1) / 0xf + 1) * DAT_0041a108;
  }
  iVar3 = DAT_00423f74 + (DAT_00423f74 >> 0x1f & 3U);
  iVar8 = param_3 * 0x140;
  iVar7 = -1;
  uVar6 = *(uint *)(iVar8 + 0x20 + DAT_0042d68c);
  iVar4 = DAT_00423f74 / 2;
  local_8 = -1;
  iVar5 = -1;
  if (*(int *)(iVar8 + 0xc + DAT_0042d68c) == DAT_00439038) {
    local_8 = *(int *)(iVar8 + 0x14 + DAT_0042d68c) * DAT_0041a0d0 - DAT_00438ff0;
    if (local_8 < 2) {
      local_8 = 2;
    }
    iVar7 = *(int *)(iVar8 + 8 + DAT_0042d68c);
    iVar5 = ((*(int *)(iVar8 + 0x18 + DAT_0042d68c) * DAT_0041a0d4 -
             (&DAT_00423f98)
             [*(int *)(DAT_00439014 + iVar7 * 0x8d4 + 0x14 +
                      ((int)*(short *)(iVar8 + 0x3a + DAT_0042d68c) +
                      *(short *)(iVar8 + 0x38 + DAT_0042d68c) * 10) * 0x1c)]) - DAT_00438ff4) +
            -0x19;
    if (iVar5 < 5) {
      iVar5 = 5;
    }
    local_8 = -local_8;
    if (*(int *)(iVar8 + 4 + DAT_0042d68c) < 0) {
      iVar7 = -1;
    }
    else {
      *(undefined2 *)(iVar8 + 0x3e + DAT_0042d68c) = 0x503;
      *(undefined4 *)(iVar8 + 8 + DAT_0042d68c) = *(undefined4 *)(iVar8 + 4 + DAT_0042d68c);
      *(undefined2 *)(iVar8 + 0x3a + DAT_0042d68c) = 0;
      puVar1 = (uint *)(iVar8 + 0x20 + DAT_0042d68c);
      *puVar1 = *puVar1 | 2;
    }
  }
  FUN_004068b0(local_8,iVar5,(iVar3 >> 2) + iVar4,param_1,0,uVar6 >> 0x18);
  if (-1 < iVar7) {
    *(uint *)(iVar8 + 0x20 + DAT_0042d68c) = *(uint *)(iVar8 + 0x20 + DAT_0042d68c) & 0xfffffffd;
    *(int *)(iVar8 + 8 + DAT_0042d68c) = iVar7;
    *(undefined2 *)(iVar8 + 0x3e + DAT_0042d68c) = 0;
    *(undefined2 *)(iVar8 + 0x3a + DAT_0042d68c) = 0;
  }
  return;
}


/* FUN_00406f40 @ 00406f40 */

void __cdecl FUN_00406f40(byte *param_1,undefined4 param_2)

{
  byte local_154 [340];
  
  FUN_0040fe4c(local_154,param_1,&param_2);
  if (DAT_0042b077 == '\0') {
    FUN_004068b0(-1,-1,((int)(DAT_00423f74 + (DAT_00423f74 >> 0x1f & 3U)) >> 2) + DAT_00423f74 / 2,
                 local_154,1,0);
    return;
  }
  FUN_00406d80(local_154,1,DAT_00432d4c);
  return;
}


/* FUN_00406fc0 @ 00406fc0 */

void __cdecl FUN_00406fc0(int param_1,undefined4 param_2,byte *param_3)

{
  if ((param_1 < 0) || (DAT_0042d688 <= param_1)) {
    FUN_00405e70(s__DisplaySpeech__invalid_characte_0041aa64);
  }
  FUN_00406d80(param_3,1,param_1);
  return;
}


/* FUN_00406ff0 @ 00406ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406ff0(int param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_ESI;
  byte *pbVar2;
  
  _DAT_00439034 = -1;
  if (param_1 < 500) {
    if (DAT_00436140 <= param_1) {
      FUN_00405e70(s__DisplayMessage__Invalid_message_0041aa90);
    }
    pbVar2 = &DAT_0043625d + param_1 * 2;
    puVar1 = (undefined4 *)(&DAT_004361bc + param_1 * 4);
    while( true ) {
      _DAT_00439034 = param_1;
      if ((char)pbVar2[-1] < '\x01') {
        FUN_00406f40((byte *)*puVar1,unaff_ESI);
      }
      else {
        FUN_00406d80((byte *)*puVar1,*pbVar2 & 2,(char)pbVar2[-1] + -1);
      }
      if ((*pbVar2 & 1) == 0) break;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
      pbVar2 = pbVar2 + 2;
    }
  }
  else {
    if (*(int *)(&DAT_00434888 + param_1 * 4) == 0) {
      FUN_00405e70(s__DisplayGlobalMessage__message_n_0041aac4);
    }
    FUN_00406f40(*(byte **)(&DAT_00434888 + param_1 * 4),unaff_ESI);
  }
  return;
}


/* FUN_004071f0 @ 004071f0 */

void __cdecl FUN_004071f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_00439004 + 4) <= param_1 || param_1 < 0) {
    FUN_00405e70(s__SetObjectView__invalid_object_n_0041ab88);
  }
  iVar2 = param_3 + -1;
  if (DAT_0042d590 <= iVar2) {
    FUN_00405e70(s__SetObjectView__invalid_view_num_0041ab5c);
  }
  iVar1 = param_1 * 0x1c;
  *(short *)(iVar1 + 0xc + DAT_00423f5c) = (short)iVar2;
  *(undefined2 *)(iVar1 + 0x10 + DAT_00423f5c) = 0;
  *(undefined2 *)(iVar1 + 0xe + DAT_00423f5c) = 0;
  *(undefined1 *)(iVar1 + 0x16 + DAT_00423f5c) = 0;
  *(undefined2 *)(iVar1 + 8 + DAT_00423f5c) = *(undefined2 *)(DAT_00439014 + 0x14 + iVar2 * 0x8d4);
  return;
}


/* FUN_00407390 @ 00407390 */

void __cdecl FUN_00407390(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == 99) {
    iVar1 = DAT_004275d4;
  }
  else {
    iVar1 = (param_1 * 5 + -500) * 0x40 + DAT_0042d68c;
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
       (int)*(short *)(DAT_00439014 + param_2 * 0x118 + 0x1c + *(int *)(iVar1 + 8) * 0x8d4) +
       param_3;
  return;
}


/* FUN_00407420 @ 00407420 */

void __cdecl FUN_00407420(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (*(short *)(iVar1 + 0xc + DAT_00423f5c) < 0) {
    FUN_00405e70(s__AnimateObject__object_has_not_b_0041ac74);
  }
  if (0x62 < param_1) {
    FUN_00407390(param_1,param_3,param_4,param_5);
    return;
  }
  if (*(int *)(DAT_00439004 + 4) <= param_1 || param_1 < 0) {
    FUN_00405e70(s__AnimateObject__invalid_object_n_0041ac44);
  }
  *(char *)(iVar1 + 0x16 + DAT_00423f5c) = (char)param_5 + '\x01';
  *(short *)(iVar1 + 0xe + DAT_00423f5c) = (short)param_3;
  *(undefined2 *)(iVar1 + 0x10 + DAT_00423f5c) = 0;
  *(char *)(iVar1 + 0x17 + DAT_00423f5c) = (char)param_4;
  *(short *)(iVar1 + 0x12 + DAT_00423f5c) =
       *(short *)(DAT_00439014 + param_3 * 0x118 + 0x1c +
                 *(short *)(iVar1 + 0xc + DAT_00423f5c) * 0x8d4) + (short)param_4;
  return;
}


/* FUN_00407510 @ 00407510 */

void __cdecl FUN_00407510(int param_1)

{
  if (*(int *)(DAT_00439004 + 4) <= param_1 || param_1 < 0) {
    FUN_00405e70(s__ObjectOff__invalid_object_speci_0041aca8);
  }
  *(undefined1 *)(DAT_00423f5c + 0x18 + param_1 * 0x1c) = 0;
  return;
}


/* FUN_00407560 @ 00407560 */

void __cdecl FUN_00407560(int param_1)

{
  if (*(int *)(DAT_00439004 + 4) <= param_1 || param_1 < 0) {
    FUN_00405e70(s__ObjectOn__invalid_object_specif_0041acd0);
  }
  *(undefined1 *)(DAT_00423f5c + 0x18 + param_1 * 0x1c) = 1;
  return;
}


/* FUN_00407610 @ 00407610 */

undefined * __cdecl FUN_00407610(byte *param_1,undefined4 param_2)

{
  FUN_00410095(&DAT_00423f30,param_1,param_2);
  FUN_00410095(&DAT_0041dbc0,(byte *)s__s__c_0041ad20,&DAT_00423f30);
  return &DAT_0041dbc0;
}


/* FUN_004076c0 @ 004076c0 */

void __cdecl FUN_004076c0(undefined4 param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uStack_40c;
  undefined1 local_400 [12];
  undefined1 auStack_3f4 [1012];
  
  Ordinal_654(local_400,0,0xff);
  DAT_00439098 = param_2;
  FUN_00410095(local_400 + -0x14,(byte *)s_flic_d_flc_0041ad94,param_1);
  pFVar1 = (FILE *)FUN_0040e660(local_400 + -0x14,&DAT_0041a270);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00410095(local_400 + -0x14,(byte *)s_flic_d_fli_0041ad88,param_1);
    pFVar1 = (FILE *)FUN_0040e660(local_400 + -0x14,&DAT_0041a270);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00405e70(s__FLIC_animation_not_found_0041ad6c);
    }
  }
  FUN_0040fc42((int *)pFVar1,8,1);
  FUN_0040fb5a((char *)&DAT_00438fd8,2,1,(int *)pFVar1);
  FUN_0040fb5a((char *)&DAT_00426296,2,1,(int *)pFVar1);
  FUN_0040fb04(pFVar1);
  DAT_0041dc00 = Ordinal_507(0x280,400);
  if (DAT_0041dc00 == 0) {
    FUN_00405e70(s_Not_enough_memory_to_play_animat_0041ad48);
  }
  Ordinal_488();
  iVar2 = Ordinal_889(&uStack_40c,DAT_0041dc00,0);
  if (iVar2 == -2) {
    FUN_00405e70(s_FLI_FLC_animation_play_error_0041ad28);
  }
  uStack_40c = DAT_0041dc00;
  Ordinal_541();
  Ordinal_1002(auStack_3f4,0);
  return;
}


/* FUN_00407810 @ 00407810 */

void __cdecl FUN_00407810(undefined4 param_1)

{
  char acStack_34 [52];
  
  if (DAT_0043909c != 0) {
    Ordinal_546(DAT_0043909c);
  }
  DAT_0043909c = Ordinal_791(param_1);
  if (DAT_0043909c == 0) {
    FUN_00410095(acStack_34,(byte *)s__Sound_sample_load_failure____s__0041ada0,param_1);
    FUN_00405e70(acStack_34);
  }
  Ordinal_893(DAT_0043909c,0xff,0x80,1000,0);
  return;
}


/* FUN_00407880 @ 00407880 */

void __cdecl FUN_00407880(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (999 < param_1) {
    FUN_00408620(param_1 + -1000);
    return;
  }
  if (((byte)DAT_0043903c & 0x10) != 0) {
    return;
  }
  FUN_00410095(local_14,(byte *)s_sound_d_wav_0041add0,param_1);
  iVar1 = Ordinal_861(local_14,&DAT_0041a270);
  if (iVar1 == 0) {
    FUN_00410095(local_14,(byte *)s_sound_d_voc_0041adc4,param_1);
    iVar1 = Ordinal_861(local_14,&DAT_0041a270);
    if (iVar1 == 0) goto LAB_00407904;
  }
  Ordinal_858(iVar1);
LAB_00407904:
  FUN_00407810(local_14);
  return;
}


/* FUN_00407920 @ 00407920 */

void __cdecl FUN_00407920(uint param_1)

{
  short *psVar1;
  
  if (99 < param_1) {
    FUN_00405e70(s__AddInventory__invalid_invnetory_0041addc);
  }
  psVar1 = (short *)(DAT_004275d4 + 0x44 + param_1 * 2);
  *psVar1 = *psVar1 + 1;
  FUN_00404f40();
  return;
}


/* FUN_00407960 @ 00407960 */

void __cdecl FUN_00407960(int param_1)

{
  if (DAT_0043501c <= param_1 || param_1 < 0) {
    FUN_00405e70(s__RunDialog__invalid_topic_number_0041ae04);
  }
  if (DAT_00439064 == 0) {
    FUN_00409ab0(param_1);
    return;
  }
  DAT_0041a10c = param_1;
  return;
}


/* FUN_004079b0 @ 004079b0 */

void __cdecl FUN_004079b0(int param_1,int param_2,uint param_3)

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
  int local_8;
  short *local_4;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x80) < 1) {
    return;
  }
  local_4 = (short *)(param_1 + 0x84);
  piVar10 = (int *)(param_1 + 0x20);
  do {
    if (piVar10[-8] == param_2) {
      uVar8 = piVar10[0x10];
      if ((uVar8 != 99) && (-1 < (int)param_3)) {
        if (uVar8 == 0) {
          FUN_00405e70(s__ProcessEvent__An_inventory_even_0041aeb8);
        }
        else if (uVar8 != param_3) goto LAB_00407c91;
      }
      if (param_3 < 99) {
        psVar1 = (short *)(DAT_004275d4 + 0x44 + param_3 * 2);
        *psVar1 = *psVar1 + -1;
        if (*(short *)(DAT_004275d4 + 0x44 + param_3 * 2) == 0) {
          *(undefined4 *)(DAT_004275d4 + 0x34) = 0xffffffff;
          iVar3 = FUN_00408be0();
          if (iVar3 == 4) {
            FUN_00404160(0);
          }
        }
        FUN_00404f40();
      }
      if (*local_4 != 0) {
        FUN_00408bf0((int)*local_4);
        *local_4 = 0;
      }
      iVar3 = *piVar10;
      if (iVar3 == 5) {
        FUN_00406ff0(piVar10[8]);
      }
      else if (iVar3 != 1) {
        if (iVar3 == 2) {
          FUN_00409190(DAT_00432d4c);
        }
        else {
          if (iVar3 == 0) {
            DAT_00439054 = *(int *)(param_1 + 0x60 + local_8 * 4);
            iVar3 = *(int *)(param_1 + local_8 * 4);
            if (DAT_00439054 == 0 && (param_1 == DAT_00439004 + 0x12a0 && iVar3 < 4)) {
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
                iVar3 = *(int *)(DAT_004275d4 + 0x18);
              }
              else {
                iVar3 = *(int *)(DAT_004275d4 + 0x14);
              }
              DAT_00439054 = uVar8 * 1000 + iVar3;
            }
            FUN_00408950(*(uint *)(param_1 + 0x40 + local_8 * 4));
            return;
          }
          if (iVar3 == 9) {
            puVar4 = FUN_00410390(DAT_0042624c,s_inventory_0041aeac);
            puVar5 = FUN_00410390(DAT_0042624c,s_character_0041a9b0);
            if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {
              puVar7 = FUN_00407610((byte *)DAT_0042624c,DAT_00435868);
              FUN_00403140(DAT_00439010,puVar7);
            }
            else {
              pcVar6 = FUN_00407610((byte *)DAT_0042624c,DAT_00435868);
              if (DAT_00439064 == 0) {
                FUN_00403140(DAT_0043900c,pcVar6);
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
                pcVar11 = (char *)&DAT_0041dbac;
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
              FUN_00405e70(s__run_animate__undefined_animatio_0041ae80);
            }
            if ((&DAT_004363bc)[piVar10[8] * 0x3d] == 0) {
              FUN_00405e70(s__Run_animate__empty_animation_wa_0041ae58);
            }
            FUN_00403e90((int)(&DAT_004362cc + piVar10[8] * 0xf4),0);
          }
          else if (iVar3 == 8) {
            FUN_00407920(piVar10[0x10]);
          }
          else if (iVar3 == 7) {
            FUN_00407510(piVar10[8]);
            FUN_00407920(piVar10[0x10]);
          }
          else if (iVar3 == 6) {
            FUN_00407510(piVar10[8]);
          }
          else if (iVar3 == 0xd) {
            FUN_00407560(piVar10[8]);
          }
          else if (iVar3 == 0xb) {
            FUN_00407880(piVar10[8]);
          }
          else if (iVar3 == 0xc) {
            FUN_004076c0(piVar10[8],piVar10[0x10]);
          }
          else if (iVar3 == 10) {
            FUN_00409870(piVar10[8]);
          }
          else if (iVar3 == 0xe) {
            FUN_00407960(piVar10[8]);
          }
          else {
            FUN_00405e70(s_unknown_response_encountered_in_b_0041ae30);
          }
        }
      }
    }
LAB_00407c91:
    local_8 = local_8 + 1;
    local_4 = local_4 + 1;
    piVar10 = piVar10 + 1;
    if (*(int *)(param_1 + 0x80) <= local_8) {
      return;
    }
  } while( true );
}


/* FUN_00407d60 @ 00407d60 */

int __cdecl FUN_00407d60(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  return -(uint)(((param_3 <= param_1 && param_4 <= param_2) && param_1 <= param_5) &&
                param_2 <= param_6);
}


/* FUN_00407db0 @ 00407db0 */

undefined4 __cdecl FUN_00407db0(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(DAT_00439004 + 4)) {
    iVar6 = 0;
    iVar3 = DAT_00423f5c;
    do {
      if (*(char *)(iVar6 + 0x18 + iVar3) != '\0') {
        sVar1 = *(short *)(iVar6 + 8 + iVar3);
        iVar2 = *(int *)(iVar6 + 4 + iVar3);
        iVar3 = FUN_00407d60(param_1,param_2,*(int *)(iVar6 + iVar3),
                             iVar2 - (int)(&DAT_00423f98)[sVar1] / DAT_0041a0d4,
                             (int)(&DAT_0041dc04)[sVar1] / DAT_0041a0d0 + *(int *)(iVar6 + iVar3),
                             iVar2);
        if (iVar3 != 0) {
          uVar4 = 0xffffffff;
          if (param_3 == 1) {
            iVar3 = 0;
          }
          else if (param_3 == 2) {
            iVar3 = 1;
          }
          else if (param_3 == 3) {
            iVar3 = 2;
          }
          else {
            if (param_3 != 4) {
              return 1;
            }
            iVar3 = 3;
            uVar4 = *(uint *)(DAT_004275d4 + 0x34);
            DAT_00426170 = uVar4;
          }
          DAT_0042624c = s_object_d_0041af3c;
          DAT_00435868 = iVar5;
          FUN_004079b0(DAT_00439004 + 0xcd8 + iVar5 * 0x94,iVar3,uVar4);
          return 1;
        }
        iVar3 = DAT_00423f5c;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x1c;
    } while (iVar5 < *(int *)(DAT_00439004 + 4));
  }
  return 0;
}


/* FUN_00407eb0 @ 00407eb0 */

int __cdecl FUN_00407eb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_c = 0;
  local_4 = -1;
  iVar5 = -1;
  if (0 < DAT_0042d688) {
    local_8 = 0;
    do {
      iVar5 = local_8 + DAT_0042d68c;
      if ((*(int *)(iVar5 + 0xc) == DAT_00439038) && (*(char *)(iVar5 + 0x13e) != '\0')) {
        iVar1 = *(int *)(DAT_00439014 + *(int *)(iVar5 + 8) * 0x8d4 + 0x14 +
                        ((int)*(short *)(iVar5 + 0x3a) + *(short *)(iVar5 + 0x38) * 10) * 0x1c);
        iVar2 = *(int *)(iVar5 + 0x14) - ((int)(&DAT_0041dc04)[iVar1] / DAT_0041a0d0) / 2;
        iVar3 = *(int *)(iVar5 + 0x18) - (int)(&DAT_00423f98)[iVar1] / DAT_0041a0d4;
        iVar1 = FUN_00407d60(param_1,param_2,iVar2,iVar3,
                             (int)(&DAT_0041dc04)[iVar1] / DAT_0041a0d0 + iVar2,
                             (int)(&DAT_00423f98)[iVar1] / DAT_0041a0d4 + iVar3);
        if ((iVar1 != 0) && (local_c <= *(int *)(iVar5 + 0x18))) {
          local_c = *(int *)(iVar5 + 0x18);
          local_4 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      local_8 = local_8 + 0x140;
    } while (iVar4 < DAT_0042d688);
    iVar5 = local_4;
  }
  return iVar5;
}


/* FUN_00407fc0 @ 00407fc0 */

undefined4 __cdecl FUN_00407fc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00407eb0(param_1,param_2);
  if (iVar1 < 0) {
    return 0;
  }
  iVar2 = -1;
  uVar3 = 0xffffffff;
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
    uVar3 = *(uint *)(DAT_004275d4 + 0x34);
    DAT_00426170 = uVar3;
  }
  DAT_0042624c = s_character_d_0041af48;
  DAT_00435868 = iVar1;
  if (-1 < iVar2) {
    FUN_004079b0((int)(&DAT_0042d690 + iVar1 * 0x94),iVar2,uVar3);
  }
  FUN_004079b0((int)(&DAT_0042d690 + iVar1 * 0x94),4,0xffffffff);
  return 1;
}


/* FUN_00408080 @ 00408080 */

void __cdecl
FUN_00408080(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  
  DAT_0041a0e0 = param_4;
  if (8 < param_1) {
    FUN_00405e70(s_Object_9_can_t_move__Use_a_lower_0041af54);
  }
  iVar2 = param_1 * 0x1c;
  iVar1 = FUN_0040f440(*(uint **)(iVar2 + DAT_00423f5c),*(uint **)(iVar2 + 4 + DAT_00423f5c),param_3
                       ,param_4,DAT_00435874,param_1 + 1,1,param_6);
  if (0 < iVar1) {
    *(short *)(iVar2 + 0x14 + DAT_00423f5c) = (short)iVar1;
  }
  return;
}


/* FUN_004080f0 @ 004080f0 */

void __cdecl
FUN_004080f0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  iVar3 = param_1 * 0x140 + DAT_0042d68c;
  if (*(int *)(iVar3 + 0xc) != DAT_00439038) {
    FUN_00405e70(s__MoveCharacter__character_not_in_0041af9c);
  }
  DAT_0041a0e0 = (int)*(short *)(iVar3 + 0x40);
  iVar2 = FUN_0040f440(*(uint **)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),param_3,param_4,
                       DAT_00435874,param_1 + 5,1,param_5);
  if (0 < iVar2) {
    *(short *)(iVar3 + 0x3c) = (short)iVar2;
    bVar1 = FUN_004047a0((int)(&DAT_0041ff68 + iVar2 * 0x110));
    *(short *)(iVar3 + 0x38) = (short)CONCAT31(extraout_var,bVar1);
  }
  if (param_6 != 0) {
    FUN_00405e70(s_error__breakseer_set_0041af84);
  }
  return;
}


/* FUN_00408310 @ 00408310 */

undefined4 __cdecl FUN_00408310(short *param_1,undefined2 *param_2,int *param_3,int *param_4)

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
    FUN_00405e70(s_movelist_move__attempted_to_move_0041afcc);
  }
  iVar7 = *param_1 * 0x110;
  local_10 = *param_3;
  iVar5 = *param_4;
  iVar2 = *(int *)(&DAT_00420064 + iVar7);
  iVar3 = *(int *)(&DAT_0041ffbc + iVar2 * 4 + iVar7);
  iVar4 = *(int *)(&DAT_0042000c + iVar2 * 4 + iVar7);
  if (((&DAT_00420074)[iVar7] & 1) == 0) {
    lVar8 = __ftol();
    local_10 = *(int *)(&DAT_0042005c + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar4 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 2;
    }
  }
  if (((&DAT_00420074)[iVar7] & 2) == 0) {
    lVar8 = __ftol();
    iVar5 = *(int *)(&DAT_00420060 + iVar7) - (int)lVar8;
  }
  else {
    uVar6 = iVar3 >> 0x10 & 0xffff;
    if (uVar6 == 0 || uVar6 == 0xffff) {
      (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 1;
    }
  }
  iVar1 = iVar2 + 1;
  uVar6 = *(int *)(&DAT_0041ff6c + iVar2 * 4 + iVar7) >> 0x10 & 0xffff;
  if ((0 < iVar3 && (int)uVar6 <= local_10) || (iVar3 < 0 && local_10 <= (int)uVar6)) {
    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 1;
  }
  uVar6 = *(uint *)(&DAT_0041ff68 + iVar1 * 4 + iVar7) & 0xffff;
  if ((0 < iVar4 && (int)uVar6 <= iVar5) || (iVar4 < 0 && iVar5 <= (int)uVar6)) {
    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 2;
  }
  if (*(int *)(&DAT_0041ffbc + iVar2 * 4 + iVar7) == 0) {
    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 1;
  }
  if (*(int *)(&DAT_0042000c + iVar2 * 4 + iVar7) == 0) {
    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] | 2;
  }
  if (((&DAT_00420074)[iVar7] & 3) == 3) {
    *(uint *)(&DAT_0042005c + iVar7) = *(int *)(&DAT_0041ff68 + iVar1 * 4 + iVar7) >> 0x10 & 0xffff;
    uVar6 = *(uint *)(&DAT_0041ff68 + iVar1 * 4 + iVar7);
    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] & 0xf0;
    *(uint *)(&DAT_00420060 + iVar7) = uVar6 & 0xffff;
    *(int *)(&DAT_00420064 + iVar7) = iVar1;
    *(undefined4 *)(&DAT_00420068 + iVar7) = 0xffffffff;
    *(undefined4 *)(&DAT_0042006c + iVar7) = 0xffffffff;
    if (iVar1 < *(int *)(&DAT_0041ffb8 + iVar7)) {
      local_10 = *(int *)(&DAT_0042005c + iVar7);
      iVar5 = *(int *)(&DAT_00420060 + iVar7);
    }
    if (iVar1 < *(int *)(&DAT_0041ffb8 + iVar7) + -1) {
      uStack_4 = 2;
    }
    else {
      *(undefined4 *)(&DAT_0041ffb8 + iVar7) = 0;
      uStack_4 = 1;
      *param_2 = 0;
    }
  }
  *(int *)(&DAT_00420068 + iVar7) = *(int *)(&DAT_00420068 + iVar7) + 1;
  *param_3 = local_10;
  *param_4 = iVar5;
  return uStack_4;
}


/* FUN_00408590 @ 00408590 */

void FUN_00408590(void)

{
  if (DAT_0043907c != 0) {
    DAT_0043907c = 0;
    FUN_004026c0();
  }
  if (DAT_00439044 != 0) {
    Ordinal_1023();
    Ordinal_544(DAT_00439044);
    DAT_00439044 = 0;
  }
  return;
}


/* FUN_004085e0 @ 004085e0 */

void FUN_004085e0(void)

{
  if (DAT_0043907c == 0) {
    Ordinal_1012(0xffffffff,DAT_004361b5 * 0x1e + 0xa0);
    return;
  }
  FUN_004026c0();
  return;
}


/* FUN_00408620 @ 00408620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408620(int param_1)

{
  int iVar1;
  undefined1 local_14 [20];
  
  if (((byte)DAT_0043903c & 0x20) == 0) {
    if (param_1 < 0) {
      FUN_00408590();
      return;
    }
    FUN_00410095(local_14,(byte *)s_music_d_mid_0041b048,param_1);
    if (DAT_0043907c != 0) {
      FUN_004026c0();
    }
    DAT_0043907c = 0;
    if ((DAT_00438fcc != 0) && (DAT_00439048 != 0)) {
      DAT_00439048 = 0;
    }
    if (DAT_00439044 != 0) {
      Ordinal_544(DAT_00439044);
    }
    DAT_00439044 = Ordinal_786(local_14);
    if (DAT_00439044 == 0) {
      if (DAT_00438fd4 != 0) {
        FUN_00410095(local_14,(byte *)s_music_d_mp3_0041b008,param_1);
        iVar1 = FUN_00409410();
        if (iVar1 != 0) {
          DAT_0043907c = 1;
          FUN_004085e0();
          return;
        }
      }
    }
    else {
      _DAT_0043904c = param_1;
      iVar1 = Ordinal_892(DAT_00439044,0xffffffff);
      if (iVar1 != 0) {
        FUN_00405e70(s__Couldn_t_play_MIDI_file_0041b02c);
      }
    }
    if (((DAT_0043907c == 0) && (DAT_00439044 == 0)) && (_DAT_0043904c = 0, DAT_00438fcc != 0)) {
      FUN_00410095(local_14,(byte *)s_music_d_mod_0041b020,param_1);
      DAT_00439048 = 0;
      FUN_00410095(local_14,(byte *)s_music_d_xm_0041b014,param_1);
      DAT_00439048 = 0;
    }
    FUN_004085e0();
  }
  return;
}


/* FUN_004088c0 @ 004088c0 */

void __cdecl FUN_004088c0(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00405e70(s__InterfaceOn__invalid_interface_s_0041b0cc);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_0042b8b5)[iVar1] = 1;
  if ((&DAT_0042b8b4)[iVar1] == '\x02') {
    DAT_00438fec = DAT_00438fec + 1;
  }
  return;
}


/* FUN_00408900 @ 00408900 */

void __cdecl FUN_00408900(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    FUN_00405e70(s__InterfaceOff__invalid_interface_0041b0f8);
  }
  iVar1 = (param_1 + -1) * 0x334;
  (&DAT_0042b8b5)[iVar1] = 0;
  if ((&DAT_0042b8b4)[iVar1] == '\x02') {
    DAT_00438fec = DAT_00438fec + -1;
  }
  return;
}


/* FUN_00408950 @ 00408950 */

void __cdecl FUN_00408950(uint param_1)

{
  if (DAT_00439064 == 0 && DAT_00439068 == 0) {
    FUN_00403bb0(param_1,DAT_004275d4);
    return;
  }
  if (-1 < (int)DAT_00439058) {
    FUN_00405e70(s__NewRoom__requested_2_room_chang_0041b124);
  }
  DAT_00439058 = param_1;
  return;
}


/* FUN_004089b0 @ 004089b0 */

void __cdecl FUN_004089b0(undefined4 param_1,uint param_2,int param_3)

{
  if (((0x13f < (int)param_2 || 199 < param_3) || (int)param_2 < 0) || param_3 < 0) {
    FUN_00405e70(s__NewRoomEx__invalid_co_ordinates_0041b15c);
  }
  DAT_00439054 = 0;
  *(uint *)(DAT_004275d4 + 0x14) = param_2;
  *(int *)(DAT_004275d4 + 0x18) = param_3;
  FUN_00408950(param_2);
  return;
}


/* FUN_00408b10 @ 00408b10 */

void __cdecl FUN_00408b10(uint param_1,uint param_2)

{
  FUN_00401050(param_1,param_2,0,0x41d6b4);
  Ordinal_1002(&DAT_0041d6b4,param_1,param_2,0);
  return;
}


/* FUN_00408be0 @ 00408be0 */

undefined4 FUN_00408be0(void)

{
  return DAT_0042608c;
}


/* FUN_00408bf0 @ 00408bf0 */

void __cdecl FUN_00408bf0(int param_1)

{
  DAT_00426090 = DAT_00426090 + param_1;
  if ((0 < param_1) && ('\0' < DAT_0042b06f)) {
    FUN_00407880((int)DAT_0042b06f);
  }
  return;
}


/* FUN_00408c20 @ 00408c20 */

void __cdecl FUN_00408c20(int param_1,int param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  
  iVar10 = 0;
  if (DAT_0041a0e4 < 0) {
    iVar7 = param_1 + DAT_00438ff0 / DAT_0041a0d0;
    iVar9 = param_2 + DAT_00438ff4 / DAT_0041a0d4;
    if (((DAT_00438f8a <= iVar9 || DAT_00438f88 <= iVar7) || iVar7 < 0) || iVar9 < 0) {
      *param_3 = '\0';
      return;
    }
    *param_3 = '\0';
    iVar4 = FUN_00407eb0(iVar7,iVar9);
    if (iVar4 < 0) {
      param_1 = 0;
      if (0 < *(int *)(DAT_00439004 + 4)) {
        iVar4 = DAT_00423f5c;
        do {
          if (*(char *)(iVar10 + 0x18 + iVar4) != '\0') {
            sVar2 = *(short *)(iVar10 + 8 + iVar4);
            iVar3 = *(int *)(iVar10 + 4 + iVar4);
            iVar4 = FUN_00407d60(iVar7,iVar9,*(int *)(iVar10 + iVar4),
                                 iVar3 - (int)(&DAT_00423f98)[sVar2] / DAT_0041a0d4,
                                 (int)(&DAT_0041dc04)[sVar2] / DAT_0041a0d0 +
                                 *(int *)(iVar10 + iVar4),iVar3);
            if (iVar4 != 0) {
              FUN_00410095(param_3,(byte *)s_OBJECT__d_0041b1f0,param_1);
              return;
            }
            iVar4 = DAT_00423f5c;
          }
          param_1 = param_1 + 1;
          iVar10 = iVar10 + 0x1c;
        } while (param_1 < *(int *)(DAT_00439004 + 4));
      }
      iVar10 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))(DAT_0043587c,iVar7,iVar9);
      if (iVar10 < 1) {
        return;
      }
      pcVar8 = &DAT_00437b1c + iVar10 * 0x1e;
    }
    else {
      pcVar8 = (char *)(iVar4 * 0x140 + 0x110 + DAT_0042d68c);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar11 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar11;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar11 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)param_3 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      param_3 = param_3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      param_3 = param_3 + 1;
    }
  }
  else {
    *param_3 = '\0';
    if (((-1 < DAT_0041a0e8) &&
        (((&DAT_0042b5f8)[DAT_0041a0e4 * 0x334 + DAT_0041a0e8 * 0x24] & 2) != 0)) &&
       (iVar10 = FUN_00404360(), -1 < iVar10)) {
      uVar5 = 0xffffffff;
      pcVar8 = &DAT_0043358c + iVar10 * 0x44;
      do {
        pcVar11 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar11 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        param_3 = param_3 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        param_3 = param_3 + 1;
      }
      return;
    }
  }
  return;
}


/* FUN_00408ed0 @ 00408ed0 */

void __cdecl FUN_00408ed0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0042d688 <= param_1 || param_1 < 0) {
    FUN_00405e70(s__SetCharacterView__invalid_chara_0041b22c);
  }
  iVar1 = param_1 * 0x140 + DAT_0042d68c;
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  *(undefined2 *)(iVar1 + 0x3a) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(int *)(iVar1 + 8) = param_3 + -1;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
  return;
}


/* FUN_00408f90 @ 00408f90 */

void __cdecl FUN_00408f90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_0042d688 <= param_1 || param_1 < 0) {
    FUN_00405e70(s__FaceLocation__Invalid_character_0041b290);
  }
  iVar1 = param_1 * 0x140 + DAT_0042d68c;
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


/* FUN_004090d0 @ 004090d0 */

void __cdecl FUN_004090d0(int param_1,int param_2)

{
  int unaff_ESI;
  
  FUN_004080f0(param_1,*(int *)(DAT_00423f5c + param_2 * 0x1c) + 5,
               *(int *)(DAT_00423f5c + 4 + param_2 * 0x1c) + 6,0,0,unaff_ESI);
  FUN_0040b510(2,param_1 * 0x140 + 0x3c + DAT_0042d68c);
  return;
}


/* FUN_00409120 @ 00409120 */

void __cdecl FUN_00409120(undefined4 param_1,int param_2)

{
  int unaff_retaddr;
  
  if ((param_2 < 0) || (0x13 < param_2)) {
    FUN_00405e70(s__MovecharacterToHotspot__invalid_0041b31c);
  }
  if (0 < *(short *)(&DAT_00437acc + param_2 * 4)) {
    FUN_004080f0(param_2,(int)*(short *)(&DAT_00437acc + param_2 * 4),
                 (int)*(short *)(&DAT_00437ace + param_2 * 4),0,0,unaff_retaddr);
    FUN_0040b510(2,param_2 * 0x140 + 0x3c + DAT_0042d68c);
  }
  return;
}


/* FUN_00409190 @ 00409190 */

void __cdecl FUN_00409190(int param_1)

{
  *(undefined2 *)(param_1 * 0x140 + 0x3c + DAT_0042d68c) = 0;
  *(undefined2 *)(param_1 * 0x140 + 0x3a + DAT_0042d68c) = 0;
  return;
}


/* FUN_00409220 @ 00409220 */

void __cdecl FUN_00409220(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int local_8;
  
  if (DAT_004260a0 != 0) {
    if (param_1 == 0) {
      if (0 < DAT_00433588) {
        iVar5 = 0x44;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined2 *)(iVar5 + DAT_004275d4) = 1;
          iVar5 = iVar5 + 2;
        } while (iVar2 < DAT_00433588);
      }
      FUN_00404f40();
      return;
    }
    if (param_1 == 1) {
      FUN_00406f40((byte *)s_Adventure_Game_Studio_run_time_e_0041b39c,unaff_EDI);
      return;
    }
    if (param_1 == 2) {
      piVar3 = (int *)Ordinal_507(*DAT_00435874,DAT_00435874[1]);
      Ordinal_469(DAT_00435874,piVar3,0,0,0,0,*piVar3,piVar3[1]);
      iVar2 = (**(code **)(piVar3[7] + 0x20))
                        (piVar3,*(undefined4 *)(DAT_004275d4 + 0x14),
                         *(undefined4 *)(DAT_004275d4 + 0x18));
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
      Ordinal_619(piVar3,*(undefined4 *)(DAT_004275d4 + 0x14),*(undefined4 *)(DAT_004275d4 + 0x18),
                  0xe);
      Ordinal_1029(*(undefined4 *)Ordinal_964_exref,piVar3,-DAT_00438ff0,-DAT_00438ff4,
                   *piVar3 * DAT_0041a0d0,piVar3[1] * DAT_0041a0d4);
      Ordinal_541(piVar3);
      iVar2 = Ordinal_773();
      while (iVar2 == 0) {
        iVar2 = Ordinal_773();
      }
      FUN_004026d0();
      return;
    }
    if (param_1 == 3) {
      FUN_00402f10();
      uVar4 = FUN_0040d940(0x41b380);
      FUN_00402f40();
      if (-1 < (int)uVar4) {
        FUN_00408950(uVar4);
        return;
      }
    }
    else {
      FUN_00405e70(s__Debug__unknown_command_code_0041b360);
    }
  }
  return;
}


/* FUN_00409410 @ 00409410 */

undefined4 FUN_00409410(void)

{
  return 0;
}


/* FUN_00409480 @ 00409480 */

int __cdecl FUN_00409480(int param_1)

{
  if (param_1 < 100) {
    return (int)*(short *)(DAT_00439004 + 0x120 + param_1 * 2);
  }
  return *(int *)(&DAT_00425f14 + param_1 * 4);
}


/* FUN_004094a0 @ 004094a0 */

void __cdecl FUN_004094a0(int param_1,undefined4 param_2)

{
  if (param_1 < 100) {
    *(undefined2 *)(DAT_00439004 + 0x120 + param_1 * 2) = (undefined2)param_2;
    return;
  }
  *(undefined4 *)(&DAT_00425f14 + param_1 * 4) = param_2;
  return;
}


/* FUN_004094d0 @ 004094d0 */

undefined4 __cdecl FUN_004094d0(int param_1)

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
  
  if (DAT_00439030 != 0) {
    return 0;
  }
  iVar5 = 0;
  iVar7 = param_1 * 0xfe;
  if (0 < *(int *)(iVar7 + DAT_00423f2c)) {
    iVar6 = iVar7;
    do {
      if (DAT_00439030 != 0) {
        return 0;
      }
      iVar4 = DAT_00423f2c + 4 + iVar6;
      iVar2 = *(int *)(DAT_00423f2c + 4 + iVar6);
      if (iVar2 == 0) goto LAB_004097c7;
      iVar2 = iVar2 + -1;
      switch(iVar2) {
      case 0:
        DAT_00439054 = *(undefined4 *)(iVar4 + 9);
        FUN_00408950(*(uint *)(iVar4 + 5));
        return 0;
      case 1:
        FUN_00408bf0(*(int *)(iVar4 + 5));
        break;
      case 2:
        FUN_00409190(DAT_00432d4c);
        break;
      default:
        FUN_00410095(local_34,(byte *)s_run_graph_script__unknown_evnt___0041b3fc,iVar2);
        FUN_00405e70(local_34);
        break;
      case 4:
        FUN_00403e90((int)(&DAT_004362cc + *(int *)(iVar4 + 5) * 0xf4),0);
        break;
      case 5:
        FUN_00406ff0(*(int *)(iVar4 + 5));
        break;
      case 6:
        FUN_00407510(*(int *)(iVar4 + 5));
        break;
      case 7:
        FUN_00407960(*(int *)(iVar4 + 5));
        break;
      case 8:
        FUN_00407920(*(uint *)(iVar4 + 5));
        break;
      case 10:
        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {
          FUN_00405e70(s__graph_script__SET_FLAG_used_wit_0041b484);
        }
        FUN_004094a0(*(int *)(iVar4 + 5),1);
        break;
      case 0xb:
        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {
          FUN_00405e70(s__graph_script__CLEAR_FLAG_used_w_0041b44c);
        }
        FUN_004094a0(*(int *)(iVar4 + 5),0);
        break;
      case 0xc:
        goto switchD_00409532_caseD_c;
      case 0xd:
        iVar2 = FUN_00409480(*(int *)(iVar4 + 5));
        bVar8 = iVar2 == 0;
        goto LAB_00409781;
      case 0xe:
        iVar2 = FUN_00409480(*(int *)(iVar4 + 5));
        if (iVar2 == 0) break;
        iVar4 = *(int *)(iVar4 + 0x11);
        goto LAB_00409787;
      case 0xf:
        FUN_00407880(*(int *)(iVar4 + 5));
        break;
      case 0x10:
        FUN_004076c0(*(undefined4 *)(iVar4 + 5),*(undefined4 *)(iVar4 + 9));
        break;
      case 0x11:
        FUN_00407560(*(int *)(iVar4 + 5));
        break;
      case 0x12:
        if (*(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) != 0) {
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409787;
        }
        break;
      case 0x13:
        if (*(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {
          FUN_00405e70(s__lose_inventory__doesn_t_have_th_0041b420);
        }
        psVar1 = (short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2);
        *psVar1 = *psVar1 + -1;
        if (*(int *)(DAT_004275d4 + 0x34) == *(int *)(iVar4 + 5) &&
            *(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {
          *(undefined4 *)(DAT_004275d4 + 0x34) = 0xffffffff;
        }
        FUN_00404f40();
        break;
      case 0x14:
        if (DAT_00438ffc % *(int *)(iVar4 + 5) == 0) {
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409787;
        }
        break;
      case 0x15:
        uVar3 = FUN_00410491();
        bVar8 = (int)uVar3 % *(int *)(iVar4 + 5) == 0;
        goto LAB_00409781;
      case 0x16:
        DAT_0042609c = *(int *)(iVar4 + 5);
        if (*(int *)(iVar4 + 5) == 0) {
          DAT_0042609c = -1;
        }
        break;
      case 0x17:
        if (DAT_0042609c == 0) {
          DAT_0042609c = -1;
          iVar4 = *(int *)(iVar4 + 0x11);
          goto LAB_00409787;
        }
        break;
      case 0x18:
        FUN_004090d0(DAT_00432d4c,*(int *)(iVar4 + 5));
        break;
      case 0x19:
        bVar8 = DAT_00426170 == *(int *)(iVar4 + 5);
LAB_00409781:
        if (bVar8) {
          iVar4 = *(int *)(iVar4 + 0x11);
LAB_00409787:
          iVar4 = FUN_004094d0(iVar4);
          if (iVar4 == 0) {
switchD_00409532_caseD_c:
            return 0;
          }
        }
      }
LAB_004097c7:
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x19;
    } while (iVar5 < *(int *)(iVar7 + DAT_00423f2c));
  }
  return 1;
}


/* FUN_00409870 @ 00409870 */

void __cdecl FUN_00409870(undefined4 param_1)

{
  FILE *pFVar1;
  int *piVar2;
  CHAR aCStack_2a [42];
  
  FUN_00410095(aCStack_2a + -10,PTR_s__acsc_d_tmp_0041c620,param_1);
  pFVar1 = (FILE *)FUN_00410068(aCStack_2a + -10,&DAT_0041a270);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00405e70(aCStack_2a + -10);
    FUN_00405e70(s_Run_Graph_script__temp_file_not_f_0041b510);
  }
  piVar2 = FUN_0040f7d0((int *)pFVar1);
  if (piVar2 != (int *)0x2) {
    FUN_00405e70(s_run_graph_script__invalid_script_0041b4e4);
  }
  piVar2 = FUN_0040f7d0((int *)pFVar1);
  if (piVar2 != (int *)0xfe) {
    FUN_00405e70(s_run_graph_script__invalid_block_v_0041b4bc);
  }
  piVar2 = FUN_0040f7d0((int *)pFVar1);
  DAT_00423f2c = _malloc((int)piVar2 * 0xfe);
  FUN_0040fb5a(DAT_00423f2c,(uint)piVar2,0xfe,(int *)pFVar1);
  FUN_0040fb04(pFVar1);
  DAT_00439068 = DAT_00439068 + 1;
  FUN_004094d0(0);
  DAT_00439068 = DAT_00439068 + -1;
  if ((DAT_00439064 < 1) && (-1 < (int)DAT_00439058)) {
    FUN_00403bb0(DAT_00439058,DAT_004275d4);
    DAT_00439058 = 0xffffffff;
  }
  FUN_0040fec1(DAT_00423f2c);
  return;
}


/* FUN_00409990 @ 00409990 */

int __cdecl FUN_00409990(int param_1,int param_2)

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
                FUN_00406d80((byte *)(&DAT_004275f8)[*(short *)(pcVar4 + 3)],1,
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
        FUN_00403180(DAT_0043900c,s_dialog_request_0041b550,(int)*(short *)(pcVar4 + 1));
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
      FUN_00405e70(s_unknown_dialog_command_0041b538);
    }
  }
  return -1;
}


/* FUN_00409ab0 @ 00409ab0 */

void __cdecl FUN_00409ab0(int param_1)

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
  iVar4 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,DAT_0042840c);
  iVar3 = DAT_0041fce0;
  local_4c = -1;
  iVar5 = FUN_00409990(DAT_00426078 + param_1 * 0x484,
                       (int)*(short *)(DAT_00426078 + 0x47a + param_1 * 0x484));
  if (iVar5 != -2) {
    iVar2 = param_1;
    if (-1 < iVar5) {
      param_1 = iVar5;
      iVar2 = iVar5;
    }
    while (-1 < param_1) {
      FUN_004040c0(6);
      iVar5 = DAT_00426078 + param_1 * 0x484;
      if (local_4c != param_1) {
        local_4c = param_1;
      }
      FUN_00402eb0();
      FUN_004013d0(0);
      iVar7 = *(int *)(iVar5 + 0x480);
      iVar10 = 0;
      iVar6 = 0;
      local_3c = 0;
      if (iVar7 < 1) {
LAB_00409b92:
        FUN_00405e70(s__DoDialog__all_options_have_been_0041b560);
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
        if (iVar10 < 1) goto LAB_00409b92;
      }
      if (1 < local_3c) {
        DAT_004275d8 = 0;
        if (DAT_0042b071 < '\x01') {
          iVar7 = DAT_0041dbfc - local_3c * iVar4;
          local_50 = iVar7 + -1;
          (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
                    (DAT_00426080,0,iVar7 + -2,DAT_00423f74 + -1,DAT_0041dbfc + -1,0);
          iVar7 = DAT_00423f74;
        }
        else {
          iVar7 = (int)DAT_0042b071;
          local_50 = (&DAT_0042b254)[iVar7 * 0xcd];
          local_44 = (&DAT_0042b250)[iVar7 * 0xcd];
          (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
                    (DAT_00426080,local_44,local_50,*(undefined4 *)(&DAT_0042b258 + iVar7 * 0x334),
                     (&DAT_0042b25c)[iVar7 * 0xcd],0);
          iVar7 = *(int *)(&DAT_0042b258 + iVar7 * 0x334) - local_44;
        }
        iStack_58 = -10;
        do {
          iVar10 = 0;
          iVar6 = local_50 + 1;
          if (0 < local_3c) {
            psStack_54 = asStack_20;
            do {
              FUN_00401000((char)((uint)*(undefined4 *)(DAT_004275d4 + 0x20) >> 0x18));
              if (iStack_58 == iVar10) {
                FUN_00401000(0xe);
              }
              FUN_00406630(iVar7 + -10,1,(char *)(iVar5 + local_30[iVar10] * 0x46));
              iVar12 = 0;
              *psStack_54 = (short)iVar6;
              if (0 < DAT_0042a634) {
                pcVar11 = (char *)&DAT_0042a688;
                do {
                  FUN_004015d0((-(uint)(iVar12 != 0) & 6) + local_44,iVar6,DAT_0042840c,pcVar11);
                  iVar6 = iVar6 + iVar4;
                  iVar12 = iVar12 + 1;
                  pcVar11 = pcVar11 + 100;
                } while (iVar12 < DAT_0042a634);
              }
              iVar6 = iVar6 + DAT_0042b074;
              iVar10 = iVar10 + 1;
              psStack_54 = psStack_54 + 1;
            } while (iVar10 < local_3c);
          }
          FUN_0040e980(1);
LAB_00409d33:
          do {
            iVar10 = iStack_58;
            FUN_0040e980(0);
            FUN_00406430();
            iStack_58 = -1;
            if (DAT_004399ac <= iVar6 && local_50 < DAT_004399ac) {
              iStack_58 = local_3c + -1;
              iVar12 = 0;
              if (0 < local_3c) {
                psVar8 = asStack_20;
                do {
                  if (DAT_004399ac < *psVar8) {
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
            iVar12 = FUN_0040ebf0();
            if (iVar12 != -1) {
              if (-1 < iStack_58) {
                cVar1 = local_30[iStack_58];
                FUN_0040e980(2);
                param_1 = iVar2;
                goto LAB_00409dfe;
              }
              goto LAB_00409d33;
            }
          } while (iVar10 == iStack_58);
          FUN_0040e980(2);
        } while( true );
      }
      cVar1 = local_30[0];
LAB_00409dfe:
      iVar7 = Ordinal_773();
      while (iVar7 != 0) {
        FUN_004026d0();
        iVar7 = Ordinal_773();
      }
      FUN_00402ee0();
      FUN_00406d80((byte *)(iVar5 + cVar1 * 0x46),1,DAT_00432d4c);
      iVar5 = FUN_00409990(iVar5,(int)*(short *)(iVar5 + 0x45c + cVar1 * 2));
      if (iVar5 == -2) break;
      if (-1 < iVar5) {
        param_1 = iVar5;
        iVar2 = iVar5;
      }
    }
    FUN_004040c0(iVar3);
  }
  return;
}


/* FUN_00409e80 @ 00409e80 */

int FUN_00409e80(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -1;
  iVar1 = 0;
  piVar2 = DAT_00423f58;
  do {
    if (*piVar2 != 0) {
      iVar3 = iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x4cd;
  } while (iVar1 < 300);
  if (iVar3 < 0) {
    FUN_00405e70(s_find_highest_room__been_in_no_ro_0041b58c);
  }
  return iVar3;
}


/* FUN_00409ec0 @ 00409ec0 */

void __cdecl FUN_00409ec0(undefined4 param_1,char *param_2)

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
  
  FUN_00410095(local_14,PTR_s_agssave__03d_0041a11c,param_1);
  _File = (FILE *)FUN_00410068(local_14,&DAT_0041a274);
  FUN_0040fcce(PTR_s_Adventure_Game_Studio_saved_game_0041a120,DAT_0041a124,1,(int *)_File);
  FUN_00401850(param_2,(int *)_File);
  __putw(7,_File);
  FUN_0040fcce(&DAT_0041b5b4,8,1,(int *)_File);
  __putw(DAT_0041dbfc,_File);
  __putw(DAT_0041a108,_File);
  __putw(DAT_0042608c,_File);
  __putw(DAT_0041fce0,_File);
  __putw(DAT_00438ff0,_File);
  __putw(DAT_00438ff4,_File);
  __putw(DAT_00438ffc,_File);
  uVar4 = *(uint *)(*DAT_0043900c + 0x28);
  __putw(uVar4,_File);
  FUN_0040fcce((char *)(DAT_0043900c[1] + 0x400),uVar4,1,(int *)_File);
  if (DAT_00439010 != (int *)0x0) {
    *(undefined4 *)(DAT_00439004 + 0x140) = *(undefined4 *)(*DAT_00439010 + 0x28);
    if (*(LPVOID *)(DAT_00439004 + 0x144) != (LPVOID)0x0) {
      FUN_0040fec1(*(LPVOID *)(DAT_00439004 + 0x144));
    }
    pvVar1 = _malloc(*(int *)(DAT_00439004 + 0x140) + 10);
    *(void **)(DAT_00439004 + 0x144) = pvVar1;
    uVar4 = *(uint *)(DAT_00439004 + 0x140);
    puVar6 = (undefined4 *)(DAT_00439010[1] + 0x400);
    puVar7 = *(undefined4 **)(DAT_00439004 + 0x144);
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
  iVar2 = FUN_00409e80();
  uVar4 = iVar2 + 1;
  __putw(uVar4,_File);
  FUN_0040fcce(DAT_00423f58,0x1334,uVar4,(int *)_File);
  if (0 < (int)uVar4) {
    iVar2 = 0;
    pcVar5 = DAT_00423f58;
    do {
      if (0 < (int)*(uint *)(pcVar5 + iVar2 + 0x140)) {
        FUN_0040fcce(*(char **)(pcVar5 + iVar2 + 0x144),*(uint *)(pcVar5 + iVar2 + 0x140),1,
                     (int *)_File);
        pcVar5 = DAT_00423f58;
      }
      iVar2 = iVar2 + 0x1334;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_0040fcce((char *)&DAT_00426090,0x1bc,1,(int *)_File);
  FUN_0040fcce(&DAT_0041ff68,0x110,0x3c,(int *)_File);
  FUN_0040fcce(&DAT_0042b050,0xa814,1,(int *)_File);
  FUN_0040fcce(DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);
  __putw(DAT_00439038,_File);
  FUN_0040fcce((char *)&DAT_0041d6b4,4,0x100,(int *)_File);
  iVar2 = 0;
  if (0 < DAT_0043501c) {
    iVar8 = 0;
    do {
      FUN_0040fcce((char *)(iVar8 + 0x41c + DAT_00426078),4,0xf,(int *)_File);
      iVar2 = iVar2 + 1;
      iVar8 = iVar8 + 0x484;
    } while (iVar2 < DAT_0043501c);
  }
  __putw(DAT_0041a0e4,_File);
  __putw(DAT_0041a0e8,_File);
  __putw(DAT_0041a0ec,_File);
  FUN_0040fb04(_File);
  return;
}


/* FUN_0040a180 @ 0040a180 */

undefined4 __cdecl FUN_0040a180(undefined4 param_1)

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
  
  FUN_00410095((undefined1 *)local_848,PTR_s_agssave__03d_0041a11c,param_1);
  _File = (FILE *)FUN_00410068((LPCSTR)local_848,&DAT_0041a270);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  FUN_0040fb5a((char *)local_834,DAT_0041a124,1,(int *)_File);
  local_834[DAT_0041a124] = 0;
  pbVar4 = local_834;
  pbVar10 = PTR_s_Adventure_Game_Studio_saved_game_0041a120;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040a21b:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040a220;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040a21b;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040a220:
  if (iVar5 != 0) {
    FUN_0040fb04(_File);
    return 0xfffffffe;
  }
  FUN_00401890((char *)local_834,(undefined4 *)_File);
  iVar5 = __getw(_File);
  if (iVar5 != 7) {
    FUN_0040fb04(_File);
    return 0xfffffffd;
  }
  FUN_0040fb5a((char *)local_834,8,1,(int *)_File);
  local_82c = 0;
  pbVar10 = &DAT_0041b5b4;
  pbVar4 = local_834;
  do {
    bVar2 = *pbVar4;
    bVar13 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_0040a2b5:
      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_0040a2ba;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar13 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_0040a2b5;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_0040a2ba:
  if (iVar5 != 0) {
    FUN_0040fb04(_File);
    return 0xfffffffc;
  }
  iVar5 = __getw(_File);
  if (iVar5 != DAT_0041dbfc) {
    FUN_00405e70(s_This_game_was_saved_with_the_int_0041b690);
  }
  iVar5 = __getw(_File);
  FUN_00402e70(iVar5);
  DAT_0042608c = __getw(_File);
  DAT_0041fce0 = __getw(_File);
  DAT_00438ff0 = __getw(_File);
  DAT_00438ff4 = __getw(_File);
  DAT_00438ffc = __getw(_File);
  uVar7 = *(uint *)(*DAT_0043900c + 0x28);
  uVar6 = __getw(_File);
  if (uVar6 != uVar7) {
    FUN_00405e70(s__Restore_game__Global_script_cha_0041b654);
  }
  FUN_0040fb5a((char *)(DAT_0043900c[1] + 0x400),uVar7,1,(int *)_File);
  iVar5 = 0;
  do {
    if ((*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144) != (LPVOID)0x0) &&
       (0 < *(int *)(DAT_00423f58 + iVar5 + 0x140))) {
      FUN_0040fec1(*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144));
      pcVar1 = DAT_00423f58 + iVar5 + 0x140;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = DAT_00423f58 + iVar5 + 0x144;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
    }
    pcVar1 = DAT_00423f58 + iVar5;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_00403410();
  uVar7 = __getw(_File);
  if (300 < (int)uVar7) {
    FUN_00405e70(s_too_many_roomsentered__bug__0041b638);
  }
  iVar5 = 0;
  do {
    if (*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144) != (LPVOID)0x0 &&
        0 < *(int *)(DAT_00423f58 + iVar5 + 0x140)) {
      FUN_0040fec1(*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144));
    }
    pcVar1 = DAT_00423f58 + iVar5 + 0x140;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = DAT_00423f58 + iVar5 + 0x144;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    iVar5 = iVar5 + 0x1334;
  } while (iVar5 < 0x1680f0);
  FUN_0040fb5a(DAT_00423f58,0x1334,uVar7,(int *)_File);
  if (0 < (int)uVar7) {
    iVar5 = 0;
    do {
      if (*(int *)(DAT_00423f58 + iVar5 + 0x140) < 1) {
        pcVar1 = DAT_00423f58 + iVar5 + 0x144;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      else {
        pvVar8 = _malloc(*(int *)(DAT_00423f58 + iVar5 + 0x140) + 5);
        *(void **)(DAT_00423f58 + iVar5 + 0x144) = pvVar8;
        FUN_0040fb5a(*(char **)(DAT_00423f58 + iVar5 + 0x144),
                     *(uint *)(DAT_00423f58 + iVar5 + 0x140),1,(int *)_File);
      }
      iVar5 = iVar5 + 0x1334;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_0040fb5a((char *)&DAT_00426090,0x1bc,1,(int *)_File);
  FUN_0040fb5a(&DAT_0041ff68,0x110,0x3c,(int *)_File);
  iVar5 = DAT_0043501c;
  pcVar1 = DAT_0042d68c;
  uVar7 = DAT_0042d688;
  uVar3 = DAT_0042d684;
  puVar11 = &DAT_00435058;
  puVar12 = auStack_7cc;
  for (iVar9 = 500; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  local_848[0] = DAT_00432d48;
  FUN_0040fb5a(&DAT_0042b050,0xa814,1,(int *)_File);
  if (DAT_0043501c != iVar5) {
    FUN_00405e70(s__Restore_Game__Game_has_changed___0041b5fc);
  }
  DAT_00432d48 = local_848[0];
  puVar11 = auStack_7cc;
  puVar12 = &DAT_00435058;
  DAT_0042d684 = uVar3;
  DAT_0042d68c = pcVar1;
  for (iVar5 = 500; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  if (uVar7 != DAT_0042d688) {
    FUN_00405e70(s__Restore_Game__Game_has_changed__0041b5c0);
  }
  FUN_0040fb5a(DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);
  if (DAT_00439010 != 0) {
    Ordinal_202(DAT_00439010);
    DAT_00439010 = 0;
  }
  DAT_00439038 = __getw(_File);
  FUN_0040fb5a((char *)&DAT_0041d6b4,4,0x100,(int *)_File);
  iVar5 = 0;
  if (0 < DAT_0043501c) {
    iVar9 = 0;
    do {
      FUN_0040fb5a((char *)(iVar9 + 0x41c + DAT_00426078),4,0xf,(int *)_File);
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + 0x484;
    } while (iVar5 < DAT_0043501c);
  }
  DAT_0041a0e4 = __getw(_File);
  DAT_0041a0e8 = __getw(_File);
  DAT_0041a0ec = __getw(_File);
  FUN_0040fb04(_File);
  iVar5 = DAT_0041fce0;
  FUN_00404160(DAT_0042608c);
  FUN_004040c0(iVar5);
  uVar3 = DAT_0042609c;
  FUN_00403500(DAT_00439038,(undefined4 *)0x0);
  DAT_0042609c = uVar3;
  DAT_00439050 = 3;
  return 0;
}


/* FUN_0040a6a0 @ 0040a6a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040a6a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  code *pcVar20;
  uint *puVar21;
  int iVar22;
  char *pcVar23;
  byte *pbVar24;
  bool bVar25;
  undefined4 uVar26;
  uint local_38c;
  uint local_388;
  int iStack_380;
  uint uStack_37c;
  byte abStack_35c [60];
  uint local_320 [200];
  
  FUN_00402eb0();
  while( true ) {
    uVar12 = 0;
    iVar17 = 0;
    local_388 = 0;
    local_38c = 0;
    if (DAT_00433588 < 1) break;
    puVar16 = local_320 + 1;
    puVar21 = &DAT_004335a8;
    psVar13 = (short *)(DAT_004275d4 + 0x44);
    do {
      if ((0 < *psVar13) && ((char)puVar21[-7] != '\0')) {
        uVar14 = *puVar21;
        puVar16[-1] = uVar12;
        *puVar16 = uVar14;
        if (iVar17 < (int)(&DAT_0041dc04)[uVar14]) {
          iVar17 = (&DAT_0041dc04)[uVar14];
        }
        if ((int)local_38c < (int)(&DAT_00423f98)[uVar14]) {
          local_38c = (&DAT_00423f98)[uVar14];
        }
        local_388 = local_388 + 1;
        puVar16 = puVar16 + 2;
      }
      uVar12 = uVar12 + 1;
      psVar13 = psVar13 + 1;
      puVar21 = puVar21 + 0x11;
    } while ((int)uVar12 < (int)DAT_00433588);
    if ((int)local_388 < 1) break;
    iVar1 = local_38c + DAT_0041a0d4 * 4;
    iVar17 = iVar17 + DAT_0041a0d0 * 4;
    iVar11 = ((int)(local_388 + ((int)local_388 >> 0x1f & 3U)) >> 2) * iVar1 + DAT_0041a0d4 * 0x22;
    uVar12 = local_388 & 0x80000003;
    bVar25 = uVar12 == 0;
    if ((int)uVar12 < 0) {
      bVar25 = (uVar12 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar25) {
      iVar11 = iVar11 + iVar1;
    }
    iVar18 = (iVar17 + DAT_0041a0d0) * 4;
    if (iVar18 < DAT_0041a0d0 * 0x69) {
      iVar18 = DAT_0041a0d0 * 0x69;
    }
    iVar22 = DAT_00423f74 / 2 - iVar18 / 2;
    iVar8 = DAT_0041dbfc / 2 - iVar11 / 2;
    iVar15 = iVar8 + DAT_0041a0d4 * -0x1e + iVar11;
    FUN_004016f0(iVar22,iVar8,iVar22 + iVar18,iVar11 + iVar8);
    DAT_004275d8 = 0;
    iVar2 = iVar8 + DAT_0041a0d4 * 2;
    iVar3 = DAT_0041a0d0 * 2 + iVar22;
    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
              (DAT_00426080,iVar3,iVar2,iVar22 + DAT_0041a0d0 * -2 + iVar18,iVar15 + -1,0);
    uVar12 = 0;
    if (0 < (int)local_388) {
      puVar16 = local_320 + 1;
      do {
        piVar7 = (int *)(&DAT_00428434)[*puVar16];
        uVar14 = uVar12 & 0x80000003;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
        }
        FUN_00401680((uVar14 * iVar17 - *piVar7 / 2) + iVar17 / 2 + 1 + iVar3,
                     (((int)(((int)uVar12 >> 0x1f & 3U) + uVar12) >> 2) * iVar1 - piVar7[1] / 2) +
                     iVar1 / 2 + 1 + iVar2,piVar7,1);
        uVar12 = uVar12 + 1;
        puVar16 = puVar16 + 2;
      } while ((int)uVar12 < (int)local_388);
    }
    FUN_00401680(iVar22 + 2,iVar15 + DAT_0041a0d4 * 2,DAT_0042a418,0);
    FUN_00401680(DAT_0041fbec + 3 + iVar22,iVar15 + DAT_0041a0d4 * 2,DAT_0042a41c,0);
    FUN_00401680(iVar22 + 4 + DAT_0041fbec * 2,iVar15 + DAT_0041a0d4 * 2,DAT_0042a420,0);
    FUN_0040e980(1);
    FUN_004040c0(6);
    local_38c = 0xffffffff;
    uStack_37c = 0xffffffff;
    iStack_380 = 6;
LAB_0040a987:
    pcVar20 = Ordinal_773_exref;
    iVar9 = Ordinal_773();
    if (iVar9 != 0) {
LAB_0040ad21:
      iVar17 = (*pcVar20)();
      while (iVar17 != 0) {
        FUN_004026d0();
        iVar17 = (*pcVar20)();
      }
      FUN_00404110();
      FUN_0040e980(2);
      FUN_00402ee0();
      return local_38c;
    }
    FUN_0040e980(0);
    FUN_00406430();
    uVar12 = (DAT_004399a8 - iVar3) / iVar17 + ((DAT_004399ac - iVar2) / iVar1) * 4;
    if (DAT_004399ac <= iVar2) {
      uVar12 = 0xffffffff;
    }
    if ((int)local_388 <= (int)uVar12 || (int)uVar12 < 0) {
      uVar12 = 0xffffffff;
    }
    iVar9 = FUN_0040ebf0();
    if (iVar9 != 0) {
      if (uVar12 != uStack_37c) {
        FUN_0040e980(2);
        uVar14 = uStack_37c & 0x80000003;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
        }
        iVar9 = uVar14 * iVar17 + 1 + iVar3;
        iVar4 = ((int)(uStack_37c + ((int)uStack_37c >> 0x1f & 3U)) >> 2) * iVar1 + 1 + iVar2;
        if (-1 < (int)uStack_37c) {
          DAT_004275d8 = 0;
          Ordinal_923(DAT_00426080,iVar9,iVar4,iVar9 + -1 + iVar17,iVar4 + -1 + iVar1,0);
        }
        if (-1 < (int)uVar12) {
          DAT_004275d8 = 0xe;
          uVar14 = uVar12 & 0x80000003;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
          }
          iVar9 = uVar14 * iVar17 + 1 + iVar3;
          iVar4 = ((int)(uVar12 + ((int)uVar12 >> 0x1f & 3U)) >> 2) * iVar1 + 1 + iVar2;
          Ordinal_923(DAT_00426080,iVar9,iVar4,iVar9 + -1 + iVar17,iVar4 + -1 + iVar1,0xe);
        }
        FUN_0040e980(1);
      }
      uStack_37c = uVar12;
      goto LAB_0040a987;
    }
    if (((DAT_004399ac < iVar8 || DAT_004399a8 < iVar22) || iVar22 + iVar18 < DAT_004399a8) ||
        iVar11 + iVar8 < DAT_004399ac) goto LAB_0040a987;
    if (iVar15 <= DAT_004399ac) {
      iVar9 = (DAT_004399a8 - iVar22) + -2;
      if ((-1 < iVar9) && (iVar9 = iVar9 / DAT_0041fbec, iVar9 < 3)) {
        if (iVar9 == 0) {
          local_38c = 0xffffffff;
          iStack_380 = 1;
          FUN_004040c0(1);
          uStack_37c = uVar12;
        }
        else {
          if (iVar9 != 1) {
            pcVar20 = Ordinal_773_exref;
            goto LAB_0040ad21;
          }
          local_38c = 0xffffffff;
          iStack_380 = 6;
          FUN_004040c0(6);
          uStack_37c = uVar12;
        }
      }
      goto LAB_0040a987;
    }
    if ((int)uVar12 < 0) goto LAB_0040a987;
    uVar14 = local_320[uVar12 * 2];
    DAT_00435868 = uVar14;
    if (iStack_380 == 1) {
      FUN_004043d0((int)(&DAT_0042f378 + uVar14 * 0x94),0,0xffffffff,1);
      goto LAB_0040a987;
    }
    if (iStack_380 != 4) {
      _DAT_0042d5f4 = (&DAT_004335a8)[uVar14 * 0x11];
      _DAT_0042d5f8 = (undefined2)((int)(&DAT_0041dc04)[(&DAT_004335a8)[uVar14 * 0x11]] / 2);
      _DAT_0042d5fa = (undefined2)((int)(&DAT_00423f98)[(&DAT_004335a8)[uVar14 * 0x11]] / 2);
      FUN_004040c0(4);
      iStack_380 = 4;
      local_38c = uVar14;
      goto LAB_0040a987;
    }
    DAT_00426170 = local_38c;
    FUN_004043d0((int)(&DAT_0042f378 + local_320[uVar12 * 2] * 0x94),3,local_38c,1);
    FUN_0040e980(2);
  }
  pcVar10 = FUN_0040e0f0(0x1c);
  uVar12 = 0xffffffff;
  do {
    pcVar23 = pcVar10;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar23 = pcVar10 + 1;
    cVar5 = *pcVar10;
    pcVar10 = pcVar23;
  } while (cVar5 != '\0');
  uVar12 = ~uVar12;
  uVar26 = 0x18;
  pbVar19 = (byte *)(pcVar23 + -uVar12);
  pbVar24 = abStack_35c;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
    pbVar19 = pbVar19 + 4;
    pbVar24 = pbVar24 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pbVar24 = *pbVar19;
    pbVar19 = pbVar19 + 1;
    pbVar24 = pbVar24 + 1;
  }
  uVar12 = 0xffffffff;
  pcVar10 = &DAT_0041b6f4;
  do {
    pcVar23 = pcVar10;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar23 = pcVar10 + 1;
    cVar5 = *pcVar10;
    pcVar10 = pcVar23;
  } while (cVar5 != '\0');
  uVar12 = ~uVar12;
  iVar17 = -1;
  pbVar19 = abStack_35c;
  do {
    pbVar24 = pbVar19;
    if (iVar17 == 0) break;
    iVar17 = iVar17 + -1;
    pbVar24 = pbVar19 + 1;
    bVar6 = *pbVar19;
    pbVar19 = pbVar24;
  } while (bVar6 != 0);
  pbVar19 = (byte *)(pcVar23 + -uVar12);
  pbVar24 = pbVar24 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
    pbVar19 = pbVar19 + 4;
    pbVar24 = pbVar24 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pbVar24 = *pbVar19;
    pbVar19 = pbVar19 + 1;
    pbVar24 = pbVar24 + 1;
  }
  pcVar10 = FUN_0040e0f0(0x18);
  uVar12 = 0xffffffff;
  do {
    pcVar23 = pcVar10;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar23 = pcVar10 + 1;
    cVar5 = *pcVar10;
    pcVar10 = pcVar23;
  } while (cVar5 != '\0');
  uVar12 = ~uVar12;
  iVar17 = -1;
  pbVar19 = abStack_35c;
  do {
    pbVar24 = pbVar19;
    if (iVar17 == 0) break;
    iVar17 = iVar17 + -1;
    pbVar24 = pbVar19 + 1;
    bVar6 = *pbVar19;
    pbVar19 = pbVar24;
  } while (bVar6 != 0);
  pbVar19 = (byte *)(pcVar23 + -uVar12);
  pbVar24 = pbVar24 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
    pbVar19 = pbVar19 + 4;
    pbVar24 = pbVar24 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pbVar24 = *pbVar19;
    pbVar19 = pbVar19 + 1;
    pbVar24 = pbVar24 + 1;
  }
  FUN_00406f40(abStack_35c,uVar26);
  FUN_00402ee0();
  return -1;
}


/* FUN_0040ad60 @ 0040ad60 */

int FUN_0040ad60(void)

{
  int iVar1;
  
  iVar1 = FUN_0040a6a0();
  if (iVar1 < 0) {
    return -1;
  }
  *(int *)(DAT_004275d4 + 0x34) = iVar1;
  FUN_00404160(4);
  return iVar1;
}


/* FUN_0040ada0 @ 0040ada0 */

void FUN_0040ada0(void)

{
  Ordinal_502(s_AddInventory_0041badc,FUN_00407920);
  Ordinal_502(s_AnimateObject_0041bacc,FUN_00407420);
  Ordinal_502(s_CapturedPrint_0041babc,&LAB_00407150);
  Ordinal_502(s_CaptureScreen_0041baac,&LAB_004070a0);
  Ordinal_502(s_CDAudio_0041baa4,FUN_00409410);
  Ordinal_502(s_CyclePalette_0041ba94,FUN_00408b10);
  Ordinal_502(s_Debug_0041ba8c,FUN_00409220);
  Ordinal_502(s_DisableCursorMode_0041ba78,FUN_00404200);
  Ordinal_502(s_Display_0041ba70,FUN_00406f40);
  Ordinal_502(s_DisplayAt_0041ba64,&LAB_00406ce0);
  Ordinal_502(s_DisplayMessage_0041ba54,FUN_00406ff0);
  Ordinal_502(s_DisplaySpeech_0041ba44,FUN_00406fc0);
  Ordinal_502(s_EnableCursorMode_0041ba30,FUN_00404190);
  Ordinal_502(s_EndCapture_0041ba24,&LAB_00407110);
  Ordinal_502(s_FaceCharacter_0041ba14,&LAB_00409050);
  Ordinal_502(s_FaceLocation_0041ba04,FUN_00408f90);
  Ordinal_502(s_FadeIn_0041b9fc,&LAB_00408b80);
  Ordinal_502(s_FadeOut_0041b9f4,FUN_00403310);
  Ordinal_502(s_FileClose_0041b9e8,&LAB_00408820);
  Ordinal_502(s_FileOpen_0041b9dc,&LAB_00408800);
  Ordinal_502(s_FileRead_0041b9d0,&LAB_00408870);
  Ordinal_502(s_FileWrite_0041b9c4,&LAB_00408830);
  Ordinal_502(s_GetCursorMode_0041b9b4,FUN_00408be0);
  Ordinal_502(s_GetInvName_0041b9a8,&LAB_00408e20);
  Ordinal_502(s_GetLanguageString_0041b994,&LAB_004091c0);
  Ordinal_502(s_GetLocationName_0041b984,FUN_00408c20);
  Ordinal_502(s_GetPlayerCharacter_0041b970,&LAB_00408ec0);
  Ordinal_502(s_GiveScore_0041b964,FUN_00408bf0);
  Ordinal_502(s_InterfaceOff_0041b954,FUN_00408900);
  Ordinal_502(s_InterfaceOn_0041b948,FUN_004088c0);
  Ordinal_502(s_InventoryScreen_0041b938,&LAB_0040ad90);
  Ordinal_502(s_IsGamePaused_0041b928,&LAB_00408940);
  Ordinal_502(s_MoveCharacter_0041b918,&LAB_00408e80);
  Ordinal_502(s_MoveCharacterToHotspot_0041b900,FUN_00409120);
  Ordinal_502(s_MoveCharacterToObject_0041b8e8,FUN_004090d0);
  Ordinal_502(s_MoveObject_0041b8dc,&LAB_00408ea0);
  Ordinal_502(s_NewRoom_0041b8d4,FUN_00408950);
  Ordinal_502(s_NewRoomEx_0041b8c8,FUN_004089b0);
  Ordinal_502(s_ObjectOff_0041b8bc,FUN_00407510);
  Ordinal_502(s_ObjectOn_0041b8b0,FUN_00407560);
  Ordinal_502(s_PlayFlic_0041b8a4,FUN_004076c0);
  Ordinal_502(s_PlayMusic_0041b898,FUN_00408620);
  Ordinal_502(s_PlaySound_0041b88c,FUN_00407880);
  Ordinal_502(s_ProcessClick_0041b87c,&LAB_00408190);
  Ordinal_502(s_QuitGame_0041b870,&LAB_004087d0);
  Ordinal_502(s_Random_0041b868,&LAB_00408ba0);
  Ordinal_502(s_RefreshMouse_0041b858,&LAB_00408bb0);
  Ordinal_502(s_ReleaseCharacterView_0041b840,&LAB_00408f40);
  Ordinal_502(s_RestoreGameDialog_0041b82c,FUN_00402f60);
  Ordinal_502(s_RunDialog_0041b820,FUN_00407960);
  Ordinal_502(s_SaveGameDialog_0041b810,&LAB_00402fb0);
  Ordinal_502(s_SetCharacterView_0041b7fc,FUN_00408ed0);
  Ordinal_502(s_SetCursorMode_0041b7ec,FUN_00404160);
  Ordinal_502(s_SetDefaultCursor_0041b7d8,FUN_00404110);
  Ordinal_502(s_SetDialogOption_0041b7c8,&LAB_00408a50);
  Ordinal_502(s_SetGameSpeed_0041b7b8,&LAB_00408a20);
  Ordinal_502(s_SetMouseCursor_0041b7a8,FUN_004040c0);
  Ordinal_502(s_SetObjectFrame_0041b798,&LAB_004072a0);
  Ordinal_502(s_SetObjectGraphic_0041b784,&LAB_004075b0);
  Ordinal_502(s_SetObjectView_0041b774,FUN_004071f0);
  Ordinal_502(s_SetPalRGB_0041b768,&LAB_00408b40);
  Ordinal_502(s_SetPlayerCharacter_0041b754,&LAB_00408770);
  Ordinal_502(s_StopMoving_0041b748,FUN_00409190);
  Ordinal_502(s_StrCat_0041b740,&LAB_00409420);
  Ordinal_502(s_StrComp_0041b738,_strcmp);
  Ordinal_502(s_StrCopy_0041b730,FUN_00410630);
  Ordinal_502(s_StrLen_0041b728,_strlen);
  Ordinal_502(s_interface_0041b71c,&DAT_0042b250);
  Ordinal_502(&DAT_0041b714,&DAT_00426090);
  Ordinal_502(s_gs_globals_0041b708,&DAT_004260a4);
  Ordinal_502(s_mouse_0041b700,&DAT_0041dbf0);
  Ordinal_502(s_system_0041b6f8,&DAT_00423f88);
  return;
}


/* FUN_0040b200 @ 0040b200 */

void FUN_0040b200(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_00439094 = 1;
  DAT_00439088 = 0;
  FUN_00403f00(1,1,0xfffffc18,0);
  FUN_00403f00(2,2,0,6);
  if (0 < DAT_00439050 && DAT_00439050 != 3) {
    FUN_00403f00(2,2,0,5);
  }
  uVar1 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))
                    (DAT_0043587c,*(undefined4 *)(DAT_004275d4 + 0x14),
                     *(undefined4 *)(DAT_004275d4 + 0x18));
  FUN_00403f00(2,1,uVar1,0);
  FUN_00404440();
  DAT_00439094 = 2;
  if ((((byte)DAT_0043903c & 8) == 0) && (DAT_00438fec == 0)) {
    FUN_00404860();
  }
  DAT_0041a0e4 = 0xffffffff;
  DAT_00439094 = 3;
  FUN_00405600();
  if ((DAT_0043907c != 0) && (iVar2 = FUN_004026b0(), iVar2 < 0)) {
    FUN_004026c0();
    DAT_0043907c = 0;
  }
  DAT_00439094 = 4;
  FUN_00405be0();
  DAT_00439094 = 5;
  FUN_00405c80();
  DAT_00439094 = 6;
  if ((0 < DAT_00439050) && (FUN_00403f00(3,0,0,0), DAT_00439050 == 2)) {
    FUN_00403f00(2,2,0,4);
  }
  DAT_00439050 = 0;
  FUN_00404070(DAT_00439040,(int *)&DAT_0042a508);
  DAT_00439040 = 0;
  DAT_00439094 = 7;
  FUN_00406430();
  DAT_00438ffc = DAT_00438ffc + 1;
  do {
  } while (DAT_00439088 == 0);
  return;
}


/* FUN_0040b390 @ 0040b390 */

bool FUN_0040b390(void)

{
  DWORD DVar1;
  FILE *pFVar2;
  int iVar3;
  DWORD local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DVar1 = FUN_004107a4(0,&local_10);
  if ((DVar1 != 0) || ((uint)(local_8 * local_4 * local_c) < 200000)) {
    return false;
  }
  pFVar2 = (FILE *)FUN_00410068(s__tmptest_tmp_0041bb10,&DAT_0041a274);
  if (pFVar2 == (FILE *)0x0) {
    return false;
  }
  FUN_0040fcce(s_just_to_test_the_drive_free_spac_0041baec,0x1e,1,(int *)pFVar2);
  FUN_0040fb04(pFVar2);
  iVar3 = FUN_00418b70(s__tmptest_tmp_0041bb10);
  return (bool)('\x01' - (iVar3 != 0));
}


/* FUN_0040b410 @ 0040b410 */

undefined4 FUN_0040b410(void)

{
  FUN_0040b200();
  if (DAT_00439030 != 0) {
    if (DAT_00439030 == 2) {
      if (0 < *DAT_00439024) {
        return 0;
      }
      DAT_00439030 = 0;
    }
    else if (DAT_00439030 == 3) {
      if ((char)*DAT_00439024 != '\0') {
        return 0;
      }
      DAT_00439030 = 0;
    }
    else if (DAT_00439030 == 5) {
      if (-1 < *DAT_00439024) {
        return 0;
      }
      DAT_00439030 = 0;
    }
    else if (DAT_00439030 == 4) {
      if (DAT_00435864 != 0) {
        return 0;
      }
      DAT_00439030 = 0;
    }
    else {
      FUN_00405e70(s_loop_until__unknown_until_event_0041bb3c);
      if (DAT_00439030 != 0) {
        return 0;
      }
    }
    FUN_00404110();
    DAT_00426098 = DAT_00426098 + -1;
    if (DAT_00439020 == 1) {
      FUN_00403e90(DAT_00439028,DAT_0043902c);
      DAT_00439020 = 0;
      return 0;
    }
    if (DAT_00439020 == 3) {
      DAT_00439020 = 0;
      return 0xffffffff;
    }
    if (DAT_00439020 == 2) {
      FUN_00405e70(s_err__user_dis__FOR_SCript_0041bb20);
    }
    DAT_00439020 = 0;
  }
  return 0;
}


/* FUN_0040b510 @ 0040b510 */

void __cdecl FUN_0040b510(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00403bd0(param_1,param_2);
  DAT_00439020 = 3;
  iVar1 = FUN_0040b410();
  while (iVar1 == 0) {
    iVar1 = FUN_0040b410();
  }
  return;
}


/* FUN_0040b550 @ 0040b550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040b550(void)

{
  _DAT_00439080 = 0;
  return 0xffffffff;
}


/* FUN_0040c110 @ 0040c110 */

void FUN_0040c110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_2(&LAB_0040b560,param_1,param_2,param_3,param_4);
  return;
}


/* FUN_0040c140 @ 0040c140 */

void __cdecl
FUN_0040c140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_004275d8 = 7;
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
            (DAT_00426080,param_1,param_2,param_3,param_4,7);
  DAT_004275d8 = 0;
  Ordinal_923(DAT_00426080,param_1,param_2,param_3,param_4,0);
  return;
}


/* FUN_0040c190 @ 0040c190 */

void __cdecl FUN_0040c190(int *param_1,int *param_2,int *param_3,int *param_4)

{
  *param_1 = *param_1 * DAT_0041a0d0;
  *param_3 = *param_3 * DAT_0041a0d0;
  *param_2 = *param_2 * DAT_0041a0d4;
  *param_4 = *param_4 * DAT_0041a0d4;
  return;
}


/* FUN_0040c1d0 @ 0040c1d0 */

int __cdecl FUN_0040c1d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040c190(&param_1,&param_2,&param_3,&param_4);
  iVar4 = -1;
  iVar3 = 0;
  piVar1 = &DAT_00439290;
  do {
    if (*piVar1 == 0) {
      iVar4 = iVar3;
      if (-1 < iVar3) goto LAB_0040c21e;
      break;
    }
    piVar1 = piVar1 + 4;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x4392e0);
  FUN_00405e70(s_Too_many_windows_created__0041c27c);
  iVar3 = iVar4;
LAB_0040c21e:
  DAT_00439470 = DAT_00439470 + 1;
  FUN_0040e980(2);
  param_5 = param_5 + 4;
  param_3 = param_3 + -2;
  param_4 = param_4 + 4;
  param_2 = param_2 + -2;
  iVar4 = iVar3 * 0x10;
  puVar2 = FUN_00401090(param_2,param_3,param_4 + param_2,param_5 + param_3);
  (&DAT_00439290)[iVar3 * 4] = puVar2;
  *(int *)(&DAT_00439294 + iVar4) = param_2;
  *(int *)(&DAT_00439298 + iVar4) = param_3;
  FUN_0040c140(param_2 + 1,param_3 + 1,param_2 + -1 + param_4,param_3 + -1 + param_5);
  FUN_0040e980(1);
  *(int *)(&DAT_0043929c + iVar4) = DAT_0041c274;
  DAT_0041c274 = iVar3;
  return iVar3;
}


/* FUN_0040c2d0 @ 0040c2d0 */

void __cdecl FUN_0040c2d0(int param_1)

{
  int iVar1;
  
  FUN_0040e980(2);
  iVar1 = param_1 * 0x10;
  DAT_0041c274 = *(undefined4 *)(&DAT_0043929c + iVar1);
  FUN_00401680(*(undefined4 *)(&DAT_00439294 + iVar1),*(undefined4 *)(&DAT_00439298 + iVar1),
               (undefined4 *)(&DAT_00439290)[param_1 * 4],0);
  Ordinal_541((&DAT_00439290)[param_1 * 4]);
  FUN_0040e980(1);
  (&DAT_00439290)[param_1 * 4] = 0;
  DAT_00439470 = DAT_00439470 + -1;
  return;
}


/* FUN_0040c340 @ 0040c340 */

undefined4 FUN_0040c340(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  DAT_0043946c = 0;
  local_4 = 0;
  piVar3 = &DAT_004392e0;
  while (((iVar1 = *piVar3, iVar1 == 0 || (DAT_0041c274 != *(int *)(iVar1 + 0x1c))) ||
         (DAT_004399ac <= *(int *)(iVar1 + 8) ||
          ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) <= DAT_004399a8 ||
           *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 8) <= DAT_004399ac) ||
          DAT_004399a8 <= *(int *)(iVar1 + 4))))) {
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
    if (0x43932f < (int)piVar3) {
      return 0;
    }
  }
  DAT_00439478 = local_4;
  uVar2 = (**(code **)(*(int *)(&DAT_004392e0)[local_4] + 4))();
  return uVar2;
}


/* FUN_0040c3f0 @ 0040c3f0 */

int __cdecl FUN_0040c3f0(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = &DAT_004392e0;
  while (((iVar1 = *piVar3, iVar1 == 0 || (*(int *)(iVar1 + 0x1c) != DAT_0041c274)) ||
         ((*(uint *)(iVar1 + 0x18) & param_1) == 0))) {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
    if (0x43932f < (int)piVar3) {
      return -1;
    }
  }
  return iVar2;
}


/* FUN_0040c430 @ 0040c430 */

undefined4 __cdecl FUN_0040c430(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  FUN_004013d0(0);
  piVar5 = &DAT_004392e0;
  do {
    if (*piVar5 != 0) {
      FUN_0040e980(2);
      puVar1 = (undefined4 *)*piVar5;
      if ((DAT_0041c274 == puVar1[7]) && (*(char *)((int)puVar1 + 0x22) != '\0')) {
        *(undefined1 *)((int)puVar1 + 0x22) = 0;
        (**(code **)*puVar1)();
      }
      FUN_0040e980(1);
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x439330);
  do {
    param_1[1] = -1;
    *param_1 = 0;
    DAT_0043946c = 0;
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
LAB_0040c4d9:
        iVar2 = FUN_0040c3f0(uVar6);
        param_1[1] = iVar2;
        *param_1 = 1;
      }
      else {
        if (uVar3 == 0x1b) {
          uVar6 = 0x200;
          goto LAB_0040c4d9;
        }
        iVar2 = FUN_0040c3f0(2);
        if (uVar3 < 0x174 || (iVar2 < 0 || 0x17d < uVar3)) {
          iVar2 = FUN_0040c3f0(4);
          if (-1 < iVar2) {
            uVar6 = 4;
            goto LAB_0040c539;
          }
        }
        else {
          uVar6 = 2;
LAB_0040c539:
          iVar2 = FUN_0040c3f0(uVar6);
          (**(code **)(*(int *)(&DAT_004392e0)[iVar2] + 8))(0x5b,uVar3,0);
        }
      }
      if (param_1[1] < 0) {
        *param_1 = 2;
        param_1[2] = uVar3;
      }
    }
    iVar2 = FUN_0040ebf0();
    if ((iVar2 != -1) && (iVar4 = FUN_0040c340(), iVar2 = DAT_00439478, iVar4 != 0)) {
      *param_1 = 1;
      param_1[1] = iVar2;
    }
    if (DAT_0043946c != 0) {
      *param_1 = DAT_0043946c;
      param_1[1] = DAT_00439478;
    }
    if (0 < *param_1) {
      return 0;
    }
    FUN_0040e980(0);
    FUN_00406430();
  } while( true );
}


/* FUN_0040c5c0 @ 0040c5c0 */

int __cdecl
FUN_0040c5c0(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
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
  
  FUN_0040c190((int *)&param_2,&param_3,&param_4,&param_5);
  iVar7 = -1;
  iVar5 = 1;
  piVar2 = &DAT_004392e4;
  do {
    if (*piVar2 == 0) {
      iVar7 = iVar5;
      if (-1 < iVar5) goto LAB_0040c620;
      break;
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)piVar2 < 0x439330);
  FUN_00405e70(s_Too_many_controls_created_0041c2b8);
  iVar5 = iVar7;
LAB_0040c620:
  pcVar8 = param_7;
  uVar3 = param_2 & 0xff;
  if (uVar3 == 1) {
    if (param_5 == -1) {
      iVar7 = FUN_00401510(param_7,DAT_0042840c);
      param_5 = iVar7 + 0x14;
    }
    puVar4 = operator_new(0x44);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = param_5;
      puVar4[4] = param_6 + 1;
      uVar3 = 0xffffffff;
      *(undefined1 *)(puVar4 + 8) = 1;
      *(undefined1 *)((int)puVar4 + 0x21) = 1;
      *puVar4 = &PTR_FUN_00419244;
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
      (&DAT_004392e0)[iVar5] = puVar4;
      goto LAB_0040c87c;
    }
  }
  else {
    if (uVar3 == 2) {
      puVar4 = operator_new(0x84);
      if (puVar4 == (undefined4 *)0x0) {
        (&DAT_004392e0)[iVar5] = 0;
      }
      else {
        puVar4[3] = param_5;
        puVar4[2] = param_4;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_00419238;
        puVar4[1] = param_3;
        puVar4[4] = param_6;
        iVar7 = param_6 - (param_6 + -4) % DAT_00438fd0;
        puVar4[4] = iVar7;
        iVar7 = (iVar7 + -4) / DAT_00438fd0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xc] = 0;
        puVar4[0xb] = iVar7;
        (&DAT_004392e0)[iVar5] = puVar4;
      }
      goto LAB_0040c87c;
    }
    if (uVar3 == 3) {
      puVar4 = operator_new(0x74);
      if (puVar4 != (undefined4 *)0x0) {
        uVar3 = 0xffffffff;
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_0041922c;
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
        puVar4[4] = DAT_00438fd0;
        (&DAT_004392e0)[iStack_4] = puVar4;
        iVar5 = iStack_4;
        goto LAB_0040c87c;
      }
    }
    else {
      if (uVar3 != 4) {
        FUN_00405e70(s_Unknown_control_type_requested_0041c298);
        goto LAB_0040c87c;
      }
      puVar4 = operator_new(0x58);
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(puVar4 + 8) = 1;
        *(undefined1 *)((int)puVar4 + 0x21) = 1;
        *puVar4 = &PTR_LAB_00419220;
        puVar4[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = param_5;
        if (param_7 == (char *)0x0) {
          *(undefined1 *)(puVar4 + 9) = 0;
          puVar4[4] = DAT_00438fd0 + 1;
          (&DAT_004392e0)[iVar5] = puVar4;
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
          puVar4[4] = DAT_00438fd0 + 1;
          (&DAT_004392e0)[iVar5] = puVar4;
        }
        goto LAB_0040c87c;
      }
    }
  }
  (&DAT_004392e0)[iVar5] = 0;
LAB_0040c87c:
  *(uint *)((&DAT_004392e0)[iVar5] + 0x18) = param_2;
  FUN_004013d0(0);
  *(undefined4 *)((&DAT_004392e0)[iVar5] + 0x1c) = DAT_0041c274;
  FUN_0040e980(2);
  (*(code *)**(undefined4 **)(&DAT_004392e0)[iVar5])();
  FUN_0040e980(1);
  return iVar5;
}


/* FUN_0040c8d0 @ 0040c8d0 */

void __fastcall FUN_0040c8d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00401000(0);
  DAT_004275d8 = 7;
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))
            (DAT_00426080,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
             *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
             *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),7);
  DAT_004275d8 = DAT_0041c26c;
  if (*(int *)(param_1 + 0x14) != 0) {
    DAT_004275d8 = DAT_0041c270;
  }
  Ordinal_923(DAT_00426080,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
              *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),DAT_004275d8);
  if (*(int *)(param_1 + 0x14) == 0) {
    DAT_004275d8 = DAT_0041c270;
  }
  else {
    DAT_004275d8 = DAT_0041c26c;
  }
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))
            (DAT_00426080,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             DAT_004275d8);
  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))
            (DAT_00426080,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),
             *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + -1 + *(int *)(param_1 + 0x10),
             DAT_004275d8);
  pcVar4 = (char *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 8) + 2;
  iVar3 = DAT_0042840c;
  iVar1 = FUN_00401510(pcVar4,DAT_0042840c);
  FUN_004015d0((*(int *)(param_1 + 0xc) / 2 - iVar1 / 2) + *(int *)(param_1 + 4),iVar2,iVar3,pcVar4)
  ;
  DAT_004275d8 = ~-((*(uint *)(param_1 + 0x18) & 0x100) != 0) & (byte)DAT_0041c268;
  Ordinal_923(DAT_00426080,*(int *)(param_1 + 4) + -1,*(int *)(param_1 + 8) + -1,
              *(int *)(param_1 + 4) + 1 + *(int *)(param_1 + 0xc),
              *(int *)(param_1 + 8) + 1 + *(int *)(param_1 + 0x10),DAT_004275d8);
  return;
}


/* FUN_0040ce40 @ 0040ce40 */

undefined4 __fastcall FUN_0040ce40(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[3] + -8 + param_1[1] < DAT_004399a8) {
    iVar1 = param_1[10];
    if (iVar1 < 1 || (int)param_1[4] / 2 <= DAT_004399ac - param_1[2]) {
      if ((int)param_1[4] / 2 < DAT_004399ac - param_1[2] && param_1[0xb] + iVar1 < (int)param_1[9])
      {
        param_1[10] = iVar1 + 1;
      }
    }
    else {
      param_1[10] = iVar1 + -1;
    }
  }
  else {
    iVar1 = ((DAT_004399ac - param_1[2]) + -2) / DAT_00438fd0 + param_1[10];
    param_1[0xc] = iVar1;
    if ((int)param_1[9] <= iVar1) {
      param_1[0xc] = param_1[9] + -1;
    }
  }
  FUN_0040e980(2);
  (**(code **)*param_1)();
  FUN_0040e980(1);
  DAT_0043946c = 3;
  return 0;
}


/* FUN_0040d420 @ 0040d420 */

void __cdecl FUN_0040d420(int param_1)

{
  FUN_004108e1((LPVOID)(&DAT_004392e0)[param_1]);
  (&DAT_004392e0)[param_1] = 0;
  return;
}


/* FUN_0040d450 @ 0040d450 */

undefined4 __cdecl
FUN_0040d450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)(&DAT_004392e0)[param_1] == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)(&DAT_004392e0)[param_1] + 8))(param_2,param_3,param_4);
  return uVar1;
}


/* FUN_0040d480 @ 0040d480 */

undefined4 __cdecl FUN_0040d480(LPCSTR param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_0041c278 = FUN_004108ec(param_1,(uint *)&DAT_004390b0);
  if (DAT_0041c278 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0xfc) = DAT_004390bc;
  uVar2 = 0xffffffff;
  param_2[0x100] = '\0';
  param_2[0x101] = '\0';
  param_2[0x102] = '\0';
  param_2[0x103] = '\0';
  pcVar4 = &DAT_004390c4;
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


/* FUN_0040d4f0 @ 0040d4f0 */

void FUN_0040d4f0(void)

{
  if (DAT_0041c278 != (HANDLE)0xffffffff) {
    FUN_00410a7b(DAT_0041c278);
  }
  DAT_0041c278 = (HANDLE)0xffffffff;
  return;
}


/* FUN_0040d510 @ 0040d510 */

undefined4 __cdecl FUN_0040d510(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004109b6(DAT_0041c278,(uint *)&DAT_004390b0);
  if (iVar2 == -1) {
    FUN_0040d4f0();
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xfc) = DAT_004390bc;
  uVar3 = 0xffffffff;
  param_1[0x100] = '\0';
  param_1[0x101] = '\0';
  param_1[0x102] = '\0';
  param_1[0x103] = '\0';
  pcVar5 = &DAT_004390c4;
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


/* FUN_0040d580 @ 0040d580 */

void __cdecl FUN_0040d580(int param_1)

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
  
  DAT_0043947c = 0;
  DAT_004390a8 = 0;
  iVar2 = FUN_0040d480(s_agssave___0041c30c,(char *)&local_104);
  do {
    if (iVar2 != 0) {
LAB_0040d6c8:
      FUN_0040d4f0();
      if (0x13 < DAT_0043947c) {
        DAT_004390a8 = 1;
      }
      iVar2 = DAT_0043947c + -1;
      iVar8 = 0;
      iVar7 = DAT_0043947c;
      if (0 < iVar2) {
        do {
          iVar9 = 0;
          if (0 < iVar2) {
            do {
              if ((uint)(&DAT_00439418)[iVar9] < (uint)(&DAT_0043941c)[iVar9]) {
                FUN_0040d450(param_1,4,iVar9,&DAT_0043933c);
                FUN_0040d450(param_1,4,iVar9 + 1,&DAT_00439250);
                FUN_0040d450(param_1,5,iVar9 + 1,&DAT_0043933c);
                FUN_0040d450(param_1,5,iVar9,&DAT_00439250);
                uVar6 = (&DAT_004391fc)[iVar9];
                (&DAT_004391fc)[iVar9] = (&DAT_00439200)[iVar9];
                iVar7 = DAT_0043947c;
                (&DAT_00439200)[iVar9] = uVar6;
                uVar6 = (&DAT_00439418)[iVar9];
                (&DAT_00439418)[iVar9] = (&DAT_0043941c)[iVar9];
                (&DAT_0043941c)[iVar9] = uVar6;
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
    if (0x13 < DAT_0043947c) {
      DAT_004390a8 = 1;
      goto LAB_0040d6c8;
    }
    puVar3 = FUN_00410390(&local_104,&DAT_0041c308);
    if (puVar3 == (uint *)0x0) {
      pFVar4 = (FILE *)FUN_00410068((LPCSTR)&local_104,&DAT_0041a270);
      FUN_0040fc42((int *)pFVar4,DAT_0041a124,1);
      uVar5 = FUN_0041007b((undefined4 *)pFVar4);
      DAT_0043933c = (char)uVar5;
      if (DAT_0043933c != '\0') {
        pcVar10 = &DAT_0043933c;
        do {
          pcVar10 = pcVar10 + 1;
          uVar5 = FUN_0041007b((undefined4 *)pFVar4);
          *pcVar10 = (char)uVar5;
        } while ((char)uVar5 != '\0');
      }
      FUN_0040fb04(pFVar4);
      FUN_0040d450(param_1,1,0,&DAT_0043933c);
      iVar2 = DAT_0043947c;
      uVar5 = 0xffffffff;
      pcVar10 = (char *)&local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_004101a3((void *)((int)register0x00000010 + (~uVar5 - 0x107)),
                           (void *)((int)register0x00000010 + (~uVar5 - 0x107)));
      (&DAT_004391fc)[iVar2] = uVar6;
      DAT_0043947c = DAT_0043947c + 1;
      (&DAT_00439418)[iVar2] = local_8 * 0x10000 + local_4;
      iVar2 = FUN_0040d510((char *)&local_104);
    }
    else {
      iVar2 = FUN_0040d510((char *)&local_104);
    }
  } while( true );
}


/* FUN_0040d7b0 @ 0040d7b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d7b0(void)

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
  
  iVar4 = DAT_00438fd0;
  iVar6 = DAT_0041c264 / 2;
  iVar7 = DAT_0041c260 / 2;
  iVar1 = FUN_0040c1d0(iVar7 + -100,iVar6 + -0x3c,200,0x78,(int)unaff_EDI);
  pcVar9 = (char *)0x1f;
  pcVar2 = FUN_0040e0f0(0x1f);
  iVar3 = FUN_0040c5c0(0x101,iVar7 + 0x23U,iVar6 + -0x37,0x3c,10,(int)pcVar2,pcVar9);
  pcVar9 = (char *)0x1a;
  pcVar2 = FUN_0040e0f0(0x1a);
  iVar4 = FUN_0040c5c0(0x201,iVar7 + 0x23U,iVar4 + 10 + iVar6 + -0x3c,0x3c,10,(int)pcVar2,pcVar9);
  iVar5 = FUN_0040c5c0(2,iVar7 - 0x5aU,iVar6 + -0x1e,0x78,0x50,0,unaff_EDI);
  pcVar9 = (char *)0x32;
  pcVar2 = FUN_0040e0f0(0x32);
  iVar6 = FUN_0040c5c0(3,iVar7 - 0x5aU,iVar6 + -0x37,0x78,0,(int)pcVar2,pcVar9);
  FUN_0040d450(iVar5,2,0,0);
  FUN_0040d580(iVar5);
  _DAT_00439468 = (undefined4 *)0x0;
  uVar8 = 0xffffffff;
  do {
    FUN_0040c430(&local_c);
  } while (local_c != 1);
  if (local_8 == iVar3) {
    iVar7 = FUN_0040d450(iVar5,3,0,0);
    if (iVar7 < DAT_0043947c) {
      iVar7 = FUN_0040d450(iVar5,3,0,0);
      uVar8 = (&DAT_004391fc)[iVar7];
      FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,uVar8);
      _DAT_00439468 = &DAT_004391c8;
      goto LAB_0040d90d;
    }
  }
  else if (local_8 != iVar4) goto LAB_0040d90d;
  _DAT_00439468 = (undefined4 *)0x0;
LAB_0040d90d:
  FUN_0040d420(iVar6);
  FUN_0040d420(iVar5);
  FUN_0040d420(iVar3);
  FUN_0040d420(iVar4);
  FUN_0040c2d0(iVar1);
  return uVar8;
}


/* FUN_0040d940 @ 0040d940 */

void __cdecl FUN_0040d940(int param_1)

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
  iVar1 = FUN_0040c1d0(0x3c,0x50,200,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x101;
  iVar2 = FUN_0040c5c0(0x101,0xc3,0x55,0x3c,10,0x41c318,pcVar6);
  iVar3 = FUN_0040c5c0(4,0x46,0x6d,0x78,0,0,pcVar5);
  iVar4 = FUN_0040c5c0(3,0x46,0x55,0x78,0,param_1,unaff_EDI);
  do {
    FUN_0040c430(local_c);
  } while (local_c[0] != 1);
  FUN_0040d450(iVar3,1,0,&DAT_00439250);
  FUN_0040d420(iVar4);
  FUN_0040d420(iVar3);
  FUN_0040d420(iVar2);
  FUN_0040c2d0(iVar1);
  FUN_004101a3(this,&DAT_00439250);
  return;
}


/* FUN_0040da00 @ 0040da00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040da00(void)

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
  
  pcVar3 = FUN_0040e0f0(0x20);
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
  pcVar3 = FUN_0040e0f0(0x33);
  iVar4 = DAT_00438fd0;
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
  iVar13 = DAT_0041c264 / 2;
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar17 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar17 = pcVar17 + 1;
  }
  uVar9 = DAT_0041c260 / 2;
  iVar7 = iVar13 + -0x37;
  FUN_0040c1d0(uVar9 - 100,iVar13 + -0x3c,200,0x78,iVar19);
  pcVar18 = (char *)0x1a;
  pcVar3 = FUN_0040e0f0(0x1a);
  pcVar17 = (char *)0x201;
  iVar19 = FUN_0040c5c0(0x201,uVar9 + 0x23,iVar4 + 10 + iVar13 + -0x3c,0x3c,10,(int)pcVar3,pcVar18);
  iVar4 = FUN_0040c5c0(2,uVar9 - 0x5a,iVar13 + -0x14,0x78,0x50,0,pcVar17);
  local_a4 = 0;
  FUN_0040d450(iVar4,2,0,0);
  FUN_0040d580(iVar4);
  if (DAT_004390a8 == 0) {
    local_a4 = FUN_0040c5c0(4,uVar9 - 0x5a,iVar13 + -0x1f,0x78,0,0,unaff_EDI);
  }
  else {
    pcVar3 = FUN_0040e0f0(0x21);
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
    pcVar3 = FUN_0040e0f0(0x34);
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
  iVar5 = FUN_0040c5c0(0x101,uVar9 + 0x23,iVar13 + -0x37,0x3c,10,(int)local_74,unaff_EDI);
  FUN_0040c5c0(3,uVar9 - 0x5a,iVar7,0x78,0,(int)local_50,pcVar3);
  _DAT_00439468 = (undefined4 *)0x0;
  if (DAT_0043947c < 1) {
    DAT_00439250 = 0;
  }
  else {
    FUN_0040d450(iVar4,4,0,&DAT_00439250);
  }
  FUN_0040d450(local_a4,2,0,&DAT_00439250);
  local_a0 = -1;
  while (FUN_0040c430(&local_5c), local_5c != 1) {
    if (local_5c == 3) {
      puVar20 = &DAT_00439250;
      uVar6 = FUN_0040d450(iVar4,3,0,0);
      FUN_0040d450(iVar4,4,uVar6,puVar20);
      FUN_0040d450(local_a4,2,0,&DAT_00439250);
    }
  }
  local_9c = iVar4;
  if (local_58 != iVar5) {
    if (local_58 == iVar19) {
      _DAT_00439468 = (undefined4 *)0x0;
    }
    goto LAB_0040df4a;
  }
  local_94 = FUN_0040d450(iVar4,3,0,0);
  FUN_0040d450(local_a4,1,0,&DAT_00439250);
  iVar19 = DAT_0043947c;
  if (DAT_0043947c < 1) {
    uVar10 = 0xffffffff;
    pcVar3 = s__NOSAVEGAMENAME_0041c33c;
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
    pcVar17 = (char *)&DAT_004391c8;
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
    FUN_0040d450(iVar4,4,local_94,&DAT_004391c8);
    iVar19 = DAT_0043947c;
  }
  if (DAT_004390a8 == 0) {
    pbVar14 = (byte *)&DAT_004391c8;
    pbVar8 = &DAT_00439250;
    do {
      bVar2 = *pbVar8;
      bVar16 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_0040de96:
        iVar13 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_0040de9b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar16 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_0040de96;
      pbVar8 = pbVar8 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    iVar13 = 0;
LAB_0040de9b:
    if (iVar13 == 0) {
      local_a0 = (&DAT_004391fc)[local_94];
      DAT_004391c8._0_1_ = '\0';
      goto LAB_0040def3;
    }
    local_9c = 0;
    if (0 < iVar19) {
      piVar12 = &DAT_004391fc;
      do {
        if (local_9c < *piVar12) {
          local_9c = *piVar12;
        }
        piVar12 = piVar12 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      if (0x5a < local_9c) {
        FUN_00405e70(s_Save_game_directory_overflow_0041c31c);
      }
    }
    local_9c = local_9c + 1;
    FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,local_9c);
    if ((char)DAT_004391c8 == '\0') goto LAB_0040def3;
  }
  else {
    local_7c = FUN_0040c1d0(uVar9 - 0x5f,iVar13 + -0x28,0xbe,0x41,(int)unaff_EDI);
    pcVar18 = (char *)0x22;
    uVar10 = uVar9 - 0x50;
    pcVar3 = FUN_0040e0f0(0x22);
    pcVar17 = (char *)0x3;
    iVar19 = FUN_0040c5c0(3,uVar10,iVar13 + -0x23,0xa0,0,(int)pcVar3,pcVar18);
    local_8c = FUN_0040c5c0(3,uVar9 - 0x46,iVar13 + -0x1a,0xa0,0,0x4391c8,pcVar17);
    pcVar18 = (char *)0x23;
    pcVar3 = FUN_0040e0f0(0x23);
    pcVar17 = (char *)0x3;
    local_84 = FUN_0040c5c0(3,uVar10,iVar13 + -0xf,0xa0,0,(int)pcVar3,pcVar18);
    iVar7 = FUN_0040c5c0(4,uVar10,iVar13 + -5,0xa0,0,0x4391c8,pcVar17);
    pcVar17 = (char *)0x21;
    pcVar3 = FUN_0040e0f0(0x21);
    iVar5 = FUN_0040c5c0(0x101,uVar9 - 0x46,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    pcVar17 = (char *)0x1a;
    pcVar3 = FUN_0040e0f0(0x1a);
    iVar13 = FUN_0040c5c0(0x201,uVar9,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);
    do {
      FUN_0040c430(local_74 + 3);
    } while (local_74[3] != 1);
    FUN_0040d450(iVar7,1,0,&DAT_00439250);
    FUN_0040d420(iVar13);
    FUN_0040d420(iVar5);
    FUN_0040d420(iVar7);
    FUN_0040d420(local_84);
    FUN_0040d420(local_8c);
    FUN_0040d420(iVar19);
    FUN_0040c2d0(local_7c);
    DAT_004391c8._0_1_ = '\0';
    if (local_64 == iVar13) {
      _DAT_00439468 = (undefined4 *)0x0;
      goto LAB_0040df4a;
    }
    local_a0 = (&DAT_004391fc)[local_94];
LAB_0040def3:
    FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,local_9c);
  }
  _DAT_00439468 = &DAT_004391c8;
  _DAT_0043924c = &DAT_00439250;
  local_a4 = local_a0;
LAB_0040df4a:
  FUN_0040d420(local_a4);
  FUN_0040d420(local_7c);
  FUN_0040d420(iVar4);
  FUN_0040d420(local_94);
  FUN_0040d420(local_8c);
  FUN_0040c2d0(local_84);
  return local_9c;
}


/* FUN_0040df90 @ 0040df90 */

bool __cdecl FUN_0040df90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *unaff_EDI;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)0x50;
  iVar1 = FUN_0040c1d0(0x50,0x50,0xa0,0x28,(int)unaff_EDI);
  pcVar5 = (char *)0x3;
  iVar2 = FUN_0040c5c0(3,0x5a,0x55,0x96,0,param_1,pcVar6);
  iVar3 = FUN_0040c5c0((-(uint)(param_3 != 0) & 0xfffffe00) + 0x301,0x5a,0x69,0x3c,10,param_2,pcVar5
                      );
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = FUN_0040c5c0(0x201,0xa5,0x69,0x3c,10,param_3,unaff_EDI);
  }
  DAT_00439330 = 0;
  do {
    FUN_0040c430(&DAT_00439330);
  } while (DAT_00439330 != 1);
  if (iVar4 != 0) {
    FUN_0040d420(iVar4);
  }
  FUN_0040d420(iVar3);
  FUN_0040d420(iVar2);
  FUN_0040c2d0(iVar1);
  return DAT_00439334 == iVar3;
}


/* FUN_0040e070 @ 0040e070 */

void FUN_0040e070(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_20 [16];
  char local_10 [16];
  
  pcVar2 = FUN_0040e0f0(0x25);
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
  pcVar2 = FUN_0040e0f0(0x26);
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
  pcVar3 = FUN_0040e0f0(0x36);
  FUN_0040df90((int)pcVar3,(int)pcVar2,(int)pcVar6);
  return;
}


/* FUN_0040e0f0 @ 0040e0f0 */

char * __cdecl FUN_0040e0f0(int param_1)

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
  
  if (param_1 == DAT_0041c360) {
    return DAT_00439484;
  }
  DAT_0041c360 = param_1;
  pFVar3 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041c218);
  uVar4 = DAT_00439680 & 0x80000001;
  bVar7 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  DAT_00439484 = &DAT_00439584;
  if (!bVar7) {
    DAT_00439484 = &DAT_00439488;
  }
  DAT_00439680 = DAT_00439680 + 1;
  if (pFVar3 == (FILE *)0x0) {
    FUN_00405e70(s_Language_file_not_found__Version_0041c3a0);
  }
  *DAT_00439484 = '\0';
  bVar2 = (byte)pFVar3->_flag;
  while ((bVar2 & 0x10) == 0) {
    FUN_00410b32((char *)abStack_c4,199,(undefined4 *)pFVar3);
    iVar5 = FUN_00418d30(abStack_c4,s_end_of_file_0041c394,(void *)0x5);
    if (iVar5 == 0) break;
    if ((abStack_c4[0] != 0x3b) &&
       (FUN_00410afe((char *)abStack_c4,(byte *)s__d______s_0041c388,&local_c8), local_c8 == param_1
       )) {
      uVar4 = 0xffffffff;
      pcVar6 = DAT_00439484;
      goto code_r0x0040e208;
    }
    bVar2 = (byte)pFVar3->_flag;
  }
  FUN_0040fb04(pFVar3);
  return s__language_string_not_found__0041c36c;
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x0040e208:
    if (uVar4 == 0) break;
  }
  cVar1 = DAT_00439484[~uVar4 - 2];
  do {
    if (cVar1 != '\\') {
      FUN_0040fb04(pFVar3);
      return DAT_00439484;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00439484;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00410095(DAT_00439484 + (~uVar4 - 2),&DAT_0041c368,unaff_ESI);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00439484;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_00410b32(DAT_00439484 + (~uVar4 - 1),100,(undefined4 *)pFVar3);
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00439484;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    DAT_00439484[~uVar4 - 2] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_00439484;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    cVar1 = DAT_00439484[~uVar4 - 2];
  } while( true );
}


/* FUN_0040e2a0 @ 0040e2a0 */

void __cdecl FUN_0040e2a0(char *param_1)

{
  char *_Str1;
  FILE *pFVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  _Str1 = (char *)FUN_00410b89((uchar *)s_LANGUAGE_0041c4d0);
  if ((_Str1 == (char *)0x0) && (_Str1 = param_1, param_1 == (char *)0x0)) {
    _Str1 = &DAT_0041c364;
  }
  FUN_00410095(s_notinitialized_0041c34c,(byte *)s_aclang_s_dat_0041c4c0,_Str1);
  pFVar1 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041a270);
  while( true ) {
    if (pFVar1 != (FILE *)0x0) {
      FUN_0040fb04(pFVar1);
      return;
    }
    iVar2 = __strcmpi(_Str1,&DAT_0041c0ec);
    if (iVar2 == 0) break;
    if (_Str1 == &DAT_0041c364) {
      _Str1 = &DAT_0041c0ec;
    }
    else {
      FUN_004100e7((byte *)s_Language_definitions_for_languag_0041c468,_Str1);
      FUN_00418ddd();
      _Str1 = &DAT_0041c364;
    }
    FUN_00410095(s_notinitialized_0041c34c,(byte *)s_aclang_s_dat_0041c4c0,_Str1);
    pFVar1 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041a270);
  }
  FUN_004100e7((byte *)s_Could_not_load_the_language_defi_0041c3d8,unaff_ESI);
                    /* WARNING: Subroutine does not return */
  FUN_0040f981(9);
}


/* FUN_0040e370 @ 0040e370 */

undefined4 __cdecl FUN_0040e370(LPCSTR param_1)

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
    DAT_0041c508._0_1_ = 0x20;
    DAT_0041c508._1_1_ = 0;
    return 0;
  }
  pFVar2 = (FILE *)FUN_00410068(param_1,&DAT_0041a270);
  if (pFVar2 == (FILE *)0x0) {
    return 0xffffffff;
  }
  local_4 = 0;
  FUN_0040fb5a(&DAT_00439688,5,1,(int *)pFVar2);
  iVar3 = _strncmp(&DAT_00439688,&DAT_0041c570,4);
  if (iVar3 != 0) {
    FUN_0040fc42((int *)pFVar2,-0xc,2);
    FUN_0040fb5a(&DAT_00439688,0xc,1,(int *)pFVar2);
    iVar3 = _strncmp(&DAT_00439688,PTR_DAT_0041c558,0xc);
    if (iVar3 != 0) {
      return 0xfffffffe;
    }
    FUN_0040fc42((int *)pFVar2,-0x10,2);
    FUN_0040fb5a((char *)&local_4,4,1,(int *)pFVar2);
    FUN_0040fc42((int *)pFVar2,local_4 + 5,0);
  }
  uVar4 = FUN_0041007b((undefined4 *)pFVar2);
  if (uVar4 != 6) {
    return 0xfffffffd;
  }
  uVar4 = FUN_0041007b((undefined4 *)pFVar2);
  FUN_0041007b((undefined4 *)pFVar2);
  FUN_0040fb5a((char *)&DAT_004396a8,2,1,(int *)pFVar2);
  FUN_0040fb5a(&DAT_00439688,0xd,1,(int *)pFVar2);
  DAT_004396ac = _malloc(DAT_004396a8 * 0xd);
  iVar3 = 0;
  if (0 < DAT_004396a8) {
    piVar6 = (int *)&DAT_004396b0;
    do {
      iVar3 = iVar3 + 1;
      *piVar6 = (int)DAT_004396ac + iVar7;
      iVar7 = iVar7 + 0xd;
      piVar6 = piVar6 + 1;
    } while (iVar3 < DAT_004396a8);
  }
  FUN_0040fb5a(DAT_004396b0,0xd,(int)DAT_004396a8,(int *)pFVar2);
  FUN_0040fb5a((char *)&DAT_004397f0,4,(int)DAT_004396a8,(int *)pFVar2);
  FUN_0040fc42((int *)pFVar2,(int)DAT_004396a8 << 1,1);
  DAT_00439930 = FUN_0040fef0((char *)pFVar2);
  iVar7 = 0;
  if (0 < DAT_004396a8 * 0xd) {
    pvVar8 = DAT_004396ac;
    do {
      if (*(char *)((int)pvVar8 + iVar7) != '\0') {
        *(char *)((int)pvVar8 + iVar7) = *(char *)((int)pvVar8 + iVar7) - (char)uVar4;
        pvVar8 = DAT_004396ac;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_004396a8 * 0xd);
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
  pcVar10 = (char *)&DAT_0041c508;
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
  FUN_0040fb04(pFVar2);
  return 0;
}


/* FUN_0040e590 @ 0040e590 */

undefined4 __cdecl FUN_0040e590(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((char)DAT_0041c508 != ' ') && (iVar2 = 0, 0 < DAT_004396a8)) {
    puVar3 = &DAT_004396b0;
    do {
      iVar1 = __strcmpi((char *)*puVar3,param_1);
      if (iVar1 == 0) {
        return (&DAT_004397f0)[iVar2];
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < DAT_004396a8);
  }
  return 0xffffffff;
}


/* FUN_0040e5f0 @ 0040e5f0 */

int __cdecl FUN_0040e5f0(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((char)DAT_0041c508 == ' ') {
    return -1;
  }
  iVar4 = 0;
  if (0 < DAT_004396a8) {
    piVar3 = &DAT_004397f0;
    iVar2 = DAT_00439930;
    do {
      iVar1 = __strcmpi((char *)piVar3[-0x50],param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004396a8);
    if (0x3e6 < iVar4) {
      return iVar2;
    }
  }
  return -1;
}


/* FUN_0040e660 @ 0040e660 */

int * __cdecl FUN_0040e660(LPCSTR param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  DAT_004396a0 = 0xffffffff;
  if (DAT_0041c55c == 2) {
    if (*param_2 != 'r') {
      DAT_0043969c = (int *)FUN_00410068(param_1,param_2);
      goto LAB_0040e76d;
    }
    DAT_0043969c = (int *)FUN_00410068(param_1,param_2);
    if ((DAT_0043969c != (int *)0x0) || ((char)DAT_0041c508 == ' ')) goto LAB_0040e76d;
    iVar1 = FUN_0040e5f0(param_1);
    if (iVar1 < 0) goto LAB_0040e76d;
    DAT_0043969c = (int *)FUN_00410068((LPCSTR)&DAT_0041c508,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040e5f0(param_1);
  }
  else {
    iVar1 = FUN_0040e5f0(param_1);
    if (iVar1 < 1 || *param_2 != 'r') {
      DAT_0043969c = (int *)FUN_00410068(param_1,param_2);
      goto LAB_0040e76d;
    }
    DAT_0043969c = (int *)FUN_00410068((LPCSTR)&DAT_0041c508,param_2);
    DVar3 = 0;
    iVar1 = FUN_0040e5f0(param_1);
  }
  FUN_0040fc42(DAT_0043969c,iVar1,DVar3);
  DAT_004396a0 = FUN_0040e590(param_1);
LAB_0040e76d:
  if ((int)DAT_004396a0 < 0) {
    uVar2 = FUN_00418b3e((int)DAT_0043969c);
    DAT_004396a0 = FUN_00418ac6(uVar2);
  }
  return DAT_0043969c;
}


/* FUN_0040e7a0 @ 0040e7a0 */

void __cdecl FUN_0040e7a0(uint param_1,int *param_2)

{
  if ((DAT_00439944 < 1) || (DAT_00439948 = DAT_00439948 + 1, DAT_00439948 <= DAT_00439944)) {
    DAT_00439940 = DAT_00439940 + 1;
    FUN_0040fe9d(param_1,param_2);
  }
  return;
}


/* FUN_0040e7e0 @ 0040e7e0 */

void __cdecl FUN_0040e7e0(int *param_1,int *param_2)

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
  DAT_00439948 = 0;
  pvVar3 = _malloc(0x1000);
  if (pvVar3 == (void *)0x0) {
    FUN_004100e7((byte *)s_insufficient_memory_0041c578,unaff_EDI);
                    /* WARNING: Subroutine does not return */
    FUN_0040f981(4);
  }
  uVar6 = 0xff0;
  while( true ) {
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 < 0) {
      param_1 = (int *)FUN_00410c48(piVar1);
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
          uVar4 = FUN_00410c48(piVar1);
          cVar2 = (char)uVar4;
        }
        else {
          cVar2 = *(char *)*piVar1;
          *piVar1 = (int)((char *)*piVar1 + 1);
        }
        *(char *)(uVar6 + (int)pvVar3) = cVar2;
        FUN_0040e7a0((int)cVar2,param_2);
        uVar6 = uVar6 + 1 & 0xfff;
      }
      else {
        local_8 = 0;
        FUN_0040fb5a((char *)&local_8,2,1,piVar1);
        iVar5 = ((int)local_8 >> 0xc & 0xfU) + 3;
        local_8 = (uVar6 - local_8) - 1 & 0xfff;
        if (iVar5 != 0) {
          do {
            cVar2 = *(char *)(local_8 + (int)pvVar3);
            *(char *)(uVar6 + (int)pvVar3) = cVar2;
            FUN_0040e7a0((int)cVar2,param_2);
            local_8 = local_8 + 1 & 0xfff;
            uVar6 = uVar6 + 1 & 0xfff;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      local_4 = local_4 << 1;
    } while ((char)local_4 != '\0');
  }
  FUN_0040fec1(pvVar3);
  return;
}


/* FUN_0040e940 @ 0040e940 */

void FUN_0040e940(void)

{
  Ordinal_896();
  DAT_004399a8 = *(int *)Ordinal_844_exref;
  DAT_004399ac = *(undefined4 *)Ordinal_845_exref;
  if (DAT_00423f78 <= DAT_004399a8) {
    DAT_004399a8 = DAT_00423f78 + -1;
  }
  return;
}


/* FUN_0040e980 @ 0040e980 */

void __cdecl FUN_0040e980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(&DAT_00439950 + DAT_004399a5 * 4);
  iVar2 = (*(int **)(&DAT_00439950 + DAT_004399a5 * 4))[1];
  iVar4 = DAT_004399a8 - DAT_004399b8;
  iVar1 = DAT_004399ac - DAT_004399bc;
  FUN_0040e940();
  DAT_004399a8 = DAT_004399a8 - DAT_004399b0;
  DAT_004399ac = DAT_004399ac - DAT_004399b4;
  if (DAT_00423f78 <= DAT_004399a8 + iVar3) {
    iVar3 = DAT_00423f78 - DAT_004399a8;
  }
  if (DAT_00426070 <= DAT_004399ac + iVar2) {
    iVar2 = DAT_00426070 - DAT_004399ac;
  }
  Ordinal_971(DAT_00426080,0,0,DAT_00423f78 + -1,DAT_00426070 + -1);
  if (DAT_004399a4 == -1 && param_1 == 0) {
    if (DAT_004399ac != iVar1 || DAT_004399a8 != iVar4) {
      FUN_00401680(iVar4,iVar1,DAT_004399a0,0);
      Ordinal_541(DAT_004399a0);
      DAT_004399a0 = FUN_00401090(DAT_004399a8,DAT_004399ac,DAT_004399a8 + iVar3,
                                  DAT_004399ac + iVar2);
      FUN_00401680(DAT_004399a8,DAT_004399ac,*(undefined4 **)(&DAT_00439950 + DAT_004399a5 * 4),1);
    }
  }
  else if (param_1 == 1 && DAT_004399a4 == '\0') {
    DAT_004399a0 = FUN_00401090(DAT_004399a8,DAT_004399ac,DAT_004399a8 + iVar3,DAT_004399ac + iVar2)
    ;
    FUN_00401680(DAT_004399a8,DAT_004399ac,*(undefined4 **)(&DAT_00439950 + DAT_004399a5 * 4),1);
    DAT_004399a4 = -1;
  }
  else if (DAT_004399a4 == -1 && param_1 == 2) {
    FUN_00401680(iVar4,iVar1,DAT_004399a0,0);
    Ordinal_541(DAT_004399a0);
    DAT_004399a4 = '\0';
  }
  DAT_004399a8 = DAT_004399a8 + DAT_004399b0;
  DAT_004399ac = DAT_004399ac + DAT_004399b4;
  DAT_004399b8 = DAT_004399b0;
  DAT_004399bc = DAT_004399b4;
  return;
}


/* FUN_0040eba0 @ 0040eba0 */

int __cdecl FUN_0040eba0(int param_1,int param_2,int param_3,int param_4)

{
  return -(uint)(((param_1 <= DAT_004399a8 && param_2 <= DAT_004399ac) && DAT_004399a8 <= param_3)
                && DAT_004399ac <= param_4);
}


/* FUN_0040ebf0 @ 0040ebf0 */

undefined4 FUN_0040ebf0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  Ordinal_896();
  if (0 < DAT_004399c0 && 0 < *(int *)Ordinal_835_exref) {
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
  DAT_004399c0 = *(undefined4 *)Ordinal_835_exref;
  return uVar1;
}


/* FUN_0040ec50 @ 0040ec50 */

int __cdecl FUN_0040ec50(int param_1)

{
  Ordinal_896();
  return -(uint)((*(uint *)(&DAT_00419250 + param_1 * 4) & *(uint *)Ordinal_835_exref) != 0);
}


/* FUN_0040ec70 @ 0040ec70 */

void __cdecl FUN_0040ec70(int param_1,int param_2,int param_3,int param_4)

{
  Ordinal_996((DAT_00423f78 / 0x140) * param_1,(DAT_00426070 / 200) * param_2,
              (DAT_00423f78 / 0x140) * param_3,(DAT_00426070 / 200) * param_4);
  return;
}


/* FUN_0040ecd0 @ 0040ecd0 */

void __cdecl FUN_0040ecd0(undefined4 param_1,undefined4 param_2)

{
  Ordinal_906(param_1,param_2);
  return;
}


/* FUN_0040ecf0 @ 0040ecf0 */

void __cdecl FUN_0040ecf0(undefined4 param_1,undefined4 param_2)

{
  DAT_004399b0 = param_1;
  DAT_004399b4 = param_2;
  return;
}


/* FUN_0040ed10 @ 0040ed10 */

uint FUN_0040ed10(void)

{
  uint uVar1;
  
  uVar1 = Ordinal_744();
  return uVar1 & ((int)uVar1 < 2) - 1;
}


/* FUN_0040ed30 @ 0040ed30 */

void FUN_0040ed30(void)

{
  DAT_0043a334 = _malloc(4000);
  DAT_0043a338 = _malloc(4000);
  return;
}


/* FUN_0040edb0 @ 0040edb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl
FUN_0040edb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_004399c4 = 0xffffffff;
  _DAT_004399c8 = 0xffffffff;
  DAT_0043a340 = 0;
  Ordinal_560(DAT_0043a33c,param_1,param_2,param_3,param_4,0,&LAB_0040ed60);
  return DAT_0043a340 == 0;
}


/* FUN_0040ee00 @ 0040ee00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ee00(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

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
  
  DAT_0043a33c = param_5;
  DAT_004399cc = (int *)0xffffffff;
  piVar3 = (int *)Ordinal_507(*param_5);
  Ordinal_469(DAT_0043a33c,piVar3,0,0,0,0,*piVar3,piVar3[1]);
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
            if (dVar2 <= _DAT_00419288) {
              if (_DAT_00419280 <= dVar2) {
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
            piVar7 = FUN_0040f070(&local_c,uVar6);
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
      DAT_004399cc = param_5;
      DAT_004399d0 = local_8;
    }
  }
  Ordinal_541();
  return 0;
}


/* FUN_0040f070 @ 0040f070 */

undefined4 * __cdecl FUN_0040f070(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_626(param_2);
  *param_1 = uVar1;
  return param_1;
}


/* FUN_0040f090 @ 0040f090 */

int __cdecl FUN_0040f090(int param_1,int param_2,int param_3,int param_4)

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
  if ((*(byte *)((&DAT_004399d4)[param_2] + param_1) & 0x80) != 0) {
    return 0;
  }
  if (20000 < DAT_0043a348) {
    return 0;
  }
  DAT_0043a348 = DAT_0043a348 + 1;
  bVar4 = FUN_0040edb0(param_1,param_2,param_3,param_4);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    DAT_0043a354 = param_2;
    DAT_0043a350 = param_1;
    DAT_0043a348 = DAT_0043a348 + -1;
    DAT_0043a34c = 0;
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
LAB_0040f165:
  piVar6 = DAT_0043a33c;
LAB_0040f16b:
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
      if (iVar9 != 1) goto LAB_0040f1ac;
      param_2 = iVar3 + -1;
    }
  }
LAB_0040f1ac:
  local_4 = local_4 + 1;
  if (5 < local_4) {
    DAT_0043a348 = DAT_0043a348 + -1;
    return 0;
  }
  if (((param_2 < piVar6[1] && param_1 < *piVar6) && -1 < param_2) && -1 < param_1) {
    iVar5 = (**(code **)(piVar6[7] + 0x20))(piVar6,param_1,param_2);
    if (iVar5 != 0) {
      bVar1 = *(byte *)((&DAT_004399d4)[iVar3] + iVar2);
      if ((bVar1 & (byte)(1 << ((byte)iVar9 & 0x1f))) == 0) goto code_r0x0040f213;
    }
    piVar6 = DAT_0043a33c;
  }
  if (DAT_0043a344 == 0) {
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
  goto LAB_0040f16b;
code_r0x0040f213:
  *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = '\x01' << ((byte)iVar9 & 0x1f) | bVar1;
  *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = *(byte *)((&DAT_004399d4)[iVar3] + iVar2) | 0x80;
  iVar5 = FUN_0040f090(param_1,param_2,param_3,param_4);
  if (iVar5 != 0) {
    DAT_0043a348 = DAT_0043a348 + -1;
    *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = *(byte *)((&DAT_004399d4)[iVar3] + iVar2) & 0x7f;
    if (iVar5 == 2) {
      *(int *)(DAT_0043a334 + DAT_0043a34c * 4) = iVar2;
      *(int *)(DAT_0043a338 + DAT_0043a34c * 4) = iVar3;
      DAT_0043a34c = DAT_0043a34c + 1;
      return ((DAT_0043a34c < 999) - 1 & 0xfffffffe) + 2;
    }
    return 1;
  }
  goto LAB_0040f165;
}


/* FUN_0040f310 @ 0040f310 */

bool __cdecl FUN_0040f310(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((param_5 == 0) &&
     (iVar2 = (**(code **)(DAT_0043a33c[7] + 0x20))(DAT_0043a33c,*param_3,*param_4), iVar2 == 0)) {
    return false;
  }
  iVar2 = DAT_0043a33c[1];
  iVar1 = *DAT_0043a33c;
  puVar4 = DAT_004399d4;
  for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  DAT_0043a34c = 0;
  if (DAT_0043a344 == 0) {
    DAT_0041c5bc = 1;
    DAT_0041c5bc = FUN_0040ee00(param_1,param_2,*param_3,*param_4,DAT_0043a33c);
    while (DAT_0041c5bc == 0) {
      if (DAT_004399cc < 0) {
        DAT_0041c5bc = 0;
        return false;
      }
      *param_3 = DAT_004399cc;
      iVar2 = DAT_004399d0;
      *param_4 = DAT_004399d0;
      DAT_0041c5bc = FUN_0040ee00(param_1,param_2,*param_3,iVar2,DAT_0043a33c);
    }
  }
  if (DAT_0043a344 == 1) {
    if (DAT_0041c5bc == 0) {
      return false;
    }
    iVar2 = DAT_0043a33c[1];
    iVar1 = *DAT_0043a33c;
    puVar4 = DAT_004399d4;
    for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  iVar2 = FUN_0040f090(param_1,param_2,*param_3,*param_4);
  return iVar2 != 0;
}


/* FUN_0040f440 @ 0040f440 */

int __cdecl
FUN_0040f440(uint *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6,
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
  
  DAT_0043a33c = param_5;
  DAT_0043a344 = 0;
  DAT_004399d4 = _malloc(param_5[1] * *param_5);
  uVar11 = param_7;
  piVar1 = DAT_0043a33c;
  iVar3 = 1;
  if (1 < DAT_0043a33c[1]) {
    puVar4 = &DAT_004399d8;
    do {
      iVar7 = iVar3 * *piVar1;
      iVar3 = iVar3 + 1;
      *puVar4 = (LPVOID)(iVar7 + (int)DAT_004399d4);
      puVar4 = puVar4 + 1;
    } while (iVar3 < piVar1[1]);
  }
  local_10 = param_1;
  local_14 = param_2;
  DAT_0043a350 = -1;
  if (param_8 == 0) {
    bVar2 = FUN_0040f310((int)param_1,(int)param_2,&param_3,&param_4,param_7);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      DAT_0043a344 = 1;
      bVar2 = FUN_0040f310((int)param_1,(int)param_2,&param_3,&param_4,uVar11);
      if (CONCAT31(extraout_var_00,bVar2) == 0) {
        DAT_0043a34c = 0xffffffff;
      }
    }
  }
  else {
    DAT_0043a34c = 0;
  }
  FUN_0040fec1(DAT_004399d4);
  if ((int)DAT_0043a34c < 0) {
    return 0;
  }
  param_5 = (int *)0x1;
  local_64 = param_2 + (int)param_1 * 0x4000;
  puVar5 = param_1;
  param_1 = local_60;
  while( true ) {
    uVar11 = DAT_0043a34c - 1;
    uVar8 = 0;
    param_8 = 0xffffffff;
    if ((int)uVar11 < 0) break;
    do {
      bVar2 = FUN_0040edb0(puVar5,param_2,*(undefined4 *)(DAT_0043a334 + uVar11 * 4),
                           *(undefined4 *)(DAT_0043a338 + uVar11 * 4));
      if (CONCAT31(extraout_var_01,bVar2) != 0) {
        uVar8 = *(int *)(DAT_0043a334 + uVar11 * 4) * 0x10000 + *(int *)(DAT_0043a338 + uVar11 * 4);
        param_8 = uVar11;
      }
      uVar11 = uVar11 - 1;
    } while (-1 < (int)uVar11);
    if ((int)uVar8 < 1) break;
    param_5 = (int *)((int)param_5 + 1);
    *param_1 = uVar8;
    param_1 = param_1 + 1;
    if (0x12 < (int)param_5) {
      FUN_00405e70(s_too_many_stages_for_auto_walk_0041c5fc);
    }
    DAT_0043a34c = param_8;
    puVar5 = (uint *)((int)uVar8 >> 0x10 & 0xffff);
    param_2 = (uint *)(uVar8 & 0xffff);
  }
  if (-1 < DAT_0043a350) {
    local_60[(int)param_5 + -1] = DAT_0043a350 * 0x10000 + DAT_0043a354;
    param_5 = (int *)((int)param_5 + 1);
  }
  local_60[(int)param_5 + -1] = param_3 * 0x10000 + param_4;
  iVar7 = (int)param_5 + 1;
  iVar6 = param_6 * 0x110;
  *(int *)(&DAT_0041ffb8 + iVar6) = iVar7;
  ppuVar9 = &local_64;
  puVar5 = (uint *)(&DAT_0041ff68 + iVar6);
  for (iVar3 = iVar7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = (uint)*ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar7) {
    puVar5 = (uint *)(&DAT_0041ff68 + iVar6);
    do {
      iVar7 = iVar7 + -1;
      *puVar5 = *puVar5 & 0xffff | ((int)*puVar5 >> 0x10) << 0x10;
      puVar5 = puVar5 + 1;
    } while (iVar7 != 0);
  }
  if (0 < (int)param_5) {
    param_2 = (uint *)(&DAT_0041ff6c + iVar6);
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
      uVar8 = *(int *)(Ordinal_83_exref + (iVar3 + -0x3fc000 >> 0xf & 0x1ffU) * 4) * DAT_0041a0e0;
      uVar11 = *(int *)(Ordinal_83_exref + (iVar3 + 0x4000 >> 0xf & 0x1ffU) * 4) * DAT_0041a0e0;
      if (uVar12 < uVar10) {
        uVar11 = -uVar11;
      }
      if ((int)local_c < (int)local_8) {
        uVar8 = -uVar8;
      }
      param_2[0x14] = uVar11;
      param_2[0x28] = uVar8;
      *(uint **)(&DAT_0042005c + iVar6) = local_10;
      *(uint **)(&DAT_00420060 + iVar6) = local_14;
      param_2 = param_2 + 1;
      param_5 = (int *)((int)param_5 + -1);
    } while (param_5 != (int *)0x0);
  }
  *(undefined4 *)(&DAT_00420064 + iVar6) = 0;
  *(undefined4 *)(&DAT_00420068 + iVar6) = 0;
  (&DAT_00420074)[iVar6] = 0;
  *(undefined4 *)(&DAT_0042006c + iVar6) = 0xffffffff;
  *(undefined4 *)(&DAT_00420070 + iVar6) = 0xffffffff;
  return param_6;
}


/* FUN_0040f7d0 @ 0040f7d0 */

int * __cdecl FUN_0040f7d0(int *param_1)

{
  FUN_0040fb5a((char *)&param_1,4,1,param_1);
  return param_1;
}


/* FUN_0040f7f0 @ 0040f7f0 */

void __cdecl FUN_0040f7f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = FUN_0040f7d0(param_1);
  if (piVar2 != (int *)0x1) {
    FUN_00405e70(s_ScriptEdit__invliad_config_versi_0041c66c);
  }
  piVar2 = FUN_0040f7d0(param_1);
  if (0 < (int)piVar2) {
    do {
      iVar1 = param_1[1];
      param_1[1] = iVar1 + -1;
      if (iVar1 + -1 < 0) {
        uVar3 = FUN_00410c48(param_1);
      }
      else {
        uVar3 = (uint)*(byte *)*param_1;
        *param_1 = (int)((byte *)*param_1 + 1);
      }
      FUN_0040fc42(param_1,uVar3,1);
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return;
}


/* FUN_0040f850 @ 0040f850 */

void __cdecl FUN_0040f850(int *param_1,size_t param_2)

{
  int *piVar1;
  size_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  CHAR local_14 [20];
  
  sVar2 = param_2;
  piVar1 = param_1;
  while( true ) {
    FUN_0040fb5a((char *)&param_1,4,1,piVar1);
    if (((uint)piVar1[3] >> 4 & 1) != 0 || param_1 == (int *)0xffffffff) break;
    if (4 < (int)param_1 && *(short *)(sVar2 + 0xa3c) < 7) {
      param_1 = (int *)((int)param_1 + 2);
    }
    FUN_0040fb5a((char *)&param_2,4,1,piVar1);
    FUN_00410095(local_14,PTR_s__acsc_d_tmp_0041c620,param_1);
    pFVar3 = (FILE *)FUN_00410068(local_14,&DAT_0041a274);
    pcVar4 = _malloc(param_2);
    FUN_0040fb5a(pcVar4,param_2,1,piVar1);
    FUN_0040fcce(pcVar4,param_2,1,(int *)pFVar3);
    FUN_0040fb04(pFVar3);
  }
  return;
}


/* Ordinal_405 @ 0040f930 */

void Ordinal_405(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_405();
  return;
}


/* Ordinal_403 @ 0040f936 */

void Ordinal_403(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_403();
  return;
}


/* Ordinal_202 @ 0040f93c */

void Ordinal_202(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_202();
  return;
}


/* Ordinal_201 @ 0040f942 */

void Ordinal_201(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_201();
  return;
}


/* Ordinal_502 @ 0040f948 */

void Ordinal_502(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_502();
  return;
}


/* Ordinal_100 @ 0040f94e */

void Ordinal_100(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f94e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_100();
  return;
}


/* FUN_0040f954 @ 0040f954 */

void FUN_0040f954(void)

{
  if (PTR_FUN_0041c698 != (undefined *)0x0) {
    (*(code *)PTR_FUN_0041c698)();
  }
  FUN_0040fa3c((undefined4 *)&DAT_0041a01c,(undefined4 *)&DAT_0041a02c);
  FUN_0040fa3c((undefined4 *)&DAT_0041a000,(undefined4 *)&DAT_0041a018);
  return;
}


/* FUN_0040f981 @ 0040f981 */

void __cdecl FUN_0040f981(UINT param_1)

{
  FUN_0040f9a3(param_1,0,0);
  return;
}


/* __exit @ 0040f992 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_0040f9a3(_Code,1,0);
  return;
}


/* FUN_0040f9a3 @ 0040f9a3 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040f9a3(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0043a3a0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0043a39c = 1;
  DAT_0043a398 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0043b9d0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0043b9cc - 4), DAT_0043b9d0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0043b9d0 <= puVar1);
    }
    FUN_0040fa3c((undefined4 *)&DAT_0041a030,(undefined4 *)&DAT_0041a03c);
  }
  FUN_0040fa3c((undefined4 *)&DAT_0041a040,(undefined4 *)&DAT_0041a044);
  if (param_3 == 0) {
    DAT_0043a3a0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


/* FUN_0040fa3c @ 0040fa3c */

void __cdecl FUN_0040fa3c(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* FUN_0040fa56 @ 0040fa56 */

void __cdecl FUN_0040fa56(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00410f80(DAT_0043b9d0);
  if (SVar1 < (uint)((int)DAT_0043b9cc + (4 - (int)DAT_0043b9d0))) {
    SVar1 = FUN_00410f80(DAT_0043b9d0);
    piVar2 = FUN_00410e60(DAT_0043b9d0,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0043b9cc = piVar2 + ((int)DAT_0043b9cc - (int)DAT_0043b9d0 >> 2);
    DAT_0043b9d0 = piVar2;
  }
  *DAT_0043b9cc = param_1;
  DAT_0043b9cc = DAT_0043b9cc + 1;
  return;
}


/* FUN_0040fac3 @ 0040fac3 */

int __cdecl FUN_0040fac3(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040fa56(param_1);
  return (iVar1 != 0) - 1;
}


/* FUN_0040fb04 @ 0040fb04 */

undefined4 __cdecl FUN_0040fb04(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_004110c2((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00410fa9(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_0040fec1(param_1->_tmpfname);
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


/* FUN_0040fb5a @ 0040fb5a */

uint __cdecl FUN_0040fb5a(char *param_1,uint param_2,uint param_3,int *param_4)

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
        uVar4 = FUN_00410c48(piVar1);
        if (uVar4 == 0xffffffff) goto LAB_0040fc36;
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
        iVar3 = FUN_00411194(piVar1[4],pcVar5,pcVar2);
        if (iVar3 == 0) {
          piVar1[3] = piVar1[3] | 0x10;
LAB_0040fc36:
          return (uint)((int)pcVar6 - (int)param_1) / param_2;
        }
        if (iVar3 == -1) {
          piVar1[3] = piVar1[3] | 0x20;
          goto LAB_0040fc36;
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
      FUN_00411390((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);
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


/* FUN_0040fc42 @ 0040fc42 */

int __cdecl FUN_0040fc42(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  
  if (((param_1[3] & 0x83U) == 0) || (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {
    DAT_0043a358 = 0x16;
    iVar2 = -1;
  }
  else {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      iVar2 = FUN_0040fef0((char *)param_1);
      param_2 = param_2 + iVar2;
      param_3 = 0;
    }
    FUN_004110c2(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar3 = FUN_004116c5(param_1[4],param_2,param_3);
    iVar2 = (DVar3 != 0xffffffff) - 1;
  }
  return iVar2;
}


/* FUN_0040fcce @ 0040fcce */

uint __cdecl FUN_0040fcce(char *param_1,uint param_2,uint param_3,int *param_4)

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
          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_004110c2(piVar1), iVar2 != 0)) {
LAB_0040fdcf:
            return (uint)((int)piVar6 - (int)piVar5) / param_2;
          }
          if (param_4 == (int *)0x0) {
            piVar7 = piVar5;
          }
          else {
            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);
          }
          piVar3 = (int *)FUN_00411874(piVar1[4],param_1,(DWORD)piVar7);
          if ((piVar3 == (int *)0xffffffff) ||
             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_0040fdcf;
          }
          goto LAB_0040fd86;
        }
        uVar4 = FUN_0041175f((int)*param_1,piVar1);
        if (uVar4 == 0xffffffff) goto LAB_0040fdcf;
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
        FUN_00411390((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);
        piVar1[1] = piVar1[1] - (int)piVar3;
        *piVar1 = *piVar1 + (int)piVar3;
        piVar5 = (int *)((int)piVar5 - (int)piVar3);
LAB_0040fd86:
        param_1 = param_1 + (int)piVar3;
      }
    } while (piVar5 != (int *)0x0);
  }
  return param_3;
}


/* _malloc @ 0040fdd8 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0043a3d4);
  return pvVar1;
}


/* __nh_malloc @ 0040fdea */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_0040fe16((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00411a21(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


/* FUN_0040fe16 @ 0040fe16 */

void __cdecl FUN_0040fe16(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0041c6c4) && (piVar1 = FUN_00411e0c(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0043b9bc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


/* FUN_0040fe4c @ 0040fe4c */

int __cdecl FUN_0040fe4c(undefined1 *param_1,byte *param_2,undefined4 *param_3)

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
  iVar1 = FUN_004125b7((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0041175f(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_0040fe9d @ 0040fe9d */

uint __cdecl FUN_0040fe9d(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_0041175f(param_1,param_2);
    return uVar2;
  }
  *(undefined1 *)*param_2 = (undefined1)param_1;
  *param_2 = *param_2 + 1;
  return param_1 & 0xff;
}


/* FUN_0040fec1 @ 0040fec1 */

void __cdecl FUN_0040fec1(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00411ab6((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00411ae1(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0043b9bc,0,param_1);
  }
  return;
}


/* FUN_0040fef0 @ 0040fef0 */

int __cdecl FUN_0040fef0(char *param_1)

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
  local_8 = FUN_004116c5(uVar1,0,1);
  if ((int)local_8 < 0) {
LAB_0040ff7a:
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
        DAT_0043a358 = 0x16;
        goto LAB_0040ff7a;
      }
    }
    else if ((*(byte *)((&DAT_0043b8a0)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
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
          if ((*(byte *)(iVar9 + 4 + (&DAT_0043b8a0)[(int)uVar1 >> 5]) & 0x80) != 0) {
            DVar5 = FUN_004116c5(uVar1,0,2);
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
              FUN_004116c5(uVar1,local_8,0);
              pcVar7 = (char *)0x200;
              if ((((char *)0x200 < pcVar4) || ((*(uint *)(param_1 + 0xc) & 8) == 0)) ||
                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {
                pcVar7 = *(char **)(param_1 + 0x18);
              }
              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_0043b8a0)[(int)uVar1 >> 5]) & 4;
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


/* FUN_00410048 @ 00410048 */

void __cdecl FUN_00410048(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004130dc();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00412f6c(param_1,param_2,param_3,puVar1);
  return;
}


/* FUN_00410068 @ 00410068 */

void __cdecl FUN_00410068(LPCSTR param_1,char *param_2)

{
  FUN_00410048(param_1,param_2,0x40);
  return;
}


/* FUN_0041007b @ 0041007b */

uint __cdecl FUN_0041007b(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_00410c48(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_00410095 @ 00410095 */

int __cdecl FUN_00410095(undefined1 *param_1,byte *param_2,undefined4 param_3)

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
  iVar1 = FUN_004125b7((int *)&local_24,param_2,&param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0041175f(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* FUN_004100e7 @ 004100e7 */

int __cdecl FUN_004100e7(byte *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00413154((undefined4 *)&DAT_0041c6f8);
  iVar2 = FUN_004125b7((int *)&DAT_0041c6f8,param_1,&param_2);
  FUN_004131e1(iVar1,(int *)&DAT_0041c6f8);
  return iVar2;
}


/* FUN_00410118 @ 00410118 */

int __thiscall FUN_00410118(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0041cb64 < 2) {
      uVar1 = (byte)PTR_DAT_0041c958[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_0041c958;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_004132d7(this,(uint)*param_1,8);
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
    if (DAT_0041cb64 < 2) {
      uVar2 = (byte)PTR_DAT_0041c958[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_004132d7(this,uVar4,4);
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


/* FUN_004101a3 @ 004101a3 */

void __thiscall FUN_004101a3(void *this,byte *param_1)

{
  FUN_00410118(this,param_1);
  return;
}


/* FUN_004101ae @ 004101ae */

uint __thiscall FUN_004101ae(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0043a3f4 == 0) {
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
    if (DAT_0041cb64 < 2) {
      uVar2 = (byte)PTR_DAT_0041c958[param_1 * 2] & 1;
    }
    else {
      uVar2 = FUN_004132d7(this,param_1,1);
    }
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  if ((PTR_DAT_0041c958[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
  }
  else {
    uVar2 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
    iVar3 = 2;
  }
  iVar3 = FUN_00413384(DAT_0043a3f4,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
  if (iVar3 == 0) {
    return uVar1;
  }
  if (iVar3 == 1) {
    return (uint)local_8 & 0xff;
  }
  return (uint)local_8 & 0xffff;
}


/* FUN_00410279 @ 00410279 */

char * __cdecl FUN_00410279(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint *local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = (uint *)FUN_00410b89((uchar *)"COMSPEC");
  if (param_1 == 0) {
    if (local_14 == (uint *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      iVar2 = FUN_004138d0((LPCSTR)local_14,0);
      pcVar1 = (char *)(uint)(iVar2 == 0);
    }
  }
  else {
    local_10 = &DAT_004192a4;
    local_c = param_1;
    local_8 = 0;
    if (local_14 != (uint *)0x0) {
      pcVar1 = FUN_00413736(0,local_14,&local_14,(char *)0x0);
      if (pcVar1 != (char *)0xffffffff) {
        return pcVar1;
      }
      if ((DAT_0043a358 != 2) && (DAT_0043a358 != 0xd)) {
        return (char *)0xffffffff;
      }
    }
    local_14 = (uint *)0x419298;
    if ((DAT_0043a365 & 0x80) == 0) {
      local_14 = (uint *)0x419290;
    }
    pcVar1 = FUN_004135d3(0,local_14,&local_14,(char *)0x0);
  }
  return pcVar1;
}


/* FUN_0041030f @ 0041030f */

int * __cdecl FUN_0041030f(int param_1,int param_2)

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
      if ((_Size <= DAT_0041c6c4) && (piVar1 = FUN_00411e0c(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_0043b9bc,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0043a3d4 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_00411a21(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}


/* FUN_00410390 @ 00410390 */

uint * __cdecl FUN_00410390(uint *param_1,char *param_2)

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


/* FUN_00410410 @ 00410410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410410(void)

{
  void *extraout_ECX;
  
  FUN_00410428();
  _DAT_0043a3a8 = FUN_00413a9c();
  FUN_00413a4c(extraout_ECX);
  return;
}


/* FUN_00410428 @ 00410428 */

void FUN_00410428(void)

{
  PTR_FUN_0041cb84 = &LAB_00413b1f;
  PTR_FUN_0041cb80 = __cfltcvt;
  PTR_FUN_0041cb88 = __fassign;
  PTR_FUN_0041cb8c = FUN_00413ac5;
  PTR_FUN_0041cb90 = &LAB_00413b6d;
  PTR_FUN_0041cb94 = __cfltcvt;
  return;
}


/* __ftol @ 00410460 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}


/* FUN_00410487 @ 00410487 */

void __cdecl FUN_00410487(undefined4 param_1)

{
  DAT_0041c6a4 = param_1;
  return;
}


/* FUN_00410491 @ 00410491 */

uint FUN_00410491(void)

{
  DAT_0041c6a4 = DAT_0041c6a4 * 0x343fd + 0x269ec3;
  return DAT_0041c6a4 >> 0x10 & 0x7fff;
}


/* _strncpy @ 004104b0 */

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
        goto joined_r0x004104ee;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0041052b;
        goto LAB_00410599;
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
joined_r0x00410595:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00410599:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0041052b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00410595;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00410595;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00410595;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x004104ee:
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
LAB_0041052b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


/* _strlen @ 004105b0 */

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
    if (((uint)puVar2 & 3) == 0) goto LAB_004105d0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00410603:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_004105d0:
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
  goto LAB_00410603;
}


/* FUN_00410630 @ 00410630 */

uint * __cdecl FUN_00410630(uint *param_1,uint *param_2)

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
    if (bVar1 == 0) goto LAB_00410718;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00410718:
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


/* FUN_00410640 @ 00410640 */

uint * __cdecl FUN_00410640(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0041065c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0041068f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x004106ab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0041065c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x004106ab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x004106ab;
    }
  }
LAB_0041068f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x004106ab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00410718:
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
    if (bVar1 == 0) goto LAB_00410718;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


/* _strcmp @ 00410720 */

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
      if (bVar3 != *_Str2) goto LAB_00410764;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_00410730;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_00410764;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_00410764;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_00410730:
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
LAB_00410764:
  return (uint)bVar4 * -2 + 1;
}


/* FUN_004107a4 @ 004107a4 */

DWORD __cdecl FUN_004107a4(uint param_1,LPDWORD param_2)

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


/* FUN_004107f7 @ 004107f7 */

void __cdecl FUN_004107f7(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0043a3c0._2_2_) {
    if (local_24.wHour == (WORD)DAT_0043a3c0) {
      if (local_24.wDay == DAT_0043a3bc._2_2_) {
        if (local_24.wMonth == DAT_0043a3b8._2_2_) {
          if (local_24.wYear == (WORD)DAT_0043a3b8) goto LAB_004108a1;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0043a3b0 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0043a3b0 = 1;
  }
  else {
    DAT_0043a3b0 = 0;
  }
  DAT_0043a3b8._0_2_ = local_24.wYear;
  DAT_0043a3b8._2_2_ = local_24.wMonth;
  DAT_0043a3bc._0_2_ = local_24.wDayOfWeek;
  DAT_0043a3bc._2_2_ = local_24.wDay;
  DAT_0043a3c0._0_2_ = local_24.wHour;
  DAT_0043a3c0._2_2_ = local_24.wMinute;
  DAT_0043a3c4._0_2_ = local_24.wSecond;
  DAT_0043a3c4._2_2_ = local_24.wMilliseconds;
LAB_004108a1:
  iVar2 = FUN_00413f00((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0043a3b0);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


/* operator_new @ 004108d3 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


/* FUN_004108e1 @ 004108e1 */

void __cdecl FUN_004108e1(LPVOID param_1)

{
  FUN_0040fec1(param_1);
  return;
}


/* FUN_004108ec @ 004108ec */

HANDLE __cdecl FUN_004108ec(LPCSTR param_1,uint *param_2)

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
    FUN_00410630(param_2 + 5,(uint *)local_144.cFileName);
    return pvVar1;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_00410929:
    DAT_0043a358 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_0043a358 = 0xc;
        return (HANDLE)0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_00410929;
    }
    DAT_0043a358 = 2;
  }
  return (HANDLE)0xffffffff;
}


/* FUN_004109b6 @ 004109b6 */

undefined4 __cdecl FUN_004109b6(HANDLE param_1,uint *param_2)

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
    FUN_00410630(param_2 + 5,(uint *)local_144.cFileName);
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_004109ef:
    DAT_0043a358 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_0043a358 = 0xc;
        return 0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_004109ef;
    }
    DAT_0043a358 = 2;
  }
  return 0xffffffff;
}


/* FUN_00410a7b @ 00410a7b */

undefined4 __cdecl FUN_00410a7b(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_0043a358 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


/* ___timet_from_ft @ 00410a9a */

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
        iVar2 = FUN_00413f00((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);
        return iVar2;
      }
    }
  }
  return -1;
}


/* FUN_00410afe @ 00410afe */

void __cdecl FUN_00410afe(char *param_1,byte *param_2,undefined4 param_3)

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
  FUN_00413fc2(this,(int *)&local_24,param_2,&param_3);
  return;
}


/* FUN_00410b32 @ 00410b32 */

char * __cdecl FUN_00410b32(char *param_1,int param_2,undefined4 *param_3)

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
          uVar2 = FUN_00410c48(param_3);
        }
        else {
          uVar2 = (uint)*(byte *)*param_3;
          *param_3 = (byte *)*param_3 + 1;
        }
        if (uVar2 == 0xffffffff) {
          if (pcVar3 == param_1) {
            param_1 = (char *)0x0;
            goto LAB_00410b7c;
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
LAB_00410b7c:
  return param_1;
}


/* FUN_00410b89 @ 00410b89 */

int __cdecl FUN_00410b89(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0043b9c4 != 0) &&
      ((DAT_0043a380 != (int *)0x0 ||
       (((DAT_0043a388 != 0 && (iVar1 = FUN_00414ab2(), iVar1 == 0)) && (DAT_0043a380 != (int *)0x0)
        ))))) && (piVar3 = DAT_0043a380, param_1 != (uchar *)0x0)) {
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


/* _strncmp @ 00410c10 */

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


/* FUN_00410c48 @ 00410c48 */

uint __cdecl FUN_00410c48(undefined4 *param_1)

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
        FUN_00414b20(param_1);
      }
      else {
        *param_1 = param_1[2];
      }
      iVar3 = FUN_00411194(param_1[4],(char *)param_1[2],(char *)param_1[6]);
      param_1[1] = iVar3;
      if ((iVar3 != 0) && (iVar3 != -1)) {
        if ((param_1[3] & 0x82) == 0) {
          uVar2 = param_1[4];
          if (uVar2 == 0xffffffff) {
            puVar4 = &DAT_0041c6d0;
          }
          else {
            puVar4 = (undefined *)((&DAT_0043b8a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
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


/* entry @ 00410d21 */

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
  puStack_c = &DAT_004192b0;
  puStack_10 = &LAB_00415270;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = auStack_6a + -0xe;
  DVar1 = GetVersion();
  _DAT_0043a370 = DVar1 >> 8 & 0xff;
  _DAT_0043a36c = DVar1 & 0xff;
  _DAT_0043a368 = _DAT_0043a36c * 0x100 + _DAT_0043a370;
  _DAT_0043a364 = DVar1 >> 0x10;
  iVar2 = FUN_00411a3c(0);
  if (iVar2 == 0) {
    FUN_00410e3c(0x1c);
  }
  local_8 = 0;
  FUN_00412dc1();
  DAT_0043b9c0 = GetCommandLineA();
  DAT_0043a3c8 = FUN_00415046();
  FUN_00414df9();
  FUN_00414d40();
  FUN_0040f954();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00414ce8();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0040c110(pHVar5,uVar7,pbVar3,uVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0040f981(UVar6);
}


/* __amsg_exit @ 00410e17 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043a3d0 == 1) {
    FUN_00415348();
  }
  FUN_00415381(param_1);
  (*(code *)PTR___exit_0041c6b0)(0xff);
  return;
}


/* FUN_00410e3c @ 00410e3c */

void __cdecl FUN_00410e3c(DWORD param_1)

{
  if (DAT_0043a3d0 == 1) {
    FUN_00415348();
  }
  FUN_00415381(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}


/* FUN_00410e60 @ 00410e60 */

int * __cdecl FUN_00410e60(int *param_1,uint *param_2)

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
      FUN_0040fec1(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00411ab6((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0043b9bc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0041c6c4) {
              iVar3 = FUN_004122c1(puVar2,(int)param_1,(int)param_2);
              if (iVar3 == 0) {
                piVar1 = FUN_00411e0c(param_2);
                if (piVar1 == (int *)0x0) goto LAB_00410ef9;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00411390(piVar1,param_1,(uint)puVar4);
                FUN_00411ae1(puVar2,(uint)param_1);
              }
              else {
                piVar1 = param_1;
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_00410ef9:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0043b9bc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00410f5c;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00411390(piVar1,param_1,(uint)puVar4);
            FUN_00411ae1(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00410f5c:
        if (DAT_0043a3d4 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00411a21(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* FUN_00410f80 @ 00410f80 */

SIZE_T __cdecl FUN_00410f80(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00411ab6((int)param_1);
  if (uVar1 == 0) {
    SVar2 = HeapSize(DAT_0043b9bc,0,param_1);
    return SVar2;
  }
  return *(int *)((int)param_1 + -4) - 9;
}


/* FUN_00410fa9 @ 00410fa9 */

undefined4 __cdecl FUN_00410fa9(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0043b9a0 <= param_1) {
    DAT_0043a35c = 0;
    DAT_0043a358 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_0043a358 = 9;
    DAT_0043a35c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004156c1(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004156c1(2);
      iVar2 = FUN_004156c1(1);
      if (iVar2 == iVar1) goto LAB_00411022;
    }
    hObject = (HANDLE)FUN_004156c1(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00411024;
    }
  }
LAB_00411022:
  DVar4 = 0;
LAB_00411024:
  FUN_00415647(param_1);
  *(undefined1 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_004154d4(DVar4);
  return 0xffffffff;
}


/* __freebuf @ 0041105c */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_0040fec1(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}


/* FUN_00411087 @ 00411087 */

int __cdecl FUN_00411087(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_004110c2(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) == 0) {
    return 0;
  }
  iVar1 = FUN_004156fe(param_1[4]);
  return -(uint)(iVar1 != 0);
}


/* FUN_004110c2 @ 004110c2 */

undefined4 __cdecl FUN_004110c2(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    DVar3 = *param_1 - param_1[2];
    if (0 < (int)DVar3) {
      DVar1 = FUN_00411874(param_1[4],(char *)param_1[2],DVar3);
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


/* flsall @ 00411127 */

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
  if (0 < DAT_0043b880) {
    do {
      piVar1 = *(int **)(DAT_0043a868 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00411087(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00411087(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0043b880);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


/* FUN_00411194 @ 00411194 */

int __cdecl FUN_00411194(uint param_1,char *param_2,char *param_3)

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
  
  if (param_1 < DAT_0043b9a0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_0043b8a0 + ((int)param_1 >> 5);
    bVar4 = *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar7 + 4);
    if ((bVar4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((param_3 == (char *)0x0) || ((bVar4 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar4 & 0x48) != 0) &&
         (cVar3 = *(char *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\n')) {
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
          DAT_0043a358 = 9;
          DAT_0043a35c = 5;
          return -1;
        }
        if (DVar6 == 0x6d) {
          return 0;
        }
        FUN_004154d4(DVar6);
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
                  goto LAB_0041132a;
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
LAB_00411344:
                  *pcVar8 = '\r';
LAB_00411347:
                  pcVar8 = pcVar8 + 1;
                }
                else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {
                  if ((pcVar8 == param_2) && (local_5 == '\n')) {
LAB_0041132a:
                    *pcVar8 = '\n';
                    goto LAB_00411347;
                  }
                  FUN_004116c5(param_1,-1,1);
                  if (local_5 != '\n') goto LAB_00411344;
                }
                else {
                  if (local_5 == '\n') goto LAB_0041132a;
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
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return -1;
}


/* FUN_00411390 @ 00411390 */

undefined4 * __cdecl FUN_00411390(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00411547_caseD_2;
        case 3:
          goto switchD_00411547_caseD_3;
        }
        goto switchD_00411547_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00411547_caseD_0;
      case 1:
        goto switchD_00411547_caseD_1;
      case 2:
        goto switchD_00411547_caseD_2;
      case 3:
        goto switchD_00411547_caseD_3;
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
              goto switchD_00411547_caseD_2;
            case 3:
              goto switchD_00411547_caseD_3;
            }
            goto switchD_00411547_caseD_1;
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
              goto switchD_00411547_caseD_2;
            case 3:
              goto switchD_00411547_caseD_3;
            }
            goto switchD_00411547_caseD_1;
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
              goto switchD_00411547_caseD_2;
            case 3:
              goto switchD_00411547_caseD_3;
            }
            goto switchD_00411547_caseD_1;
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
switchD_00411547_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00411547_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00411547_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00411547_caseD_0:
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
        goto switchD_004113c5_caseD_2;
      case 3:
        goto switchD_004113c5_caseD_3;
      }
      goto switchD_004113c5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004113c5_caseD_0;
    case 1:
      goto switchD_004113c5_caseD_1;
    case 2:
      goto switchD_004113c5_caseD_2;
    case 3:
      goto switchD_004113c5_caseD_3;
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
            goto switchD_004113c5_caseD_2;
          case 3:
            goto switchD_004113c5_caseD_3;
          }
          goto switchD_004113c5_caseD_1;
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
            goto switchD_004113c5_caseD_2;
          case 3:
            goto switchD_004113c5_caseD_3;
          }
          goto switchD_004113c5_caseD_1;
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
            goto switchD_004113c5_caseD_2;
          case 3:
            goto switchD_004113c5_caseD_3;
          }
          goto switchD_004113c5_caseD_1;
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
switchD_004113c5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004113c5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004113c5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004113c5_caseD_0:
  return param_1;
}


/* FUN_004116c5 @ 004116c5 */

DWORD __cdecl FUN_004116c5(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0043b9a0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_004156c1(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_0043a358 = 9;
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
        pbVar1 = (byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar4);
        *pbVar1 = *pbVar1 & 0xfd;
        return DVar2;
      }
      FUN_004154d4(uVar3);
      return 0xffffffff;
    }
  }
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return 0xffffffff;
}


/* FUN_0041175f @ 0041175f */

uint __cdecl FUN_0041175f(uint param_1,int *param_2)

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
LAB_00411868:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_00411868;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_0041c6f8 && (piVar4 != (int *)&DAT_0041c718)) ||
        (bVar5 = FUN_00415755(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_00414b20(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_00411874(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_0041c6d0;
        }
        else {
          puVar6 = (undefined *)((&DAT_0043b8a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_004116c5(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_00411874(uVar2,pcVar3,(DWORD)piVar7);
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


/* FUN_00411874 @ 00411874 */

int __cdecl FUN_00411874(DWORD param_1,char *param_2,DWORD param_3)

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
  
  if (param_1 < DAT_0043b9a0) {
    piVar1 = &DAT_0043b8a0 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_004116c5(param_1,0,2);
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
LAB_0041196d:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            DAT_0043a358 = 9;
            DAT_0043a35c = 5;
            return -1;
          }
          FUN_004154d4(param_1);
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
              goto LAB_0041196d;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_0041196d;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) == 0) || (*param_2 != '\x1a')) {
        DAT_0043a358 = 0x1c;
        DAT_0043a35c = 0;
        return -1;
      }
      return 0;
    }
  }
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return -1;
}


/* FUN_00411a21 @ 00411a21 */

undefined4 __cdecl FUN_00411a21(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0043a3d8 != (code *)0x0) {
    iVar1 = (*DAT_0043a3d8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* FUN_00411a3c @ 00411a3c */

undefined4 __cdecl FUN_00411a3c(int param_1)

{
  int iVar1;
  
  DAT_0043b9bc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0043b9bc != (HANDLE)0x0) {
    iVar1 = FUN_00411a78();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0043b9bc);
  }
  return 0;
}


/* FUN_00411a78 @ 00411a78 */

undefined4 FUN_00411a78(void)

{
  DAT_0043b9b8 = HeapAlloc(DAT_0043b9bc,0,0x140);
  if (DAT_0043b9b8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0043b9b0 = 0;
  DAT_0043b9b4 = 0;
  DAT_0043b9ac = DAT_0043b9b8;
  DAT_0043b9a4 = 0x10;
  return 1;
}


/* FUN_00411ab6 @ 00411ab6 */

uint __cdecl FUN_00411ab6(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0043b9b8;
  while( true ) {
    if (DAT_0043b9b8 + DAT_0043b9b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


/* FUN_00411ae1 @ 00411ae1 */

void __cdecl FUN_00411ae1(uint *param_1,uint param_2)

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
  if (DAT_0043b9b0 != (uint *)0x0) {
    VirtualFree((LPVOID)(DAT_0043b9a8 * 0x8000 + DAT_0043b9b0[3]),0x8000,0x4000);
    DAT_0043b9b0[2] = DAT_0043b9b0[2] | 0x80000000U >> ((byte)DAT_0043b9a8 & 0x1f);
    *(undefined4 *)(DAT_0043b9b0[4] + 0xc4 + DAT_0043b9a8 * 4) = 0;
    *(char *)(DAT_0043b9b0[4] + 0x43) = *(char *)(DAT_0043b9b0[4] + 0x43) + -1;
    if (*(char *)(DAT_0043b9b0[4] + 0x43) == '\0') {
      DAT_0043b9b0[1] = DAT_0043b9b0[1] & 0xfffffffe;
    }
    if (DAT_0043b9b0[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_0043b9b0[3],0,0x8000);
      HeapFree(DAT_0043b9bc,0,(LPVOID)DAT_0043b9b0[4]);
      FUN_00415780(DAT_0043b9b0,DAT_0043b9b0 + 5,
                   (DAT_0043b9b4 * 0x14 - (int)DAT_0043b9b0) + -0x14 + DAT_0043b9b8);
      DAT_0043b9b4 = DAT_0043b9b4 + -1;
      if (DAT_0043b9b0 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0043b9a8 = uVar10;
      DAT_0043b9ac = DAT_0043b9b8;
      DAT_0043b9b0 = param_1;
      return;
    }
  }
  DAT_0043b9b0 = param_1;
  DAT_0043b9a8 = uVar10;
  return;
}


/* FUN_00411e0c @ 00411e0c */

int * __cdecl FUN_00411e0c(uint *param_1)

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
  
  puVar10 = DAT_0043b9b8 + DAT_0043b9b4 * 5;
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
  for (param_1 = DAT_0043b9ac;
      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  if (param_1 == puVar10) {
    for (param_1 = DAT_0043b9b8;
        (param_1 < DAT_0043b9ac && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
        param_1 = param_1 + 5) {
    }
    if (param_1 == DAT_0043b9ac) {
      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {
      }
      if (param_1 == puVar10) {
        for (param_1 = DAT_0043b9b8; (param_1 < DAT_0043b9ac && (param_1[2] == 0));
            param_1 = param_1 + 5) {
        }
        if ((param_1 == DAT_0043b9ac) && (param_1 = FUN_00412115(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = FUN_004121c6((int)param_1);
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
  DAT_0043b9ac = param_1;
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
    if (iVar11 == 0) goto LAB_004120d2;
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
LAB_004120d2:
  piVar12 = (int *)((int)piVar12 + iVar11);
  *piVar12 = uVar7 + 1;
  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_0043b9b0)) && (local_8 == DAT_0043b9a8)) {
    DAT_0043b9b0 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar12 + 1;
}


/* FUN_00412115 @ 00412115 */

undefined4 * FUN_00412115(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0043b9b4 == DAT_0043b9a4) {
    pvVar2 = HeapReAlloc(DAT_0043b9bc,0,DAT_0043b9b8,(DAT_0043b9a4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0043b9a4 = DAT_0043b9a4 + 0x10;
    DAT_0043b9b8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0043b9b8 + DAT_0043b9b4 * 0x14);
  pvVar2 = HeapAlloc(DAT_0043b9bc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0043b9b4 = DAT_0043b9b4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0043b9bc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


/* FUN_004121c6 @ 004121c6 */

int __cdecl FUN_004121c6(int param_1)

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


/* FUN_004122c1 @ 004122c1 */

undefined4 __cdecl FUN_004122c1(uint *param_1,int param_2,int param_3)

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


/* FUN_004125b7 @ 004125b7 */

int __cdecl FUN_004125b7(int *param_1,byte *param_2,undefined4 *param_3)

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
      local_34 = (int)(char)(&DAT_004192bc)[uVar3 * 8 + local_34] >> 4;
      switch(local_34) {
      case 0:
switchD_00412625_caseD_0:
        local_28 = 0;
        if ((PTR_DAT_0041c958[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
          FUN_00412cf8((int)(char)bVar10,param_1,&local_18);
          bVar10 = *param_2;
          param_2 = pbVar2 + 2;
        }
        FUN_00412cf8((int)(char)bVar10,param_1,&local_18);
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
          local_24 = FUN_00412d96((int *)&param_3);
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
          local_14 = FUN_00412d96((int *)&param_3);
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
            goto switchD_00412625_caseD_0;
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
LAB_00412845:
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
            (*(code *)PTR_FUN_0041cb80)(&local_4c,local_24c,(int)(char)bVar10,local_14,local_38);
            uVar3 = local_8 & 0x80;
            if ((uVar3 != 0) && (local_14 == 0)) {
              (*(code *)PTR_FUN_0041cb8c)(local_24c);
            }
            if ((bVar10 == 0x67) && (uVar3 == 0)) {
              (*(code *)PTR_FUN_0041cb84)(local_24c);
            }
            if (local_24c[0] == '-') {
              local_8 = local_8 | 0x100;
              pWVar7 = (WCHAR *)(local_24c + 1);
              local_c = pWVar7;
            }
LAB_004129b7:
            puVar6 = (undefined1 *)_strlen((char *)pWVar7);
            goto LAB_00412bbe;
          }
          if ((char)bVar10 < 'Y') {
            if (bVar10 == 0x58) {
LAB_00412a36:
              local_30 = 7;
LAB_00412a3d:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00412aa7;
            }
            if (bVar10 == 0x43) {
              if ((local_8 & 0x830) == 0) {
                local_8 = local_8 | 0x800;
              }
              goto LAB_00412872;
            }
            if ((bVar10 != 0x45) && (bVar10 != 0x47)) {
              if (bVar10 == 0x53) {
                if ((local_8 & 0x830) == 0) {
                  local_8 = local_8 | 0x800;
                }
                goto LAB_004127e4;
              }
              goto LAB_00412bc1;
            }
            local_38 = 1;
            bVar10 = bVar10 + 0x20;
            goto LAB_00412845;
          }
          if (bVar10 == 0x5a) {
            psVar5 = (short *)FUN_00412d96((int *)&param_3);
            if ((psVar5 != (short *)0x0) &&
               (local_c = *(WCHAR **)(psVar5 + 2), local_c != (WCHAR *)0x0)) {
              if ((local_8 & 0x800) == 0) {
                local_28 = 0;
                puVar6 = (undefined1 *)(int)*psVar5;
                goto LAB_00412bbe;
              }
              local_10 = (undefined1 *)((uint)(int)*psVar5 >> 1);
              local_28 = 1;
              pWVar7 = local_c;
              goto LAB_00412bc1;
            }
            local_c = (WCHAR *)PTR_DAT_0041c6c8;
            pWVar7 = (WCHAR *)PTR_DAT_0041c6c8;
            goto LAB_004129b7;
          }
          if (bVar10 == 99) {
LAB_00412872:
            if ((local_8 & 0x810) == 0) {
              uVar4 = FUN_00412d96((int *)&param_3);
              local_24c[0] = (char)uVar4;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar4 = FUN_00412db3((int *)&param_3);
              local_10 = (undefined1 *)FUN_00415ab5(local_24c,(WCHAR)uVar4);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar7 = (WCHAR *)local_24c;
          }
          else if (bVar10 == 100) goto LAB_00412a9c;
        }
        else {
          if (bVar10 == 0x69) {
LAB_00412a9c:
            local_8 = local_8 | 0x40;
LAB_00412aa0:
            local_10 = (undefined1 *)0xa;
LAB_00412aa7:
            if ((local_8 & 0x8000) == 0) {
              if ((local_8 & 0x20) == 0) {
                if ((local_8 & 0x40) == 0) {
                  uVar3 = FUN_00412d96((int *)&param_3);
                  uVar12 = (ulonglong)uVar3;
                  goto LAB_00412afa;
                }
                uVar3 = FUN_00412d96((int *)&param_3);
              }
              else if ((local_8 & 0x40) == 0) {
                uVar3 = FUN_00412d96((int *)&param_3);
                uVar3 = uVar3 & 0xffff;
              }
              else {
                uVar4 = FUN_00412d96((int *)&param_3);
                uVar3 = (uint)(short)uVar4;
              }
              uVar12 = (ulonglong)(int)uVar3;
            }
            else {
              uVar12 = FUN_00412da3((int *)&param_3);
            }
LAB_00412afa:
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
            if ((local_8 & 0x200) == 0) goto LAB_00412bc1;
            if (*(char *)pWVar7 == '0') {
              if (local_10 != (undefined1 *)0x0) goto LAB_00412bc1;
            }
            puVar6 = local_24c + -(int)local_c + 0x200;
            *(char *)local_c = '0';
          }
          else {
            if (bVar10 == 0x6e) {
              piVar8 = (int *)FUN_00412d96((int *)&param_3);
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
              goto LAB_00412aa7;
            }
            if (bVar10 == 0x70) {
              local_14 = 8;
              goto LAB_00412a36;
            }
            if (bVar10 != 0x73) {
              if (bVar10 != 0x75) {
                if (bVar10 != 0x78) goto LAB_00412bc1;
                local_30 = 0x27;
                goto LAB_00412a3d;
              }
              goto LAB_00412aa0;
            }
LAB_004127e4:
            iVar11 = local_14;
            if (local_14 == -1) {
              iVar11 = 0x7fffffff;
            }
            local_c = (WCHAR *)FUN_00412d96((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_0041c6c8;
              }
              for (pWVar7 = local_c; (iVar11 != 0 && ((char)*pWVar7 != '\0'));
                  pWVar7 = (WCHAR *)((int)pWVar7 + 1)) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c);
            }
            else {
              if (local_c == (WCHAR *)0x0) {
                local_c = (WCHAR *)PTR_DAT_0041c6cc;
              }
              local_28 = 1;
              for (pWVar7 = local_c; (iVar11 != 0 && (*pWVar7 != L'\0')); pWVar7 = pWVar7 + 1) {
                iVar11 = iVar11 + -1;
              }
              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c >> 1);
            }
          }
LAB_00412bbe:
          local_10 = puVar6;
          pWVar7 = local_c;
        }
LAB_00412bc1:
        local_c = pWVar7;
        uVar3 = local_8;
        if (local_2c == 0) {
          if ((local_8 & 0x40) != 0) {
            if ((local_8 & 0x100) == 0) {
              if ((local_8 & 1) == 0) {
                if ((local_8 & 2) == 0) goto LAB_00412bf9;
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
LAB_00412bf9:
          iVar11 = (local_24 - local_20) - (int)local_10;
          if ((local_8 & 0xc) == 0) {
            FUN_00412d2d(0x20,iVar11,param_1,&local_18);
          }
          FUN_00412d5e(&local_1a,local_20,param_1,&local_18);
          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {
            FUN_00412d2d(0x30,iVar11,param_1,&local_18);
          }
          if ((local_28 == 0) || ((int)local_10 < 1)) {
            FUN_00412d5e((char *)local_c,(int)local_10,param_1,&local_18);
          }
          else {
            puVar6 = local_10;
            pWVar7 = local_c;
            do {
              puVar6 = puVar6 + -1;
              WVar1 = *pWVar7;
              pWVar7 = pWVar7 + 1;
              iVar9 = FUN_00415ab5(local_3c,WVar1);
              if (iVar9 < 1) break;
              FUN_00412d5e(local_3c,iVar9,param_1,&local_18);
            } while (puVar6 != (undefined1 *)0x0);
          }
          if ((local_8 & 4) != 0) {
            FUN_00412d2d(0x20,iVar11,param_1,&local_18);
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


/* FUN_00412cf8 @ 00412cf8 */

void __cdecl FUN_00412cf8(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_0041175f(param_1,param_2);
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


/* FUN_00412d2d @ 00412d2d */

void __cdecl FUN_00412d2d(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00412cf8(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


/* FUN_00412d5e @ 00412d5e */

void __cdecl FUN_00412d5e(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      FUN_00412cf8((int)cVar1,param_3,param_4);
      if (*param_4 == -1) {
        return;
      }
    } while (0 < param_2);
  }
  return;
}


/* FUN_00412d96 @ 00412d96 */

undefined4 __cdecl FUN_00412d96(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


/* FUN_00412da3 @ 00412da3 */

undefined8 __cdecl FUN_00412da3(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}


/* FUN_00412db3 @ 00412db3 */

undefined4 __cdecl FUN_00412db3(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


/* FUN_00412dc1 @ 00412dc1 */

void FUN_00412dc1(void)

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
  DAT_0043b9a0 = 0x20;
  DAT_0043b8a0 = puVar2;
  for (; puVar2 < DAT_0043b8a0 + 0x40; puVar2 = puVar2 + 2) {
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
    if ((int)DAT_0043b9a0 < (int)UVar8) {
      puVar2 = &DAT_0043b8a4;
      do {
        puVar3 = _malloc(0x100);
        if (puVar3 == (undefined4 *)0x0) {
          UVar8 = DAT_0043b9a0;
          break;
        }
        DAT_0043b9a0 = DAT_0043b9a0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
      } while ((int)DAT_0043b9a0 < (int)UVar8);
    }
    uVar9 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0043b8a0)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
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
    puVar2 = DAT_0043b8a0 + iVar6 * 2;
    if (DAT_0043b8a0[iVar6 * 2] == -1) {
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
          goto LAB_00412f52;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00412f52:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_0043b9a0);
      return;
    }
  } while( true );
}


/* FUN_00412f6c @ 00412f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_00412f6c(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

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
      uVar6 = DAT_0043a52c | 1;
      goto LAB_00412fad;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_0043a52c | 2;
LAB_00412fad:
  bVar2 = true;
LAB_00412fb0:
  cVar1 = param_2[1];
  param_2 = param_2 + 1;
  if ((cVar1 == '\0') || (!bVar2)) {
    uVar5 = FUN_00415c05(param_1,uVar5,param_3,0x1a4);
    if ((int)uVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_0043a3e4 = _DAT_0043a3e4 + 1;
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
        goto LAB_00412fb0;
      }
    }
    else if (cVar1 == '+') {
      if ((uVar5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_00412fb0;
      }
    }
    else if (cVar1 == 'D') {
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00412fb0;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00412fb0;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      uVar5 = uVar5 | 0x20;
      goto LAB_00412fb0;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((uVar5 & 0xc000) != 0) goto LAB_00413090;
      uVar5 = uVar5 | 0x8000;
      goto LAB_00412fb0;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00412fb0;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_00413090;
        uVar5 = uVar5 | 0x4000;
        goto LAB_00412fb0;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00412fb0;
      }
    }
  }
LAB_00413090:
  bVar2 = false;
  goto LAB_00412fb0;
}


/* FUN_004130dc @ 004130dc */

undefined4 * FUN_004130dc(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  if (0 < DAT_0043b880) {
    piVar4 = DAT_0043a868;
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_0043a868[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_0043a868[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00413137:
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
        puVar3 = (undefined4 *)DAT_0043a868[iVar1];
        goto LAB_00413137;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_0043b880);
  }
  return (undefined4 *)0x0;
}


/* FUN_00413154 @ 00413154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00413154(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_00415755(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_0041c6f8) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_0041c718) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_0043a3e4 = _DAT_0043a3e4 + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0043a3dc)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_0043a3dc)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_004131d0;
    }
  }
  uVar1 = (&DAT_0043a3dc)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_004131d0:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}


/* FUN_004131e1 @ 004131e1 */

void __cdecl FUN_004131e1(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_004110c2(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_004110c2(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


/* FUN_004132d7 @ 004132d7 */

uint __thiscall FUN_004132d7(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_0041c958 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_0041c958[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_00415f16(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}


/* __allmul @ 00413350 */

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


/* FUN_00413384 @ 00413384 */

int __cdecl
FUN_00413384(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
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
  puStack_c = &DAT_00419338;
  puStack_10 = &LAB_00415270;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (DAT_0043a3e8 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_0043a3e8 = 1;
      goto LAB_004133fa;
    }
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 != 0) {
      DAT_0043a3e8 = 2;
      goto LAB_004133fa;
    }
  }
  else {
LAB_004133fa:
    if (0 < param_4) {
      param_4 = FUN_004135a8(param_3,param_4);
    }
    if (DAT_0043a3e8 == 2) {
      iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
      goto LAB_00413514;
    }
    if (DAT_0043a3e8 == 1) {
      if (param_7 == 0) {
        param_7 = DAT_0043a404;
      }
      iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar2 != 0) {
        local_8 = 0;
        FUN_00416060(unaff_DI);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x3c) &&
           (iVar1 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar2), iVar1 != 0
           )) {
          iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,(LPWSTR)0x0,0);
          if (iVar1 != 0) {
            if ((param_2 & 0x400) == 0) {
              local_8 = 1;
              FUN_00416060(unaff_DI);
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
joined_r0x0041359b:
                if (iVar2 != 0) goto LAB_00413514;
              }
            }
            else {
              if (param_6 == 0) goto LAB_00413514;
              if (iVar1 <= param_6) {
                iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,param_5,param_6);
                goto joined_r0x0041359b;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = 0;
LAB_00413514:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


/* FUN_004135a8 @ 004135a8 */

int __cdecl FUN_004135a8(char *param_1,int param_2)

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


/* FUN_004135d3 @ 004135d3 */

char * __cdecl FUN_004135d3(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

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
  
  local_c = FUN_00413736(param_1,param_2,param_3,param_4);
  if ((((local_c == (char *)0xffffffff) && (DAT_0043a358 == 2)) &&
      (puVar3 = FUN_00416163(param_2,0x2f), puVar3 == (uint *)0x0)) &&
     ((pcVar4 = (char *)FUN_00410b89("PATH"), pcVar4 != (char *)0x0 &&
      (puVar3 = _malloc(0x104), puVar3 != (uint *)0x0)))) {
    do {
      do {
        pcVar4 = (char *)FUN_004160ef(pcVar4,(char *)puVar3,0x103);
        if ((pcVar4 == (char *)0x0) || ((char)*puVar3 == '\0')) goto LAB_00413727;
        sVar5 = _strlen((char *)puVar3);
        pcVar1 = (char *)((sVar5 - 1) + (int)puVar3);
        cVar2 = *pcVar1;
        if (cVar2 == '\\') {
          pcVar6 = (char *)FUN_0041608f((byte *)puVar3,0x5c);
          bVar10 = pcVar1 == pcVar6;
        }
        else {
          bVar10 = cVar2 == '/';
        }
        if (!bVar10) {
          FUN_00410640(puVar3,(uint *)&DAT_00419350);
        }
        sVar5 = _strlen((char *)puVar3);
        sVar7 = _strlen((char *)param_2);
        if (0x103 < sVar5 + sVar7) goto LAB_00413727;
        FUN_00410640(puVar3,param_2);
        local_c = FUN_00413736(param_1,puVar3,param_3,param_4);
        if (local_c != (char *)0xffffffff) goto LAB_00413727;
      } while (DAT_0043a358 == 2);
      puVar8 = FUN_00416163(puVar3,0x5c);
      if ((puVar3 != puVar8) && (puVar8 = FUN_00416163(puVar3,0x2f), puVar3 != puVar8)) break;
      puVar8 = (uint *)((int)puVar3 + 1);
      puVar9 = FUN_00416163(puVar8,0x5c);
    } while ((puVar8 == puVar9) || (puVar9 = FUN_00416163(puVar8,0x2f), puVar8 == puVar9));
LAB_00413727:
    FUN_0040fec1(puVar3);
  }
  return local_c;
}


/* FUN_00413736 @ 00413736 */

char * __cdecl FUN_00413736(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

{
  uint *puVar1;
  uint *puVar2;
  size_t sVar3;
  uint *puVar4;
  int iVar5;
  undefined **ppuVar6;
  char *local_c;
  
  puVar1 = (uint *)FUN_0041608f((byte *)param_2,0x5c);
  puVar2 = (uint *)FUN_0041608f((byte *)param_2,0x2f);
  puVar4 = param_2;
  if (puVar2 == (uint *)0x0) {
    if (puVar1 != (uint *)0x0) goto LAB_004137ab;
    puVar1 = FUN_00416163(param_2,0x3a);
    if (puVar1 != (uint *)0x0) goto LAB_004137ab;
    sVar3 = _strlen((char *)param_2);
    puVar4 = _malloc(sVar3 + 3);
    if (puVar4 != (uint *)0x0) {
      FUN_00410630(puVar4,(uint *)&DAT_0041937c);
      FUN_00410640(puVar4,param_2);
      puVar1 = (uint *)((int)puVar4 + 2);
      goto LAB_004137ab;
    }
LAB_00413804:
    local_c = (char *)0xffffffff;
  }
  else {
    if ((puVar1 == (uint *)0x0) || (puVar1 < puVar2)) {
      puVar1 = puVar2;
    }
LAB_004137ab:
    local_c = (char *)0xffffffff;
    iVar5 = FUN_0041608f((byte *)puVar1,0x2e);
    if (iVar5 == 0) {
      sVar3 = _strlen((char *)puVar4);
      puVar1 = _malloc(sVar3 + 5);
      if (puVar1 == (uint *)0x0) goto LAB_00413804;
      FUN_00410630(puVar1,puVar4);
      sVar3 = _strlen((char *)puVar4);
      ppuVar6 = &PTR_DAT_0041cb7c;
      do {
        FUN_00410630((uint *)(sVar3 + (int)puVar1),(uint *)*ppuVar6);
        iVar5 = FUN_004138d0((LPCSTR)puVar1,0);
        if (iVar5 != -1) {
          local_c = FUN_0041387f(param_1,(LPCSTR)puVar1,param_3,param_4);
          break;
        }
        ppuVar6 = ppuVar6 + -1;
      } while (0x41cb6f < (int)ppuVar6);
      FUN_0040fec1(puVar1);
    }
    else {
      iVar5 = FUN_004138d0((LPCSTR)puVar4,0);
      if (iVar5 != -1) {
        local_c = FUN_0041387f(param_1,(LPCSTR)puVar4,param_3,param_4);
      }
    }
    if (puVar4 != param_2) {
      FUN_0040fec1(puVar4);
    }
  }
  return local_c;
}


/* FUN_0041387f @ 0041387f */

char * __cdecl FUN_0041387f(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_004163b5(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_004161d6(param_1,param_2,param_4,param_3);
  FUN_0040fec1(param_4);
  FUN_0040fec1(param_3);
  return pcVar2;
}


/* FUN_004138d0 @ 004138d0 */

undefined4 __cdecl FUN_004138d0(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_004154d4(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_0043a358 = 0xd;
    DAT_0043a35c = 5;
  }
  return 0xffffffff;
}


/* _memset @ 00413920 */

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


/* FUN_00413990 @ 00413990 */

uint * __cdecl FUN_00413990(uint *param_1,char param_2)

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


/* FUN_00413a4c @ 00413a4c */

void __fastcall FUN_00413a4c(void *param_1)

{
  FUN_004165ee(param_1,0x10000,0x30000);
  return;
}


/* FUN_00413a5e @ 00413a5e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00413a5e(void)

{
  if (_DAT_00419380 < _DAT_00419388 - (_DAT_00419388 / _DAT_00419390) * _DAT_00419390) {
    return 1;
  }
  return 0;
}


/* FUN_00413a9c @ 00413a9c */

void FUN_00413a9c(void)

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
  FUN_00413a5e();
  return;
}


/* FUN_00413ac5 @ 00413ac5 */

void __thiscall FUN_00413ac5(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_004101ae(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0041cb64 < 2) {
        uVar3 = (byte)PTR_DAT_0041c958[*param_1 * 2] & 4;
        this_00 = PTR_DAT_0041c958;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_004132d7(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0041cb68;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


/* __fassign @ 00413b85 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag == 0) {
    FUN_00416ade(in_ECX,(uint *)&number,(byte *)number);
    *(char **)argument = number;
    return;
  }
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00416ab1(in_ECX,(uint *)&local_c,(byte *)number);
  *(void **)argument = local_c;
  *(void **)(argument + 4) = local_8;
  return;
}


/* FUN_00413bc3 @ 00413bc3 */

undefined1 * __cdecl FUN_00413bc3(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_0043a40c;
  if (DAT_0043a410 == '\0') {
    piVar1 = (int *)FUN_00416b82((uint)*param_1);
    FUN_00416b0b(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_00413edb(param_2 + (*DAT_0043a40c == 0x2d),(uint)(0 < param_3));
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
    *puVar3 = DAT_0041cb68;
  }
  puVar4 = FUN_00410630((uint *)(puVar3 + param_3 + (uint)(DAT_0043a410 == '\0')),(uint *)"e+000");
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


/* FUN_00413cc7 @ 00413cc7 */

char * __cdecl FUN_00413cc7(undefined8 *param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0043a40c;
  if (DAT_0043a410 == '\0') {
    piVar1 = (int *)FUN_00416b82((uint)*param_1);
    FUN_00416b0b(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0043a414 == param_3) {
    iVar2 = (*DAT_0043a40c == 0x2d) + DAT_0043a414;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_00413edb(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_00413edb(pcVar3,1);
    *pcVar3 = DAT_0041cb68;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0043a410 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_00413edb(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


/* FUN_00413da5 @ 00413da5 */

void __cdecl FUN_00413da5(undefined8 *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0043a40c = (int *)FUN_00416b82((uint)*param_1);
  DAT_0043a414 = DAT_0043a40c[1] + -1;
  iVar1 = *DAT_0043a40c;
  FUN_00416b0b(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043a40c);
  DAT_0043a418 = DAT_0043a414 < DAT_0043a40c[1] + -1;
  DAT_0043a414 = DAT_0043a40c[1] + -1;
  if ((DAT_0043a414 < -4) || ((int)param_3 <= DAT_0043a414)) {
    FUN_00413e40(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0043a418) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00413e67(param_1,param_2,param_3);
  }
  return;
}


/* FUN_00413e40 @ 00413e40 */

void __cdecl FUN_00413e40(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_0043a410 = 1;
  FUN_00413bc3(param_1,param_2,param_3,param_4);
  DAT_0043a410 = 0;
  return;
}


/* FUN_00413e67 @ 00413e67 */

void __cdecl FUN_00413e67(undefined8 *param_1,char *param_2,size_t param_3)

{
  DAT_0043a410 = 1;
  FUN_00413cc7(param_1,param_2,param_3);
  DAT_0043a410 = 0;
  return;
}


/* __cfltcvt @ 00413e8a */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_00413bc3(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_00413cc7(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_00413da5(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}


/* FUN_00413edb @ 00413edb */

void __cdecl FUN_00413edb(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00415780((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


/* FUN_00413f00 @ 00413f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_00413f00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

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
  iVar4 = *(int *)(&DAT_0041cf5c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_00416ca5();
  local_20 = param_4;
  local_18 = param_2 + -1;
  iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5) *
          0x3c + DAT_0041ce78 + 0x7c558180 + param_6;
  if ((param_7 == 1) ||
     (((param_7 == -1 && (DAT_0041ce7c != 0)) &&
      (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_00416f18(local_28),
      CONCAT31(extraout_var,bVar1) != 0)))) {
    iVar2 = iVar2 + _DAT_0041ce80;
  }
  return iVar2;
}


/* FUN_00413fc2 @ 00413fc2 */

int __thiscall FUN_00413fc2(void *this,int *param_1,byte *param_2,undefined4 *param_3)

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
  piVar7 = (int *)PTR_DAT_0041c958;
  do {
    PTR_DAT_0041c958 = (undefined *)piVar7;
    if (bVar1 == 0) {
LAB_004149c8:
      if (local_18 == (int *)0xffffffff) {
LAB_004149ce:
        if ((local_38 == 0) && (local_19 == '\0')) {
          local_38 = -1;
        }
      }
      return local_38;
    }
    if ((int)DAT_0041cb64 < 2) {
      uVar5 = *(byte *)((int)piVar7 + (uint)bVar1 * 2) & 8;
    }
    else {
      piVar7 = (int *)0x8;
      uVar5 = FUN_004132d7(this,(uint)bVar1,8);
    }
    if (uVar5 != 0) {
      local_8 = local_8 + -1;
      piVar7 = param_1;
      uVar5 = FUN_00414a4f((int *)&local_8,param_1);
      FUN_00414a38(uVar5,piVar7);
      uVar5 = FUN_004172cc(this_00,(uint)pbVar9[1]);
      piVar7 = extraout_ECX;
      pbVar10 = pbVar9;
      while (pbVar9 = pbVar10 + 1, uVar5 != 0) {
        piVar17 = (int *)(uint)pbVar10[2];
        uVar5 = FUN_004172cc(piVar7,(int)(uint)pbVar10[2]);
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
        if ((int)DAT_0041cb64 < 2) {
          uVar6 = (byte)PTR_DAT_0041c958[uVar5 * 2] & 4;
          piVar7 = (int *)PTR_DAT_0041c958;
        }
        else {
          piVar17 = (int *)0x4;
          uVar6 = FUN_004132d7(piVar7,uVar5,4);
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
                  if ((pbVar9[2] != 0x36) || (pbVar9[3] != 0x34)) goto LAB_0041411d;
                  local_34 = (WCHAR *)((int)local_34 + 1);
                  local_2c = 0;
                  param_2 = pbVar9 + 3;
                }
                else if (uVar5 == 0x4c) {
                  local_11 = local_11 + '\x01';
                }
                else {
LAB_0041411d:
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
            else if (uVar5 != 0x77) goto LAB_0041411d;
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
          local_18 = (int *)FUN_00414a1e(param_1);
        }
        else {
          piVar7 = param_1;
          local_18 = (int *)FUN_00414a4f((int *)&local_8,param_1);
        }
      }
      if ((local_24 != 0) && (local_10 == 0)) goto LAB_004149a8;
      if (uVar5 < 0x70) {
        if (uVar5 == 0x6f) goto LAB_004146d5;
        if (uVar5 == 99) {
          if (local_24 == 0) {
            local_10 = local_10 + 1;
            local_24 = 1;
          }
          if ('\0' < local_9) {
            local_1a = '\x01';
          }
          pcVar11 = &DAT_0041cba0;
          goto LAB_0041452e;
        }
        if (uVar5 == 100) goto LAB_004146d5;
        if (uVar5 < 0x65) {
LAB_0041444d:
          if ((int *)(uint)*param_2 != local_18) goto LAB_004149a8;
          local_19 = local_19 + -1;
          if (local_12 == '\0') {
            param_3 = local_48;
          }
          goto LAB_00414929;
        }
        if (uVar5 < 0x68) {
          pcVar11 = &local_1c8;
          if (local_18 == (int *)0x2d) {
            local_1c8 = '-';
            pcVar11 = local_1c7;
LAB_00414241:
            local_10 = local_10 + -1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414a1e(param_1);
          }
          else if (local_18 == (int *)0x2b) goto LAB_00414241;
          if ((local_24 == 0) || (0x15d < local_10)) {
            local_10 = 0x15d;
          }
          while( true ) {
            piVar17 = local_18;
            if ((int)DAT_0041cb64 < 2) {
              uVar5 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;
            }
            else {
              uVar5 = FUN_004132d7(piVar7,(int)local_18,4);
            }
            if ((uVar5 == 0) ||
               (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
            local_20 = local_20 + 1;
            *pcVar11 = (char)piVar17;
            pcVar11 = pcVar11 + 1;
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414a1e(param_1);
          }
          if ((DAT_0041cb68 == (char)piVar17) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            piVar17 = (int *)FUN_00414a1e(param_1);
            *pcVar11 = DAT_0041cb68;
            local_18 = piVar17;
            while( true ) {
              piVar17 = local_18;
              pcVar11 = pcVar11 + 1;
              if ((int)DAT_0041cb64 < 2) {
                uVar5 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;
              }
              else {
                uVar5 = FUN_004132d7(piVar7,(int)local_18,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar11 = (char)piVar17;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414a1e(param_1);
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
            piVar17 = (int *)FUN_00414a1e(param_1);
            local_18 = piVar17;
            if (piVar17 == (int *)0x2d) {
              *pcVar12 = '-';
              pcVar12 = pcVar11 + 2;
LAB_00414368:
              bVar16 = local_10 != 0;
              local_10 = local_10 + -1;
              if (bVar16) goto LAB_00414377;
              local_10 = 0;
            }
            else if (piVar17 == (int *)0x2b) goto LAB_00414368;
            while( true ) {
              if ((int)DAT_0041cb64 < 2) {
                uVar5 = (byte)PTR_DAT_0041c958[(int)piVar17 * 2] & 4;
              }
              else {
                uVar5 = FUN_004132d7(piVar7,(int)piVar17,4);
              }
              if ((uVar5 == 0) ||
                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;
              local_20 = local_20 + 1;
              *pcVar12 = (char)piVar17;
              pcVar12 = pcVar12 + 1;
LAB_00414377:
              local_8 = local_8 + 1;
              piVar7 = param_1;
              piVar17 = (int *)FUN_00414a1e(param_1);
              local_18 = piVar17;
            }
          }
          local_8 = local_8 + -1;
          piVar7 = param_1;
          FUN_00414a38((uint)piVar17,param_1);
          if (local_20 != 0) {
            if (local_12 == '\0') {
              local_38 = local_38 + 1;
              *pcVar12 = '\0';
              (*(code *)PTR_FUN_0041cb88)(local_11 + -1,local_30,&local_1c8);
              piVar7 = extraout_ECX_00;
            }
            goto LAB_00414929;
          }
          goto LAB_004149c8;
        }
        if (uVar5 == 0x69) {
          uVar5 = 100;
          goto LAB_0041420b;
        }
        if (uVar5 != 0x6e) goto LAB_0041444d;
        puVar14 = local_8;
        if (local_12 != '\0') goto LAB_00414929;
LAB_00414903:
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
LAB_004146d5:
        if (local_18 == (int *)0x2d) {
          local_1b = '\x01';
        }
        else if (local_18 != (int *)0x2b) goto LAB_0041470a;
        local_10 = local_10 + -1;
        if ((local_10 == 0) && (local_24 != 0)) {
          local_13 = '\x01';
        }
        else {
          local_8 = local_8 + 1;
          piVar7 = param_1;
          local_18 = (int *)FUN_00414a1e(param_1);
        }
LAB_0041470a:
        if (local_34 == (WCHAR *)0x0) {
          if (local_13 == '\0') {
            while ((piVar17 = local_18, uVar5 != 0x78 && (uVar5 != 0x70))) {
              if ((int)DAT_0041cb64 < 2) {
                uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;
              }
              else {
                piVar4 = (int *)0x4;
                uVar6 = FUN_004132d7(piVar7,(int)local_18,4);
                piVar7 = piVar4;
              }
              if (uVar6 == 0) goto LAB_004148d1;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_004148d1;
                iVar15 = (int)puVar14 << 3;
              }
              else {
                iVar15 = (int)puVar14 * 10;
              }
LAB_004148a9:
              local_20 = local_20 + 1;
              puVar14 = (undefined *)(iVar15 + -0x30 + (int)piVar17);
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_004148df;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414a1e(param_1);
            }
            if ((int)DAT_0041cb64 < 2) {
              uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 0x80;
            }
            else {
              piVar4 = (int *)0x80;
              uVar6 = FUN_004132d7(piVar7,(int)local_18,0x80);
              piVar7 = piVar4;
            }
            if (uVar6 != 0) {
              iVar15 = (int)puVar14 << 4;
              piVar4 = piVar17;
              piVar17 = (int *)FUN_004149e7(piVar7,(uint)piVar17);
              piVar7 = piVar4;
              local_18 = piVar17;
              goto LAB_004148a9;
            }
LAB_004148d1:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00414a38((uint)piVar17,param_1);
          }
LAB_004148df:
          if (local_1b != '\0') {
            puVar14 = (undefined *)-(int)puVar14;
          }
        }
        else {
          if (local_13 == '\0') {
            while (piVar17 = local_18, uVar5 != 0x78) {
              if ((int)DAT_0041cb64 < 2) {
                uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;
              }
              else {
                uVar6 = FUN_004132d7(piVar7,(int)local_18,4);
              }
              if (uVar6 == 0) goto LAB_004147f3;
              if (uVar5 == 0x6f) {
                if (0x37 < (int)piVar17) goto LAB_004147f3;
                local_2c = __allshl(3,(int)local_2c._4_4_);
                piVar7 = extraout_ECX_02;
              }
              else {
                local_2c = __allmul((uint)local_2c,(int)local_2c._4_4_,10,0);
                piVar7 = extraout_ECX_03;
              }
LAB_004147c5:
              local_20 = local_20 + 1;
              piVar17 = piVar17 + -0xc;
              local_2c = CONCAT44((int)local_2c._4_4_ + ((int)piVar17 >> 0x1f) +
                                  (uint)CARRY4((uint)local_2c,(uint)piVar17),
                                  (undefined *)((uint)local_2c + (int)piVar17));
              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414801;
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414a1e(param_1);
            }
            if ((int)DAT_0041cb64 < 2) {
              uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_004132d7(piVar7,(int)local_18,0x80);
            }
            if (uVar6 != 0) {
              local_2c = __allshl(4,(int)local_2c._4_4_);
              piVar7 = piVar17;
              piVar17 = (int *)FUN_004149e7(this_01,(uint)piVar17);
              local_18 = piVar17;
              goto LAB_004147c5;
            }
LAB_004147f3:
            local_8 = local_8 + -1;
            piVar7 = param_1;
            FUN_00414a38((uint)piVar17,param_1);
          }
LAB_00414801:
          if (local_1b != '\0') {
            piVar7 = (int *)-((int)local_2c._4_4_ + (uint)((uint)local_2c != 0));
            local_2c = CONCAT44(piVar7,-(uint)local_2c);
          }
        }
        if (uVar5 == 0x46) {
          local_20 = 0;
        }
        if (local_20 == 0) goto LAB_004149c8;
        if (local_12 == '\0') {
          local_38 = local_38 + 1;
          goto LAB_00414903;
        }
      }
      else {
        if (uVar5 != 0x73) {
          if (uVar5 == 0x75) goto LAB_004146d5;
          if (uVar5 != 0x78) {
            if (uVar5 != 0x7b) goto LAB_0041444d;
            if ('\0' < local_9) {
              local_1a = '\x01';
            }
            pbVar9 = param_2 + 1;
            pbVar10 = pbVar9;
            if (*pbVar9 == 0x5e) {
              pcVar11 = (char *)(param_2 + 2);
              param_2 = pbVar9;
              goto LAB_0041452e;
            }
            goto LAB_00414532;
          }
LAB_0041420b:
          if (local_18 == (int *)0x2d) {
            local_1b = '\x01';
LAB_0041449a:
            local_10 = local_10 + -1;
            if ((local_10 == 0) && (local_24 != 0)) {
              local_13 = '\x01';
            }
            else {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414a1e(param_1);
            }
          }
          else if (local_18 == (int *)0x2b) goto LAB_0041449a;
          if (local_18 == (int *)0x30) {
            local_8 = local_8 + 1;
            piVar7 = param_1;
            local_18 = (int *)FUN_00414a1e(param_1);
            if (((char)local_18 == 'x') || ((char)local_18 == 'X')) {
              local_8 = local_8 + 1;
              piVar7 = param_1;
              local_18 = (int *)FUN_00414a1e(param_1);
              uVar5 = 0x78;
            }
            else {
              local_20 = 1;
              if (uVar5 == 0x78) {
                local_8 = local_8 + -1;
                piVar7 = param_1;
                FUN_00414a38((uint)local_18,param_1);
                local_18 = (int *)0x30;
              }
              else {
                uVar5 = 0x6f;
              }
            }
          }
          goto LAB_0041470a;
        }
        if ('\0' < local_9) {
          local_1a = '\x01';
        }
        pcVar11 = s_____0041cb98;
LAB_0041452e:
        local_1c = 0xff;
        pbVar9 = (byte *)pcVar11;
        pbVar10 = param_2;
LAB_00414532:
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
        if (*pbVar9 == 0) goto LAB_004149c8;
        if (local_40 == 0x7b) {
          param_2 = pbVar9;
        }
        local_8 = local_8 + -1;
        local_34 = local_30;
        piVar7 = param_1;
        FUN_00414a38((uint)local_18,param_1);
        while( true ) {
          if ((local_24 != 0) &&
             (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16))
          goto LAB_00414697;
          local_8 = local_8 + 1;
          local_18 = (int *)FUN_00414a1e(param_1);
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
              if ((PTR_DAT_0041c958[((uint)local_18 & 0xff) * 2 + 1] & 0x80) != 0) {
                local_8 = local_8 + 1;
                uVar5 = FUN_00414a1e(param_1);
                local_3b = (undefined1)uVar5;
              }
              FUN_00417204(&local_42,&local_3c,DAT_0041cb64);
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
        FUN_00414a38((uint)local_18,param_1);
LAB_00414697:
        if (local_34 == pWVar13) goto LAB_004149c8;
        if ((local_12 == '\0') && (local_38 = local_38 + 1, local_40 != 99)) {
          if (local_1a == '\0') {
            *(byte *)local_30 = 0;
          }
          else {
            *local_30 = L'\0';
          }
        }
      }
LAB_00414929:
      local_19 = local_19 + '\x01';
      param_2 = param_2 + 1;
      this = piVar7;
    }
    else {
      local_8 = local_8 + 1;
      piVar7 = (int *)FUN_00414a1e(param_1);
      param_2 = pbVar9 + 1;
      local_18 = piVar7;
      if ((int *)(uint)*pbVar9 != piVar7) {
LAB_004149a8:
        local_8 = local_8 + -1;
        FUN_00414a38((uint)local_18,param_1);
        goto LAB_004149c8;
      }
      this = PTR_DAT_0041c958;
      if ((PTR_DAT_0041c958[((uint)piVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_8 = local_8 + 1;
        piVar17 = (int *)FUN_00414a1e(param_1);
        this = (void *)(uint)*param_2;
        param_2 = pbVar9 + 2;
        if (this != piVar17) {
          local_8 = local_8 + -1;
          FUN_00414a38((uint)piVar17,param_1);
          local_8 = local_8 + -1;
          FUN_00414a38((uint)piVar7,param_1);
          goto LAB_004149c8;
        }
        local_8 = local_8 + -1;
      }
    }
    if ((local_18 == (int *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_004149ce;
    bVar1 = *param_2;
    pbVar9 = param_2;
    piVar7 = (int *)PTR_DAT_0041c958;
  } while( true );
}


/* FUN_004149e7 @ 004149e7 */

uint __thiscall FUN_004149e7(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_0041cb64 < 2) {
    uVar1 = (byte)PTR_DAT_0041c958[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_004132d7(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


/* FUN_00414a1e @ 00414a1e */

uint __cdecl FUN_00414a1e(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = FUN_00410c48(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)*param_1;
  *param_1 = (byte *)*param_1 + 1;
  return (uint)bVar2;
}


/* FUN_00414a38 @ 00414a38 */

void __cdecl FUN_00414a38(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_0041731f(param_1,param_2);
  }
  return;
}


/* FUN_00414a4f @ 00414a4f */

uint __cdecl FUN_00414a4f(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00414a1e(param_2);
    uVar2 = FUN_004172cc(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


/* __mbsnbicoll @ 00414a73 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_0041738d(DAT_0043a864,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0043a63c);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


/* FUN_00414ab2 @ 00414ab2 */

undefined4 FUN_00414ab2(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0043a388;
  puVar2 = DAT_0043a388;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_004179ea(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}


/* FUN_00414b20 @ 00414b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00414b20(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_0043a3e4 = _DAT_0043a3e4 + 1;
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


/* FUN_00414b64 @ 00414b64 */

LONG __cdecl FUN_00414b64(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00414ca5(param_1);
  uVar3 = DAT_0043a41c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0043a41c = param_2;
      if (piVar4[1] == 8) {
        if (DAT_0041cc20 < DAT_0041cc24 + DAT_0041cc20) {
          iVar6 = (DAT_0041cc24 + DAT_0041cc20) - DAT_0041cc20;
          puVar7 = (undefined4 *)(DAT_0041cc20 * 0xc + 0x41cbb0);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0041cc2c;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0041cc2c = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0041cc2c = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0041cc2c = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0041cc2c = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0041cc2c = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0041cc2c = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0041cc2c = 0x8a;
        }
        (*pcVar1)(8,DAT_0041cc2c);
        DAT_0041cc2c = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0043a41c = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


/* FUN_00414ca5 @ 00414ca5 */

int * __cdecl FUN_00414ca5(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0041cba8;
  if (DAT_0041cba8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0041cba8 + DAT_0041cc28 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0041cba8 + DAT_0041cc28 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* FUN_00414ce8 @ 00414ce8 */

byte * FUN_00414ce8(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0043b9c8 == 0) {
    FUN_004179ce();
  }
  bVar1 = *DAT_0043b9c0;
  pbVar4 = DAT_0043b9c0;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00417c30(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00414d25;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00414d25:
  }
  return pbVar4;
}


/* FUN_00414d40 @ 00414d40 */

void FUN_00414d40(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0043b9c8 == 0) {
    FUN_004179ce();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0043a3c8; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0043a380 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0043a3c8;
  puVar6 = DAT_0043a3c8;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00410630((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_0040fec1(DAT_0043a3c8);
  DAT_0043a3c8 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0043b9c4 = 1;
  return;
}


/* FUN_00414df9 @ 00414df9 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414df9(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0043b9c8 == 0) {
    FUN_004179ce();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0043a420,0x104);
  _DAT_0043a390 = &DAT_0043a420;
  pbVar2 = &DAT_0043a420;
  if (*DAT_0043b9c0 != 0) {
    pbVar2 = DAT_0043b9c0;
  }
  FUN_00414e92(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00414e92(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0043a378 = puVar1;
  _DAT_0043a374 = local_8 + -1;
  return;
}


/* FUN_00414e92 @ 00414e92 */

void __cdecl FUN_00414e92(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00414f3d;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00414f3d:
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
          if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {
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


/* FUN_00415046 @ 00415046 */

LPSTR FUN_00415046(void)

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
  if (DAT_0043a524 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0043a524 = 1;
      goto LAB_0041509d;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0043a524 = 2;
  }
  else {
    if (DAT_0043a524 == 1) {
LAB_0041509d:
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
          FUN_0040fec1(pCVar6);
          local_8 = (LPSTR)0x0;
        }
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    if (DAT_0043a524 != 2) {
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
    FUN_00411390((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}


/* __global_unwind2 @ 00415178 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x415190,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


/* __local_unwind2 @ 004151ba */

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
  puStack_18 = &LAB_00415198;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0041524e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}


/* FUN_0041524e @ 0041524e */

void FUN_0041524e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0041cc38 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0041cc34 = in_EAX;
  DAT_0041cc3c = unaff_EBP;
  return;
}


/* FUN_0041532d @ 0041532d */

void FUN_0041532d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


/* FUN_00415348 @ 00415348 */

void FUN_00415348(void)

{
  if ((DAT_0043a3d0 == 1) || ((DAT_0043a3d0 == 0 && (DAT_0041c6b4 == 1)))) {
    FUN_00415381(0xfc);
    if (DAT_0043a528 != (code *)0x0) {
      (*DAT_0043a528)();
    }
    FUN_00415381(0xff);
  }
  return;
}


/* FUN_00415381 @ 00415381 */

void __cdecl FUN_00415381(DWORD param_1)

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
  pDVar2 = &DAT_0041cc40;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x41ccd0);
  if (param_1 == (&DAT_0041cc40)[iVar5 * 2]) {
    if ((DAT_0043a3d0 == 1) || ((DAT_0043a3d0 == 0 && (DAT_0041c6b4 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x41cc44);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00410630(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_00410630(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00410640(local_a4,_Dest);
      FUN_00410640(local_a4,(uint *)&DAT_0041967c);
      FUN_00410640(local_a4,*(uint **)(iVar5 * 8 + 0x41cc44));
      auStackY_1e3._3_4_ = 0x4154a5;
      FUN_00417c72(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


/* FUN_004154d4 @ 004154d4 */

void __cdecl FUN_004154d4(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0043a35c = param_1;
  puVar1 = &DAT_0041ccd0;
  do {
    if (param_1 == *puVar1) {
      DAT_0043a358 = *(undefined4 *)(iVar2 * 8 + 0x41ccd4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x41ce38);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_0043a358 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_0043a358 = 8, 0xca < param_1)) {
    DAT_0043a358 = 0x16;
  }
  return;
}


/* FUN_0041553b @ 0041553b */

int FUN_0041553b(void)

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
  piVar3 = &DAT_0043b8a0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_0043b9a0 = DAT_0043b9a0 + 0x20;
        (&DAT_0043b8a0)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_0043b8a0)[iVar6];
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
    if (0x43b99f < (int)piVar3) {
      return iVar4;
    }
  } while( true );
}


/* FUN_004155d0 @ 004155d0 */

undefined4 __cdecl FUN_004155d0(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043b9a0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0041c6b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00415626;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00415626:
      *(HANDLE *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return 0xffffffff;
}


/* FUN_00415647 @ 00415647 */

undefined4 __cdecl FUN_00415647(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043b9a0) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_0041c6b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004156a0;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_004156a0:
      *(undefined4 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return 0xffffffff;
}


/* FUN_004156c1 @ 004156c1 */

undefined4 __cdecl FUN_004156c1(uint param_1)

{
  if ((param_1 < DAT_0043b9a0) &&
     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0043a35c = 0;
  DAT_0043a358 = 9;
  return 0xffffffff;
}


/* FUN_004156fe @ 004156fe */

undefined4 __cdecl FUN_004156fe(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0043b9a0) &&
     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_004156c1(param_1);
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
    DAT_0043a35c = DVar2;
  }
  DAT_0043a358 = 9;
  return 0xffffffff;
}


/* FUN_00415755 @ 00415755 */

byte __cdecl FUN_00415755(uint param_1)

{
  if (param_1 < DAT_0043b9a0) {
    return *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
  }
  return 0;
}


/* FUN_00415780 @ 00415780 */

undefined4 * __cdecl FUN_00415780(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00415937_caseD_2;
        case 3:
          goto switchD_00415937_caseD_3;
        }
        goto switchD_00415937_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00415937_caseD_0;
      case 1:
        goto switchD_00415937_caseD_1;
      case 2:
        goto switchD_00415937_caseD_2;
      case 3:
        goto switchD_00415937_caseD_3;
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
              goto switchD_00415937_caseD_2;
            case 3:
              goto switchD_00415937_caseD_3;
            }
            goto switchD_00415937_caseD_1;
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
              goto switchD_00415937_caseD_2;
            case 3:
              goto switchD_00415937_caseD_3;
            }
            goto switchD_00415937_caseD_1;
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
              goto switchD_00415937_caseD_2;
            case 3:
              goto switchD_00415937_caseD_3;
            }
            goto switchD_00415937_caseD_1;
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
switchD_00415937_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00415937_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00415937_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00415937_caseD_0:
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
        goto switchD_004157b5_caseD_2;
      case 3:
        goto switchD_004157b5_caseD_3;
      }
      goto switchD_004157b5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004157b5_caseD_0;
    case 1:
      goto switchD_004157b5_caseD_1;
    case 2:
      goto switchD_004157b5_caseD_2;
    case 3:
      goto switchD_004157b5_caseD_3;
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
            goto switchD_004157b5_caseD_2;
          case 3:
            goto switchD_004157b5_caseD_3;
          }
          goto switchD_004157b5_caseD_1;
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
            goto switchD_004157b5_caseD_2;
          case 3:
            goto switchD_004157b5_caseD_3;
          }
          goto switchD_004157b5_caseD_1;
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
            goto switchD_004157b5_caseD_2;
          case 3:
            goto switchD_004157b5_caseD_3;
          }
          goto switchD_004157b5_caseD_1;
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
switchD_004157b5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004157b5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004157b5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004157b5_caseD_0:
  return param_1;
}


/* FUN_00415ab5 @ 00415ab5 */

int __cdecl FUN_00415ab5(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0043a3f4 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0043a404,0x220,&param_2,1,lpMultiByteStr,DAT_0041cb64,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_0043a358 = 0x2a;
  return -1;
}


/* __aulldiv @ 00415b20 */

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


/* __aullrem @ 00415b90 */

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


/* FUN_00415c05 @ 00415c05 */

uint __cdecl FUN_00415c05(LPCSTR param_1,uint param_2,uint param_3,uint param_4)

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
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_0043a638 != 0x8000)))) {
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
      DAT_0043a358 = 0x16;
      DAT_0043a35c = 0;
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
      DAT_0043a358 = 0x16;
      DAT_0043a35c = 0;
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
      if (uVar2 == 0x200) goto LAB_00415d23;
      if (uVar2 != 0x300) {
        DAT_0043a358 = 0x16;
        DAT_0043a35c = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) {
LAB_00415d23:
        local_c = 5;
        goto LAB_00415d33;
      }
      if (uVar2 != 0x700) {
        DAT_0043a358 = 0x16;
        DAT_0043a35c = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
LAB_00415d33:
  uVar2 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_0043a360 & param_4 & 0x80) == 0)) {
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
  uVar3 = FUN_0041553b();
  if (uVar3 == 0xffffffff) {
    DAT_0043a35c = 0;
    DAT_0043a358 = 0x18;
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
        FUN_004155d0(uVar3,hFile);
        iVar6 = (uVar3 & 0x1f) * 8;
        param_1._3_1_ = local_5 & 0x48;
        *(byte *)((&DAT_0043b8a0)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          local_14 = FUN_004116c5(uVar3,-1,2);
          if (local_14 == 0xffffffff) {
            if (DAT_0043a35c != 0x83) {
LAB_00415e94:
              FUN_00410fa9(uVar3);
              return 0xffffffff;
            }
          }
          else {
            param_3 = param_3 & 0xffffff;
            iVar5 = FUN_00411194(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);
            if ((((iVar5 == 0) && (param_3._3_1_ == '\x1a')) &&
                (iVar5 = FUN_00417cfb(uVar3,local_14), iVar5 == -1)) ||
               (DVar4 = FUN_004116c5(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_00415e94;
          }
        }
        if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0)) {
          pbVar1 = (byte *)((&DAT_0043b8a0)[(int)uVar3 >> 5] + 4 + iVar6);
          *pbVar1 = *pbVar1 | 0x20;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    FUN_004154d4(DVar4);
  }
  return 0xffffffff;
}


/* FUN_00415f16 @ 00415f16 */

BOOL __cdecl
FUN_00415f16(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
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
  puStack_c = &DAT_004196b8;
  puStack_10 = &LAB_00415270;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (undefined1 *)(aWStack_2a + -7);
  pWVar1 = aWStack_2a + -7;
  if (DAT_0043a530 == 0) {
    iVar3 = 1;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 != 0) {
LAB_00415f80:
      DAT_0043a530 = iVar3;
      pWVar1 = (WCHAR *)local_1c;
      goto LAB_00415f85;
    }
    BVar2 = GetStringTypeA(0,1,"",1,local_20);
    if (BVar2 != 0) {
      iVar3 = 2;
      goto LAB_00415f80;
    }
  }
  else {
LAB_00415f85:
    local_1c = (undefined1 *)pWVar1;
    if (DAT_0043a530 == 2) {
      if (param_6 == 0) {
        param_6 = DAT_0043a3f4;
      }
      BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
      goto LAB_0041604d;
    }
    if (DAT_0043a530 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0043a404;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_00416060(unaff_DI);
        local_1c = (undefined1 *)(aWStack_2a + -7);
        _memset(aWStack_2a + -7,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&uStack00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0
           )) {
          BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);
          goto LAB_0041604d;
        }
      }
    }
  }
  BVar2 = 0;
LAB_0041604d:
  *unaff_FS_OFFSET = local_14;
  return BVar2;
}


/* FUN_00416060 @ 00416060 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl FUN_00416060(undefined1 param_1)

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


/* FUN_0041608f @ 0041608f */

void __cdecl FUN_0041608f(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0043a64c == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar5 = *param_1;
    if ((*(byte *)((int)&DAT_0043a760 + bVar5 + 1) & 4) == 0) {
      bVar6 = param_2 == bVar5;
LAB_004160e2:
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
        goto LAB_004160e2;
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


/* FUN_004160ef @ 004160ef */

uint __cdecl FUN_004160ef(char *param_1,char *param_2,int param_3)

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
          if (param_3 == 0) goto LAB_0041614e;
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
LAB_0041614e:
          param_1 = pcVar2;
          pcVar2 = param_1;
          goto LAB_00416155;
        }
      }
      cVar1 = *pcVar2;
    }
    for (; *pcVar2 == ';'; pcVar2 = pcVar2 + 1) {
    }
  }
LAB_00416155:
  *param_2 = '\0';
  return -(uint)(param_1 != pcVar2) & (uint)pcVar2;
}


/* FUN_00416163 @ 00416163 */

uint * __cdecl FUN_00416163(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0043a64c == 0) {
    puVar2 = FUN_00413990(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_0043a760 + uVar1 + 1) & 4) == 0) {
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


/* FUN_004161d6 @ 004161d6 */

char * __cdecl FUN_004161d6(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)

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
      DAT_0043a358 = 0x16;
      DAT_0043a35c = 0;
      return (char *)0xffffffff;
    }
    if (3 < param_1) {
      if (param_1 != 4) {
        DAT_0043a358 = 0x16;
        DAT_0043a35c = 0;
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
  uVar11 = DAT_0043b9a0;
  uVar5 = DAT_0043b9a0;
  while ((uVar11 != 0 &&
         (uVar5 = uVar5 - 1,
         *(char *)((&DAT_0043b8a0)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\0'))) {
    uVar11 = uVar11 - 1;
  }
  uVar5 = uVar11 * 5 + 4;
  local_64.cbReserved2 = (WORD)uVar5;
  local_64.lpReserved2 = (LPBYTE)FUN_0041030f(uVar5 & 0xffff,1);
  *(uint *)local_64.lpReserved2 = uVar11;
  uVar5 = 0;
  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
  if (0 < (int)uVar11) {
    do {
      puVar1 = (undefined4 *)((&DAT_0043b8a0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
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
  DAT_0043a358 = 0;
  DAT_0043a35c = 0;
  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,
                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);
  DVar8 = GetLastError();
  FUN_0040fec1(local_64.lpReserved2);
  if (BVar7 == 0) {
    FUN_004154d4(DVar8);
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


/* FUN_004163b5 @ 004163b5 */

undefined4 __cdecl
FUN_004163b5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
LAB_004164d6:
    DAT_0043a358 = 0xc;
    DAT_0043a35c = 8;
LAB_004164ea:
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
      if (DAT_0043a3c8 == (char *)0x0) {
        DAT_0043a3c8 = FUN_00415046();
        if (DAT_0043a3c8 != (LPSTR)0x0) goto LAB_00416453;
        goto LAB_004164ea;
      }
LAB_00416453:
      puVar7 = (undefined4 *)0x0;
      if (*DAT_0043a3c8 != '\0') {
        cVar6 = *DAT_0043a3c8;
        pcVar4 = DAT_0043a3c8;
        do {
          if (cVar6 == '=') break;
          sVar3 = _strlen(pcVar4);
          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);
          cVar6 = DAT_0043a3c8[(int)puVar7];
          pcVar4 = DAT_0043a3c8 + (int)puVar7;
        } while (cVar6 != '\0');
      }
      pcVar4 = DAT_0043a3c8 + (int)puVar7;
      puVar10 = puVar7;
      while ((((*pcVar4 == '=' && (pcVar4[1] != '\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))
            ) {
        sVar3 = _strlen(pcVar4 + 4);
        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);
        pcVar4 = DAT_0043a3c8 + (int)puVar10;
      }
      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));
      *param_4 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        FUN_0040fec1((LPVOID)*param_3);
        *param_3 = 0;
        goto LAB_004164d6;
      }
    }
    puVar9 = (uint *)*param_3;
    param_3 = param_1;
    if ((uint *)*param_1 != (uint *)0x0) {
      FUN_00410630(puVar9,(uint *)*param_1);
      param_3 = param_1 + 1;
      sVar3 = _strlen((char *)*param_1);
      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      goto LAB_00416511;
    }
    while( true ) {
      puVar9 = (uint *)((int)puVar9 + 1);
LAB_00416511:
      if ((uint *)*param_3 == (uint *)0x0) break;
      FUN_00410630(puVar9,(uint *)*param_3);
      sVar3 = _strlen((char *)*param_3);
      puVar9 = (uint *)((int)puVar9 + sVar3);
      *(undefined1 *)puVar9 = 0x20;
      param_3 = param_3 + 1;
    }
    *(undefined1 *)((int)puVar9 + -1) = 0;
    *(undefined1 *)puVar9 = 0;
    puVar9 = (uint *)*param_4;
    if (param_2 != (undefined4 *)0x0) {
      FUN_00411390(puVar9,(undefined4 *)(DAT_0043a3c8 + (int)puVar7),(int)puVar10 - (int)puVar7);
      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));
      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {
        FUN_00410630(puVar9,(uint *)*param_2);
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
    FUN_0040fec1(DAT_0043a3c8);
    DAT_0043a3c8 = (char *)0x0;
    uVar5 = 0;
  }
  return uVar5;
}


/* FUN_004165b9 @ 004165b9 */

uint __thiscall FUN_004165b9(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00416604(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00416696(uVar1);
  return uVar1;
}


/* FUN_004165ee @ 004165ee */

void __thiscall FUN_004165ee(void *this,uint param_1,uint param_2)

{
  FUN_004165b9(this,param_1,param_2 & 0xfff7ffff);
  return;
}


/* FUN_00416604 @ 00416604 */

uint __cdecl FUN_00416604(uint param_1)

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


/* FUN_00416696 @ 00416696 */

uint __cdecl FUN_00416696(uint param_1)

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


/* FUN_0041671f @ 0041671f */

undefined4 __cdecl FUN_0041671f(int param_1,int param_2)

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


/* FUN_00416768 @ 00416768 */

void __cdecl FUN_00416768(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_00417e77(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_00417e77(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}


/* FUN_004167be @ 004167be */

undefined4 __cdecl FUN_004167be(int param_1,int param_2)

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
     (iVar2 = FUN_0041671f(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_00416768(param_1,param_2 + -1);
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


/* FUN_0041684a @ 0041684a */

void __cdecl FUN_0041684a(int param_1,undefined4 *param_2)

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


/* FUN_00416865 @ 00416865 */

void __cdecl FUN_00416865(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* FUN_00416871 @ 00416871 */

undefined4 __cdecl FUN_00416871(int *param_1)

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


/* FUN_0041688c @ 0041688c */

void __cdecl FUN_0041688c(uint *param_1,uint param_2)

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


/* FUN_00416919 @ 00416919 */

undefined4 __cdecl FUN_00416919(ushort *param_1,uint *param_2,int *param_3)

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
    iVar2 = FUN_00416871((int *)&local_10);
    if (iVar2 != 0) {
LAB_00416a45:
      uVar5 = 0;
      goto LAB_00416a47;
    }
    FUN_00416865(&local_10);
  }
  else {
    FUN_0041684a((int)local_1c,&local_10);
    iVar2 = FUN_004167be((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_00416865(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_00416865(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_0041688c(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_00416a47;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_0041688c(&local_10,param_3[3]);
        goto LAB_00416a45;
      }
      FUN_0041684a((int)&local_10,local_1c);
      FUN_0041688c(&local_10,iVar2 - iVar4);
      FUN_004167be((int)&local_10,param_3[2]);
      FUN_0041688c(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_00416a47:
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


/* FUN_00416a85 @ 00416a85 */

void __cdecl FUN_00416a85(ushort *param_1,uint *param_2)

{
  FUN_00416919(param_1,param_2,(int *)&DAT_0041ce48);
  return;
}


/* FUN_00416a9b @ 00416a9b */

void __cdecl FUN_00416a9b(ushort *param_1,uint *param_2)

{
  FUN_00416919(param_1,param_2,(int *)&DAT_0041ce60);
  return;
}


/* FUN_00416ab1 @ 00416ab1 */

void __thiscall FUN_00416ab1(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00418018(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_00416a85(local_10,param_1);
  return;
}


/* FUN_00416ade @ 00416ade */

void __thiscall FUN_00416ade(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00418018(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_00416a9b(local_10,param_1);
  return;
}


/* FUN_00416b0b @ 00416b0b */

void __cdecl FUN_00416b0b(char *param_1,int param_2,int param_3)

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
    FUN_00415780((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}


/* FUN_00416b82 @ 00416b82 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_00416b82(uint param_1)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00416be6(&local_10,&param_1);
  _DAT_0043a560 = FUN_004184e9(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043a538);
  _DAT_0043a558 = (int)DAT_0043a53a;
  _DAT_0043a55c = (int)DAT_0043a538;
  _DAT_0043a564 = &DAT_0043a53c;
  return &DAT_0043a558;
}


/* FUN_00416be6 @ 00416be6 */

void __cdecl FUN_00416be6(uint *param_1,uint *param_2)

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


/* FUN_00416c9c @ 00416c9c */

void FUN_00416c9c(void)

{
  __amsg_exit(2);
  return;
}


/* FUN_00416ca5 @ 00416ca5 */

void FUN_00416ca5(void)

{
  if (DAT_0043a620 == 0) {
    FUN_00416cba();
    DAT_0043a620 = DAT_0043a620 + 1;
  }
  return;
}


/* FUN_00416cba @ 00416cba */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416cba(void)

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
  
  DAT_0043a568 = 0;
  DAT_0041cf20 = 0xffffffff;
  DAT_0041cf10 = 0xffffffff;
  _Str1 = (uint *)FUN_00410b89("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043a570);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0041ce78 = (void *)(DAT_0043a570 * 0x3c);
    DAT_0043a568 = 1;
    if (DAT_0043a5b6 != 0) {
      DAT_0041ce78 = (void *)((int)DAT_0041ce78 + DAT_0043a5c4 * 0x3c);
    }
    if ((DAT_0043a60a == 0) || (DAT_0043a618 == 0)) {
      DAT_0041ce7c = 0;
      _DAT_0041ce80 = 0;
    }
    else {
      DAT_0041ce7c = 1;
      _DAT_0041ce80 = (DAT_0043a618 - DAT_0043a5c4) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0043a404,0x220,(LPCWSTR)&DAT_0043a574,-1,PTR_DAT_0041cf04,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0041cf04 = 0;
    }
    else {
      PTR_DAT_0041cf04[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0043a404,0x220,(LPCWSTR)&DAT_0043a5c8,-1,PTR_DAT_0041cf08,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0041cf08[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0043a61c != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043a61c), iVar4 == 0)) {
      return;
    }
    FUN_0040fec1(DAT_0043a61c);
    sVar5 = _strlen((char *)_Str1);
    DAT_0043a61c = _malloc(sVar5 + 1);
    if (DAT_0043a61c == (uint *)0x0) {
      return;
    }
    FUN_00410630(DAT_0043a61c,_Str1);
    _strncpy(PTR_DAT_0041cf04,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0041cf04[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_00410118(this,(byte *)_Source);
    DAT_0041ce78 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_00410118(DAT_0041ce78,(byte *)_Source);
      DAT_0041ce78 = (void *)((int)DAT_0041ce78 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_00410118(DAT_0041ce78,(byte *)_Source);
        DAT_0041ce78 = (void *)((int)DAT_0041ce78 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0041ce78 = (void *)-(int)DAT_0041ce78;
    }
    DAT_0041ce7c = (int)(char)*_Source;
    if (DAT_0041ce7c != 0) {
      _strncpy(PTR_DAT_0041cf08,(char *)_Source,3);
      PTR_DAT_0041cf08[3] = 0;
      return;
    }
  }
  *PTR_DAT_0041cf08 = 0;
  return;
}


/* FUN_00416f18 @ 00416f18 */

bool __cdecl FUN_00416f18(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (DAT_0041ce7c != 0) {
    uVar6 = param_1[5];
    if ((uVar6 != DAT_0041cf10) || (uVar6 != DAT_0041cf20)) {
      if (DAT_0043a568 == 0) {
        FUN_004170c4(1,1,uVar6,4,1,0,0,2,0,0,0);
        FUN_004170c4(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0043a608 != 0) {
          uVar7 = (uint)DAT_0043a60e;
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          uVar4 = (uint)DAT_0043a60c;
          uVar7 = 0;
          uVar5 = (uint)DAT_0043a60e;
        }
        FUN_004170c4(1,(uint)(DAT_0043a608 == 0),uVar6,(uint)DAT_0043a60a,uVar5,uVar4,uVar7,
                     (uint)DAT_0043a610,(uint)DAT_0043a612,(uint)DAT_0043a614,(uint)DAT_0043a616);
        if (DAT_0043a5b4 != 0) {
          uVar7 = (uint)DAT_0043a5ba;
          uVar4 = 0;
          uVar5 = 0;
          uVar6 = param_1[5];
        }
        else {
          uVar4 = (uint)DAT_0043a5b8;
          uVar7 = 0;
          uVar5 = (uint)DAT_0043a5ba;
          uVar6 = param_1[5];
        }
        FUN_004170c4(0,(uint)(DAT_0043a5b4 == 0),uVar6,(uint)DAT_0043a5b6,uVar5,uVar4,uVar7,
                     (uint)DAT_0043a5bc,(uint)DAT_0043a5be,(uint)DAT_0043a5c0,(uint)DAT_0043a5c2);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0041cf14 < DAT_0041cf24) {
      if ((DAT_0041cf14 <= iVar1) && (iVar1 <= DAT_0041cf24)) {
        if ((DAT_0041cf14 < iVar1) && (iVar1 < DAT_0041cf24)) {
          return true;
        }
LAB_00417090:
        iVar3 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0041cf14) {
          bVar2 = DAT_0041cf18 <= iVar3;
        }
        else {
          bVar2 = iVar3 < DAT_0041cf28;
        }
        return bVar2;
      }
    }
    else {
      if (iVar1 < DAT_0041cf24) {
        return true;
      }
      if (DAT_0041cf14 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0041cf24) || (DAT_0041cf14 <= iVar1)) goto LAB_00417090;
    }
  }
  return false;
}


/* FUN_004170c4 @ 004170c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004170c4(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0041cf28)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0041cf5c + param_4 * 4);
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
        iVar2 = *(int *)(&DAT_0041cf2c + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0041cf60 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0041cf28)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0041cf5c + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0041cf10 = param_3;
    DAT_0041cf14 = iVar1;
    DAT_0041cf18 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    return;
  }
  DAT_0041cf28 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0041ce80 + param_10) * 1000 + param_11;
  if (DAT_0041cf28 < 0) {
    DAT_0041cf28 = DAT_0041cf28 + 86400000;
    DAT_0041cf24 = iVar1 + -1;
  }
  else {
    if (DAT_0041cf28 < 86400000) {
      DAT_0041cf20 = param_3;
      DAT_0041cf24 = iVar1;
      return;
    }
    DAT_0041cf28 = DAT_0041cf28 + -86400000;
    DAT_0041cf24 = iVar1 + 1;
  }
  DAT_0041cf20 = param_3;
  return;
}


/* FUN_00417204 @ 00417204 */

uint __cdecl FUN_00417204(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_0043a3f4 == 0) {
        if (param_1 != (LPWSTR)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_0041c958[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_0043a404,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_0041cb64) {
          if ((int)param_3 < (int)DAT_0041cb64) {
            DAT_0043a358 = 0x2a;
            return 0xffffffff;
          }
          iVar2 = MultiByteToWideChar(DAT_0043a404,9,(LPCSTR)param_2,DAT_0041cb64,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0));
          if (iVar2 != 0) {
            return DAT_0041cb64;
          }
        }
        if ((DAT_0041cb64 <= param_3) && (param_2[1] != 0)) {
          return DAT_0041cb64;
        }
      }
      DAT_0043a358 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
  }
  return 0;
}


/* FUN_004172cc @ 004172cc */

uint __thiscall FUN_004172cc(void *this,int param_1)

{
  uint uVar1;
  
  if (DAT_0041cb64 < 2) {
    return (byte)PTR_DAT_0041c958[param_1 * 2] & 8;
  }
  uVar1 = FUN_004132d7(this,param_1,8);
  return uVar1;
}


/* __allshl @ 00417300 */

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


/* FUN_0041731f @ 0041731f */

uint __cdecl FUN_0041731f(uint param_1,int *param_2)

{
  uint uVar1;
  
  if ((param_1 == 0xffffffff) ||
     ((uVar1 = param_2[3], (uVar1 & 1) == 0 && (((uVar1 & 0x80) == 0 || ((uVar1 & 2) != 0)))))) {
    return 0xffffffff;
  }
  if (param_2[2] == 0) {
    FUN_00414b20(param_2);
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


/* FUN_0041738d @ 0041738d */

int __cdecl
FUN_0041738d(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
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
  puStack_c = &DAT_00419708;
  puStack_10 = &LAB_00415270;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = (&local_40)[-1].DefaultChar;
  iVar2 = 1;
  pBVar4 = (&local_40)[-1].DefaultChar;
  if (DAT_0043a624 == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 != 0) {
      DAT_0043a624 = 1;
      pBVar4 = local_1c;
      goto LAB_00417400;
    }
    iVar1 = CompareStringA(0,0,"",1,"",1);
    if (iVar1 != 0) {
      DAT_0043a624 = 2;
      pBVar4 = local_1c;
      goto LAB_00417400;
    }
  }
  else {
LAB_00417400:
    local_1c = pBVar4;
    if (0 < param_4) {
      param_4 = FUN_004135a8((char *)param_3,param_4);
    }
    if (0 < param_6) {
      param_6 = FUN_004135a8((char *)param_5,param_6);
    }
    if (DAT_0043a624 == 2) {
      iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
      goto LAB_004175f8;
    }
    if (DAT_0043a624 == 1) {
      if (param_7 == 0) {
        param_7 = DAT_0043a404;
      }
      if ((param_4 == 0) || (param_6 == 0)) {
        if (param_4 == param_6) {
LAB_00417478:
          iVar2 = 2;
          goto LAB_004175f8;
        }
        if (1 < param_6) goto LAB_004175f8;
        if (param_4 < 2) {
          BVar3 = GetCPInfo(param_7,&local_40);
          if (BVar3 == 0) goto LAB_004175f6;
          if (param_4 < 1) {
            if (0 < param_6) {
              if (1 < local_40.MaxCharSize) {
                pBVar4 = local_40.LeadByte;
                while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
                  if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) goto LAB_00417478;
                  pBVar4 = pBVar4 + 2;
                  local_40.LeadByte[0] = *pBVar4;
                }
              }
              goto LAB_004175f8;
            }
            goto LAB_0041750b;
          }
          if (1 < local_40.MaxCharSize) {
            pBVar4 = local_40.LeadByte;
            while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {
              if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) goto LAB_00417478;
              pBVar4 = pBVar4 + 2;
              local_40.LeadByte[0] = *pBVar4;
            }
          }
        }
        iVar2 = 3;
        goto LAB_004175f8;
      }
LAB_0041750b:
      local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
      if (local_20 != 0) {
        local_8 = 0;
        FUN_00416060(unaff_DI);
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
              FUN_00416060(unaff_DI);
              local_8 = 0xffffffff;
              if (&uStack00000000 != (undefined1 *)0x50) {
                local_2c = (&local_40)[-1].DefaultChar;
                local_1c = (&local_40)[-1].DefaultChar;
                iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,
                                            (LPWSTR)(&local_40)[-1].DefaultChar,iVar2);
                if (iVar1 != 0) {
                  iVar2 = CompareStringW(param_1,param_2,local_28,local_20,
                                         (PCNZWCH)(&local_40)[-1].DefaultChar,iVar2);
                  goto LAB_004175f8;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004175f6:
  iVar2 = 0;
LAB_004175f8:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


/* FUN_0041760a @ 0041760a */

undefined4 __cdecl FUN_0041760a(int param_1)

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
  
  CodePage = FUN_004177a3(param_1);
  if (CodePage == DAT_0043a63c) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0041cfa8;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0043a760;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x41cfb8);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0041cfa0)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);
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
        DAT_0043a64c = 1;
        DAT_0043a63c = CodePage;
        DAT_0043a864 = FUN_004177ed(CodePage);
        DAT_0043a640 = *(undefined4 *)(iVar11 + 0x41cfac);
        DAT_0043a644 = *(undefined4 *)(iVar11 + 0x41cfb0);
        DAT_0043a648 = *(undefined4 *)(iVar11 + 0x41cfb4);
        goto LAB_00417792;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x41d098);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0043a760;
      DAT_0043a63c = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0043a864 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0043a64c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0043a864 = FUN_004177ed(CodePage);
        DAT_0043a64c = 1;
      }
      DAT_0043a640 = 0;
      DAT_0043a644 = 0;
      DAT_0043a648 = 0;
      goto LAB_00417792;
    }
    if (DAT_0043a628 == 0) {
      return 0xffffffff;
    }
  }
  FUN_00417820();
LAB_00417792:
  FUN_00417849();
  return 0;
}


/* FUN_004177a3 @ 004177a3 */

int __cdecl FUN_004177a3(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0043a628 = 1;
                    /* WARNING: Could not recover jumptable at 0x004177bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0043a628 = 1;
                    /* WARNING: Could not recover jumptable at 0x004177d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0043a404;
  }
  DAT_0043a628 = (uint)bVar2;
  return param_1;
}


/* FUN_004177ed @ 004177ed */

undefined4 __cdecl FUN_004177ed(int param_1)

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


/* FUN_00417820 @ 00417820 */

void FUN_00417820(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043a760;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043a63c = 0;
  DAT_0043a64c = 0;
  DAT_0043a864 = 0;
  DAT_0043a640 = 0;
  DAT_0043a644 = 0;
  DAT_0043a648 = 0;
  return;
}


/* FUN_00417849 @ 00417849 */

void FUN_00417849(void)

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
  
  BVar2 = GetCPInfo(DAT_0043a63c,&local_18);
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
    FUN_00415f16(1,local_118,0x100,local_518,DAT_0043a63c,DAT_0043a864,0);
    FUN_00413384(DAT_0043a864,0x100,local_118,0x100,local_218,0x100,DAT_0043a63c,0);
    FUN_00413384(DAT_0043a864,0x200,local_118,0x100,local_318,0x100,DAT_0043a63c,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_00417955;
        }
        (&DAT_0043a660)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_00417955:
        (&DAT_0043a660)[uVar3] = uVar8;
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
          pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_0041799f;
        }
        (&DAT_0043a660)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_0041799f:
        (&DAT_0043a660)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


/* FUN_004179ce @ 004179ce */

void FUN_004179ce(void)

{
  if (DAT_0043b9c8 == 0) {
    FUN_0041760a(-3);
    DAT_0043b9c8 = 1;
  }
  return;
}


/* FUN_004179ea @ 004179ea */

undefined4 __cdecl FUN_004179ea(uint *param_1,int param_2)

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
  puVar1 = FUN_00416163(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0043a380 == DAT_0043a384) {
    DAT_0043a380 = FUN_00417bc9(DAT_0043a380);
  }
  if (DAT_0043a380 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0043a388 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0043a380 = _malloc(4);
      if (DAT_0043a380 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0043a380 = 0;
      if (DAT_0043a388 == (undefined4 *)0x0) {
        DAT_0043a388 = _malloc(4);
        if (DAT_0043a388 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0043a388 = 0;
      }
    }
    else {
      iVar2 = FUN_00414ab2();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0043a380;
  iVar2 = FUN_00417b71((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_00410e60(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00417b1e;
    }
    piVar6 = piVar3 + iVar2;
    FUN_0040fec1((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_00410e60(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_00417b1e;
  }
  DAT_0043a380 = piVar3;
LAB_00417b1e:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_00410630(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_0040fec1(lpName);
    }
  }
  return 0;
}


/* FUN_00417b71 @ 00417b71 */

int __cdecl FUN_00417b71(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0043a380;
  piVar2 = DAT_0043a380;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0043a380 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0043a380 >> 2;
}


/* FUN_00417bc9 @ 00417bc9 */

undefined4 * __cdecl FUN_00417bc9(int *param_1)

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
    puVar4 = FUN_0041877c(puVar4);
    *puVar6 = puVar4;
    puVar6 = puVar6 + 1;
    puVar4 = (uint *)*param_1;
  }
  *puVar6 = 0;
  return puVar3;
}


/* FUN_00417c30 @ 00417c30 */

void __cdecl FUN_00417c30(byte param_1)

{
  FUN_00417c41(param_1,0,4);
  return;
}


/* FUN_00417c41 @ 00417c41 */

undefined4 __cdecl FUN_00417c41(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0043a760 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0041c962 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* FUN_00417c72 @ 00417c72 */

int __cdecl FUN_00417c72(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0043a62c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0043a62c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0043a62c != (FARPROC)0x0) {
        DAT_0043a630 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0043a634 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00417cc1;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00417cc1:
    if (DAT_0043a630 != (FARPROC)0x0) {
      iVar1 = (*DAT_0043a630)();
      if ((iVar1 != 0) && (DAT_0043a634 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0043a634)(iVar1);
      }
    }
    iVar1 = (*DAT_0043a62c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


/* FUN_00417cfb @ 00417cfb */

int __cdecl FUN_00417cfb(uint param_1,int param_2)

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
  
  FUN_00416060(unaff_BP);
  iVar7 = 0;
  if ((param_1 < DAT_0043b9a0) &&
     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_004116c5(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_004116c5(param_1,0,2), DVar2 != 0xffffffff)) {
      DVar2 = param_2 - DVar2;
      if ((int)DVar2 < 1) {
        if ((int)DVar2 < 0) {
          FUN_004116c5(param_1,param_2,0);
          hFile = (HANDLE)FUN_004156c1(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            DAT_0043a358 = 0xd;
            DAT_0043a35c = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x417d8b;
        iVar3 = FUN_004187a7(param_1,0x8000);
        do {
          DVar4 = 0x1000;
          if ((int)DVar2 < 0x1000) {
            DVar4 = DVar2;
          }
          iVar5 = FUN_00411874(param_1,local_1004,DVar4);
          if (iVar5 == -1) {
            if (DAT_0043a35c == 5) {
              DAT_0043a358 = 0xd;
            }
            iVar7 = -1;
            break;
          }
          DVar2 = DVar2 - iVar5;
        } while (0 < (int)DVar2);
        FUN_004187a7(param_1,iVar3);
      }
      FUN_004116c5(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    DAT_0043a358 = 9;
  }
  return -1;
}


/* _strrchr @ 00417e50 */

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


/* FUN_00417e77 @ 00417e77 */

undefined4 __cdecl FUN_00417e77(uint param_1,uint param_2,uint *param_3)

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


/* ___add_12 @ 00417e98 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417e77(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00417e77(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_00417e77(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_00417e77(param_1[2],param_2[2],param_1 + 2);
  return;
}


/* FUN_00417ef6 @ 00417ef6 */

void __cdecl FUN_00417ef6(uint *param_1)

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


/* FUN_00417f24 @ 00417f24 */

void __cdecl FUN_00417f24(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


/* FUN_00417f51 @ 00417f51 */

void __cdecl FUN_00417f51(char *param_1,int param_2,uint *param_3)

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
      FUN_00417ef6(puVar1);
      FUN_00417ef6(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_00417ef6(puVar1);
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
    FUN_00417ef6(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}


/* FUN_00418018 @ 00418018 */

undefined4 __thiscall
FUN_00418018(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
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
LAB_0041806f:
  iVar3 = 1;
  bVar4 = *pbVar5;
  pbVar6 = pbVar5 + 1;
  switch(iVar7) {
  case 0:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) {
LAB_0041808c:
      iVar7 = 3;
      goto LAB_004182b0;
    }
    if (bVar4 == DAT_0041cb68) goto LAB_0041809b;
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
      if (bVar4 != 0x30) goto LAB_0041838b;
LAB_0041814b:
      iVar7 = iVar3;
      pbVar5 = pbVar6;
    }
    goto LAB_0041806f;
  case 1:
    if (('0' < (char)bVar4) && (local_14 = iVar3, (char)bVar4 < ':')) goto LAB_0041808c;
    local_14 = iVar3;
    if (bVar4 == DAT_0041cb68) goto LAB_004181a6;
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) goto LAB_00418120;
    if (bVar4 == 0x30) goto LAB_0041814b;
    goto LAB_004180f9;
  case 2:
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041808c;
    if (bVar4 != DAT_0041cb68) {
      if (bVar4 == 0x30) goto LAB_0041814b;
      goto LAB_00418300;
    }
LAB_0041809b:
    iVar7 = 5;
    break;
  case 3:
    local_14 = iVar3;
    while( true ) {
      if (DAT_0041cb64 < 2) {
        uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_0041c958;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_004132d7(this,(uint)bVar4,4);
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
    if (bVar4 != DAT_0041cb68) goto LAB_0041820d;
LAB_004181a6:
    iVar7 = 4;
    pbVar5 = pbVar6;
    goto LAB_0041806f;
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
      if (DAT_0041cb64 < 2) {
        uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;
        this = PTR_DAT_0041c958;
      }
      else {
        pbVar5 = (byte *)0x4;
        uVar1 = FUN_004132d7(this,(uint)bVar4,4);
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
LAB_0041820d:
    if ((bVar4 == 0x2b) || (bVar4 == 0x2d)) {
LAB_00418120:
      pbVar6 = pbVar6 + -1;
      iVar7 = 0xb;
    }
    else {
LAB_004180f9:
      if (((char)bVar4 < 'D') ||
         (('E' < (char)bVar4 && (((char)bVar4 < 'd' || ('e' < (char)bVar4)))))) goto LAB_0041838b;
      iVar7 = 6;
    }
    break;
  case 5:
    if (DAT_0041cb64 < 2) {
      uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_0041c958;
      local_28 = iVar3;
    }
    else {
      pbVar5 = (byte *)0x4;
      local_28 = iVar3;
      uVar1 = FUN_004132d7(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 != 0) {
      iVar7 = 4;
      goto LAB_004182b1;
    }
LAB_00418300:
    pbVar6 = param_3;
    goto LAB_00418390;
  case 6:
    this = pbVar5 + -1;
    param_3 = this;
    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_004182ae;
    if (bVar4 == 0x2b) goto LAB_004182e6;
    if (bVar4 == 0x2d) goto LAB_004182da;
    if (bVar4 != 0x30) goto LAB_0041838e;
LAB_0041827f:
    iVar7 = 8;
    break;
  case 7:
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) {
      if (bVar4 == 0x30) goto LAB_0041827f;
      goto LAB_00418300;
    }
    goto LAB_004182ae;
  case 8:
    while (bVar4 == 0x30) {
      bVar4 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    local_24 = iVar3;
    if (((char)bVar4 < '1') || ('9' < (char)bVar4)) goto LAB_0041838b;
LAB_004182ae:
    iVar7 = 9;
LAB_004182b0:
LAB_004182b1:
    pbVar5 = pbVar6 + -1;
    goto LAB_0041806f;
  case 9:
    local_24 = 1;
    pbVar5 = (byte *)0x0;
    goto LAB_00418311;
  default:
    goto switchD_0041807b_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      param_3 = pbVar5;
      if (bVar4 == 0x2b) {
LAB_004182e6:
        iVar7 = 7;
        this = param_3;
        break;
      }
      if (bVar4 != 0x2d) {
LAB_0041838e:
        pbVar6 = param_3;
        goto LAB_00418390;
      }
LAB_004182da:
      local_1c = -1;
      iVar7 = 7;
      this = param_3;
      pbVar5 = pbVar6;
      goto LAB_0041806f;
    }
    iVar7 = 10;
    pbVar6 = pbVar5;
switchD_0041807b_caseD_a:
    pbVar5 = pbVar6;
    if (iVar7 == 10) goto LAB_00418390;
    goto LAB_0041806f;
  }
  pbVar5 = pbVar6;
  goto LAB_0041806f;
LAB_00418311:
  if (DAT_0041cb64 < 2) {
    uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;
    this = PTR_DAT_0041c958;
  }
  else {
    pbVar8 = (byte *)0x4;
    uVar1 = FUN_004132d7(this,(uint)bVar4,4);
    this = pbVar8;
  }
  if (uVar1 == 0) goto LAB_00418358;
  this = (void *)(int)(char)bVar4;
  pbVar5 = (byte *)((int)this + (int)pbVar5 * 10 + -0x30);
  if (0x1450 < (int)pbVar5) goto LAB_00418353;
  bVar4 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  goto LAB_00418311;
LAB_00418353:
  pbVar5 = (byte *)0x1451;
LAB_00418358:
  local_20 = pbVar5;
  while( true ) {
    if (DAT_0041cb64 < 2) {
      uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;
      this = PTR_DAT_0041c958;
    }
    else {
      pbVar5 = (byte *)0x4;
      uVar1 = FUN_004132d7(this,(uint)bVar4,4);
      this = pbVar5;
    }
    if (uVar1 == 0) break;
    bVar4 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  }
LAB_0041838b:
  pbVar6 = pbVar6 + -1;
LAB_00418390:
  *param_2 = (int)pbVar6;
  if (local_14 == 0) {
    local_44._0_2_ = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_0041849e;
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
    FUN_00417f51(local_60,local_8,&local_44);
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
        FUN_00418a3d(&local_44,(uint)pbVar5,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,local_44._2_2_);
        goto LAB_00418423;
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
LAB_00418423:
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
LAB_0041849e:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = (ushort)local_44;
  return local_18;
}


/* FUN_004184e9 @ 004184e9 */

undefined4 __cdecl
FUN_004184e9(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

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
LAB_00418560:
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
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_004185de;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_004185de:
            pcVar11 = "1#QNAN";
            goto LAB_004185e3;
          }
          pcVar11 = "1#IND";
        }
        FUN_00410630((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_004185e3:
        FUN_00410630((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      local_8 = 0;
      goto LAB_0041874f;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_00418a3d((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_0041881d((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    if ((param_5 & 1) == 0) {
      iVar10 = param_4;
    }
    else {
      iVar10 = param_4 + sVar8;
      if (param_4 + sVar8 < 1) goto LAB_00418560;
    }
    if (0x15 < iVar10) {
      iVar10 = 0x15;
    }
    iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
    local_a = 0;
    cStack_9 = '\0';
    param_6 = (short *)0x8;
    do {
      FUN_00417ef6((uint *)&local_14);
      param_6 = (short *)((int)param_6 + -1);
    } while (param_6 != (short *)0x0);
    if (iVar9 < 0) {
      param_6 = (short *)0x0;
      for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
        FUN_00417f24((uint *)&local_14);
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
        FUN_00417ef6((uint *)&local_14);
        FUN_00417ef6((uint *)&local_14);
        ___add_12((uint *)&local_14,&param_1);
        FUN_00417ef6((uint *)&local_14);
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
          if (psVar1 <= psVar7) goto LAB_0041873b;
          break;
        }
        *(char *)psVar7 = '0';
      }
      psVar7 = (short *)((int)psVar7 + 1);
      *psVar3 = *psVar3 + 1;
LAB_0041873b:
      *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_0041873d:
      cVar4 = ((char)psVar7 - (char)psVar3) + -3;
      *(char *)((int)psVar3 + 3) = cVar4;
      *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
      goto LAB_0041874f;
    }
    for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
      if ((char)*psVar7 != '0') {
        if (psVar1 <= psVar7) goto LAB_0041873d;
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
LAB_0041874f:
  return local_8;
}


/* FUN_0041877c @ 0041877c */

uint * __cdecl FUN_0041877c(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_00410630(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


/* FUN_004187a7 @ 004187a7 */

int __cdecl FUN_004187a7(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_0043b9a0) {
    bVar1 = *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          DAT_0043a358 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  DAT_0043a358 = 9;
  return -1;
}


/* FUN_0041881d @ 0041881d */

void __cdecl FUN_0041881d(int *param_1,int *param_2)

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
LAB_004188c0:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_004188c0;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_00417e77(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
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
LAB_00418974:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_00417f24((uint *)&local_28);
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
          FUN_00417ef6((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_00418974;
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
      if (0x7ffe < (ushort)param_1) goto LAB_00418a1d;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_00418a1d:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}


/* FUN_00418a3d @ 00418a3d */

void __cdecl FUN_00418a3d(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x41d040;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x41d1a0;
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
        FUN_0041881d(param_1,piVar4);
      }
    }
  }
  return;
}


/* RtlUnwind @ 00418ac0 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00418ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


/* FUN_00418ac6 @ 00418ac6 */

DWORD __cdecl FUN_00418ac6(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((DAT_0043b9a0 <= param_1) ||
     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) == 0)) {
    DAT_0043a35c = 0;
    DAT_0043a358 = 9;
    return 0xffffffff;
  }
  DVar1 = FUN_004116c5(param_1,0,1);
  DVar2 = 0xffffffff;
  if (DVar1 != 0xffffffff) {
    DVar2 = FUN_004116c5(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_004116c5(param_1,DVar1,0);
    }
  }
  return DVar2;
}


/* FUN_00418b3e @ 00418b3e */

undefined4 __cdecl FUN_00418b3e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* FUN_00418b46 @ 00418b46 */

undefined4 __cdecl FUN_00418b46(LPCSTR param_1)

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
  FUN_004154d4(uVar2);
  return 0xffffffff;
}


/* FUN_00418b70 @ 00418b70 */

void __cdecl FUN_00418b70(LPCSTR param_1)

{
  FUN_00418b46(param_1);
  return;
}


/* __putw @ 00418b7b */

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
      FUN_0041175f((int)(char)*piVar4,(int *)pFVar2);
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


/* __getw @ 00418bba */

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
      uVar4 = FUN_00410c48(&pFVar2->_ptr);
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


/* __strcmpi @ 00418c00 */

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
  
  if (DAT_0043a3f4 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_00418c4e;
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
LAB_00418c4e:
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
      uVar8 = FUN_004101ae(in_ECX,uVar8);
      uVar7 = FUN_004101ae(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}


/* FUN_00418c8c @ 00418c8c */

/* WARNING: Variable defined which should be unmapped: param_1 */

uint * __cdecl FUN_00418c8c(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_0043a3f4 == 0) {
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
    _Size = FUN_00413384(DAT_0043a3f4,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_00413384(DAT_0043a3f4,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_00410630(param_1,(uint *)local_8);
    }
    FUN_0040fec1(local_8);
  }
  return param_1;
}


/* FUN_00418d30 @ 00418d30 */

undefined4 __cdecl FUN_00418d30(byte *param_1,char *param_2,void *param_3)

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
    if (DAT_0043a3f4 == 0) {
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
        if (bVar2 != (byte)uVar3) goto LAB_00418d8b;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_00418d8b:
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
        uVar6 = FUN_004101ae(param_3,uVar6);
        uVar4 = FUN_004101ae(this,uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_00418dcd;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_00418dcd:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}


/* FUN_00418ddd @ 00418ddd */

uint FUN_00418ddd(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  _INPUT_RECORD local_20;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_0041d6a0 != 0xffffffff) {
    uVar1 = DAT_0041d6a0 & 0xff;
    DAT_0041d6a0 = 0xffffffff;
    return uVar1;
  }
  if (DAT_0041d6a4 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  if (DAT_0041d6a4 == (HANDLE)0xfffffffe) {
    FUN_00418f6e();
  }
  GetConsoleMode(DAT_0041d6a4,&local_c);
  SetConsoleMode(DAT_0041d6a4,0);
  do {
    do {
      BVar2 = ReadConsoleInputA(DAT_0041d6a4,&local_20,1,&local_8);
      if ((BVar2 == 0) || (local_8 == 0)) {
        uVar1 = 0xffffffff;
        goto LAB_00418e9c;
      }
    } while ((local_20.EventType != 1) || (local_20.Event.KeyEvent.bKeyDown == 0));
    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;
    if (uVar1 != 0) goto LAB_00418e9c;
    pbVar3 = (byte *)FUN_00418eae((int)&local_20.Event);
  } while (pbVar3 == (byte *)0x0);
  uVar1 = (uint)*pbVar3;
  DAT_0041d6a0 = (uint)pbVar3[1];
LAB_00418e9c:
  SetConsoleMode(DAT_0041d6a4,local_c);
  return uVar1;
}


/* FUN_00418eae @ 00418eae */

char * __cdecl FUN_00418eae(int param_1)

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
          pcVar2 = &DAT_0041d3d8 + (uint)*(ushort *)(param_1 + 8) * 8;
        }
        else {
          pcVar2 = &DAT_0041d3da + (uint)*(ushort *)(param_1 + 8) * 8;
        }
      }
      else {
        pcVar2 = &DAT_0041d3dc + (uint)*(ushort *)(param_1 + 8) * 8;
      }
    }
    else {
      pcVar2 = &DAT_0041d3de + (uint)*(ushort *)(param_1 + 8) * 8;
    }
    if (((*pcVar2 != '\0') && (*pcVar2 != -0x20)) || (pcVar2[1] == '\0')) {
      pcVar2 = (char *)0x0;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    iVar3 = 0;
    psVar4 = &DAT_0041d360;
    do {
      if (*psVar4 == *(short *)(param_1 + 8)) {
        if ((uVar1 & 3) != 0) {
          return (char *)(iVar3 * 10 + 0x41d368);
        }
        if ((uVar1 & 0xc) != 0) {
          return (char *)(iVar3 * 10 + 0x41d366);
        }
        if ((uVar1 & 0x10) == 0) {
          return (char *)(iVar3 * 10 + 0x41d362);
        }
        return (char *)(iVar3 * 10 + 0x41d364);
      }
      psVar4 = psVar4 + 5;
      iVar3 = iVar3 + 1;
    } while ((int)psVar4 < 0x41d3d8);
  }
  return pcVar2;
}


/* FUN_00418f6e @ 00418f6e */

void FUN_00418f6e(void)

{
  DAT_0041d6a4 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}


