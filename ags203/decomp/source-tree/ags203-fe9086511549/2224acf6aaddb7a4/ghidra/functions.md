<!-- migrated-json-sha256: 49dd56d45bb00d755c716a67aeb97b4673d0025b2be575bb9da2db859f22cae5 -->
# functions

> Records: 426. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.

| Record | name | entry | body_min | body_max | signature | parameter_storage | return_storage | decompile_strategy | decompile_fallback_reason | decompile_fallback_signature | decompile_fallback_transaction_rolled_back | decompile_completed | decompile_error | decompile_timed_out | decompile_cancelled | decompile_failed_to_start | isolated_retry | retry_error | pseudocode |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| 0 | s:FUN_00401000 | s:00401000 | s:00401000 | s:00401009 | s:undefined FUN_00401000(undefined1 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401000(undefined1 param_1)\n\n{\n  DAT_00426084._0_1_ = param_1;\n  return;\n}\n\n |
| 1 | s:FUN_00401010 | s:00401010 | s:00401010 | s:0040102b | s:undefined FUN_00401010(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401010(int param_1)\n\n{\n  if (param_1 == 0) {\n    DAT_00426080 = *(undefined4 *)Ordinal_964_exref;\n    return;\n  }\n  DAT_00426080 = param_1;\n  return;\n}\n\n |
| 2 | s:FUN_00401030 | s:00401030 | s:00401030 | s:0040104f | s:undefined FUN_00401030(int param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00401030(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)\n\n{\n  *(undefined1 *)(param_5 + param_1 * 4) = param_2;\n  *(undefined1 *)(param_5 + 1 + param_1 * 4) = param_3;\n  *(undefined1 *)(param_5 + 2 + param_1 * 4) = param_4;\n  return;\n}\n\n |
| 3 | s:FUN_00401050 | s:00401050 | s:00401050 | s:0040108f | s:undefined FUN_00401050(uint param_1, uint param_2, undefined4 param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401050(uint param_1,uint param_2,undefined4 param_3,int param_4)\n\n{\n  undefined4 uVar1;\n  uint uVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  int iVar5;\n  \n  uVar2 = param_1 & 0xff;\n  uVar3 = param_2 & 0xff;\n  uVar1 = *(undefined4 *)(param_4 + uVar2 * 4);\n  if (uVar3 <= uVar2) {\n    *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;\n    return;\n  }\n  puVar4 = (undefined4 *)(param_4 + uVar2 * 4);\n  iVar5 = uVar3 - uVar2;\n  do {\n    *puVar4 = puVar4[1];\n    puVar4 = puVar4 + 1;\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;\n  return;\n}\n\n |
| 4 | s:FUN_00401090 | s:00401090 | s:00401090 | s:004010f7 | s:undefined4 * FUN_00401090(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00401090(int param_1,int param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = (param_3 - param_1) + 1;\n  iVar2 = (param_4 - param_2) + 1;\n  if (iVar1 < 1) {\n    iVar1 = 1;\n  }\n  if (iVar2 < 1) {\n    iVar2 = 1;\n  }\n  DAT_0042607c = (undefined4 *)Ordinal_507(iVar1,iVar2);\n  if (DAT_0042607c == (undefined4 *)0x0) {\n    return (undefined4 *)0x0;\n  }\n  Ordinal_469(DAT_00426080,DAT_0042607c,param_1,param_2,0,0,*DAT_0042607c,DAT_0042607c[1]);\n  return DAT_0042607c;\n}\n\n |
| 5 | s:FUN_00401100 | s:00401100 | s:00401100 | s:0040111b | s:uint FUN_00401100(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00401100(int *param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = FUN_0040fb5a((char *)&param_1,2,1,param_1);\n  return CONCAT22((short)(uVar1 >> 0x10),param_1._0_2_);\n}\n\n |
| 6 | s:FUN_00401120 | s:00401120 | s:00401120 | s:004012d3 | s:undefined4 FUN_00401120(char * param_1, int * param_2, int * param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00401120(char *param_1,int *param_2,int *param_3,int param_4,int param_5)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  uint uVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  int *piVar7;\n  char local_14 [20];\n  \n  piVar1 = param_3;\n  pFVar2 = (FILE *)FUN_0040e660((LPCSTR)param_2,&DAT_0041a270);\n  if (pFVar2 == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  uVar3 = FUN_00401100((int *)pFVar2);\n  FUN_0040fb5a(local_14,0xd,1,(int *)pFVar2);\n  iVar5 = 0x100;\n  do {\n    FUN_0040fb5a(param_1,3,1,(int *)pFVar2);\n    param_1 = param_1 + 4;\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  if (4 < (short)uVar3) {\n    return 0xffffffff;\n  }\n  if ((short)uVar3 == 4) {\n    uVar3 = FUN_00401100((int *)pFVar2);\n    param_1 = (char *)(int)(short)uVar3;\n  }\n  else {\n    FUN_00401100((int *)pFVar2);\n    param_1 = (char *)0xc8;\n  }\n  if (param_4 <= param_5) {\n    piVar7 = param_3 + param_4;\n    for (iVar5 = (param_5 - param_4) + 1; iVar5 != 0; iVar5 = iVar5 + -1) {\n      *piVar7 = 0;\n      piVar7 = piVar7 + 1;\n    }\n  }\n  param_3 = (int *)0x0;\n  if (-1 < (int)param_1) {\n    param_2 = piVar1;\n    do {\n      uVar3 = FUN_00401100((int *)pFVar2);\n      if ((short)uVar3 == 0) {\n        *param_2 = 0;\n        if ((pFVar2->_flag & 0x10) != 0) break;\n      }\n      else {\n        if (((pFVar2->_flag & 0x10) != 0) \|\| (param_5 < (int)param_3)) break;\n        uVar3 = FUN_00401100((int *)pFVar2);\n        uVar6 = (uint)(short)uVar3;\n        uVar3 = FUN_00401100((int *)pFVar2);\n        iVar5 = (int)(short)uVar3;\n        if ((int)param_3 < param_4) {\n          FUN_0040fc42((int *)pFVar2,iVar5 * uVar6,1);\n        }\n        else {\n          iVar4 = Ordinal_507(uVar6,iVar5);\n          *param_2 = iVar4;\n          if (iVar4 == 0) {\n            FUN_0040fb04(pFVar2);\n            return 0xffffffff;\n          }\n          if (0 < iVar5) {\n            iVar4 = 0x40;\n            do {\n              FUN_0040fb5a(*(char **)(*param_2 + iVar4),uVar6,1,(int *)pFVar2);\n              iVar4 = iVar4 + 4;\n              iVar5 = iVar5 + -1;\n            } while (iVar5 != 0);\n          }\n        }\n      }\n      param_3 = (int *)((int)param_3 + 1);\n      param_2 = param_2 + 1;\n    } while ((int)param_3 <= (int)param_1);\n  }\n  FUN_0040fb04(pFVar2);\n  return 0;\n}\n\n |
| 7 | s:FUN_004012e0 | s:004012e0 | s:004012e0 | s:004013c1 | s:char * FUN_004012e0(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004012e0(LPCSTR param_1)\n\n{\n  byte bVar1;\n  FILE *pFVar2;\n  byte *pbVar3;\n  int iVar4;\n  uint uVar5;\n  byte *pbVar6;\n  bool bVar7;\n  byte local_10 [15];\n  undefined1 local_1;\n  \n  pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);\n  if (pFVar2 == (FILE *)0x0) {\n    return (char *)0x0;\n  }\n  local_1 = 0;\n  FUN_0040fb5a((char *)local_10,0xf,1,(int *)pFVar2);\n  pbVar3 = local_10;\n  pbVar6 = PTR_s_WGT_Font_File_0041a054;\n  do {\n    bVar1 = *pbVar3;\n    bVar7 = bVar1 < *pbVar6;\n    if (bVar1 != *pbVar6) {\nLAB_0040134f:\n      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);\n      goto LAB_00401354;\n    }\n    if (bVar1 == 0) break;\n    bVar1 = pbVar3[1];\n    bVar7 = bVar1 < pbVar6[1];\n    if (bVar1 != pbVar6[1]) goto LAB_0040134f;\n    pbVar3 = pbVar3 + 2;\n    pbVar6 = pbVar6 + 2;\n  } while (bVar1 != 0);\n  iVar4 = 0;\nLAB_00401354:\n  if (iVar4 == 0) {\n    uVar5 = FUN_00418b3e((int)pFVar2);\n    FUN_00418ac6(uVar5);\n    uVar5 = DAT_004396a0;\n    DAT_00423f28 = _malloc(DAT_004396a0 + 0x28);\n    FUN_0040fb04(pFVar2);\n    pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);\n    FUN_0040fb5a(DAT_00423f28,uVar5,1,(int *)pFVar2);\n    FUN_0040fb04(pFVar2);\n    return DAT_00423f28;\n  }\n  FUN_0040fb04(pFVar2);\n  return (char *)0x0;\n}\n\n |
| 8 | s:FUN_004013d0 | s:004013d0 | s:004013d0 | s:004013d9 | s:undefined FUN_004013d0(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004013d0(undefined4 param_1)\n\n{\n  DAT_00438fe0 = param_1;\n  return;\n}\n\n |
| 9 | s:FUN_004013e0 | s:004013e0 | s:004013e0 | s:0040150c | s:int FUN_004013e0(int param_1, int param_2, int param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004013e0(int param_1,int param_2,int param_3,uint param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  short *psVar6;\n  \n  iVar1 = param_3;\n  if (0x7f < param_4) {\n    return 0;\n  }\n  param_3 = 0;\n  iVar5 = (int)*(short *)(iVar1 + *(short *)(iVar1 + 0xf) + param_4 * 2);\n  iVar2 = (int)*(short *)(iVar5 + iVar1);\n  psVar6 = (short *)(iVar5 + iVar1);\n  iVar1 = iVar2 + -1;\n  if (0 < psVar6[1]) {\n    param_4 = 0;\n    do {\n      uVar4 = 0;\n      if (0 < iVar2) {\n        do {\n          uVar3 = uVar4 & 0x80000007;\n          if ((int)uVar3 < 0) {\n            uVar3 = (uVar3 - 1 \| 0xfffffff8) + 1;\n          }\n          if (DAT_00438fe0 == 1 \|\|\n              ((byte)(0x80 >> ((byte)uVar3 & 0x1f)) &\n              *(byte *)(((int)(uVar4 + ((int)uVar4 >> 0x1f & 7U)) >> 3) + param_4 + 4 + (int)psVar6)\n              ) == 0) {\n            if (DAT_00438fe0 != 0) {\n              iVar2 = *(int *)(DAT_00426080 + 0x1c);\n              uVar3 = DAT_00438fe4;\n              goto LAB_004014c7;\n            }\n          }\n          else {\n            iVar2 = *(int *)(DAT_00426080 + 0x1c);\n            uVar3 = DAT_00426084 & 0xff;\nLAB_004014c7:\n            (**(code **)(iVar2 + 0x24))(DAT_00426080,uVar4 + param_1,param_2,uVar3);\n          }\n          iVar2 = (int)*psVar6;\n          uVar4 = uVar4 + 1;\n        } while ((int)uVar4 < iVar2);\n      }\n      param_4 = param_4 + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + 1;\n      param_3 = param_3 + 1;\n      param_2 = param_2 + 1;\n    } while (param_3 < psVar6[1]);\n  }\n  return (int)*psVar6;\n}\n\n |
| 10 | s:FUN_00401510 | s:00401510 | s:00401510 | s:00401560 | s:int FUN_00401510(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00401510(char *param_1,int param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  \n  iVar2 = -1;\n  iVar5 = 0;\n  uVar4 = 0;\n  pcVar6 = param_1;\n  do {\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n  } while (cVar1 != '\\0');\n  if (iVar2 == -2) {\n    return 0;\n  }\n  do {\n    iVar5 = iVar5 + *(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 +\n                                         param_2) + param_2);\n    uVar3 = 0xffffffff;\n    uVar4 = uVar4 + 1;\n    pcVar6 = param_1;\n    do {\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    if (~uVar3 - 1 <= uVar4) {\n      return iVar5;\n    }\n  } while( true );\n}\n\n |
| 11 | s:FUN_00401570 | s:00401570 | s:00401570 | s:004015c6 | s:int FUN_00401570(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00401570(char *param_1,int param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  \n  iVar2 = -1;\n  iVar5 = 0;\n  uVar4 = 0;\n  pcVar6 = param_1;\n  do {\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n  } while (cVar1 != '\\0');\n  if (iVar2 == -2) {\n    return 0;\n  }\n  do {\n    iVar2 = (int)*(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 + param_2\n                                      ) + param_2 + 2);\n    if (iVar5 < iVar2) {\n      iVar5 = iVar2;\n    }\n    uVar3 = 0xffffffff;\n    uVar4 = uVar4 + 1;\n    pcVar6 = param_1;\n    do {\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    if (~uVar3 - 1 <= uVar4) {\n      return iVar5;\n    }\n  } while( true );\n}\n\n |
| 12 | s:FUN_004015d0 | s:004015d0 | s:004015d0 | s:0040162b | s:undefined FUN_004015d0(int param_1, int param_2, int param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004015d0(int param_1,int param_2,int param_3,char *param_4)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  \n  if (param_2 <= *(int *)(DAT_00426080 + 0x18)) {\n    iVar2 = -1;\n    uVar4 = 0;\n    pcVar5 = param_4;\n    do {\n      if (iVar2 == 0) break;\n      iVar2 = iVar2 + -1;\n      cVar1 = *pcVar5;\n      pcVar5 = pcVar5 + 1;\n    } while (cVar1 != '\\0');\n    if (iVar2 != -2) {\n      do {\n        iVar2 = FUN_004013e0(param_1,param_2,param_3,(int)param_4[uVar4]);\n        param_1 = param_1 + iVar2;\n        uVar3 = 0xffffffff;\n        uVar4 = uVar4 + 1;\n        pcVar5 = param_4;\n        do {\n          if (uVar3 == 0) break;\n          uVar3 = uVar3 - 1;\n          cVar1 = *pcVar5;\n          pcVar5 = pcVar5 + 1;\n        } while (cVar1 != '\\0');\n      } while (uVar4 < ~uVar3 - 1);\n    }\n  }\n  return;\n}\n\n |
| 13 | s:FUN_00401630 | s:00401630 | s:00401630 | s:00401675 | s:undefined FUN_00401630(int param_1, int param_2, int param_3, byte * param_4, undefined4 param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401630(int param_1,int param_2,int param_3,byte *param_4,undefined4 param_5)\n\n{\n  char local_7d0 [2000];\n  \n  FUN_0040fe4c(local_7d0,param_4,&param_5);\n  FUN_004015d0(param_1,param_2,param_3,local_7d0);\n  return;\n}\n\n |
| 14 | s:FUN_00401680 | s:00401680 | s:00401680 | s:004016e6 | s:undefined FUN_00401680(undefined4 param_1, undefined4 param_2, undefined4 * param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401680(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)\n\n{\n  if (param_4 == 0) {\n    Ordinal_469(param_3,DAT_00426080,0,0,param_1,param_2,*param_3,param_3[1]);\n    return;\n  }\n  if (*(int *)param_3[7] == 8) {\n    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x40))();\n    return;\n  }\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x3c))(DAT_00426080,param_3,param_1,param_2);\n  return;\n}\n\n |
| 15 | s:FUN_004016f0 | s:004016f0 | s:004016f0 | s:0040179e | s:undefined FUN_004016f0(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_004016f0(int param_1,int param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  \n  DAT_004275d8 = 0xfe;\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n            (DAT_00426080,param_1,param_2,param_3,param_4,0xfe);\n  iVar3 = param_3 + 1;\n  iVar1 = param_2 + -1;\n  iVar4 = param_1 + -1;\n  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,0xfd);\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x2c))(DAT_00426080,iVar4,iVar1,iVar3,0xfd);\n  iVar2 = param_4 + 1;\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))\n            (DAT_00426080,iVar4,iVar1,iVar4,iVar2,_DAT_004275d8 & 0xff);\n  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,0xff);\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x2c))(DAT_00426080,iVar4,iVar2,iVar3,0xff);\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))\n            (DAT_00426080,iVar3,iVar1,iVar3,iVar2,_DAT_004275d8 & 0xff);\n  return;\n}\n\n |
| 16 | s:FUN_004017a0 | s:004017a0 | s:004017a0 | s:0040184a | s:uint FUN_004017a0(int param_1, int param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004017a0(int param_1,int param_2,undefined4 *param_3)\n\n{\n  char cVar1;\n  uint uVar2;\n  int iVar3;\n  int iVar4;\n  bool bVar5;\n  \n  iVar4 = 0;\n  if (0 < param_2) {\n    while( true ) {\n      uVar2 = FUN_0041007b(param_3);\n      cVar1 = (char)uVar2;\n      if ((*(byte *)(param_3 + 3) & 0x20) != 0) break;\n      if (cVar1 == -0x80) {\n        cVar1 = '\\0';\nLAB_004017d1:\n        iVar3 = (int)cVar1;\n        if (cVar1 != -1) {\n          do {\n            if (iVar4 == param_2) {\n              return 0xffffffff;\n            }\n            uVar2 = FUN_0041007b(param_3);\n            *(char *)(iVar4 + param_1) = (char)uVar2;\n            iVar4 = iVar4 + 1;\n            bVar5 = iVar3 != 0;\n            iVar3 = iVar3 + -1;\n          } while (bVar5);\n        }\n      }\n      else {\n        if (-1 < cVar1) goto LAB_004017d1;\n        uVar2 = FUN_0041007b(param_3);\n        iVar3 = -(int)cVar1;\n        if (-(int)cVar1 != -1) {\n          do {\n            if (iVar4 == param_2) {\n              return 0xffffffff;\n            }\n            *(char *)(iVar4 + param_1) = (char)uVar2;\n            iVar4 = iVar4 + 1;\n            bVar5 = iVar3 != 0;\n            iVar3 = iVar3 + -1;\n          } while (bVar5);\n        }\n      }\n      if (param_2 <= iVar4) {\n        return param_3[3] & 0x20;\n      }\n    }\n  }\n  return param_3[3] & 0x20;\n}\n\n |
| 17 | s:FUN_00401850 | s:00401850 | s:00401850 | s:00401882 | s:undefined FUN_00401850(char * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401850(char *param_1,int *param_2)\n\n{\n  char *pcVar1;\n  char cVar2;\n  \n  cVar2 = *param_1;\n  while (cVar2 != '\\0') {\n    FUN_0040fe9d((int)cVar2,param_2);\n    pcVar1 = param_1 + 1;\n    param_1 = param_1 + 1;\n    cVar2 = *pcVar1;\n  }\n  FUN_0040fe9d(0,param_2);\n  return;\n}\n\n |
| 18 | s:FUN_00401890 | s:00401890 | s:00401890 | s:004018c6 | s:undefined FUN_00401890(char * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401890(char *param_1,undefined4 *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  \n  uVar2 = FUN_0041007b(param_2);\n  *param_1 = (char)uVar2;\n  bVar1 = *(byte *)(param_2 + 3);\n  while (((bVar1 & 0x10) == 0 && (*param_1 != '\\0'))) {\n    param_1 = param_1 + 1;\n    uVar2 = FUN_0041007b(param_2);\n    *param_1 = (char)uVar2;\n    bVar1 = *(byte *)(param_2 + 3);\n  }\n  return;\n}\n\n |
| 19 | s:FUN_004018d0 | s:004018d0 | s:004018d0 | s:004018f9 | s:undefined FUN_004018d0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004018d0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)\n\n{\n  if (-1 < param_3 + -1) {\n    do {\n      (*(code *)param_4)();\n      param_3 = param_3 + -1;\n    } while (param_3 != 0);\n  }\n  return;\n}\n\n |
| 20 | s:FUN_00401900 | s:00401900 | s:00401900 | s:00401968 | s:undefined FUN_00401900(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_00401900(undefined4 *param_1)\n\n{\n  undefined4 uVar1;\n  int iVar2;\n  \n  uVar1 = Ordinal_507(0x140,200);\n  param_1[1] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  param_1[2] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  param_1[3] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  *param_1 = uVar1;\n  iVar2 = Ordinal_507(0x140,200);\n  param_1[4] = iVar2;\n  if (iVar2 == 0) {\n    FUN_00405e70(s_roomstruct__allocall__out_of_mem_0041a278);\n  }\n  return;\n}\n\n |
| 21 | s:FUN_00401970 | s:00401970 | s:00401970 | s:004019a7 | s:undefined FUN_00401970(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_00401970(int param_1)\n\n{\n  undefined4 *puVar1;\n  int iVar2;\n  \n  iVar2 = 0;\n  if (0 < *(short *)(param_1 + 0x8d0)) {\n    puVar1 = (undefined4 *)(param_1 + 0x94c);\n    do {\n      if ((LPVOID)*puVar1 != (LPVOID)0x0) {\n        FUN_0040fec1((LPVOID)*puVar1);\n      }\n      iVar2 = iVar2 + 1;\n      puVar1 = puVar1 + 1;\n    } while (iVar2 < *(short *)(param_1 + 0x8d0));\n  }\n  return;\n}\n\n |
| 22 | s:FUN_004019b0 | s:004019b0 | s:004019b0 | s:00401ade | s:int FUN_004019b0(LPCSTR param_1, uint * param_2, char * param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004019b0(LPCSTR param_1,uint *param_2,char *param_3,int param_4)\n\n{\n  uint *puVar1;\n  FILE *pFVar2;\n  int iVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  uint uVar6;\n  uint *puVar7;\n  \n  puVar7 = param_2;\n  DAT_00426068 = param_2;\n  pFVar2 = (FILE *)FUN_0040e660(param_1,&DAT_0041a270);\n  FUN_0040fc42((int *)pFVar2,param_4,0);\n  FUN_0040fb5a(param_3,4,0x100,(int *)pFVar2);\n  FUN_0040fb5a((char *)&DAT_00439944,4,1,(int *)pFVar2);\n  FUN_0040fb5a((char *)&param_2,4,1,(int *)pFVar2);\n  iVar3 = FUN_0040fef0((char *)pFVar2);\n  param_2 = (uint *)((int)param_2 + iVar3);\n  pFVar4 = (FILE *)FUN_00410068(PTR_s__aclzw_tmp_0041a064,&DAT_0041a274);\n  DAT_00439940 = 0;\n  DAT_00439948 = 0;\n  FUN_0040e7e0((int *)pFVar2,(int *)pFVar4);\n  puVar1 = param_2;\n  FUN_0040fb04(pFVar4);\n  FUN_0040fb04(pFVar2);\n  pFVar2 = (FILE *)FUN_00410068(PTR_s__aclzw_tmp_0041a064,&DAT_0041a270);\n  uVar5 = __getw(pFVar2);\n  uVar6 = __getw(pFVar2);\n  if (uVar6 != puVar7[1] \|\| uVar5 != *puVar7) {\n    Ordinal_541(puVar7);\n    puVar7 = (uint *)Ordinal_507(uVar5,uVar6);\n    DAT_00426068 = puVar7;\n  }\n  *puVar7 = uVar5;\n  puVar7[1] = uVar6;\n  FUN_0040fb5a((char *)puVar7[0x10],uVar5,uVar6,(int *)pFVar2);\n  FUN_0040fb04(pFVar2);\n  FUN_00418b70(PTR_s__aclzw_tmp_0041a064);\n  return (int)puVar1;\n}\n\n |
| 23 | s:FUN_00401ae0 | s:00401ae0 | s:00401ae0 | s:00401b7a | s:undefined FUN_00401ae0(int * param_1, int * param_2, undefined4 param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401ae0(int *param_1,int *param_2,undefined4 param_3,int param_4)\n\n{\n  int *piVar1;\n  int iVar2;\n  int *piVar3;\n  int iVar4;\n  \n  piVar1 = param_1;\n  FUN_0040fc42(param_1,param_4,0);\n  piVar3 = param_2;\n  Ordinal_541(*param_2);\n  FUN_0040fb5a((char *)&param_1,2,1,piVar1);\n  FUN_0040fb5a((char *)&param_4,2,1,piVar1);\n  iVar2 = Ordinal_507((int)(short)param_1,(int)(short)param_4);\n  *piVar3 = iVar2;\n  iVar4 = 0;\n  if (0 < (short)param_4) {\n    piVar3 = (int *)(iVar2 + 0x40);\n    do {\n      FUN_004017a0(*piVar3,(int)(short)param_1,piVar1);\n      iVar4 = iVar4 + 1;\n      piVar3 = piVar3 + 1;\n    } while (iVar4 < (short)param_4);\n  }\n  FUN_0040fc42(piVar1,0x300,1);\n  FUN_0040fef0((char *)piVar1);\n  return;\n}\n\n |
| 24 | s:FUN_00401b80 | s:00401b80 | s:00401b80 | s:00401bb2 | s:undefined FUN_00401b80(char * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401b80(char *param_1,int *param_2)\n\n{\n  FUN_0040fb5a(param_1,2,5,param_2);\n  FUN_0040fb5a(param_1 + 0xe,2,0x78,param_2);\n  param_1[0xc] = '\\0';\n  param_1[0xd] = '\\0';\n  param_1[10] = '\\0';\n  param_1[0xb] = '\\0';\n  return;\n}\n\n |
| 25 | s:FUN_00401bc0 | s:00401bc0 | s:00401bc0 | s:00401c1b | s:undefined FUN_00401bc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00401bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5\n            ,undefined2 param_6)\n\n{\n  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x80) * 4) = param_2;\n  *(undefined4 *)(param_1 + 0x20 + *(int *)(param_1 + 0x80) * 4) = param_3;\n  *(undefined4 *)(param_1 + 0x40 + *(int *)(param_1 + 0x80) * 4) = param_4;\n  *(undefined4 *)(param_1 + 0x60 + *(int *)(param_1 + 0x80) * 4) = param_5;\n  *(undefined2 *)(param_1 + 0x84 + *(int *)(param_1 + 0x80) * 2) = param_6;\n  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;\n  return;\n}\n\n |
| 26 | s:FUN_00401c20 | s:00401c20 | s:00401c20 | s:00402470 | s:undefined FUN_00401c20(int * param_1, LPCSTR param_2, int * param_3, short param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401c20(int *param_1,LPCSTR param_2,int *param_3,short param_4)\n\n{\n  char cVar1;\n  short sVar2;\n  char *pcVar3;\n  int iVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  short *psVar8;\n  int *piVar9;\n  char *pcVar10;\n  undefined4 *puVar11;\n  int *piVar12;\n  char *pcVar13;\n  undefined4 local_13c;\n  byte *local_138;\n  int local_134;\n  undefined4 local_130;\n  char local_12c [300];\n  \n  iVar7 = 0;\n  DAT_00438fe8 = 0;\n  *(undefined2 *)(param_1 + 0xdc6) = 0x140;\n  *(undefined2 *)((int)param_1 + 0x371a) = 200;\n  *(undefined2 *)(param_1 + 0xdc7) = 1;\n  param_1[0x502] = 0;\n  param_1[0x896] = 0;\n  piVar9 = param_1 + 0xdbc;\n  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = -1;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0x897;\n  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  puVar11 = (undefined4 *)((int)param_1 + 0x371e);\n  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *puVar11 = 0;\n    puVar11 = puVar11 + 1;\n  }\n  *(undefined2 *)puVar11 = 0;\n  do {\n    FUN_00410095((undefined1 *)((int)param_1 + iVar7 * 0x1e + 0x22ac),(byte *)s_HOTSPOT__d_0041a2a8,\n                 iVar7);\n    if (iVar7 == 0) {\n      uVar5 = 0xffffffff;\n      pcVar3 = s_NO_HOTSPOT_0041a29c;\n      do {\n        pcVar10 = pcVar3;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar10 = pcVar3 + 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar10;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      piVar9 = (int *)(pcVar10 + -uVar5);\n      piVar12 = param_1 + 0x8ab;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *piVar12 = *piVar9;\n        piVar9 = piVar9 + 1;\n        piVar12 = piVar12 + 1;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *(char *)piVar12 = (char)*piVar9;\n        piVar9 = (int *)((int)piVar9 + 1);\n        piVar12 = (int *)((int)piVar12 + 1);\n      }\n    }\n    iVar7 = iVar7 + 1;\n  } while (iVar7 < 0x14);\n  piVar9 = param_1 + 0x941;\n  for (iVar4 = 0x2e4; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0xc25;\n  for (iVar4 = 0x172; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0xd97;\n  for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  FUN_0040fb5a((char *)(param_1 + 0x105),2,1,param_3);\n  FUN_0040fb5a((char *)((int)param_1 + 0x416),2,(int)(short)param_1[0x105],param_3);\n  local_13c._0_2_ = 0;\n  if (param_4 < 9) {\n    if (param_4 < 7) {\n      FUN_00401b80((char *)(param_1 + 0x10d),param_3);\n      *(undefined2 *)(param_1 + 0x110) = 1;\n      *(undefined2 *)((int)param_1 + 0x43e) = 1;\n      FUN_00401b80((char *)(param_1 + 0x14e),param_3);\n      FUN_00401b80((char *)(param_1 + 399),param_3);\n      FUN_00401b80((char *)(param_1 + 0x1d0),param_3);\n      FUN_0040fb5a((char *)(param_1 + 0x211),1,5,param_3);\n      FUN_0040fb5a((char *)((int)param_1 + 0x84b),1,0x78,param_3);\n      local_13c._0_2_ = -2;\n    }\n    else {\n      FUN_0040fb5a((char *)(param_1 + 0x10d),2,0x7f,param_3);\n      FUN_0040fb5a((char *)(param_1 + 0x14e),2,0x7f,param_3);\n      FUN_0040fb5a((char *)(param_1 + 399),2,0x7f,param_3);\n      FUN_0040fb5a((char *)(param_1 + 0x1d0),2,0x7f,param_3);\n      FUN_0040fb5a((char *)(param_1 + 0x211),1,0x7f,param_3);\n    }\n  }\n  else {\n    FUN_0040fb5a((char *)(param_1 + 0x896),4,1,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0x941),0x94,0x14,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0xc25),0x94,10,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0xd97),0x94,1,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0x897),4,0x14,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0x8ab),0x1e,0x14,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0x502),4,1,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0x503),0xf4,param_1[0x502],param_3);\n  }\n  if (param_4 < 9) {\n    iVar4 = 0;\n    psVar8 = (short *)((int)param_1 + 0x442);\n    do {\n      if (*psVar8 == 10) {\n        psVar8[0x82] = (short)iVar4 + 7 + (short)local_13c;\n      }\n      sVar2 = *psVar8;\n      if (sVar2 == 9) {\n        DAT_00438fe8 = DAT_00438fe8 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401bc0((int)(param_1 + (iVar4 % 0xf) * 0x25 + 0x966),iVar4 / 0xf,(int)sVar2,\n                     (int)psVar8[0x82],(int)psVar8[0x104],\n                     (short)*(char *)(iVar4 + 0x84b + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      psVar8 = psVar8 + 1;\n    } while (iVar4 < 0x3c);\n    iVar4 = 0;\n    psVar8 = (short *)((int)param_1 + 0x4ba);\n    do {\n      if (*psVar8 == 10) {\n        psVar8[0x82] = (short)iVar4 + 0x43 + (short)local_13c;\n      }\n      sVar2 = *psVar8;\n      if (sVar2 == 9) {\n        DAT_00438fe8 = DAT_00438fe8 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401bc0((int)(param_1 + (iVar4 % 10) * 0x25 + 0xc25),iVar4 / 10,(int)sVar2,\n                     (int)psVar8[0x82],(int)psVar8[0x104],\n                     (short)*(char *)(iVar4 + 0x887 + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      psVar8 = psVar8 + 1;\n    } while (iVar4 < 0x28);\n    iVar4 = 0;\n    piVar9 = param_1 + 0x10d;\n    do {\n      if ((short)*piVar9 == 10) {\n        *(short *)(piVar9 + 0x41) = (short)iVar4;\n      }\n      sVar2 = (short)*piVar9;\n      if (sVar2 == 9) {\n        DAT_00438fe8 = DAT_00438fe8 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401bc0((int)(param_1 + 0xd97),iVar4,(int)sVar2,(int)(short)piVar9[0x41],\n                     (int)(short)piVar9[0x82],(short)*(char *)(iVar4 + 0x844 + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      piVar9 = (int *)((int)piVar9 + 2);\n    } while (iVar4 < 7);\n    piVar9 = param_1 + 0x1d0;\n    iVar4 = 0x6b;\n    do {\n      if ((short)*piVar9 != 0) {\n        DAT_00438fe8 = DAT_00438fe8 + 1;\n      }\n      piVar9 = (int *)((int)piVar9 + 2);\n      iVar4 = iVar4 + -1;\n    } while (iVar4 != 0);\n  }\n  FUN_0040fb5a((char *)((int)param_1 + 0x8ca),2,1,param_3);\n  FUN_0040fb5a((char *)(param_1 + 0x233),2,1,param_3);\n  FUN_0040fb5a((char *)((int)param_1 + 0x8c6),2,1,param_3);\n  FUN_0040fb5a((char *)(param_1 + 0x232),2,1,param_3);\n  pcVar3 = (char *)((int)param_1 + 0x8d2);\n  for (iVar4 = 0x19; iVar4 != 0; iVar4 = iVar4 + -1) {\n    pcVar3[0] = '\\0';\n    pcVar3[1] = '\\0';\n    pcVar3[2] = '\\0';\n    pcVar3[3] = '\\0';\n    pcVar3 = pcVar3 + 4;\n  }\n  psVar8 = (short *)((int)param_1 + 0x8ce);\n  FUN_0040fb5a((char *)psVar8,2,1,param_3);\n  FUN_0040fb5a((char *)((int)param_1 + 0x8d2),10,(int)*psVar8,param_3);\n  if (8 < param_4) {\n    FUN_0040fb5a((char *)(param_1 + 0xdbc),4,(int)*psVar8,param_3);\n    FUN_0040fb5a((char *)(param_1 + 0xdc6),2,1,param_3);\n    FUN_0040fb5a((char *)((int)param_1 + 0x371a),2,1,param_3);\n  }\n  if (10 < param_4) {\n    FUN_0040fb5a((char *)(param_1 + 0xdc7),2,1,param_3);\n  }\n  if (9 < param_4) {\n    FUN_0040fb5a((char *)((int)param_1 + 0x371e),2,0xf,param_3);\n  }\n  local_130 = (char *)((int)param_1 + 0x936);\n  FUN_0040fb5a(local_130,0xb,1,param_3);\n  FUN_0040fb5a((char *)((int)param_1 + 0x941),10,1,param_3);\n  piVar9 = param_1 + 0x234;\n  FUN_0040fb5a((char *)piVar9,2,1,param_3);\n  if (param_4 < 3) {\n    piVar12 = param_1 + 0x27b;\n    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *piVar12 = 0;\n      piVar12 = piVar12 + 1;\n    }\n  }\n  else {\n    FUN_0040fb5a((char *)(param_1 + 0x27b),2,(int)(short)*piVar9,param_3);\n  }\n  local_134 = 0;\n  if (0 < (short)*piVar9) {\n    local_138 = (byte *)((int)param_1 + 0x9ed);\n    local_13c = param_1 + 0x253;\n    do {\n      FUN_00401890(local_12c,param_3);\n      uVar5 = 0xffffffff;\n      pcVar3 = local_12c;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar3 + 1;\n      } while (cVar1 != '\\0');\n      pcVar3 = _malloc(~uVar5 + 1);\n      uVar5 = 0xffffffff;\n      *local_13c = (int)pcVar3;\n      pcVar10 = local_12c;\n      do {\n        pcVar13 = pcVar10;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar13 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar13;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      pcVar10 = pcVar13 + -uVar5;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        pcVar3 = pcVar3 + 4;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *pcVar3 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        pcVar3 = pcVar3 + 1;\n      }\n      uVar5 = 0xffffffff;\n      pcVar3 = local_12c;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar3 + 1;\n      } while (cVar1 != '\\0');\n      if (local_12c[~uVar5 - 2] == -0x38) {\n        uVar5 = 0xffffffff;\n        pcVar3 = local_12c;\n        do {\n          if (uVar5 == 0) break;\n          uVar5 = uVar5 - 1;\n          cVar1 = *pcVar3;\n          pcVar3 = pcVar3 + 1;\n        } while (cVar1 != '\\0');\n        *(undefined1 *)((~uVar5 - 2) + *local_13c) = 0;\n        *local_138 = *local_138 \| 1;\n      }\n      local_134 = local_134 + 1;\n      local_13c = local_13c + 1;\n      local_138 = local_138 + 2;\n    } while (local_134 < (short)param_1[0x234]);\n  }\n  if (param_4 < 6) {\n    *(undefined2 *)(param_1 + 0x4f9) = 0;\n    piVar9 = param_1 + 0x297;\n    for (iVar4 = 0x262; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *piVar9 = 0;\n      piVar9 = piVar9 + 1;\n    }\n  }\n  else {\n    FUN_0040fb5a((char *)(param_1 + 0x4f9),2,1,param_3);\n    sVar2 = (short)param_1[0x4f9];\n    if (0 < sVar2) {\n      FUN_0040fb5a((char *)(param_1 + 0x297),0xf4,(int)sVar2,param_3);\n    }\n  }\n  if (3 < param_4) {\n    FUN_0040f7f0(param_3);\n    FUN_0040f850(param_3,(size_t)param_1);\n  }\n  Ordinal_488(param_1[4]);\n  pcVar3 = (char *)((int)param_1 + 0x13e6);\n  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {\n    pcVar3[0] = '\\0';\n    pcVar3[1] = '\\0';\n    pcVar3[2] = '\\0';\n    pcVar3[3] = '\\0';\n    pcVar3 = pcVar3 + 4;\n  }\n  if (7 < param_4) {\n    FUN_0040fb5a((char *)((int)param_1 + 0x13e6),2,0x10,param_3);\n  }\n  piVar9 = param_1 + 5;\n  if (param_4 < 5) {\n    iVar4 = FUN_0040fef0((char *)param_3);\n    iVar4 = FUN_00401ae0(param_3,param_1,piVar9,iVar4);\n  }\n  else {\n    iVar4 = FUN_0040fef0((char *)param_3);\n    iVar4 = FUN_004019b0(param_2,(uint *)*param_1,(char *)piVar9,iVar4);\n    *param_1 = DAT_00426068;\n  }\n  if (param_4 < 0xb && 0x140 < *(int *)*param_1) {\n    *(undefined2 *)(param_1 + 0xdc7) = 2;\n  }\n  if (7 < param_4) {\n    iVar4 = FUN_00401ae0(param_3,param_1 + 4,piVar9,iVar4);\n  }\n  iVar4 = FUN_00401ae0(param_3,param_1 + 1,piVar9,iVar4);\n  iVar4 = FUN_00401ae0(param_3,param_1 + 2,piVar9,iVar4);\n  FUN_00401ae0(param_3,param_1 + 3,piVar9,iVar4);\n  if (param_4 < 9) {\n    do {\n      *local_130 = *local_130 + '<';\n      local_130 = local_130 + 1;\n    } while ((int)(local_130 + (-0x936 - (int)param_1)) < 0xb);\n    return;\n  }\n  iVar4 = 0;\n  do {\n    local_130[iVar4] = local_130[iVar4] + PTR_s_Avis_Durgan_0041a068[iVar4];\n    iVar4 = iVar4 + 1;\n  } while (iVar4 < 0xb);\n  return;\n}\n\n |
| 27 | s:FUN_00402480 | s:00402480 | s:00402480 | s:004026a8 | s:undefined FUN_00402480(int * param_1, int * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00402480(int *param_1,int *param_2,uint param_3)\n\n{\n  short sVar1;\n  FILE *pFVar2;\n  uint uVar3;\n  int iVar4;\n  char *pcVar5;\n  int iVar6;\n  undefined1 uStack00000000;\n  int iStack_8;\n  int iStack_4;\n  \n  FUN_00401970((int)param_2);\n  if ((LPVOID)param_2[0xdcf] != (LPVOID)0x0) {\n    FUN_0040fec1((LPVOID)param_2[0xdcf]);\n    param_2[0xdcf] = 0;\n  }\n  if ((LPVOID)param_2[0xdd0] != (LPVOID)0x0) {\n    FUN_0040fec1((LPVOID)param_2[0xdd0]);\n    param_2[0xdd0] = 0;\n  }\n  pFVar2 = (FILE *)FUN_0040e660((LPCSTR)param_1,&DAT_0041a270);\n  if (pFVar2 == (FILE *)0x0) {\n    FUN_00405e70(s_Load_room__File_not_found_0041a388);\n  }\n  FUN_0040fb5a((char *)&iStack_8,2,1,(int *)pFVar2);\n  sVar1 = (short)iStack_8;\n  *(short *)(param_2 + 0x28f) = sVar1;\n  iVar4 = iStack_8;\n  if (0xb < sVar1 \|\| sVar1 < 2) {\n    FUN_00405e70(s_Load_Room__Bad_packed_file__Eith_0041a318);\n    iVar4 = iStack_4;\n  }\n  sVar1 = (short)iVar4;\n  if (sVar1 < 6) {\n    if (4 < sVar1) {\n      FUN_0040fc42((int *)pFVar2,5,1);\n      sVar1 = (short)iStack_8;\n    }\n    FUN_00401c20(param_2,(LPCSTR)param_1,(int *)pFVar2,sVar1);\n  }\n  else {\n    while( true ) {\n      uVar3 = FUN_0041007b((undefined4 *)pFVar2);\n      if (uVar3 == 0xff) break;\n      FUN_0040fb5a((char *)&iStack_4,4,1,(int *)pFVar2);\n      iVar4 = FUN_0040fef0((char *)pFVar2);\n      iStack_4 = iStack_4 + iVar4;\n      if (uVar3 == 1) {\n        FUN_00401c20(param_2,(LPCSTR)param_1,(int *)pFVar2,(short)iStack_8);\n      }\n      else if (uVar3 == 2) {\n        FUN_0040fb5a((char *)&param_3,4,1,(int *)pFVar2);\n        pcVar5 = _malloc(param_3 + 5);\n        param_2[0xdcf] = (int)pcVar5;\n        FUN_0040fb5a(pcVar5,param_3,1,(int *)pFVar2);\n        iVar4 = 0;\n        *(undefined1 *)(param_3 + param_2[0xdcf]) = 0;\n        if (0 < (int)param_3) {\n          do {\n            pcVar5 = (char *)(iVar4 + param_2[0xdcf]);\n            iVar6 = iVar4 % 0xb;\n            iVar4 = iVar4 + 1;\n            *pcVar5 = *pcVar5 + PTR_s_Avis_Durgan_0041a068[iVar6];\n          } while (iVar4 < (int)param_3);\n          param_1 = param_2;\n        }\n      }\n      else if (uVar3 == 4) {\n        FUN_0040fb5a(&uStack00000000,4,1,(int *)pFVar2);\n        pcVar5 = _malloc(_uStack00000000 + 5);\n        param_2[0xdd0] = (int)pcVar5;\n        FUN_0040fb5a(pcVar5,_uStack00000000,1,(int *)pFVar2);\n      }\n      else {\n        if (uVar3 == 3) {\n          pcVar5 = s_Load_room__old_room_format__Plea_0041a2e0;\n        }\n        else {\n          pcVar5 = s_Load_room__Unknown_block_type_en_0041a2b4;\n        }\n        FUN_00405e70(pcVar5);\n      }\n      FUN_0040fc42((int *)pFVar2,iStack_4,0);\n    }\n  }\n  FUN_0040fb04(pFVar2);\n  return;\n}\n\n |
| 28 | s:FUN_004026b0 | s:004026b0 | s:004026b0 | s:004026b3 | s:undefined4 FUN_004026b0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_004026b0(void)\n\n{\n  return 0xffffffff;\n}\n\n |
| 29 | s:FUN_004026c0 | s:004026c0 | s:004026c0 | s:004026c0 | s:undefined FUN_004026c0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004026c0(void)\n\n{\n  return;\n}\n\n |
| 30 | s:FUN_004026d0 | s:004026d0 | s:004026d0 | s:004026ec | s:uint FUN_004026d0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_004026d0(void)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = Ordinal_921();\n  uVar2 = uVar1 & 0xff;\n  if (uVar2 == 0) {\n    uVar2 = (uVar1 >> 8 & 0xff) + 300;\n  }\n  return uVar2;\n}\n\n |
| 31 | s:FUN_004026f0 | s:004026f0 | s:004026f0 | s:00402753 | s:undefined FUN_004026f0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004026f0(int param_1)\n\n{\n  FUN_004100e7((byte *)s_INI_Lib__E1_02d____s_0041a3a4,param_1 + 0x32);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040f981(10);\n}\n\n |
| 32 | s:FUN_00402760 | s:00402760 | s:00402760 | s:00402773 | s:bool FUN_00402760(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool FUN_00402760(void)\n\n{\n  return DAT_0041fcd8 < DAT_00438fb8;\n}\n\n |
| 33 | s:FUN_00402780 | s:00402780 | s:00402780 | s:00402798 | s:undefined FUN_00402780(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00402780(undefined4 *param_1)\n\n{\n  DAT_00438fb8 = DAT_00438fb8 + 1;\n  FUN_0041007b(param_1);\n  return;\n}\n\n |
| 34 | s:FUN_004027a0 | s:004027a0 | s:004027a0 | s:00402ae9 | s:char * FUN_004027a0(undefined4 param_1, uint * param_2, char * param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004027a0(undefined4 param_1,uint *param_2,char *param_3,int param_4,int param_5)\n\n{\n  bool bVar1;\n  char cVar2;\n  bool bVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  DWORD DVar6;\n  uint *_Str2;\n  int iVar7;\n  undefined3 extraout_var;\n  char *pcVar8;\n  undefined3 extraout_var_00;\n  undefined3 extraout_var_01;\n  undefined3 extraout_var_02;\n  undefined3 extraout_var_03;\n  undefined3 extraout_var_04;\n  uint *puVar9;\n  int iVar10;\n  \n  DAT_00438fb8 = 0;\n  pFVar4 = (FILE *)FUN_00410068(s_C__TC_CHRISJ_INI_0041a06c,&DAT_0041a270);\n  if (pFVar4 == (FILE *)0x0) {\n    FUN_004026f0(3);\n  }\n  FUN_0040fc42((int *)pFVar4,param_5,0);\n  uVar5 = FUN_00418b3e((int)pFVar4);\n  DVar6 = FUN_00418ac6(uVar5);\n  DAT_0041fcd8 = DVar6 - param_5;\n  FUN_00418c8c(param_2);\n  _Str2 = _malloc(0xb4);\n  if (_Str2 == (uint *)0x0) {\n    FUN_004026f0(7);\n  }\n  bVar3 = true;\nLAB_0040281c:\n  do {\n    iVar7 = FUN_00402780((undefined4 *)pFVar4);\n    if ((iVar7 != 0x5b) \|\| (!bVar3)) {\n      bVar3 = iVar7 == 0xd \|\| iVar7 == 10;\n      bVar1 = FUN_00402760();\n      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_0040281c;\n      if (iVar7 != 0x5b) {\n        if (param_4 == 1) {\n          FUN_004026f0(0);\n        }\n        FUN_0040fb04(pFVar4);\n        return (char *)0x0;\n      }\n    }\n    iVar7 = 0;\n    cVar2 = FUN_00402780((undefined4 *)pFVar4);\n    *(char *)_Str2 = cVar2;\n    while (cVar2 != ']') {\n      if (*(char *)(iVar7 + (int)_Str2) == '\\r') {\n        FUN_004026f0(1);\n      }\n      iVar7 = iVar7 + 1;\n      cVar2 = FUN_00402780((undefined4 *)pFVar4);\n      *(char *)(iVar7 + (int)_Str2) = cVar2;\n    }\n    *(undefined1 *)(iVar7 + (int)_Str2) = 0;\n    FUN_00418c8c(_Str2);\n    iVar7 = __strcmpi((char *)param_2,(char *)_Str2);\n  } while (iVar7 != 0);\n  puVar9 = _Str2;\n  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {\n    *puVar9 = 0;\n    puVar9 = puVar9 + 1;\n  }\n  pcVar8 = _malloc(0xa0);\n  FUN_00402780((undefined4 *)pFVar4);\n  FUN_00402780((undefined4 *)pFVar4);\n  if (pcVar8 == (char *)0x0) {\n    FUN_004026f0(7);\n  }\n  iVar7 = FUN_00402780((undefined4 *)pFVar4);\n  do {\n    if (iVar7 == 0x5b) {\n      FUN_0040fec1(_Str2);\n      FUN_0040fec1(pcVar8);\n      FUN_0040fb04(pFVar4);\n      return (char *)0x0;\n    }\n    iVar10 = 1;\n    if (iVar7 == 0xd) {\nLAB_00402a07:\n      FUN_00402780((undefined4 *)pFVar4);\n    }\n    else {\n      if (iVar7 != 0x3b) {\n        bVar3 = FUN_00402760();\n        if (CONCAT31(extraout_var_01,bVar3) != 0) {\n          FUN_0040fec1(pcVar8);\n          FUN_0040fb04(pFVar4);\n          return (char *)0x0;\n        }\n        *(char *)_Str2 = (char)iVar7;\n        cVar2 = FUN_00402780((undefined4 *)pFVar4);\n        *(char *)((int)_Str2 + 1) = cVar2;\n        while (cVar2 != '=') {\n          if (*(char *)(iVar10 + (int)_Str2) == '\\r') {\n            FUN_004026f0(2);\n          }\n          bVar3 = FUN_00402760();\n          if (CONCAT31(extraout_var_02,bVar3) != 0) {\n            FUN_0040fec1(pcVar8);\n            FUN_0040fb04(pFVar4);\n            return (char *)0x0;\n          }\n          iVar10 = iVar10 + 1;\n          cVar2 = FUN_00402780((undefined4 *)pFVar4);\n          *(char *)(iVar10 + (int)_Str2) = cVar2;\n        }\n        *(undefined1 *)(iVar10 + (int)_Str2) = 0;\n        while ((iVar10 = iVar10 + -1, 0 < iVar10 && (*(char *)(iVar10 + (int)_Str2) == ' '))) {\n          *(undefined1 *)(iVar10 + (int)_Str2) = 0;\n        }\n        iVar7 = __strcmpi((char *)_Str2,param_3);\n        if (iVar7 == 0) {\n          iVar7 = FUN_00402780((undefined4 *)pFVar4);\n          if (iVar7 != 0x20) {\n            FUN_0040fc42((int *)pFVar4,-1,1);\n            DAT_00438fb8 = DAT_00438fb8 + -1;\n          }\n          iVar7 = 0;\n          cVar2 = FUN_00402780((undefined4 *)pFVar4);\n          *pcVar8 = cVar2;\n          while (cVar2 != '\\r') {\n            iVar7 = iVar7 + 1;\n            bVar3 = FUN_00402760();\n            if (CONCAT31(extraout_var_04,bVar3) != 0) {\n              FUN_004026f0(3);\n            }\n            cVar2 = FUN_00402780((undefined4 *)pFVar4);\n            pcVar8[iVar7] = cVar2;\n          }\n          pcVar8[iVar7] = '\\0';\n          FUN_0040fb04(pFVar4);\n          return pcVar8;\n        }\n        iVar7 = FUN_00402780((undefined4 *)pFVar4);\n        while (iVar7 != 0xd) {\n          bVar3 = FUN_00402760();\n          if (CONCAT31(extraout_var_03,bVar3) != 0) {\n            FUN_004026f0(2);\n          }\n          iVar7 = FUN_00402780((undefined4 *)pFVar4);\n        }\n        goto LAB_00402a07;\n      }\n      iVar7 = FUN_00402780((undefined4 *)pFVar4);\n      while ((iVar7 != 10 && (bVar3 = FUN_00402760(), CONCAT31(extraout_var_00,bVar3) == 0))) {\n        iVar7 = FUN_00402780((undefined4 *)pFVar4);\n      }\n    }\n    iVar7 = FUN_00402780((undefined4 *)pFVar4);\n  } while( true );\n}\n\n |
| 35 | s:FUN_00402af0 | s:00402af0 | s:00402af0 | s:00402b2b | s:undefined4 FUN_00402af0(undefined4 param_1, uint * param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00402af0(undefined4 param_1,uint *param_2,char *param_3)\n\n{\n  byte *pbVar1;\n  undefined4 uVar2;\n  void *this;\n  int unaff_ESI;\n  \n  pbVar1 = (byte *)FUN_004027a0(param_1,param_2,param_3,0,unaff_ESI);\n  if (pbVar1 == (byte *)0x0) {\n    return 0xffffffff;\n  }\n  uVar2 = FUN_004101a3(this,pbVar1);\n  FUN_0040fec1(pbVar1);\n  return uVar2;\n}\n\n |
| 36 | s:FUN_00402b30 | s:00402b30 | s:00402b30 | s:00402b83 | s:undefined FUN_00402b30(char * param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00402b30(char *param_1,char *param_2)\n\n{\n  char cVar1;\n  uint uVar2;\n  uint uVar3;\n  int iVar4;\n  char *pcVar5;\n  \n  uVar2 = 0xffffffff;\n  pcVar5 = param_1;\n  do {\n    if (uVar2 == 0) break;\n    uVar2 = uVar2 - 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n  } while (cVar1 != '\\0');\n  for (iVar4 = ~uVar2 - 2; -1 < iVar4; iVar4 = iVar4 + -1) {\n    if (param_1[iVar4] == '\\\\') {\n      uVar2 = 0xffffffff;\n      pcVar5 = param_2;\n      goto code_r0x00402b5e;\n    }\n  }\n  goto LAB_00402b75;\n  while( true ) {\n    uVar2 = uVar2 - 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n    if (cVar1 == '\\0') break;\ncode_r0x00402b5e:\n    if (uVar2 == 0) break;\n  }\n  pcVar5 = param_1 + iVar4 + 1;\n  for (uVar3 = ~uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined4 *)pcVar5 = *(undefined4 *)param_2;\n    param_2 = param_2 + 4;\n    pcVar5 = pcVar5 + 4;\n  }\n  for (uVar2 = ~uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {\n    *pcVar5 = *param_2;\n    param_2 = param_2 + 1;\n    pcVar5 = pcVar5 + 1;\n  }\nLAB_00402b75:\n  if (iVar4 < 1) {\n    FUN_004026f0(4);\n  }\n  return;\n}\n\n |
| 37 | s:FUN_00402e40 | s:00402e40 | s:00402e40 | s:00402e5c | s:undefined FUN_00402e40(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402e40(void)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_0040a180(999);\n  if (iVar1 != 0) {\n    FUN_00405e70(s_unable_to_restart_game__unknown_e_0041a474);\n  }\n  return;\n}\n\n |
| 38 | s:FUN_00402e70 | s:00402e70 | s:00402e70 | s:00402ea2 | s:undefined FUN_00402e70(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00402e70(int param_1)\n\n{\n  _DAT_0041a118 = (int)(1000 / (longlong)param_1);\n  DAT_0041a108 = param_1;\n  Ordinal_740(&LAB_00402e60,_DAT_0041a118 * 0x4a9);\n  return;\n}\n\n |
| 39 | s:FUN_00402eb0 | s:00402eb0 | s:00402eb0 | s:00402ed2 | s:undefined FUN_00402eb0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402eb0(void)\n\n{\n  DAT_00426080 = *(undefined4 *)Ordinal_964_exref;\n  FUN_00401680(0,0,DAT_0041dbf8,0);\n  return;\n}\n\n |
| 40 | s:FUN_00402ee0 | s:00402ee0 | s:00402ee0 | s:00402f00 | s:undefined FUN_00402ee0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402ee0(void)\n\n{\n  FUN_00401680(0,0,DAT_0041dbf8,0);\n  FUN_00401010((int)DAT_0041dbf8);\n  return;\n}\n\n |
| 41 | s:FUN_00402f10 | s:00402f10 | s:00402f10 | s:00402f30 | s:undefined FUN_00402f10(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402f10(void)\n\n{\n  FUN_00402eb0();\n  FUN_0040e980(1);\n  DAT_0041dbec = DAT_0041fce0;\n  FUN_004040c0(6);\n  return;\n}\n\n |
| 42 | s:FUN_00402f40 | s:00402f40 | s:00402f40 | s:00402f59 | s:undefined FUN_00402f40(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402f40(void)\n\n{\n  FUN_004040c0(DAT_0041dbec);\n  FUN_0040e980(2);\n  FUN_00402ee0();\n  return;\n}\n\n |
| 43 | s:FUN_00402f60 | s:00402f60 | s:00402f60 | s:00402fa8 | s:undefined FUN_00402f60(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402f60(void)\n\n{\n  int iVar1;\n  \n  if (DAT_00439064 != 0) {\n    DAT_00439060 = DAT_00439060 + 1;\n    return;\n  }\n  FUN_00402f10();\n  iVar1 = FUN_0040d7b0();\n  FUN_00402f40();\n  if (-1 < iVar1) {\n    iVar1 = FUN_0040a180(iVar1);\n    if (iVar1 < 0) {\n      FUN_00406f40((byte *)s_Unable_to_load_game__error_code___0041a49c,iVar1);\n    }\n  }\n  return;\n}\n\n |
| 44 | s:FUN_00402fe0 | s:00402fe0 | s:00402fe0 | s:00403083 | s:undefined4 FUN_00402fe0(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_00402fe0(int param_1,undefined4 param_2)\n\n{\n  *(undefined4 *)Ordinal_101_exref = 0;\n  if (param_1 == 0) {\n    return 0xffffffff;\n  }\n  DAT_00438fdc = Ordinal_405(param_1,param_2);\n  if (DAT_00438fdc < 0) {\n    return 0xfffffffe;\n  }\n  if (*(int *)(*(int *)(param_1 + 4) + 0x3e0) == 0) {\n    DAT_0043905c = 0;\n    DAT_00439058 = 0xffffffff;\n    DAT_0041a10c = 0xffffffff;\n    DAT_00439060 = 0;\n    DAT_0041dbac._0_1_ = 0;\n    _DAT_0041dbf0 = DAT_004399a8 / DAT_0041a0d0;\n    _DAT_0041dbf4 = DAT_004399ac / DAT_0041a0d4;\n    DAT_00439064 = DAT_00439064 + 1;\n    return 0;\n  }\n  return 0xfffffffd;\n}\n\n |
| 45 | s:FUN_00403090 | s:00403090 | s:00403090 | s:0040313d | s:undefined FUN_00403090(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00403090(void)\n\n{\n  int iVar1;\n  \n  if (*(int *)Ordinal_101_exref != 0) {\n    FUN_00405e70((char *)Ordinal_102_exref);\n  }\n  if (DAT_0043905c != 0) {\n    FUN_0040ad60();\n    DAT_0043905c = 0;\n  }\n  if (-1 < (int)DAT_00439058) {\n    FUN_00403bb0(DAT_00439058,DAT_004275d4);\n    DAT_00439058 = 0xffffffff;\n  }\n  if ((char)DAT_0041dbac != '\\0') {\n    FUN_00403140(DAT_0043900c,&DAT_0041dbac);\n  }\n  iVar1 = DAT_0041a10c;\n  DAT_00439064 = DAT_00439064 + -1;\n  if (-1 < DAT_0041a10c) {\n    DAT_0041a10c = -1;\n    FUN_00409ab0(iVar1);\n  }\n  if (DAT_00439060 == 0) {\n    return;\n  }\n  DAT_00439060 = DAT_00439060 + -1;\n  FUN_00402f60();\n  return;\n}\n\n |
| 46 | s:FUN_00403140 | s:00403140 | s:00403140 | s:00403171 | s:int FUN_00403140(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00403140(int param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00402fe0(param_1,param_2);\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_00438fdc);\n    FUN_00403090();\n  }\n  return iVar1;\n}\n\n |
| 47 | s:FUN_00403180 | s:00403180 | s:00403180 | s:004031b6 | s:int FUN_00403180(int param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00403180(int param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00402fe0(param_1,param_2);\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_00438fdc,param_3);\n    FUN_00403090();\n  }\n  return iVar1;\n}\n\n |
| 48 | s:FUN_004031c0 | s:004031c0 | s:004031c0 | s:004031fa | s:int FUN_004031c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004031c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00402fe0(param_1,param_2);\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_00438fdc,param_3,param_4);\n    FUN_00403090();\n  }\n  return iVar1;\n}\n\n |
| 49 | s:FUN_00403200 | s:00403200 | s:00403200 | s:004032b6 | s:undefined FUN_00403200(undefined4 * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00403200(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,\n            undefined4 param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  undefined4 local_400 [256];\n  \n  iVar2 = 0;\n  puVar3 = param_1;\n  puVar4 = local_400;\n  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {\n    *puVar4 = *puVar3;\n    puVar3 = puVar3 + 1;\n    puVar4 = puVar4 + 1;\n  }\n  do {\n    Ordinal_591(param_1,param_2,local_400,iVar2,param_4,param_5);\n    Ordinal_1002(local_400,param_4,param_5,0xffffffff);\n    if ((DAT_0043907c != 0) && (iVar1 = FUN_004026b0(), iVar1 < 0)) {\n      FUN_004026c0();\n      DAT_0043907c = 0;\n    }\n    Ordinal_1002(local_400,param_4,param_5,0xffffffff);\n    iVar2 = iVar2 + param_3;\n  } while (iVar2 < 0x40);\n  Ordinal_1002(param_2,param_4,param_5,0xffffffff);\n  return;\n}\n\n |
| 50 | s:FUN_004032c0 | s:004032c0 | s:004032c0 | s:00403300 | s:undefined FUN_004032c0(int param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004032c0(int param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  undefined4 local_400 [256];\n  \n  Ordinal_653(local_400);\n  FUN_00403200(local_400,Ordinal_467_exref,param_1,param_2,param_3);\n  return;\n}\n\n |
| 51 | s:FUN_00403310 | s:00403310 | s:00403310 | s:00403324 | s:undefined FUN_00403310(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403310(int param_1)\n\n{\n  FUN_004032c0(param_1,0,0xff);\n  return;\n}\n\n |
| 52 | s:FUN_00403330 | s:00403330 | s:00403330 | s:00403350 | s:undefined FUN_00403330(undefined4 param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403330(undefined4 param_1,int param_2)\n\n{\n  FUN_00403200((undefined4 *)Ordinal_467_exref,param_1,param_2,0,0xff);\n  return;\n}\n\n |
| 53 | s:FUN_00403360 | s:00403360 | s:00403360 | s:00403408 | s:int * FUN_00403360(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00403360(int *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  \n  iVar1 = *param_1;\n  if ((iVar1 == DAT_00423f74) && (param_1[1] == DAT_0041dbfc)) {\n    return param_1;\n  }\n  iVar2 = param_1[1];\n  piVar3 = (int *)Ordinal_507(DAT_00438f88 * DAT_0041a0d0,DAT_00438f8a * DAT_0041a0d4);\n  Ordinal_971(piVar3,0,0,*piVar3 + -1,piVar3[1] + -1);\n  Ordinal_971(param_1,0,0,iVar1 + -1,iVar2 + -1);\n  Ordinal_488(piVar3);\n  Ordinal_1026(param_1,piVar3,0,0,iVar1,iVar2,0,0,*piVar3,piVar3[1]);\n  Ordinal_541(param_1);\n  return piVar3;\n}\n\n |
| 54 | s:FUN_00403410 | s:00403410 | s:00403410 | s:004034f0 | s:undefined FUN_00403410(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00403410(void)\n\n{\n  int iVar1;\n  void *pvVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  undefined4 *puVar6;\n  undefined4 *puVar7;\n  \n  FUN_00403310(5);\n  iVar1 = 0;\n  if (0 < *(int *)(DAT_00439004 + 4)) {\n    iVar3 = 0;\n    do {\n      iVar1 = iVar1 + 1;\n      *(undefined2 *)(iVar3 + 0x14 + DAT_00423f5c) = 0;\n      iVar3 = iVar3 + 0x1c;\n    } while (iVar1 < *(int *)(DAT_00439004 + 4));\n  }\n  if (DAT_00439004 != 0) {\n    if (DAT_00439010 != (int *)0x0) {\n      *(undefined4 *)(DAT_00439004 + 0x140) = *(undefined4 *)(*DAT_00439010 + 0x28);\n      if (*(LPVOID *)(DAT_00439004 + 0x144) != (LPVOID)0x0) {\n        FUN_0040fec1(*(LPVOID *)(DAT_00439004 + 0x144));\n      }\n      pvVar2 = _malloc(*(int *)(DAT_00439004 + 0x140) + 10);\n      *(void **)(DAT_00439004 + 0x144) = pvVar2;\n      uVar5 = *(uint *)(DAT_00439004 + 0x140);\n      puVar6 = (undefined4 *)(DAT_00439010[1] + 0x400);\n      puVar7 = *(undefined4 **)(DAT_00439004 + 0x144);\n      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n        *puVar7 = *puVar6;\n        puVar6 = puVar6 + 1;\n        puVar7 = puVar7 + 1;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;\n        puVar6 = (undefined4 *)((int)puVar6 + 1);\n        puVar7 = (undefined4 *)((int)puVar7 + 1);\n      }\n      Ordinal_202(DAT_00439010);\n      DAT_00439010 = (int *)0x0;\n      return;\n    }\n    *(undefined4 *)(DAT_00439004 + 0x140) = 0;\n  }\n  return;\n}\n\n |
| 55 | s:FUN_00403500 | s:00403500 | s:00403500 | s:00403bac | s:undefined FUN_00403500(uint param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00403500(uint param_1,undefined4 *param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  short *psVar7;\n  undefined4 *puVar8;\n  char *pcVar9;\n  char *pcVar10;\n  int *piVar11;\n  int *piVar12;\n  undefined4 *puVar13;\n  int local_20 [5];\n  int *local_c;\n  int local_8;\n  \n  DAT_00439038 = param_1;\n  FUN_00410095((undefined1 *)local_20,(byte *)s_room_d_crm_0041a4fc,param_1);\n  if (param_1 == 0) {\n    uVar3 = 0xffffffff;\n    pcVar9 = s_intro_crm_0041a4f0;\n    do {\n      pcVar10 = pcVar9;\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      pcVar10 = pcVar9 + 1;\n      cVar1 = *pcVar9;\n      pcVar9 = pcVar10;\n    } while (cVar1 != '\\0');\n    uVar3 = ~uVar3;\n    piVar11 = (int *)(pcVar10 + -uVar3);\n    piVar12 = local_20;\n    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *piVar12 = *piVar11;\n      piVar11 = piVar11 + 1;\n      piVar12 = piVar12 + 1;\n    }\n    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *(char *)piVar12 = (char)*piVar11;\n      piVar11 = (int *)((int)piVar11 + 1);\n      piVar12 = (int *)((int)piVar12 + 1);\n    }\n  }\n  Ordinal_541(DAT_00435870);\n  Ordinal_541(DAT_00435878);\n  DAT_00435870 = (int *)Ordinal_507(0x140,200);\n  uVar3 = 0x140;\n  DAT_00435878 = (int *)Ordinal_507(0x140,200);\n  FUN_00402480(local_20,(int *)&DAT_00435870,uVar3);\n  DAT_00439050 = 1;\n  iVar6 = 0;\n  piVar11 = DAT_00435874;\n  if (0 < *DAT_00435874) {\n    do {\n      local_8 = 0;\n      if (0 < piVar11[1]) {\n        do {\n          iVar5 = local_8;\n          local_c = piVar11;\n          iVar2 = (*(code *)piVar11[9])();\n          cVar1 = *(char *)(iVar2 + iVar6);\n          (**(code **)(local_c[7] + 8))();\n          if (cVar1 == -3) {\n            local_c = DAT_00435874;\n            iVar2 = (*(code *)DAT_00435874[8])();\n            *(undefined1 *)(iVar2 + iVar6) = 0;\n            (**(code **)(local_c[7] + 8))();\n          }\n          local_8 = iVar5 + 1;\n          piVar11 = DAT_00435874;\n        } while (local_8 < DAT_00435874[1]);\n      }\n      iVar6 = iVar6 + 1;\n    } while (iVar6 < *piVar11);\n  }\n  if (DAT_00438f8c != DAT_0041a0d0) {\n    DAT_00435870 = FUN_00403360(DAT_00435870);\n  }\n  DAT_00435878 = FUN_00403360(DAT_00435878);\n  DAT_004262a0 = 0;\n  if (param_1 < 300) {\n    DAT_00439004 = (int *)(DAT_00423f58 + param_1 * 0x1334);\n  }\n  else {\n    DAT_00439004 = &DAT_004262a0;\n  }\n  if (*DAT_00439004 == 0) {\n    DAT_00439004[1] = (int)DAT_0043613e;\n    iVar6 = 0;\n    if (0 < DAT_00439004[1]) {\n      iVar5 = 0;\n      piVar11 = &DAT_00438f60;\n      psVar7 = &DAT_00436142;\n      do {\n        *(int *)(iVar5 + 8 + (int)DAT_00439004) = (int)psVar7[1];\n        *(int *)(iVar5 + 0xc + (int)DAT_00439004) =\n             (int)(&DAT_00423f98)[*psVar7] / DAT_0041a0d4 + (int)psVar7[2];\n        *(short *)(iVar5 + 0x10 + (int)DAT_00439004) = *psVar7;\n        *(char *)(iVar5 + 0x20 + (int)DAT_00439004) = (char)psVar7[4];\n        *(undefined2 *)(iVar5 + 0x14 + (int)DAT_00439004) = 0xffff;\n        *(undefined2 *)(iVar5 + 0x16 + (int)DAT_00439004) = 0;\n        *(undefined2 *)(iVar5 + 0x18 + (int)DAT_00439004) = 0;\n        *(undefined2 *)(iVar5 + 0x1a + (int)DAT_00439004) = 0;\n        *(undefined2 *)(iVar5 + 0x1c + (int)DAT_00439004) = 0xffff;\n        *(undefined2 *)(iVar5 + 0x12 + (int)DAT_00439004) = 0xffff;\n        if (-1 < *piVar11) {\n          *(short *)(iVar5 + 0x12 + (int)DAT_00439004) = (short)*piVar11;\n        }\n        iVar6 = iVar6 + 1;\n        psVar7 = psVar7 + 5;\n        piVar11 = piVar11 + 1;\n        iVar5 = iVar5 + 0x1c;\n      } while (iVar6 < DAT_00439004[1]);\n    }\n    iVar6 = 0x120;\n    do {\n      *(undefined2 *)(iVar6 + (int)DAT_00439004) = 0;\n      iVar6 = iVar6 + 2;\n    } while (iVar6 < 0x13e);\n    iVar6 = 0;\n    piVar11 = &DAT_00438ecc;\n    piVar12 = DAT_00439004 + 0x4a8;\n    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {\n      *piVar12 = *piVar11;\n      piVar11 = piVar11 + 1;\n      piVar12 = piVar12 + 1;\n    }\n    do {\n      puVar8 = (undefined4 *)((int)&DAT_00437d74 + iVar6);\n      iVar5 = iVar6 + 0x148;\n      iVar6 = iVar6 + 0x94;\n      puVar13 = (undefined4 *)(iVar5 + (int)DAT_00439004);\n      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n    } while (iVar6 < 0xb90);\n    iVar6 = 0;\n    do {\n      puVar8 = (undefined4 *)((int)&DAT_00438904 + iVar6);\n      iVar5 = iVar6 + 0xcd8;\n      iVar6 = iVar6 + 0x94;\n      puVar13 = (undefined4 *)(iVar5 + (int)DAT_00439004);\n      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n    } while (iVar6 < 0x5c8);\n    *DAT_00439004 = 1;\n    DAT_00439050 = 2;\n  }\n  DAT_00423f5c = DAT_00439004 + 2;\n  iVar6 = 0;\n  do {\n    if ((&DAT_0042b082)[iVar6] == '\\x02') {\n      (&DAT_0041d6b4)[iVar6] = (&DAT_00435884)[iVar6];\n    }\n    iVar6 = iVar6 + 1;\n  } while (iVar6 < 0x100);\n  DAT_00438ff0 = 0;\n  DAT_00438ff4 = 0;\n  if (param_2 != (undefined4 *)0x0) {\n    param_2[4] = param_2[3];\n    param_2[3] = param_1;\n    *(undefined2 *)(param_2 + 0xf) = 0;\n  }\n  DAT_00439010 = (int *)0x0;\n  if (DAT_00438fb0 != 0) {\n    DAT_00439010 = (int *)Ordinal_201(DAT_00438fb0,&DAT_004390a0);\n    if (0 < DAT_00439004[0x50]) {\n      if (DAT_00439004[0x50] != *(int *)(*DAT_00439010 + 0x28)) {\n        FUN_00405e70(s_room_script_data_segment_size_ha_0041a4c4);\n      }\n      uVar3 = DAT_00439004[0x50];\n      puVar8 = (undefined4 *)DAT_00439004[0x51];\n      puVar13 = (undefined4 *)(DAT_00439010[1] + 0x400);\n      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n        *(undefined1 *)puVar13 = *(undefined1 *)puVar8;\n        puVar8 = (undefined4 *)((int)puVar8 + 1);\n        puVar13 = (undefined4 *)((int)puVar13 + 1);\n      }\n    }\n  }\n  if (param_2 != (undefined4 *)0x0 && 0 < DAT_00439054) {\n    if (DAT_00439054 < 4000) {\n      if (DAT_00439054 < 3000) {\n        if (DAT_00439054 < 2000) {\n          if (999 < DAT_00439054) {\n            param_2[5] = DAT_00436136 + 1;\n            iVar6 = DAT_00439054 % 1000;\n            param_2[6] = iVar6;\n            if (iVar6 == 0) {\n              param_2[6] = (int)DAT_00438f8a / 2;\n            }\n            *(undefined2 *)(param_2 + 0xe) = 2;\n          }\n        }\n        else {\n          param_2[5] = DAT_00436138 + -1;\n          iVar6 = DAT_00439054 % 1000;\n          param_2[6] = iVar6;\n          if (iVar6 == 0) {\n            param_2[6] = (int)DAT_00438f8a / 2;\n          }\n          *(undefined2 *)(param_2 + 0xe) = 1;\n        }\n      }\n      else {\n        param_2[6] = DAT_0043613c + -1;\n        iVar6 = DAT_00439054 % 1000;\n        param_2[5] = iVar6;\n        if (iVar6 == 0) {\n          param_2[5] = (int)DAT_00438f88 / 2;\n        }\n        *(undefined2 *)(param_2 + 0xe) = 3;\n      }\n    }\n    else {\n      param_2[6] = DAT_0043613a + 1;\n      iVar6 = DAT_00439054 % 1000;\n      param_2[5] = iVar6;\n      if (iVar6 == 0) {\n        param_2[5] = (int)DAT_00438f88 / 2;\n      }\n      *(undefined2 *)(param_2 + 0xe) = 0;\n    }\n    iVar6 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],param_2[6]);\n    if (iVar6 == 0) {\n      if (DAT_00439054 < 3000) {\n        if (999 < DAT_00439054) {\n          iVar6 = param_2[6] + 1;\n          iVar5 = param_2[6] + -1;\n          do {\n            iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],iVar5);\n            if (0 < iVar2) {\n              param_2[6] = iVar5;\n              break;\n            }\n            iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,param_2[5],iVar6);\n            if (0 < iVar2) {\n              param_2[6] = iVar6;\n              break;\n            }\n            iVar2 = iVar5;\n            if (DAT_0043613a < iVar5) {\n              iVar2 = iVar5 + -1;\n            }\n            cVar1 = DAT_0043613a < iVar5;\n            if (iVar6 < DAT_0043613c) {\n              iVar6 = iVar6 + 1;\n              cVar1 = cVar1 + '\\x01';\n            }\n            iVar5 = iVar2;\n          } while (cVar1 != '\\0');\n        }\n      }\n      else {\n        iVar6 = param_2[5] + 1;\n        iVar5 = param_2[5] + -1;\n        do {\n          iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,iVar5,param_2[6]);\n          if (0 < iVar2) {\n            param_2[5] = iVar5;\n            break;\n          }\n          iVar2 = (**(code **)(DAT_00435874[7] + 0x20))(DAT_00435874,iVar6,param_2[6]);\n          if (0 < iVar2) {\n            param_2[5] = iVar6;\n            break;\n          }\n          iVar2 = iVar5;\n          if (DAT_00436136 < iVar5) {\n            iVar2 = iVar5 + -1;\n          }\n          cVar1 = DAT_00436136 < iVar5;\n          if (iVar6 < DAT_00436138) {\n            iVar6 = iVar6 + 1;\n            cVar1 = cVar1 + '\\x01';\n          }\n          iVar5 = iVar2;\n        } while (cVar1 != '\\0');\n      }\n    }\n    DAT_00439054 = 0;\n  }\n  if ('\\0' < DAT_004361b1) {\n    FUN_00408620((int)DAT_004361b1);\n  }\n  if (param_2 != (undefined4 *)0x0) {\n    if (DAT_004361b3 == '\\0') {\n      *(undefined1 *)((int)param_2 + 0x13e) = 1;\n      FUN_00404190(0);\n    }\n    else {\n      *(undefined1 *)((int)param_2 + 0x13e) = 0;\n      FUN_00404200(0);\n    }\n    if ((*(byte *)(param_2 + 8) & 2) == 0) {\n      if (DAT_004361b4 == '\\0') {\n        param_2[2] = *param_2;\n      }\n      else {\n        param_2[2] = DAT_004361b4 + -1;\n      }\n    }\n    *(undefined2 *)((int)param_2 + 0x3a) = 0;\n  }\n  FUN_004085e0();\n  _DAT_00439074 = 0;\n  DAT_0042609c = 0xffffffff;\n  iVar6 = Ordinal_773();\n  while (iVar6 != 0) {\n    FUN_004026d0();\n    iVar6 = Ordinal_773();\n  }\n  iVar6 = FUN_0040ebf0();\n  while (iVar6 != -1) {\n    iVar6 = FUN_0040ebf0();\n  }\n  return;\n}\n\n |
| 56 | s:FUN_00403bb0 | s:00403bb0 | s:00403bb0 | s:00403bc7 | s:undefined FUN_00403bb0(uint param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403bb0(uint param_1,undefined4 *param_2)\n\n{\n  FUN_00403410();\n  FUN_00403500(param_1,param_2);\n  return;\n}\n\n |
| 57 | s:FUN_00403bd0 | s:00403bd0 | s:00403bd0 | s:00403bfa | s:undefined FUN_00403bd0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403bd0(undefined4 param_1,undefined4 param_2)\n\n{\n  DAT_00426098 = DAT_00426098 + 1;\n  FUN_004040c0(7);\n  DAT_00439030 = param_1;\n  DAT_00439024 = param_2;\n  return;\n}\n\n |
| 58 | s:FUN_00403c00 | s:00403c00 | s:00403c00 | s:00403e89 | s:undefined FUN_00403c00(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403c00(undefined4 *param_1)\n\n{\n  char cVar1;\n  uint unaff_EBX;\n  \n  if (*(char *)(param_1 + 5) == '\\0') {\n    FUN_00405e70(s__undefined_animation_command_0041a56c);\n  }\n  if ((param_1[3] != 99) && (9 < (int)param_1[3])) {\n    FUN_00405e70(s__invalid_object_number_specified_0041a528);\n  }\n  cVar1 = *(char *)(param_1 + 5);\n  if (cVar1 == '\\x01') {\n    if (param_1[2] == 0) {\n      param_1[2] = *DAT_004275d4;\n    }\n    if (param_1[3] == 99) {\n      DAT_004275d4[2] = param_1[2] + -1;\n      *(undefined2 *)(DAT_004275d4 + 0xe) = 0;\n      *(undefined2 *)((int)DAT_004275d4 + 0x3a) = 0;\n      return;\n    }\n    FUN_004071f0(param_1[3],param_1[2],unaff_EBX);\n    return;\n  }\n  if (cVar1 == '\\x02') {\n    if (param_1[3] == 99) {\n      *(undefined2 *)((int)DAT_004275d4 + 0x3e) = 1;\n      if ((*(byte *)(param_1 + 1) & 1) != 0) {\n        *(byte *)((int)DAT_004275d4 + 0x3e) = *(byte *)((int)DAT_004275d4 + 0x3e) \| 2;\n      }\n      *(ushort *)((int)DAT_004275d4 + 0x3e) =\n           *(ushort *)((int)DAT_004275d4 + 0x3e) \| (ushort)*(byte *)(param_1 + 4) << 8;\n      *(undefined2 *)(DAT_004275d4 + 0xe) = *(undefined2 *)(param_1 + 2);\n      *(undefined2 *)((int)DAT_004275d4 + 0x3a) = 0;\n      DAT_004275d4[7] =\n           (int)*(short *)(DAT_00439014 + DAT_004275d4[2] * 0x8d4 + 0x1c +\n                          *(short *)(DAT_004275d4 + 0xe) * 0x118) +\n           (int)*(short *)((int)DAT_004275d4 + 0x42);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040b510(3,(int)DAT_004275d4 + 0x3e);\n        return;\n      }\n    }\n    else {\n      FUN_00407420(param_1[3],param_1[2],param_1[4],param_1[1] & 1,unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040b510(3,DAT_00423f5c + 0x16 + param_1[3] * 0x1c);\n        return;\n      }\n    }\n  }\n  else if (cVar1 == '\\x04' \|\| cVar1 == '\\x03') {\n    if (param_1[3] == 99) {\n      FUN_004080f0(DAT_00432d4c,*param_1,param_1[1],(uint)(cVar1 == '\\x04'),0,unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040b510(2,DAT_004275d4 + 0xf);\n        return;\n      }\n    }\n    else {\n      FUN_00408080(param_1[3],*param_1,param_1[1],param_1[4],(uint)(cVar1 == '\\x04'),unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040b510(2,DAT_00423f5c + 0x14 + param_1[3] * 0x1c);\n        return;\n      }\n    }\n  }\n  else {\n    if (cVar1 == '\\x05') {\n      if (param_1[3] == 99) {\n        DAT_004275d4[5] = *param_1;\n        DAT_004275d4[6] = param_1[1];\n        return;\n      }\n      *(undefined4 *)(DAT_00423f5c + param_1[3] * 0x1c) = *param_1;\n      *(undefined4 *)(DAT_00423f5c + 4 + param_1[3] * 0x1c) = param_1[1];\n      return;\n    }\n    FUN_00405e70(s_unknown_animation_encountered_0041a508);\n  }\n  return;\n}\n\n |
| 59 | s:FUN_00403e90 | s:00403e90 | s:00403e90 | s:00403ef0 | s:undefined FUN_00403e90(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403e90(int param_1,int param_2)\n\n{\n  undefined4 *puVar1;\n  \n  if (DAT_00439030 == 0) {\n    if (param_2 < *(int *)(param_1 + 0xf0)) {\n      puVar1 = (undefined4 *)(param_1 + param_2 * 0x18);\n      while( true ) {\n        FUN_00403c00(puVar1);\n        if (DAT_00439030 != 0) break;\n        param_2 = param_2 + 1;\n        puVar1 = puVar1 + 6;\n        if (*(int *)(param_1 + 0xf0) <= param_2) {\n          return;\n        }\n      }\n      DAT_0043902c = param_2 + 1;\n      DAT_00439028 = param_1;\n      DAT_00439020 = 1;\n    }\n  }\n  return;\n}\n\n |
| 60 | s:FUN_00403f00 | s:00403f00 | s:00403f00 | s:00403f57 | s:undefined FUN_00403f00(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00403f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  \n  iVar1 = DAT_00439040 * 0x14;\n  DAT_00439040 = DAT_00439040 + 1;\n  *(undefined4 *)(&DAT_0042a508 + iVar1) = param_1;\n  *(undefined4 *)(&DAT_0042a50c + iVar1) = param_2;\n  *(undefined4 *)(&DAT_0042a510 + iVar1) = param_3;\n  *(undefined4 *)(&DAT_0042a514 + iVar1) = param_4;\n  *(undefined4 *)(&DAT_0042a518 + iVar1) = DAT_00432d4c;\n  if (0xe < DAT_00439040) {\n    FUN_00405e70(s_too_many_events_posted_0041a58c);\n  }\n  return;\n}\n\n |
| 61 | s:FUN_00403f60 | s:00403f60 | s:00403f60 | s:0040406b | s:undefined FUN_00403f60(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403f60(int *param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = *param_1;\n  if (iVar1 == 1) {\n    *(undefined4 *)Ordinal_101_exref = 0;\n    if (param_1[2] < -999) {\n      FUN_00403140(DAT_0043900c,*(undefined4 *)(&DAT_0041a0f8 + param_1[1] * 4));\n      return;\n    }\n    FUN_00403180(DAT_0043900c,*(undefined4 *)(&DAT_0041a0f8 + param_1[1] * 4),param_1[2]);\n    return;\n  }\n  if (iVar1 != 2) {\n    if (iVar1 == 3) {\n      FUN_00403330(&DAT_0041d6b4,5);\n      return;\n    }\n    if (iVar1 == 4) {\n      FUN_00404300(param_1[1],param_1[2]);\n      return;\n    }\n    FUN_00405e70(s_process_event__unknown_event_to_p_0041a5a4);\n    return;\n  }\n  iVar1 = 0;\n  if (param_1[1] == 1) {\n    DAT_0042624c = s_hotspot_d_0041a600;\n    DAT_00435868 = param_1[2];\n    iVar1 = DAT_00439004 + 0x148 + param_1[2] * 0x94;\nLAB_0040400d:\n    if (iVar1 != 0) goto LAB_0040401e;\n  }\n  else if (param_1[1] == 2) {\n    DAT_0042624c = &DAT_0041a5f8;\n    iVar1 = DAT_00439004 + 0x12a0;\n    goto LAB_0040400d;\n  }\n  FUN_00405e70(s_process_event__RunEvBlock__unkno_0041a5cc);\nLAB_0040401e:\n  FUN_004079b0(iVar1,param_1[3],0xffffffff);\n  return;\n}\n\n |
| 62 | s:FUN_00404070 | s:00404070 | s:00404070 | s:004040bc | s:undefined FUN_00404070(int param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404070(int param_1,int *param_2)\n\n{\n  int iVar1;\n  \n  if (DAT_0043908c == 0) {\n    iVar1 = 0;\n    DAT_0043908c = 1;\n    if (0 < param_1) {\n      do {\n        FUN_00403f60(param_2);\n        if (DAT_00439050 != 0) break;\n        iVar1 = iVar1 + 1;\n        param_2 = param_2 + 5;\n      } while (iVar1 < param_1);\n    }\n    DAT_0043908c = DAT_0043908c + -1;\n  }\n  return;\n}\n\n |
| 63 | s:FUN_004040c0 | s:004040c0 | s:004040c0 | s:00404109 | s:undefined FUN_004040c0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_004040c0(int param_1)\n\n{\n  _DAT_00439950 = (&DAT_00428434)[(&DAT_0042d594)[param_1 * 6]];\n  FUN_0040ecf0((int)(short)(&DAT_0042d598)[param_1 * 0xc],(int)(short)(&DAT_0042d59a)[param_1 * 0xc]\n              );\n  DAT_0041fce0 = param_1;\n  DAT_0043906c = 0;\n  DAT_00439070 = 0;\n  return;\n}\n\n |
| 64 | s:FUN_00404110 | s:00404110 | s:00404110 | s:0040411c | s:undefined FUN_00404110(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404110(void)\n\n{\n  FUN_004040c0(DAT_0042608c);\n  return;\n}\n\n |
| 65 | s:FUN_00404120 | s:00404120 | s:00404120 | s:00404153 | s:undefined FUN_00404120(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404120(int param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = param_1;\n  do {\n    if ((((&DAT_0042d5a8)[iVar1 * 0x18] & 4) != 0) && (((&DAT_0042d5a8)[iVar1 * 0x18] & 2) == 0)) {\n      if (iVar1 == param_1) {\n        return;\n      }\n      FUN_00404160(iVar1);\n      return;\n    }\n    iVar1 = iVar1 + 1;\n    if (9 < iVar1) {\n      iVar1 = 0;\n    }\n  } while (iVar1 != param_1);\n  return;\n}\n\n |
| 66 | s:FUN_00404160 | s:00404160 | s:00404160 | s:00404184 | s:undefined FUN_00404160(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404160(int param_1)\n\n{\n  if (((&DAT_0042d5a8)[param_1 * 0x18] & 2) == 0) {\n    DAT_0042608c = param_1;\n    FUN_00404110();\n    return;\n  }\n  FUN_00404120(param_1);\n  return;\n}\n\n |
| 67 | s:FUN_00404190 | s:00404190 | s:00404190 | s:004041f2 | s:undefined FUN_00404190(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404190(uint param_1)\n\n{\n  byte *pbVar1;\n  byte *pbVar2;\n  int iVar3;\n  byte *pbVar4;\n  int iVar5;\n  \n  iVar5 = 0;\n  (&DAT_0042d5a8)[param_1 * 0x18] = (&DAT_0042d5a8)[param_1 * 0x18] & 0xfd;\n  if (0 < DAT_0042d58c) {\n    pbVar4 = (byte *)&DAT_0042b5d4;\n    do {\n      iVar3 = 0;\n      pbVar1 = pbVar4;\n      if (0 < *(int *)pbVar4) {\n        do {\n          pbVar2 = pbVar1 + 0x24;\n          if (*(uint *)(pbVar1 + 0x18) == (param_1 \| 0x10000)) {\n            *pbVar2 = *pbVar2 \| 1;\n          }\n          iVar3 = iVar3 + 1;\n          pbVar1 = pbVar2;\n        } while (iVar3 < *(int *)pbVar4);\n      }\n      iVar5 = iVar5 + 1;\n      pbVar4 = pbVar4 + 0x334;\n    } while (iVar5 < DAT_0042d58c);\n  }\n  return;\n}\n\n |
| 68 | s:FUN_00404200 | s:00404200 | s:00404200 | s:00404276 | s:undefined FUN_00404200(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404200(uint param_1)\n\n{\n  byte *pbVar1;\n  byte *pbVar2;\n  int iVar3;\n  byte *pbVar4;\n  int iVar5;\n  \n  iVar5 = 0;\n  (&DAT_0042d5a8)[param_1 * 0x18] = (&DAT_0042d5a8)[param_1 * 0x18] \| 2;\n  if (0 < DAT_0042d58c) {\n    pbVar4 = (byte *)&DAT_0042b5d4;\n    do {\n      iVar3 = 0;\n      pbVar1 = pbVar4;\n      if (0 < *(int *)pbVar4) {\n        do {\n          pbVar2 = pbVar1 + 0x24;\n          if (*(uint *)(pbVar1 + 0x18) == (param_1 \| 0x10000)) {\n            *pbVar2 = *pbVar2 & 0xfe;\n          }\n          iVar3 = iVar3 + 1;\n          pbVar1 = pbVar2;\n        } while (iVar3 < *(int *)pbVar4);\n      }\n      iVar5 = iVar5 + 1;\n      pbVar4 = pbVar4 + 0x334;\n    } while (iVar5 < DAT_0042d58c);\n  }\n  if (DAT_0042608c == param_1) {\n    FUN_00404120(param_1);\n  }\n  return;\n}\n\n |
| 69 | s:FUN_00404280 | s:00404280 | s:00404280 | s:004042f5 | s:undefined FUN_00404280(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404280(int param_1)\n\n{\n  DAT_0041a0d8 = 0xffffffff;\n  FUN_00404110();\n  DAT_00438fec = DAT_00438fec + -1;\n  if (DAT_004399ac <= (int)(&DAT_0042b8b0)[param_1 * 0xcd]) {\n    FUN_0040ecd0(DAT_004399a8,(&DAT_0042b8b0)[param_1 * 0xcd] + 2);\n  }\n  if (DAT_00426098 != 0) {\n    FUN_004040c0(7);\n  }\n  if (param_1 == DAT_0041a0e4) {\n    DAT_0041a0e4 = -1;\n  }\n  return;\n}\n\n |
| 70 | s:FUN_00404300 | s:00404300 | s:00404300 | s:0040435e | s:undefined FUN_00404300(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404300(int param_1,int param_2)\n\n{\n  uint uVar1;\n  \n  uVar1 = (int)(&DAT_0042b5ec)[param_2 * 9 + param_1 * 0xcd] >> 0x10 & 0xffff;\n  if (uVar1 != 0) {\n    if (uVar1 == 1) {\n      FUN_00404160((&DAT_0042b5ec)[param_2 * 9 + param_1 * 0xcd] & 0xffff);\n      return;\n    }\n    if (uVar1 == 2) {\n      FUN_004031c0(DAT_0043900c,s_interface_click_0041a60c,param_1 + 1,param_2);\n    }\n  }\n  return;\n}\n\n |
| 71 | s:FUN_00404360 | s:00404360 | s:00404360 | s:004043c1 | s:int FUN_00404360(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_00404360(void)\n\n{\n  int iVar1;\n  \n  iVar1 = DAT_0041a0f0 / (DAT_0041a0d0 * 0x28) +\n          DAT_00426174 + (DAT_0041a0f4 / (DAT_0041a0d4 * 0x16)) * DAT_00426180;\n  if (iVar1 < DAT_0042617c && -1 < iVar1) {\n    return (int)(short)(&DAT_00426184)[iVar1];\n  }\n  return -1;\n}\n\n |
| 72 | s:FUN_004043d0 | s:004043d0 | s:004043d0 | s:0040443c | s:undefined FUN_004043d0(int param_1, int param_2, uint param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004043d0(int param_1,int param_2,uint param_3,int param_4)\n\n{\n  if (param_4 != 0) {\n    FUN_0040e980(2);\n    DAT_00426080 = DAT_0041dbf8;\n    FUN_00401680(0,0,*(undefined4 **)Ordinal_964_exref,0);\n  }\n  DAT_0042624c = s_inventory_d_0041a61c;\n  FUN_004079b0(param_1,param_2,param_3);\n  if (param_4 != 0) {\n    DAT_00426080 = *(undefined4 *)Ordinal_964_exref;\n    FUN_0040e980(1);\n  }\n  return;\n}\n\n |
| 73 | s:FUN_00404440 | s:00404440 | s:00404440 | s:00404796 | s:undefined FUN_00404440(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404440(void)\n\n{\n  char *pcVar1;\n  int iVar2;\n  int iVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  byte *pbVar8;\n  \n  iVar7 = 0;\n  if (0 < DAT_0042d58c) {\n    pcVar1 = &DAT_0042b8b5;\n    do {\n      if (pcVar1[-1] == '\\x01') {\n        if (DAT_00435864 == 2) break;\n        if (((*pcVar1 != '\\0') && (DAT_0041a0d8 != iVar7)) && (DAT_004399ac < *(int *)(pcVar1 + -5))\n           ) {\n          FUN_004040c0(6);\n          DAT_00438fec = DAT_00438fec + 1;\n          DAT_0041a0d8 = iVar7;\n          break;\n        }\n      }\n      iVar7 = iVar7 + 1;\n      pcVar1 = pcVar1 + 0x334;\n    } while (iVar7 < DAT_0042d58c);\n  }\n  if (-1 < DAT_0041a0ec) {\n    if (DAT_0041a0e8 == DAT_0041a0ec) {\n      iVar6 = FUN_0040ec50(0);\n      iVar2 = DAT_0041a0ec;\n      iVar7 = DAT_0041a0e4;\n      if (iVar6 == 0) {\n        DAT_0041a0ec = -1;\n        iVar6 = DAT_0041a0e4 * 0x334;\n        if (((&DAT_0042b8b4)[iVar6] == '\\x01') && (DAT_0041a0d8 == DAT_0041a0e4)) {\n          FUN_00404280(DAT_0041a0e4);\n        }\n        if (((&DAT_0042b5f8)[iVar2 * 0x24 + iVar6] & 2) == 0) {\n          FUN_00403f00(4,iVar7,iVar2,0);\n        }\n        else {\n          iVar7 = FUN_00404360();\n          if (-1 < iVar7) {\n            if (DAT_0042608c == 1) {\n              FUN_004043d0((int)(&DAT_0042f378 + iVar7 * 0x94),0,0xffffffff,0);\n            }\n            if (DAT_0042608c == 4) {\n              DAT_00426170 = *(uint *)(DAT_004275d4 + 0x34);\n              FUN_004043d0((int)(&DAT_0042f378 + iVar7 * 0x94),3,DAT_00426170,0);\n            }\n          }\n        }\n      }\n    }\n    else {\n      DAT_0041a0ec = -1;\n    }\n  }\n  iVar2 = FUN_0040ebf0();\n  iVar7 = DAT_0041a0e4;\n  if (-1 < iVar2) {\n    iVar6 = 0;\n    if (DAT_0041a0e4 < 0) {\n      if (DAT_00435864 == 1) {\n        if (DAT_0042b075 == '\\0') {\n          DAT_00435864 = 0;\n          DAT_0041a0dc = 0xffffffff;\n          Ordinal_541(DAT_0043901c);\n          DAT_0043901c = 0;\n        }\n      }\n      else if (DAT_00426098 == 0) {\n        FUN_00403f00(1,3,iVar2 + 1,0);\n      }\n    }\n    else {\n      iVar2 = DAT_0041a0e4 * 0xcd;\n      if (0 < (int)(&DAT_0042b5d4)[DAT_0041a0e4 * 0xcd]) {\n        pbVar8 = &DAT_0042b5f8 + DAT_0041a0e4 * 0x334;\n        do {\n          if ((*pbVar8 & 1) != 0) {\n            iVar3 = *(int *)(pbVar8 + -0x20) + (&DAT_0042b584)[iVar2];\n            iVar5 = (&DAT_0042b588)[iVar7 * 0xcd] + *(int *)(pbVar8 + -0x1c);\n            if ((*pbVar8 & 2) == 0) {\n              iVar3 = FUN_0040eba0(iVar3,iVar5,(&DAT_0041dc04)[*(int *)(pbVar8 + -0x18)] + iVar3,\n                                   (&DAT_00423f98)[*(int *)(pbVar8 + -0x18)] + iVar5);\n            }\n            else {\n              iVar3 = FUN_0040eba0(iVar3,iVar5,*(int *)(pbVar8 + -0xc) + iVar3,\n                                   *(int *)(pbVar8 + -8) + iVar5);\n            }\n            if (iVar3 == -1) {\n              if (-1 < iVar6) {\n                DAT_0041a0ec = iVar6;\n              }\n              break;\n            }\n          }\n          iVar6 = iVar6 + 1;\n          pbVar8 = pbVar8 + 0x24;\n        } while (iVar6 < (int)(&DAT_0042b5d4)[iVar7 * 0xcd]);\n      }\n    }\n  }\n  iVar7 = Ordinal_773();\n  if (iVar7 != 0) {\n    uVar4 = FUN_004026d0();\n    if (uVar4 == 0) {\n      uVar4 = FUN_004026d0();\n      uVar4 = uVar4 + 300;\n    }\n    if (0x60 < (int)uVar4 && (int)uVar4 < 0x7b) {\n      uVar4 = uVar4 - 0x20;\n    }\n    if (uVar4 == 0x16f) {\n      FUN_00402e40();\n    }\n    if (DAT_00435864 == 1) {\n      DAT_00435864 = 0;\n      DAT_0041a0dc = 0xffffffff;\n      Ordinal_541(DAT_0043901c);\n      DAT_0043901c = 0;\n    }\n    else {\n      FUN_00403f00(1,2,uVar4,0);\n    }\n  }\n  iVar7 = -1;\n  if ((int)DAT_00436136 < *(int *)(DAT_004275d4 + 0x14)) {\n    if ((int)DAT_00436138 <= *(int *)(DAT_004275d4 + 0x14)) {\n      iVar7 = 1;\n    }\n  }\n  else {\n    iVar7 = 0;\n  }\n  if ((int)DAT_0043613c <= *(int *)(DAT_004275d4 + 0x18)) {\n    FUN_00403f00(2,2,0,2);\n    return;\n  }\n  if (*(int *)(DAT_004275d4 + 0x18) <= (int)DAT_0043613a) {\n    FUN_00403f00(2,2,0,3);\n    return;\n  }\n  if (-1 < iVar7) {\n    FUN_00403f00(2,2,0,iVar7);\n  }\n  return;\n}\n\n |
| 74 | s:FUN_004047a0 | s:004047a0 | s:004047a0 | s:00404854 | s:byte FUN_004047a0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte __cdecl FUN_004047a0(int param_1)\n\n{\n  bool bVar1;\n  uint uVar2;\n  uint uVar3;\n  uint uVar4;\n  uint uVar5;\n  int iVar6;\n  uint uVar7;\n  int iVar8;\n  uint uVar9;\n  \n  iVar8 = *(int *)(param_1 + 0xa4 + *(int *)(param_1 + 0xfc) * 4);\n  iVar6 = *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0xfc) * 4);\n  uVar2 = iVar6 >> 0xf;\n  iVar6 = iVar6 >> 0x10;\n  uVar3 = (uVar2 & 1) + iVar6;\n  uVar7 = (int)uVar3 >> 0x1f;\n  uVar4 = iVar8 >> 0xf;\n  iVar8 = iVar8 >> 0x10;\n  uVar5 = (uVar4 & 1) + iVar8;\n  uVar9 = (int)uVar5 >> 0x1f;\n  bVar1 = (int)((uVar5 ^ uVar9) - uVar9) <= (int)((uVar3 ^ uVar7) - uVar7);\n  if (bVar1 && 0 < (int)((uVar2 & 1) + iVar6)) {\n    return 2;\n  }\n  if (bVar1 && (int)((uVar2 & 1) + iVar6) < 0) {\n    return 1;\n  }\n  return (-1 < (int)((uVar4 & 1) + iVar8)) - 1U & 3;\n}\n\n |
| 75 | s:FUN_00404860 | s:00404860 | s:00404860 | s:00404c6c | s:undefined FUN_00404860(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404860(void)\n\n{\n  short *psVar1;\n  undefined2 *puVar2;\n  int iVar3;\n  undefined1 *puVar4;\n  char cVar5;\n  short sVar6;\n  byte bVar7;\n  int iVar8;\n  undefined3 extraout_var;\n  uint uVar9;\n  int iVar10;\n  int iVar11;\n  int *unaff_EDI;\n  int iStack_8;\n  int iStack_4;\n  \n  iVar10 = 0;\n  if (0 < *(int *)(DAT_00439004 + 4)) {\n    iVar11 = 0;\n    iVar8 = DAT_00423f5c;\n    do {\n      puVar2 = (undefined2 *)(iVar11 + iVar8);\n      if (*(char *)(iVar11 + 0x18 + iVar8) != '\\0') {\n        if (0 < (short)puVar2[10]) {\n          FUN_00408310(puVar2 + 10,puVar2,(int *)(puVar2 + 2),unaff_EDI);\n          iVar8 = DAT_00423f5c;\n        }\n        if ((*(char *)(iVar11 + 0x16 + iVar8) != '\\0') && (-1 < *(short *)(iVar11 + 0xc + iVar8))) {\n          sVar6 = *(short *)(iVar11 + 0x12 + iVar8);\n          if (sVar6 < 1) {\n            psVar1 = (short *)(iVar11 + 0x10 + iVar8);\n            *psVar1 = *psVar1 + 1;\n            psVar1 = (short *)(iVar11 + 0x10 + DAT_00423f5c);\n            if (*(short *)(DAT_00439014 + 2 +\n                          ((int)*(short *)(iVar11 + 0xe + DAT_00423f5c) +\n                          *(short *)(iVar11 + 0xc + DAT_00423f5c) * 0x46a) * 2) <= *psVar1) {\n              puVar4 = (undefined1 *)(iVar11 + 0x16 + DAT_00423f5c);\n              cVar5 = *(char *)(iVar11 + 0x16 + DAT_00423f5c);\n              if (cVar5 == '\\x01') {\n                *puVar4 = 0;\n                psVar1 = (short *)(iVar11 + 0x10 + DAT_00423f5c);\n                *psVar1 = *psVar1 + -1;\n              }\n              else if (cVar5 == '\\x03') {\n                *puVar4 = 0;\n                *(undefined2 *)(iVar11 + 0x10 + DAT_00423f5c) = 0;\n              }\n              else {\n                *psVar1 = 0;\n              }\n            }\n            iVar8 = (int)*(short *)(iVar11 + 0x10 + DAT_00423f5c) +\n                    *(short *)(iVar11 + 0xe + DAT_00423f5c) * 10;\n            iVar3 = DAT_00439014 + *(short *)(iVar11 + 0xc + DAT_00423f5c) * 0x8d4;\n            *(undefined2 *)(iVar11 + 8 + DAT_00423f5c) =\n                 *(undefined2 *)(iVar3 + 0x14 + iVar8 * 0x1c);\n            *(short *)(iVar11 + 0x12 + DAT_00423f5c) =\n                 (short)*(char *)(iVar11 + 0x17 + DAT_00423f5c) +\n                 *(short *)(iVar3 + iVar8 * 0x1c + 0x1c);\n          }\n          else {\n            *(short *)(iVar11 + 0x12 + iVar8) = sVar6 + -1;\n          }\n          iVar8 = DAT_00423f5c;\n        }\n      }\n      iVar10 = iVar10 + 1;\n      iVar11 = iVar11 + 0x1c;\n    } while (iVar10 < *(int *)(DAT_00439004 + 4));\n  }\n  iVar10 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                     (DAT_00435874,DAT_004275d4[5],DAT_004275d4[6]);\n  if ((-1 < iVar10) && ((*(byte *)(DAT_004275d4 + 8) & 2) == 0)) {\n    iVar10 = (int)*(short *)(&DAT_00436c56 + iVar10 * 2);\n    if (iVar10 < 1) {\n      if (DAT_004361b4 == '\\0') {\n        DAT_004275d4[2] = *DAT_004275d4;\n        goto LAB_00404a1d;\n      }\n      iVar10 = (int)DAT_004361b4;\n    }\n    DAT_004275d4[2] = iVar10 + -1;\n  }\nLAB_00404a1d:\n  iStack_8 = 0;\n  if (0 < DAT_0042d688) {\n    iStack_4 = 0;\n    do {\n      iVar10 = iStack_4 + DAT_0042d68c;\n      if (*(char *)(iVar10 + 0x13e) != '\\0') {\n        psVar1 = (short *)(iVar10 + 0x3c);\n        if (*(short *)(iVar10 + 0x3c) < 1) {\n          if (*(ushort *)(iVar10 + 0x3e) != 0) {\n            if (*(int *)(iVar10 + 0x1c) < 1) {\n              *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;\n              if (*(short *)(DAT_00439014 + 2 +\n                            ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2) <=\n                  *(short *)(iVar10 + 0x3a)) {\n                if ((*(ushort *)(iVar10 + 0x3e) & 2) == 0) {\n                  *(undefined2 *)(iVar10 + 0x3e) = 0;\n                  *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + -1;\n                }\n                else {\n                  *(undefined2 *)(iVar10 + 0x3a) = 0;\n                }\n              }\n              sVar6 = *(short *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 +\n                                (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *\n                                0x1c);\n              uVar9 = (uint)*(byte *)(iVar10 + 0x3f);\n              goto LAB_00404bf1;\n            }\n            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;\n          }\n        }\n        else {\n          if ((DAT_0042b072 < '\\x01' \|\| *(int *)(iVar10 + 0x1c) < 1) &&\n             (iVar8 = FUN_00408310(psVar1,(undefined2 *)(iVar10 + 0x14),(int *)(iVar10 + 0x18),\n                                   unaff_EDI), iVar8 == 2)) {\n            bVar7 = FUN_004047a0((int)(&DAT_0041ff68 + *psVar1 * 0x110));\n            *(short *)(iVar10 + 0x38) = (short)CONCAT31(extraout_var,bVar7);\n          }\n          iVar8 = ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2 + 2;\n          if (*(short *)(iVar8 + DAT_00439014) < *(short *)(iVar10 + 0x3a)) {\n            *(undefined2 *)(iVar10 + 0x3a) = 1;\n          }\n          if (*psVar1 < 1) {\n            *(undefined4 *)(iVar10 + 0x1c) = 0;\n            *(undefined2 *)(iVar10 + 0x3a) = 0;\n          }\n          else if (*(int *)(iVar10 + 0x1c) < 1) {\n            *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;\n            if (*(short *)(iVar8 + DAT_00439014) <= *(short *)(iVar10 + 0x3a)) {\n              *(undefined2 *)(iVar10 + 0x3a) = 1;\n            }\n            sVar6 = *(short *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 +\n                              (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *\n                              0x1c);\n            uVar9 = (uint)*(short *)(iVar10 + 0x42);\nLAB_00404bf1:\n            *(uint *)(iVar10 + 0x1c) = (int)sVar6 + uVar9;\n          }\n          else {\n            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;\n          }\n        }\n      }\n      iStack_8 = iStack_8 + 1;\n      iStack_4 = iStack_4 + 0x140;\n    } while (iStack_8 < DAT_0042d688);\n  }\n  if ((-1 < DAT_0042616c) && (DAT_0042616c = DAT_0042616c + -1, DAT_0042616c < 1)) {\n    Ordinal_541(DAT_0043901c);\n    DAT_0043901c = 0;\n    DAT_00435864 = 0;\n    DAT_0041a0dc = 0xffffffff;\n  }\n  if (0 < DAT_0042609c) {\n    DAT_0042609c = DAT_0042609c + -1;\n  }\n  return;\n}\n\n |
| 76 | s:FUN_00404c70 | s:00404c70 | s:00404c70 | s:00404f36 | s:undefined FUN_00404c70(int param_1, int param_2, int param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404c70(int param_1,int param_2,int param_3,char *param_4)\n\n{\n  char cVar1;\n  int iVar2;\n  byte *pbVar3;\n  uint uVar4;\n  char **ppcVar5;\n  uint uVar6;\n  char **extraout_ECX;\n  undefined4 uVar7;\n  char **ppcVar8;\n  byte bVar9;\n  char *pcVar10;\n  char **ppcVar11;\n  char *pcVar12;\n  char *pcVar13;\n  char local_54 [4];\n  int local_50;\n  char **local_4c;\n  char local_48 [20];\n  undefined4 local_34 [13];\n  \n  uVar4 = 0xffffffff;\n  DAT_00426264._0_1_ = 0;\n  bVar9 = 0;\n  pcVar10 = param_4;\n  do {\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    cVar1 = *pcVar10;\n    pcVar10 = pcVar10 + 1;\n  } while (cVar1 != '\\0');\n  local_50 = DAT_0042840c;\n  ppcVar5 = (char **)(param_4 + (~uVar4 - 1));\n  local_4c = ppcVar5;\n  ppcVar8 = (char **)param_4;\nLAB_00404c9f:\n  do {\n    if (local_4c <= ppcVar8) {\n      uVar4 = 0xffffffff;\n      pcVar10 = &DAT_0041a664;\n      do {\n        pcVar12 = pcVar10;\n        if (uVar4 == 0) break;\n        uVar4 = uVar4 - 1;\n        pcVar12 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar12;\n      } while (cVar1 != '\\0');\n      uVar4 = ~uVar4;\n      ppcVar8 = &param_4;\n      pcVar10 = pcVar12 + -uVar4;\n      ppcVar11 = &param_4;\n      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *ppcVar11 = *(char **)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        ppcVar11 = ppcVar11 + 1;\n      }\n      for (uVar4 = uVar4 & 3; ppcVar5 = (char **)0x0, uVar4 != 0; uVar4 = uVar4 - 1) {\n        *(char *)ppcVar11 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        ppcVar11 = (char **)((int)ppcVar11 + 1);\n      }\n    }\n    cVar1 = *(char *)ppcVar8;\n    if (cVar1 != '@') {\n      if (cVar1 == '$') {\n        uVar4 = FUN_004101ae(ppcVar5,(int)*(char *)((int)ppcVar8 + 1));\n        ppcVar8 = (char **)((int)ppcVar8 + 2);\n        if (bVar9 == 0) {\n          iVar2 = 2;\n        }\n        else if (bVar9 == 1) {\n          iVar2 = FUN_00401510((char *)&DAT_00426264,local_50);\n          iVar2 = param_3 / 2 - iVar2 / 2;\n        }\n        else {\n          iVar2 = FUN_00401510((char *)&DAT_00426264,local_50);\n          iVar2 = (param_3 - iVar2) + -1;\n        }\n        FUN_004015d0(iVar2 + param_1,param_2 + 2,local_50,(char *)&DAT_00426264);\n        DAT_00426264._0_1_ = 0;\n        if (ppcVar8 == (char **)((int)&param_4 + 2)) {\n          return;\n        }\n        ppcVar5 = extraout_ECX;\n        if (uVar4 == 99) {\n          bVar9 = 1;\n        }\n        else {\n          bVar9 = -(uVar4 != 0x6c) & 2;\n        }\n      }\n      else {\n        local_54[0] = cVar1;\n        uVar4 = 0xffffffff;\n        local_54[1] = 0;\n        pcVar10 = local_54;\n        do {\n          pcVar12 = pcVar10;\n          if (uVar4 == 0) break;\n          uVar4 = uVar4 - 1;\n          pcVar12 = pcVar10 + 1;\n          cVar1 = *pcVar10;\n          pcVar10 = pcVar12;\n        } while (cVar1 != '\\0');\n        uVar4 = ~uVar4;\n        iVar2 = -1;\n        pcVar10 = (char *)&DAT_00426264;\n        do {\n          pcVar13 = pcVar10;\n          if (iVar2 == 0) break;\n          iVar2 = iVar2 + -1;\n          pcVar13 = pcVar10 + 1;\n          cVar1 = *pcVar10;\n          pcVar10 = pcVar13;\n        } while (cVar1 != '\\0');\n        pcVar10 = pcVar12 + -uVar4;\n        pcVar12 = pcVar13 + -1;\n        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n          pcVar10 = pcVar10 + 4;\n          pcVar12 = pcVar12 + 4;\n        }\n        ppcVar8 = (char **)((int)ppcVar8 + 1);\n        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n          *pcVar12 = *pcVar10;\n          pcVar10 = pcVar10 + 1;\n          pcVar12 = pcVar12 + 1;\n        }\n        ppcVar5 = (char **)0x0;\n      }\n      goto LAB_00404c9f;\n    }\n    iVar2 = 0;\n    do {\n      ppcVar5 = ppcVar8;\n      ppcVar8 = (char **)((int)ppcVar5 + 1);\n      cVar1 = *(char *)ppcVar8;\n      if (cVar1 == '@') {\n        local_48[iVar2] = '\\0';\n        break;\n      }\n      local_48[iVar2] = cVar1;\n      iVar2 = iVar2 + 1;\n    } while (iVar2 < 0x14);\n    ppcVar8 = (char **)((int)ppcVar5 + 2);\n    local_48[iVar2] = '\\0';\n    local_34[0]._0_1_ = '\\0';\n    iVar2 = __strcmpi(local_48,s_score_0041a65c);\n    if (iVar2 == 0) {\n      uVar7 = DAT_00426090;\nLAB_00404d3c:\n      FUN_00410095((undefined1 *)local_34,&DAT_0041a64c,uVar7);\n    }\n    else {\n      iVar2 = __strcmpi(local_48,s_totalscore_0041a650);\n      if (iVar2 == 0) {\n        uVar7 = DAT_00433584;\n        goto LAB_00404d3c;\n      }\n      iVar2 = __strcmpi(local_48,s_scoretext_0041a640);\n      if (iVar2 == 0) {\n        uVar7 = DAT_00426090;\n        pbVar3 = (byte *)FUN_0040e0f0(0x1d);\n        FUN_00410095((undefined1 *)local_34,pbVar3,uVar7);\n      }\n      else {\n        iVar2 = __strcmpi(local_48,s_gamename_0041a634);\n        if (iVar2 == 0) {\n          uVar4 = 0xffffffff;\n          pcVar10 = &DAT_0042b050;\n          do {\n            pcVar12 = pcVar10;\n            if (uVar4 == 0) break;\n            uVar4 = uVar4 - 1;\n            pcVar12 = pcVar10 + 1;\n            cVar1 = *pcVar10;\n            pcVar10 = pcVar12;\n          } while (cVar1 != '\\0');\n          uVar4 = ~uVar4;\n          pcVar10 = pcVar12 + -uVar4;\n          pcVar12 = (char *)local_34;\n          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n            pcVar10 = pcVar10 + 4;\n            pcVar12 = pcVar12 + 4;\n          }\n          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n            *pcVar12 = *pcVar10;\n            pcVar10 = pcVar10 + 1;\n            pcVar12 = pcVar12 + 1;\n          }\n        }\n        else {\n          iVar2 = __strcmpi(local_48,s_overhotspot_0041a628);\n          if (iVar2 == 0) {\n            FUN_00408c20(DAT_004399a8 / DAT_0041a0d0,DAT_004399ac / DAT_0041a0d0,(char *)local_34);\n          }\n        }\n      }\n    }\n    uVar4 = 0xffffffff;\n    pcVar10 = (char *)local_34;\n    do {\n      pcVar12 = pcVar10;\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      pcVar12 = pcVar10 + 1;\n      cVar1 = *pcVar10;\n      pcVar10 = pcVar12;\n    } while (cVar1 != '\\0');\n    uVar4 = ~uVar4;\n    iVar2 = -1;\n    pcVar10 = (char *)&DAT_00426264;\n    do {\n      pcVar13 = pcVar10;\n      if (iVar2 == 0) break;\n      iVar2 = iVar2 + -1;\n      pcVar13 = pcVar10 + 1;\n      cVar1 = *pcVar10;\n      pcVar10 = pcVar13;\n    } while (cVar1 != '\\0');\n    pcVar10 = pcVar12 + -uVar4;\n    pcVar12 = pcVar13 + -1;\n    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n      pcVar10 = pcVar10 + 4;\n      pcVar12 = pcVar12 + 4;\n    }\n    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *pcVar12 = *pcVar10;\n      pcVar10 = pcVar10 + 1;\n      pcVar12 = pcVar12 + 1;\n    }\n    ppcVar5 = (char **)0x0;\n  } while( true );\n}\n\n |
| 77 | s:FUN_00404f40 | s:00404f40 | s:00404f40 | s:00404f8b | s:undefined FUN_00404f40(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404f40(void)\n\n{\n  int iVar1;\n  short *psVar2;\n  int iVar3;\n  \n  iVar3 = (int)DAT_00433588;\n  iVar1 = 0;\n  DAT_0042617c = 0;\n  if (0 < iVar3) {\n    psVar2 = (short *)(DAT_004275d4 + 0x44);\n    do {\n      if (0 < *psVar2) {\n        (&DAT_00426184)[DAT_0042617c] = (short)iVar1;\n        DAT_0042617c = DAT_0042617c + 1;\n      }\n      iVar1 = iVar1 + 1;\n      psVar2 = psVar2 + 1;\n    } while (iVar1 < iVar3);\n  }\n  return;\n}\n\n |
| 78 | s:FUN_00404f90 | s:00404f90 | s:00404f90 | s:00405403 | s:undefined FUN_00404f90(int * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00404f90(int *param_1,int param_2)\n\n{\n  bool bVar1;\n  bool bVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int *piVar6;\n  short *psVar7;\n  int iVar8;\n  uint uVar9;\n  int *piStack_b0;\n  int iStack_ac;\n  uint uStack_a8;\n  int iStack_a0;\n  int iStack_9c;\n  char acStack_98 [152];\n  \n  if (*(char *)((int)param_1 + 0x331) != '\\0') {\n    if (param_1[4] < 0) {\n      FUN_00401680(*param_1,param_1[1],(undefined4 *)(&DAT_00428434)[-param_1[4]],0);\n    }\n    else {\n      _DAT_004275d8 = CONCAT31(DAT_004275d8_1,(char)param_1[4]);\n      (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n                (DAT_00426080,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[4]);\n    }\n    _DAT_004275d8 = CONCAT31(DAT_004275d8_1,(char)param_1[6]);\n    Ordinal_923(DAT_00426080,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[6]);\n    iVar3 = FUN_0040eba0(*param_1,param_1[1],param_1[2],param_1[3]);\n    if (iVar3 == -1) {\n      DAT_0041a0e4 = param_2;\n    }\n    iStack_ac = 0;\n    if (0 < param_1[0x14]) {\n      piStack_b0 = param_1 + 0x17;\n      do {\n        iVar8 = *piStack_b0;\n        iVar5 = piStack_b0[-2] + *param_1;\n        iVar3 = piStack_b0[-1] + param_1[1];\n        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {\n          if (((iVar8 < 0) \|\| (0x833 < iVar8)) \|\| ((&DAT_00428434)[iVar8] == 0)) {\n            FUN_00410095(acStack_98,(byte *)s_interface_draw_error__unknown_pi_0041a668,param_2);\n            FUN_00405e70(acStack_98);\n          }\n          else {\n            iStack_9c = (&DAT_0041dc04)[iVar8];\n            iStack_a0 = (&DAT_00423f98)[iVar8];\n          }\n        }\n        else {\n          iStack_9c = piStack_b0[3];\n          iStack_a0 = piStack_b0[4];\n        }\n        if (((DAT_0041a0e4 == param_2) && ((*(byte *)(piStack_b0 + 6) & 1) != 0)) &&\n           ((DAT_00426098 == 0 &&\n            (iVar4 = FUN_0040eba0(iVar5,iVar3,iStack_9c + -1 + iVar5,iStack_a0 + -1 + iVar3),\n            iVar4 == -1)))) {\n          DAT_0041a0f0 = DAT_004399a8 - iVar5;\n          DAT_0041a0e8 = iStack_ac;\n          DAT_0041a0f4 = DAT_004399ac - iVar3;\n          if (((DAT_0041a0ec == iStack_ac) && (iVar4 = piStack_b0[2], 0 < iVar4)) \|\|\n             (iVar4 = piStack_b0[1], 0 < iVar4)) {\n            iVar8 = iVar4;\n          }\n        }\n        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {\n          bVar1 = 0 < DAT_00426098;\n          bVar2 = (~*(byte *)(piStack_b0 + 6) & 1) != 0;\n          if (!bVar2 && !bVar1 \|\| DAT_0042b076 == '\\0') {\n            FUN_00401680(iVar5,iVar3,(undefined4 *)(&DAT_00428434)[iVar8],0);\n          }\n          if ((bVar2 \|\| bVar1) && DAT_0042b076 == '\\0') {\n            piVar6 = (int *)(&DAT_00428434)[iVar8];\n            uStack_a8 = 0;\n            if (0 < *piVar6) {\n              do {\n                uVar9 = uStack_a8 & 0x80000001;\n                if ((int)uVar9 < 0) {\n                  uVar9 = (uVar9 - 1 \| 0xfffffffe) + 1;\n                }\n                if ((int)uVar9 < piVar6[1]) {\n                  iVar4 = uVar9 + iVar3;\n                  do {\n                    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x24))\n                              (DAT_00426080,uStack_a8 + iVar5,iVar4,0x10);\n                    uVar9 = uVar9 + 2;\n                    iVar4 = iVar4 + 2;\n                  } while ((int)uVar9 < *(int *)((&DAT_00428434)[iVar8] + 4));\n                }\n                piVar6 = (int *)(&DAT_00428434)[iVar8];\n                uStack_a8 = uStack_a8 + 1;\n              } while ((int)uStack_a8 < *piVar6);\n            }\n          }\n        }\n        else {\n          if (DAT_00426178 == 0) {\n            DAT_00426180 = piStack_b0[3] / (DAT_0041a0d0 * 0x28);\n            DAT_00426178 = (piStack_b0[4] / (DAT_0041a0d4 * 0x16)) * DAT_00426180;\n          }\n          if (DAT_0042617c < 0) {\n            FUN_00404f40();\n          }\n          if (DAT_00426174 < DAT_0042617c) {\n            psVar7 = &DAT_00426184 + DAT_00426174;\n            iVar8 = iVar5;\n            iVar4 = DAT_00426174;\n            do {\n              if (DAT_00426174 + DAT_00426178 <= iVar4) break;\n              FUN_00401680(iVar8,iVar3,\n                           (undefined4 *)(&DAT_00428434)[(&DAT_004335a8)[*psVar7 * 0x11]],0);\n              iVar8 = iVar8 + DAT_0041a0d0 * 0x28;\n              if ((iVar4 - DAT_00426174) % DAT_00426180 == DAT_00426180 + -1) {\n                iVar3 = iVar3 + DAT_0041a0d4 * 0x16;\n                iVar8 = iVar5;\n              }\n              iVar4 = iVar4 + 1;\n              psVar7 = psVar7 + 1;\n            } while (iVar4 < DAT_0042617c);\n          }\n        }\n        iStack_ac = iStack_ac + 1;\n        piStack_b0 = piStack_b0 + 9;\n      } while (iStack_ac < param_1[0x14]);\n    }\n    if ((char)param_1[10] != '\\0') {\n      iVar3 = param_1[1];\n      iVar4 = param_1[7] + *param_1;\n      iVar8 = param_1[8];\n      iVar5 = FUN_00401510((char *)(param_1 + 10),DAT_0042840c);\n      if (param_1[9] == 2) {\n        iVar4 = iVar4 - iVar5 / 2;\n      }\n      if (param_1[9] == 1) {\n        iVar4 = iVar4 - iVar5;\n      }\n      FUN_00401000((char)param_1[5]);\n      FUN_004013d0(0);\n      FUN_00404c70(iVar4,iVar8 + iVar3,param_1[2] - *param_1,(char *)(param_1 + 10));\n    }\n  }\n  return;\n}\n\n |
| 79 | s:FUN_00405410 | s:00405410 | s:00405410 | s:004054cf | s:undefined FUN_00405410(int * param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00405410(int *param_1,int param_2,int param_3,int param_4)\n\n{\n  undefined1 uVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int local_8;\n  \n  local_8 = 0;\n  if (0 < *param_1) {\n    iVar4 = param_2;\n    do {\n      param_2 = 0;\n      if (0 < param_1[1]) {\n        do {\n          iVar2 = (**(code **)(*(int *)(DAT_00435878 + 0x1c) + 0x20))\n                            (DAT_00435878,iVar4,param_2 + param_3);\n          iVar3 = DAT_00435870;\n          if ((0 < iVar2) && (param_4 < *(short *)(&DAT_00435c86 + iVar2 * 2))) {\n            iVar2 = (**(code **)(DAT_00435870 + 0x24))();\n            uVar1 = *(undefined1 *)(iVar4 + iVar2);\n            (**(code **)(*(int *)(iVar3 + 0x1c) + 8))();\n            iVar3 = (*(code *)param_1[8])();\n            *(undefined1 *)(iVar3 + local_8) = uVar1;\n            (**(code **)(param_1[7] + 8))();\n          }\n          param_2 = param_2 + 1;\n        } while (param_2 < param_1[1]);\n      }\n      local_8 = local_8 + 1;\n      iVar4 = iVar4 + 1;\n    } while (local_8 < *param_1);\n  }\n  return;\n}\n\n |
| 80 | s:FUN_004054d0 | s:004054d0 | s:004054d0 | s:004054da | s:undefined FUN_004054d0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004054d0(void)\n\n{\n  DAT_00439078 = 0;\n  return;\n}\n\n |
| 81 | s:FUN_004054e0 | s:004054e0 | s:004054e0 | s:0040552a | s:undefined FUN_004054e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_004054e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = DAT_00439078 * 0x10;\n  iVar2 = DAT_00439078 + 1;\n  *(undefined4 *)(&DAT_0041fce8 + iVar1) = param_1;\n  (&DAT_0041fcec)[DAT_00439078 * 4] = param_4;\n  *(undefined4 *)(&DAT_0041fcf0 + iVar1) = param_2;\n  *(undefined4 *)(&DAT_0041fcf4 + iVar1) = param_3;\n  DAT_00439078 = iVar2;\n  if (0x26 < iVar2) {\n    FUN_00405e70(s_ad_to_sprite_list__roo_many_spri_0041a6b0);\n  }\n  return;\n}\n\n |
| 82 | s:FUN_00405530 | s:00405530 | s:00405530 | s:004055ff | s:undefined FUN_00405530(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405530(void)\n\n{\n  int *piVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  char *pcVar6;\n  int *local_cc;\n  char local_c8 [40];\n  int local_a0 [40];\n  \n  iVar5 = 0;\n  piVar1 = local_a0;\n  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {\n    *piVar1 = 9999;\n    piVar1 = piVar1 + 1;\n  }\n  pcVar6 = local_c8;\n  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {\n    pcVar6[0] = -1;\n    pcVar6[1] = -1;\n    pcVar6[2] = -1;\n    pcVar6[3] = -1;\n    pcVar6 = pcVar6 + 4;\n  }\n  if (DAT_00439078 < 1) {\nLAB_004055c0:\n    iVar3 = 0;\n    if (0 < DAT_00439078) {\n      do {\n        iVar5 = local_c8[iVar3] * 0x10;\n        FUN_00401680(*(undefined4 *)(&DAT_0041fcf0 + iVar5),*(undefined4 *)(&DAT_0041fcf4 + iVar5),\n                     *(undefined4 **)(&DAT_0041fce8 + iVar5),1);\n        iVar3 = iVar3 + 1;\n      } while (iVar3 < DAT_00439078);\n    }\n    return;\n  }\n  local_cc = &DAT_0041fcec;\n  do {\n    iVar4 = 0;\n    iVar3 = *local_cc;\n    piVar1 = local_a0;\n    while (*piVar1 <= iVar3) {\n      iVar4 = iVar4 + 1;\n      piVar1 = piVar1 + 1;\n      if (DAT_00439078 <= iVar4) goto LAB_004055ae;\n    }\n    iVar2 = DAT_00439078 + -2;\n    if (iVar4 <= iVar2) {\n      piVar1 = local_a0 + DAT_00439078 + -1;\n      do {\n        local_c8[iVar2 + 1] = local_c8[iVar2];\n        *piVar1 = piVar1[-1];\n        iVar2 = iVar2 + -1;\n        piVar1 = piVar1 + -1;\n      } while (iVar4 <= iVar2);\n    }\n    local_c8[iVar4] = (char)iVar5;\n    local_a0[iVar4] = iVar3;\nLAB_004055ae:\n    iVar5 = iVar5 + 1;\n    local_cc = local_cc + 4;\n    if (DAT_00439078 <= iVar5) goto LAB_004055c0;\n  } while( true );\n}\n\n |
| 83 | s:FUN_00405600 | s:00405600 | s:00405600 | s:00405bdf | s:undefined FUN_00405600(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405600(void)\n\n{\n  short sVar1;\n  int iVar2;\n  undefined4 uVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  int iVar8;\n  int iVar9;\n  int iVar10;\n  int *piVar11;\n  int *local_14;\n  int local_c;\n  int local_8;\n  \n  if (DAT_00435864 != 2) {\n    if (!(DAT_00438f88 < 0x141 && DAT_00438f8a < 0xc9)) {\n      DAT_00438ff0 = *(int *)(DAT_004275d4 + 0x14) * DAT_0041a0d0 - DAT_00423f74 / 2;\n      DAT_00438ff4 = *(int *)(DAT_004275d4 + 0x18) * DAT_0041a0d4 - DAT_0041dbfc / 2;\n      if (DAT_00438ff0 < 0) {\n        DAT_00438ff0 = 0;\n      }\n      if (DAT_00438ff4 < 0) {\n        DAT_00438ff4 = 0;\n      }\n      if (DAT_00438f88 * DAT_0041a0d0 < DAT_00423f74 + DAT_00438ff0) {\n        DAT_00438ff0 = DAT_00438f88 * DAT_0041a0d0 - DAT_00423f74;\n      }\n      if (DAT_00438f8a * DAT_0041a0d4 < DAT_00438ff4 + DAT_0041dbfc) {\n        DAT_00438ff4 = DAT_00438f8a * DAT_0041a0d4 - DAT_0041dbfc;\n      }\n    }\n    FUN_00401680(-DAT_00438ff0,-DAT_00438ff4,DAT_00435870,0);\n    FUN_004054d0();\n    if (((byte)DAT_0043903c & 4) == 0) {\n      iVar7 = 0;\n      if (0 < *(int *)(DAT_00439004 + 4)) {\n        iVar6 = 0;\n        iVar10 = DAT_00423f5c;\n        do {\n          if (*(char *)(iVar6 + 0x18 + iVar10) != '\\0') {\n            if ((&DAT_0041dab4)[iVar7] != 0) {\n              Ordinal_541((&DAT_0041dab4)[iVar7]);\n              iVar10 = DAT_00423f5c;\n            }\n            iVar9 = *(int *)(iVar6 + iVar10) * DAT_0041a0d0 - DAT_00438ff0;\n            sVar1 = *(short *)(iVar6 + 8 + iVar10);\n            iVar8 = (*(int *)(iVar6 + 4 + iVar10) * DAT_0041a0d4 - (&DAT_00423f98)[sVar1]) -\n                    DAT_00438ff4;\n            uVar3 = Ordinal_507((&DAT_0041dc04)[sVar1],(&DAT_00423f98)[sVar1]);\n            (&DAT_0041dab4)[iVar7] = uVar3;\n            Ordinal_488(uVar3);\n            iVar10 = *(int *)((&DAT_0041dab4)[iVar7] + 0x1c);\n            if (**(int **)((&DAT_00428434)[*(short *)(iVar6 + 8 + DAT_00423f5c)] + 0x1c) == 8) {\n              (**(code **)(iVar10 + 0x40))();\n            }\n            else {\n              (**(code **)(iVar10 + 0x3c))\n                        ((&DAT_0041dab4)[iVar7],\n                         (&DAT_00428434)[*(short *)(iVar6 + 8 + DAT_00423f5c)],0,0);\n            }\n            FUN_00405410((int *)(&DAT_0041dab4)[iVar7],DAT_00438ff0 + iVar9,DAT_00438ff4 + iVar8,\n                         *(int *)(iVar6 + 4 + DAT_00423f5c));\n            iVar10 = (&DAT_00438f60)[iVar7];\n            if (iVar10 < 1) {\n              iVar10 = *(int *)(iVar6 + 4 + DAT_00423f5c);\n            }\n            FUN_004054e0((&DAT_0041dab4)[iVar7],iVar9,iVar8,iVar10);\n            iVar10 = DAT_00423f5c;\n          }\n          iVar7 = iVar7 + 1;\n          iVar6 = iVar6 + 0x1c;\n        } while (iVar7 < *(int *)(DAT_00439004 + 4));\n      }\n      local_c = 0;\n      if (0 < DAT_0042d688) {\n        local_8 = 0;\n        local_14 = &DAT_0041dadc;\n        iVar7 = DAT_0042d68c;\n        do {\n          if ((*(char *)(iVar7 + 0x13e + local_8) != '\\0') &&\n             (*(int *)(iVar7 + 0xc + local_8) == DAT_00439038)) {\n            if (*local_14 != 0) {\n              Ordinal_541(*local_14);\n              iVar7 = DAT_0042d68c;\n            }\n            iVar10 = iVar7 + local_8;\n            iVar7 = *(int *)(DAT_00439014 + *(int *)(iVar10 + 8) * 0x8d4 + 0x14 +\n                            ((int)*(short *)(iVar7 + 0x3a + local_8) +\n                            *(short *)(iVar7 + 0x38 + local_8) * 10) * 0x1c);\n            uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                              (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),\n                               *(undefined4 *)(iVar10 + 0x18));\n            if ((((uVar4 == 0) &&\n                 (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                                    (DAT_00435874,*(int *)(iVar10 + 0x14) + 2,\n                                     *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&\n                (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                                   (DAT_00435874,*(int *)(iVar10 + 0x14) + -2,\n                                    *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&\n               (uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                                  (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),\n                                   *(int *)(iVar10 + 0x18) + 2), uVar4 == 0)) {\n              uVar4 = (**(code **)(*(int *)(DAT_00435874 + 0x1c) + 0x20))\n                                (DAT_00435874,*(undefined4 *)(iVar10 + 0x14),\n                                 *(int *)(iVar10 + 0x18) + -2);\n            }\n            if ((((*(byte *)(iVar10 + 0x20) & 1) == 0) && (uVar4 < 0xf)) &&\n               (iVar6 = *(short *)((int)&DAT_00438f8e + uVar4 * 2) + 100, iVar6 != 100)) {\n              iVar2 = ((&DAT_0041dc04)[iVar7] * iVar6) / 100;\n              iVar6 = ((&DAT_00423f98)[iVar7] * iVar6) / 100;\n              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041a0d0 - iVar2 / 2) - DAT_00438ff0;\n              iVar9 = (DAT_0041a0d4 * *(int *)(iVar10 + 0x18) - DAT_00438ff4) - iVar6;\n              iVar5 = Ordinal_507(iVar2,iVar6);\n              *local_14 = iVar5;\n              Ordinal_488(iVar5);\n              Ordinal_1029(*local_14,(&DAT_00428434)[iVar7],0,0,iVar2,iVar6);\n              FUN_00405410((int *)*local_14,DAT_00438ff0 + iVar8,DAT_00438ff4 + iVar9,\n                           *(int *)(iVar10 + 0x18));\n            }\n            else {\n              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041a0d0 - (int)(&DAT_0041dc04)[iVar7] / 2) -\n                      DAT_00438ff0;\n              iVar9 = (DAT_0041a0d4 * *(int *)(iVar10 + 0x18) - (&DAT_00423f98)[iVar7]) -\n                      DAT_00438ff4;\n              iVar6 = Ordinal_507((&DAT_0041dc04)[iVar7],(&DAT_00423f98)[iVar7]);\n              *local_14 = iVar6;\n              Ordinal_488(iVar6);\n              iVar6 = *(int *)(*local_14 + 0x1c);\n              if (**(int **)((&DAT_00428434)[iVar7] + 0x1c) == 8) {\n                (**(code **)(iVar6 + 0x40))();\n              }\n              else {\n                (**(code **)(iVar6 + 0x3c))(*local_14,(&DAT_00428434)[iVar7],0,0);\n              }\n              FUN_00405410((int *)*local_14,DAT_00438ff0 + iVar8,DAT_00438ff4 + iVar9,\n                           *(int *)(iVar10 + 0x18));\n            }\n            FUN_004054e0(*local_14,iVar8,iVar9,*(undefined4 *)(iVar10 + 0x18));\n            *(short *)(iVar10 + 0x10c) = (short)DAT_00438ff0 + (short)iVar8;\n            *(short *)(iVar10 + 0x10e) = (short)DAT_00438ff4 + (short)iVar9;\n            iVar7 = DAT_0042d68c;\n          }\n          local_c = local_c + 1;\n          local_14 = local_14 + 1;\n          local_8 = local_8 + 0x140;\n        } while (local_c < DAT_0042d688);\n      }\n      if (((byte)DAT_0043903c & 2) == 0) {\n        FUN_00405530();\n      }\n    }\n    DAT_0041a0e8 = 0xffffffff;\n    if ((((byte)DAT_0043903c & 1) == 0) && (iVar7 = 0, 0 < DAT_0042d58c)) {\n      piVar11 = &DAT_0042b584;\n      do {\n        if ((char)piVar11[0xcc] != '\\x01') {\n          FUN_00404f90(piVar11,iVar7);\n        }\n        iVar7 = iVar7 + 1;\n        piVar11 = piVar11 + 0xcd;\n      } while (iVar7 < DAT_0042d58c);\n    }\n  }\n  return;\n}\n\n |
| 84 | s:FUN_00405be0 | s:00405be0 | s:00405be0 | s:00405c74 | s:undefined FUN_00405be0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405be0(void)\n\n{\n  int iVar1;\n  \n  if (-1 < DAT_0041a0d8 && DAT_00435864 != 2) {\n    FUN_00404f90(&DAT_0042b584 + DAT_0041a0d8 * 0xcd,DAT_0041a0d8);\n    iVar1 = DAT_0041a0d8;\n    if ((int)(&DAT_0042b590)[DAT_0041a0d8 * 0xcd] < DAT_004399ac) {\n      DAT_0041a0d8 = -1;\n    }\n    else if (DAT_0041a0d8 != -1) goto LAB_00405c52;\n    FUN_00404280(iVar1);\n  }\nLAB_00405c52:\n  if (-1 < DAT_0041a0dc) {\n    FUN_00401680(DAT_0041a0dc,DAT_00423f7c,DAT_0043901c,1);\n  }\n  return;\n}\n\n |
| 85 | s:FUN_00405c80 | s:00405c80 | s:00405c80 | s:00405e2f | s:undefined FUN_00405c80(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00405c80(void)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 uVar3;\n  \n  if (-1 < (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc]) {\n    FUN_0040e940();\n    if (((((&DAT_0042d5a8)[DAT_0041fce0 * 0x18] & 1) == 0) \|\| (DAT_004399a8 != DAT_0041a110)) \|\|\n       (DAT_004399ac != DAT_0041a114)) {\n      if (DAT_00439070 < 1) {\n        DAT_0043906c = DAT_0043906c + 1;\n        if (*(short *)(DAT_00439014 + 2 + (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc] * 0x8d4) <=\n            DAT_0043906c) {\n          DAT_0043906c = 0;\n        }\n        iVar2 = (short)(&DAT_0042d59c)[DAT_0041fce0 * 0xc] * 0x8d4;\n        _DAT_00439950 = (&DAT_00428434)[*(int *)(iVar2 + DAT_0043906c * 0x1c + 0x14 + DAT_00439014)]\n        ;\n        DAT_00439070 = *(short *)(iVar2 + (DAT_0043906c + 1) * 0x1c + DAT_00439014) + 5;\n      }\n      else {\n        DAT_00439070 = DAT_00439070 + -1;\n      }\n    }\n    DAT_0041a110 = DAT_004399a8;\n    DAT_0041a114 = DAT_004399ac;\n  }\n  iVar1 = DAT_004399ac;\n  iVar2 = DAT_004399a8;\n  FUN_0040e980(1);\n  DAT_00426080 = *(undefined4 *)Ordinal_964_exref;\n  FUN_00401680(0,0,DAT_0041dbf8,0);\n  FUN_00401010((int)DAT_0041dbf8);\n  FUN_0040e980(2);\n  _DAT_00423f80 = DAT_00438ff0 + DAT_004399a8;\n  _DAT_00423f84 = DAT_00438ff4 + DAT_004399ac;\n  if (iVar1 != DAT_004399ac \|\| iVar2 != DAT_004399a8) {\n    uVar3 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))\n                      (DAT_0043587c,_DAT_00423f80 / DAT_0041a0d0,_DAT_00423f84 / DAT_0041a0d4);\n    FUN_00403f00(2,1,uVar3,6);\n  }\n  return;\n}\n\n |
| 86 | s:FUN_00405e70 | s:00405e70 | s:00405e70 | s:00405efa | s:undefined FUN_00405e70(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405e70(char *param_1)\n\n{\n  char *lpText;\n  \n  Ordinal_451();\n  if (*param_1 != '\|') {\n    if (*param_1 == '!') {\n      param_1 = param_1 + 1;\n      lpText = s_An_error_has_occured__Please_con_0041a8b8;\n    }\n    else {\n      lpText = s_An_internal_error_has_occured__P_0041a81c;\n    }\n    MessageBoxA((HWND)0x0,lpText,s_Adventure_Game_Studio_0041a6dc,0x40);\n  }\n  if (*param_1 != '\|') {\n    FUN_00410095(&DAT_0042ac64,&DAT_0041a818,param_1);\n    MessageBoxA((HWND)0x0,&DAT_0042ac64,s_Adventure_Game_Studio_0041a6dc,0x40);\n  }\n  FUN_00418b70(s_agssave_999_0041a80c);\n  FUN_00410279(0x41a7fc);\n  DAT_00439090 = 1;\n                    /* WARNING: Subroutine does not return */\n  FUN_0040f981(3);\n}\n\n |
| 87 | s:FUN_00405f00 | s:00405f00 | s:00405f00 | s:00406040 | s:undefined FUN_00405f00(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00405f00(void)\n\n{\n  char cVar1;\n  int *piVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  char *pcVar7;\n  undefined4 *puVar8;\n  \n  uVar3 = 0xffffffff;\n  pcVar6 = s__SCORETEXT__r__GAMENAME__0041a960;\n  do {\n    pcVar7 = pcVar6;\n    if (uVar3 == 0) break;\n    uVar3 = uVar3 - 1;\n    pcVar7 = pcVar6 + 1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar7;\n  } while (cVar1 != '\\0');\n  uVar3 = ~uVar3;\n  DAT_0042d58c = 2;\n  DAT_0042b5d4 = 0;\n  pcVar6 = pcVar7 + -uVar3;\n  pcVar7 = (char *)&DAT_0042b5ac;\n  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;\n    pcVar6 = pcVar6 + 4;\n    pcVar7 = pcVar7 + 4;\n  }\n  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *pcVar7 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    pcVar7 = pcVar7 + 1;\n  }\n  DAT_0042b5a0 = 2;\n  DAT_0042b590 = 0xd;\n  DAT_0042b594 = 8;\n  DAT_0042bbe4 = 0xd;\n  _DAT_0042b8d0 = 8;\n  _DAT_0042b8c8 = 8;\n  DAT_0042b5a4 = 1;\n  _DAT_0042b5a8 = 0;\n  DAT_0042b584 = 0;\n  DAT_0042b588 = 0;\n  DAT_0042b58c = 0x13f;\n  DAT_0042b8b4 = 0;\n  DAT_0042b59c = 0;\n  DAT_0042b598 = 0;\n  DAT_0042bbe8 = 1;\n  DAT_0042b8b8 = 0;\n  DAT_0042b8bc = 0xe;\n  DAT_0042b8c0 = 0x13f;\n  DAT_0042b8c4 = 0x2e;\n  DAT_0042b8e0 = 0;\n  _DAT_0042b8cc = 0xf;\n  DAT_0042b908 = 10;\n  iVar5 = 0;\n  piVar2 = &DAT_0042b914;\n  do {\n    piVar2[-1] = 0;\n    piVar2[-2] = iVar5 << 5;\n    *piVar2 = iVar5 + 0x7fb;\n    piVar2[1] = 0;\n    piVar2[3] = 0;\n    piVar2[2] = 0;\n    piVar2[4] = 0;\n    *(undefined1 *)(piVar2 + 6) = 1;\n    piVar2[5] = 0;\n    iVar5 = iVar5 + 1;\n    piVar2 = piVar2 + 9;\n  } while (iVar5 < DAT_0042b908);\n  puVar8 = (undefined4 *)&DAT_0042b082;\n  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar8 = 0;\n    puVar8 = puVar8 + 1;\n  }\n  *(undefined2 *)puVar8 = 0;\n  puVar8 = &DAT_0042b0ac;\n  for (iVar5 = 0x35; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar8 = 0x2020202;\n    puVar8 = puVar8 + 1;\n  }\n  *(undefined2 *)puVar8 = 0x202;\n  return;\n}\n\n |
| 88 | s:FUN_00406050 | s:00406050 | s:00406050 | s:00406420 | s:undefined4 FUN_00406050(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00406050(void)\n\n{\n  FILE *_File;\n  int iVar1;\n  uint uVar2;\n  char *pcVar3;\n  void *pvVar4;\n  int iVar5;\n  undefined1 *puVar6;\n  undefined4 *puVar7;\n  int *piVar8;\n  int iVar9;\n  DWORD DVar10;\n  CHAR aCStack_34 [20];\n  char local_20 [30];\n  undefined1 local_2;\n  \n  _File = (FILE *)FUN_0040e660(s_ac2game_dta_0041a9bc,&DAT_0041a270);\n  if (_File == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  DAT_00439094 = 0xfffffff0;\n  local_2 = 0;\n  FUN_0040fb5a(local_20,0x1e,1,(int *)_File);\n  iVar1 = __getw(_File);\n  if (iVar1 != 7) {\n    FUN_0040fb04(_File);\n    return 0xfffffffe;\n  }\n  FUN_0040fb5a(&DAT_0042b050,0xa814,1,(int *)_File);\n  iVar1 = __getw(_File);\n  FUN_0040fc42((int *)_File,iVar1,1);\n  uVar2 = __getw(_File);\n  DAT_00439094 = 0xfffffff1;\n  DAT_00439008 = _malloc(uVar2 + 5);\n  FUN_0040fb5a(DAT_00439008,uVar2,1,(int *)_File);\n  DAT_00439014 = _malloc(DAT_0042d590 * 0x8d4 + 0x14);\n  FUN_0040fb5a(DAT_00439014,0x8d4,DAT_0042d590,(int *)_File);\n  iVar1 = __getw(_File);\n  FUN_0040fc42((int *)_File,iVar1 * 0x10c,1);\n  DAT_00439094 = 0xfffffff2;\n  DAT_0042d68c = FUN_0041030f(1,DAT_0042d688 * 0x140 + 5);\n  FUN_0040fb5a((char *)DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);\n  piVar8 = &DAT_00435058;\n  do {\n    if (*piVar8 != 0) {\n      pcVar3 = _malloc(500);\n      *piVar8 = (int)pcVar3;\n      FUN_00401890(pcVar3,(undefined4 *)_File);\n    }\n    piVar8 = piVar8 + 1;\n  } while ((int)piVar8 < 0x435828);\n  DAT_00439094 = 0xfffffff3;\n  DAT_00426078 = _malloc(DAT_0043501c * 0x484 + 5);\n  FUN_0040fb5a(DAT_00426078,0x484,DAT_0043501c,(int *)_File);\n  iVar1 = 0;\n  if (0 < (int)DAT_0043501c) {\n    iVar9 = 0;\n    do {\n      if (*(int *)(DAT_00426078 + iVar9 + 0x458) != 0) {\n        pvVar4 = _malloc((int)*(short *)(DAT_00426078 + iVar9 + 0x47c) + 10);\n        *(void **)(DAT_00426078 + iVar9 + 0x458) = pvVar4;\n        FUN_0040fb5a(*(char **)(DAT_00426078 + iVar9 + 0x458),\n                     (int)*(short *)(DAT_00426078 + iVar9 + 0x47c),1,(int *)_File);\n      }\n      DVar10 = 1;\n      iVar5 = __getw(_File);\n      FUN_0040fc42((int *)_File,iVar5,DVar10);\n      iVar1 = iVar1 + 1;\n      iVar9 = iVar9 + 0x484;\n    } while (iVar1 < (int)DAT_0043501c);\n  }\n  iVar1 = 0;\n  DAT_00439094 = 0xfffffff4;\n  if (0 < DAT_00435020) {\n    puVar7 = &DAT_004275f8;\n    do {\n      pcVar3 = _malloc(200);\n      *puVar7 = pcVar3;\n      FUN_00401890(pcVar3,(undefined4 *)_File);\n      iVar1 = iVar1 + 1;\n      puVar7 = puVar7 + 1;\n    } while (iVar1 < DAT_00435020);\n  }\n  FUN_0040fb04(_File);\n  if (DAT_00435024 == 0) {\n    return 0xfffffffe;\n  }\n  iVar1 = 0;\n  if (0 < (int)DAT_0042d688) {\n    iVar9 = 0;\n    do {\n      iVar1 = iVar1 + 1;\n      *(undefined2 *)(iVar9 + 0x3c + (int)DAT_0042d68c) = 0;\n      *(undefined2 *)(iVar9 + 0x3e + (int)DAT_0042d68c) = 0;\n      iVar9 = iVar9 + 0x140;\n    } while (iVar1 < (int)DAT_0042d688);\n  }\n  iVar1 = 0;\n  if (0 < DAT_0042d58c) {\n    puVar6 = &DAT_0042b8b5;\n    do {\n      *puVar6 = puVar6[-1] != '\\x02';\n      iVar1 = iVar1 + 1;\n      puVar6 = puVar6 + 0x334;\n    } while (iVar1 < DAT_0042d58c);\n  }\n  DAT_00439094 = 0xffffffeb;\n  Ordinal_502(s_character_0041a9b0,DAT_0042d68c);\n  DAT_004275d4 = DAT_0042d68c + DAT_00432d4c * 0x50;\n  Ordinal_502(s_player_0041a9a8,DAT_004275d4);\n  DAT_0043900c = Ordinal_201(DAT_00439008,&DAT_004390a0);\n  if (DAT_0043900c == 0) {\n    return 0xfffffffd;\n  }\n  iVar1 = 0;\n  DAT_00439094 = 0xffffffea;\n  if (0 < DAT_00435024) {\n    puVar7 = &DAT_0042840c;\n    do {\n      FUN_00410095(aCStack_34,(byte *)s_agsfnt_d_wfn_0041a998,iVar1);\n      pcVar3 = FUN_004012e0(aCStack_34);\n      *puVar7 = pcVar3;\n      if (pcVar3 == (char *)0x0) {\n        pcVar3 = FUN_004012e0(s_agsfnt0_wfn_0041a98c);\n        *puVar7 = pcVar3;\n      }\n      iVar1 = iVar1 + 1;\n      puVar7 = puVar7 + 1;\n    } while (iVar1 < DAT_00435024);\n  }\n  iVar1 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,DAT_0042840c);\n  DAT_00438fd0 = iVar1 + 1;\n  return 0;\n}\n\n |
| 89 | s:FUN_00406430 | s:00406430 | s:00406430 | s:00406451 | s:undefined FUN_00406430(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00406430(void)\n\n{\n  int iVar1;\n  \n  if (DAT_0043907c != 0) {\n    iVar1 = FUN_004026b0();\n    if (iVar1 < 0) {\n      FUN_004026c0();\n      DAT_0043907c = 0;\n    }\n  }\n  return;\n}\n\n |
| 90 | s:FUN_00406460 | s:00406460 | s:00406460 | s:004064a0 | s:undefined FUN_00406460(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406460(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  if (-1 < param_1) {\n    FUN_00401680((&DAT_0041dc04)[param_1] * param_4 + param_2,\n                 (&DAT_00423f98)[param_1] * param_5 + param_3,(undefined4 *)(&DAT_00428434)[param_1]\n                 ,0);\n  }\n  return;\n}\n\n |
| 91 | s:FUN_004064b0 | s:004064b0 | s:004064b0 | s:00406623 | s:undefined FUN_004064b0(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_004064b0(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (param_5 == 0) {\n    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n              (DAT_00426080,param_1,param_2,param_3,param_4,0xf);\n    Ordinal_923(DAT_00426080,param_1,param_2,param_3,param_4,0);\n    return;\n  }\n  _DAT_004275d8 = CONCAT31(DAT_004275d8_1,*(undefined1 *)(param_5 + 0x10));\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n            (DAT_00426080,param_1,param_2,param_3,param_4,*(undefined1 *)(param_5 + 0x10));\n  if (param_2 <= param_4) {\n    iVar1 = *(int *)(param_5 + 0xec);\n    iVar2 = param_2;\n    do {\n      FUN_00406460(iVar1,param_1,iVar2,-1,0);\n      FUN_00406460(*(int *)(param_5 + 0x110),param_3 + 1,iVar2,0,0);\n      iVar1 = *(int *)(param_5 + 0xec);\n      iVar2 = iVar2 + (&DAT_00423f98)[iVar1];\n    } while (iVar2 <= param_4);\n  }\n  if (param_1 <= param_3) {\n    iVar1 = *(int *)(param_5 + 0x134);\n    iVar2 = param_1;\n    do {\n      FUN_00406460(iVar1,iVar2,param_2,0,-1);\n      FUN_00406460(*(int *)(param_5 + 0x158),iVar2,param_4 + 1,0,0);\n      iVar1 = *(int *)(param_5 + 0x134);\n      iVar2 = iVar2 + (&DAT_0041dc04)[iVar1];\n    } while (iVar2 <= param_3);\n  }\n  FUN_00406460(*(int *)(param_5 + 0x5c),param_1,param_2,-1,-1);\n  FUN_00406460(*(int *)(param_5 + 0x80),param_1,param_4 + 1,-1,0);\n  FUN_00406460(*(int *)(param_5 + 0xa4),param_3 + 1,param_2,0,-1);\n  FUN_00406460(*(int *)(param_5 + 200),param_3 + 1,param_4 + 1,0,0);\n  return;\n}\n\n |
| 92 | s:FUN_00406630 | s:00406630 | s:00406630 | s:0040687e | s:undefined FUN_00406630(int param_1, int param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406630(int param_1,int param_2,char *param_3)\n\n{\n  char cVar1;\n  char cVar2;\n  bool bVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  char *pcVar8;\n  char *pcVar9;\n  char *pcVar10;\n  char *pcVar11;\n  \n  DAT_0042a634 = 0;\n  bVar3 = false;\n  pcVar10 = param_3;\n  pcVar8 = param_3;\n  do {\n    if (*pcVar8 == '[') {\n      *pcVar8 = '\\0';\n      uVar6 = 0xffffffff;\n      do {\n        pcVar9 = pcVar10;\n        if (uVar6 == 0) break;\n        uVar6 = uVar6 - 1;\n        pcVar9 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar9;\n      } while (cVar1 != '\\0');\n      uVar6 = ~uVar6;\n      pcVar10 = pcVar9 + -uVar6;\n      pcVar9 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);\n      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        pcVar9 = pcVar9 + 4;\n      }\n      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *pcVar9 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        pcVar9 = pcVar9 + 1;\n      }\n      *pcVar8 = '[';\n      DAT_0042a634 = DAT_0042a634 + 1;\n      if (0xe < DAT_0042a634) {\n        FUN_00405e70(s__Display__message_takes_up_too_m_0041a9f8);\n      }\n      pcVar10 = pcVar8 + 1;\n      param_3 = pcVar10;\n    }\n    cVar1 = *pcVar8;\n    if (cVar1 == ' ' \|\| cVar1 == '\\0') {\n      if (cVar1 == '\\0') {\n        bVar3 = true;\n      }\n      *pcVar8 = '\\0';\n      iVar4 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);\n      if ((cVar1 == '[') \|\| (param_1 <= iVar4)) {\n        if (!bVar3) {\n          *pcVar8 = ' ';\n        }\n        iVar4 = -1;\n        cVar2 = pcVar8[-1];\n        while (cVar2 != ' ') {\n          uVar6 = 0xffffffff;\n          iVar4 = iVar4 + -1;\n          pcVar10 = param_3;\n          do {\n            if (uVar6 == 0) break;\n            uVar6 = uVar6 - 1;\n            cVar2 = *pcVar10;\n            pcVar10 = pcVar10 + 1;\n          } while (cVar2 != '\\0');\n          if (iVar4 < (int)-(~uVar6 - 1)) {\n            FUN_00405e70(s__Display__single_word_longer_tha_0041a9c8);\n          }\n          cVar2 = pcVar8[iVar4];\n        }\n        pcVar8[iVar4] = '\\0';\n        uVar6 = 0xffffffff;\n        do {\n          pcVar10 = param_3;\n          if (uVar6 == 0) break;\n          uVar6 = uVar6 - 1;\n          pcVar10 = param_3 + 1;\n          cVar2 = *param_3;\n          param_3 = pcVar10;\n        } while (cVar2 != '\\0');\n        uVar6 = ~uVar6;\n        pcVar10 = pcVar10 + -uVar6;\n        pcVar9 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);\n        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;\n          pcVar10 = pcVar10 + 4;\n          pcVar9 = pcVar9 + 4;\n        }\n        DAT_0042a634 = DAT_0042a634 + 1;\n        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *pcVar9 = *pcVar10;\n          pcVar10 = pcVar10 + 1;\n          pcVar9 = pcVar9 + 1;\n        }\n        if (0xe < DAT_0042a634) {\n          FUN_00405e70(s__Display__message_takes_up_too_m_0041a9f8);\n        }\n        pcVar8[iVar4] = ' ';\n        pcVar10 = pcVar8 + iVar4 + 1;\n        pcVar8 = pcVar10 + -1;\n        param_3 = pcVar10;\n      }\n      if (bVar3) {\n        uVar6 = 0xffffffff;\n        pcVar9 = pcVar10;\n        do {\n          pcVar11 = pcVar9;\n          if (uVar6 == 0) break;\n          uVar6 = uVar6 - 1;\n          pcVar11 = pcVar9 + 1;\n          cVar1 = *pcVar9;\n          pcVar9 = pcVar11;\n        } while (cVar1 != '\\0');\n        uVar6 = ~uVar6;\n        pcVar9 = pcVar11 + -uVar6;\n        pcVar11 = (char *)(&DAT_0042a688 + DAT_0042a634 * 0x19);\n        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;\n          pcVar9 = pcVar9 + 4;\n          pcVar11 = pcVar11 + 4;\n        }\n        DAT_0042a634 = DAT_0042a634 + 1;\n        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *pcVar11 = *pcVar9;\n          pcVar9 = pcVar9 + 1;\n          pcVar11 = pcVar11 + 1;\n        }\n      }\n      else {\n        *pcVar8 = cVar1;\n      }\n    }\n    pcVar8 = pcVar8 + 1;\n    if (bVar3) {\n      iVar4 = 0;\n      DAT_00426250 = 0;\n      if (0 < DAT_0042a634) {\n        pcVar10 = (char *)&DAT_0042a688;\n        do {\n          iVar5 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);\n          if (DAT_00426250 < iVar5) {\n            DAT_00426250 = FUN_00401510(pcVar10,(&DAT_0042840c)[param_2]);\n          }\n          iVar4 = iVar4 + 1;\n          pcVar10 = pcVar10 + 100;\n        } while (iVar4 < DAT_0042a634);\n      }\n      return;\n    }\n  } while( true );\n}\n\n |
| 93 | s:FUN_00406880 | s:00406880 | s:00406880 | s:004068a5 | s:undefined FUN_00406880(byte * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406880(byte *param_1)\n\n{\n  byte *pbVar1;\n  byte bVar2;\n  \n  bVar2 = *param_1;\n  while (bVar2 != 0) {\n    if (0x7e < bVar2) {\n      FUN_00405e70(s__Display__Message_contains_inval_0041aa24);\n    }\n    pbVar1 = param_1 + 1;\n    param_1 = param_1 + 1;\n    bVar2 = *pbVar1;\n  }\n  return;\n}\n\n |
| 94 | s:FUN_004068b0 | s:004068b0 | s:004068b0 | s:00406cd8 | s:undefined FUN_004068b0(int param_1, int param_2, int param_3, byte * param_4, int param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004068b0(int param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)\n\n{\n  int *piVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  uint uVar5;\n  int iVar6;\n  int iVar7;\n  byte *pbVar8;\n  undefined4 unaff_EDI;\n  undefined4 uVar9;\n  \n  uVar5 = (uint)(param_6 != 0);\n  FUN_00406880(param_4);\n  FUN_00406630(param_3 + -6,uVar5,(char *)param_4);\n  iVar2 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,(&DAT_0042840c)[uVar5]);\n  if (param_2 < 0) {\n    param_2 = (DAT_0041dbfc / 2 - (DAT_0042a634 * iVar2) / 2) + -3;\n  }\n  iVar7 = param_3;\n  if (DAT_00426250 < param_3 + -6) {\n    iVar7 = DAT_00426250 + 6;\n  }\n  if (param_1 < -1) {\n    param_1 = -(iVar7 / 2) - param_1;\n    if (param_1 < 0) {\n      param_1 = 0;\n    }\n    if (DAT_00423f74 <= param_1 + iVar7) {\n      param_1 = DAT_00423f74 - iVar7;\n    }\n  }\n  else if (param_1 < 0) {\n    param_1 = DAT_00423f74 / 2 - iVar7 / 2;\n  }\n  FUN_00401000(0xf);\n  if (DAT_0043901c != (undefined4 *)0x0) {\n    Ordinal_541(DAT_0043901c);\n  }\n  DAT_0043901c = (undefined4 *)Ordinal_507(iVar7,DAT_0042a634 * iVar2 + 6);\n  FUN_00401010((int)DAT_0043901c);\n  Ordinal_488(DAT_0043901c);\n  (**(code **)(DAT_00426080[7] + 0x94))(DAT_00426080,0);\n  if (param_6 == 0) {\n    if (DAT_0042b073 == '\\0') {\n      FUN_004064b0(0,0,*DAT_00426080 + -1,DAT_00426080[1] + -1,0);\n      FUN_00401000(0);\n      iVar7 = 0;\n      if (0 < DAT_0042a634) {\n        iVar6 = 3;\n        pbVar8 = (byte *)&DAT_0042a688;\n        do {\n          FUN_00401630(3,iVar6,DAT_0042840c,pbVar8,unaff_EDI);\n          iVar7 = iVar7 + 1;\n          pbVar8 = pbVar8 + 100;\n          iVar6 = iVar6 + iVar2;\n        } while (iVar7 < DAT_0042a634);\n      }\n    }\n    else {\n      iVar4 = DAT_0042b073 + -1;\n      iVar6 = *(int *)(&DAT_0042b5e0 + iVar4 * 0x334);\n      iVar3 = (&DAT_0041dc04)[iVar6];\n      piVar1 = &DAT_00423f98 + iVar6;\n      param_1 = param_1 - iVar3;\n      param_2 = param_2 - *piVar1;\n      Ordinal_541(DAT_0043901c);\n      DAT_0043901c = (undefined4 *)\n                     Ordinal_507(iVar7 + iVar3 * 2,DAT_0042a634 * iVar2 + 6 + *piVar1 * 2);\n      Ordinal_488(DAT_0043901c);\n      FUN_00401010((int)DAT_0043901c);\n      iVar7 = *piVar1;\n      iVar6 = (&DAT_0041dc04)[iVar6];\n      FUN_004064b0(iVar6,iVar7,(*DAT_00426080 - iVar6) + -1,(DAT_00426080[1] - iVar7) + -1,\n                   (int)(&DAT_0042b584 + iVar4 * 0xcd));\n      FUN_00401000((char)(&DAT_0042b598)[iVar4 * 0xcd]);\n      iVar3 = 0;\n      if (0 < DAT_0042a634) {\n        iVar7 = iVar7 + 3;\n        pbVar8 = (byte *)&DAT_0042a688;\n        do {\n          FUN_00401630(iVar6 + 3,iVar7,DAT_0042840c,pbVar8,unaff_EDI);\n          iVar3 = iVar3 + 1;\n          pbVar8 = pbVar8 + 100;\n          iVar7 = iVar7 + iVar2;\n        } while (iVar3 < DAT_0042a634);\n      }\n    }\n  }\n  else {\n    param_3 = 0;\n    if (0 < DAT_0042a634) {\n      pbVar8 = (byte *)&DAT_0042a688;\n      iVar6 = 3;\n      do {\n        iVar3 = FUN_00401510((char *)pbVar8,(&DAT_0042840c)[uVar5]);\n        iVar3 = iVar7 / 2 - iVar3 / 2;\n        if (-1 < *(char *)(uVar5 + 0x435832)) {\n          uVar9 = 0x10;\n          FUN_00401000(0x10);\n          FUN_00401630(iVar3,iVar6,(&DAT_0042840c)[*(char *)(uVar5 + 0x435832)],pbVar8,uVar9);\n        }\n        iVar4 = param_6;\n        FUN_00401000((char)param_6);\n        FUN_00401630(iVar3,iVar6,(&DAT_0042840c)[uVar5],pbVar8,iVar4);\n        param_3 = param_3 + 1;\n        iVar6 = iVar6 + iVar2;\n        pbVar8 = pbVar8 + 100;\n      } while (param_3 < DAT_0042a634);\n    }\n  }\n  DAT_0041a0dc = param_1;\n  DAT_00423f7c = param_2;\n  DAT_00435864 = 1;\n  FUN_00401010(DAT_0041dbf8);\n  if (param_5 == 0) {\n    FUN_0040b510(4,0);\n    DAT_0042616c = 0xffffffff;\n    return;\n  }\n  FUN_00402eb0();\n  FUN_00401680(param_1,param_2,DAT_0043901c,0);\n  DAT_00435864 = 0;\n  DAT_0041a0dc = 0xffffffff;\n  FUN_0040e980(1);\n  do {\n    FUN_0040e980(0);\n    FUN_00406430();\n    uVar5 = FUN_0040ebf0();\n    if (uVar5 < 0x80000000) goto LAB_00406ca2;\n    iVar2 = Ordinal_773();\n  } while (iVar2 == 0);\n  FUN_004026d0();\nLAB_00406ca2:\n  FUN_0040e980(2);\n  FUN_00402ee0();\n  DAT_0042616c = 0xffffffff;\n  return;\n}\n\n |
| 95 | s:FUN_00406d80 | s:00406d80 | s:00406d80 | s:00406f34 | s:undefined FUN_00406d80(byte * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406d80(byte *param_1,int param_2,int param_3)\n\n{\n  uint *puVar1;\n  byte bVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  int iVar7;\n  int iVar8;\n  byte *pbVar9;\n  int local_8;\n  \n  if (param_2 != 0) {\n    uVar6 = 0xffffffff;\n    pbVar9 = param_1;\n    do {\n      if (uVar6 == 0) break;\n      uVar6 = uVar6 - 1;\n      bVar2 = *pbVar9;\n      pbVar9 = pbVar9 + 1;\n    } while (bVar2 != 0);\n    DAT_0042616c = ((~uVar6 - 1) / 0xf + 1) * DAT_0041a108;\n  }\n  iVar3 = DAT_00423f74 + (DAT_00423f74 >> 0x1f & 3U);\n  iVar8 = param_3 * 0x140;\n  iVar7 = -1;\n  uVar6 = *(uint *)(iVar8 + 0x20 + DAT_0042d68c);\n  iVar4 = DAT_00423f74 / 2;\n  local_8 = -1;\n  iVar5 = -1;\n  if (*(int *)(iVar8 + 0xc + DAT_0042d68c) == DAT_00439038) {\n    local_8 = *(int *)(iVar8 + 0x14 + DAT_0042d68c) * DAT_0041a0d0 - DAT_00438ff0;\n    if (local_8 < 2) {\n      local_8 = 2;\n    }\n    iVar7 = *(int *)(iVar8 + 8 + DAT_0042d68c);\n    iVar5 = ((*(int *)(iVar8 + 0x18 + DAT_0042d68c) * DAT_0041a0d4 -\n             (&DAT_00423f98)\n             [*(int *)(DAT_00439014 + iVar7 * 0x8d4 + 0x14 +\n                      ((int)*(short *)(iVar8 + 0x3a + DAT_0042d68c) +\n                      *(short *)(iVar8 + 0x38 + DAT_0042d68c) * 10) * 0x1c)]) - DAT_00438ff4) +\n            -0x19;\n    if (iVar5 < 5) {\n      iVar5 = 5;\n    }\n    local_8 = -local_8;\n    if (*(int *)(iVar8 + 4 + DAT_0042d68c) < 0) {\n      iVar7 = -1;\n    }\n    else {\n      *(undefined2 *)(iVar8 + 0x3e + DAT_0042d68c) = 0x503;\n      *(undefined4 *)(iVar8 + 8 + DAT_0042d68c) = *(undefined4 *)(iVar8 + 4 + DAT_0042d68c);\n      *(undefined2 *)(iVar8 + 0x3a + DAT_0042d68c) = 0;\n      puVar1 = (uint *)(iVar8 + 0x20 + DAT_0042d68c);\n      *puVar1 = *puVar1 \| 2;\n    }\n  }\n  FUN_004068b0(local_8,iVar5,(iVar3 >> 2) + iVar4,param_1,0,uVar6 >> 0x18);\n  if (-1 < iVar7) {\n    *(uint *)(iVar8 + 0x20 + DAT_0042d68c) = *(uint *)(iVar8 + 0x20 + DAT_0042d68c) & 0xfffffffd;\n    *(int *)(iVar8 + 8 + DAT_0042d68c) = iVar7;\n    *(undefined2 *)(iVar8 + 0x3e + DAT_0042d68c) = 0;\n    *(undefined2 *)(iVar8 + 0x3a + DAT_0042d68c) = 0;\n  }\n  return;\n}\n\n |
| 96 | s:FUN_00406f40 | s:00406f40 | s:00406f40 | s:00406fbf | s:undefined FUN_00406f40(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406f40(byte *param_1,undefined4 param_2)\n\n{\n  byte local_154 [340];\n  \n  FUN_0040fe4c(local_154,param_1,&param_2);\n  if (DAT_0042b077 == '\\0') {\n    FUN_004068b0(-1,-1,((int)(DAT_00423f74 + (DAT_00423f74 >> 0x1f & 3U)) >> 2) + DAT_00423f74 / 2,\n                 local_154,1,0);\n    return;\n  }\n  FUN_00406d80(local_154,1,DAT_00432d4c);\n  return;\n}\n\n |
| 97 | s:FUN_00406fc0 | s:00406fc0 | s:00406fc0 | s:00406fef | s:undefined FUN_00406fc0(int param_1, undefined4 param_2, byte * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406fc0(int param_1,undefined4 param_2,byte *param_3)\n\n{\n  if ((param_1 < 0) \|\| (DAT_0042d688 <= param_1)) {\n    FUN_00405e70(s__DisplaySpeech__invalid_characte_0041aa64);\n  }\n  FUN_00406d80(param_3,1,param_1);\n  return;\n}\n\n |
| 98 | s:FUN_00406ff0 | s:00406ff0 | s:00406ff0 | s:00407098 | s:undefined FUN_00406ff0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00406ff0(int param_1)\n\n{\n  undefined4 *puVar1;\n  undefined4 unaff_ESI;\n  byte *pbVar2;\n  \n  _DAT_00439034 = -1;\n  if (param_1 < 500) {\n    if (DAT_00436140 <= param_1) {\n      FUN_00405e70(s__DisplayMessage__Invalid_message_0041aa90);\n    }\n    pbVar2 = &DAT_0043625d + param_1 * 2;\n    puVar1 = (undefined4 *)(&DAT_004361bc + param_1 * 4);\n    while( true ) {\n      _DAT_00439034 = param_1;\n      if ((char)pbVar2[-1] < '\\x01') {\n        FUN_00406f40((byte *)*puVar1,unaff_ESI);\n      }\n      else {\n        FUN_00406d80((byte *)*puVar1,*pbVar2 & 2,(char)pbVar2[-1] + -1);\n      }\n      if ((*pbVar2 & 1) == 0) break;\n      param_1 = param_1 + 1;\n      puVar1 = puVar1 + 1;\n      pbVar2 = pbVar2 + 2;\n    }\n  }\n  else {\n    if (*(int *)(&DAT_00434888 + param_1 * 4) == 0) {\n      FUN_00405e70(s__DisplayGlobalMessage__message_n_0041aac4);\n    }\n    FUN_00406f40(*(byte **)(&DAT_00434888 + param_1 * 4),unaff_ESI);\n  }\n  return;\n}\n\n |
| 99 | s:FUN_004071f0 | s:004071f0 | s:004071f0 | s:0040729e | s:undefined FUN_004071f0(int param_1, undefined4 param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004071f0(int param_1,undefined4 param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (*(int *)(DAT_00439004 + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__SetObjectView__invalid_object_n_0041ab88);\n  }\n  iVar2 = param_3 + -1;\n  if (DAT_0042d590 <= iVar2) {\n    FUN_00405e70(s__SetObjectView__invalid_view_num_0041ab5c);\n  }\n  iVar1 = param_1 * 0x1c;\n  *(short *)(iVar1 + 0xc + DAT_00423f5c) = (short)iVar2;\n  *(undefined2 *)(iVar1 + 0x10 + DAT_00423f5c) = 0;\n  *(undefined2 *)(iVar1 + 0xe + DAT_00423f5c) = 0;\n  *(undefined1 *)(iVar1 + 0x16 + DAT_00423f5c) = 0;\n  *(undefined2 *)(iVar1 + 8 + DAT_00423f5c) = *(undefined2 *)(DAT_00439014 + 0x14 + iVar2 * 0x8d4);\n  return;\n}\n\n |
| 100 | s:FUN_00407390 | s:00407390 | s:00407390 | s:00407415 | s:undefined FUN_00407390(int param_1, int param_2, uint param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407390(int param_1,int param_2,uint param_3,int param_4)\n\n{\n  int iVar1;\n  \n  if (param_1 == 99) {\n    iVar1 = DAT_004275d4;\n  }\n  else {\n    iVar1 = (param_1 * 5 + -500) * 0x40 + DAT_0042d68c;\n  }\n  *(undefined2 *)(iVar1 + 0x3c) = 0;\n  *(undefined2 *)(iVar1 + 0x3e) = 1;\n  if (param_4 != 0) {\n    *(byte *)(iVar1 + 0x3e) = *(byte *)(iVar1 + 0x3e) \| 2;\n  }\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  *(ushort *)(iVar1 + 0x3e) = *(ushort *)(iVar1 + 0x3e) \| (ushort)((param_3 & 0xff) << 8);\n  *(short *)(iVar1 + 0x38) = (short)param_2;\n  *(uint *)(iVar1 + 0x1c) =\n       (int)*(short *)(DAT_00439014 + param_2 * 0x118 + 0x1c + *(int *)(iVar1 + 8) * 0x8d4) +\n       param_3;\n  return;\n}\n\n |
| 101 | s:FUN_00407420 | s:00407420 | s:00407420 | s:00407508 | s:undefined FUN_00407420(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407420(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)\n\n{\n  int iVar1;\n  \n  iVar1 = param_1 * 0x1c;\n  if (*(short *)(iVar1 + 0xc + DAT_00423f5c) < 0) {\n    FUN_00405e70(s__AnimateObject__object_has_not_b_0041ac74);\n  }\n  if (0x62 < param_1) {\n    FUN_00407390(param_1,param_3,param_4,param_5);\n    return;\n  }\n  if (*(int *)(DAT_00439004 + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__AnimateObject__invalid_object_n_0041ac44);\n  }\n  *(char *)(iVar1 + 0x16 + DAT_00423f5c) = (char)param_5 + '\\x01';\n  *(short *)(iVar1 + 0xe + DAT_00423f5c) = (short)param_3;\n  *(undefined2 *)(iVar1 + 0x10 + DAT_00423f5c) = 0;\n  *(char *)(iVar1 + 0x17 + DAT_00423f5c) = (char)param_4;\n  *(short *)(iVar1 + 0x12 + DAT_00423f5c) =\n       *(short *)(DAT_00439014 + param_3 * 0x118 + 0x1c +\n                 *(short *)(iVar1 + 0xc + DAT_00423f5c) * 0x8d4) + (short)param_4;\n  return;\n}\n\n |
| 102 | s:FUN_00407510 | s:00407510 | s:00407510 | s:00407550 | s:undefined FUN_00407510(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407510(int param_1)\n\n{\n  if (*(int *)(DAT_00439004 + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__ObjectOff__invalid_object_speci_0041aca8);\n  }\n  *(undefined1 *)(DAT_00423f5c + 0x18 + param_1 * 0x1c) = 0;\n  return;\n}\n\n |
| 103 | s:FUN_00407560 | s:00407560 | s:00407560 | s:004075a0 | s:undefined FUN_00407560(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407560(int param_1)\n\n{\n  if (*(int *)(DAT_00439004 + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__ObjectOn__invalid_object_specif_0041acd0);\n  }\n  *(undefined1 *)(DAT_00423f5c + 0x18 + param_1 * 0x1c) = 1;\n  return;\n}\n\n |
| 104 | s:FUN_00407610 | s:00407610 | s:00407610 | s:00407648 | s:undefined * FUN_00407610(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined * __cdecl FUN_00407610(byte *param_1,undefined4 param_2)\n\n{\n  FUN_00410095(&DAT_00423f30,param_1,param_2);\n  FUN_00410095(&DAT_0041dbc0,(byte *)s__s__c_0041ad20,&DAT_00423f30);\n  return &DAT_0041dbc0;\n}\n\n |
| 105 | s:FUN_004076c0 | s:004076c0 | s:004076c0 | s:00407807 | s:undefined FUN_004076c0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004076c0(undefined4 param_1,undefined4 param_2)\n\n{\n  FILE *pFVar1;\n  int iVar2;\n  undefined4 uStack_40c;\n  undefined1 local_400 [12];\n  undefined1 auStack_3f4 [1012];\n  \n  Ordinal_654(local_400,0,0xff);\n  DAT_00439098 = param_2;\n  FUN_00410095(local_400 + -0x14,(byte *)s_flic_d_flc_0041ad94,param_1);\n  pFVar1 = (FILE *)FUN_0040e660(local_400 + -0x14,&DAT_0041a270);\n  if (pFVar1 == (FILE *)0x0) {\n    FUN_00410095(local_400 + -0x14,(byte *)s_flic_d_fli_0041ad88,param_1);\n    pFVar1 = (FILE *)FUN_0040e660(local_400 + -0x14,&DAT_0041a270);\n    if (pFVar1 == (FILE *)0x0) {\n      FUN_00405e70(s__FLIC_animation_not_found_0041ad6c);\n    }\n  }\n  FUN_0040fc42((int *)pFVar1,8,1);\n  FUN_0040fb5a((char *)&DAT_00438fd8,2,1,(int *)pFVar1);\n  FUN_0040fb5a((char *)&DAT_00426296,2,1,(int *)pFVar1);\n  FUN_0040fb04(pFVar1);\n  DAT_0041dc00 = Ordinal_507(0x280,400);\n  if (DAT_0041dc00 == 0) {\n    FUN_00405e70(s_Not_enough_memory_to_play_animat_0041ad48);\n  }\n  Ordinal_488();\n  iVar2 = Ordinal_889(&uStack_40c,DAT_0041dc00,0);\n  if (iVar2 == -2) {\n    FUN_00405e70(s_FLI_FLC_animation_play_error_0041ad28);\n  }\n  uStack_40c = DAT_0041dc00;\n  Ordinal_541();\n  Ordinal_1002(auStack_3f4,0);\n  return;\n}\n\n |
| 106 | s:FUN_00407810 | s:00407810 | s:00407810 | s:0040787f | s:undefined FUN_00407810(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407810(undefined4 param_1)\n\n{\n  char acStack_34 [52];\n  \n  if (DAT_0043909c != 0) {\n    Ordinal_546(DAT_0043909c);\n  }\n  DAT_0043909c = Ordinal_791(param_1);\n  if (DAT_0043909c == 0) {\n    FUN_00410095(acStack_34,(byte *)s__Sound_sample_load_failure____s__0041ada0,param_1);\n    FUN_00405e70(acStack_34);\n  }\n  Ordinal_893(DAT_0043909c,0xff,0x80,1000,0);\n  return;\n}\n\n |
| 107 | s:FUN_00407880 | s:00407880 | s:00407880 | s:00407916 | s:undefined FUN_00407880(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407880(int param_1)\n\n{\n  int iVar1;\n  undefined1 local_14 [20];\n  \n  if (999 < param_1) {\n    FUN_00408620(param_1 + -1000);\n    return;\n  }\n  if (((byte)DAT_0043903c & 0x10) != 0) {\n    return;\n  }\n  FUN_00410095(local_14,(byte *)s_sound_d_wav_0041add0,param_1);\n  iVar1 = Ordinal_861(local_14,&DAT_0041a270);\n  if (iVar1 == 0) {\n    FUN_00410095(local_14,(byte *)s_sound_d_voc_0041adc4,param_1);\n    iVar1 = Ordinal_861(local_14,&DAT_0041a270);\n    if (iVar1 == 0) goto LAB_00407904;\n  }\n  Ordinal_858(iVar1);\nLAB_00407904:\n  FUN_00407810(local_14);\n  return;\n}\n\n |
| 108 | s:FUN_00407920 | s:00407920 | s:00407920 | s:00407955 | s:undefined FUN_00407920(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407920(uint param_1)\n\n{\n  short *psVar1;\n  \n  if (99 < param_1) {\n    FUN_00405e70(s__AddInventory__invalid_invnetory_0041addc);\n  }\n  psVar1 = (short *)(DAT_004275d4 + 0x44 + param_1 * 2);\n  *psVar1 = *psVar1 + 1;\n  FUN_00404f40();\n  return;\n}\n\n |
| 109 | s:FUN_00407960 | s:00407960 | s:00407960 | s:004079a5 | s:undefined FUN_00407960(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407960(int param_1)\n\n{\n  if (DAT_0043501c <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__RunDialog__invalid_topic_number_0041ae04);\n  }\n  if (DAT_00439064 == 0) {\n    FUN_00409ab0(param_1);\n    return;\n  }\n  DAT_0041a10c = param_1;\n  return;\n}\n\n |
| 110 | s:FUN_004079b0 | s:004079b0 | s:004079b0 | s:00407d5d | s:undefined FUN_004079b0(int param_1, int param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004079b0(int param_1,int param_2,uint param_3)\n\n{\n  short *psVar1;\n  char cVar2;\n  int iVar3;\n  uint *puVar4;\n  uint *puVar5;\n  char *pcVar6;\n  undefined *puVar7;\n  uint uVar8;\n  uint uVar9;\n  int *piVar10;\n  char *pcVar11;\n  int local_8;\n  short *local_4;\n  \n  local_8 = 0;\n  if (*(int *)(param_1 + 0x80) < 1) {\n    return;\n  }\n  local_4 = (short *)(param_1 + 0x84);\n  piVar10 = (int *)(param_1 + 0x20);\n  do {\n    if (piVar10[-8] == param_2) {\n      uVar8 = piVar10[0x10];\n      if ((uVar8 != 99) && (-1 < (int)param_3)) {\n        if (uVar8 == 0) {\n          FUN_00405e70(s__ProcessEvent__An_inventory_even_0041aeb8);\n        }\n        else if (uVar8 != param_3) goto LAB_00407c91;\n      }\n      if (param_3 < 99) {\n        psVar1 = (short *)(DAT_004275d4 + 0x44 + param_3 * 2);\n        *psVar1 = *psVar1 + -1;\n        if (*(short *)(DAT_004275d4 + 0x44 + param_3 * 2) == 0) {\n          *(undefined4 *)(DAT_004275d4 + 0x34) = 0xffffffff;\n          iVar3 = FUN_00408be0();\n          if (iVar3 == 4) {\n            FUN_00404160(0);\n          }\n        }\n        FUN_00404f40();\n      }\n      if (*local_4 != 0) {\n        FUN_00408bf0((int)*local_4);\n        *local_4 = 0;\n      }\n      iVar3 = *piVar10;\n      if (iVar3 == 5) {\n        FUN_00406ff0(piVar10[8]);\n      }\n      else if (iVar3 != 1) {\n        if (iVar3 == 2) {\n          FUN_00409190(DAT_00432d4c);\n        }\n        else {\n          if (iVar3 == 0) {\n            DAT_00439054 = *(int *)(param_1 + 0x60 + local_8 * 4);\n            iVar3 = *(int *)(param_1 + local_8 * 4);\n            if (DAT_00439054 == 0 && (param_1 == DAT_00439004 + 0x12a0 && iVar3 < 4)) {\n              if (iVar3 == 0) {\n                uVar8 = 2;\n              }\n              else if (iVar3 == 1) {\n                uVar8 = 1;\n              }\n              else {\n                uVar8 = (iVar3 == 2) + 3;\n              }\n              if (uVar8 < 3) {\n                iVar3 = *(int *)(DAT_004275d4 + 0x18);\n              }\n              else {\n                iVar3 = *(int *)(DAT_004275d4 + 0x14);\n              }\n              DAT_00439054 = uVar8 * 1000 + iVar3;\n            }\n            FUN_00408950(*(uint *)(param_1 + 0x40 + local_8 * 4));\n            return;\n          }\n          if (iVar3 == 9) {\n            puVar4 = FUN_00410390(DAT_0042624c,s_inventory_0041aeac);\n            puVar5 = FUN_00410390(DAT_0042624c,s_character_0041a9b0);\n            if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {\n              puVar7 = FUN_00407610((byte *)DAT_0042624c,DAT_00435868);\n              FUN_00403140(DAT_00439010,puVar7);\n            }\n            else {\n              pcVar6 = FUN_00407610((byte *)DAT_0042624c,DAT_00435868);\n              if (DAT_00439064 == 0) {\n                FUN_00403140(DAT_0043900c,pcVar6);\n              }\n              else {\n                uVar8 = 0xffffffff;\n                do {\n                  pcVar11 = pcVar6;\n                  if (uVar8 == 0) break;\n                  uVar8 = uVar8 - 1;\n                  pcVar11 = pcVar6 + 1;\n                  cVar2 = *pcVar6;\n                  pcVar6 = pcVar11;\n                } while (cVar2 != '\\0');\n                uVar8 = ~uVar8;\n                pcVar6 = pcVar11 + -uVar8;\n                pcVar11 = (char *)&DAT_0041dbac;\n                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {\n                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;\n                  pcVar6 = pcVar6 + 4;\n                  pcVar11 = pcVar11 + 4;\n                }\n                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {\n                  *pcVar11 = *pcVar6;\n                  pcVar6 = pcVar6 + 1;\n                  pcVar11 = pcVar11 + 1;\n                }\n              }\n            }\n          }\n          else if (iVar3 == 4) {\n            if (9 < piVar10[8]) {\n              FUN_00405e70(s__run_animate__undefined_animatio_0041ae80);\n            }\n            if ((&DAT_004363bc)[piVar10[8] * 0x3d] == 0) {\n              FUN_00405e70(s__Run_animate__empty_animation_wa_0041ae58);\n            }\n            FUN_00403e90((int)(&DAT_004362cc + piVar10[8] * 0xf4),0);\n          }\n          else if (iVar3 == 8) {\n            FUN_00407920(piVar10[0x10]);\n          }\n          else if (iVar3 == 7) {\n            FUN_00407510(piVar10[8]);\n            FUN_00407920(piVar10[0x10]);\n          }\n          else if (iVar3 == 6) {\n            FUN_00407510(piVar10[8]);\n          }\n          else if (iVar3 == 0xd) {\n            FUN_00407560(piVar10[8]);\n          }\n          else if (iVar3 == 0xb) {\n            FUN_00407880(piVar10[8]);\n          }\n          else if (iVar3 == 0xc) {\n            FUN_004076c0(piVar10[8],piVar10[0x10]);\n          }\n          else if (iVar3 == 10) {\n            FUN_00409870(piVar10[8]);\n          }\n          else if (iVar3 == 0xe) {\n            FUN_00407960(piVar10[8]);\n          }\n          else {\n            FUN_00405e70(s_unknown_response_encountered_in_b_0041ae30);\n          }\n        }\n      }\n    }\nLAB_00407c91:\n    local_8 = local_8 + 1;\n    local_4 = local_4 + 1;\n    piVar10 = piVar10 + 1;\n    if (*(int *)(param_1 + 0x80) <= local_8) {\n      return;\n    }\n  } while( true );\n}\n\n |
| 111 | s:FUN_00407d60 | s:00407d60 | s:00407d60 | s:00407da4 | s:int FUN_00407d60(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00407d60(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)\n\n{\n  return -(uint)(((param_3 <= param_1 && param_4 <= param_2) && param_1 <= param_5) &&\n                param_2 <= param_6);\n}\n\n |
| 112 | s:FUN_00407db0 | s:00407db0 | s:00407db0 | s:00407ead | s:undefined4 FUN_00407db0(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00407db0(int param_1,int param_2,int param_3)\n\n{\n  short sVar1;\n  int iVar2;\n  int iVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  \n  iVar5 = 0;\n  if (0 < *(int *)(DAT_00439004 + 4)) {\n    iVar6 = 0;\n    iVar3 = DAT_00423f5c;\n    do {\n      if (*(char *)(iVar6 + 0x18 + iVar3) != '\\0') {\n        sVar1 = *(short *)(iVar6 + 8 + iVar3);\n        iVar2 = *(int *)(iVar6 + 4 + iVar3);\n        iVar3 = FUN_00407d60(param_1,param_2,*(int *)(iVar6 + iVar3),\n                             iVar2 - (int)(&DAT_00423f98)[sVar1] / DAT_0041a0d4,\n                             (int)(&DAT_0041dc04)[sVar1] / DAT_0041a0d0 + *(int *)(iVar6 + iVar3),\n                             iVar2);\n        if (iVar3 != 0) {\n          uVar4 = 0xffffffff;\n          if (param_3 == 1) {\n            iVar3 = 0;\n          }\n          else if (param_3 == 2) {\n            iVar3 = 1;\n          }\n          else if (param_3 == 3) {\n            iVar3 = 2;\n          }\n          else {\n            if (param_3 != 4) {\n              return 1;\n            }\n            iVar3 = 3;\n            uVar4 = *(uint *)(DAT_004275d4 + 0x34);\n            DAT_00426170 = uVar4;\n          }\n          DAT_0042624c = s_object_d_0041af3c;\n          DAT_00435868 = iVar5;\n          FUN_004079b0(DAT_00439004 + 0xcd8 + iVar5 * 0x94,iVar3,uVar4);\n          return 1;\n        }\n        iVar3 = DAT_00423f5c;\n      }\n      iVar5 = iVar5 + 1;\n      iVar6 = iVar6 + 0x1c;\n    } while (iVar5 < *(int *)(DAT_00439004 + 4));\n  }\n  return 0;\n}\n\n |
| 113 | s:FUN_00407eb0 | s:00407eb0 | s:00407eb0 | s:00407fba | s:int FUN_00407eb0(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00407eb0(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int local_c;\n  int local_8;\n  int local_4;\n  \n  iVar4 = 0;\n  local_c = 0;\n  local_4 = -1;\n  iVar5 = -1;\n  if (0 < DAT_0042d688) {\n    local_8 = 0;\n    do {\n      iVar5 = local_8 + DAT_0042d68c;\n      if ((*(int *)(iVar5 + 0xc) == DAT_00439038) && (*(char *)(iVar5 + 0x13e) != '\\0')) {\n        iVar1 = *(int *)(DAT_00439014 + *(int *)(iVar5 + 8) * 0x8d4 + 0x14 +\n                        ((int)*(short *)(iVar5 + 0x3a) + *(short *)(iVar5 + 0x38) * 10) * 0x1c);\n        iVar2 = *(int *)(iVar5 + 0x14) - ((int)(&DAT_0041dc04)[iVar1] / DAT_0041a0d0) / 2;\n        iVar3 = *(int *)(iVar5 + 0x18) - (int)(&DAT_00423f98)[iVar1] / DAT_0041a0d4;\n        iVar1 = FUN_00407d60(param_1,param_2,iVar2,iVar3,\n                             (int)(&DAT_0041dc04)[iVar1] / DAT_0041a0d0 + iVar2,\n                             (int)(&DAT_00423f98)[iVar1] / DAT_0041a0d4 + iVar3);\n        if ((iVar1 != 0) && (local_c <= *(int *)(iVar5 + 0x18))) {\n          local_c = *(int *)(iVar5 + 0x18);\n          local_4 = iVar4;\n        }\n      }\n      iVar4 = iVar4 + 1;\n      local_8 = local_8 + 0x140;\n    } while (iVar4 < DAT_0042d688);\n    iVar5 = local_4;\n  }\n  return iVar5;\n}\n\n |
| 114 | s:FUN_00407fc0 | s:00407fc0 | s:00407fc0 | s:00408071 | s:undefined4 FUN_00407fc0(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00407fc0(int param_1,int param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  uint uVar3;\n  \n  iVar1 = FUN_00407eb0(param_1,param_2);\n  if (iVar1 < 0) {\n    return 0;\n  }\n  iVar2 = -1;\n  uVar3 = 0xffffffff;\n  if (param_3 == 1) {\n    iVar2 = 0;\n  }\n  else if (param_3 == 2) {\n    iVar2 = 1;\n  }\n  else if (param_3 == 3) {\n    iVar2 = 2;\n  }\n  else if (param_3 == 4) {\n    iVar2 = 3;\n    uVar3 = *(uint *)(DAT_004275d4 + 0x34);\n    DAT_00426170 = uVar3;\n  }\n  DAT_0042624c = s_character_d_0041af48;\n  DAT_00435868 = iVar1;\n  if (-1 < iVar2) {\n    FUN_004079b0((int)(&DAT_0042d690 + iVar1 * 0x94),iVar2,uVar3);\n  }\n  FUN_004079b0((int)(&DAT_0042d690 + iVar1 * 0x94),4,0xffffffff);\n  return 1;\n}\n\n |
| 115 | s:FUN_00408080 | s:00408080 | s:00408080 | s:004080ee | s:undefined FUN_00408080(int param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, uint param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00408080(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  DAT_0041a0e0 = param_4;\n  if (8 < param_1) {\n    FUN_00405e70(s_Object_9_can_t_move__Use_a_lower_0041af54);\n  }\n  iVar2 = param_1 * 0x1c;\n  iVar1 = FUN_0040f440(*(uint **)(iVar2 + DAT_00423f5c),*(uint **)(iVar2 + 4 + DAT_00423f5c),param_3\n                       ,param_4,DAT_00435874,param_1 + 1,1,param_6);\n  if (0 < iVar1) {\n    *(short *)(iVar2 + 0x14 + DAT_00423f5c) = (short)iVar1;\n  }\n  return;\n}\n\n |
| 116 | s:FUN_004080f0 | s:004080f0 | s:004080f0 | s:0040818d | s:undefined FUN_004080f0(int param_1, undefined4 param_2, int param_3, int param_4, uint param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_004080f0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)\n\n{\n  byte bVar1;\n  int iVar2;\n  undefined3 extraout_var;\n  int iVar3;\n  \n  iVar3 = param_1 * 0x140 + DAT_0042d68c;\n  if (*(int *)(iVar3 + 0xc) != DAT_00439038) {\n    FUN_00405e70(s__MoveCharacter__character_not_in_0041af9c);\n  }\n  DAT_0041a0e0 = (int)*(short *)(iVar3 + 0x40);\n  iVar2 = FUN_0040f440(*(uint **)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),param_3,param_4,\n                       DAT_00435874,param_1 + 5,1,param_5);\n  if (0 < iVar2) {\n    *(short *)(iVar3 + 0x3c) = (short)iVar2;\n    bVar1 = FUN_004047a0((int)(&DAT_0041ff68 + iVar2 * 0x110));\n    *(short *)(iVar3 + 0x38) = (short)CONCAT31(extraout_var,bVar1);\n  }\n  if (param_6 != 0) {\n    FUN_00405e70(s_error__breakseer_set_0041af84);\n  }\n  return;\n}\n\n |
| 117 | s:FUN_00408310 | s:00408310 | s:00408310 | s:00408587 | s:undefined4 FUN_00408310(short * param_1, undefined2 * param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00408310(short *param_1,undefined2 *param_2,int *param_3,int *param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  int iVar7;\n  longlong lVar8;\n  int local_10;\n  undefined4 uStack_4;\n  \n  if (*param_1 < 1) {\n    FUN_00405e70(s_movelist_move__attempted_to_move_0041afcc);\n  }\n  iVar7 = *param_1 * 0x110;\n  local_10 = *param_3;\n  iVar5 = *param_4;\n  iVar2 = *(int *)(&DAT_00420064 + iVar7);\n  iVar3 = *(int *)(&DAT_0041ffbc + iVar2 * 4 + iVar7);\n  iVar4 = *(int *)(&DAT_0042000c + iVar2 * 4 + iVar7);\n  if (((&DAT_00420074)[iVar7] & 1) == 0) {\n    lVar8 = __ftol();\n    local_10 = *(int *)(&DAT_0042005c + iVar7) - (int)lVar8;\n  }\n  else {\n    uVar6 = iVar4 >> 0x10 & 0xffff;\n    if (uVar6 == 0 \|\| uVar6 == 0xffff) {\n      (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 2;\n    }\n  }\n  if (((&DAT_00420074)[iVar7] & 2) == 0) {\n    lVar8 = __ftol();\n    iVar5 = *(int *)(&DAT_00420060 + iVar7) - (int)lVar8;\n  }\n  else {\n    uVar6 = iVar3 >> 0x10 & 0xffff;\n    if (uVar6 == 0 \|\| uVar6 == 0xffff) {\n      (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 1;\n    }\n  }\n  iVar1 = iVar2 + 1;\n  uVar6 = *(int *)(&DAT_0041ff6c + iVar2 * 4 + iVar7) >> 0x10 & 0xffff;\n  if ((0 < iVar3 && (int)uVar6 <= local_10) \|\| (iVar3 < 0 && local_10 <= (int)uVar6)) {\n    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 1;\n  }\n  uVar6 = *(uint *)(&DAT_0041ff68 + iVar1 * 4 + iVar7) & 0xffff;\n  if ((0 < iVar4 && (int)uVar6 <= iVar5) \|\| (iVar4 < 0 && iVar5 <= (int)uVar6)) {\n    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 2;\n  }\n  if (*(int *)(&DAT_0041ffbc + iVar2 * 4 + iVar7) == 0) {\n    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 1;\n  }\n  if (*(int *)(&DAT_0042000c + iVar2 * 4 + iVar7) == 0) {\n    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] \| 2;\n  }\n  if (((&DAT_00420074)[iVar7] & 3) == 3) {\n    *(uint *)(&DAT_0042005c + iVar7) = *(int *)(&DAT_0041ff68 + iVar1 * 4 + iVar7) >> 0x10 & 0xffff;\n    uVar6 = *(uint *)(&DAT_0041ff68 + iVar1 * 4 + iVar7);\n    (&DAT_00420074)[iVar7] = (&DAT_00420074)[iVar7] & 0xf0;\n    *(uint *)(&DAT_00420060 + iVar7) = uVar6 & 0xffff;\n    *(int *)(&DAT_00420064 + iVar7) = iVar1;\n    *(undefined4 *)(&DAT_00420068 + iVar7) = 0xffffffff;\n    *(undefined4 *)(&DAT_0042006c + iVar7) = 0xffffffff;\n    if (iVar1 < *(int *)(&DAT_0041ffb8 + iVar7)) {\n      local_10 = *(int *)(&DAT_0042005c + iVar7);\n      iVar5 = *(int *)(&DAT_00420060 + iVar7);\n    }\n    if (iVar1 < *(int *)(&DAT_0041ffb8 + iVar7) + -1) {\n      uStack_4 = 2;\n    }\n    else {\n      *(undefined4 *)(&DAT_0041ffb8 + iVar7) = 0;\n      uStack_4 = 1;\n      *param_2 = 0;\n    }\n  }\n  *(int *)(&DAT_00420068 + iVar7) = *(int *)(&DAT_00420068 + iVar7) + 1;\n  *param_3 = local_10;\n  *param_4 = iVar5;\n  return uStack_4;\n}\n\n |
| 118 | s:FUN_00408590 | s:00408590 | s:00408590 | s:004085d0 | s:undefined FUN_00408590(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00408590(void)\n\n{\n  if (DAT_0043907c != 0) {\n    DAT_0043907c = 0;\n    FUN_004026c0();\n  }\n  if (DAT_00439044 != 0) {\n    Ordinal_1023();\n    Ordinal_544(DAT_00439044);\n    DAT_00439044 = 0;\n  }\n  return;\n}\n\n |
| 119 | s:FUN_004085e0 | s:004085e0 | s:004085e0 | s:00408613 | s:undefined FUN_004085e0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004085e0(void)\n\n{\n  if (DAT_0043907c == 0) {\n    Ordinal_1012(0xffffffff,DAT_004361b5 * 0x1e + 0xa0);\n    return;\n  }\n  FUN_004026c0();\n  return;\n}\n\n |
| 120 | s:FUN_00408620 | s:00408620 | s:00408620 | s:0040876f | s:undefined FUN_00408620(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00408620(int param_1)\n\n{\n  int iVar1;\n  undefined1 local_14 [20];\n  \n  if (((byte)DAT_0043903c & 0x20) == 0) {\n    if (param_1 < 0) {\n      FUN_00408590();\n      return;\n    }\n    FUN_00410095(local_14,(byte *)s_music_d_mid_0041b048,param_1);\n    if (DAT_0043907c != 0) {\n      FUN_004026c0();\n    }\n    DAT_0043907c = 0;\n    if ((DAT_00438fcc != 0) && (DAT_00439048 != 0)) {\n      DAT_00439048 = 0;\n    }\n    if (DAT_00439044 != 0) {\n      Ordinal_544(DAT_00439044);\n    }\n    DAT_00439044 = Ordinal_786(local_14);\n    if (DAT_00439044 == 0) {\n      if (DAT_00438fd4 != 0) {\n        FUN_00410095(local_14,(byte *)s_music_d_mp3_0041b008,param_1);\n        iVar1 = FUN_00409410();\n        if (iVar1 != 0) {\n          DAT_0043907c = 1;\n          FUN_004085e0();\n          return;\n        }\n      }\n    }\n    else {\n      _DAT_0043904c = param_1;\n      iVar1 = Ordinal_892(DAT_00439044,0xffffffff);\n      if (iVar1 != 0) {\n        FUN_00405e70(s__Couldn_t_play_MIDI_file_0041b02c);\n      }\n    }\n    if (((DAT_0043907c == 0) && (DAT_00439044 == 0)) && (_DAT_0043904c = 0, DAT_00438fcc != 0)) {\n      FUN_00410095(local_14,(byte *)s_music_d_mod_0041b020,param_1);\n      DAT_00439048 = 0;\n      FUN_00410095(local_14,(byte *)s_music_d_xm_0041b014,param_1);\n      DAT_00439048 = 0;\n    }\n    FUN_004085e0();\n  }\n  return;\n}\n\n |
| 121 | s:FUN_004088c0 | s:004088c0 | s:004088c0 | s:004088fd | s:undefined FUN_004088c0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004088c0(int param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 < 1) {\n    FUN_00405e70(s__InterfaceOn__invalid_interface_s_0041b0cc);\n  }\n  iVar1 = (param_1 + -1) * 0x334;\n  (&DAT_0042b8b5)[iVar1] = 1;\n  if ((&DAT_0042b8b4)[iVar1] == '\\x02') {\n    DAT_00438fec = DAT_00438fec + 1;\n  }\n  return;\n}\n\n |
| 122 | s:FUN_00408900 | s:00408900 | s:00408900 | s:0040893d | s:undefined FUN_00408900(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408900(int param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 < 1) {\n    FUN_00405e70(s__InterfaceOff__invalid_interface_0041b0f8);\n  }\n  iVar1 = (param_1 + -1) * 0x334;\n  (&DAT_0042b8b5)[iVar1] = 0;\n  if ((&DAT_0042b8b4)[iVar1] == '\\x02') {\n    DAT_00438fec = DAT_00438fec + -1;\n  }\n  return;\n}\n\n |
| 123 | s:FUN_00408950 | s:00408950 | s:00408950 | s:004089a3 | s:undefined FUN_00408950(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408950(uint param_1)\n\n{\n  if (DAT_00439064 == 0 && DAT_00439068 == 0) {\n    FUN_00403bb0(param_1,DAT_004275d4);\n    return;\n  }\n  if (-1 < (int)DAT_00439058) {\n    FUN_00405e70(s__NewRoom__requested_2_room_chang_0041b124);\n  }\n  DAT_00439058 = param_1;\n  return;\n}\n\n |
| 124 | s:FUN_004089b0 | s:004089b0 | s:004089b0 | s:00408a1d | s:undefined FUN_004089b0(undefined4 param_1, uint param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004089b0(undefined4 param_1,uint param_2,int param_3)\n\n{\n  if (((0x13f < (int)param_2 \|\| 199 < param_3) \|\| (int)param_2 < 0) \|\| param_3 < 0) {\n    FUN_00405e70(s__NewRoomEx__invalid_co_ordinates_0041b15c);\n  }\n  DAT_00439054 = 0;\n  *(uint *)(DAT_004275d4 + 0x14) = param_2;\n  *(int *)(DAT_004275d4 + 0x18) = param_3;\n  FUN_00408950(param_2);\n  return;\n}\n\n |
| 125 | s:FUN_00408b10 | s:00408b10 | s:00408b10 | s:00408b3c | s:undefined FUN_00408b10(uint param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408b10(uint param_1,uint param_2)\n\n{\n  FUN_00401050(param_1,param_2,0,0x41d6b4);\n  Ordinal_1002(&DAT_0041d6b4,param_1,param_2,0);\n  return;\n}\n\n |
| 126 | s:FUN_00408be0 | s:00408be0 | s:00408be0 | s:00408be5 | s:undefined4 FUN_00408be0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00408be0(void)\n\n{\n  return DAT_0042608c;\n}\n\n |
| 127 | s:FUN_00408bf0 | s:00408bf0 | s:00408bf0 | s:00408c19 | s:undefined FUN_00408bf0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408bf0(int param_1)\n\n{\n  DAT_00426090 = DAT_00426090 + param_1;\n  if ((0 < param_1) && ('\\0' < DAT_0042b06f)) {\n    FUN_00407880((int)DAT_0042b06f);\n  }\n  return;\n}\n\n |
| 128 | s:FUN_00408c20 | s:00408c20 | s:00408c20 | s:00408e19 | s:undefined FUN_00408c20(int param_1, int param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408c20(int param_1,int param_2,char *param_3)\n\n{\n  char cVar1;\n  short sVar2;\n  int iVar3;\n  int iVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  char *pcVar8;\n  int iVar9;\n  int iVar10;\n  char *pcVar11;\n  \n  iVar10 = 0;\n  if (DAT_0041a0e4 < 0) {\n    iVar7 = param_1 + DAT_00438ff0 / DAT_0041a0d0;\n    iVar9 = param_2 + DAT_00438ff4 / DAT_0041a0d4;\n    if (((DAT_00438f8a <= iVar9 \|\| DAT_00438f88 <= iVar7) \|\| iVar7 < 0) \|\| iVar9 < 0) {\n      *param_3 = '\\0';\n      return;\n    }\n    *param_3 = '\\0';\n    iVar4 = FUN_00407eb0(iVar7,iVar9);\n    if (iVar4 < 0) {\n      param_1 = 0;\n      if (0 < *(int *)(DAT_00439004 + 4)) {\n        iVar4 = DAT_00423f5c;\n        do {\n          if (*(char *)(iVar10 + 0x18 + iVar4) != '\\0') {\n            sVar2 = *(short *)(iVar10 + 8 + iVar4);\n            iVar3 = *(int *)(iVar10 + 4 + iVar4);\n            iVar4 = FUN_00407d60(iVar7,iVar9,*(int *)(iVar10 + iVar4),\n                                 iVar3 - (int)(&DAT_00423f98)[sVar2] / DAT_0041a0d4,\n                                 (int)(&DAT_0041dc04)[sVar2] / DAT_0041a0d0 +\n                                 *(int *)(iVar10 + iVar4),iVar3);\n            if (iVar4 != 0) {\n              FUN_00410095(param_3,(byte *)s_OBJECT__d_0041b1f0,param_1);\n              return;\n            }\n            iVar4 = DAT_00423f5c;\n          }\n          param_1 = param_1 + 1;\n          iVar10 = iVar10 + 0x1c;\n        } while (param_1 < *(int *)(DAT_00439004 + 4));\n      }\n      iVar10 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))(DAT_0043587c,iVar7,iVar9);\n      if (iVar10 < 1) {\n        return;\n      }\n      pcVar8 = &DAT_00437b1c + iVar10 * 0x1e;\n    }\n    else {\n      pcVar8 = (char *)(iVar4 * 0x140 + 0x110 + DAT_0042d68c);\n    }\n    uVar5 = 0xffffffff;\n    do {\n      pcVar11 = pcVar8;\n      if (uVar5 == 0) break;\n      uVar5 = uVar5 - 1;\n      pcVar11 = pcVar8 + 1;\n      cVar1 = *pcVar8;\n      pcVar8 = pcVar11;\n    } while (cVar1 != '\\0');\n    uVar5 = ~uVar5;\n    pcVar8 = pcVar11 + -uVar5;\n    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n      *(undefined4 *)param_3 = *(undefined4 *)pcVar8;\n      pcVar8 = pcVar8 + 4;\n      param_3 = param_3 + 4;\n    }\n    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n      *param_3 = *pcVar8;\n      pcVar8 = pcVar8 + 1;\n      param_3 = param_3 + 1;\n    }\n  }\n  else {\n    *param_3 = '\\0';\n    if (((-1 < DAT_0041a0e8) &&\n        (((&DAT_0042b5f8)[DAT_0041a0e4 * 0x334 + DAT_0041a0e8 * 0x24] & 2) != 0)) &&\n       (iVar10 = FUN_00404360(), -1 < iVar10)) {\n      uVar5 = 0xffffffff;\n      pcVar8 = &DAT_0043358c + iVar10 * 0x44;\n      do {\n        pcVar11 = pcVar8;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar11 = pcVar8 + 1;\n        cVar1 = *pcVar8;\n        pcVar8 = pcVar11;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      pcVar8 = pcVar11 + -uVar5;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)param_3 = *(undefined4 *)pcVar8;\n        pcVar8 = pcVar8 + 4;\n        param_3 = param_3 + 4;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *param_3 = *pcVar8;\n        pcVar8 = pcVar8 + 1;\n        param_3 = param_3 + 1;\n      }\n      return;\n    }\n  }\n  return;\n}\n\n |
| 129 | s:FUN_00408ed0 | s:00408ed0 | s:00408ed0 | s:00408f31 | s:undefined FUN_00408ed0(int param_1, undefined4 param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408ed0(int param_1,undefined4 param_2,int param_3)\n\n{\n  int iVar1;\n  \n  if (DAT_0042d688 <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__SetCharacterView__invalid_chara_0041b22c);\n  }\n  iVar1 = param_1 * 0x140 + DAT_0042d68c;\n  *(undefined2 *)(iVar1 + 0x3c) = 0;\n  *(undefined2 *)(iVar1 + 0x3e) = 0;\n  *(undefined2 *)(iVar1 + 0x38) = 0;\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  *(undefined4 *)(iVar1 + 0x1c) = 0;\n  *(int *)(iVar1 + 8) = param_3 + -1;\n  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) \| 2;\n  return;\n}\n\n |
| 130 | s:FUN_00408f90 | s:00408f90 | s:00408f90 | s:00409047 | s:undefined FUN_00408f90(int param_1, undefined4 param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408f90(int param_1,undefined4 param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  undefined2 uVar2;\n  uint uVar3;\n  uint uVar4;\n  \n  if (DAT_0042d688 <= param_1 \|\| param_1 < 0) {\n    FUN_00405e70(s__FaceLocation__Invalid_character_0041b290);\n  }\n  iVar1 = param_1 * 0x140 + DAT_0042d68c;\n  uVar2 = 0xffff;\n  uVar3 = param_3 - *(int *)(iVar1 + 0x14);\n  uVar4 = param_4 - *(int *)(iVar1 + 0x18);\n  if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <\n      (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {\n    if (0 < (int)uVar3) {\n      *(undefined2 *)(iVar1 + 0x38) = 2;\n      *(undefined2 *)(iVar1 + 0x3a) = 0;\n      return;\n    }\n    if ((int)uVar3 < 0) {\n      *(undefined2 *)(iVar1 + 0x38) = 1;\n      *(undefined2 *)(iVar1 + 0x3a) = 0;\n      return;\n    }\n  }\n  if (0 < (int)uVar4) {\n    *(undefined2 *)(iVar1 + 0x38) = 0;\n    *(undefined2 *)(iVar1 + 0x3a) = 0;\n    return;\n  }\n  if ((int)uVar4 < 0) {\n    uVar2 = 3;\n  }\n  *(undefined2 *)(iVar1 + 0x38) = uVar2;\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  return;\n}\n\n |
| 131 | s:FUN_004090d0 | s:004090d0 | s:004090d0 | s:0040911f | s:undefined FUN_004090d0(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004090d0(int param_1,int param_2)\n\n{\n  int unaff_ESI;\n  \n  FUN_004080f0(param_1,*(int *)(DAT_00423f5c + param_2 * 0x1c) + 5,\n               *(int *)(DAT_00423f5c + 4 + param_2 * 0x1c) + 6,0,0,unaff_ESI);\n  FUN_0040b510(2,param_1 * 0x140 + 0x3c + DAT_0042d68c);\n  return;\n}\n\n |
| 132 | s:FUN_00409120 | s:00409120 | s:00409120 | s:00409180 | s:undefined FUN_00409120(undefined4 param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409120(undefined4 param_1,int param_2)\n\n{\n  int unaff_retaddr;\n  \n  if ((param_2 < 0) \|\| (0x13 < param_2)) {\n    FUN_00405e70(s__MovecharacterToHotspot__invalid_0041b31c);\n  }\n  if (0 < *(short *)(&DAT_00437acc + param_2 * 4)) {\n    FUN_004080f0(param_2,(int)*(short *)(&DAT_00437acc + param_2 * 4),\n                 (int)*(short *)(&DAT_00437ace + param_2 * 4),0,0,unaff_retaddr);\n    FUN_0040b510(2,param_2 * 0x140 + 0x3c + DAT_0042d68c);\n  }\n  return;\n}\n\n |
| 133 | s:FUN_00409190 | s:00409190 | s:00409190 | s:004091b2 | s:undefined FUN_00409190(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409190(int param_1)\n\n{\n  *(undefined2 *)(param_1 * 0x140 + 0x3c + DAT_0042d68c) = 0;\n  *(undefined2 *)(param_1 * 0x140 + 0x3a + DAT_0042d68c) = 0;\n  return;\n}\n\n |
| 134 | s:FUN_00409220 | s:00409220 | s:00409220 | s:0040940f | s:undefined FUN_00409220(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409220(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  int *piVar3;\n  uint uVar4;\n  int iVar5;\n  undefined4 unaff_EDI;\n  int local_8;\n  \n  if (DAT_004260a0 != 0) {\n    if (param_1 == 0) {\n      if (0 < DAT_00433588) {\n        iVar5 = 0x44;\n        iVar2 = 0;\n        do {\n          iVar2 = iVar2 + 1;\n          *(undefined2 *)(iVar5 + DAT_004275d4) = 1;\n          iVar5 = iVar5 + 2;\n        } while (iVar2 < DAT_00433588);\n      }\n      FUN_00404f40();\n      return;\n    }\n    if (param_1 == 1) {\n      FUN_00406f40((byte *)s_Adventure_Game_Studio_run_time_e_0041b39c,unaff_EDI);\n      return;\n    }\n    if (param_1 == 2) {\n      piVar3 = (int *)Ordinal_507(*DAT_00435874,DAT_00435874[1]);\n      Ordinal_469(DAT_00435874,piVar3,0,0,0,0,*piVar3,piVar3[1]);\n      iVar2 = (**(code **)(piVar3[7] + 0x20))\n                        (piVar3,*(undefined4 *)(DAT_004275d4 + 0x14),\n                         *(undefined4 *)(DAT_004275d4 + 0x18));\n      if (iVar2 == 0) {\n        Ordinal_541(piVar3);\n        return;\n      }\n      iVar2 = 0;\n      if (0 < *piVar3) {\n        do {\n          local_8 = 0;\n          if (0 < piVar3[1]) {\n            do {\n              iVar5 = (*(code *)piVar3[9])();\n              cVar1 = *(char *)(iVar5 + iVar2);\n              (**(code **)(piVar3[7] + 8))();\n              if (cVar1 != '\\0') {\n                iVar5 = (*(code *)piVar3[8])();\n                *(undefined1 *)(iVar5 + iVar2) = 1;\n                (**(code **)(piVar3[7] + 8))();\n              }\n              local_8 = local_8 + 1;\n            } while (local_8 < piVar3[1]);\n          }\n          iVar2 = iVar2 + 1;\n        } while (iVar2 < *piVar3);\n      }\n      Ordinal_619(piVar3,*(undefined4 *)(DAT_004275d4 + 0x14),*(undefined4 *)(DAT_004275d4 + 0x18),\n                  0xe);\n      Ordinal_1029(*(undefined4 *)Ordinal_964_exref,piVar3,-DAT_00438ff0,-DAT_00438ff4,\n                   *piVar3 * DAT_0041a0d0,piVar3[1] * DAT_0041a0d4);\n      Ordinal_541(piVar3);\n      iVar2 = Ordinal_773();\n      while (iVar2 == 0) {\n        iVar2 = Ordinal_773();\n      }\n      FUN_004026d0();\n      return;\n    }\n    if (param_1 == 3) {\n      FUN_00402f10();\n      uVar4 = FUN_0040d940(0x41b380);\n      FUN_00402f40();\n      if (-1 < (int)uVar4) {\n        FUN_00408950(uVar4);\n        return;\n      }\n    }\n    else {\n      FUN_00405e70(s__Debug__unknown_command_code_0041b360);\n    }\n  }\n  return;\n}\n\n |
| 135 | s:FUN_00409410 | s:00409410 | s:00409410 | s:00409412 | s:undefined4 FUN_00409410(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00409410(void)\n\n{\n  return 0;\n}\n\n |
| 136 | s:FUN_00409480 | s:00409480 | s:00409480 | s:0040949f | s:int FUN_00409480(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00409480(int param_1)\n\n{\n  if (param_1 < 100) {\n    return (int)*(short *)(DAT_00439004 + 0x120 + param_1 * 2);\n  }\n  return *(int *)(&DAT_00425f14 + param_1 * 4);\n}\n\n |
| 137 | s:FUN_004094a0 | s:004094a0 | s:004094a0 | s:004094c8 | s:undefined FUN_004094a0(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004094a0(int param_1,undefined4 param_2)\n\n{\n  if (param_1 < 100) {\n    *(undefined2 *)(DAT_00439004 + 0x120 + param_1 * 2) = (undefined2)param_2;\n    return;\n  }\n  *(undefined4 *)(&DAT_00425f14 + param_1 * 4) = param_2;\n  return;\n}\n\n |
| 138 | s:FUN_004094d0 | s:004094d0 | s:004094d0 | s:00409804 | s:undefined4 FUN_004094d0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004094d0(int param_1)\n\n{\n  short *psVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  bool bVar8;\n  char local_34 [52];\n  \n  if (DAT_00439030 != 0) {\n    return 0;\n  }\n  iVar5 = 0;\n  iVar7 = param_1 * 0xfe;\n  if (0 < *(int *)(iVar7 + DAT_00423f2c)) {\n    iVar6 = iVar7;\n    do {\n      if (DAT_00439030 != 0) {\n        return 0;\n      }\n      iVar4 = DAT_00423f2c + 4 + iVar6;\n      iVar2 = *(int *)(DAT_00423f2c + 4 + iVar6);\n      if (iVar2 == 0) goto LAB_004097c7;\n      iVar2 = iVar2 + -1;\n      switch(iVar2) {\n      case 0:\n        DAT_00439054 = *(undefined4 *)(iVar4 + 9);\n        FUN_00408950(*(uint *)(iVar4 + 5));\n        return 0;\n      case 1:\n        FUN_00408bf0(*(int *)(iVar4 + 5));\n        break;\n      case 2:\n        FUN_00409190(DAT_00432d4c);\n        break;\n      default:\n        FUN_00410095(local_34,(byte *)s_run_graph_script__unknown_evnt___0041b3fc,iVar2);\n        FUN_00405e70(local_34);\n        break;\n      case 4:\n        FUN_00403e90((int)(&DAT_004362cc + *(int *)(iVar4 + 5) * 0xf4),0);\n        break;\n      case 5:\n        FUN_00406ff0(*(int *)(iVar4 + 5));\n        break;\n      case 6:\n        FUN_00407510(*(int *)(iVar4 + 5));\n        break;\n      case 7:\n        FUN_00407960(*(int *)(iVar4 + 5));\n        break;\n      case 8:\n        FUN_00407920(*(uint *)(iVar4 + 5));\n        break;\n      case 10:\n        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {\n          FUN_00405e70(s__graph_script__SET_FLAG_used_wit_0041b484);\n        }\n        FUN_004094a0(*(int *)(iVar4 + 5),1);\n        break;\n      case 0xb:\n        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {\n          FUN_00405e70(s__graph_script__CLEAR_FLAG_used_w_0041b44c);\n        }\n        FUN_004094a0(*(int *)(iVar4 + 5),0);\n        break;\n      case 0xc:\n        goto switchD_00409532_caseD_c;\n      case 0xd:\n        iVar2 = FUN_00409480(*(int *)(iVar4 + 5));\n        bVar8 = iVar2 == 0;\n        goto LAB_00409781;\n      case 0xe:\n        iVar2 = FUN_00409480(*(int *)(iVar4 + 5));\n        if (iVar2 == 0) break;\n        iVar4 = *(int *)(iVar4 + 0x11);\n        goto LAB_00409787;\n      case 0xf:\n        FUN_00407880(*(int *)(iVar4 + 5));\n        break;\n      case 0x10:\n        FUN_004076c0(*(undefined4 *)(iVar4 + 5),*(undefined4 *)(iVar4 + 9));\n        break;\n      case 0x11:\n        FUN_00407560(*(int *)(iVar4 + 5));\n        break;\n      case 0x12:\n        if (*(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) != 0) {\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409787;\n        }\n        break;\n      case 0x13:\n        if (*(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {\n          FUN_00405e70(s__lose_inventory__doesn_t_have_th_0041b420);\n        }\n        psVar1 = (short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2);\n        *psVar1 = *psVar1 + -1;\n        if (*(int *)(DAT_004275d4 + 0x34) == *(int *)(iVar4 + 5) &&\n            *(short *)(DAT_004275d4 + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {\n          *(undefined4 *)(DAT_004275d4 + 0x34) = 0xffffffff;\n        }\n        FUN_00404f40();\n        break;\n      case 0x14:\n        if (DAT_00438ffc % *(int *)(iVar4 + 5) == 0) {\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409787;\n        }\n        break;\n      case 0x15:\n        uVar3 = FUN_00410491();\n        bVar8 = (int)uVar3 % *(int *)(iVar4 + 5) == 0;\n        goto LAB_00409781;\n      case 0x16:\n        DAT_0042609c = *(int *)(iVar4 + 5);\n        if (*(int *)(iVar4 + 5) == 0) {\n          DAT_0042609c = -1;\n        }\n        break;\n      case 0x17:\n        if (DAT_0042609c == 0) {\n          DAT_0042609c = -1;\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409787;\n        }\n        break;\n      case 0x18:\n        FUN_004090d0(DAT_00432d4c,*(int *)(iVar4 + 5));\n        break;\n      case 0x19:\n        bVar8 = DAT_00426170 == *(int *)(iVar4 + 5);\nLAB_00409781:\n        if (bVar8) {\n          iVar4 = *(int *)(iVar4 + 0x11);\nLAB_00409787:\n          iVar4 = FUN_004094d0(iVar4);\n          if (iVar4 == 0) {\nswitchD_00409532_caseD_c:\n            return 0;\n          }\n        }\n      }\nLAB_004097c7:\n      iVar5 = iVar5 + 1;\n      iVar6 = iVar6 + 0x19;\n    } while (iVar5 < *(int *)(iVar7 + DAT_00423f2c));\n  }\n  return 1;\n}\n\n |
| 139 | s:FUN_00409870 | s:00409870 | s:00409870 | s:00409982 | s:undefined FUN_00409870(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409870(undefined4 param_1)\n\n{\n  FILE *pFVar1;\n  int *piVar2;\n  CHAR aCStack_2a [42];\n  \n  FUN_00410095(aCStack_2a + -10,PTR_s__acsc_d_tmp_0041c620,param_1);\n  pFVar1 = (FILE *)FUN_00410068(aCStack_2a + -10,&DAT_0041a270);\n  if (pFVar1 == (FILE *)0x0) {\n    FUN_00405e70(aCStack_2a + -10);\n    FUN_00405e70(s_Run_Graph_script__temp_file_not_f_0041b510);\n  }\n  piVar2 = FUN_0040f7d0((int *)pFVar1);\n  if (piVar2 != (int *)0x2) {\n    FUN_00405e70(s_run_graph_script__invalid_script_0041b4e4);\n  }\n  piVar2 = FUN_0040f7d0((int *)pFVar1);\n  if (piVar2 != (int *)0xfe) {\n    FUN_00405e70(s_run_graph_script__invalid_block_v_0041b4bc);\n  }\n  piVar2 = FUN_0040f7d0((int *)pFVar1);\n  DAT_00423f2c = _malloc((int)piVar2 * 0xfe);\n  FUN_0040fb5a(DAT_00423f2c,(uint)piVar2,0xfe,(int *)pFVar1);\n  FUN_0040fb04(pFVar1);\n  DAT_00439068 = DAT_00439068 + 1;\n  FUN_004094d0(0);\n  DAT_00439068 = DAT_00439068 + -1;\n  if ((DAT_00439064 < 1) && (-1 < (int)DAT_00439058)) {\n    FUN_00403bb0(DAT_00439058,DAT_004275d4);\n    DAT_00439058 = 0xffffffff;\n  }\n  FUN_0040fec1(DAT_00423f2c);\n  return;\n}\n\n |
| 140 | s:FUN_00409990 | s:00409990 | s:00409990 | s:00409aa8 | s:int FUN_00409990(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00409990(int param_1,int param_2)\n\n{\n  short *psVar1;\n  char cVar2;\n  uint uVar3;\n  char *pcVar4;\n  \n  if (-1 < param_2) {\n    pcVar4 = (char *)(*(int *)(param_1 + 0x458) + param_2);\n    while( true ) {\n      while( true ) {\n        while( true ) {\n          while( true ) {\n            while( true ) {\n              for (; cVar2 = *pcVar4, cVar2 == '\\x01'; pcVar4 = pcVar4 + 5) {\n                FUN_00406d80((byte *)(&DAT_004275f8)[*(short *)(pcVar4 + 3)],1,\n                             (int)*(short *)(pcVar4 + 1));\n              }\n              if (cVar2 != '\\x02') break;\n              psVar1 = (short *)(pcVar4 + 1);\n              pcVar4 = pcVar4 + 3;\n              *(uint *)(param_1 + 0x41c + *psVar1 * 4) =\n                   *(uint *)(param_1 + 0x41c + *psVar1 * 4) & 0xfffffffe;\n            }\n            if (cVar2 != '\\x03') break;\n            uVar3 = *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4);\n            if ((uVar3 & 2) == 0) {\n              *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) = uVar3 \| 1;\n            }\n            pcVar4 = pcVar4 + 3;\n          }\n          if (cVar2 != '\\x06') break;\n          *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) =\n               *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) & 0xfffffffe;\n          psVar1 = (short *)(pcVar4 + 1);\n          pcVar4 = pcVar4 + 3;\n          *(uint *)(param_1 + 0x41c + *psVar1 * 4) = *(uint *)(param_1 + 0x41c + *psVar1 * 4) \| 2;\n        }\n        if (cVar2 != '\\a') break;\n        FUN_00403180(DAT_0043900c,s_dialog_request_0041b550,(int)*(short *)(pcVar4 + 1));\n        pcVar4 = pcVar4 + 3;\n      }\n      if (cVar2 == '\\b') {\n        return (int)*(short *)(pcVar4 + 1);\n      }\n      if (cVar2 == '\\x04') break;\n      if (cVar2 == '\\x05') {\n        return -2;\n      }\n      if (cVar2 == -1) {\n        return -1;\n      }\n      FUN_00405e70(s_unknown_dialog_command_0041b538);\n    }\n  }\n  return -1;\n}\n\n |
| 141 | s:FUN_00409ab0 | s:00409ab0 | s:00409ab0 | s:00409e75 | s:undefined FUN_00409ab0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409ab0(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  short *psVar8;\n  byte *pbVar9;\n  int iVar10;\n  char *pcVar11;\n  int iVar12;\n  int iStack_58;\n  short *psStack_54;\n  int local_50;\n  int local_4c;\n  int local_44;\n  int local_3c;\n  char local_30 [16];\n  short asStack_20 [16];\n  \n  local_44 = 1;\n  iVar4 = FUN_00401570(s_ZHwypqhkilIK_0041a97c,DAT_0042840c);\n  iVar3 = DAT_0041fce0;\n  local_4c = -1;\n  iVar5 = FUN_00409990(DAT_00426078 + param_1 * 0x484,\n                       (int)*(short *)(DAT_00426078 + 0x47a + param_1 * 0x484));\n  if (iVar5 != -2) {\n    iVar2 = param_1;\n    if (-1 < iVar5) {\n      param_1 = iVar5;\n      iVar2 = iVar5;\n    }\n    while (-1 < param_1) {\n      FUN_004040c0(6);\n      iVar5 = DAT_00426078 + param_1 * 0x484;\n      if (local_4c != param_1) {\n        local_4c = param_1;\n      }\n      FUN_00402eb0();\n      FUN_004013d0(0);\n      iVar7 = *(int *)(iVar5 + 0x480);\n      iVar10 = 0;\n      iVar6 = 0;\n      local_3c = 0;\n      if (iVar7 < 1) {\nLAB_00409b92:\n        FUN_00405e70(s__DoDialog__all_options_have_been_0041b560);\n      }\n      else {\n        pbVar9 = (byte *)(iVar5 + 0x41c);\n        do {\n          if ((*pbVar9 & 1) != 0) {\n            local_30[iVar10] = (char)iVar6;\n            iVar10 = iVar10 + 1;\n          }\n          iVar6 = iVar6 + 1;\n          pbVar9 = pbVar9 + 4;\n        } while (iVar6 < iVar7);\n        local_3c = iVar10;\n        if (iVar10 < 1) goto LAB_00409b92;\n      }\n      if (1 < local_3c) {\n        DAT_004275d8 = 0;\n        if (DAT_0042b071 < '\\x01') {\n          iVar7 = DAT_0041dbfc - local_3c * iVar4;\n          local_50 = iVar7 + -1;\n          (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n                    (DAT_00426080,0,iVar7 + -2,DAT_00423f74 + -1,DAT_0041dbfc + -1,0);\n          iVar7 = DAT_00423f74;\n        }\n        else {\n          iVar7 = (int)DAT_0042b071;\n          local_50 = (&DAT_0042b254)[iVar7 * 0xcd];\n          local_44 = (&DAT_0042b250)[iVar7 * 0xcd];\n          (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n                    (DAT_00426080,local_44,local_50,*(undefined4 *)(&DAT_0042b258 + iVar7 * 0x334),\n                     (&DAT_0042b25c)[iVar7 * 0xcd],0);\n          iVar7 = *(int *)(&DAT_0042b258 + iVar7 * 0x334) - local_44;\n        }\n        iStack_58 = -10;\n        do {\n          iVar10 = 0;\n          iVar6 = local_50 + 1;\n          if (0 < local_3c) {\n            psStack_54 = asStack_20;\n            do {\n              FUN_00401000((char)((uint)*(undefined4 *)(DAT_004275d4 + 0x20) >> 0x18));\n              if (iStack_58 == iVar10) {\n                FUN_00401000(0xe);\n              }\n              FUN_00406630(iVar7 + -10,1,(char *)(iVar5 + local_30[iVar10] * 0x46));\n              iVar12 = 0;\n              *psStack_54 = (short)iVar6;\n              if (0 < DAT_0042a634) {\n                pcVar11 = (char *)&DAT_0042a688;\n                do {\n                  FUN_004015d0((-(uint)(iVar12 != 0) & 6) + local_44,iVar6,DAT_0042840c,pcVar11);\n                  iVar6 = iVar6 + iVar4;\n                  iVar12 = iVar12 + 1;\n                  pcVar11 = pcVar11 + 100;\n                } while (iVar12 < DAT_0042a634);\n              }\n              iVar6 = iVar6 + DAT_0042b074;\n              iVar10 = iVar10 + 1;\n              psStack_54 = psStack_54 + 1;\n            } while (iVar10 < local_3c);\n          }\n          FUN_0040e980(1);\nLAB_00409d33:\n          do {\n            iVar10 = iStack_58;\n            FUN_0040e980(0);\n            FUN_00406430();\n            iStack_58 = -1;\n            if (DAT_004399ac <= iVar6 && local_50 < DAT_004399ac) {\n              iStack_58 = local_3c + -1;\n              iVar12 = 0;\n              if (0 < local_3c) {\n                psVar8 = asStack_20;\n                do {\n                  if (DAT_004399ac < *psVar8) {\n                    iStack_58 = iVar12 + -1;\n                    break;\n                  }\n                  iVar12 = iVar12 + 1;\n                  psVar8 = psVar8 + 1;\n                } while (iVar12 < local_3c);\n              }\n              if (local_3c <= iStack_58 \|\| iStack_58 < 0) {\n                iStack_58 = -1;\n              }\n            }\n            iVar12 = FUN_0040ebf0();\n            if (iVar12 != -1) {\n              if (-1 < iStack_58) {\n                cVar1 = local_30[iStack_58];\n                FUN_0040e980(2);\n                param_1 = iVar2;\n                goto LAB_00409dfe;\n              }\n              goto LAB_00409d33;\n            }\n          } while (iVar10 == iStack_58);\n          FUN_0040e980(2);\n        } while( true );\n      }\n      cVar1 = local_30[0];\nLAB_00409dfe:\n      iVar7 = Ordinal_773();\n      while (iVar7 != 0) {\n        FUN_004026d0();\n        iVar7 = Ordinal_773();\n      }\n      FUN_00402ee0();\n      FUN_00406d80((byte *)(iVar5 + cVar1 * 0x46),1,DAT_00432d4c);\n      iVar5 = FUN_00409990(iVar5,(int)*(short *)(iVar5 + 0x45c + cVar1 * 2));\n      if (iVar5 == -2) break;\n      if (-1 < iVar5) {\n        param_1 = iVar5;\n        iVar2 = iVar5;\n      }\n    }\n    FUN_004040c0(iVar3);\n  }\n  return;\n}\n\n |
| 142 | s:FUN_00409e80 | s:00409e80 | s:00409e80 | s:00409eb5 | s:int FUN_00409e80(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_00409e80(void)\n\n{\n  int iVar1;\n  int *piVar2;\n  int iVar3;\n  \n  iVar3 = -1;\n  iVar1 = 0;\n  piVar2 = DAT_00423f58;\n  do {\n    if (*piVar2 != 0) {\n      iVar3 = iVar1;\n    }\n    iVar1 = iVar1 + 1;\n    piVar2 = piVar2 + 0x4cd;\n  } while (iVar1 < 300);\n  if (iVar3 < 0) {\n    FUN_00405e70(s_find_highest_room__been_in_no_ro_0041b58c);\n  }\n  return iVar3;\n}\n\n |
| 143 | s:FUN_00409ec0 | s:00409ec0 | s:00409ec0 | s:0040a174 | s:undefined FUN_00409ec0(undefined4 param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409ec0(undefined4 param_1,char *param_2)\n\n{\n  FILE *_File;\n  void *pvVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  undefined4 *puVar6;\n  undefined4 *puVar7;\n  int iVar8;\n  CHAR local_14 [20];\n  \n  FUN_00410095(local_14,PTR_s_agssave__03d_0041a11c,param_1);\n  _File = (FILE *)FUN_00410068(local_14,&DAT_0041a274);\n  FUN_0040fcce(PTR_s_Adventure_Game_Studio_saved_game_0041a120,DAT_0041a124,1,(int *)_File);\n  FUN_00401850(param_2,(int *)_File);\n  __putw(7,_File);\n  FUN_0040fcce(&DAT_0041b5b4,8,1,(int *)_File);\n  __putw(DAT_0041dbfc,_File);\n  __putw(DAT_0041a108,_File);\n  __putw(DAT_0042608c,_File);\n  __putw(DAT_0041fce0,_File);\n  __putw(DAT_00438ff0,_File);\n  __putw(DAT_00438ff4,_File);\n  __putw(DAT_00438ffc,_File);\n  uVar4 = *(uint *)(*DAT_0043900c + 0x28);\n  __putw(uVar4,_File);\n  FUN_0040fcce((char *)(DAT_0043900c[1] + 0x400),uVar4,1,(int *)_File);\n  if (DAT_00439010 != (int *)0x0) {\n    *(undefined4 *)(DAT_00439004 + 0x140) = *(undefined4 *)(*DAT_00439010 + 0x28);\n    if (*(LPVOID *)(DAT_00439004 + 0x144) != (LPVOID)0x0) {\n      FUN_0040fec1(*(LPVOID *)(DAT_00439004 + 0x144));\n    }\n    pvVar1 = _malloc(*(int *)(DAT_00439004 + 0x140) + 10);\n    *(void **)(DAT_00439004 + 0x144) = pvVar1;\n    uVar4 = *(uint *)(DAT_00439004 + 0x140);\n    puVar6 = (undefined4 *)(DAT_00439010[1] + 0x400);\n    puVar7 = *(undefined4 **)(DAT_00439004 + 0x144);\n    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *puVar7 = *puVar6;\n      puVar6 = puVar6 + 1;\n      puVar7 = puVar7 + 1;\n    }\n    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;\n      puVar6 = (undefined4 *)((int)puVar6 + 1);\n      puVar7 = (undefined4 *)((int)puVar7 + 1);\n    }\n  }\n  iVar2 = FUN_00409e80();\n  uVar4 = iVar2 + 1;\n  __putw(uVar4,_File);\n  FUN_0040fcce(DAT_00423f58,0x1334,uVar4,(int *)_File);\n  if (0 < (int)uVar4) {\n    iVar2 = 0;\n    pcVar5 = DAT_00423f58;\n    do {\n      if (0 < (int)*(uint *)(pcVar5 + iVar2 + 0x140)) {\n        FUN_0040fcce(*(char **)(pcVar5 + iVar2 + 0x144),*(uint *)(pcVar5 + iVar2 + 0x140),1,\n                     (int *)_File);\n        pcVar5 = DAT_00423f58;\n      }\n      iVar2 = iVar2 + 0x1334;\n      uVar4 = uVar4 - 1;\n    } while (uVar4 != 0);\n  }\n  FUN_0040fcce((char *)&DAT_00426090,0x1bc,1,(int *)_File);\n  FUN_0040fcce(&DAT_0041ff68,0x110,0x3c,(int *)_File);\n  FUN_0040fcce(&DAT_0042b050,0xa814,1,(int *)_File);\n  FUN_0040fcce(DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);\n  __putw(DAT_00439038,_File);\n  FUN_0040fcce((char *)&DAT_0041d6b4,4,0x100,(int *)_File);\n  iVar2 = 0;\n  if (0 < DAT_0043501c) {\n    iVar8 = 0;\n    do {\n      FUN_0040fcce((char *)(iVar8 + 0x41c + DAT_00426078),4,0xf,(int *)_File);\n      iVar2 = iVar2 + 1;\n      iVar8 = iVar8 + 0x484;\n    } while (iVar2 < DAT_0043501c);\n  }\n  __putw(DAT_0041a0e4,_File);\n  __putw(DAT_0041a0e8,_File);\n  __putw(DAT_0041a0ec,_File);\n  FUN_0040fb04(_File);\n  return;\n}\n\n |
| 144 | s:FUN_0040a180 | s:0040a180 | s:0040a180 | s:0040a691 | s:undefined4 FUN_0040a180(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040a180(undefined4 param_1)\n\n{\n  char *pcVar1;\n  byte bVar2;\n  undefined4 uVar3;\n  FILE *_File;\n  byte *pbVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  void *pvVar8;\n  int iVar9;\n  byte *pbVar10;\n  undefined4 *puVar11;\n  undefined4 *puVar12;\n  bool bVar13;\n  undefined4 local_848 [5];\n  byte local_834 [8];\n  undefined1 local_82c;\n  undefined4 auStack_7cc [499];\n  \n  FUN_00410095((undefined1 *)local_848,PTR_s_agssave__03d_0041a11c,param_1);\n  _File = (FILE *)FUN_00410068((LPCSTR)local_848,&DAT_0041a270);\n  if (_File == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  FUN_0040fb5a((char *)local_834,DAT_0041a124,1,(int *)_File);\n  local_834[DAT_0041a124] = 0;\n  pbVar4 = local_834;\n  pbVar10 = PTR_s_Adventure_Game_Studio_saved_game_0041a120;\n  do {\n    bVar2 = *pbVar4;\n    bVar13 = bVar2 < *pbVar10;\n    if (bVar2 != *pbVar10) {\nLAB_0040a21b:\n      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);\n      goto LAB_0040a220;\n    }\n    if (bVar2 == 0) break;\n    bVar2 = pbVar4[1];\n    bVar13 = bVar2 < pbVar10[1];\n    if (bVar2 != pbVar10[1]) goto LAB_0040a21b;\n    pbVar4 = pbVar4 + 2;\n    pbVar10 = pbVar10 + 2;\n  } while (bVar2 != 0);\n  iVar5 = 0;\nLAB_0040a220:\n  if (iVar5 != 0) {\n    FUN_0040fb04(_File);\n    return 0xfffffffe;\n  }\n  FUN_00401890((char *)local_834,(undefined4 *)_File);\n  iVar5 = __getw(_File);\n  if (iVar5 != 7) {\n    FUN_0040fb04(_File);\n    return 0xfffffffd;\n  }\n  FUN_0040fb5a((char *)local_834,8,1,(int *)_File);\n  local_82c = 0;\n  pbVar10 = &DAT_0041b5b4;\n  pbVar4 = local_834;\n  do {\n    bVar2 = *pbVar4;\n    bVar13 = bVar2 < *pbVar10;\n    if (bVar2 != *pbVar10) {\nLAB_0040a2b5:\n      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);\n      goto LAB_0040a2ba;\n    }\n    if (bVar2 == 0) break;\n    bVar2 = pbVar4[1];\n    bVar13 = bVar2 < pbVar10[1];\n    if (bVar2 != pbVar10[1]) goto LAB_0040a2b5;\n    pbVar4 = pbVar4 + 2;\n    pbVar10 = pbVar10 + 2;\n  } while (bVar2 != 0);\n  iVar5 = 0;\nLAB_0040a2ba:\n  if (iVar5 != 0) {\n    FUN_0040fb04(_File);\n    return 0xfffffffc;\n  }\n  iVar5 = __getw(_File);\n  if (iVar5 != DAT_0041dbfc) {\n    FUN_00405e70(s_This_game_was_saved_with_the_int_0041b690);\n  }\n  iVar5 = __getw(_File);\n  FUN_00402e70(iVar5);\n  DAT_0042608c = __getw(_File);\n  DAT_0041fce0 = __getw(_File);\n  DAT_00438ff0 = __getw(_File);\n  DAT_00438ff4 = __getw(_File);\n  DAT_00438ffc = __getw(_File);\n  uVar7 = *(uint *)(*DAT_0043900c + 0x28);\n  uVar6 = __getw(_File);\n  if (uVar6 != uVar7) {\n    FUN_00405e70(s__Restore_game__Global_script_cha_0041b654);\n  }\n  FUN_0040fb5a((char *)(DAT_0043900c[1] + 0x400),uVar7,1,(int *)_File);\n  iVar5 = 0;\n  do {\n    if ((*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144) != (LPVOID)0x0) &&\n       (0 < *(int *)(DAT_00423f58 + iVar5 + 0x140))) {\n      FUN_0040fec1(*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144));\n      pcVar1 = DAT_00423f58 + iVar5 + 0x140;\n      pcVar1[0] = '\\0';\n      pcVar1[1] = '\\0';\n      pcVar1[2] = '\\0';\n      pcVar1[3] = '\\0';\n      pcVar1 = DAT_00423f58 + iVar5 + 0x144;\n      pcVar1[0] = '\\0';\n      pcVar1[1] = '\\0';\n      pcVar1[2] = '\\0';\n      pcVar1[3] = '\\0';\n    }\n    pcVar1 = DAT_00423f58 + iVar5;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    iVar5 = iVar5 + 0x1334;\n  } while (iVar5 < 0x1680f0);\n  FUN_00403410();\n  uVar7 = __getw(_File);\n  if (300 < (int)uVar7) {\n    FUN_00405e70(s_too_many_roomsentered__bug__0041b638);\n  }\n  iVar5 = 0;\n  do {\n    if (*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144) != (LPVOID)0x0 &&\n        0 < *(int *)(DAT_00423f58 + iVar5 + 0x140)) {\n      FUN_0040fec1(*(LPVOID *)(DAT_00423f58 + iVar5 + 0x144));\n    }\n    pcVar1 = DAT_00423f58 + iVar5 + 0x140;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    pcVar1 = DAT_00423f58 + iVar5 + 0x144;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    iVar5 = iVar5 + 0x1334;\n  } while (iVar5 < 0x1680f0);\n  FUN_0040fb5a(DAT_00423f58,0x1334,uVar7,(int *)_File);\n  if (0 < (int)uVar7) {\n    iVar5 = 0;\n    do {\n      if (*(int *)(DAT_00423f58 + iVar5 + 0x140) < 1) {\n        pcVar1 = DAT_00423f58 + iVar5 + 0x144;\n        pcVar1[0] = '\\0';\n        pcVar1[1] = '\\0';\n        pcVar1[2] = '\\0';\n        pcVar1[3] = '\\0';\n      }\n      else {\n        pvVar8 = _malloc(*(int *)(DAT_00423f58 + iVar5 + 0x140) + 5);\n        *(void **)(DAT_00423f58 + iVar5 + 0x144) = pvVar8;\n        FUN_0040fb5a(*(char **)(DAT_00423f58 + iVar5 + 0x144),\n                     *(uint *)(DAT_00423f58 + iVar5 + 0x140),1,(int *)_File);\n      }\n      iVar5 = iVar5 + 0x1334;\n      uVar7 = uVar7 - 1;\n    } while (uVar7 != 0);\n  }\n  FUN_0040fb5a((char *)&DAT_00426090,0x1bc,1,(int *)_File);\n  FUN_0040fb5a(&DAT_0041ff68,0x110,0x3c,(int *)_File);\n  iVar5 = DAT_0043501c;\n  pcVar1 = DAT_0042d68c;\n  uVar7 = DAT_0042d688;\n  uVar3 = DAT_0042d684;\n  puVar11 = &DAT_00435058;\n  puVar12 = auStack_7cc;\n  for (iVar9 = 500; iVar9 != 0; iVar9 = iVar9 + -1) {\n    *puVar12 = *puVar11;\n    puVar11 = puVar11 + 1;\n    puVar12 = puVar12 + 1;\n  }\n  local_848[0] = DAT_00432d48;\n  FUN_0040fb5a(&DAT_0042b050,0xa814,1,(int *)_File);\n  if (DAT_0043501c != iVar5) {\n    FUN_00405e70(s__Restore_Game__Game_has_changed___0041b5fc);\n  }\n  DAT_00432d48 = local_848[0];\n  puVar11 = auStack_7cc;\n  puVar12 = &DAT_00435058;\n  DAT_0042d684 = uVar3;\n  DAT_0042d68c = pcVar1;\n  for (iVar5 = 500; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar12 = *puVar11;\n    puVar11 = puVar11 + 1;\n    puVar12 = puVar12 + 1;\n  }\n  if (uVar7 != DAT_0042d688) {\n    FUN_00405e70(s__Restore_Game__Game_has_changed__0041b5c0);\n  }\n  FUN_0040fb5a(DAT_0042d68c,0x140,DAT_0042d688,(int *)_File);\n  if (DAT_00439010 != 0) {\n    Ordinal_202(DAT_00439010);\n    DAT_00439010 = 0;\n  }\n  DAT_00439038 = __getw(_File);\n  FUN_0040fb5a((char *)&DAT_0041d6b4,4,0x100,(int *)_File);\n  iVar5 = 0;\n  if (0 < DAT_0043501c) {\n    iVar9 = 0;\n    do {\n      FUN_0040fb5a((char *)(iVar9 + 0x41c + DAT_00426078),4,0xf,(int *)_File);\n      iVar5 = iVar5 + 1;\n      iVar9 = iVar9 + 0x484;\n    } while (iVar5 < DAT_0043501c);\n  }\n  DAT_0041a0e4 = __getw(_File);\n  DAT_0041a0e8 = __getw(_File);\n  DAT_0041a0ec = __getw(_File);\n  FUN_0040fb04(_File);\n  iVar5 = DAT_0041fce0;\n  FUN_00404160(DAT_0042608c);\n  FUN_004040c0(iVar5);\n  uVar3 = DAT_0042609c;\n  FUN_00403500(DAT_00439038,(undefined4 *)0x0);\n  DAT_0042609c = uVar3;\n  DAT_00439050 = 3;\n  return 0;\n}\n\n |
| 145 | s:FUN_0040a6a0 | s:0040a6a0 | s:0040a6a0 | s:0040ad54 | s:int FUN_0040a6a0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint FUN_0040a6a0(void)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  char cVar5;\n  byte bVar6;\n  int *piVar7;\n  int iVar8;\n  int iVar9;\n  char *pcVar10;\n  int iVar11;\n  uint uVar12;\n  short *psVar13;\n  uint uVar14;\n  int iVar15;\n  uint *puVar16;\n  int iVar17;\n  int iVar18;\n  byte *pbVar19;\n  code *pcVar20;\n  uint *puVar21;\n  int iVar22;\n  char *pcVar23;\n  byte *pbVar24;\n  bool bVar25;\n  undefined4 uVar26;\n  uint local_38c;\n  uint local_388;\n  int iStack_380;\n  uint uStack_37c;\n  byte abStack_35c [60];\n  uint local_320 [200];\n  \n  FUN_00402eb0();\n  while( true ) {\n    uVar12 = 0;\n    iVar17 = 0;\n    local_388 = 0;\n    local_38c = 0;\n    if (DAT_00433588 < 1) break;\n    puVar16 = local_320 + 1;\n    puVar21 = &DAT_004335a8;\n    psVar13 = (short *)(DAT_004275d4 + 0x44);\n    do {\n      if ((0 < *psVar13) && ((char)puVar21[-7] != '\\0')) {\n        uVar14 = *puVar21;\n        puVar16[-1] = uVar12;\n        *puVar16 = uVar14;\n        if (iVar17 < (int)(&DAT_0041dc04)[uVar14]) {\n          iVar17 = (&DAT_0041dc04)[uVar14];\n        }\n        if ((int)local_38c < (int)(&DAT_00423f98)[uVar14]) {\n          local_38c = (&DAT_00423f98)[uVar14];\n        }\n        local_388 = local_388 + 1;\n        puVar16 = puVar16 + 2;\n      }\n      uVar12 = uVar12 + 1;\n      psVar13 = psVar13 + 1;\n      puVar21 = puVar21 + 0x11;\n    } while ((int)uVar12 < (int)DAT_00433588);\n    if ((int)local_388 < 1) break;\n    iVar1 = local_38c + DAT_0041a0d4 * 4;\n    iVar17 = iVar17 + DAT_0041a0d0 * 4;\n    iVar11 = ((int)(local_388 + ((int)local_388 >> 0x1f & 3U)) >> 2) * iVar1 + DAT_0041a0d4 * 0x22;\n    uVar12 = local_388 & 0x80000003;\n    bVar25 = uVar12 == 0;\n    if ((int)uVar12 < 0) {\n      bVar25 = (uVar12 - 1 \| 0xfffffffc) == 0xffffffff;\n    }\n    if (!bVar25) {\n      iVar11 = iVar11 + iVar1;\n    }\n    iVar18 = (iVar17 + DAT_0041a0d0) * 4;\n    if (iVar18 < DAT_0041a0d0 * 0x69) {\n      iVar18 = DAT_0041a0d0 * 0x69;\n    }\n    iVar22 = DAT_00423f74 / 2 - iVar18 / 2;\n    iVar8 = DAT_0041dbfc / 2 - iVar11 / 2;\n    iVar15 = iVar8 + DAT_0041a0d4 * -0x1e + iVar11;\n    FUN_004016f0(iVar22,iVar8,iVar22 + iVar18,iVar11 + iVar8);\n    DAT_004275d8 = 0;\n    iVar2 = iVar8 + DAT_0041a0d4 * 2;\n    iVar3 = DAT_0041a0d0 * 2 + iVar22;\n    (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n              (DAT_00426080,iVar3,iVar2,iVar22 + DAT_0041a0d0 * -2 + iVar18,iVar15 + -1,0);\n    uVar12 = 0;\n    if (0 < (int)local_388) {\n      puVar16 = local_320 + 1;\n      do {\n        piVar7 = (int *)(&DAT_00428434)[*puVar16];\n        uVar14 = uVar12 & 0x80000003;\n        if ((int)uVar14 < 0) {\n          uVar14 = (uVar14 - 1 \| 0xfffffffc) + 1;\n        }\n        FUN_00401680((uVar14 * iVar17 - *piVar7 / 2) + iVar17 / 2 + 1 + iVar3,\n                     (((int)(((int)uVar12 >> 0x1f & 3U) + uVar12) >> 2) * iVar1 - piVar7[1] / 2) +\n                     iVar1 / 2 + 1 + iVar2,piVar7,1);\n        uVar12 = uVar12 + 1;\n        puVar16 = puVar16 + 2;\n      } while ((int)uVar12 < (int)local_388);\n    }\n    FUN_00401680(iVar22 + 2,iVar15 + DAT_0041a0d4 * 2,DAT_0042a418,0);\n    FUN_00401680(DAT_0041fbec + 3 + iVar22,iVar15 + DAT_0041a0d4 * 2,DAT_0042a41c,0);\n    FUN_00401680(iVar22 + 4 + DAT_0041fbec * 2,iVar15 + DAT_0041a0d4 * 2,DAT_0042a420,0);\n    FUN_0040e980(1);\n    FUN_004040c0(6);\n    local_38c = 0xffffffff;\n    uStack_37c = 0xffffffff;\n    iStack_380 = 6;\nLAB_0040a987:\n    pcVar20 = Ordinal_773_exref;\n    iVar9 = Ordinal_773();\n    if (iVar9 != 0) {\nLAB_0040ad21:\n      iVar17 = (*pcVar20)();\n      while (iVar17 != 0) {\n        FUN_004026d0();\n        iVar17 = (*pcVar20)();\n      }\n      FUN_00404110();\n      FUN_0040e980(2);\n      FUN_00402ee0();\n      return local_38c;\n    }\n    FUN_0040e980(0);\n    FUN_00406430();\n    uVar12 = (DAT_004399a8 - iVar3) / iVar17 + ((DAT_004399ac - iVar2) / iVar1) * 4;\n    if (DAT_004399ac <= iVar2) {\n      uVar12 = 0xffffffff;\n    }\n    if ((int)local_388 <= (int)uVar12 \|\| (int)uVar12 < 0) {\n      uVar12 = 0xffffffff;\n    }\n    iVar9 = FUN_0040ebf0();\n    if (iVar9 != 0) {\n      if (uVar12 != uStack_37c) {\n        FUN_0040e980(2);\n        uVar14 = uStack_37c & 0x80000003;\n        if ((int)uVar14 < 0) {\n          uVar14 = (uVar14 - 1 \| 0xfffffffc) + 1;\n        }\n        iVar9 = uVar14 * iVar17 + 1 + iVar3;\n        iVar4 = ((int)(uStack_37c + ((int)uStack_37c >> 0x1f & 3U)) >> 2) * iVar1 + 1 + iVar2;\n        if (-1 < (int)uStack_37c) {\n          DAT_004275d8 = 0;\n          Ordinal_923(DAT_00426080,iVar9,iVar4,iVar9 + -1 + iVar17,iVar4 + -1 + iVar1,0);\n        }\n        if (-1 < (int)uVar12) {\n          DAT_004275d8 = 0xe;\n          uVar14 = uVar12 & 0x80000003;\n          if ((int)uVar14 < 0) {\n            uVar14 = (uVar14 - 1 \| 0xfffffffc) + 1;\n          }\n          iVar9 = uVar14 * iVar17 + 1 + iVar3;\n          iVar4 = ((int)(uVar12 + ((int)uVar12 >> 0x1f & 3U)) >> 2) * iVar1 + 1 + iVar2;\n          Ordinal_923(DAT_00426080,iVar9,iVar4,iVar9 + -1 + iVar17,iVar4 + -1 + iVar1,0xe);\n        }\n        FUN_0040e980(1);\n      }\n      uStack_37c = uVar12;\n      goto LAB_0040a987;\n    }\n    if (((DAT_004399ac < iVar8 \|\| DAT_004399a8 < iVar22) \|\| iVar22 + iVar18 < DAT_004399a8) \|\|\n        iVar11 + iVar8 < DAT_004399ac) goto LAB_0040a987;\n    if (iVar15 <= DAT_004399ac) {\n      iVar9 = (DAT_004399a8 - iVar22) + -2;\n      if ((-1 < iVar9) && (iVar9 = iVar9 / DAT_0041fbec, iVar9 < 3)) {\n        if (iVar9 == 0) {\n          local_38c = 0xffffffff;\n          iStack_380 = 1;\n          FUN_004040c0(1);\n          uStack_37c = uVar12;\n        }\n        else {\n          if (iVar9 != 1) {\n            pcVar20 = Ordinal_773_exref;\n            goto LAB_0040ad21;\n          }\n          local_38c = 0xffffffff;\n          iStack_380 = 6;\n          FUN_004040c0(6);\n          uStack_37c = uVar12;\n        }\n      }\n      goto LAB_0040a987;\n    }\n    if ((int)uVar12 < 0) goto LAB_0040a987;\n    uVar14 = local_320[uVar12 * 2];\n    DAT_00435868 = uVar14;\n    if (iStack_380 == 1) {\n      FUN_004043d0((int)(&DAT_0042f378 + uVar14 * 0x94),0,0xffffffff,1);\n      goto LAB_0040a987;\n    }\n    if (iStack_380 != 4) {\n      _DAT_0042d5f4 = (&DAT_004335a8)[uVar14 * 0x11];\n      _DAT_0042d5f8 = (undefined2)((int)(&DAT_0041dc04)[(&DAT_004335a8)[uVar14 * 0x11]] / 2);\n      _DAT_0042d5fa = (undefined2)((int)(&DAT_00423f98)[(&DAT_004335a8)[uVar14 * 0x11]] / 2);\n      FUN_004040c0(4);\n      iStack_380 = 4;\n      local_38c = uVar14;\n      goto LAB_0040a987;\n    }\n    DAT_00426170 = local_38c;\n    FUN_004043d0((int)(&DAT_0042f378 + local_320[uVar12 * 2] * 0x94),3,local_38c,1);\n    FUN_0040e980(2);\n  }\n  pcVar10 = FUN_0040e0f0(0x1c);\n  uVar12 = 0xffffffff;\n  do {\n    pcVar23 = pcVar10;\n    if (uVar12 == 0) break;\n    uVar12 = uVar12 - 1;\n    pcVar23 = pcVar10 + 1;\n    cVar5 = *pcVar10;\n    pcVar10 = pcVar23;\n  } while (cVar5 != '\\0');\n  uVar12 = ~uVar12;\n  uVar26 = 0x18;\n  pbVar19 = (byte *)(pcVar23 + -uVar12);\n  pbVar24 = abStack_35c;\n  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {\n    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;\n    pbVar19 = pbVar19 + 4;\n    pbVar24 = pbVar24 + 4;\n  }\n  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {\n    *pbVar24 = *pbVar19;\n    pbVar19 = pbVar19 + 1;\n    pbVar24 = pbVar24 + 1;\n  }\n  uVar12 = 0xffffffff;\n  pcVar10 = &DAT_0041b6f4;\n  do {\n    pcVar23 = pcVar10;\n    if (uVar12 == 0) break;\n    uVar12 = uVar12 - 1;\n    pcVar23 = pcVar10 + 1;\n    cVar5 = *pcVar10;\n    pcVar10 = pcVar23;\n  } while (cVar5 != '\\0');\n  uVar12 = ~uVar12;\n  iVar17 = -1;\n  pbVar19 = abStack_35c;\n  do {\n    pbVar24 = pbVar19;\n    if (iVar17 == 0) break;\n    iVar17 = iVar17 + -1;\n    pbVar24 = pbVar19 + 1;\n    bVar6 = *pbVar19;\n    pbVar19 = pbVar24;\n  } while (bVar6 != 0);\n  pbVar19 = (byte *)(pcVar23 + -uVar12);\n  pbVar24 = pbVar24 + -1;\n  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {\n    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;\n    pbVar19 = pbVar19 + 4;\n    pbVar24 = pbVar24 + 4;\n  }\n  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {\n    *pbVar24 = *pbVar19;\n    pbVar19 = pbVar19 + 1;\n    pbVar24 = pbVar24 + 1;\n  }\n  pcVar10 = FUN_0040e0f0(0x18);\n  uVar12 = 0xffffffff;\n  do {\n    pcVar23 = pcVar10;\n    if (uVar12 == 0) break;\n    uVar12 = uVar12 - 1;\n    pcVar23 = pcVar10 + 1;\n    cVar5 = *pcVar10;\n    pcVar10 = pcVar23;\n  } while (cVar5 != '\\0');\n  uVar12 = ~uVar12;\n  iVar17 = -1;\n  pbVar19 = abStack_35c;\n  do {\n    pbVar24 = pbVar19;\n    if (iVar17 == 0) break;\n    iVar17 = iVar17 + -1;\n    pbVar24 = pbVar19 + 1;\n    bVar6 = *pbVar19;\n    pbVar19 = pbVar24;\n  } while (bVar6 != 0);\n  pbVar19 = (byte *)(pcVar23 + -uVar12);\n  pbVar24 = pbVar24 + -1;\n  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {\n    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;\n    pbVar19 = pbVar19 + 4;\n    pbVar24 = pbVar24 + 4;\n  }\n  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {\n    *pbVar24 = *pbVar19;\n    pbVar19 = pbVar19 + 1;\n    pbVar24 = pbVar24 + 1;\n  }\n  FUN_00406f40(abStack_35c,uVar26);\n  FUN_00402ee0();\n  return -1;\n}\n\n |
| 146 | s:FUN_0040ad60 | s:0040ad60 | s:0040ad60 | s:0040ad86 | s:int FUN_0040ad60(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_0040ad60(void)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_0040a6a0();\n  if (iVar1 < 0) {\n    return -1;\n  }\n  *(int *)(DAT_004275d4 + 0x34) = iVar1;\n  FUN_00404160(4);\n  return iVar1;\n}\n\n |
| 147 | s:FUN_0040ada0 | s:0040ada0 | s:0040ada0 | s:0040b1f3 | s:undefined FUN_0040ada0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040ada0(void)\n\n{\n  Ordinal_502(s_AddInventory_0041badc,FUN_00407920);\n  Ordinal_502(s_AnimateObject_0041bacc,FUN_00407420);\n  Ordinal_502(s_CapturedPrint_0041babc,&LAB_00407150);\n  Ordinal_502(s_CaptureScreen_0041baac,&LAB_004070a0);\n  Ordinal_502(s_CDAudio_0041baa4,FUN_00409410);\n  Ordinal_502(s_CyclePalette_0041ba94,FUN_00408b10);\n  Ordinal_502(s_Debug_0041ba8c,FUN_00409220);\n  Ordinal_502(s_DisableCursorMode_0041ba78,FUN_00404200);\n  Ordinal_502(s_Display_0041ba70,FUN_00406f40);\n  Ordinal_502(s_DisplayAt_0041ba64,&LAB_00406ce0);\n  Ordinal_502(s_DisplayMessage_0041ba54,FUN_00406ff0);\n  Ordinal_502(s_DisplaySpeech_0041ba44,FUN_00406fc0);\n  Ordinal_502(s_EnableCursorMode_0041ba30,FUN_00404190);\n  Ordinal_502(s_EndCapture_0041ba24,&LAB_00407110);\n  Ordinal_502(s_FaceCharacter_0041ba14,&LAB_00409050);\n  Ordinal_502(s_FaceLocation_0041ba04,FUN_00408f90);\n  Ordinal_502(s_FadeIn_0041b9fc,&LAB_00408b80);\n  Ordinal_502(s_FadeOut_0041b9f4,FUN_00403310);\n  Ordinal_502(s_FileClose_0041b9e8,&LAB_00408820);\n  Ordinal_502(s_FileOpen_0041b9dc,&LAB_00408800);\n  Ordinal_502(s_FileRead_0041b9d0,&LAB_00408870);\n  Ordinal_502(s_FileWrite_0041b9c4,&LAB_00408830);\n  Ordinal_502(s_GetCursorMode_0041b9b4,FUN_00408be0);\n  Ordinal_502(s_GetInvName_0041b9a8,&LAB_00408e20);\n  Ordinal_502(s_GetLanguageString_0041b994,&LAB_004091c0);\n  Ordinal_502(s_GetLocationName_0041b984,FUN_00408c20);\n  Ordinal_502(s_GetPlayerCharacter_0041b970,&LAB_00408ec0);\n  Ordinal_502(s_GiveScore_0041b964,FUN_00408bf0);\n  Ordinal_502(s_InterfaceOff_0041b954,FUN_00408900);\n  Ordinal_502(s_InterfaceOn_0041b948,FUN_004088c0);\n  Ordinal_502(s_InventoryScreen_0041b938,&LAB_0040ad90);\n  Ordinal_502(s_IsGamePaused_0041b928,&LAB_00408940);\n  Ordinal_502(s_MoveCharacter_0041b918,&LAB_00408e80);\n  Ordinal_502(s_MoveCharacterToHotspot_0041b900,FUN_00409120);\n  Ordinal_502(s_MoveCharacterToObject_0041b8e8,FUN_004090d0);\n  Ordinal_502(s_MoveObject_0041b8dc,&LAB_00408ea0);\n  Ordinal_502(s_NewRoom_0041b8d4,FUN_00408950);\n  Ordinal_502(s_NewRoomEx_0041b8c8,FUN_004089b0);\n  Ordinal_502(s_ObjectOff_0041b8bc,FUN_00407510);\n  Ordinal_502(s_ObjectOn_0041b8b0,FUN_00407560);\n  Ordinal_502(s_PlayFlic_0041b8a4,FUN_004076c0);\n  Ordinal_502(s_PlayMusic_0041b898,FUN_00408620);\n  Ordinal_502(s_PlaySound_0041b88c,FUN_00407880);\n  Ordinal_502(s_ProcessClick_0041b87c,&LAB_00408190);\n  Ordinal_502(s_QuitGame_0041b870,&LAB_004087d0);\n  Ordinal_502(s_Random_0041b868,&LAB_00408ba0);\n  Ordinal_502(s_RefreshMouse_0041b858,&LAB_00408bb0);\n  Ordinal_502(s_ReleaseCharacterView_0041b840,&LAB_00408f40);\n  Ordinal_502(s_RestoreGameDialog_0041b82c,FUN_00402f60);\n  Ordinal_502(s_RunDialog_0041b820,FUN_00407960);\n  Ordinal_502(s_SaveGameDialog_0041b810,&LAB_00402fb0);\n  Ordinal_502(s_SetCharacterView_0041b7fc,FUN_00408ed0);\n  Ordinal_502(s_SetCursorMode_0041b7ec,FUN_00404160);\n  Ordinal_502(s_SetDefaultCursor_0041b7d8,FUN_00404110);\n  Ordinal_502(s_SetDialogOption_0041b7c8,&LAB_00408a50);\n  Ordinal_502(s_SetGameSpeed_0041b7b8,&LAB_00408a20);\n  Ordinal_502(s_SetMouseCursor_0041b7a8,FUN_004040c0);\n  Ordinal_502(s_SetObjectFrame_0041b798,&LAB_004072a0);\n  Ordinal_502(s_SetObjectGraphic_0041b784,&LAB_004075b0);\n  Ordinal_502(s_SetObjectView_0041b774,FUN_004071f0);\n  Ordinal_502(s_SetPalRGB_0041b768,&LAB_00408b40);\n  Ordinal_502(s_SetPlayerCharacter_0041b754,&LAB_00408770);\n  Ordinal_502(s_StopMoving_0041b748,FUN_00409190);\n  Ordinal_502(s_StrCat_0041b740,&LAB_00409420);\n  Ordinal_502(s_StrComp_0041b738,_strcmp);\n  Ordinal_502(s_StrCopy_0041b730,FUN_00410630);\n  Ordinal_502(s_StrLen_0041b728,_strlen);\n  Ordinal_502(s_interface_0041b71c,&DAT_0042b250);\n  Ordinal_502(&DAT_0041b714,&DAT_00426090);\n  Ordinal_502(s_gs_globals_0041b708,&DAT_004260a4);\n  Ordinal_502(s_mouse_0041b700,&DAT_0041dbf0);\n  Ordinal_502(s_system_0041b6f8,&DAT_00423f88);\n  return;\n}\n\n |
| 148 | s:FUN_0040b200 | s:0040b200 | s:0040b200 | s:0040b380 | s:undefined FUN_0040b200(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040b200(void)\n\n{\n  undefined4 uVar1;\n  int iVar2;\n  \n  DAT_00439094 = 1;\n  DAT_00439088 = 0;\n  FUN_00403f00(1,1,0xfffffc18,0);\n  FUN_00403f00(2,2,0,6);\n  if (0 < DAT_00439050 && DAT_00439050 != 3) {\n    FUN_00403f00(2,2,0,5);\n  }\n  uVar1 = (**(code **)(*(int *)(DAT_0043587c + 0x1c) + 0x20))\n                    (DAT_0043587c,*(undefined4 *)(DAT_004275d4 + 0x14),\n                     *(undefined4 *)(DAT_004275d4 + 0x18));\n  FUN_00403f00(2,1,uVar1,0);\n  FUN_00404440();\n  DAT_00439094 = 2;\n  if ((((byte)DAT_0043903c & 8) == 0) && (DAT_00438fec == 0)) {\n    FUN_00404860();\n  }\n  DAT_0041a0e4 = 0xffffffff;\n  DAT_00439094 = 3;\n  FUN_00405600();\n  if ((DAT_0043907c != 0) && (iVar2 = FUN_004026b0(), iVar2 < 0)) {\n    FUN_004026c0();\n    DAT_0043907c = 0;\n  }\n  DAT_00439094 = 4;\n  FUN_00405be0();\n  DAT_00439094 = 5;\n  FUN_00405c80();\n  DAT_00439094 = 6;\n  if ((0 < DAT_00439050) && (FUN_00403f00(3,0,0,0), DAT_00439050 == 2)) {\n    FUN_00403f00(2,2,0,4);\n  }\n  DAT_00439050 = 0;\n  FUN_00404070(DAT_00439040,(int *)&DAT_0042a508);\n  DAT_00439040 = 0;\n  DAT_00439094 = 7;\n  FUN_00406430();\n  DAT_00438ffc = DAT_00438ffc + 1;\n  do {\n  } while (DAT_00439088 == 0);\n  return;\n}\n\n |
| 149 | s:FUN_0040b390 | s:0040b390 | s:0040b390 | s:0040b40b | s:bool FUN_0040b390(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool FUN_0040b390(void)\n\n{\n  DWORD DVar1;\n  FILE *pFVar2;\n  int iVar3;\n  DWORD local_10;\n  int local_c;\n  int local_8;\n  int local_4;\n  \n  DVar1 = FUN_004107a4(0,&local_10);\n  if ((DVar1 != 0) \|\| ((uint)(local_8 * local_4 * local_c) < 200000)) {\n    return false;\n  }\n  pFVar2 = (FILE *)FUN_00410068(s__tmptest_tmp_0041bb10,&DAT_0041a274);\n  if (pFVar2 == (FILE *)0x0) {\n    return false;\n  }\n  FUN_0040fcce(s_just_to_test_the_drive_free_spac_0041baec,0x1e,1,(int *)pFVar2);\n  FUN_0040fb04(pFVar2);\n  iVar3 = FUN_00418b70(s__tmptest_tmp_0041bb10);\n  return (bool)('\\x01' - (iVar3 != 0));\n}\n\n |
| 150 | s:FUN_0040b410 | s:0040b410 | s:0040b410 | s:0040b50d | s:undefined4 FUN_0040b410(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040b410(void)\n\n{\n  FUN_0040b200();\n  if (DAT_00439030 != 0) {\n    if (DAT_00439030 == 2) {\n      if (0 < *DAT_00439024) {\n        return 0;\n      }\n      DAT_00439030 = 0;\n    }\n    else if (DAT_00439030 == 3) {\n      if ((char)*DAT_00439024 != '\\0') {\n        return 0;\n      }\n      DAT_00439030 = 0;\n    }\n    else if (DAT_00439030 == 5) {\n      if (-1 < *DAT_00439024) {\n        return 0;\n      }\n      DAT_00439030 = 0;\n    }\n    else if (DAT_00439030 == 4) {\n      if (DAT_00435864 != 0) {\n        return 0;\n      }\n      DAT_00439030 = 0;\n    }\n    else {\n      FUN_00405e70(s_loop_until__unknown_until_event_0041bb3c);\n      if (DAT_00439030 != 0) {\n        return 0;\n      }\n    }\n    FUN_00404110();\n    DAT_00426098 = DAT_00426098 + -1;\n    if (DAT_00439020 == 1) {\n      FUN_00403e90(DAT_00439028,DAT_0043902c);\n      DAT_00439020 = 0;\n      return 0;\n    }\n    if (DAT_00439020 == 3) {\n      DAT_00439020 = 0;\n      return 0xffffffff;\n    }\n    if (DAT_00439020 == 2) {\n      FUN_00405e70(s_err__user_dis__FOR_SCript_0041bb20);\n    }\n    DAT_00439020 = 0;\n  }\n  return 0;\n}\n\n |
| 151 | s:FUN_0040b510 | s:0040b510 | s:0040b510 | s:0040b540 | s:undefined FUN_0040b510(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040b510(undefined4 param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  \n  FUN_00403bd0(param_1,param_2);\n  DAT_00439020 = 3;\n  iVar1 = FUN_0040b410();\n  while (iVar1 == 0) {\n    iVar1 = FUN_0040b410();\n  }\n  return;\n}\n\n |
| 152 | s:FUN_0040b550 | s:0040b550 | s:0040b550 | s:0040b55d | s:undefined4 FUN_0040b550(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_0040b550(void)\n\n{\n  _DAT_00439080 = 0;\n  return 0xffffffff;\n}\n\n |
| 153 | s:FUN_0040c110 | s:0040c110 | s:0040c110 | s:0040c134 | s:undefined FUN_0040c110(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040c110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  Ordinal_2(&LAB_0040b560,param_1,param_2,param_3,param_4);\n  return;\n}\n\n |
| 154 | s:FUN_0040c140 | s:0040c140 | s:0040c140 | s:0040c18e | s:undefined FUN_0040c140(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_0040c140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  DAT_004275d8 = 7;\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n            (DAT_00426080,param_1,param_2,param_3,param_4,7);\n  DAT_004275d8 = 0;\n  Ordinal_923(DAT_00426080,param_1,param_2,param_3,param_4,0);\n  return;\n}\n\n |
| 155 | s:FUN_0040c190 | s:0040c190 | s:0040c190 | s:0040c1cc | s:undefined FUN_0040c190(int * param_1, int * param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040c190(int *param_1,int *param_2,int *param_3,int *param_4)\n\n{\n  *param_1 = *param_1 * DAT_0041a0d0;\n  *param_3 = *param_3 * DAT_0041a0d0;\n  *param_2 = *param_2 * DAT_0041a0d4;\n  *param_4 = *param_4 * DAT_0041a0d4;\n  return;\n}\n\n |
| 156 | s:FUN_0040c1d0 | s:0040c1d0 | s:0040c1d0 | s:0040c2c5 | s:int FUN_0040c1d0(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040c1d0(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  int *piVar1;\n  undefined4 *puVar2;\n  int iVar3;\n  int iVar4;\n  \n  FUN_0040c190(&param_1,&param_2,&param_3,&param_4);\n  iVar4 = -1;\n  iVar3 = 0;\n  piVar1 = &DAT_00439290;\n  do {\n    if (*piVar1 == 0) {\n      iVar4 = iVar3;\n      if (-1 < iVar3) goto LAB_0040c21e;\n      break;\n    }\n    piVar1 = piVar1 + 4;\n    iVar3 = iVar3 + 1;\n  } while ((int)piVar1 < 0x4392e0);\n  FUN_00405e70(s_Too_many_windows_created__0041c27c);\n  iVar3 = iVar4;\nLAB_0040c21e:\n  DAT_00439470 = DAT_00439470 + 1;\n  FUN_0040e980(2);\n  param_5 = param_5 + 4;\n  param_3 = param_3 + -2;\n  param_4 = param_4 + 4;\n  param_2 = param_2 + -2;\n  iVar4 = iVar3 * 0x10;\n  puVar2 = FUN_00401090(param_2,param_3,param_4 + param_2,param_5 + param_3);\n  (&DAT_00439290)[iVar3 * 4] = puVar2;\n  *(int *)(&DAT_00439294 + iVar4) = param_2;\n  *(int *)(&DAT_00439298 + iVar4) = param_3;\n  FUN_0040c140(param_2 + 1,param_3 + 1,param_2 + -1 + param_4,param_3 + -1 + param_5);\n  FUN_0040e980(1);\n  *(int *)(&DAT_0043929c + iVar4) = DAT_0041c274;\n  DAT_0041c274 = iVar3;\n  return iVar3;\n}\n\n |
| 157 | s:FUN_0040c2d0 | s:0040c2d0 | s:0040c2d0 | s:0040c333 | s:undefined FUN_0040c2d0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040c2d0(int param_1)\n\n{\n  int iVar1;\n  \n  FUN_0040e980(2);\n  iVar1 = param_1 * 0x10;\n  DAT_0041c274 = *(undefined4 *)(&DAT_0043929c + iVar1);\n  FUN_00401680(*(undefined4 *)(&DAT_00439294 + iVar1),*(undefined4 *)(&DAT_00439298 + iVar1),\n               (undefined4 *)(&DAT_00439290)[param_1 * 4],0);\n  Ordinal_541((&DAT_00439290)[param_1 * 4]);\n  FUN_0040e980(1);\n  (&DAT_00439290)[param_1 * 4] = 0;\n  DAT_00439470 = DAT_00439470 + -1;\n  return;\n}\n\n |
| 158 | s:FUN_0040c340 | s:0040c340 | s:0040c340 | s:0040c3e6 | s:undefined4 FUN_0040c340(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040c340(void)\n\n{\n  int iVar1;\n  undefined4 uVar2;\n  int *piVar3;\n  int local_4;\n  \n  DAT_0043946c = 0;\n  local_4 = 0;\n  piVar3 = &DAT_004392e0;\n  while (((iVar1 = *piVar3, iVar1 == 0 \|\| (DAT_0041c274 != *(int *)(iVar1 + 0x1c))) \|\|\n         (DAT_004399ac <= *(int *)(iVar1 + 8) \|\|\n          ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) <= DAT_004399a8 \|\|\n           *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 8) <= DAT_004399ac) \|\|\n          DAT_004399a8 <= *(int *)(iVar1 + 4))))) {\n    piVar3 = piVar3 + 1;\n    local_4 = local_4 + 1;\n    if (0x43932f < (int)piVar3) {\n      return 0;\n    }\n  }\n  DAT_00439478 = local_4;\n  uVar2 = (**(code **)(*(int *)(&DAT_004392e0)[local_4] + 4))();\n  return uVar2;\n}\n\n |
| 159 | s:FUN_0040c3f0 | s:0040c3f0 | s:0040c3f0 | s:0040c424 | s:int FUN_0040c3f0(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040c3f0(uint param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  \n  iVar2 = 0;\n  piVar3 = &DAT_004392e0;\n  while (((iVar1 = *piVar3, iVar1 == 0 \|\| (*(int *)(iVar1 + 0x1c) != DAT_0041c274)) \|\|\n         ((*(uint *)(iVar1 + 0x18) & param_1) == 0))) {\n    piVar3 = piVar3 + 1;\n    iVar2 = iVar2 + 1;\n    if (0x43932f < (int)piVar3) {\n      return -1;\n    }\n  }\n  return iVar2;\n}\n\n |
| 160 | s:FUN_0040c430 | s:0040c430 | s:0040c430 | s:0040c5b8 | s:undefined4 FUN_0040c430(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040c430(int *param_1)\n\n{\n  undefined4 *puVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int *piVar5;\n  uint uVar6;\n  \n  FUN_004013d0(0);\n  piVar5 = &DAT_004392e0;\n  do {\n    if (*piVar5 != 0) {\n      FUN_0040e980(2);\n      puVar1 = (undefined4 *)*piVar5;\n      if ((DAT_0041c274 == puVar1[7]) && (*(char *)((int)puVar1 + 0x22) != '\\0')) {\n        *(undefined1 *)((int)puVar1 + 0x22) = 0;\n        (**(code **)*puVar1)();\n      }\n      FUN_0040e980(1);\n    }\n    piVar5 = piVar5 + 1;\n  } while ((int)piVar5 < 0x439330);\n  do {\n    param_1[1] = -1;\n    *param_1 = 0;\n    DAT_0043946c = 0;\n    iVar2 = Ordinal_773();\n    if (iVar2 != 0) {\n      uVar3 = Ordinal_921();\n      uVar3 = uVar3 & 0xff;\n      if (uVar3 == 0) {\n        uVar3 = Ordinal_921();\n        uVar3 = (uVar3 & 0xff) + 300;\n      }\n      if (uVar3 == 0xd) {\n        uVar6 = 0x100;\nLAB_0040c4d9:\n        iVar2 = FUN_0040c3f0(uVar6);\n        param_1[1] = iVar2;\n        *param_1 = 1;\n      }\n      else {\n        if (uVar3 == 0x1b) {\n          uVar6 = 0x200;\n          goto LAB_0040c4d9;\n        }\n        iVar2 = FUN_0040c3f0(2);\n        if (uVar3 < 0x174 \|\| (iVar2 < 0 \|\| 0x17d < uVar3)) {\n          iVar2 = FUN_0040c3f0(4);\n          if (-1 < iVar2) {\n            uVar6 = 4;\n            goto LAB_0040c539;\n          }\n        }\n        else {\n          uVar6 = 2;\nLAB_0040c539:\n          iVar2 = FUN_0040c3f0(uVar6);\n          (**(code **)(*(int *)(&DAT_004392e0)[iVar2] + 8))(0x5b,uVar3,0);\n        }\n      }\n      if (param_1[1] < 0) {\n        *param_1 = 2;\n        param_1[2] = uVar3;\n      }\n    }\n    iVar2 = FUN_0040ebf0();\n    if ((iVar2 != -1) && (iVar4 = FUN_0040c340(), iVar2 = DAT_00439478, iVar4 != 0)) {\n      *param_1 = 1;\n      param_1[1] = iVar2;\n    }\n    if (DAT_0043946c != 0) {\n      *param_1 = DAT_0043946c;\n      param_1[1] = DAT_00439478;\n    }\n    if (0 < *param_1) {\n      return 0;\n    }\n    FUN_0040e980(0);\n    FUN_00406430();\n  } while( true );\n}\n\n |
| 161 | s:FUN_0040c5c0 | s:0040c5c0 | s:0040c5c0 | s:0040c8c9 | s:int FUN_0040c5c0(undefined4 param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, char * param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_0040c5c0(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,\n            char *param_7)\n\n{\n  char cVar1;\n  int *piVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  int iVar5;\n  uint uVar6;\n  int iVar7;\n  char *pcVar8;\n  char *pcVar9;\n  int iStack_4;\n  \n  FUN_0040c190((int *)&param_2,&param_3,&param_4,&param_5);\n  iVar7 = -1;\n  iVar5 = 1;\n  piVar2 = &DAT_004392e4;\n  do {\n    if (*piVar2 == 0) {\n      iVar7 = iVar5;\n      if (-1 < iVar5) goto LAB_0040c620;\n      break;\n    }\n    piVar2 = piVar2 + 1;\n    iVar5 = iVar5 + 1;\n  } while ((int)piVar2 < 0x439330);\n  FUN_00405e70(s_Too_many_controls_created_0041c2b8);\n  iVar5 = iVar7;\nLAB_0040c620:\n  pcVar8 = param_7;\n  uVar3 = param_2 & 0xff;\n  if (uVar3 == 1) {\n    if (param_5 == -1) {\n      iVar7 = FUN_00401510(param_7,DAT_0042840c);\n      param_5 = iVar7 + 0x14;\n    }\n    puVar4 = operator_new(0x44);\n    if (puVar4 != (undefined4 *)0x0) {\n      puVar4[3] = param_5;\n      puVar4[4] = param_6 + 1;\n      uVar3 = 0xffffffff;\n      *(undefined1 *)(puVar4 + 8) = 1;\n      *(undefined1 *)((int)puVar4 + 0x21) = 1;\n      *puVar4 = &PTR_FUN_00419244;\n      puVar4[1] = param_3;\n      puVar4[2] = param_4;\n      puVar4[5] = 0;\n      do {\n        pcVar9 = pcVar8;\n        if (uVar3 == 0) break;\n        uVar3 = uVar3 - 1;\n        pcVar9 = pcVar8 + 1;\n        cVar1 = *pcVar8;\n        pcVar8 = pcVar9;\n      } while (cVar1 != '\\0');\n      uVar3 = ~uVar3;\n      pcVar8 = pcVar9 + -uVar3;\n      pcVar9 = (char *)(puVar4 + 9);\n      for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n        pcVar8 = pcVar8 + 4;\n        pcVar9 = pcVar9 + 4;\n      }\n      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n        *pcVar9 = *pcVar8;\n        pcVar8 = pcVar8 + 1;\n        pcVar9 = pcVar9 + 1;\n      }\n      (&DAT_004392e0)[iVar5] = puVar4;\n      goto LAB_0040c87c;\n    }\n  }\n  else {\n    if (uVar3 == 2) {\n      puVar4 = operator_new(0x84);\n      if (puVar4 == (undefined4 *)0x0) {\n        (&DAT_004392e0)[iVar5] = 0;\n      }\n      else {\n        puVar4[3] = param_5;\n        puVar4[2] = param_4;\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_00419238;\n        puVar4[1] = param_3;\n        puVar4[4] = param_6;\n        iVar7 = param_6 - (param_6 + -4) % DAT_00438fd0;\n        puVar4[4] = iVar7;\n        iVar7 = (iVar7 + -4) / DAT_00438fd0;\n        puVar4[9] = 0;\n        puVar4[10] = 0;\n        puVar4[0xc] = 0;\n        puVar4[0xb] = iVar7;\n        (&DAT_004392e0)[iVar5] = puVar4;\n      }\n      goto LAB_0040c87c;\n    }\n    if (uVar3 == 3) {\n      puVar4 = operator_new(0x74);\n      if (puVar4 != (undefined4 *)0x0) {\n        uVar3 = 0xffffffff;\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_0041922c;\n        do {\n          pcVar8 = param_7;\n          if (uVar3 == 0) break;\n          uVar3 = uVar3 - 1;\n          pcVar8 = param_7 + 1;\n          cVar1 = *param_7;\n          param_7 = pcVar8;\n        } while (cVar1 != '\\0');\n        uVar3 = ~uVar3;\n        param_7 = (char *)(puVar4 + 9);\n        pcVar8 = pcVar8 + -uVar3;\n        pcVar9 = param_7;\n        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n          pcVar8 = pcVar8 + 4;\n          pcVar9 = pcVar9 + 4;\n        }\n        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n          *pcVar9 = *pcVar8;\n          pcVar8 = pcVar8 + 1;\n          pcVar9 = pcVar9 + 1;\n        }\n        puVar4[2] = param_4;\n        puVar4[1] = param_3;\n        puVar4[3] = param_5;\n        puVar4[4] = DAT_00438fd0;\n        (&DAT_004392e0)[iStack_4] = puVar4;\n        iVar5 = iStack_4;\n        goto LAB_0040c87c;\n      }\n    }\n    else {\n      if (uVar3 != 4) {\n        FUN_00405e70(s_Unknown_control_type_requested_0041c298);\n        goto LAB_0040c87c;\n      }\n      puVar4 = operator_new(0x58);\n      if (puVar4 != (undefined4 *)0x0) {\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_00419220;\n        puVar4[1] = param_3;\n        puVar4[2] = param_4;\n        puVar4[3] = param_5;\n        if (param_7 == (char *)0x0) {\n          *(undefined1 *)(puVar4 + 9) = 0;\n          puVar4[4] = DAT_00438fd0 + 1;\n          (&DAT_004392e0)[iVar5] = puVar4;\n        }\n        else {\n          uVar3 = 0xffffffff;\n          pcVar8 = param_7;\n          do {\n            pcVar9 = pcVar8;\n            if (uVar3 == 0) break;\n            uVar3 = uVar3 - 1;\n            pcVar9 = pcVar8 + 1;\n            cVar1 = *pcVar8;\n            pcVar8 = pcVar9;\n          } while (cVar1 != '\\0');\n          uVar3 = ~uVar3;\n          pcVar8 = pcVar9 + -uVar3;\n          pcVar9 = (char *)(puVar4 + 9);\n          for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n            pcVar8 = pcVar8 + 4;\n            pcVar9 = pcVar9 + 4;\n          }\n          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n            *pcVar9 = *pcVar8;\n            pcVar8 = pcVar8 + 1;\n            pcVar9 = pcVar9 + 1;\n          }\n          puVar4[4] = DAT_00438fd0 + 1;\n          (&DAT_004392e0)[iVar5] = puVar4;\n        }\n        goto LAB_0040c87c;\n      }\n    }\n  }\n  (&DAT_004392e0)[iVar5] = 0;\nLAB_0040c87c:\n  *(uint *)((&DAT_004392e0)[iVar5] + 0x18) = param_2;\n  FUN_004013d0(0);\n  *(undefined4 *)((&DAT_004392e0)[iVar5] + 0x1c) = DAT_0041c274;\n  FUN_0040e980(2);\n  (*(code *)**(undefined4 **)(&DAT_004392e0)[iVar5])();\n  FUN_0040e980(1);\n  return iVar5;\n}\n\n |
| 162 | s:FUN_0040c8d0 | s:0040c8d0 | s:0040c8d0 | s:0040ca45 | s:undefined FUN_0040c8d0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_0040c8d0(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  char *pcVar4;\n  \n  FUN_00401000(0);\n  DAT_004275d8 = 7;\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x34))\n            (DAT_00426080,*(int *)(param_1 + 4),*(int *)(param_1 + 8),\n             *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),\n             *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),7);\n  DAT_004275d8 = DAT_0041c26c;\n  if (*(int *)(param_1 + 0x14) != 0) {\n    DAT_004275d8 = DAT_0041c270;\n  }\n  Ordinal_923(DAT_00426080,*(int *)(param_1 + 4),*(int *)(param_1 + 8),\n              *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),\n              *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),DAT_004275d8);\n  if (*(int *)(param_1 + 0x14) == 0) {\n    DAT_004275d8 = DAT_0041c270;\n  }\n  else {\n    DAT_004275d8 = DAT_0041c26c;\n  }\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))\n            (DAT_00426080,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),\n             *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),\n             DAT_004275d8);\n  (**(code **)(*(int *)(DAT_00426080 + 0x1c) + 0x30))\n            (DAT_00426080,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),\n             *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + -1 + *(int *)(param_1 + 0x10),\n             DAT_004275d8);\n  pcVar4 = (char *)(param_1 + 0x24);\n  iVar2 = *(int *)(param_1 + 8) + 2;\n  iVar3 = DAT_0042840c;\n  iVar1 = FUN_00401510(pcVar4,DAT_0042840c);\n  FUN_004015d0((*(int *)(param_1 + 0xc) / 2 - iVar1 / 2) + *(int *)(param_1 + 4),iVar2,iVar3,pcVar4)\n  ;\n  DAT_004275d8 = ~-((*(uint *)(param_1 + 0x18) & 0x100) != 0) & (byte)DAT_0041c268;\n  Ordinal_923(DAT_00426080,*(int *)(param_1 + 4) + -1,*(int *)(param_1 + 8) + -1,\n              *(int *)(param_1 + 4) + 1 + *(int *)(param_1 + 0xc),\n              *(int *)(param_1 + 8) + 1 + *(int *)(param_1 + 0x10),DAT_004275d8);\n  return;\n}\n\n |
| 163 | s:FUN_0040ce40 | s:0040ce40 | s:0040ce40 | s:0040cefa | s:undefined4 FUN_0040ce40(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __fastcall FUN_0040ce40(undefined4 *param_1)\n\n{\n  int iVar1;\n  \n  if (param_1[3] + -8 + param_1[1] < DAT_004399a8) {\n    iVar1 = param_1[10];\n    if (iVar1 < 1 \|\| (int)param_1[4] / 2 <= DAT_004399ac - param_1[2]) {\n      if ((int)param_1[4] / 2 < DAT_004399ac - param_1[2] && param_1[0xb] + iVar1 < (int)param_1[9])\n      {\n        param_1[10] = iVar1 + 1;\n      }\n    }\n    else {\n      param_1[10] = iVar1 + -1;\n    }\n  }\n  else {\n    iVar1 = ((DAT_004399ac - param_1[2]) + -2) / DAT_00438fd0 + param_1[10];\n    param_1[0xc] = iVar1;\n    if ((int)param_1[9] <= iVar1) {\n      param_1[0xc] = param_1[9] + -1;\n    }\n  }\n  FUN_0040e980(2);\n  (**(code **)*param_1)();\n  FUN_0040e980(1);\n  DAT_0043946c = 3;\n  return 0;\n}\n\n |
| 164 | s:FUN_0040d420 | s:0040d420 | s:0040d420 | s:0040d441 | s:undefined FUN_0040d420(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040d420(int param_1)\n\n{\n  FUN_004108e1((LPVOID)(&DAT_004392e0)[param_1]);\n  (&DAT_004392e0)[param_1] = 0;\n  return;\n}\n\n |
| 165 | s:FUN_0040d450 | s:0040d450 | s:0040d450 | s:0040d477 | s:undefined4 FUN_0040d450(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_0040d450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  undefined4 uVar1;\n  \n  if ((int *)(&DAT_004392e0)[param_1] == (int *)0x0) {\n    return 0xffffffff;\n  }\n  uVar1 = (**(code **)(*(int *)(&DAT_004392e0)[param_1] + 8))(param_2,param_3,param_4);\n  return uVar1;\n}\n\n |
| 166 | s:FUN_0040d480 | s:0040d480 | s:0040d480 | s:0040d4e1 | s:undefined4 FUN_0040d480(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040d480(LPCSTR param_1,char *param_2)\n\n{\n  char cVar1;\n  uint uVar2;\n  uint uVar3;\n  char *pcVar4;\n  char *pcVar5;\n  \n  DAT_0041c278 = FUN_004108ec(param_1,(uint *)&DAT_004390b0);\n  if (DAT_0041c278 == (HANDLE)0xffffffff) {\n    return 0xffffffff;\n  }\n  *(undefined4 *)(param_2 + 0xfc) = DAT_004390bc;\n  uVar2 = 0xffffffff;\n  param_2[0x100] = '\\0';\n  param_2[0x101] = '\\0';\n  param_2[0x102] = '\\0';\n  param_2[0x103] = '\\0';\n  pcVar4 = &DAT_004390c4;\n  do {\n    pcVar5 = pcVar4;\n    if (uVar2 == 0) break;\n    uVar2 = uVar2 - 1;\n    pcVar5 = pcVar4 + 1;\n    cVar1 = *pcVar4;\n    pcVar4 = pcVar5;\n  } while (cVar1 != '\\0');\n  uVar2 = ~uVar2;\n  pcVar4 = pcVar5 + -uVar2;\n  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined4 *)param_2 = *(undefined4 *)pcVar4;\n    pcVar4 = pcVar4 + 4;\n    param_2 = param_2 + 4;\n  }\n  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {\n    *param_2 = *pcVar4;\n    pcVar4 = pcVar4 + 1;\n    param_2 = param_2 + 1;\n  }\n  return 0;\n}\n\n |
| 167 | s:FUN_0040d4f0 | s:0040d4f0 | s:0040d4f0 | s:0040d50d | s:undefined FUN_0040d4f0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040d4f0(void)\n\n{\n  if (DAT_0041c278 != (HANDLE)0xffffffff) {\n    FUN_00410a7b(DAT_0041c278);\n  }\n  DAT_0041c278 = (HANDLE)0xffffffff;\n  return;\n}\n\n |
| 168 | s:FUN_0040d510 | s:0040d510 | s:0040d510 | s:0040d573 | s:undefined4 FUN_0040d510(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040d510(char *param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  char *pcVar6;\n  \n  iVar2 = FUN_004109b6(DAT_0041c278,(uint *)&DAT_004390b0);\n  if (iVar2 == -1) {\n    FUN_0040d4f0();\n    return 0xffffffff;\n  }\n  *(undefined4 *)(param_1 + 0xfc) = DAT_004390bc;\n  uVar3 = 0xffffffff;\n  param_1[0x100] = '\\0';\n  param_1[0x101] = '\\0';\n  param_1[0x102] = '\\0';\n  param_1[0x103] = '\\0';\n  pcVar5 = &DAT_004390c4;\n  do {\n    pcVar6 = pcVar5;\n    if (uVar3 == 0) break;\n    uVar3 = uVar3 - 1;\n    pcVar6 = pcVar5 + 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar3 = ~uVar3;\n  pcVar5 = pcVar6 + -uVar3;\n  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *(undefined4 *)param_1 = *(undefined4 *)pcVar5;\n    pcVar5 = pcVar5 + 4;\n    param_1 = param_1 + 4;\n  }\n  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *param_1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n    param_1 = param_1 + 1;\n  }\n  return 0;\n}\n\n |
| 169 | s:FUN_0040d580 | s:0040d580 | s:0040d580 | s:0040d7a5 | s:undefined FUN_0040d580(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040d580(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  uint *puVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  undefined4 uVar6;\n  int iVar7;\n  int iVar8;\n  int iVar9;\n  char *pcVar10;\n  undefined4 local_104;\n  int local_8;\n  int local_4;\n  \n  DAT_0043947c = 0;\n  DAT_004390a8 = 0;\n  iVar2 = FUN_0040d480(s_agssave___0041c30c,(char *)&local_104);\n  do {\n    if (iVar2 != 0) {\nLAB_0040d6c8:\n      FUN_0040d4f0();\n      if (0x13 < DAT_0043947c) {\n        DAT_004390a8 = 1;\n      }\n      iVar2 = DAT_0043947c + -1;\n      iVar8 = 0;\n      iVar7 = DAT_0043947c;\n      if (0 < iVar2) {\n        do {\n          iVar9 = 0;\n          if (0 < iVar2) {\n            do {\n              if ((uint)(&DAT_00439418)[iVar9] < (uint)(&DAT_0043941c)[iVar9]) {\n                FUN_0040d450(param_1,4,iVar9,&DAT_0043933c);\n                FUN_0040d450(param_1,4,iVar9 + 1,&DAT_00439250);\n                FUN_0040d450(param_1,5,iVar9 + 1,&DAT_0043933c);\n                FUN_0040d450(param_1,5,iVar9,&DAT_00439250);\n                uVar6 = (&DAT_004391fc)[iVar9];\n                (&DAT_004391fc)[iVar9] = (&DAT_00439200)[iVar9];\n                iVar7 = DAT_0043947c;\n                (&DAT_00439200)[iVar9] = uVar6;\n                uVar6 = (&DAT_00439418)[iVar9];\n                (&DAT_00439418)[iVar9] = (&DAT_0043941c)[iVar9];\n                (&DAT_0043941c)[iVar9] = uVar6;\n              }\n              iVar9 = iVar9 + 1;\n            } while (iVar9 < iVar7 + -1);\n          }\n          iVar8 = iVar8 + 1;\n          iVar2 = iVar7 + -1;\n        } while (iVar8 < iVar2);\n      }\n      return;\n    }\n    if (0x13 < DAT_0043947c) {\n      DAT_004390a8 = 1;\n      goto LAB_0040d6c8;\n    }\n    puVar3 = FUN_00410390(&local_104,&DAT_0041c308);\n    if (puVar3 == (uint *)0x0) {\n      pFVar4 = (FILE *)FUN_00410068((LPCSTR)&local_104,&DAT_0041a270);\n      FUN_0040fc42((int *)pFVar4,DAT_0041a124,1);\n      uVar5 = FUN_0041007b((undefined4 *)pFVar4);\n      DAT_0043933c = (char)uVar5;\n      if (DAT_0043933c != '\\0') {\n        pcVar10 = &DAT_0043933c;\n        do {\n          pcVar10 = pcVar10 + 1;\n          uVar5 = FUN_0041007b((undefined4 *)pFVar4);\n          *pcVar10 = (char)uVar5;\n        } while ((char)uVar5 != '\\0');\n      }\n      FUN_0040fb04(pFVar4);\n      FUN_0040d450(param_1,1,0,&DAT_0043933c);\n      iVar2 = DAT_0043947c;\n      uVar5 = 0xffffffff;\n      pcVar10 = (char *)&local_104;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n      } while (cVar1 != '\\0');\n      uVar6 = FUN_004101a3((void *)((int)register0x00000010 + (~uVar5 - 0x107)),\n                           (void *)((int)register0x00000010 + (~uVar5 - 0x107)));\n      (&DAT_004391fc)[iVar2] = uVar6;\n      DAT_0043947c = DAT_0043947c + 1;\n      (&DAT_00439418)[iVar2] = local_8 * 0x10000 + local_4;\n      iVar2 = FUN_0040d510((char *)&local_104);\n    }\n    else {\n      iVar2 = FUN_0040d510((char *)&local_104);\n    }\n  } while( true );\n}\n\n |
| 170 | s:FUN_0040d7b0 | s:0040d7b0 | s:0040d7b0 | s:0040d93f | s:undefined4 FUN_0040d7b0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_0040d7b0(void)\n\n{\n  int iVar1;\n  char *pcVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  char *unaff_EDI;\n  int iVar7;\n  undefined4 uVar8;\n  char *pcVar9;\n  int local_c;\n  int local_8;\n  \n  iVar4 = DAT_00438fd0;\n  iVar6 = DAT_0041c264 / 2;\n  iVar7 = DAT_0041c260 / 2;\n  iVar1 = FUN_0040c1d0(iVar7 + -100,iVar6 + -0x3c,200,0x78,(int)unaff_EDI);\n  pcVar9 = (char *)0x1f;\n  pcVar2 = FUN_0040e0f0(0x1f);\n  iVar3 = FUN_0040c5c0(0x101,iVar7 + 0x23U,iVar6 + -0x37,0x3c,10,(int)pcVar2,pcVar9);\n  pcVar9 = (char *)0x1a;\n  pcVar2 = FUN_0040e0f0(0x1a);\n  iVar4 = FUN_0040c5c0(0x201,iVar7 + 0x23U,iVar4 + 10 + iVar6 + -0x3c,0x3c,10,(int)pcVar2,pcVar9);\n  iVar5 = FUN_0040c5c0(2,iVar7 - 0x5aU,iVar6 + -0x1e,0x78,0x50,0,unaff_EDI);\n  pcVar9 = (char *)0x32;\n  pcVar2 = FUN_0040e0f0(0x32);\n  iVar6 = FUN_0040c5c0(3,iVar7 - 0x5aU,iVar6 + -0x37,0x78,0,(int)pcVar2,pcVar9);\n  FUN_0040d450(iVar5,2,0,0);\n  FUN_0040d580(iVar5);\n  _DAT_00439468 = (undefined4 *)0x0;\n  uVar8 = 0xffffffff;\n  do {\n    FUN_0040c430(&local_c);\n  } while (local_c != 1);\n  if (local_8 == iVar3) {\n    iVar7 = FUN_0040d450(iVar5,3,0,0);\n    if (iVar7 < DAT_0043947c) {\n      iVar7 = FUN_0040d450(iVar5,3,0,0);\n      uVar8 = (&DAT_004391fc)[iVar7];\n      FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,uVar8);\n      _DAT_00439468 = &DAT_004391c8;\n      goto LAB_0040d90d;\n    }\n  }\n  else if (local_8 != iVar4) goto LAB_0040d90d;\n  _DAT_00439468 = (undefined4 *)0x0;\nLAB_0040d90d:\n  FUN_0040d420(iVar6);\n  FUN_0040d420(iVar5);\n  FUN_0040d420(iVar3);\n  FUN_0040d420(iVar4);\n  FUN_0040c2d0(iVar1);\n  return uVar8;\n}\n\n |
| 171 | s:FUN_0040d940 | s:0040d940 | s:0040d940 | s:0040d9f5 | s:undefined FUN_0040d940(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040d940(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  void *this;\n  char *unaff_EDI;\n  char *pcVar5;\n  char *pcVar6;\n  int local_c [3];\n  \n  pcVar6 = (char *)0x3c;\n  iVar1 = FUN_0040c1d0(0x3c,0x50,200,0x28,(int)unaff_EDI);\n  pcVar5 = (char *)0x101;\n  iVar2 = FUN_0040c5c0(0x101,0xc3,0x55,0x3c,10,0x41c318,pcVar6);\n  iVar3 = FUN_0040c5c0(4,0x46,0x6d,0x78,0,0,pcVar5);\n  iVar4 = FUN_0040c5c0(3,0x46,0x55,0x78,0,param_1,unaff_EDI);\n  do {\n    FUN_0040c430(local_c);\n  } while (local_c[0] != 1);\n  FUN_0040d450(iVar3,1,0,&DAT_00439250);\n  FUN_0040d420(iVar4);\n  FUN_0040d420(iVar3);\n  FUN_0040d420(iVar2);\n  FUN_0040c2d0(iVar1);\n  FUN_004101a3(this,&DAT_00439250);\n  return;\n}\n\n |
| 172 | s:FUN_0040da00 | s:0040da00 | s:0040da00 | s:0040df8f | s:int FUN_0040da00(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint FUN_0040da00(void)\n\n{\n  char cVar1;\n  byte bVar2;\n  char *pcVar3;\n  int iVar4;\n  int iVar5;\n  undefined4 uVar6;\n  int iVar7;\n  byte *pbVar8;\n  uint uVar9;\n  uint uVar10;\n  uint uVar11;\n  int *piVar12;\n  int iVar13;\n  byte *pbVar14;\n  char *unaff_EDI;\n  int *piVar15;\n  bool bVar16;\n  char *pcVar17;\n  char *pcVar18;\n  int iVar19;\n  undefined1 *puVar20;\n  int local_a4;\n  int local_a0;\n  int local_9c;\n  int local_94;\n  int local_8c;\n  int local_84;\n  int local_7c;\n  int local_74 [4];\n  int local_64;\n  int local_5c;\n  int local_58;\n  char local_50 [80];\n  \n  pcVar3 = FUN_0040e0f0(0x20);\n  uVar9 = 0xffffffff;\n  do {\n    pcVar17 = pcVar3;\n    if (uVar9 == 0) break;\n    uVar9 = uVar9 - 1;\n    pcVar17 = pcVar3 + 1;\n    cVar1 = *pcVar3;\n    pcVar3 = pcVar17;\n  } while (cVar1 != '\\0');\n  uVar9 = ~uVar9;\n  iVar19 = 0x33;\n  piVar12 = (int *)(pcVar17 + -uVar9);\n  piVar15 = local_74;\n  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {\n    *piVar15 = *piVar12;\n    piVar12 = piVar12 + 1;\n    piVar15 = piVar15 + 1;\n  }\n  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {\n    *(char *)piVar15 = (char)*piVar12;\n    piVar12 = (int *)((int)piVar12 + 1);\n    piVar15 = (int *)((int)piVar15 + 1);\n  }\n  pcVar3 = FUN_0040e0f0(0x33);\n  iVar4 = DAT_00438fd0;\n  uVar9 = 0xffffffff;\n  do {\n    pcVar17 = pcVar3;\n    if (uVar9 == 0) break;\n    uVar9 = uVar9 - 1;\n    pcVar17 = pcVar3 + 1;\n    cVar1 = *pcVar3;\n    pcVar3 = pcVar17;\n  } while (cVar1 != '\\0');\n  uVar9 = ~uVar9;\n  pcVar3 = pcVar17 + -uVar9;\n  pcVar17 = local_50;\n  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {\n    *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n    pcVar3 = pcVar3 + 4;\n    pcVar17 = pcVar17 + 4;\n  }\n  iVar13 = DAT_0041c264 / 2;\n  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {\n    *pcVar17 = *pcVar3;\n    pcVar3 = pcVar3 + 1;\n    pcVar17 = pcVar17 + 1;\n  }\n  uVar9 = DAT_0041c260 / 2;\n  iVar7 = iVar13 + -0x37;\n  FUN_0040c1d0(uVar9 - 100,iVar13 + -0x3c,200,0x78,iVar19);\n  pcVar18 = (char *)0x1a;\n  pcVar3 = FUN_0040e0f0(0x1a);\n  pcVar17 = (char *)0x201;\n  iVar19 = FUN_0040c5c0(0x201,uVar9 + 0x23,iVar4 + 10 + iVar13 + -0x3c,0x3c,10,(int)pcVar3,pcVar18);\n  iVar4 = FUN_0040c5c0(2,uVar9 - 0x5a,iVar13 + -0x14,0x78,0x50,0,pcVar17);\n  local_a4 = 0;\n  FUN_0040d450(iVar4,2,0,0);\n  FUN_0040d580(iVar4);\n  if (DAT_004390a8 == 0) {\n    local_a4 = FUN_0040c5c0(4,uVar9 - 0x5a,iVar13 + -0x1f,0x78,0,0,unaff_EDI);\n  }\n  else {\n    pcVar3 = FUN_0040e0f0(0x21);\n    uVar10 = 0xffffffff;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    piVar12 = (int *)(pcVar17 + -uVar10);\n    piVar15 = local_74;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *piVar15 = *piVar12;\n      piVar12 = piVar12 + 1;\n      piVar15 = piVar15 + 1;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *(char *)piVar15 = (char)*piVar12;\n      piVar12 = (int *)((int)piVar12 + 1);\n      piVar15 = (int *)((int)piVar15 + 1);\n    }\n    pcVar3 = FUN_0040e0f0(0x34);\n    uVar10 = 0xffffffff;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    pcVar3 = pcVar17 + -uVar10;\n    pcVar17 = local_50;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n      pcVar3 = pcVar3 + 4;\n      pcVar17 = pcVar17 + 4;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *pcVar17 = *pcVar3;\n      pcVar3 = pcVar3 + 1;\n      pcVar17 = pcVar17 + 1;\n    }\n    iVar7 = iVar13 + -0x3a;\n  }\n  pcVar3 = (char *)0x101;\n  iVar5 = FUN_0040c5c0(0x101,uVar9 + 0x23,iVar13 + -0x37,0x3c,10,(int)local_74,unaff_EDI);\n  FUN_0040c5c0(3,uVar9 - 0x5a,iVar7,0x78,0,(int)local_50,pcVar3);\n  _DAT_00439468 = (undefined4 *)0x0;\n  if (DAT_0043947c < 1) {\n    DAT_00439250 = 0;\n  }\n  else {\n    FUN_0040d450(iVar4,4,0,&DAT_00439250);\n  }\n  FUN_0040d450(local_a4,2,0,&DAT_00439250);\n  local_a0 = -1;\n  while (FUN_0040c430(&local_5c), local_5c != 1) {\n    if (local_5c == 3) {\n      puVar20 = &DAT_00439250;\n      uVar6 = FUN_0040d450(iVar4,3,0,0);\n      FUN_0040d450(iVar4,4,uVar6,puVar20);\n      FUN_0040d450(local_a4,2,0,&DAT_00439250);\n    }\n  }\n  local_9c = iVar4;\n  if (local_58 != iVar5) {\n    if (local_58 == iVar19) {\n      _DAT_00439468 = (undefined4 *)0x0;\n    }\n    goto LAB_0040df4a;\n  }\n  local_94 = FUN_0040d450(iVar4,3,0,0);\n  FUN_0040d450(local_a4,1,0,&DAT_00439250);\n  iVar19 = DAT_0043947c;\n  if (DAT_0043947c < 1) {\n    uVar10 = 0xffffffff;\n    pcVar3 = s__NOSAVEGAMENAME_0041c33c;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    pcVar3 = pcVar17 + -uVar10;\n    pcVar17 = (char *)&DAT_004391c8;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n      pcVar3 = pcVar3 + 4;\n      pcVar17 = pcVar17 + 4;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *pcVar17 = *pcVar3;\n      pcVar3 = pcVar3 + 1;\n      pcVar17 = pcVar17 + 1;\n    }\n  }\n  else {\n    FUN_0040d450(iVar4,4,local_94,&DAT_004391c8);\n    iVar19 = DAT_0043947c;\n  }\n  if (DAT_004390a8 == 0) {\n    pbVar14 = (byte *)&DAT_004391c8;\n    pbVar8 = &DAT_00439250;\n    do {\n      bVar2 = *pbVar8;\n      bVar16 = bVar2 < *pbVar14;\n      if (bVar2 != *pbVar14) {\nLAB_0040de96:\n        iVar13 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);\n        goto LAB_0040de9b;\n      }\n      if (bVar2 == 0) break;\n      bVar2 = pbVar8[1];\n      bVar16 = bVar2 < pbVar14[1];\n      if (bVar2 != pbVar14[1]) goto LAB_0040de96;\n      pbVar8 = pbVar8 + 2;\n      pbVar14 = pbVar14 + 2;\n    } while (bVar2 != 0);\n    iVar13 = 0;\nLAB_0040de9b:\n    if (iVar13 == 0) {\n      local_a0 = (&DAT_004391fc)[local_94];\n      DAT_004391c8._0_1_ = '\\0';\n      goto LAB_0040def3;\n    }\n    local_9c = 0;\n    if (0 < iVar19) {\n      piVar12 = &DAT_004391fc;\n      do {\n        if (local_9c < *piVar12) {\n          local_9c = *piVar12;\n        }\n        piVar12 = piVar12 + 1;\n        iVar19 = iVar19 + -1;\n      } while (iVar19 != 0);\n      if (0x5a < local_9c) {\n        FUN_00405e70(s_Save_game_directory_overflow_0041c31c);\n      }\n    }\n    local_9c = local_9c + 1;\n    FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,local_9c);\n    if ((char)DAT_004391c8 == '\\0') goto LAB_0040def3;\n  }\n  else {\n    local_7c = FUN_0040c1d0(uVar9 - 0x5f,iVar13 + -0x28,0xbe,0x41,(int)unaff_EDI);\n    pcVar18 = (char *)0x22;\n    uVar10 = uVar9 - 0x50;\n    pcVar3 = FUN_0040e0f0(0x22);\n    pcVar17 = (char *)0x3;\n    iVar19 = FUN_0040c5c0(3,uVar10,iVar13 + -0x23,0xa0,0,(int)pcVar3,pcVar18);\n    local_8c = FUN_0040c5c0(3,uVar9 - 0x46,iVar13 + -0x1a,0xa0,0,0x4391c8,pcVar17);\n    pcVar18 = (char *)0x23;\n    pcVar3 = FUN_0040e0f0(0x23);\n    pcVar17 = (char *)0x3;\n    local_84 = FUN_0040c5c0(3,uVar10,iVar13 + -0xf,0xa0,0,(int)pcVar3,pcVar18);\n    iVar7 = FUN_0040c5c0(4,uVar10,iVar13 + -5,0xa0,0,0x4391c8,pcVar17);\n    pcVar17 = (char *)0x21;\n    pcVar3 = FUN_0040e0f0(0x21);\n    iVar5 = FUN_0040c5c0(0x101,uVar9 - 0x46,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);\n    pcVar17 = (char *)0x1a;\n    pcVar3 = FUN_0040e0f0(0x1a);\n    iVar13 = FUN_0040c5c0(0x201,uVar9,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);\n    do {\n      FUN_0040c430(local_74 + 3);\n    } while (local_74[3] != 1);\n    FUN_0040d450(iVar7,1,0,&DAT_00439250);\n    FUN_0040d420(iVar13);\n    FUN_0040d420(iVar5);\n    FUN_0040d420(iVar7);\n    FUN_0040d420(local_84);\n    FUN_0040d420(local_8c);\n    FUN_0040d420(iVar19);\n    FUN_0040c2d0(local_7c);\n    DAT_004391c8._0_1_ = '\\0';\n    if (local_64 == iVar13) {\n      _DAT_00439468 = (undefined4 *)0x0;\n      goto LAB_0040df4a;\n    }\n    local_a0 = (&DAT_004391fc)[local_94];\nLAB_0040def3:\n    FUN_00410095((undefined1 *)&DAT_004391c8,PTR_s_agssave__03d_0041a11c,local_9c);\n  }\n  _DAT_00439468 = &DAT_004391c8;\n  _DAT_0043924c = &DAT_00439250;\n  local_a4 = local_a0;\nLAB_0040df4a:\n  FUN_0040d420(local_a4);\n  FUN_0040d420(local_7c);\n  FUN_0040d420(iVar4);\n  FUN_0040d420(local_94);\n  FUN_0040d420(local_8c);\n  FUN_0040c2d0(local_84);\n  return local_9c;\n}\n\n |
| 173 | s:FUN_0040df90 | s:0040df90 | s:0040df90 | s:0040e06a | s:bool FUN_0040df90(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_0040df90(int param_1,int param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  char *unaff_EDI;\n  int iVar4;\n  char *pcVar5;\n  char *pcVar6;\n  \n  pcVar6 = (char *)0x50;\n  iVar1 = FUN_0040c1d0(0x50,0x50,0xa0,0x28,(int)unaff_EDI);\n  pcVar5 = (char *)0x3;\n  iVar2 = FUN_0040c5c0(3,0x5a,0x55,0x96,0,param_1,pcVar6);\n  iVar3 = FUN_0040c5c0((-(uint)(param_3 != 0) & 0xfffffe00) + 0x301,0x5a,0x69,0x3c,10,param_2,pcVar5\n                      );\n  iVar4 = 0;\n  if (param_3 != 0) {\n    iVar4 = FUN_0040c5c0(0x201,0xa5,0x69,0x3c,10,param_3,unaff_EDI);\n  }\n  DAT_00439330 = 0;\n  do {\n    FUN_0040c430(&DAT_00439330);\n  } while (DAT_00439330 != 1);\n  if (iVar4 != 0) {\n    FUN_0040d420(iVar4);\n  }\n  FUN_0040d420(iVar3);\n  FUN_0040d420(iVar2);\n  FUN_0040c2d0(iVar1);\n  return DAT_00439334 == iVar3;\n}\n\n |
| 174 | s:FUN_0040e070 | s:0040e070 | s:0040e070 | s:0040e0ee | s:undefined FUN_0040e070(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040e070(void)\n\n{\n  char cVar1;\n  char *pcVar2;\n  char *pcVar3;\n  uint uVar4;\n  uint uVar5;\n  char *pcVar6;\n  char local_20 [16];\n  char local_10 [16];\n  \n  pcVar2 = FUN_0040e0f0(0x25);\n  uVar4 = 0xffffffff;\n  do {\n    pcVar6 = pcVar2;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar6 = pcVar2 + 1;\n    cVar1 = *pcVar2;\n    pcVar2 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar2 = pcVar6 + -uVar4;\n  pcVar6 = local_10;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;\n    pcVar2 = pcVar2 + 4;\n    pcVar6 = pcVar6 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar6 = *pcVar2;\n    pcVar2 = pcVar2 + 1;\n    pcVar6 = pcVar6 + 1;\n  }\n  pcVar2 = FUN_0040e0f0(0x26);\n  uVar4 = 0xffffffff;\n  do {\n    pcVar6 = pcVar2;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar6 = pcVar2 + 1;\n    cVar1 = *pcVar2;\n    pcVar2 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar2 = local_10;\n  pcVar6 = pcVar6 + -uVar4;\n  pcVar3 = local_20;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;\n    pcVar6 = pcVar6 + 4;\n    pcVar3 = pcVar3 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar3 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    pcVar3 = pcVar3 + 1;\n  }\n  pcVar6 = local_20;\n  pcVar3 = FUN_0040e0f0(0x36);\n  FUN_0040df90((int)pcVar3,(int)pcVar2,(int)pcVar6);\n  return;\n}\n\n |
| 175 | s:FUN_0040e0f0 | s:0040e0f0 | s:0040e0f0 | s:0040e293 | s:char * FUN_0040e0f0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_0040e0f0(int param_1)\n\n{\n  char cVar1;\n  byte bVar2;\n  FILE *pFVar3;\n  uint uVar4;\n  int iVar5;\n  undefined4 unaff_ESI;\n  char *pcVar6;\n  bool bVar7;\n  int local_c8;\n  byte abStack_c4 [196];\n  \n  if (param_1 == DAT_0041c360) {\n    return DAT_00439484;\n  }\n  DAT_0041c360 = param_1;\n  pFVar3 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041c218);\n  uVar4 = DAT_00439680 & 0x80000001;\n  bVar7 = uVar4 == 0;\n  if ((int)uVar4 < 0) {\n    bVar7 = (uVar4 - 1 \| 0xfffffffe) == 0xffffffff;\n  }\n  DAT_00439484 = &DAT_00439584;\n  if (!bVar7) {\n    DAT_00439484 = &DAT_00439488;\n  }\n  DAT_00439680 = DAT_00439680 + 1;\n  if (pFVar3 == (FILE *)0x0) {\n    FUN_00405e70(s_Language_file_not_found__Version_0041c3a0);\n  }\n  *DAT_00439484 = '\\0';\n  bVar2 = (byte)pFVar3->_flag;\n  while ((bVar2 & 0x10) == 0) {\n    FUN_00410b32((char *)abStack_c4,199,(undefined4 *)pFVar3);\n    iVar5 = FUN_00418d30(abStack_c4,s_end_of_file_0041c394,(void *)0x5);\n    if (iVar5 == 0) break;\n    if ((abStack_c4[0] != 0x3b) &&\n       (FUN_00410afe((char *)abStack_c4,(byte *)s__d______s_0041c388,&local_c8), local_c8 == param_1\n       )) {\n      uVar4 = 0xffffffff;\n      pcVar6 = DAT_00439484;\n      goto code_r0x0040e208;\n    }\n    bVar2 = (byte)pFVar3->_flag;\n  }\n  FUN_0040fb04(pFVar3);\n  return s__language_string_not_found__0041c36c;\n  while( true ) {\n    uVar4 = uVar4 - 1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    if (cVar1 == '\\0') break;\ncode_r0x0040e208:\n    if (uVar4 == 0) break;\n  }\n  cVar1 = DAT_00439484[~uVar4 - 2];\n  do {\n    if (cVar1 != '\\\\') {\n      FUN_0040fb04(pFVar3);\n      return DAT_00439484;\n    }\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_00439484;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    FUN_00410095(DAT_00439484 + (~uVar4 - 2),&DAT_0041c368,unaff_ESI);\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_00439484;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    FUN_00410b32(DAT_00439484 + (~uVar4 - 1),100,(undefined4 *)pFVar3);\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_00439484;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    DAT_00439484[~uVar4 - 2] = '\\0';\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_00439484;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    cVar1 = DAT_00439484[~uVar4 - 2];\n  } while( true );\n}\n\n |
| 176 | s:FUN_0040e2a0 | s:0040e2a0 | s:0040e2a0 | s:0040e364 | s:undefined FUN_0040e2a0(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040e2a0(char *param_1)\n\n{\n  char *_Str1;\n  FILE *pFVar1;\n  int iVar2;\n  undefined4 unaff_ESI;\n  \n  _Str1 = (char *)FUN_00410b89((uchar *)s_LANGUAGE_0041c4d0);\n  if ((_Str1 == (char *)0x0) && (_Str1 = param_1, param_1 == (char *)0x0)) {\n    _Str1 = &DAT_0041c364;\n  }\n  FUN_00410095(s_notinitialized_0041c34c,(byte *)s_aclang_s_dat_0041c4c0,_Str1);\n  pFVar1 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041a270);\n  while( true ) {\n    if (pFVar1 != (FILE *)0x0) {\n      FUN_0040fb04(pFVar1);\n      return;\n    }\n    iVar2 = __strcmpi(_Str1,&DAT_0041c0ec);\n    if (iVar2 == 0) break;\n    if (_Str1 == &DAT_0041c364) {\n      _Str1 = &DAT_0041c0ec;\n    }\n    else {\n      FUN_004100e7((byte *)s_Language_definitions_for_languag_0041c468,_Str1);\n      FUN_00418ddd();\n      _Str1 = &DAT_0041c364;\n    }\n    FUN_00410095(s_notinitialized_0041c34c,(byte *)s_aclang_s_dat_0041c4c0,_Str1);\n    pFVar1 = (FILE *)FUN_0040e660(s_notinitialized_0041c34c,&DAT_0041a270);\n  }\n  FUN_004100e7((byte *)s_Could_not_load_the_language_defi_0041c3d8,unaff_ESI);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040f981(9);\n}\n\n |
| 177 | s:FUN_0040e370 | s:0040e370 | s:0040e370 | s:0040e58c | s:undefined4 FUN_0040e370(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040e370(LPCSTR param_1)\n\n{\n  char cVar1;\n  FILE *pFVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  int *piVar6;\n  int iVar7;\n  void *pvVar8;\n  char *pcVar9;\n  char *pcVar10;\n  int local_4;\n  \n  iVar7 = 0;\n  if (param_1 == (LPCSTR)0x0) {\n    DAT_0041c508._0_1_ = 0x20;\n    DAT_0041c508._1_1_ = 0;\n    return 0;\n  }\n  pFVar2 = (FILE *)FUN_00410068(param_1,&DAT_0041a270);\n  if (pFVar2 == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  local_4 = 0;\n  FUN_0040fb5a(&DAT_00439688,5,1,(int *)pFVar2);\n  iVar3 = _strncmp(&DAT_00439688,&DAT_0041c570,4);\n  if (iVar3 != 0) {\n    FUN_0040fc42((int *)pFVar2,-0xc,2);\n    FUN_0040fb5a(&DAT_00439688,0xc,1,(int *)pFVar2);\n    iVar3 = _strncmp(&DAT_00439688,PTR_DAT_0041c558,0xc);\n    if (iVar3 != 0) {\n      return 0xfffffffe;\n    }\n    FUN_0040fc42((int *)pFVar2,-0x10,2);\n    FUN_0040fb5a((char *)&local_4,4,1,(int *)pFVar2);\n    FUN_0040fc42((int *)pFVar2,local_4 + 5,0);\n  }\n  uVar4 = FUN_0041007b((undefined4 *)pFVar2);\n  if (uVar4 != 6) {\n    return 0xfffffffd;\n  }\n  uVar4 = FUN_0041007b((undefined4 *)pFVar2);\n  FUN_0041007b((undefined4 *)pFVar2);\n  FUN_0040fb5a((char *)&DAT_004396a8,2,1,(int *)pFVar2);\n  FUN_0040fb5a(&DAT_00439688,0xd,1,(int *)pFVar2);\n  DAT_004396ac = _malloc(DAT_004396a8 * 0xd);\n  iVar3 = 0;\n  if (0 < DAT_004396a8) {\n    piVar6 = (int *)&DAT_004396b0;\n    do {\n      iVar3 = iVar3 + 1;\n      *piVar6 = (int)DAT_004396ac + iVar7;\n      iVar7 = iVar7 + 0xd;\n      piVar6 = piVar6 + 1;\n    } while (iVar3 < DAT_004396a8);\n  }\n  FUN_0040fb5a(DAT_004396b0,0xd,(int)DAT_004396a8,(int *)pFVar2);\n  FUN_0040fb5a((char *)&DAT_004397f0,4,(int)DAT_004396a8,(int *)pFVar2);\n  FUN_0040fc42((int *)pFVar2,(int)DAT_004396a8 << 1,1);\n  DAT_00439930 = FUN_0040fef0((char *)pFVar2);\n  iVar7 = 0;\n  if (0 < DAT_004396a8 * 0xd) {\n    pvVar8 = DAT_004396ac;\n    do {\n      if (*(char *)((int)pvVar8 + iVar7) != '\\0') {\n        *(char *)((int)pvVar8 + iVar7) = *(char *)((int)pvVar8 + iVar7) - (char)uVar4;\n        pvVar8 = DAT_004396ac;\n      }\n      iVar7 = iVar7 + 1;\n    } while (iVar7 < DAT_004396a8 * 0xd);\n  }\n  uVar4 = 0xffffffff;\n  do {\n    pcVar9 = param_1;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar9 = param_1 + 1;\n    cVar1 = *param_1;\n    param_1 = pcVar9;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar9 = pcVar9 + -uVar4;\n  pcVar10 = (char *)&DAT_0041c508;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;\n    pcVar9 = pcVar9 + 4;\n    pcVar10 = pcVar10 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar10 = *pcVar9;\n    pcVar9 = pcVar9 + 1;\n    pcVar10 = pcVar10 + 1;\n  }\n  FUN_0040fb04(pFVar2);\n  return 0;\n}\n\n |
| 178 | s:FUN_0040e590 | s:0040e590 | s:0040e590 | s:0040e5e0 | s:undefined4 FUN_0040e590(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040e590(char *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *puVar3;\n  \n  if (((char)DAT_0041c508 != ' ') && (iVar2 = 0, 0 < DAT_004396a8)) {\n    puVar3 = &DAT_004396b0;\n    do {\n      iVar1 = __strcmpi((char *)*puVar3,param_1);\n      if (iVar1 == 0) {\n        return (&DAT_004397f0)[iVar2];\n      }\n      iVar2 = iVar2 + 1;\n      puVar3 = puVar3 + 1;\n    } while (iVar2 < DAT_004396a8);\n  }\n  return 0xffffffff;\n}\n\n |
| 179 | s:FUN_0040e5f0 | s:0040e5f0 | s:0040e5f0 | s:0040e65c | s:int FUN_0040e5f0(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040e5f0(char *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  int iVar4;\n  \n  if ((char)DAT_0041c508 == ' ') {\n    return -1;\n  }\n  iVar4 = 0;\n  if (0 < DAT_004396a8) {\n    piVar3 = &DAT_004397f0;\n    iVar2 = DAT_00439930;\n    do {\n      iVar1 = __strcmpi((char *)piVar3[-0x50],param_1);\n      if (iVar1 == 0) {\n        return iVar2;\n      }\n      iVar1 = *piVar3;\n      piVar3 = piVar3 + 1;\n      iVar2 = iVar2 + iVar1;\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < DAT_004396a8);\n    if (0x3e6 < iVar4) {\n      return iVar2;\n    }\n  }\n  return -1;\n}\n\n |
| 180 | s:FUN_0040e660 | s:0040e660 | s:0040e660 | s:0040e796 | s:int * FUN_0040e660(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0040e660(LPCSTR param_1,char *param_2)\n\n{\n  int iVar1;\n  uint uVar2;\n  DWORD DVar3;\n  \n  DAT_004396a0 = 0xffffffff;\n  if (DAT_0041c55c == 2) {\n    if (*param_2 != 'r') {\n      DAT_0043969c = (int *)FUN_00410068(param_1,param_2);\n      goto LAB_0040e76d;\n    }\n    DAT_0043969c = (int *)FUN_00410068(param_1,param_2);\n    if ((DAT_0043969c != (int *)0x0) \|\| ((char)DAT_0041c508 == ' ')) goto LAB_0040e76d;\n    iVar1 = FUN_0040e5f0(param_1);\n    if (iVar1 < 0) goto LAB_0040e76d;\n    DAT_0043969c = (int *)FUN_00410068((LPCSTR)&DAT_0041c508,param_2);\n    DVar3 = 0;\n    iVar1 = FUN_0040e5f0(param_1);\n  }\n  else {\n    iVar1 = FUN_0040e5f0(param_1);\n    if (iVar1 < 1 \|\| *param_2 != 'r') {\n      DAT_0043969c = (int *)FUN_00410068(param_1,param_2);\n      goto LAB_0040e76d;\n    }\n    DAT_0043969c = (int *)FUN_00410068((LPCSTR)&DAT_0041c508,param_2);\n    DVar3 = 0;\n    iVar1 = FUN_0040e5f0(param_1);\n  }\n  FUN_0040fc42(DAT_0043969c,iVar1,DVar3);\n  DAT_004396a0 = FUN_0040e590(param_1);\nLAB_0040e76d:\n  if ((int)DAT_004396a0 < 0) {\n    uVar2 = FUN_00418b3e((int)DAT_0043969c);\n    DAT_004396a0 = FUN_00418ac6(uVar2);\n  }\n  return DAT_0043969c;\n}\n\n |
| 181 | s:FUN_0040e7a0 | s:0040e7a0 | s:0040e7a0 | s:0040e7d8 | s:undefined FUN_0040e7a0(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040e7a0(uint param_1,int *param_2)\n\n{\n  if ((DAT_00439944 < 1) \|\| (DAT_00439948 = DAT_00439948 + 1, DAT_00439948 <= DAT_00439944)) {\n    DAT_00439940 = DAT_00439940 + 1;\n    FUN_0040fe9d(param_1,param_2);\n  }\n  return;\n}\n\n |
| 182 | s:FUN_0040e7e0 | s:0040e7e0 | s:0040e7e0 | s:0040e936 | s:undefined FUN_0040e7e0(int * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040e7e0(int *param_1,int *param_2)\n\n{\n  int *piVar1;\n  char cVar2;\n  void *pvVar3;\n  uint uVar4;\n  int iVar5;\n  uint uVar6;\n  undefined4 unaff_EDI;\n  uint local_8;\n  uint local_4;\n  \n  piVar1 = param_1;\n  DAT_00439948 = 0;\n  pvVar3 = _malloc(0x1000);\n  if (pvVar3 == (void *)0x0) {\n    FUN_004100e7((byte *)s_insufficient_memory_0041c578,unaff_EDI);\n                    /* WARNING: Subroutine does not return */\n    FUN_0040f981(4);\n  }\n  uVar6 = 0xff0;\n  while( true ) {\n    iVar5 = piVar1[1];\n    piVar1[1] = iVar5 + -1;\n    if (iVar5 + -1 < 0) {\n      param_1 = (int *)FUN_00410c48(piVar1);\n    }\n    else {\n      param_1 = (int *)(uint)*(byte *)*piVar1;\n      *piVar1 = (int)((byte *)*piVar1 + 1);\n    }\n    if (param_1 == (int *)0xffffffff) break;\n    local_4 = 1;\n    do {\n      if (((uint)param_1 & local_4) == 0) {\n        iVar5 = piVar1[1];\n        piVar1[1] = iVar5 + -1;\n        if (iVar5 + -1 < 0) {\n          uVar4 = FUN_00410c48(piVar1);\n          cVar2 = (char)uVar4;\n        }\n        else {\n          cVar2 = *(char *)*piVar1;\n          *piVar1 = (int)((char *)*piVar1 + 1);\n        }\n        *(char *)(uVar6 + (int)pvVar3) = cVar2;\n        FUN_0040e7a0((int)cVar2,param_2);\n        uVar6 = uVar6 + 1 & 0xfff;\n      }\n      else {\n        local_8 = 0;\n        FUN_0040fb5a((char *)&local_8,2,1,piVar1);\n        iVar5 = ((int)local_8 >> 0xc & 0xfU) + 3;\n        local_8 = (uVar6 - local_8) - 1 & 0xfff;\n        if (iVar5 != 0) {\n          do {\n            cVar2 = *(char *)(local_8 + (int)pvVar3);\n            *(char *)(uVar6 + (int)pvVar3) = cVar2;\n            FUN_0040e7a0((int)cVar2,param_2);\n            local_8 = local_8 + 1 & 0xfff;\n            uVar6 = uVar6 + 1 & 0xfff;\n            iVar5 = iVar5 + -1;\n          } while (iVar5 != 0);\n        }\n      }\n      local_4 = local_4 << 1;\n    } while ((char)local_4 != '\\0');\n  }\n  FUN_0040fec1(pvVar3);\n  return;\n}\n\n |
| 183 | s:FUN_0040e940 | s:0040e940 | s:0040e940 | s:0040e971 | s:undefined FUN_0040e940(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040e940(void)\n\n{\n  Ordinal_896();\n  DAT_004399a8 = *(int *)Ordinal_844_exref;\n  DAT_004399ac = *(undefined4 *)Ordinal_845_exref;\n  if (DAT_00423f78 <= DAT_004399a8) {\n    DAT_004399a8 = DAT_00423f78 + -1;\n  }\n  return;\n}\n\n |
| 184 | s:FUN_0040e980 | s:0040e980 | s:0040e980 | s:0040eb9e | s:undefined FUN_0040e980(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040e980(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  \n  iVar3 = **(int **)(&DAT_00439950 + DAT_004399a5 * 4);\n  iVar2 = (*(int **)(&DAT_00439950 + DAT_004399a5 * 4))[1];\n  iVar4 = DAT_004399a8 - DAT_004399b8;\n  iVar1 = DAT_004399ac - DAT_004399bc;\n  FUN_0040e940();\n  DAT_004399a8 = DAT_004399a8 - DAT_004399b0;\n  DAT_004399ac = DAT_004399ac - DAT_004399b4;\n  if (DAT_00423f78 <= DAT_004399a8 + iVar3) {\n    iVar3 = DAT_00423f78 - DAT_004399a8;\n  }\n  if (DAT_00426070 <= DAT_004399ac + iVar2) {\n    iVar2 = DAT_00426070 - DAT_004399ac;\n  }\n  Ordinal_971(DAT_00426080,0,0,DAT_00423f78 + -1,DAT_00426070 + -1);\n  if (DAT_004399a4 == -1 && param_1 == 0) {\n    if (DAT_004399ac != iVar1 \|\| DAT_004399a8 != iVar4) {\n      FUN_00401680(iVar4,iVar1,DAT_004399a0,0);\n      Ordinal_541(DAT_004399a0);\n      DAT_004399a0 = FUN_00401090(DAT_004399a8,DAT_004399ac,DAT_004399a8 + iVar3,\n                                  DAT_004399ac + iVar2);\n      FUN_00401680(DAT_004399a8,DAT_004399ac,*(undefined4 **)(&DAT_00439950 + DAT_004399a5 * 4),1);\n    }\n  }\n  else if (param_1 == 1 && DAT_004399a4 == '\\0') {\n    DAT_004399a0 = FUN_00401090(DAT_004399a8,DAT_004399ac,DAT_004399a8 + iVar3,DAT_004399ac + iVar2)\n    ;\n    FUN_00401680(DAT_004399a8,DAT_004399ac,*(undefined4 **)(&DAT_00439950 + DAT_004399a5 * 4),1);\n    DAT_004399a4 = -1;\n  }\n  else if (DAT_004399a4 == -1 && param_1 == 2) {\n    FUN_00401680(iVar4,iVar1,DAT_004399a0,0);\n    Ordinal_541(DAT_004399a0);\n    DAT_004399a4 = '\\0';\n  }\n  DAT_004399a8 = DAT_004399a8 + DAT_004399b0;\n  DAT_004399ac = DAT_004399ac + DAT_004399b4;\n  DAT_004399b8 = DAT_004399b0;\n  DAT_004399bc = DAT_004399b4;\n  return;\n}\n\n |
| 185 | s:FUN_0040eba0 | s:0040eba0 | s:0040eba0 | s:0040ebe7 | s:int FUN_0040eba0(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040eba0(int param_1,int param_2,int param_3,int param_4)\n\n{\n  return -(uint)(((param_1 <= DAT_004399a8 && param_2 <= DAT_004399ac) && DAT_004399a8 <= param_3)\n                && DAT_004399ac <= param_4);\n}\n\n |
| 186 | s:FUN_0040ebf0 | s:0040ebf0 | s:0040ebf0 | s:0040ec46 | s:undefined4 FUN_0040ebf0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040ebf0(void)\n\n{\n  undefined4 uVar1;\n  \n  uVar1 = 0xffffffff;\n  Ordinal_896();\n  if (0 < DAT_004399c0 && 0 < *(int *)Ordinal_835_exref) {\n    return 0xffffffff;\n  }\n  if (((byte)*Ordinal_835_exref & 1) != 0) {\n    uVar1 = 0;\n  }\n  if (((byte)*Ordinal_835_exref & 2) != 0) {\n    uVar1 = 1;\n  }\n  if (((byte)*Ordinal_835_exref & 4) != 0) {\n    uVar1 = 2;\n  }\n  DAT_004399c0 = *(undefined4 *)Ordinal_835_exref;\n  return uVar1;\n}\n\n |
| 187 | s:FUN_0040ec50 | s:0040ec50 | s:0040ec50 | s:0040ec6e | s:int FUN_0040ec50(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040ec50(int param_1)\n\n{\n  Ordinal_896();\n  return -(uint)((*(uint *)(&DAT_00419250 + param_1 * 4) & *(uint *)Ordinal_835_exref) != 0);\n}\n\n |
| 188 | s:FUN_0040ec70 | s:0040ec70 | s:0040ec70 | s:0040ecc5 | s:undefined FUN_0040ec70(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ec70(int param_1,int param_2,int param_3,int param_4)\n\n{\n  Ordinal_996((DAT_00423f78 / 0x140) * param_1,(DAT_00426070 / 200) * param_2,\n              (DAT_00423f78 / 0x140) * param_3,(DAT_00426070 / 200) * param_4);\n  return;\n}\n\n |
| 189 | s:FUN_0040ecd0 | s:0040ecd0 | s:0040ecd0 | s:0040ece3 | s:undefined FUN_0040ecd0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ecd0(undefined4 param_1,undefined4 param_2)\n\n{\n  Ordinal_906(param_1,param_2);\n  return;\n}\n\n |
| 190 | s:FUN_0040ecf0 | s:0040ecf0 | s:0040ecf0 | s:0040ed03 | s:undefined FUN_0040ecf0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ecf0(undefined4 param_1,undefined4 param_2)\n\n{\n  DAT_004399b0 = param_1;\n  DAT_004399b4 = param_2;\n  return;\n}\n\n |
| 191 | s:FUN_0040ed10 | s:0040ed10 | s:0040ed10 | s:0040ed21 | s:uint FUN_0040ed10(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_0040ed10(void)\n\n{\n  uint uVar1;\n  \n  uVar1 = Ordinal_744();\n  return uVar1 & ((int)uVar1 < 2) - 1;\n}\n\n |
| 192 | s:FUN_0040ed30 | s:0040ed30 | s:0040ed30 | s:0040ed51 | s:undefined FUN_0040ed30(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040ed30(void)\n\n{\n  DAT_0043a334 = _malloc(4000);\n  DAT_0043a338 = _malloc(4000);\n  return;\n}\n\n |
| 193 | s:FUN_0040edb0 | s:0040edb0 | s:0040edb0 | s:0040edff | s:bool FUN_0040edb0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nbool __cdecl\nFUN_0040edb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  _DAT_004399c4 = 0xffffffff;\n  _DAT_004399c8 = 0xffffffff;\n  DAT_0043a340 = 0;\n  Ordinal_560(DAT_0043a33c,param_1,param_2,param_3,param_4,0,&LAB_0040ed60);\n  return DAT_0043a340 == 0;\n}\n\n |
| 194 | s:FUN_0040ee00 | s:0040ee00 | s:0040ee00 | s:0040f067 | s:undefined4 FUN_0040ee00(undefined4 param_1, int param_2, int param_3, int param_4, int * param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_0040ee00(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)\n\n{\n  char cVar1;\n  double dVar2;\n  int *piVar3;\n  int iVar4;\n  int iVar5;\n  undefined4 uVar6;\n  int *piVar7;\n  int *piVar8;\n  longlong lVar9;\n  undefined4 local_c;\n  int local_8;\n  \n  DAT_0043a33c = param_5;\n  DAT_004399cc = (int *)0xffffffff;\n  piVar3 = (int *)Ordinal_507(*param_5);\n  Ordinal_469(DAT_0043a33c,piVar3,0,0,0,0,*piVar3,piVar3[1]);\n  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_1,param_2);\n  if (iVar4 == 0) {\n    Ordinal_541();\n    return 0;\n  }\n  iVar4 = 0;\n  if (0 < *piVar3) {\n    do {\n      local_8 = 0;\n      if (0 < piVar3[1]) {\n        do {\n          iVar5 = (*(code *)piVar3[9])();\n          cVar1 = *(char *)(iVar5 + iVar4);\n          (**(code **)(piVar3[7] + 8))();\n          if (cVar1 != '\\0') {\n            iVar5 = (*(code *)piVar3[8])();\n            *(undefined1 *)(iVar5 + iVar4) = 1;\n            (**(code **)(piVar3[7] + 8))();\n          }\n          local_8 = local_8 + 1;\n        } while (local_8 < piVar3[1]);\n      }\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < *piVar3);\n  }\n  Ordinal_619(piVar3,param_1,param_2);\n  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_3,param_4);\n  if (iVar4 == 0xe8) {\n    Ordinal_541();\n    return 1;\n  }\n  piVar8 = (int *)0x0;\n  param_2 = 99999;\n  param_5 = piVar3;\n  if (0 < *piVar3) {\n    do {\n      iVar4 = 0xe;\n      if (0xe < piVar3[1]) {\n        do {\n          iVar5 = (**(code **)(piVar3[7] + 0x20))(piVar3,piVar8);\n          if (iVar5 == 0xe8) {\n            dVar2 = (double)((iVar4 - param_4) * (iVar4 - param_4) +\n                            ((int)piVar8 - param_3) * ((int)piVar8 - param_3));\n            if (dVar2 <= _DAT_00419288) {\n              if (_DAT_00419280 <= dVar2) {\n                lVar9 = __ftol();\n                uVar6 = (undefined4)lVar9;\n              }\n              else {\n                uVar6 = 0x80000001;\n                **(undefined4 **)Ordinal_449_exref = 0x22;\n              }\n            }\n            else {\n              **(undefined4 **)Ordinal_449_exref = 0x22;\n              uVar6 = 0x7fffffff;\n            }\n            piVar7 = FUN_0040f070(&local_c,uVar6);\n            iVar5 = (*piVar7 >> 0xf & 1U) + (*piVar7 >> 0x10);\n            if (iVar5 < param_2) {\n              param_2 = iVar5;\n              param_5 = piVar8;\n              local_8 = iVar4;\n            }\n          }\n          iVar4 = iVar4 + 5;\n        } while (iVar4 < piVar3[1]);\n      }\n      piVar8 = (int *)((int)piVar8 + 5);\n    } while ((int)piVar8 < *piVar3);\n    if (param_2 < 90000) {\n      DAT_004399cc = param_5;\n      DAT_004399d0 = local_8;\n    }\n  }\n  Ordinal_541();\n  return 0;\n}\n\n |
| 195 | s:FUN_0040f070 | s:0040f070 | s:0040f070 | s:0040f086 | s:undefined4 * FUN_0040f070(undefined4 * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_0040f070(undefined4 *param_1,undefined4 param_2)\n\n{\n  undefined4 uVar1;\n  \n  uVar1 = Ordinal_626(param_2);\n  *param_1 = uVar1;\n  return param_1;\n}\n\n |
| 196 | s:FUN_0040f090 | s:0040f090 | s:0040f090 | s:0040f302 | s:int FUN_0040f090(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040f090(int param_1,int param_2,int param_3,int param_4)\n\n{\n  byte bVar1;\n  int iVar2;\n  int iVar3;\n  bool bVar4;\n  undefined3 extraout_var;\n  int iVar5;\n  int *piVar6;\n  uint uVar7;\n  uint uVar8;\n  int iVar9;\n  int local_4;\n  \n  iVar3 = param_2;\n  iVar2 = param_1;\n  if ((*(byte *)((&DAT_004399d4)[param_2] + param_1) & 0x80) != 0) {\n    return 0;\n  }\n  if (20000 < DAT_0043a348) {\n    return 0;\n  }\n  DAT_0043a348 = DAT_0043a348 + 1;\n  bVar4 = FUN_0040edb0(param_1,param_2,param_3,param_4);\n  if (CONCAT31(extraout_var,bVar4) != 0) {\n    DAT_0043a354 = param_2;\n    DAT_0043a350 = param_1;\n    DAT_0043a348 = DAT_0043a348 + -1;\n    DAT_0043a34c = 0;\n    return 2;\n  }\n  iVar9 = 1;\n  uVar7 = param_1 - param_3 >> 0x1f;\n  uVar8 = param_2 - param_4 >> 0x1f;\n  if ((int)((param_1 - param_3 ^ uVar7) - uVar7) < (int)((param_2 - param_4 ^ uVar8) - uVar8)) {\n    iVar9 = ((param_2 <= param_4) - 1 & 0xfffffffe) + 3;\n  }\n  else if (param_3 < param_1) {\n    iVar9 = 0;\n  }\n  else if (param_1 < param_3) {\n    iVar9 = 2;\n  }\n  local_4 = 0;\nLAB_0040f165:\n  piVar6 = DAT_0043a33c;\nLAB_0040f16b:\n  param_2 = iVar3;\n  if (iVar9 == 0) {\n    param_1 = iVar2 + -1;\n  }\n  else if (iVar9 == 2) {\n    param_1 = iVar2 + 1;\n  }\n  else {\n    param_1 = iVar2;\n    if (iVar9 == 3) {\n      param_2 = iVar3 + 1;\n    }\n    else {\n      if (iVar9 != 1) goto LAB_0040f1ac;\n      param_2 = iVar3 + -1;\n    }\n  }\nLAB_0040f1ac:\n  local_4 = local_4 + 1;\n  if (5 < local_4) {\n    DAT_0043a348 = DAT_0043a348 + -1;\n    return 0;\n  }\n  if (((param_2 < piVar6[1] && param_1 < *piVar6) && -1 < param_2) && -1 < param_1) {\n    iVar5 = (**(code **)(piVar6[7] + 0x20))(piVar6,param_1,param_2);\n    if (iVar5 != 0) {\n      bVar1 = *(byte *)((&DAT_004399d4)[iVar3] + iVar2);\n      if ((bVar1 & (byte)(1 << ((byte)iVar9 & 0x1f))) == 0) goto code_r0x0040f213;\n    }\n    piVar6 = DAT_0043a33c;\n  }\n  if (DAT_0043a344 == 0) {\n    iVar9 = iVar9 + 1;\n    if (3 < iVar9) {\n      iVar9 = 0;\n    }\n  }\n  else {\n    iVar9 = iVar9 + -1;\n    if (iVar9 < 0) {\n      iVar9 = 3;\n    }\n  }\n  goto LAB_0040f16b;\ncode_r0x0040f213:\n  *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = '\\x01' << ((byte)iVar9 & 0x1f) \| bVar1;\n  *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = *(byte *)((&DAT_004399d4)[iVar3] + iVar2) \| 0x80;\n  iVar5 = FUN_0040f090(param_1,param_2,param_3,param_4);\n  if (iVar5 != 0) {\n    DAT_0043a348 = DAT_0043a348 + -1;\n    *(byte *)((&DAT_004399d4)[iVar3] + iVar2) = *(byte *)((&DAT_004399d4)[iVar3] + iVar2) & 0x7f;\n    if (iVar5 == 2) {\n      *(int *)(DAT_0043a334 + DAT_0043a34c * 4) = iVar2;\n      *(int *)(DAT_0043a338 + DAT_0043a34c * 4) = iVar3;\n      DAT_0043a34c = DAT_0043a34c + 1;\n      return ((DAT_0043a34c < 999) - 1 & 0xfffffffe) + 2;\n    }\n    return 1;\n  }\n  goto LAB_0040f165;\n}\n\n |
| 197 | s:FUN_0040f310 | s:0040f310 | s:0040f310 | s:0040f437 | s:bool FUN_0040f310(int param_1, int param_2, int * param_3, int * param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_0040f310(int param_1,int param_2,int *param_3,int *param_4,int param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  \n  if ((param_5 == 0) &&\n     (iVar2 = (**(code **)(DAT_0043a33c[7] + 0x20))(DAT_0043a33c,*param_3,*param_4), iVar2 == 0)) {\n    return false;\n  }\n  iVar2 = DAT_0043a33c[1];\n  iVar1 = *DAT_0043a33c;\n  puVar4 = DAT_004399d4;\n  for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *puVar4 = 0;\n    puVar4 = puVar4 + 1;\n  }\n  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined1 *)puVar4 = 0;\n    puVar4 = (undefined4 *)((int)puVar4 + 1);\n  }\n  DAT_0043a34c = 0;\n  if (DAT_0043a344 == 0) {\n    DAT_0041c5bc = 1;\n    DAT_0041c5bc = FUN_0040ee00(param_1,param_2,*param_3,*param_4,DAT_0043a33c);\n    while (DAT_0041c5bc == 0) {\n      if (DAT_004399cc < 0) {\n        DAT_0041c5bc = 0;\n        return false;\n      }\n      *param_3 = DAT_004399cc;\n      iVar2 = DAT_004399d0;\n      *param_4 = DAT_004399d0;\n      DAT_0041c5bc = FUN_0040ee00(param_1,param_2,*param_3,iVar2,DAT_0043a33c);\n    }\n  }\n  if (DAT_0043a344 == 1) {\n    if (DAT_0041c5bc == 0) {\n      return false;\n    }\n    iVar2 = DAT_0043a33c[1];\n    iVar1 = *DAT_0043a33c;\n    puVar4 = DAT_004399d4;\n    for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *puVar4 = 0;\n      puVar4 = puVar4 + 1;\n    }\n    for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *(undefined1 *)puVar4 = 0;\n      puVar4 = (undefined4 *)((int)puVar4 + 1);\n    }\n  }\n  iVar2 = FUN_0040f090(param_1,param_2,*param_3,*param_4);\n  return iVar2 != 0;\n}\n\n |
| 198 | s:FUN_0040f440 | s:0040f440 | s:0040f440 | s:0040f7c2 | s:int FUN_0040f440(uint * param_1, uint * param_2, int param_3, int param_4, int * param_5, int param_6, uint param_7, uint param_8) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_0040f440(uint *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6,\n            uint param_7,uint param_8)\n\n{\n  int *piVar1;\n  bool bVar2;\n  int iVar3;\n  undefined3 extraout_var;\n  undefined3 extraout_var_00;\n  undefined3 extraout_var_01;\n  undefined4 *puVar4;\n  uint *puVar5;\n  int iVar6;\n  int iVar7;\n  uint uVar8;\n  uint **ppuVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  uint *local_64;\n  uint local_60 [19];\n  uint *local_14;\n  uint *local_10;\n  uint local_c;\n  uint local_8;\n  \n  DAT_0043a33c = param_5;\n  DAT_0043a344 = 0;\n  DAT_004399d4 = _malloc(param_5[1] * *param_5);\n  uVar11 = param_7;\n  piVar1 = DAT_0043a33c;\n  iVar3 = 1;\n  if (1 < DAT_0043a33c[1]) {\n    puVar4 = &DAT_004399d8;\n    do {\n      iVar7 = iVar3 * *piVar1;\n      iVar3 = iVar3 + 1;\n      *puVar4 = (LPVOID)(iVar7 + (int)DAT_004399d4);\n      puVar4 = puVar4 + 1;\n    } while (iVar3 < piVar1[1]);\n  }\n  local_10 = param_1;\n  local_14 = param_2;\n  DAT_0043a350 = -1;\n  if (param_8 == 0) {\n    bVar2 = FUN_0040f310((int)param_1,(int)param_2,&param_3,&param_4,param_7);\n    if (CONCAT31(extraout_var,bVar2) == 0) {\n      DAT_0043a344 = 1;\n      bVar2 = FUN_0040f310((int)param_1,(int)param_2,&param_3,&param_4,uVar11);\n      if (CONCAT31(extraout_var_00,bVar2) == 0) {\n        DAT_0043a34c = 0xffffffff;\n      }\n    }\n  }\n  else {\n    DAT_0043a34c = 0;\n  }\n  FUN_0040fec1(DAT_004399d4);\n  if ((int)DAT_0043a34c < 0) {\n    return 0;\n  }\n  param_5 = (int *)0x1;\n  local_64 = param_2 + (int)param_1 * 0x4000;\n  puVar5 = param_1;\n  param_1 = local_60;\n  while( true ) {\n    uVar11 = DAT_0043a34c - 1;\n    uVar8 = 0;\n    param_8 = 0xffffffff;\n    if ((int)uVar11 < 0) break;\n    do {\n      bVar2 = FUN_0040edb0(puVar5,param_2,*(undefined4 *)(DAT_0043a334 + uVar11 * 4),\n                           *(undefined4 *)(DAT_0043a338 + uVar11 * 4));\n      if (CONCAT31(extraout_var_01,bVar2) != 0) {\n        uVar8 = *(int *)(DAT_0043a334 + uVar11 * 4) * 0x10000 + *(int *)(DAT_0043a338 + uVar11 * 4);\n        param_8 = uVar11;\n      }\n      uVar11 = uVar11 - 1;\n    } while (-1 < (int)uVar11);\n    if ((int)uVar8 < 1) break;\n    param_5 = (int *)((int)param_5 + 1);\n    *param_1 = uVar8;\n    param_1 = param_1 + 1;\n    if (0x12 < (int)param_5) {\n      FUN_00405e70(s_too_many_stages_for_auto_walk_0041c5fc);\n    }\n    DAT_0043a34c = param_8;\n    puVar5 = (uint *)((int)uVar8 >> 0x10 & 0xffff);\n    param_2 = (uint *)(uVar8 & 0xffff);\n  }\n  if (-1 < DAT_0043a350) {\n    local_60[(int)param_5 + -1] = DAT_0043a350 * 0x10000 + DAT_0043a354;\n    param_5 = (int *)((int)param_5 + 1);\n  }\n  local_60[(int)param_5 + -1] = param_3 * 0x10000 + param_4;\n  iVar7 = (int)param_5 + 1;\n  iVar6 = param_6 * 0x110;\n  *(int *)(&DAT_0041ffb8 + iVar6) = iVar7;\n  ppuVar9 = &local_64;\n  puVar5 = (uint *)(&DAT_0041ff68 + iVar6);\n  for (iVar3 = iVar7; iVar3 != 0; iVar3 = iVar3 + -1) {\n    *puVar5 = (uint)*ppuVar9;\n    ppuVar9 = ppuVar9 + 1;\n    puVar5 = puVar5 + 1;\n  }\n  if (0 < iVar7) {\n    puVar5 = (uint *)(&DAT_0041ff68 + iVar6);\n    do {\n      iVar7 = iVar7 + -1;\n      *puVar5 = *puVar5 & 0xffff \| ((int)*puVar5 >> 0x10) << 0x10;\n      puVar5 = puVar5 + 1;\n    } while (iVar7 != 0);\n  }\n  if (0 < (int)param_5) {\n    param_2 = (uint *)(&DAT_0041ff6c + iVar6);\n    do {\n      local_8 = param_2[-1] & 0xffff;\n      uVar10 = (int)param_2[-1] >> 0x10 & 0xffff;\n      uVar12 = (int)*param_2 >> 0x10 & 0xffff;\n      local_c = *param_2 & 0xffff;\n      uVar11 = uVar10 - uVar12;\n      uVar8 = (int)uVar11 >> 0x1f;\n      iVar3 = (uVar11 ^ uVar8) - uVar8;\n      param_7 = iVar3 * 0x10000;\n      uVar11 = (int)(local_8 - local_c) >> 0x1f;\n      iVar7 = (local_8 - local_c ^ uVar11) - uVar11;\n      param_8 = iVar7 * 0x10000;\n      bVar2 = (int)param_8 < 0;\n      uVar11 = param_8;\n      if (bVar2) {\n        uVar11 = iVar7 * -0x10000;\n      }\n      uVar8 = param_7;\n      if ((int)param_7 < 0) {\n        uVar8 = iVar3 * -0x10000;\n        bVar2 = !bVar2;\n      }\n      if ((uVar8 <= uVar11 >> 0x10) \|\|\n         (iVar3 = (int)(((ulonglong)(uVar11 >> 0x10) << 0x20) / (ulonglong)uVar8), iVar3 < 0)) {\n        *(undefined4 *)Ordinal_449_exref = 0x22;\n        iVar3 = 0x7fffffff;\n      }\n      if (bVar2) {\n        iVar3 = -iVar3;\n      }\n      iVar3 = Ordinal_595(iVar3);\n      uVar8 = *(int *)(Ordinal_83_exref + (iVar3 + -0x3fc000 >> 0xf & 0x1ffU) * 4) * DAT_0041a0e0;\n      uVar11 = *(int *)(Ordinal_83_exref + (iVar3 + 0x4000 >> 0xf & 0x1ffU) * 4) * DAT_0041a0e0;\n      if (uVar12 < uVar10) {\n        uVar11 = -uVar11;\n      }\n      if ((int)local_c < (int)local_8) {\n        uVar8 = -uVar8;\n      }\n      param_2[0x14] = uVar11;\n      param_2[0x28] = uVar8;\n      *(uint **)(&DAT_0042005c + iVar6) = local_10;\n      *(uint **)(&DAT_00420060 + iVar6) = local_14;\n      param_2 = param_2 + 1;\n      param_5 = (int *)((int)param_5 + -1);\n    } while (param_5 != (int *)0x0);\n  }\n  *(undefined4 *)(&DAT_00420064 + iVar6) = 0;\n  *(undefined4 *)(&DAT_00420068 + iVar6) = 0;\n  (&DAT_00420074)[iVar6] = 0;\n  *(undefined4 *)(&DAT_0042006c + iVar6) = 0xffffffff;\n  *(undefined4 *)(&DAT_00420070 + iVar6) = 0xffffffff;\n  return param_6;\n}\n\n |
| 199 | s:FUN_0040f7d0 | s:0040f7d0 | s:0040f7d0 | s:0040f7ea | s:int * FUN_0040f7d0(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0040f7d0(int *param_1)\n\n{\n  FUN_0040fb5a((char *)&param_1,4,1,param_1);\n  return param_1;\n}\n\n |
| 200 | s:FUN_0040f7f0 | s:0040f7f0 | s:0040f7f0 | s:0040f84e | s:undefined FUN_0040f7f0(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040f7f0(int *param_1)\n\n{\n  int iVar1;\n  int *piVar2;\n  uint uVar3;\n  \n  piVar2 = FUN_0040f7d0(param_1);\n  if (piVar2 != (int *)0x1) {\n    FUN_00405e70(s_ScriptEdit__invliad_config_versi_0041c66c);\n  }\n  piVar2 = FUN_0040f7d0(param_1);\n  if (0 < (int)piVar2) {\n    do {\n      iVar1 = param_1[1];\n      param_1[1] = iVar1 + -1;\n      if (iVar1 + -1 < 0) {\n        uVar3 = FUN_00410c48(param_1);\n      }\n      else {\n        uVar3 = (uint)*(byte *)*param_1;\n        *param_1 = (int)((byte *)*param_1 + 1);\n      }\n      FUN_0040fc42(param_1,uVar3,1);\n      piVar2 = (int *)((int)piVar2 + -1);\n    } while (piVar2 != (int *)0x0);\n  }\n  return;\n}\n\n |
| 201 | s:FUN_0040f850 | s:0040f850 | s:0040f850 | s:0040f924 | s:undefined FUN_0040f850(int * param_1, size_t param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040f850(int *param_1,size_t param_2)\n\n{\n  int *piVar1;\n  size_t sVar2;\n  FILE *pFVar3;\n  char *pcVar4;\n  CHAR local_14 [20];\n  \n  sVar2 = param_2;\n  piVar1 = param_1;\n  while( true ) {\n    FUN_0040fb5a((char *)&param_1,4,1,piVar1);\n    if (((uint)piVar1[3] >> 4 & 1) != 0 \|\| param_1 == (int *)0xffffffff) break;\n    if (4 < (int)param_1 && *(short *)(sVar2 + 0xa3c) < 7) {\n      param_1 = (int *)((int)param_1 + 2);\n    }\n    FUN_0040fb5a((char *)&param_2,4,1,piVar1);\n    FUN_00410095(local_14,PTR_s__acsc_d_tmp_0041c620,param_1);\n    pFVar3 = (FILE *)FUN_00410068(local_14,&DAT_0041a274);\n    pcVar4 = _malloc(param_2);\n    FUN_0040fb5a(pcVar4,param_2,1,piVar1);\n    FUN_0040fcce(pcVar4,param_2,1,(int *)pFVar3);\n    FUN_0040fb04(pFVar3);\n  }\n  return;\n}\n\n |
| 202 | s:Ordinal_405 | s:0040f930 | s:0040f930 | s:0040f935 | s:undefined Ordinal_405(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_405(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f930. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_405();\n  return;\n}\n\n |
| 203 | s:Ordinal_403 | s:0040f936 | s:0040f936 | s:0040f93b | s:undefined Ordinal_403(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_403(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f936. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_403();\n  return;\n}\n\n |
| 204 | s:Ordinal_202 | s:0040f93c | s:0040f93c | s:0040f941 | s:undefined Ordinal_202(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_202(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f93c. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_202();\n  return;\n}\n\n |
| 205 | s:Ordinal_201 | s:0040f942 | s:0040f942 | s:0040f947 | s:undefined Ordinal_201(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_201(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f942. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_201();\n  return;\n}\n\n |
| 206 | s:Ordinal_502 | s:0040f948 | s:0040f948 | s:0040f94d | s:undefined Ordinal_502(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_502(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f948. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_502();\n  return;\n}\n\n |
| 207 | s:Ordinal_100 | s:0040f94e | s:0040f94e | s:0040f953 | s:undefined Ordinal_100(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_100(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040f94e. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_100();\n  return;\n}\n\n |
| 208 | s:FUN_0040f954 | s:0040f954 | s:0040f954 | s:0040f980 | s:undefined FUN_0040f954(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040f954(void)\n\n{\n  if (PTR_FUN_0041c698 != (undefined *)0x0) {\n    (*(code *)PTR_FUN_0041c698)();\n  }\n  FUN_0040fa3c((undefined4 *)&DAT_0041a01c,(undefined4 *)&DAT_0041a02c);\n  FUN_0040fa3c((undefined4 *)&DAT_0041a000,(undefined4 *)&DAT_0041a018);\n  return;\n}\n\n |
| 209 | s:FUN_0040f981 | s:0040f981 | s:0040f981 | s:0040f991 | s:undefined FUN_0040f981(UINT param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040f981(UINT param_1)\n\n{\n  FUN_0040f9a3(param_1,0,0);\n  return;\n}\n\n |
| 210 | s:__exit | s:0040f992 | s:0040f992 | s:0040f9a2 | s:void __exit(int _Code) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __exit\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __exit(int _Code)\n\n{\n  FUN_0040f9a3(_Code,1,0);\n  return;\n}\n\n |
| 211 | s:FUN_0040f9a3 | s:0040f9a3 | s:0040f9a3 | s:0040fa3b | s:undefined FUN_0040f9a3(UINT param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_0040f9a3(UINT param_1,int param_2,int param_3)\n\n{\n  HANDLE hProcess;\n  undefined4 *puVar1;\n  UINT uExitCode;\n  \n  if (DAT_0043a3a0 == 1) {\n    uExitCode = param_1;\n    hProcess = GetCurrentProcess();\n    TerminateProcess(hProcess,uExitCode);\n  }\n  _DAT_0043a39c = 1;\n  DAT_0043a398 = (undefined1)param_3;\n  if (param_2 == 0) {\n    if ((DAT_0043b9d0 != (undefined4 *)0x0) &&\n       (puVar1 = (undefined4 *)(DAT_0043b9cc - 4), DAT_0043b9d0 <= puVar1)) {\n      do {\n        if ((code *)*puVar1 != (code *)0x0) {\n          (*(code *)*puVar1)();\n        }\n        puVar1 = puVar1 + -1;\n      } while (DAT_0043b9d0 <= puVar1);\n    }\n    FUN_0040fa3c((undefined4 *)&DAT_0041a030,(undefined4 *)&DAT_0041a03c);\n  }\n  FUN_0040fa3c((undefined4 *)&DAT_0041a040,(undefined4 *)&DAT_0041a044);\n  if (param_3 == 0) {\n    DAT_0043a3a0 = 1;\n                    /* WARNING: Subroutine does not return */\n    ExitProcess(param_1);\n  }\n  return;\n}\n\n |
| 212 | s:FUN_0040fa3c | s:0040fa3c | s:0040fa3c | s:0040fa55 | s:undefined FUN_0040fa3c(undefined4 * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fa3c(undefined4 *param_1,undefined4 *param_2)\n\n{\n  for (; param_1 < param_2; param_1 = param_1 + 1) {\n    if ((code *)*param_1 != (code *)0x0) {\n      (*(code *)*param_1)();\n    }\n  }\n  return;\n}\n\n |
| 213 | s:FUN_0040fa56 | s:0040fa56 | s:0040fa56 | s:0040fac2 | s:undefined FUN_0040fa56(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fa56(int param_1)\n\n{\n  SIZE_T SVar1;\n  int *piVar2;\n  \n  SVar1 = FUN_00410f80(DAT_0043b9d0);\n  if (SVar1 < (uint)((int)DAT_0043b9cc + (4 - (int)DAT_0043b9d0))) {\n    SVar1 = FUN_00410f80(DAT_0043b9d0);\n    piVar2 = FUN_00410e60(DAT_0043b9d0,(uint *)(SVar1 + 0x10));\n    if (piVar2 == (int *)0x0) {\n      return;\n    }\n    DAT_0043b9cc = piVar2 + ((int)DAT_0043b9cc - (int)DAT_0043b9d0 >> 2);\n    DAT_0043b9d0 = piVar2;\n  }\n  *DAT_0043b9cc = param_1;\n  DAT_0043b9cc = DAT_0043b9cc + 1;\n  return;\n}\n\n |
| 214 | s:FUN_0040fac3 | s:0040fac3 | s:0040fac3 | s:0040fad4 | s:int FUN_0040fac3(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040fac3(int param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_0040fa56(param_1);\n  return (iVar1 != 0) - 1;\n}\n\n |
| 215 | s:FUN_0040fb04 | s:0040fb04 | s:0040fb04 | s:0040fb59 | s:undefined4 FUN_0040fb04(FILE * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040fb04(FILE *param_1)\n\n{\n  int iVar1;\n  undefined4 uVar2;\n  \n  uVar2 = 0xffffffff;\n  if ((param_1->_flag & 0x40U) == 0) {\n    if ((param_1->_flag & 0x83U) != 0) {\n      uVar2 = FUN_004110c2((int *)param_1);\n      __freebuf(param_1);\n      iVar1 = FUN_00410fa9(param_1->_file);\n      if (iVar1 < 0) {\n        uVar2 = 0xffffffff;\n      }\n      else if (param_1->_tmpfname != (char *)0x0) {\n        FUN_0040fec1(param_1->_tmpfname);\n        param_1->_tmpfname = (char *)0x0;\n      }\n    }\n  }\n  else {\n    uVar2 = 0xffffffff;\n  }\n  param_1->_flag = 0;\n  return uVar2;\n}\n\n |
| 216 | s:FUN_0040fb5a | s:0040fb5a | s:0040fb5a | s:0040fc41 | s:uint FUN_0040fb5a(char * param_1, uint param_2, uint param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0040fb5a(char *param_1,uint param_2,uint param_3,int *param_4)\n\n{\n  int *piVar1;\n  char *pcVar2;\n  int iVar3;\n  uint uVar4;\n  char *pcVar5;\n  char *pcVar6;\n  char *pcVar7;\n  \n  piVar1 = param_4;\n  pcVar6 = (char *)(param_2 * param_3);\n  if (pcVar6 == (char *)0x0) {\n    return 0;\n  }\n  pcVar5 = param_1;\n  param_1 = pcVar6;\n  if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {\n    param_4 = (int *)0x1000;\n  }\n  else {\n    param_4 = (int *)param_4[6];\n  }\n  do {\n    if (((*(ushort *)(piVar1 + 3) & 0x10c) == 0) \|\|\n       (pcVar2 = (char *)piVar1[1], pcVar2 == (char *)0x0)) {\n      if (param_1 < param_4) {\n        uVar4 = FUN_00410c48(piVar1);\n        if (uVar4 == 0xffffffff) goto LAB_0040fc36;\n        *pcVar5 = (char)uVar4;\n        param_4 = (int *)piVar1[6];\n        pcVar5 = pcVar5 + 1;\n        param_1 = param_1 + -1;\n      }\n      else {\n        pcVar2 = param_1;\n        if (param_4 != (int *)0x0) {\n          pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);\n        }\n        iVar3 = FUN_00411194(piVar1[4],pcVar5,pcVar2);\n        if (iVar3 == 0) {\n          piVar1[3] = piVar1[3] \| 0x10;\nLAB_0040fc36:\n          return (uint)((int)pcVar6 - (int)param_1) / param_2;\n        }\n        if (iVar3 == -1) {\n          piVar1[3] = piVar1[3] \| 0x20;\n          goto LAB_0040fc36;\n        }\n        param_1 = param_1 + -iVar3;\n        pcVar5 = pcVar5 + iVar3;\n      }\n    }\n    else {\n      pcVar7 = param_1;\n      if (pcVar2 <= param_1) {\n        pcVar7 = pcVar2;\n      }\n      FUN_00411390((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);\n      param_1 = param_1 + -(int)pcVar7;\n      piVar1[1] = piVar1[1] - (int)pcVar7;\n      *piVar1 = (int)(pcVar7 + *piVar1);\n      pcVar5 = pcVar5 + (int)pcVar7;\n    }\n    if (param_1 == (char *)0x0) {\n      return param_3;\n    }\n  } while( true );\n}\n\n |
| 217 | s:FUN_0040fc42 | s:0040fc42 | s:0040fc42 | s:0040fccd | s:int FUN_0040fc42(int * param_1, int param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040fc42(int *param_1,int param_2,DWORD param_3)\n\n{\n  uint uVar1;\n  int iVar2;\n  DWORD DVar3;\n  \n  if (((param_1[3] & 0x83U) == 0) \|\| (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {\n    DAT_0043a358 = 0x16;\n    iVar2 = -1;\n  }\n  else {\n    param_1[3] = param_1[3] & 0xffffffef;\n    if (param_3 == 1) {\n      iVar2 = FUN_0040fef0((char *)param_1);\n      param_2 = param_2 + iVar2;\n      param_3 = 0;\n    }\n    FUN_004110c2(param_1);\n    uVar1 = param_1[3];\n    if ((uVar1 & 0x80) == 0) {\n      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {\n        param_1[6] = 0x200;\n      }\n    }\n    else {\n      param_1[3] = uVar1 & 0xfffffffc;\n    }\n    DVar3 = FUN_004116c5(param_1[4],param_2,param_3);\n    iVar2 = (DVar3 != 0xffffffff) - 1;\n  }\n  return iVar2;\n}\n\n |
| 218 | s:FUN_0040fcce | s:0040fcce | s:0040fcce | s:0040fdd7 | s:uint FUN_0040fcce(char * param_1, uint param_2, uint param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0040fcce(char *param_1,uint param_2,uint param_3,int *param_4)\n\n{\n  int *piVar1;\n  int iVar2;\n  int *piVar3;\n  uint uVar4;\n  int *piVar5;\n  int *piVar6;\n  int *piVar7;\n  \n  piVar1 = param_4;\n  piVar6 = (int *)(param_2 * param_3);\n  if (piVar6 == (int *)0x0) {\n    param_3 = 0;\n  }\n  else {\n    piVar5 = piVar6;\n    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {\n      param_4 = (int *)0x1000;\n    }\n    else {\n      param_4 = (int *)param_4[6];\n    }\n    do {\n      if (((piVar1[3] & 0x108U) == 0) \|\| (piVar7 = (int *)piVar1[1], piVar7 == (int *)0x0)) {\n        if (param_4 <= piVar5) {\n          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_004110c2(piVar1), iVar2 != 0)) {\nLAB_0040fdcf:\n            return (uint)((int)piVar6 - (int)piVar5) / param_2;\n          }\n          if (param_4 == (int *)0x0) {\n            piVar7 = piVar5;\n          }\n          else {\n            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);\n          }\n          piVar3 = (int *)FUN_00411874(piVar1[4],param_1,(DWORD)piVar7);\n          if ((piVar3 == (int *)0xffffffff) \|\|\n             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {\n            piVar1[3] = piVar1[3] \| 0x20;\n            goto LAB_0040fdcf;\n          }\n          goto LAB_0040fd86;\n        }\n        uVar4 = FUN_0041175f((int)*param_1,piVar1);\n        if (uVar4 == 0xffffffff) goto LAB_0040fdcf;\n        param_1 = param_1 + 1;\n        param_4 = (int *)piVar1[6];\n        piVar5 = (int *)((int)piVar5 - 1);\n        if ((int)param_4 < 1) {\n          param_4 = (int *)0x1;\n        }\n      }\n      else {\n        piVar3 = piVar5;\n        if (piVar7 <= piVar5) {\n          piVar3 = piVar7;\n        }\n        FUN_00411390((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);\n        piVar1[1] = piVar1[1] - (int)piVar3;\n        *piVar1 = *piVar1 + (int)piVar3;\n        piVar5 = (int *)((int)piVar5 - (int)piVar3);\nLAB_0040fd86:\n        param_1 = param_1 + (int)piVar3;\n      }\n    } while (piVar5 != (int *)0x0);\n  }\n  return param_3;\n}\n\n |
| 219 | s:_malloc | s:0040fdd8 | s:0040fdd8 | s:0040fde9 | s:void * _malloc(size_t _Size) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _malloc\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl _malloc(size_t _Size)\n\n{\n  void *pvVar1;\n  \n  pvVar1 = __nh_malloc(_Size,DAT_0043a3d4);\n  return pvVar1;\n}\n\n |
| 220 | s:__nh_malloc | s:0040fdea | s:0040fdea | s:0040fe15 | s:void * __nh_malloc(size_t _Size, int _NhFlag) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __nh_malloc\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl __nh_malloc(size_t _Size,int _NhFlag)\n\n{\n  void *pvVar1;\n  int iVar2;\n  \n  if (_Size < 0xffffffe1) {\n    do {\n      pvVar1 = (void *)FUN_0040fe16((uint *)_Size);\n      if (pvVar1 != (void *)0x0) {\n        return pvVar1;\n      }\n      if (_NhFlag == 0) {\n        return (void *)0x0;\n      }\n      iVar2 = FUN_00411a21(_Size);\n    } while (iVar2 != 0);\n  }\n  return (void *)0x0;\n}\n\n |
| 221 | s:FUN_0040fe16 | s:0040fe16 | s:0040fe16 | s:0040fe4b | s:undefined FUN_0040fe16(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fe16(uint *param_1)\n\n{\n  int *piVar1;\n  \n  if ((param_1 <= DAT_0041c6c4) && (piVar1 = FUN_00411e0c(param_1), piVar1 != (int *)0x0)) {\n    return;\n  }\n  if (param_1 == (uint *)0x0) {\n    param_1 = (uint *)0x1;\n  }\n  HeapAlloc(DAT_0043b9bc,0,(int)param_1 + 0xfU & 0xfffffff0);\n  return;\n}\n\n |
| 222 | s:FUN_0040fe4c | s:0040fe4c | s:0040fe4c | s:0040fe9c | s:int FUN_0040fe4c(undefined1 * param_1, byte * param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040fe4c(undefined1 *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  int iVar1;\n  undefined1 *local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_18;\n  \n  local_1c = param_1;\n  local_24 = param_1;\n  local_18 = 0x42;\n  local_20 = 0x7fffffff;\n  iVar1 = FUN_004125b7((int *)&local_24,param_2,param_3);\n  local_20 = local_20 + -1;\n  if (local_20 < 0) {\n    FUN_0041175f(0,(int *)&local_24);\n  }\n  else {\n    *local_24 = 0;\n  }\n  return iVar1;\n}\n\n |
| 223 | s:FUN_0040fe9d | s:0040fe9d | s:0040fe9d | s:0040fec0 | s:uint FUN_0040fe9d(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0040fe9d(uint param_1,int *param_2)\n\n{\n  int *piVar1;\n  uint uVar2;\n  \n  piVar1 = param_2 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar2 = FUN_0041175f(param_1,param_2);\n    return uVar2;\n  }\n  *(undefined1 *)*param_2 = (undefined1)param_1;\n  *param_2 = *param_2 + 1;\n  return param_1 & 0xff;\n}\n\n |
| 224 | s:FUN_0040fec1 | s:0040fec1 | s:0040fec1 | s:0040feef | s:undefined FUN_0040fec1(LPVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fec1(LPVOID param_1)\n\n{\n  uint *puVar1;\n  \n  if (param_1 != (LPVOID)0x0) {\n    puVar1 = (uint *)FUN_00411ab6((int)param_1);\n    if (puVar1 != (uint *)0x0) {\n      FUN_00411ae1(puVar1,(uint)param_1);\n      return;\n    }\n    HeapFree(DAT_0043b9bc,0,param_1);\n  }\n  return;\n}\n\n |
| 225 | s:FUN_0040fef0 | s:0040fef0 | s:0040fef0 | s:00410047 | s:int FUN_0040fef0(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040fef0(char *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  byte bVar3;\n  char *pcVar4;\n  DWORD DVar5;\n  char *pcVar6;\n  char *pcVar7;\n  char *pcVar8;\n  int iVar9;\n  int local_c;\n  DWORD local_8;\n  \n  pcVar7 = param_1;\n  uVar1 = *(uint *)(param_1 + 0x10);\n  if (*(int *)(param_1 + 4) < 0) {\n    param_1[4] = '\\0';\n    param_1[5] = '\\0';\n    param_1[6] = '\\0';\n    param_1[7] = '\\0';\n  }\n  local_8 = FUN_004116c5(uVar1,0,1);\n  if ((int)local_8 < 0) {\nLAB_0040ff7a:\n    local_c = -1;\n  }\n  else {\n    uVar2 = *(uint *)(param_1 + 0xc);\n    if ((uVar2 & 0x108) == 0) {\n      return local_8 - *(int *)(param_1 + 4);\n    }\n    pcVar4 = *(char **)param_1;\n    pcVar6 = *(char **)(param_1 + 8);\n    local_c = (int)pcVar4 - (int)pcVar6;\n    if ((uVar2 & 3) == 0) {\n      if ((uVar2 & 0x80) == 0) {\n        DAT_0043a358 = 0x16;\n        goto LAB_0040ff7a;\n      }\n    }\n    else if ((*(byte *)((&DAT_0043b8a0)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {\n      for (pcVar8 = pcVar6; pcVar8 < pcVar4; pcVar8 = pcVar8 + 1) {\n        if (*pcVar8 == '\\n') {\n          local_c = local_c + 1;\n        }\n      }\n    }\n    if (local_8 != 0) {\n      if ((param_1[0xc] & 1U) != 0) {\n        if (*(int *)(param_1 + 4) == 0) {\n          local_c = 0;\n        }\n        else {\n          pcVar4 = pcVar4 + (*(int *)(param_1 + 4) - (int)pcVar6);\n          iVar9 = (uVar1 & 0x1f) * 8;\n          if ((*(byte *)(iVar9 + 4 + (&DAT_0043b8a0)[(int)uVar1 >> 5]) & 0x80) != 0) {\n            DVar5 = FUN_004116c5(uVar1,0,2);\n            if (DVar5 == local_8) {\n              pcVar6 = *(char **)(param_1 + 8);\n              pcVar8 = pcVar4 + (int)pcVar6;\n              param_1 = pcVar4;\n              for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {\n                if (*pcVar6 == '\\n') {\n                  param_1 = param_1 + 1;\n                }\n              }\n              bVar3 = pcVar7[0xd] & 0x20;\n            }\n            else {\n              FUN_004116c5(uVar1,local_8,0);\n              pcVar7 = (char *)0x200;\n              if ((((char *)0x200 < pcVar4) \|\| ((*(uint *)(param_1 + 0xc) & 8) == 0)) \|\|\n                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {\n                pcVar7 = *(char **)(param_1 + 0x18);\n              }\n              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_0043b8a0)[(int)uVar1 >> 5]) & 4;\n              param_1 = pcVar7;\n            }\n            pcVar4 = param_1;\n            if (bVar3 != 0) {\n              pcVar4 = param_1 + 1;\n            }\n          }\n          param_1 = pcVar4;\n          local_8 = local_8 - (int)param_1;\n        }\n      }\n      local_c = local_c + local_8;\n    }\n  }\n  return local_c;\n}\n\n |
| 226 | s:FUN_00410048 | s:00410048 | s:00410048 | s:00410067 | s:undefined FUN_00410048(LPCSTR param_1, char * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410048(LPCSTR param_1,char *param_2,uint param_3)\n\n{\n  undefined4 *puVar1;\n  \n  puVar1 = FUN_004130dc();\n  if (puVar1 == (undefined4 *)0x0) {\n    return;\n  }\n  FUN_00412f6c(param_1,param_2,param_3,puVar1);\n  return;\n}\n\n |
| 227 | s:FUN_00410068 | s:00410068 | s:00410068 | s:0041007a | s:undefined FUN_00410068(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410068(LPCSTR param_1,char *param_2)\n\n{\n  FUN_00410048(param_1,param_2,0x40);\n  return;\n}\n\n |
| 228 | s:FUN_0041007b | s:0041007b | s:0041007b | s:00410094 | s:uint FUN_0041007b(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0041007b(undefined4 *param_1)\n\n{\n  int *piVar1;\n  byte bVar2;\n  uint uVar3;\n  \n  piVar1 = param_1 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar3 = FUN_00410c48(param_1);\n    return uVar3;\n  }\n  bVar2 = *(byte *)*param_1;\n  *param_1 = (byte *)*param_1 + 1;\n  return (uint)bVar2;\n}\n\n |
| 229 | s:FUN_00410095 | s:00410095 | s:00410095 | s:004100e6 | s:int FUN_00410095(undefined1 * param_1, byte * param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00410095(undefined1 *param_1,byte *param_2,undefined4 param_3)\n\n{\n  int iVar1;\n  undefined1 *local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_18;\n  \n  local_1c = param_1;\n  local_24 = param_1;\n  local_18 = 0x42;\n  local_20 = 0x7fffffff;\n  iVar1 = FUN_004125b7((int *)&local_24,param_2,&param_3);\n  local_20 = local_20 + -1;\n  if (local_20 < 0) {\n    FUN_0041175f(0,(int *)&local_24);\n  }\n  else {\n    *local_24 = 0;\n  }\n  return iVar1;\n}\n\n |
| 230 | s:FUN_004100e7 | s:004100e7 | s:004100e7 | s:00410117 | s:int FUN_004100e7(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004100e7(byte *param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = FUN_00413154((undefined4 *)&DAT_0041c6f8);\n  iVar2 = FUN_004125b7((int *)&DAT_0041c6f8,param_1,&param_2);\n  FUN_004131e1(iVar1,(int *)&DAT_0041c6f8);\n  return iVar2;\n}\n\n |
| 231 | s:FUN_00410118 | s:00410118 | s:00410118 | s:004101a2 | s:int FUN_00410118(void * this, byte * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __thiscall FUN_00410118(void *this,byte *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  uint uVar4;\n  byte *pbVar5;\n  undefined *puVar6;\n  \n  while( true ) {\n    if (DAT_0041cb64 < 2) {\n      uVar1 = (byte)PTR_DAT_0041c958[(uint)*param_1 * 2] & 8;\n      this = PTR_DAT_0041c958;\n    }\n    else {\n      puVar6 = (undefined *)0x8;\n      uVar1 = FUN_004132d7(this,(uint)*param_1,8);\n      this = puVar6;\n    }\n    if (uVar1 == 0) break;\n    param_1 = param_1 + 1;\n  }\n  uVar1 = (uint)*param_1;\n  pbVar5 = param_1 + 1;\n  if ((uVar1 == 0x2d) \|\| (uVar4 = uVar1, uVar1 == 0x2b)) {\n    uVar4 = (uint)*pbVar5;\n    pbVar5 = param_1 + 2;\n  }\n  iVar3 = 0;\n  while( true ) {\n    if (DAT_0041cb64 < 2) {\n      uVar2 = (byte)PTR_DAT_0041c958[uVar4 * 2] & 4;\n    }\n    else {\n      puVar6 = (undefined *)0x4;\n      uVar2 = FUN_004132d7(this,uVar4,4);\n      this = puVar6;\n    }\n    if (uVar2 == 0) break;\n    iVar3 = (uVar4 - 0x30) + iVar3 * 10;\n    uVar4 = (uint)*pbVar5;\n    pbVar5 = pbVar5 + 1;\n  }\n  if (uVar1 == 0x2d) {\n    iVar3 = -iVar3;\n  }\n  return iVar3;\n}\n\n |
| 232 | s:FUN_004101a3 | s:004101a3 | s:004101a3 | s:004101ad | s:undefined FUN_004101a3(void * this, byte * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_004101a3(void *this,byte *param_1)\n\n{\n  FUN_00410118(this,param_1);\n  return;\n}\n\n |
| 233 | s:FUN_004101ae | s:004101ae | s:004101ae | s:00410278 | s:uint FUN_004101ae(void * this, uint param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_004101ae(void *this,uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  void *local_8;\n  \n  uVar1 = param_1;\n  if (DAT_0043a3f4 == 0) {\n    if ((int)param_1 < 0x41) {\n      return param_1;\n    }\n    if ((int)param_1 < 0x5b) {\n      return param_1 + 0x20;\n    }\n    return param_1;\n  }\n  iVar3 = 1;\n  local_8 = this;\n  if ((int)param_1 < 0x100) {\n    if (DAT_0041cb64 < 2) {\n      uVar2 = (byte)PTR_DAT_0041c958[param_1 * 2] & 1;\n    }\n    else {\n      uVar2 = FUN_004132d7(this,param_1,1);\n    }\n    if (uVar2 == 0) {\n      return uVar1;\n    }\n  }\n  if ((PTR_DAT_0041c958[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {\n    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;\n  }\n  else {\n    uVar2 = param_1 >> 0x10;\n    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));\n    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;\n    iVar3 = 2;\n  }\n  iVar3 = FUN_00413384(DAT_0043a3f4,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);\n  if (iVar3 == 0) {\n    return uVar1;\n  }\n  if (iVar3 == 1) {\n    return (uint)local_8 & 0xff;\n  }\n  return (uint)local_8 & 0xffff;\n}\n\n |
| 234 | s:FUN_00410279 | s:00410279 | s:00410279 | s:0041030e | s:char * FUN_00410279(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00410279(int param_1)\n\n{\n  char *pcVar1;\n  int iVar2;\n  uint *local_14;\n  undefined *local_10;\n  int local_c;\n  undefined4 local_8;\n  \n  local_14 = (uint *)FUN_00410b89((uchar *)"COMSPEC");\n  if (param_1 == 0) {\n    if (local_14 == (uint *)0x0) {\n      pcVar1 = (char *)0x0;\n    }\n    else {\n      iVar2 = FUN_004138d0((LPCSTR)local_14,0);\n      pcVar1 = (char *)(uint)(iVar2 == 0);\n    }\n  }\n  else {\n    local_10 = &DAT_004192a4;\n    local_c = param_1;\n    local_8 = 0;\n    if (local_14 != (uint *)0x0) {\n      pcVar1 = FUN_00413736(0,local_14,&local_14,(char *)0x0);\n      if (pcVar1 != (char *)0xffffffff) {\n        return pcVar1;\n      }\n      if ((DAT_0043a358 != 2) && (DAT_0043a358 != 0xd)) {\n        return (char *)0xffffffff;\n      }\n    }\n    local_14 = (uint *)0x419298;\n    if ((DAT_0043a365 & 0x80) == 0) {\n      local_14 = (uint *)0x419290;\n    }\n    pcVar1 = FUN_004135d3(0,local_14,&local_14,(char *)0x0);\n  }\n  return pcVar1;\n}\n\n |
| 235 | s:FUN_0041030f | s:0041030f | s:0041030f | s:0041038b | s:int * FUN_0041030f(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0041030f(int param_1,int param_2)\n\n{\n  int *piVar1;\n  int iVar2;\n  uint *_Size;\n  uint *puVar3;\n  \n  _Size = (uint *)(param_1 * param_2);\n  puVar3 = _Size;\n  if (_Size < (uint *)0xffffffe1) {\n    if (_Size == (uint *)0x0) {\n      puVar3 = (uint *)0x1;\n    }\n    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);\n  }\n  do {\n    if (puVar3 < (uint *)0xffffffe1) {\n      if ((_Size <= DAT_0041c6c4) && (piVar1 = FUN_00411e0c(_Size), piVar1 != (int *)0x0)) {\n        _memset(piVar1,0,(size_t)_Size);\n        return piVar1;\n      }\n      piVar1 = HeapAlloc(DAT_0043b9bc,8,(SIZE_T)puVar3);\n      if (piVar1 != (int *)0x0) {\n        return piVar1;\n      }\n    }\n    if (DAT_0043a3d4 == 0) {\n      return (int *)0x0;\n    }\n    iVar2 = FUN_00411a21(puVar3);\n  } while (iVar2 != 0);\n  return (int *)0x0;\n}\n\n |
| 236 | s:FUN_00410390 | s:00410390 | s:00410390 | s:00413984 | s:uint * FUN_00410390(uint * param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410390(uint *param_1,char *param_2)\n\n{\n  char *pcVar1;\n  char *pcVar2;\n  char cVar3;\n  uint *puVar4;\n  uint uVar5;\n  char cVar6;\n  uint uVar7;\n  char *pcVar8;\n  uint uVar9;\n  uint *puVar10;\n  \n  cVar3 = *param_2;\n  if (cVar3 == '\\0') {\n    return param_1;\n  }\n  if (param_2[1] == '\\0') {\n    while (((uint)param_1 & 3) != 0) {\n      uVar5 = *param_1;\n      if ((char)uVar5 == cVar3) {\n        return param_1;\n      }\n      param_1 = (uint *)((int)param_1 + 1);\n      if ((char)uVar5 == '\\0') {\n        return (uint *)0x0;\n      }\n    }\n    while( true ) {\n      while( true ) {\n        uVar5 = *param_1;\n        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));\n        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;\n        puVar10 = param_1 + 1;\n        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;\n        param_1 = puVar10;\n        if ((uVar7 & 0x81010100) != 0) {\n          if ((uVar7 & 0x1010100) != 0) {\n            return (uint *)0x0;\n          }\n          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {\n            return (uint *)0x0;\n          }\n        }\n      }\n      uVar5 = *param_1;\n      if ((char)uVar5 == cVar3) {\n        return param_1;\n      }\n      if ((char)uVar5 == '\\0') {\n        return (uint *)0x0;\n      }\n      cVar6 = (char)(uVar5 >> 8);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 1);\n      }\n      if (cVar6 == '\\0') {\n        return (uint *)0x0;\n      }\n      cVar6 = (char)(uVar5 >> 0x10);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 2);\n      }\n      if (cVar6 == '\\0') break;\n      cVar6 = (char)(uVar5 >> 0x18);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 3);\n      }\n      param_1 = puVar10;\n      if (cVar6 == '\\0') {\n        return (uint *)0x0;\n      }\n    }\n    return (uint *)0x0;\n  }\n  do {\n    cVar6 = (char)*param_1;\n    do {\n      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {\n        if (cVar6 == '\\0') {\n          return (uint *)0x0;\n        }\n        cVar6 = *(char *)param_1;\n      }\n      cVar6 = *(char *)param_1;\n      pcVar8 = param_2;\n      puVar4 = puVar10;\n    } while (cVar6 != param_2[1]);\n    do {\n      if (pcVar8[2] == '\\0') {\n        return puVar10;\n      }\n      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;\n      pcVar1 = pcVar8 + 3;\n      if (*pcVar1 == '\\0') {\n        return puVar10;\n      }\n      pcVar2 = (char *)((int)puVar4 + 3);\n      pcVar8 = pcVar8 + 2;\n      puVar4 = (uint *)((int)puVar4 + 2);\n    } while (*pcVar1 == *pcVar2);\n  } while( true );\n}\n\n |
| 237 | s:FUN_00410410 | s:00410410 | s:00410410 | s:00410426 | s:undefined FUN_00410410(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00410410(void)\n\n{\n  void *extraout_ECX;\n  \n  FUN_00410428();\n  _DAT_0043a3a8 = FUN_00413a9c();\n  FUN_00413a4c(extraout_ECX);\n  return;\n}\n\n |
| 238 | s:FUN_00410428 | s:00410428 | s:00410428 | s:0041045f | s:undefined FUN_00410428(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00410428(void)\n\n{\n  PTR_FUN_0041cb84 = &LAB_00413b1f;\n  PTR_FUN_0041cb80 = __cfltcvt;\n  PTR_FUN_0041cb88 = __fassign;\n  PTR_FUN_0041cb8c = FUN_00413ac5;\n  PTR_FUN_0041cb90 = &LAB_00413b6d;\n  PTR_FUN_0041cb94 = __cfltcvt;\n  return;\n}\n\n |
| 239 | s:__ftol | s:00410460 | s:00410460 | s:00410486 | s:longlong __ftol(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __ftol\n   \n   Library: Visual Studio */\n\nlonglong __ftol(void)\n\n{\n  float10 in_ST0;\n  \n  return (longlong)ROUND(in_ST0);\n}\n\n |
| 240 | s:FUN_00410487 | s:00410487 | s:00410487 | s:00410490 | s:undefined FUN_00410487(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410487(undefined4 param_1)\n\n{\n  DAT_0041c6a4 = param_1;\n  return;\n}\n\n |
| 241 | s:FUN_00410491 | s:00410491 | s:00410491 | s:004104ae | s:uint FUN_00410491(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_00410491(void)\n\n{\n  DAT_0041c6a4 = DAT_0041c6a4 * 0x343fd + 0x269ec3;\n  return DAT_0041c6a4 >> 0x10 & 0x7fff;\n}\n\n |
| 242 | s:_strncpy | s:004104b0 | s:004104b0 | s:004105ad | s:char * _strncpy(char * _Dest, char * _Source, size_t _Count) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strncpy\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nchar * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)\n\n{\n  uint uVar1;\n  uint uVar2;\n  char cVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  if (_Count == 0) {\n    return _Dest;\n  }\n  puVar5 = (uint *)_Dest;\n  if (((uint)_Source & 3) != 0) {\n    while( true ) {\n      uVar4 = *(uint *)_Source;\n      _Source = (char *)((int)_Source + 1);\n      *(char *)puVar5 = (char)uVar4;\n      puVar5 = (uint *)((int)puVar5 + 1);\n      _Count = _Count - 1;\n      if (_Count == 0) {\n        return _Dest;\n      }\n      if ((char)uVar4 == '\\0') break;\n      if (((uint)_Source & 3) == 0) {\n        uVar4 = _Count >> 2;\n        goto joined_r0x004104ee;\n      }\n    }\n    do {\n      if (((uint)puVar5 & 3) == 0) {\n        uVar4 = _Count >> 2;\n        cVar3 = '\\0';\n        if (uVar4 == 0) goto LAB_0041052b;\n        goto LAB_00410599;\n      }\n      *(char *)puVar5 = '\\0';\n      puVar5 = (uint *)((int)puVar5 + 1);\n      _Count = _Count - 1;\n    } while (_Count != 0);\n    return _Dest;\n  }\n  uVar4 = _Count >> 2;\n  if (uVar4 != 0) {\n    do {\n      uVar1 = *(uint *)_Source;\n      uVar2 = *(uint *)_Source;\n      _Source = (char *)((int)_Source + 4);\n      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {\n        if ((char)uVar2 == '\\0') {\n          *puVar5 = 0;\njoined_r0x00410595:\n          while( true ) {\n            uVar4 = uVar4 - 1;\n            puVar5 = puVar5 + 1;\n            if (uVar4 == 0) break;\nLAB_00410599:\n            *puVar5 = 0;\n          }\n          cVar3 = '\\0';\n          _Count = _Count & 3;\n          if (_Count != 0) goto LAB_0041052b;\n          return _Dest;\n        }\n        if ((char)(uVar2 >> 8) == '\\0') {\n          *puVar5 = uVar2 & 0xff;\n          goto joined_r0x00410595;\n        }\n        if ((uVar2 & 0xff0000) == 0) {\n          *puVar5 = uVar2 & 0xffff;\n          goto joined_r0x00410595;\n        }\n        if ((uVar2 & 0xff000000) == 0) {\n          *puVar5 = uVar2;\n          goto joined_r0x00410595;\n        }\n      }\n      *puVar5 = uVar2;\n      puVar5 = puVar5 + 1;\n      uVar4 = uVar4 - 1;\njoined_r0x004104ee:\n    } while (uVar4 != 0);\n    _Count = _Count & 3;\n    if (_Count == 0) {\n      return _Dest;\n    }\n  }\n  do {\n    cVar3 = (char)*(uint *)_Source;\n    _Source = (char *)((int)_Source + 1);\n    *(char *)puVar5 = cVar3;\n    puVar5 = (uint *)((int)puVar5 + 1);\n    if (cVar3 == '\\0') {\n      while (_Count = _Count - 1, _Count != 0) {\nLAB_0041052b:\n        *(char *)puVar5 = cVar3;\n        puVar5 = (uint *)((int)puVar5 + 1);\n      }\n      return _Dest;\n    }\n    _Count = _Count - 1;\n  } while (_Count != 0);\n  return _Dest;\n}\n\n |
| 243 | s:_strlen | s:004105b0 | s:004105b0 | s:0041062a | s:size_t _strlen(char * _Str) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strlen\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nsize_t __cdecl _strlen(char *_Str)\n\n{\n  uint uVar1;\n  uint *puVar2;\n  uint *puVar3;\n  \n  puVar2 = (uint *)_Str;\n  do {\n    if (((uint)puVar2 & 3) == 0) goto LAB_004105d0;\n    uVar1 = *puVar2;\n    puVar2 = (uint *)((int)puVar2 + 1);\n  } while ((char)uVar1 != '\\0');\nLAB_00410603:\n  return (size_t)((int)puVar2 + (-1 - (int)_Str));\nLAB_004105d0:\n  do {\n    do {\n      puVar3 = puVar2;\n      puVar2 = puVar3 + 1;\n    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);\n    uVar1 = *puVar3;\n    if ((char)uVar1 == '\\0') {\n      return (int)puVar3 - (int)_Str;\n    }\n    if ((char)(uVar1 >> 8) == '\\0') {\n      return (size_t)((int)puVar3 + (1 - (int)_Str));\n    }\n    if ((uVar1 & 0xff0000) == 0) {\n      return (size_t)((int)puVar3 + (2 - (int)_Str));\n    }\n  } while ((uVar1 & 0xff000000) != 0);\n  goto LAB_00410603;\n}\n\n |
| 244 | s:FUN_00410630 | s:00410630 | s:00410630 | s:00410636 | s:uint * FUN_00410630(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410630(uint *param_1,uint *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  uint uVar3;\n  uint *puVar4;\n  \n  puVar4 = param_1;\n  while (((uint)param_2 & 3) != 0) {\n    bVar1 = (byte)*param_2;\n    uVar3 = (uint)bVar1;\n    param_2 = (uint *)((int)param_2 + 1);\n    if (bVar1 == 0) goto LAB_00410718;\n    *(byte *)puVar4 = bVar1;\n    puVar4 = (uint *)((int)puVar4 + 1);\n  }\n  do {\n    uVar2 = *param_2;\n    uVar3 = *param_2;\n    param_2 = param_2 + 1;\n    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {\n      if ((char)uVar3 == '\\0') {\nLAB_00410718:\n        *(byte *)puVar4 = (byte)uVar3;\n        return param_1;\n      }\n      if ((char)(uVar3 >> 8) == '\\0') {\n        *(short *)puVar4 = (short)uVar3;\n        return param_1;\n      }\n      if ((uVar3 & 0xff0000) == 0) {\n        *(short *)puVar4 = (short)uVar3;\n        *(byte *)((int)puVar4 + 2) = 0;\n        return param_1;\n      }\n      if ((uVar3 & 0xff000000) == 0) {\n        *puVar4 = uVar3;\n        return param_1;\n      }\n    }\n    *puVar4 = uVar3;\n    puVar4 = puVar4 + 1;\n  } while( true );\n}\n\n |
| 245 | s:FUN_00410640 | s:00410640 | s:00410640 | s:0041071f | s:uint * FUN_00410640(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410640(uint *param_1,uint *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  uint *puVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  puVar3 = param_1;\n  do {\n    if (((uint)puVar3 & 3) == 0) goto LAB_0041065c;\n    uVar4 = *puVar3;\n    puVar3 = (uint *)((int)puVar3 + 1);\n  } while ((byte)uVar4 != 0);\n  goto LAB_0041068f;\n  while( true ) {\n    if ((uVar4 & 0xff0000) == 0) {\n      puVar5 = (uint *)((int)puVar5 + 2);\n      goto joined_r0x004106ab;\n    }\n    if ((uVar4 & 0xff000000) == 0) break;\nLAB_0041065c:\n    do {\n      puVar5 = puVar3;\n      puVar3 = puVar5 + 1;\n    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);\n    uVar4 = *puVar5;\n    if ((char)uVar4 == '\\0') goto joined_r0x004106ab;\n    if ((char)(uVar4 >> 8) == '\\0') {\n      puVar5 = (uint *)((int)puVar5 + 1);\n      goto joined_r0x004106ab;\n    }\n  }\nLAB_0041068f:\n  puVar5 = (uint *)((int)puVar3 + -1);\njoined_r0x004106ab:\n  do {\n    if (((uint)param_2 & 3) == 0) {\n      do {\n        uVar2 = *param_2;\n        uVar4 = *param_2;\n        param_2 = param_2 + 1;\n        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {\n          if ((char)uVar4 == '\\0') {\nLAB_00410718:\n            *(byte *)puVar5 = (byte)uVar4;\n            return param_1;\n          }\n          if ((char)(uVar4 >> 8) == '\\0') {\n            *(short *)puVar5 = (short)uVar4;\n            return param_1;\n          }\n          if ((uVar4 & 0xff0000) == 0) {\n            *(short *)puVar5 = (short)uVar4;\n            *(byte *)((int)puVar5 + 2) = 0;\n            return param_1;\n          }\n          if ((uVar4 & 0xff000000) == 0) {\n            *puVar5 = uVar4;\n            return param_1;\n          }\n        }\n        *puVar5 = uVar4;\n        puVar5 = puVar5 + 1;\n      } while( true );\n    }\n    bVar1 = (byte)*param_2;\n    uVar4 = (uint)bVar1;\n    param_2 = (uint *)((int)param_2 + 1);\n    if (bVar1 == 0) goto LAB_00410718;\n    *(byte *)puVar5 = bVar1;\n    puVar5 = (uint *)((int)puVar5 + 1);\n  } while( true );\n}\n\n |
| 246 | s:_strcmp | s:00410720 | s:00410720 | s:004107a3 | s:int _strcmp(char * _Str1, char * _Str2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strcmp\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl _strcmp(char *_Str1,char *_Str2)\n\n{\n  undefined2 uVar1;\n  undefined4 uVar2;\n  byte bVar3;\n  bool bVar4;\n  \n  if (((uint)_Str1 & 3) != 0) {\n    if (((uint)_Str1 & 1) != 0) {\n      bVar3 = *_Str1;\n      _Str1 = _Str1 + 1;\n      bVar4 = bVar3 < (byte)*_Str2;\n      if (bVar3 != *_Str2) goto LAB_00410764;\n      _Str2 = _Str2 + 1;\n      if (bVar3 == 0) {\n        return 0;\n      }\n      if (((uint)_Str1 & 2) == 0) goto LAB_00410730;\n    }\n    uVar1 = *(undefined2 *)_Str1;\n    _Str1 = _Str1 + 2;\n    bVar3 = (byte)uVar1;\n    bVar4 = bVar3 < (byte)*_Str2;\n    if (bVar3 != *_Str2) goto LAB_00410764;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((ushort)uVar1 >> 8);\n    bVar4 = bVar3 < (byte)_Str2[1];\n    if (bVar3 != _Str2[1]) goto LAB_00410764;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    _Str2 = _Str2 + 2;\n  }\nLAB_00410730:\n  while( true ) {\n    uVar2 = *(undefined4 *)_Str1;\n    bVar3 = (byte)uVar2;\n    bVar4 = bVar3 < (byte)*_Str2;\n    if (bVar3 != *_Str2) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 8);\n    bVar4 = bVar3 < (byte)_Str2[1];\n    if (bVar3 != _Str2[1]) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 0x10);\n    bVar4 = bVar3 < (byte)_Str2[2];\n    if (bVar3 != _Str2[2]) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 0x18);\n    bVar4 = bVar3 < (byte)_Str2[3];\n    if (bVar3 != _Str2[3]) break;\n    _Str2 = _Str2 + 4;\n    _Str1 = _Str1 + 4;\n    if (bVar3 == 0) {\n      return 0;\n    }\n  }\nLAB_00410764:\n  return (uint)bVar4 * -2 + 1;\n}\n\n |
| 247 | s:FUN_004107a4 | s:004107a4 | s:004107a4 | s:004107f6 | s:DWORD FUN_004107a4(uint param_1, LPDWORD param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_004107a4(uint param_1,LPDWORD param_2)\n\n{\n  char cVar1;\n  BOOL BVar2;\n  DWORD DVar3;\n  uint *lpRootPathName;\n  \n  if (param_1 == 0) {\n    lpRootPathName = (uint *)0x0;\n  }\n  else {\n    if (0x1a < param_1) {\n      return 0x57;\n    }\n    cVar1 = (char)param_1;\n    lpRootPathName = &param_1;\n    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));\n  }\n  BVar2 = GetDiskFreeSpaceA((LPCSTR)lpRootPathName,param_2 + 2,param_2 + 3,param_2 + 1,param_2);\n  if (BVar2 == 0) {\n    DVar3 = GetLastError();\n    return DVar3;\n  }\n  return 0;\n}\n\n |
| 248 | s:FUN_004107f7 | s:004107f7 | s:004107f7 | s:004108d2 | s:undefined FUN_004107f7(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004107f7(int *param_1)\n\n{\n  DWORD DVar1;\n  int iVar2;\n  _TIME_ZONE_INFORMATION local_d0;\n  _SYSTEMTIME local_24;\n  _SYSTEMTIME local_14;\n  \n  GetLocalTime(&local_14);\n  GetSystemTime(&local_24);\n  if (local_24.wMinute == DAT_0043a3c0._2_2_) {\n    if (local_24.wHour == (WORD)DAT_0043a3c0) {\n      if (local_24.wDay == DAT_0043a3bc._2_2_) {\n        if (local_24.wMonth == DAT_0043a3b8._2_2_) {\n          if (local_24.wYear == (WORD)DAT_0043a3b8) goto LAB_004108a1;\n        }\n      }\n    }\n  }\n  DVar1 = GetTimeZoneInformation(&local_d0);\n  if (DVar1 == 0xffffffff) {\n    DAT_0043a3b0 = -1;\n  }\n  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {\n    DAT_0043a3b0 = 1;\n  }\n  else {\n    DAT_0043a3b0 = 0;\n  }\n  DAT_0043a3b8._0_2_ = local_24.wYear;\n  DAT_0043a3b8._2_2_ = local_24.wMonth;\n  DAT_0043a3bc._0_2_ = local_24.wDayOfWeek;\n  DAT_0043a3bc._2_2_ = local_24.wDay;\n  DAT_0043a3c0._0_2_ = local_24.wHour;\n  DAT_0043a3c0._2_2_ = local_24.wMinute;\n  DAT_0043a3c4._0_2_ = local_24.wSecond;\n  DAT_0043a3c4._2_2_ = local_24.wMilliseconds;\nLAB_004108a1:\n  iVar2 = FUN_00413f00((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,\n                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,\n                       DAT_0043a3b0);\n  if (param_1 != (int *)0x0) {\n    *param_1 = iVar2;\n  }\n  return;\n}\n\n |
| 249 | s:operator_new | s:004108d3 | s:004108d3 | s:004108e0 | s:void * operator_new(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    void * __cdecl operator new(unsigned int)\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl operator_new(uint param_1)\n\n{\n  void *pvVar1;\n  \n  pvVar1 = __nh_malloc(param_1,1);\n  return pvVar1;\n}\n\n |
| 250 | s:FUN_004108e1 | s:004108e1 | s:004108e1 | s:004108eb | s:undefined FUN_004108e1(LPVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004108e1(LPVOID param_1)\n\n{\n  FUN_0040fec1(param_1);\n  return;\n}\n\n |
| 251 | s:FUN_004108ec | s:004108ec | s:004108ec | s:004109b5 | s:HANDLE FUN_004108ec(LPCSTR param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nHANDLE __cdecl FUN_004108ec(LPCSTR param_1,uint *param_2)\n\n{\n  HANDLE pvVar1;\n  DWORD DVar2;\n  uint uVar3;\n  _WIN32_FIND_DATAA local_144;\n  \n  pvVar1 = FindFirstFileA(param_1,&local_144);\n  if (pvVar1 != (HANDLE)0xffffffff) {\n    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;\n    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);\n    param_2[1] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);\n    param_2[2] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);\n    param_2[3] = uVar3;\n    param_2[4] = local_144.nFileSizeLow;\n    FUN_00410630(param_2 + 5,(uint *)local_144.cFileName);\n    return pvVar1;\n  }\n  DVar2 = GetLastError();\n  if (DVar2 < 2) {\nLAB_00410929:\n    DAT_0043a358 = 0x16;\n  }\n  else {\n    if (3 < DVar2) {\n      if (DVar2 == 8) {\n        DAT_0043a358 = 0xc;\n        return (HANDLE)0xffffffff;\n      }\n      if (DVar2 != 0x12) goto LAB_00410929;\n    }\n    DAT_0043a358 = 2;\n  }\n  return (HANDLE)0xffffffff;\n}\n\n |
| 252 | s:FUN_004109b6 | s:004109b6 | s:004109b6 | s:00410a7a | s:undefined4 FUN_004109b6(HANDLE param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004109b6(HANDLE param_1,uint *param_2)\n\n{\n  BOOL BVar1;\n  DWORD DVar2;\n  uint uVar3;\n  _WIN32_FIND_DATAA local_144;\n  \n  BVar1 = FindNextFileA(param_1,&local_144);\n  if (BVar1 != 0) {\n    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;\n    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);\n    param_2[1] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);\n    param_2[2] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);\n    param_2[3] = uVar3;\n    param_2[4] = local_144.nFileSizeLow;\n    FUN_00410630(param_2 + 5,(uint *)local_144.cFileName);\n    return 0;\n  }\n  DVar2 = GetLastError();\n  if (DVar2 < 2) {\nLAB_004109ef:\n    DAT_0043a358 = 0x16;\n  }\n  else {\n    if (3 < DVar2) {\n      if (DVar2 == 8) {\n        DAT_0043a358 = 0xc;\n        return 0xffffffff;\n      }\n      if (DVar2 != 0x12) goto LAB_004109ef;\n    }\n    DAT_0043a358 = 2;\n  }\n  return 0xffffffff;\n}\n\n |
| 253 | s:FUN_00410a7b | s:00410a7b | s:00410a7b | s:00410a99 | s:undefined4 FUN_00410a7b(HANDLE param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00410a7b(HANDLE param_1)\n\n{\n  BOOL BVar1;\n  \n  BVar1 = FindClose(param_1);\n  if (BVar1 == 0) {\n    DAT_0043a358 = 0x16;\n    return 0xffffffff;\n  }\n  return 0;\n}\n\n |
| 254 | s:___timet_from_ft | s:00410a9a | s:00410a9a | s:00410afd | s:int ___timet_from_ft(FILETIME * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    ___timet_from_ft\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl ___timet_from_ft(FILETIME *param_1)\n\n{\n  BOOL BVar1;\n  int iVar2;\n  _SYSTEMTIME local_1c;\n  _FILETIME local_c;\n  \n  if ((param_1->dwLowDateTime != 0) \|\| (param_1->dwHighDateTime != 0)) {\n    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);\n    if (BVar1 != 0) {\n      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);\n      if (BVar1 != 0) {\n        iVar2 = FUN_00413f00((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,\n                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);\n        return iVar2;\n      }\n    }\n  }\n  return -1;\n}\n\n |
| 255 | s:FUN_00410afe | s:00410afe | s:00410afe | s:00410b31 | s:undefined FUN_00410afe(char * param_1, byte * param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410afe(char *param_1,byte *param_2,undefined4 param_3)\n\n{\n  void *this;\n  char *local_24;\n  size_t local_20;\n  char *local_1c;\n  undefined4 local_18;\n  \n  local_18 = 0x49;\n  local_1c = param_1;\n  local_24 = param_1;\n  local_20 = _strlen(param_1);\n  FUN_00413fc2(this,(int *)&local_24,param_2,&param_3);\n  return;\n}\n\n |
| 256 | s:FUN_00410b32 | s:00410b32 | s:00410b32 | s:00410b88 | s:char * FUN_00410b32(char * param_1, int param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00410b32(char *param_1,int param_2,undefined4 *param_3)\n\n{\n  int *piVar1;\n  uint uVar2;\n  char *pcVar3;\n  \n  if (param_2 < 1) {\n    param_1 = (char *)0x0;\n  }\n  else {\n    param_2 = param_2 + -1;\n    pcVar3 = param_1;\n    if (param_2 != 0) {\n      do {\n        piVar1 = param_3 + 1;\n        *piVar1 = *piVar1 + -1;\n        if (*piVar1 < 0) {\n          uVar2 = FUN_00410c48(param_3);\n        }\n        else {\n          uVar2 = (uint)*(byte *)*param_3;\n          *param_3 = (byte *)*param_3 + 1;\n        }\n        if (uVar2 == 0xffffffff) {\n          if (pcVar3 == param_1) {\n            param_1 = (char *)0x0;\n            goto LAB_00410b7c;\n          }\n          break;\n        }\n        *pcVar3 = (char)uVar2;\n        pcVar3 = pcVar3 + 1;\n        if ((char)uVar2 == '\\n') break;\n        param_2 = param_2 + -1;\n      } while (param_2 != 0);\n    }\n    *pcVar3 = '\\0';\n  }\nLAB_00410b7c:\n  return param_1;\n}\n\n |
| 257 | s:FUN_00410b89 | s:00410b89 | s:00410b89 | s:00410c05 | s:int FUN_00410b89(uchar * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00410b89(uchar *param_1)\n\n{\n  int iVar1;\n  size_t _MaxCount;\n  size_t sVar2;\n  int *piVar3;\n  \n  if (((DAT_0043b9c4 != 0) &&\n      ((DAT_0043a380 != (int *)0x0 \|\|\n       (((DAT_0043a388 != 0 && (iVar1 = FUN_00414ab2(), iVar1 == 0)) && (DAT_0043a380 != (int *)0x0)\n        ))))) && (piVar3 = DAT_0043a380, param_1 != (uchar *)0x0)) {\n    _MaxCount = _strlen((char *)param_1);\n    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {\n      sVar2 = _strlen((char *)*piVar3);\n      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&\n         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {\n        return *piVar3 + 1 + _MaxCount;\n      }\n    }\n  }\n  return 0;\n}\n\n |
| 258 | s:_strncmp | s:00410c10 | s:00410c10 | s:00410c47 | s:int _strncmp(char * _Str1, char * _Str2, size_t _MaxCount) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strncmp\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)\n\n{\n  char cVar1;\n  char cVar2;\n  size_t sVar3;\n  int iVar4;\n  uint uVar5;\n  char *pcVar6;\n  char *pcVar7;\n  \n  uVar5 = 0;\n  if (_MaxCount != 0) {\n    sVar3 = _MaxCount;\n    pcVar6 = _Str1;\n    do {\n      if (sVar3 == 0) break;\n      sVar3 = sVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    iVar4 = _MaxCount - sVar3;\n    do {\n      pcVar6 = _Str2;\n      pcVar7 = _Str1;\n      if (iVar4 == 0) break;\n      iVar4 = iVar4 + -1;\n      pcVar7 = _Str1 + 1;\n      pcVar6 = _Str2 + 1;\n      cVar2 = *_Str1;\n      cVar1 = *_Str2;\n      _Str2 = pcVar6;\n      _Str1 = pcVar7;\n    } while (cVar1 == cVar2);\n    uVar5 = 0;\n    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {\n      if (pcVar6[-1] == pcVar7[-1]) {\n        return 0;\n      }\n      uVar5 = 0xfffffffe;\n    }\n    uVar5 = ~uVar5;\n  }\n  return uVar5;\n}\n\n |
| 259 | s:FUN_00410c48 | s:00410c48 | s:00410c48 | s:00410d20 | s:uint FUN_00410c48(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00410c48(undefined4 *param_1)\n\n{\n  byte bVar1;\n  uint uVar2;\n  int iVar3;\n  undefined *puVar4;\n  \n  uVar2 = param_1[3];\n  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {\n    if ((uVar2 & 2) == 0) {\n      param_1[3] = uVar2 \| 1;\n      if ((uVar2 & 0x10c) == 0) {\n        FUN_00414b20(param_1);\n      }\n      else {\n        *param_1 = param_1[2];\n      }\n      iVar3 = FUN_00411194(param_1[4],(char *)param_1[2],(char *)param_1[6]);\n      param_1[1] = iVar3;\n      if ((iVar3 != 0) && (iVar3 != -1)) {\n        if ((param_1[3] & 0x82) == 0) {\n          uVar2 = param_1[4];\n          if (uVar2 == 0xffffffff) {\n            puVar4 = &DAT_0041c6d0;\n          }\n          else {\n            puVar4 = (undefined *)((&DAT_0043b8a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);\n          }\n          if ((puVar4[4] & 0x82) == 0x82) {\n            param_1[3] = param_1[3] \| 0x2000;\n          }\n        }\n        if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {\n          param_1[6] = 0x1000;\n        }\n        param_1[1] = iVar3 + -1;\n        bVar1 = *(byte *)*param_1;\n        *param_1 = (byte *)*param_1 + 1;\n        return (uint)bVar1;\n      }\n      param_1[3] = param_1[3] \| (-(uint)(iVar3 != 0) & 0x10) + 0x10;\n      param_1[1] = 0;\n    }\n    else {\n      param_1[3] = uVar2 \| 0x20;\n    }\n  }\n  return 0xffffffff;\n}\n\n |
| 260 | s:entry | s:00410d21 | s:00410d21 | s:00410df7 | s:undefined entry(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid entry(void)\n\n{\n  DWORD DVar1;\n  int iVar2;\n  byte *pbVar3;\n  uint uVar4;\n  HMODULE pHVar5;\n  UINT UVar6;\n  undefined4 *unaff_FS_OFFSET;\n  undefined4 uVar7;\n  undefined1 auStack_6a [10];\n  _STARTUPINFOA local_60;\n  undefined1 *local_1c;\n  undefined4 uStack_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_004192b0;\n  puStack_10 = &LAB_00415270;\n  uStack_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &uStack_14;\n  local_1c = auStack_6a + -0xe;\n  DVar1 = GetVersion();\n  _DAT_0043a370 = DVar1 >> 8 & 0xff;\n  _DAT_0043a36c = DVar1 & 0xff;\n  _DAT_0043a368 = _DAT_0043a36c * 0x100 + _DAT_0043a370;\n  _DAT_0043a364 = DVar1 >> 0x10;\n  iVar2 = FUN_00411a3c(0);\n  if (iVar2 == 0) {\n    FUN_00410e3c(0x1c);\n  }\n  local_8 = 0;\n  FUN_00412dc1();\n  DAT_0043b9c0 = GetCommandLineA();\n  DAT_0043a3c8 = FUN_00415046();\n  FUN_00414df9();\n  FUN_00414d40();\n  FUN_0040f954();\n  local_60.dwFlags = 0;\n  GetStartupInfoA(&local_60);\n  pbVar3 = FUN_00414ce8();\n  if ((local_60.dwFlags & 1) == 0) {\n    uVar4 = 10;\n  }\n  else {\n    uVar4 = (uint)local_60.wShowWindow;\n  }\n  uVar7 = 0;\n  pHVar5 = GetModuleHandleA((LPCSTR)0x0);\n  UVar6 = FUN_0040c110(pHVar5,uVar7,pbVar3,uVar4);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040f981(UVar6);\n}\n\n |
| 261 | s:__amsg_exit | s:00410e17 | s:00410e17 | s:00410e38 | s:void __amsg_exit(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __amsg_exit\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __amsg_exit(int param_1)\n\n{\n  if (DAT_0043a3d0 == 1) {\n    FUN_00415348();\n  }\n  FUN_00415381(param_1);\n  (*(code *)PTR___exit_0041c6b0)(0xff);\n  return;\n}\n\n |
| 262 | s:FUN_00410e3c | s:00410e3c | s:00410e3c | s:00410e5e | s:undefined FUN_00410e3c(DWORD param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410e3c(DWORD param_1)\n\n{\n  if (DAT_0043a3d0 == 1) {\n    FUN_00415348();\n  }\n  FUN_00415381(param_1);\n                    /* WARNING: Subroutine does not return */\n  ExitProcess(0xff);\n}\n\n |
| 263 | s:FUN_00410e60 | s:00410e60 | s:00410e60 | s:00410f7f | s:int * FUN_00410e60(int * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00410e60(int *param_1,uint *param_2)\n\n{\n  int *piVar1;\n  uint *puVar2;\n  int iVar3;\n  uint *puVar4;\n  \n  if (param_1 == (int *)0x0) {\n    piVar1 = _malloc((size_t)param_2);\n  }\n  else {\n    if (param_2 == (uint *)0x0) {\n      FUN_0040fec1(param_1);\n    }\n    else {\n      do {\n        if (param_2 < (uint *)0xffffffe1) {\n          puVar2 = (uint *)FUN_00411ab6((int)param_1);\n          if (puVar2 == (uint *)0x0) {\n            if (param_2 == (uint *)0x0) {\n              param_2 = (uint *)0x1;\n            }\n            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);\n            piVar1 = HeapReAlloc(DAT_0043b9bc,0,param_1,(SIZE_T)param_2);\n          }\n          else {\n            if (param_2 <= DAT_0041c6c4) {\n              iVar3 = FUN_004122c1(puVar2,(int)param_1,(int)param_2);\n              if (iVar3 == 0) {\n                piVar1 = FUN_00411e0c(param_2);\n                if (piVar1 == (int *)0x0) goto LAB_00410ef9;\n                puVar4 = (uint *)(param_1[-1] - 1U);\n                if (param_2 <= (uint *)(param_1[-1] - 1U)) {\n                  puVar4 = param_2;\n                }\n                FUN_00411390(piVar1,param_1,(uint)puVar4);\n                FUN_00411ae1(puVar2,(uint)param_1);\n              }\n              else {\n                piVar1 = param_1;\n              }\n              if (piVar1 != (int *)0x0) {\n                return piVar1;\n              }\n            }\nLAB_00410ef9:\n            if (param_2 == (uint *)0x0) {\n              param_2 = (uint *)0x1;\n            }\n            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);\n            piVar1 = HeapAlloc(DAT_0043b9bc,0,(SIZE_T)param_2);\n            if (piVar1 == (int *)0x0) goto LAB_00410f5c;\n            puVar4 = (uint *)(param_1[-1] - 1U);\n            if (param_2 <= (uint *)(param_1[-1] - 1U)) {\n              puVar4 = param_2;\n            }\n            FUN_00411390(piVar1,param_1,(uint)puVar4);\n            FUN_00411ae1(puVar2,(uint)param_1);\n          }\n          if (piVar1 != (int *)0x0) {\n            return piVar1;\n          }\n        }\nLAB_00410f5c:\n        if (DAT_0043a3d4 == 0) {\n          return (int *)0x0;\n        }\n        iVar3 = FUN_00411a21(param_2);\n      } while (iVar3 != 0);\n    }\n    piVar1 = (int *)0x0;\n  }\n  return piVar1;\n}\n\n |
| 264 | s:FUN_00410f80 | s:00410f80 | s:00410f80 | s:00410fa8 | s:SIZE_T FUN_00410f80(LPCVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nSIZE_T __cdecl FUN_00410f80(LPCVOID param_1)\n\n{\n  uint uVar1;\n  SIZE_T SVar2;\n  \n  uVar1 = FUN_00411ab6((int)param_1);\n  if (uVar1 == 0) {\n    SVar2 = HeapSize(DAT_0043b9bc,0,param_1);\n    return SVar2;\n  }\n  return *(int *)((int)param_1 + -4) - 9;\n}\n\n |
| 265 | s:FUN_00410fa9 | s:00410fa9 | s:00410fa9 | s:0041105b | s:undefined4 FUN_00410fa9(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00410fa9(uint param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  HANDLE hObject;\n  BOOL BVar3;\n  DWORD DVar4;\n  int iVar5;\n  \n  if (DAT_0043b9a0 <= param_1) {\n    DAT_0043a35c = 0;\n    DAT_0043a358 = 9;\n    return 0xffffffff;\n  }\n  iVar5 = (param_1 & 0x1f) * 8;\n  if ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {\n    DAT_0043a358 = 9;\n    DAT_0043a35c = 0;\n    return 0xffffffff;\n  }\n  iVar1 = FUN_004156c1(param_1);\n  if (iVar1 != -1) {\n    if ((param_1 == 1) \|\| (param_1 == 2)) {\n      iVar1 = FUN_004156c1(2);\n      iVar2 = FUN_004156c1(1);\n      if (iVar2 == iVar1) goto LAB_00411022;\n    }\n    hObject = (HANDLE)FUN_004156c1(param_1);\n    BVar3 = CloseHandle(hObject);\n    if (BVar3 == 0) {\n      DVar4 = GetLastError();\n      goto LAB_00411024;\n    }\n  }\nLAB_00411022:\n  DVar4 = 0;\nLAB_00411024:\n  FUN_00415647(param_1);\n  *(undefined1 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;\n  if (DVar4 == 0) {\n    return 0;\n  }\n  FUN_004154d4(DVar4);\n  return 0xffffffff;\n}\n\n |
| 266 | s:__freebuf | s:0041105c | s:0041105c | s:00411086 | s:void __freebuf(FILE * _File) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __freebuf\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __freebuf(FILE *_File)\n\n{\n  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {\n    FUN_0040fec1(_File->_base);\n    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;\n    _File->_ptr = (char *)0x0;\n    _File->_base = (char *)0x0;\n    _File->_cnt = 0;\n  }\n  return;\n}\n\n |
| 267 | s:FUN_00411087 | s:00411087 | s:00411087 | s:004110c1 | s:int FUN_00411087(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00411087(int *param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 == (int *)0x0) {\n    iVar1 = flsall(0);\n    return iVar1;\n  }\n  iVar1 = FUN_004110c2(param_1);\n  if (iVar1 != 0) {\n    return -1;\n  }\n  if ((*(byte *)((int)param_1 + 0xd) & 0x40) == 0) {\n    return 0;\n  }\n  iVar1 = FUN_004156fe(param_1[4]);\n  return -(uint)(iVar1 != 0);\n}\n\n |
| 268 | s:FUN_004110c2 | s:004110c2 | s:004110c2 | s:0041111d | s:undefined4 FUN_004110c2(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004110c2(int *param_1)\n\n{\n  DWORD DVar1;\n  undefined4 uVar2;\n  DWORD DVar3;\n  \n  uVar2 = 0;\n  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {\n    DVar3 = *param_1 - param_1[2];\n    if (0 < (int)DVar3) {\n      DVar1 = FUN_00411874(param_1[4],(char *)param_1[2],DVar3);\n      if (DVar1 == DVar3) {\n        if ((param_1[3] & 0x80U) != 0) {\n          param_1[3] = param_1[3] & 0xfffffffd;\n        }\n      }\n      else {\n        param_1[3] = param_1[3] \| 0x20;\n        uVar2 = 0xffffffff;\n      }\n    }\n  }\n  param_1[1] = 0;\n  *param_1 = param_1[2];\n  return uVar2;\n}\n\n |
| 269 | s:flsall | s:00411127 | s:00411127 | s:00411193 | s:int flsall(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _flsall\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl flsall(int param_1)\n\n{\n  int *piVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  \n  iVar4 = 0;\n  iVar3 = 0;\n  iVar5 = 0;\n  if (0 < DAT_0043b880) {\n    do {\n      piVar1 = *(int **)(DAT_0043a868 + iVar4 * 4);\n      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {\n        if (param_1 == 1) {\n          iVar2 = FUN_00411087(piVar1);\n          if (iVar2 != -1) {\n            iVar3 = iVar3 + 1;\n          }\n        }\n        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {\n          iVar2 = FUN_00411087(piVar1);\n          if (iVar2 == -1) {\n            iVar5 = -1;\n          }\n        }\n      }\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < DAT_0043b880);\n  }\n  if (param_1 != 1) {\n    iVar3 = iVar5;\n  }\n  return iVar3;\n}\n\n |
| 270 | s:FUN_00411194 | s:00411194 | s:00411194 | s:00411389 | s:int FUN_00411194(uint param_1, char * param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00411194(uint param_1,char *param_2,char *param_3)\n\n{\n  int *piVar1;\n  byte *pbVar2;\n  char cVar3;\n  byte bVar4;\n  BOOL BVar5;\n  DWORD DVar6;\n  int iVar7;\n  char *pcVar8;\n  DWORD local_10;\n  char *local_c;\n  char local_5;\n  \n  if (param_1 < DAT_0043b9a0) {\n    iVar7 = (param_1 & 0x1f) * 8;\n    piVar1 = &DAT_0043b8a0 + ((int)param_1 >> 5);\n    bVar4 = *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar7 + 4);\n    if ((bVar4 & 1) != 0) {\n      local_c = (char *)0x0;\n      if ((param_3 == (char *)0x0) \|\| ((bVar4 & 2) != 0)) {\n        return 0;\n      }\n      pcVar8 = param_2;\n      if (((bVar4 & 0x48) != 0) &&\n         (cVar3 = *(char *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\\n')) {\n        param_3 = param_3 + -1;\n        *param_2 = cVar3;\n        pcVar8 = param_2 + 1;\n        local_c = (char *)0x1;\n        *(undefined1 *)(*piVar1 + 5 + iVar7) = 10;\n      }\n      BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),pcVar8,(DWORD)param_3,&local_10,\n                       (LPOVERLAPPED)0x0);\n      if (BVar5 == 0) {\n        DVar6 = GetLastError();\n        if (DVar6 == 5) {\n          DAT_0043a358 = 9;\n          DAT_0043a35c = 5;\n          return -1;\n        }\n        if (DVar6 == 0x6d) {\n          return 0;\n        }\n        FUN_004154d4(DVar6);\n        return -1;\n      }\n      local_c = (char *)((int)local_c + local_10);\n      bVar4 = *(byte *)(*piVar1 + 4 + iVar7);\n      if ((bVar4 & 0x80) != 0) {\n        if ((local_10 == 0) \|\| (*param_2 != '\\n')) {\n          bVar4 = bVar4 & 0xfb;\n        }\n        else {\n          bVar4 = bVar4 \| 4;\n        }\n        *(byte *)(*piVar1 + 4 + iVar7) = bVar4;\n        param_3 = param_2;\n        local_c = param_2 + (int)local_c;\n        pcVar8 = param_2;\n        if (param_2 < local_c) {\n          do {\n            cVar3 = *param_3;\n            if (cVar3 == '\\x1a') {\n              pbVar2 = (byte *)(*piVar1 + 4 + iVar7);\n              bVar4 = *pbVar2;\n              if ((bVar4 & 0x40) == 0) {\n                *pbVar2 = bVar4 \| 2;\n              }\n              break;\n            }\n            if (cVar3 == '\\r') {\n              if (param_3 < local_c + -1) {\n                if (param_3[1] == '\\n') {\n                  param_3 = param_3 + 2;\n                  goto LAB_0041132a;\n                }\n                *pcVar8 = '\\r';\n                pcVar8 = pcVar8 + 1;\n                param_3 = param_3 + 1;\n              }\n              else {\n                param_3 = param_3 + 1;\n                BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),&local_5,1,&local_10,(LPOVERLAPPED)0x0\n                                );\n                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) \|\| (local_10 == 0)) {\nLAB_00411344:\n                  *pcVar8 = '\\r';\nLAB_00411347:\n                  pcVar8 = pcVar8 + 1;\n                }\n                else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {\n                  if ((pcVar8 == param_2) && (local_5 == '\\n')) {\nLAB_0041132a:\n                    *pcVar8 = '\\n';\n                    goto LAB_00411347;\n                  }\n                  FUN_004116c5(param_1,-1,1);\n                  if (local_5 != '\\n') goto LAB_00411344;\n                }\n                else {\n                  if (local_5 == '\\n') goto LAB_0041132a;\n                  *pcVar8 = '\\r';\n                  pcVar8 = pcVar8 + 1;\n                  *(char *)(*piVar1 + 5 + iVar7) = local_5;\n                }\n              }\n            }\n            else {\n              *pcVar8 = cVar3;\n              pcVar8 = pcVar8 + 1;\n              param_3 = param_3 + 1;\n            }\n          } while (param_3 < local_c);\n        }\n        local_c = (char *)((int)pcVar8 - (int)param_2);\n      }\n      return (int)local_c;\n    }\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return -1;\n}\n\n |
| 271 | s:FUN_00411390 | s:00411390 | s:00411390 | s:004116c4 | s:undefined4 * FUN_00411390(undefined4 * param_1, undefined4 * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00411390(undefined4 *param_1,undefined4 *param_2,uint param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  \n  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {\n    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);\n    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);\n    if (((uint)puVar4 & 3) == 0) {\n      uVar1 = param_3 >> 2;\n      uVar2 = param_3 & 3;\n      if (7 < uVar1) {\n        for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n          *puVar4 = *puVar3;\n          puVar3 = puVar3 + -1;\n          puVar4 = puVar4 + -1;\n        }\n        switch(uVar2) {\n        case 0:\n          return param_1;\n        case 2:\n          goto switchD_00411547_caseD_2;\n        case 3:\n          goto switchD_00411547_caseD_3;\n        }\n        goto switchD_00411547_caseD_1;\n      }\n    }\n    else {\n      switch(param_3) {\n      case 0:\n        goto switchD_00411547_caseD_0;\n      case 1:\n        goto switchD_00411547_caseD_1;\n      case 2:\n        goto switchD_00411547_caseD_2;\n      case 3:\n        goto switchD_00411547_caseD_3;\n      default:\n        uVar1 = param_3 - ((uint)puVar4 & 3);\n        switch((uint)puVar4 & 3) {\n        case 1:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          puVar3 = (undefined4 *)((int)puVar3 + -1);\n          uVar1 = uVar1 >> 2;\n          puVar4 = (undefined4 *)((int)puVar4 - 1);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411547_caseD_2;\n            case 3:\n              goto switchD_00411547_caseD_3;\n            }\n            goto switchD_00411547_caseD_1;\n          }\n          break;\n        case 2:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          puVar3 = (undefined4 *)((int)puVar3 + -2);\n          puVar4 = (undefined4 *)((int)puVar4 - 2);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411547_caseD_2;\n            case 3:\n              goto switchD_00411547_caseD_3;\n            }\n            goto switchD_00411547_caseD_1;\n          }\n          break;\n        case 3:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n          puVar3 = (undefined4 *)((int)puVar3 + -3);\n          puVar4 = (undefined4 *)((int)puVar4 - 3);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411547_caseD_2;\n            case 3:\n              goto switchD_00411547_caseD_3;\n            }\n            goto switchD_00411547_caseD_1;\n          }\n        }\n      }\n    }\n    switch(uVar1) {\n    case 7:\n      puVar4[7 - uVar1] = puVar3[7 - uVar1];\n    case 6:\n      puVar4[6 - uVar1] = puVar3[6 - uVar1];\n    case 5:\n      puVar4[5 - uVar1] = puVar3[5 - uVar1];\n    case 4:\n      puVar4[4 - uVar1] = puVar3[4 - uVar1];\n    case 3:\n      puVar4[3 - uVar1] = puVar3[3 - uVar1];\n    case 2:\n      puVar4[2 - uVar1] = puVar3[2 - uVar1];\n    case 1:\n      puVar4[1 - uVar1] = puVar3[1 - uVar1];\n      puVar3 = puVar3 + -uVar1;\n      puVar4 = puVar4 + -uVar1;\n    }\n    switch(uVar2) {\n    case 1:\nswitchD_00411547_caseD_1:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      return param_1;\n    case 2:\nswitchD_00411547_caseD_2:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      return param_1;\n    case 3:\nswitchD_00411547_caseD_3:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n      return param_1;\n    }\nswitchD_00411547_caseD_0:\n    return param_1;\n  }\n  puVar3 = param_1;\n  if (((uint)param_1 & 3) == 0) {\n    uVar1 = param_3 >> 2;\n    uVar2 = param_3 & 3;\n    if (7 < uVar1) {\n      for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n        *puVar3 = *param_2;\n        param_2 = param_2 + 1;\n        puVar3 = puVar3 + 1;\n      }\n      switch(uVar2) {\n      case 0:\n        return param_1;\n      case 2:\n        goto switchD_004113c5_caseD_2;\n      case 3:\n        goto switchD_004113c5_caseD_3;\n      }\n      goto switchD_004113c5_caseD_1;\n    }\n  }\n  else {\n    switch(param_3) {\n    case 0:\n      goto switchD_004113c5_caseD_0;\n    case 1:\n      goto switchD_004113c5_caseD_1;\n    case 2:\n      goto switchD_004113c5_caseD_2;\n    case 3:\n      goto switchD_004113c5_caseD_3;\n    default:\n      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);\n      switch((uint)param_1 & 3) {\n      case 1:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);\n        param_2 = (undefined4 *)((int)param_2 + 3);\n        puVar3 = (undefined4 *)((int)param_1 + 3);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004113c5_caseD_2;\n          case 3:\n            goto switchD_004113c5_caseD_3;\n          }\n          goto switchD_004113c5_caseD_1;\n        }\n        break;\n      case 2:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        param_2 = (undefined4 *)((int)param_2 + 2);\n        puVar3 = (undefined4 *)((int)param_1 + 2);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004113c5_caseD_2;\n          case 3:\n            goto switchD_004113c5_caseD_3;\n          }\n          goto switchD_004113c5_caseD_1;\n        }\n        break;\n      case 3:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        param_2 = (undefined4 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        puVar3 = (undefined4 *)((int)param_1 + 1);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004113c5_caseD_2;\n          case 3:\n            goto switchD_004113c5_caseD_3;\n          }\n          goto switchD_004113c5_caseD_1;\n        }\n      }\n    }\n  }\n  switch(uVar1) {\n  case 7:\n    puVar3[uVar1 - 7] = param_2[uVar1 - 7];\n  case 6:\n    puVar3[uVar1 - 6] = param_2[uVar1 - 6];\n  case 5:\n    puVar3[uVar1 - 5] = param_2[uVar1 - 5];\n  case 4:\n    puVar3[uVar1 - 4] = param_2[uVar1 - 4];\n  case 3:\n    puVar3[uVar1 - 3] = param_2[uVar1 - 3];\n  case 2:\n    puVar3[uVar1 - 2] = param_2[uVar1 - 2];\n  case 1:\n    puVar3[uVar1 - 1] = param_2[uVar1 - 1];\n    param_2 = param_2 + uVar1;\n    puVar3 = puVar3 + uVar1;\n  }\n  switch(uVar2) {\n  case 1:\nswitchD_004113c5_caseD_1:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    return param_1;\n  case 2:\nswitchD_004113c5_caseD_2:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    return param_1;\n  case 3:\nswitchD_004113c5_caseD_3:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);\n    return param_1;\n  }\nswitchD_004113c5_caseD_0:\n  return param_1;\n}\n\n |
| 272 | s:FUN_004116c5 | s:004116c5 | s:004116c5 | s:0041175e | s:DWORD FUN_004116c5(uint param_1, LONG param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_004116c5(uint param_1,LONG param_2,DWORD param_3)\n\n{\n  byte *pbVar1;\n  HANDLE hFile;\n  DWORD DVar2;\n  uint uVar3;\n  int iVar4;\n  \n  if (param_1 < DAT_0043b9a0) {\n    iVar4 = (param_1 & 0x1f) * 8;\n    if ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {\n      hFile = (HANDLE)FUN_004156c1(param_1);\n      if (hFile == (HANDLE)0xffffffff) {\n        DAT_0043a358 = 9;\n        return 0xffffffff;\n      }\n      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);\n      if (DVar2 == 0xffffffff) {\n        uVar3 = GetLastError();\n      }\n      else {\n        uVar3 = 0;\n      }\n      if (uVar3 == 0) {\n        pbVar1 = (byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + iVar4);\n        *pbVar1 = *pbVar1 & 0xfd;\n        return DVar2;\n      }\n      FUN_004154d4(uVar3);\n      return 0xffffffff;\n    }\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return 0xffffffff;\n}\n\n |
| 273 | s:FUN_0041175f | s:0041175f | s:0041175f | s:00411873 | s:uint FUN_0041175f(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0041175f(uint param_1,int *param_2)\n\n{\n  uint uVar1;\n  uint uVar2;\n  char *pcVar3;\n  int *piVar4;\n  byte bVar5;\n  undefined3 extraout_var;\n  undefined *puVar6;\n  int *piVar7;\n  \n  piVar4 = param_2;\n  uVar1 = param_2[3];\n  uVar2 = param_2[4];\n  if (((uVar1 & 0x82) == 0) \|\| ((uVar1 & 0x40) != 0)) {\nLAB_00411868:\n    param_2[3] = uVar1 \| 0x20;\n  }\n  else {\n    if ((uVar1 & 1) != 0) {\n      param_2[1] = 0;\n      if ((uVar1 & 0x10) == 0) goto LAB_00411868;\n      *param_2 = param_2[2];\n      param_2[3] = uVar1 & 0xfffffffe;\n    }\n    uVar1 = param_2[3];\n    param_2[1] = 0;\n    param_2 = (int *)0x0;\n    piVar4[3] = uVar1 & 0xffffffef \| 2;\n    if (((uVar1 & 0x10c) == 0) &&\n       (((piVar4 != (int *)&DAT_0041c6f8 && (piVar4 != (int *)&DAT_0041c718)) \|\|\n        (bVar5 = FUN_00415755(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {\n      FUN_00414b20(piVar4);\n    }\n    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {\n      piVar7 = (int *)0x1;\n      param_2 = (int *)FUN_00411874(uVar2,(char *)&param_1,1);\n    }\n    else {\n      pcVar3 = (char *)piVar4[2];\n      piVar7 = (int *)(*piVar4 - (int)pcVar3);\n      *piVar4 = (int)(pcVar3 + 1);\n      piVar4[1] = piVar4[6] + -1;\n      if ((int)piVar7 < 1) {\n        if (uVar2 == 0xffffffff) {\n          puVar6 = &DAT_0041c6d0;\n        }\n        else {\n          puVar6 = (undefined *)((&DAT_0043b8a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);\n        }\n        if ((puVar6[4] & 0x20) != 0) {\n          FUN_004116c5(uVar2,0,2);\n        }\n      }\n      else {\n        param_2 = (int *)FUN_00411874(uVar2,pcVar3,(DWORD)piVar7);\n      }\n      *(undefined1 *)piVar4[2] = (undefined1)param_1;\n    }\n    if (param_2 == piVar7) {\n      return param_1 & 0xff;\n    }\n    piVar4[3] = piVar4[3] \| 0x20;\n  }\n  return 0xffffffff;\n}\n\n |
| 274 | s:FUN_00411874 | s:00411874 | s:00411874 | s:00411a20 | s:int FUN_00411874(DWORD param_1, char * param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00411874(DWORD param_1,char *param_2,DWORD param_3)\n\n{\n  int *piVar1;\n  char *pcVar2;\n  byte bVar3;\n  char cVar4;\n  char *pcVar5;\n  BOOL BVar6;\n  int iVar7;\n  char local_418 [1028];\n  int local_14;\n  DWORD local_10;\n  DWORD local_c;\n  char *local_8;\n  \n  if (param_1 < DAT_0043b9a0) {\n    piVar1 = &DAT_0043b8a0 + ((int)param_1 >> 5);\n    iVar7 = (param_1 & 0x1f) * 8;\n    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);\n    if ((bVar3 & 1) != 0) {\n      local_c = 0;\n      local_14 = 0;\n      if (param_3 == 0) {\n        return 0;\n      }\n      if ((bVar3 & 0x20) != 0) {\n        FUN_004116c5(param_1,0,2);\n      }\n      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {\n        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);\n        if (BVar6 == 0) {\n          param_1 = GetLastError();\n        }\n        else {\n          param_1 = 0;\n          local_c = local_10;\n        }\nLAB_0041196d:\n        if (local_c != 0) {\n          return local_c - local_14;\n        }\n        if (param_1 != 0) {\n          if (param_1 == 5) {\n            DAT_0043a358 = 9;\n            DAT_0043a35c = 5;\n            return -1;\n          }\n          FUN_004154d4(param_1);\n          return -1;\n        }\n      }\n      else {\n        local_8 = param_2;\n        param_1 = 0;\n        if (param_3 != 0) {\n          do {\n            pcVar5 = local_418;\n            do {\n              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;\n              pcVar2 = local_8 + 1;\n              cVar4 = *local_8;\n              local_8 = pcVar2;\n              if (cVar4 == '\\n') {\n                local_14 = local_14 + 1;\n                *pcVar5 = '\\r';\n                pcVar5 = pcVar5 + 1;\n              }\n              *pcVar5 = cVar4;\n              pcVar5 = pcVar5 + 1;\n            } while ((int)pcVar5 - (int)local_418 < 0x400);\n            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,\n                              &local_10,(LPOVERLAPPED)0x0);\n            if (BVar6 == 0) {\n              param_1 = GetLastError();\n              goto LAB_0041196d;\n            }\n            local_c = local_c + local_10;\n            if (((int)local_10 < (int)pcVar5 - (int)local_418) \|\|\n               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_0041196d;\n          } while( true );\n        }\n      }\n      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) == 0) \|\| (*param_2 != '\\x1a')) {\n        DAT_0043a358 = 0x1c;\n        DAT_0043a35c = 0;\n        return -1;\n      }\n      return 0;\n    }\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return -1;\n}\n\n |
| 275 | s:FUN_00411a21 | s:00411a21 | s:00411a21 | s:00411a3b | s:undefined4 FUN_00411a21(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411a21(undefined4 param_1)\n\n{\n  int iVar1;\n  \n  if (DAT_0043a3d8 != (code *)0x0) {\n    iVar1 = (*DAT_0043a3d8)(param_1);\n    if (iVar1 != 0) {\n      return 1;\n    }\n  }\n  return 0;\n}\n\n |
| 276 | s:FUN_00411a3c | s:00411a3c | s:00411a3c | s:00411a77 | s:undefined4 FUN_00411a3c(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411a3c(int param_1)\n\n{\n  int iVar1;\n  \n  DAT_0043b9bc = HeapCreate((uint)(param_1 == 0),0x1000,0);\n  if (DAT_0043b9bc != (HANDLE)0x0) {\n    iVar1 = FUN_00411a78();\n    if (iVar1 != 0) {\n      return 1;\n    }\n    HeapDestroy(DAT_0043b9bc);\n  }\n  return 0;\n}\n\n |
| 277 | s:FUN_00411a78 | s:00411a78 | s:00411a78 | s:00411ab5 | s:undefined4 FUN_00411a78(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00411a78(void)\n\n{\n  DAT_0043b9b8 = HeapAlloc(DAT_0043b9bc,0,0x140);\n  if (DAT_0043b9b8 == (LPVOID)0x0) {\n    return 0;\n  }\n  DAT_0043b9b0 = 0;\n  DAT_0043b9b4 = 0;\n  DAT_0043b9ac = DAT_0043b9b8;\n  DAT_0043b9a4 = 0x10;\n  return 1;\n}\n\n |
| 278 | s:FUN_00411ab6 | s:00411ab6 | s:00411ab6 | s:00411ae0 | s:uint FUN_00411ab6(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00411ab6(int param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = DAT_0043b9b8;\n  while( true ) {\n    if (DAT_0043b9b8 + DAT_0043b9b4 * 0x14 <= uVar1) {\n      return 0;\n    }\n    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;\n    uVar1 = uVar1 + 0x14;\n  }\n  return uVar1;\n}\n\n |
| 279 | s:FUN_00411ae1 | s:00411ae1 | s:00411ae1 | s:00411e0b | s:undefined FUN_00411ae1(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00411ae1(uint *param_1,uint param_2)\n\n{\n  char *pcVar1;\n  uint *puVar2;\n  int *piVar3;\n  char cVar4;\n  uint uVar5;\n  int iVar6;\n  uint uVar7;\n  byte bVar8;\n  int *piVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  int local_10;\n  \n  uVar5 = param_1[4];\n  iVar6 = *(int *)(param_2 - 4);\n  piVar9 = (int *)(param_2 - 4);\n  uVar10 = param_2 - param_1[3] >> 0xf;\n  uVar7 = *(uint *)(param_2 - 8);\n  local_10 = iVar6 + -1;\n  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);\n  uVar12 = *(uint *)(local_10 + (int)piVar9);\n  if ((uVar12 & 1) == 0) {\n    param_2 = ((int)uVar12 >> 4) - 1;\n    if (0x3f < param_2) {\n      param_2 = 0x3f;\n    }\n    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {\n      if (param_2 < 0x20) {\n        pcVar1 = (char *)(param_2 + 4 + uVar5);\n        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));\n        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n        *puVar2 = *puVar2 & uVar11;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          *param_1 = *param_1 & uVar11;\n        }\n      }\n      else {\n        pcVar1 = (char *)(param_2 + 4 + uVar5);\n        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));\n        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n        *puVar2 = *puVar2 & uVar11;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          param_1[1] = param_1[1] & uVar11;\n        }\n      }\n    }\n    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =\n         *(undefined4 *)(iVar6 + 3 + (int)piVar9);\n    local_10 = local_10 + uVar12;\n    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =\n         *(undefined4 *)(iVar6 + 7 + (int)piVar9);\n  }\n  uVar12 = (local_10 >> 4) - 1;\n  if (0x3f < uVar12) {\n    uVar12 = 0x3f;\n  }\n  if ((uVar7 & 1) == 0) {\n    piVar9 = (int *)((int)piVar9 - uVar7);\n    param_2 = ((int)uVar7 >> 4) - 1;\n    if (0x3f < param_2) {\n      param_2 = 0x3f;\n    }\n    local_10 = local_10 + uVar7;\n    uVar12 = (local_10 >> 4) - 1;\n    if (0x3f < uVar12) {\n      uVar12 = 0x3f;\n    }\n    if (param_2 != uVar12) {\n      if (piVar9[1] == piVar9[2]) {\n        if (param_2 < 0x20) {\n          pcVar1 = (char *)(param_2 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));\n          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n          *puVar2 = *puVar2 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            *param_1 = *param_1 & uVar11;\n          }\n        }\n        else {\n          pcVar1 = (char *)(param_2 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));\n          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n          *puVar2 = *puVar2 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            param_1[1] = param_1[1] & uVar11;\n          }\n        }\n      }\n      *(int *)(piVar9[2] + 4) = piVar9[1];\n      *(int *)(piVar9[1] + 8) = piVar9[2];\n    }\n  }\n  if (((uVar7 & 1) != 0) \|\| (param_2 != uVar12)) {\n    piVar9[1] = piVar3[uVar12 * 2 + 1];\n    piVar9[2] = (int)(piVar3 + uVar12 * 2);\n    (piVar3 + uVar12 * 2)[1] = (int)piVar9;\n    *(int **)(piVar9[1] + 8) = piVar9;\n    if (piVar9[1] == piVar9[2]) {\n      cVar4 = *(char *)(uVar12 + 4 + uVar5);\n      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\\x01';\n      bVar8 = (byte)uVar12;\n      if (uVar12 < 0x20) {\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> (bVar8 & 0x1f);\n        }\n        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n        *puVar2 = *puVar2 \| 0x80000000U >> (bVar8 & 0x1f);\n      }\n      else {\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> (bVar8 - 0x20 & 0x1f);\n        }\n        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n        *puVar2 = *puVar2 \| 0x80000000U >> (bVar8 - 0x20 & 0x1f);\n      }\n    }\n  }\n  *piVar9 = local_10;\n  *(int *)(local_10 + -4 + (int)piVar9) = local_10;\n  *piVar3 = *piVar3 + -1;\n  if (*piVar3 != 0) {\n    return;\n  }\n  if (DAT_0043b9b0 != (uint *)0x0) {\n    VirtualFree((LPVOID)(DAT_0043b9a8 * 0x8000 + DAT_0043b9b0[3]),0x8000,0x4000);\n    DAT_0043b9b0[2] = DAT_0043b9b0[2] \| 0x80000000U >> ((byte)DAT_0043b9a8 & 0x1f);\n    *(undefined4 *)(DAT_0043b9b0[4] + 0xc4 + DAT_0043b9a8 * 4) = 0;\n    *(char *)(DAT_0043b9b0[4] + 0x43) = *(char *)(DAT_0043b9b0[4] + 0x43) + -1;\n    if (*(char *)(DAT_0043b9b0[4] + 0x43) == '\\0') {\n      DAT_0043b9b0[1] = DAT_0043b9b0[1] & 0xfffffffe;\n    }\n    if (DAT_0043b9b0[2] == 0xffffffff) {\n      VirtualFree((LPVOID)DAT_0043b9b0[3],0,0x8000);\n      HeapFree(DAT_0043b9bc,0,(LPVOID)DAT_0043b9b0[4]);\n      FUN_00415780(DAT_0043b9b0,DAT_0043b9b0 + 5,\n                   (DAT_0043b9b4 * 0x14 - (int)DAT_0043b9b0) + -0x14 + DAT_0043b9b8);\n      DAT_0043b9b4 = DAT_0043b9b4 + -1;\n      if (DAT_0043b9b0 < param_1) {\n        param_1 = param_1 + -5;\n      }\n      DAT_0043b9a8 = uVar10;\n      DAT_0043b9ac = DAT_0043b9b8;\n      DAT_0043b9b0 = param_1;\n      return;\n    }\n  }\n  DAT_0043b9b0 = param_1;\n  DAT_0043b9a8 = uVar10;\n  return;\n}\n\n |
| 280 | s:FUN_00411e0c | s:00411e0c | s:00411e0c | s:00412114 | s:int * FUN_00411e0c(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00411e0c(uint *param_1)\n\n{\n  uint *puVar1;\n  char *pcVar2;\n  int *piVar3;\n  char cVar4;\n  int *piVar5;\n  byte bVar6;\n  uint uVar7;\n  int iVar8;\n  int iVar9;\n  uint *puVar10;\n  int iVar11;\n  int *piVar12;\n  uint uVar13;\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  puVar10 = DAT_0043b9b8 + DAT_0043b9b4 * 5;\n  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;\n  iVar8 = (int)((int)param_1 + 0x17U) >> 4;\n  iVar9 = iVar8 + -1;\n  if (iVar9 < 0x20) {\n    local_10 = 0xffffffff >> ((byte)iVar9 & 0x1f);\n    local_c = 0xffffffff;\n  }\n  else {\n    local_c = 0xffffffff >> ((char)iVar8 - 0x21U & 0x1f);\n    local_10 = 0;\n  }\n  for (param_1 = DAT_0043b9ac;\n      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));\n      param_1 = param_1 + 5) {\n  }\n  if (param_1 == puVar10) {\n    for (param_1 = DAT_0043b9b8;\n        (param_1 < DAT_0043b9ac && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));\n        param_1 = param_1 + 5) {\n    }\n    if (param_1 == DAT_0043b9ac) {\n      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {\n      }\n      if (param_1 == puVar10) {\n        for (param_1 = DAT_0043b9b8; (param_1 < DAT_0043b9ac && (param_1[2] == 0));\n            param_1 = param_1 + 5) {\n        }\n        if ((param_1 == DAT_0043b9ac) && (param_1 = FUN_00412115(), param_1 == (uint *)0x0)) {\n          return (int *)0x0;\n        }\n      }\n      iVar8 = FUN_004121c6((int)param_1);\n      *(int *)param_1[4] = iVar8;\n      if (*(int *)param_1[4] == -1) {\n        return (int *)0x0;\n      }\n    }\n  }\n  piVar5 = (int *)param_1[4];\n  local_8 = *piVar5;\n  if ((local_8 == -1) \|\|\n     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & local_10) == 0)) {\n    local_8 = 0;\n    puVar10 = (uint *)(piVar5 + 0x11);\n    if ((piVar5[0x31] & local_c) == 0 && (piVar5[0x11] & local_10) == 0) {\n      do {\n        puVar1 = puVar10 + 0x21;\n        local_8 = local_8 + 1;\n        puVar10 = puVar10 + 1;\n      } while ((*puVar1 & local_c) == 0 && (local_10 & *puVar10) == 0);\n    }\n  }\n  iVar8 = 0;\n  piVar3 = piVar5 + local_8 * 0x81 + 0x51;\n  local_10 = piVar5[local_8 + 0x11] & local_10;\n  if (local_10 == 0) {\n    local_10 = piVar5[local_8 + 0x31] & local_c;\n    iVar8 = 0x20;\n  }\n  for (; -1 < (int)local_10; local_10 = local_10 << 1) {\n    iVar8 = iVar8 + 1;\n  }\n  piVar12 = (int *)piVar3[iVar8 * 2 + 1];\n  iVar11 = *piVar12 - uVar7;\n  iVar9 = (iVar11 >> 4) + -1;\n  if (0x3f < iVar9) {\n    iVar9 = 0x3f;\n  }\n  DAT_0043b9ac = param_1;\n  if (iVar9 != iVar8) {\n    if (piVar12[1] == piVar12[2]) {\n      if (iVar8 < 0x20) {\n        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);\n        uVar13 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));\n        piVar5[local_8 + 0x11] = uVar13 & piVar5[local_8 + 0x11];\n        *pcVar2 = *pcVar2 + -1;\n        if (*pcVar2 == '\\0') {\n          *param_1 = *param_1 & uVar13;\n        }\n      }\n      else {\n        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);\n        uVar13 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));\n        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar13;\n        *pcVar2 = *pcVar2 + -1;\n        if (*pcVar2 == '\\0') {\n          param_1[1] = param_1[1] & uVar13;\n        }\n      }\n    }\n    *(int *)(piVar12[2] + 4) = piVar12[1];\n    *(int *)(piVar12[1] + 8) = piVar12[2];\n    if (iVar11 == 0) goto LAB_004120d2;\n    piVar12[1] = piVar3[iVar9 * 2 + 1];\n    piVar12[2] = (int)(piVar3 + iVar9 * 2);\n    (piVar3 + iVar9 * 2)[1] = (int)piVar12;\n    *(int **)(piVar12[1] + 8) = piVar12;\n    if (piVar12[1] == piVar12[2]) {\n      cVar4 = *(char *)(iVar9 + 4 + (int)piVar5);\n      bVar6 = (byte)iVar9;\n      if (iVar9 < 0x20) {\n        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\\x01';\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> (bVar6 & 0x1f);\n        }\n        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] \| 0x80000000U >> (bVar6 & 0x1f);\n      }\n      else {\n        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\\x01';\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> (bVar6 - 0x20 & 0x1f);\n        }\n        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] \| 0x80000000U >> (bVar6 - 0x20 & 0x1f);\n      }\n    }\n  }\n  if (iVar11 != 0) {\n    *piVar12 = iVar11;\n    *(int *)(iVar11 + -4 + (int)piVar12) = iVar11;\n  }\nLAB_004120d2:\n  piVar12 = (int *)((int)piVar12 + iVar11);\n  *piVar12 = uVar7 + 1;\n  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;\n  iVar8 = *piVar3;\n  *piVar3 = iVar8 + 1;\n  if (((iVar8 == 0) && (param_1 == DAT_0043b9b0)) && (local_8 == DAT_0043b9a8)) {\n    DAT_0043b9b0 = (uint *)0x0;\n  }\n  *piVar5 = local_8;\n  return piVar12 + 1;\n}\n\n |
| 281 | s:FUN_00412115 | s:00412115 | s:00412115 | s:004121c5 | s:undefined4 * FUN_00412115(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * FUN_00412115(void)\n\n{\n  undefined4 *puVar1;\n  LPVOID pvVar2;\n  \n  if (DAT_0043b9b4 == DAT_0043b9a4) {\n    pvVar2 = HeapReAlloc(DAT_0043b9bc,0,DAT_0043b9b8,(DAT_0043b9a4 * 5 + 0x50) * 4);\n    if (pvVar2 == (LPVOID)0x0) {\n      return (undefined4 *)0x0;\n    }\n    DAT_0043b9a4 = DAT_0043b9a4 + 0x10;\n    DAT_0043b9b8 = pvVar2;\n  }\n  puVar1 = (undefined4 *)((int)DAT_0043b9b8 + DAT_0043b9b4 * 0x14);\n  pvVar2 = HeapAlloc(DAT_0043b9bc,8,0x41c4);\n  puVar1[4] = pvVar2;\n  if (pvVar2 != (LPVOID)0x0) {\n    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);\n    puVar1[3] = pvVar2;\n    if (pvVar2 != (LPVOID)0x0) {\n      puVar1[2] = 0xffffffff;\n      *puVar1 = 0;\n      puVar1[1] = 0;\n      DAT_0043b9b4 = DAT_0043b9b4 + 1;\n      *(undefined4 *)puVar1[4] = 0xffffffff;\n      return puVar1;\n    }\n    HeapFree(DAT_0043b9bc,0,(LPVOID)puVar1[4]);\n  }\n  return (undefined4 *)0x0;\n}\n\n |
| 282 | s:FUN_004121c6 | s:004121c6 | s:004121c6 | s:004122c0 | s:int FUN_004121c6(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004121c6(int param_1)\n\n{\n  int *piVar1;\n  char cVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  LPVOID pvVar6;\n  int *piVar7;\n  int iVar8;\n  int iVar9;\n  int *lpAddress;\n  \n  iVar3 = *(int *)(param_1 + 0x10);\n  iVar9 = 0;\n  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {\n    iVar9 = iVar9 + 1;\n  }\n  iVar8 = 0x3f;\n  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;\n  iVar5 = iVar4;\n  do {\n    *(int *)(iVar5 + 8) = iVar5;\n    *(int *)(iVar5 + 4) = iVar5;\n    iVar5 = iVar5 + 8;\n    iVar8 = iVar8 + -1;\n  } while (iVar8 != 0);\n  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));\n  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);\n  if (pvVar6 == (LPVOID)0x0) {\n    iVar9 = -1;\n  }\n  else {\n    if (lpAddress <= lpAddress + 0x1c00) {\n      piVar7 = lpAddress + 4;\n      do {\n        piVar7[-2] = -1;\n        piVar7[0x3fb] = -1;\n        piVar7[-1] = 0xff0;\n        *piVar7 = (int)(piVar7 + 0x3ff);\n        piVar7[1] = (int)(piVar7 + -0x401);\n        piVar7[0x3fa] = 0xff0;\n        piVar1 = piVar7 + 0x3fc;\n        piVar7 = piVar7 + 0x400;\n      } while (piVar1 <= lpAddress + 0x1c00);\n    }\n    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;\n    lpAddress[5] = iVar4 + 0x1f8;\n    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;\n    lpAddress[0x1c04] = iVar4 + 0x1f8;\n    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;\n    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;\n    cVar2 = *(char *)(iVar3 + 0x43);\n    *(char *)(iVar3 + 0x43) = cVar2 + '\\x01';\n    if (cVar2 == '\\0') {\n      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) \| 1;\n    }\n    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));\n  }\n  return iVar9;\n}\n\n |
| 283 | s:FUN_004122c1 | s:004122c1 | s:004122c1 | s:004125b6 | s:undefined4 FUN_004122c1(uint * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004122c1(uint *param_1,int param_2,int param_3)\n\n{\n  char *pcVar1;\n  int *piVar2;\n  int iVar3;\n  char cVar4;\n  uint uVar5;\n  int iVar6;\n  uint *puVar7;\n  int iVar8;\n  uint uVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  uint local_c;\n  \n  uVar5 = param_1[4];\n  uVar11 = param_3 + 0x17U & 0xfffffff0;\n  uVar9 = param_2 - param_1[3] >> 0xf;\n  iVar3 = uVar9 * 0x204 + 0x144 + uVar5;\n  iVar6 = *(int *)(param_2 + -4);\n  iVar8 = iVar6 + -1;\n  uVar12 = *(uint *)(iVar6 + -5 + param_2);\n  iVar6 = iVar6 + -5 + param_2;\n  if (iVar8 < (int)uVar11) {\n    if (((uVar12 & 1) != 0) \|\| ((int)(uVar12 + iVar8) < (int)uVar11)) {\n      return 0;\n    }\n    local_c = ((int)uVar12 >> 4) - 1;\n    if (0x3f < local_c) {\n      local_c = 0x3f;\n    }\n    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {\n      if (local_c < 0x20) {\n        pcVar1 = (char *)(local_c + 4 + uVar5);\n        uVar10 = ~(0x80000000U >> ((byte)local_c & 0x1f));\n        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n        *puVar7 = *puVar7 & uVar10;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          *param_1 = *param_1 & uVar10;\n        }\n      }\n      else {\n        pcVar1 = (char *)(local_c + 4 + uVar5);\n        uVar10 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));\n        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n        *puVar7 = *puVar7 & uVar10;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          param_1[1] = param_1[1] & uVar10;\n        }\n      }\n    }\n    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);\n    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);\n    iVar6 = uVar12 + (iVar8 - uVar11);\n    if (0 < iVar6) {\n      uVar12 = (iVar6 >> 4) - 1;\n      iVar8 = param_2 + -4 + uVar11;\n      if (0x3f < uVar12) {\n        uVar12 = 0x3f;\n      }\n      iVar3 = iVar3 + uVar12 * 8;\n      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar3 + 4);\n      *(int *)(iVar8 + 8) = iVar3;\n      *(int *)(iVar3 + 4) = iVar8;\n      *(int *)(*(int *)(iVar8 + 4) + 8) = iVar8;\n      if (*(int *)(iVar8 + 4) == *(int *)(iVar8 + 8)) {\n        cVar4 = *(char *)(uVar12 + 4 + uVar5);\n        *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\\x01';\n        if (uVar12 < 0x20) {\n          if (cVar4 == '\\0') {\n            *param_1 = *param_1 \| 0x80000000U >> ((byte)uVar12 & 0x1f);\n          }\n          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n        }\n        else {\n          if (cVar4 == '\\0') {\n            param_1[1] = param_1[1] \| 0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f);\n          }\n          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n          uVar12 = uVar12 - 0x20;\n        }\n        *puVar7 = *puVar7 \| 0x80000000U >> ((byte)uVar12 & 0x1f);\n      }\n      piVar2 = (int *)(param_2 + -4 + uVar11);\n      *piVar2 = iVar6;\n      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;\n    }\n    *(uint *)(param_2 + -4) = uVar11 + 1;\n    *(uint *)(param_2 + -8 + uVar11) = uVar11 + 1;\n  }\n  else if ((int)uVar11 < iVar8) {\n    param_3 = iVar8 - uVar11;\n    *(uint *)(param_2 + -4) = uVar11 + 1;\n    piVar2 = (int *)(param_2 + -4 + uVar11);\n    uVar10 = (param_3 >> 4) - 1;\n    piVar2[-1] = uVar11 + 1;\n    if (0x3f < uVar10) {\n      uVar10 = 0x3f;\n    }\n    if ((uVar12 & 1) == 0) {\n      uVar11 = ((int)uVar12 >> 4) - 1;\n      if (0x3f < uVar11) {\n        uVar11 = 0x3f;\n      }\n      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {\n        if (uVar11 < 0x20) {\n          pcVar1 = (char *)(uVar11 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)uVar11 & 0x1f));\n          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n          *puVar7 = *puVar7 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            *param_1 = *param_1 & uVar11;\n          }\n        }\n        else {\n          pcVar1 = (char *)(uVar11 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f));\n          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n          *puVar7 = *puVar7 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            param_1[1] = param_1[1] & uVar11;\n          }\n        }\n      }\n      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);\n      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);\n      param_3 = param_3 + uVar12;\n      uVar10 = (param_3 >> 4) - 1;\n      if (0x3f < uVar10) {\n        uVar10 = 0x3f;\n      }\n    }\n    iVar6 = iVar3 + uVar10 * 8;\n    piVar2[1] = *(int *)(iVar3 + 4 + uVar10 * 8);\n    piVar2[2] = iVar6;\n    *(int **)(iVar6 + 4) = piVar2;\n    *(int **)(piVar2[1] + 8) = piVar2;\n    if (piVar2[1] == piVar2[2]) {\n      cVar4 = *(char *)(uVar10 + 4 + uVar5);\n      *(char *)(uVar10 + 4 + uVar5) = cVar4 + '\\x01';\n      if (uVar10 < 0x20) {\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> ((byte)uVar10 & 0x1f);\n        }\n        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n      }\n      else {\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f);\n        }\n        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n        uVar10 = uVar10 - 0x20;\n      }\n      *puVar7 = *puVar7 \| 0x80000000U >> ((byte)uVar10 & 0x1f);\n    }\n    *piVar2 = param_3;\n    *(int *)(param_3 + -4 + (int)piVar2) = param_3;\n  }\n  return 1;\n}\n\n |
| 284 | s:FUN_004125b7 | s:004125b7 | s:004125b7 | s:00412cd7 | s:int FUN_004125b7(int * param_1, byte * param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004125b7(int *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  WCHAR WVar1;\n  byte *pbVar2;\n  uint uVar3;\n  undefined4 uVar4;\n  short *psVar5;\n  undefined1 *puVar6;\n  WCHAR *pWVar7;\n  int *piVar8;\n  int iVar9;\n  byte bVar10;\n  int iVar11;\n  ulonglong uVar12;\n  undefined8 uVar13;\n  longlong lVar14;\n  undefined1 local_24c [511];\n  undefined1 local_4d;\n  undefined4 local_4c;\n  undefined4 local_48;\n  uint local_44;\n  uint local_40;\n  CHAR local_3c [4];\n  undefined4 local_38;\n  int local_34;\n  int local_30;\n  int local_2c;\n  int local_28;\n  int local_24;\n  int local_20;\n  char local_1a;\n  char local_19;\n  int local_18;\n  int local_14;\n  undefined1 *local_10;\n  WCHAR *local_c;\n  uint local_8;\n  \n  local_34 = 0;\n  bVar10 = *param_2;\n  local_10 = (undefined1 *)0x0;\n  local_18 = 0;\n  if (bVar10 != 0) {\n    pbVar2 = param_2;\n    while (param_2 = pbVar2 + 1, -1 < local_18) {\n      if (((char)bVar10 < ' ') \|\| ('x' < (char)bVar10)) {\n        uVar3 = 0;\n      }\n      else {\n        uVar3 = (byte)"command.com"[(char)bVar10 + 4] & 0xf;\n      }\n      local_34 = (int)(char)(&DAT_004192bc)[uVar3 * 8 + local_34] >> 4;\n      switch(local_34) {\n      case 0:\nswitchD_00412625_caseD_0:\n        local_28 = 0;\n        if ((PTR_DAT_0041c958[(uint)bVar10 * 2 + 1] & 0x80) != 0) {\n          FUN_00412cf8((int)(char)bVar10,param_1,&local_18);\n          bVar10 = *param_2;\n          param_2 = pbVar2 + 2;\n        }\n        FUN_00412cf8((int)(char)bVar10,param_1,&local_18);\n        break;\n      case 1:\n        local_14 = -1;\n        local_38 = 0;\n        local_2c = 0;\n        local_24 = 0;\n        local_20 = 0;\n        local_8 = 0;\n        local_28 = 0;\n        break;\n      case 2:\n        if (bVar10 == 0x20) {\n          local_8 = local_8 \| 2;\n        }\n        else if (bVar10 == 0x23) {\n          local_8 = local_8 \| 0x80;\n        }\n        else if (bVar10 == 0x2b) {\n          local_8 = local_8 \| 1;\n        }\n        else if (bVar10 == 0x2d) {\n          local_8 = local_8 \| 4;\n        }\n        else if (bVar10 == 0x30) {\n          local_8 = local_8 \| 8;\n        }\n        break;\n      case 3:\n        if (bVar10 == 0x2a) {\n          local_24 = FUN_00412d96((int *)&param_3);\n          if (local_24 < 0) {\n            local_8 = local_8 \| 4;\n            local_24 = -local_24;\n          }\n        }\n        else {\n          local_24 = (char)bVar10 + -0x30 + local_24 * 10;\n        }\n        break;\n      case 4:\n        local_14 = 0;\n        break;\n      case 5:\n        if (bVar10 == 0x2a) {\n          local_14 = FUN_00412d96((int *)&param_3);\n          if (local_14 < 0) {\n            local_14 = -1;\n          }\n        }\n        else {\n          local_14 = (char)bVar10 + -0x30 + local_14 * 10;\n        }\n        break;\n      case 6:\n        if (bVar10 == 0x49) {\n          if ((*param_2 != 0x36) \|\| (pbVar2[2] != 0x34)) {\n            local_34 = 0;\n            goto switchD_00412625_caseD_0;\n          }\n          param_2 = pbVar2 + 3;\n          local_8 = local_8 \| 0x8000;\n        }\n        else if (bVar10 == 0x68) {\n          local_8 = local_8 \| 0x20;\n        }\n        else if (bVar10 == 0x6c) {\n          local_8 = local_8 \| 0x10;\n        }\n        else if (bVar10 == 0x77) {\n          local_8 = local_8 \| 0x800;\n        }\n        break;\n      case 7:\n        pWVar7 = local_c;\n        if ((char)bVar10 < 'h') {\n          if ('d' < (char)bVar10) {\nLAB_00412845:\n            local_8 = local_8 \| 0x40;\n            pWVar7 = (WCHAR *)local_24c;\n            if (local_14 < 0) {\n              local_14 = 6;\n            }\n            else if ((local_14 == 0) && (bVar10 == 0x67)) {\n              local_14 = 1;\n            }\n            local_4c = *param_3;\n            local_48 = param_3[1];\n            param_3 = param_3 + 2;\n            local_c = pWVar7;\n            (*(code *)PTR_FUN_0041cb80)(&local_4c,local_24c,(int)(char)bVar10,local_14,local_38);\n            uVar3 = local_8 & 0x80;\n            if ((uVar3 != 0) && (local_14 == 0)) {\n              (*(code *)PTR_FUN_0041cb8c)(local_24c);\n            }\n            if ((bVar10 == 0x67) && (uVar3 == 0)) {\n              (*(code *)PTR_FUN_0041cb84)(local_24c);\n            }\n            if (local_24c[0] == '-') {\n              local_8 = local_8 \| 0x100;\n              pWVar7 = (WCHAR *)(local_24c + 1);\n              local_c = pWVar7;\n            }\nLAB_004129b7:\n            puVar6 = (undefined1 *)_strlen((char *)pWVar7);\n            goto LAB_00412bbe;\n          }\n          if ((char)bVar10 < 'Y') {\n            if (bVar10 == 0x58) {\nLAB_00412a36:\n              local_30 = 7;\nLAB_00412a3d:\n              local_10 = (undefined1 *)0x10;\n              if ((local_8 & 0x80) != 0) {\n                local_1a = '0';\n                local_19 = (char)local_30 + 'Q';\n                local_20 = 2;\n              }\n              goto LAB_00412aa7;\n            }\n            if (bVar10 == 0x43) {\n              if ((local_8 & 0x830) == 0) {\n                local_8 = local_8 \| 0x800;\n              }\n              goto LAB_00412872;\n            }\n            if ((bVar10 != 0x45) && (bVar10 != 0x47)) {\n              if (bVar10 == 0x53) {\n                if ((local_8 & 0x830) == 0) {\n                  local_8 = local_8 \| 0x800;\n                }\n                goto LAB_004127e4;\n              }\n              goto LAB_00412bc1;\n            }\n            local_38 = 1;\n            bVar10 = bVar10 + 0x20;\n            goto LAB_00412845;\n          }\n          if (bVar10 == 0x5a) {\n            psVar5 = (short *)FUN_00412d96((int *)&param_3);\n            if ((psVar5 != (short *)0x0) &&\n               (local_c = *(WCHAR **)(psVar5 + 2), local_c != (WCHAR *)0x0)) {\n              if ((local_8 & 0x800) == 0) {\n                local_28 = 0;\n                puVar6 = (undefined1 *)(int)*psVar5;\n                goto LAB_00412bbe;\n              }\n              local_10 = (undefined1 *)((uint)(int)*psVar5 >> 1);\n              local_28 = 1;\n              pWVar7 = local_c;\n              goto LAB_00412bc1;\n            }\n            local_c = (WCHAR *)PTR_DAT_0041c6c8;\n            pWVar7 = (WCHAR *)PTR_DAT_0041c6c8;\n            goto LAB_004129b7;\n          }\n          if (bVar10 == 99) {\nLAB_00412872:\n            if ((local_8 & 0x810) == 0) {\n              uVar4 = FUN_00412d96((int *)&param_3);\n              local_24c[0] = (char)uVar4;\n              local_10 = (undefined1 *)0x1;\n            }\n            else {\n              uVar4 = FUN_00412db3((int *)&param_3);\n              local_10 = (undefined1 *)FUN_00415ab5(local_24c,(WCHAR)uVar4);\n              if ((int)local_10 < 0) {\n                local_2c = 1;\n              }\n            }\n            pWVar7 = (WCHAR *)local_24c;\n          }\n          else if (bVar10 == 100) goto LAB_00412a9c;\n        }\n        else {\n          if (bVar10 == 0x69) {\nLAB_00412a9c:\n            local_8 = local_8 \| 0x40;\nLAB_00412aa0:\n            local_10 = (undefined1 *)0xa;\nLAB_00412aa7:\n            if ((local_8 & 0x8000) == 0) {\n              if ((local_8 & 0x20) == 0) {\n                if ((local_8 & 0x40) == 0) {\n                  uVar3 = FUN_00412d96((int *)&param_3);\n                  uVar12 = (ulonglong)uVar3;\n                  goto LAB_00412afa;\n                }\n                uVar3 = FUN_00412d96((int *)&param_3);\n              }\n              else if ((local_8 & 0x40) == 0) {\n                uVar3 = FUN_00412d96((int *)&param_3);\n                uVar3 = uVar3 & 0xffff;\n              }\n              else {\n                uVar4 = FUN_00412d96((int *)&param_3);\n                uVar3 = (uint)(short)uVar4;\n              }\n              uVar12 = (ulonglong)(int)uVar3;\n            }\n            else {\n              uVar12 = FUN_00412da3((int *)&param_3);\n            }\nLAB_00412afa:\n            iVar11 = (int)(uVar12 >> 0x20);\n            if ((((local_8 & 0x40) != 0) && (iVar11 == 0 \|\| (longlong)uVar12 < 0)) &&\n               ((longlong)uVar12 < 0)) {\n              local_8 = local_8 \| 0x100;\n              uVar12 = CONCAT44(-(iVar11 + (uint)((int)uVar12 != 0)),-(int)uVar12);\n            }\n            iVar11 = (int)(uVar12 >> 0x20);\n            if ((local_8 & 0x8000) == 0) {\n              iVar11 = 0;\n            }\n            lVar14 = CONCAT44(iVar11,(int)uVar12);\n            if (local_14 < 0) {\n              local_14 = 1;\n            }\n            else {\n              local_8 = local_8 & 0xfffffff7;\n            }\n            if ((int)uVar12 == 0 && iVar11 == 0) {\n              local_20 = 0;\n            }\n            local_c = (WCHAR *)&local_4d;\n            while ((iVar11 = local_14 + -1, 0 < local_14 \|\| (lVar14 != 0))) {\n              local_40 = (int)local_10 >> 0x1f;\n              local_44 = (uint)local_10;\n              uVar3 = (uint)((ulonglong)lVar14 >> 0x20);\n              local_14 = iVar11;\n              uVar13 = __aullrem((uint)lVar14,uVar3,(uint)local_10,local_40);\n              iVar11 = (int)uVar13 + 0x30;\n              lVar14 = __aulldiv((uint)lVar14,uVar3,local_44,local_40);\n              if (0x39 < iVar11) {\n                iVar11 = iVar11 + local_30;\n              }\n              pWVar7 = (WCHAR *)((int)local_c + -1);\n              *(char *)local_c = (char)iVar11;\n              local_c = pWVar7;\n            }\n            local_10 = local_24c + -(int)local_c + 0x1ff;\n            pWVar7 = (WCHAR *)((int)local_c + 1);\n            local_14 = iVar11;\n            if ((local_8 & 0x200) == 0) goto LAB_00412bc1;\n            if (*(char *)pWVar7 == '0') {\n              if (local_10 != (undefined1 *)0x0) goto LAB_00412bc1;\n            }\n            puVar6 = local_24c + -(int)local_c + 0x200;\n            *(char *)local_c = '0';\n          }\n          else {\n            if (bVar10 == 0x6e) {\n              piVar8 = (int *)FUN_00412d96((int *)&param_3);\n              if ((local_8 & 0x20) == 0) {\n                *piVar8 = local_18;\n              }\n              else {\n                *(undefined2 *)piVar8 = (undefined2)local_18;\n              }\n              local_2c = 1;\n              break;\n            }\n            if (bVar10 == 0x6f) {\n              local_10 = (undefined1 *)0x8;\n              if ((local_8 & 0x80) != 0) {\n                local_8 = local_8 \| 0x200;\n              }\n              goto LAB_00412aa7;\n            }\n            if (bVar10 == 0x70) {\n              local_14 = 8;\n              goto LAB_00412a36;\n            }\n            if (bVar10 != 0x73) {\n              if (bVar10 != 0x75) {\n                if (bVar10 != 0x78) goto LAB_00412bc1;\n                local_30 = 0x27;\n                goto LAB_00412a3d;\n              }\n              goto LAB_00412aa0;\n            }\nLAB_004127e4:\n            iVar11 = local_14;\n            if (local_14 == -1) {\n              iVar11 = 0x7fffffff;\n            }\n            local_c = (WCHAR *)FUN_00412d96((int *)&param_3);\n            if ((local_8 & 0x810) == 0) {\n              if (local_c == (WCHAR *)0x0) {\n                local_c = (WCHAR *)PTR_DAT_0041c6c8;\n              }\n              for (pWVar7 = local_c; (iVar11 != 0 && ((char)*pWVar7 != '\\0'));\n                  pWVar7 = (WCHAR *)((int)pWVar7 + 1)) {\n                iVar11 = iVar11 + -1;\n              }\n              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c);\n            }\n            else {\n              if (local_c == (WCHAR *)0x0) {\n                local_c = (WCHAR *)PTR_DAT_0041c6cc;\n              }\n              local_28 = 1;\n              for (pWVar7 = local_c; (iVar11 != 0 && (*pWVar7 != L'\\0')); pWVar7 = pWVar7 + 1) {\n                iVar11 = iVar11 + -1;\n              }\n              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c >> 1);\n            }\n          }\nLAB_00412bbe:\n          local_10 = puVar6;\n          pWVar7 = local_c;\n        }\nLAB_00412bc1:\n        local_c = pWVar7;\n        uVar3 = local_8;\n        if (local_2c == 0) {\n          if ((local_8 & 0x40) != 0) {\n            if ((local_8 & 0x100) == 0) {\n              if ((local_8 & 1) == 0) {\n                if ((local_8 & 2) == 0) goto LAB_00412bf9;\n                local_1a = ' ';\n              }\n              else {\n                local_1a = '+';\n              }\n            }\n            else {\n              local_1a = '-';\n            }\n            local_20 = 1;\n          }\nLAB_00412bf9:\n          iVar11 = (local_24 - local_20) - (int)local_10;\n          if ((local_8 & 0xc) == 0) {\n            FUN_00412d2d(0x20,iVar11,param_1,&local_18);\n          }\n          FUN_00412d5e(&local_1a,local_20,param_1,&local_18);\n          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {\n            FUN_00412d2d(0x30,iVar11,param_1,&local_18);\n          }\n          if ((local_28 == 0) \|\| ((int)local_10 < 1)) {\n            FUN_00412d5e((char *)local_c,(int)local_10,param_1,&local_18);\n          }\n          else {\n            puVar6 = local_10;\n            pWVar7 = local_c;\n            do {\n              puVar6 = puVar6 + -1;\n              WVar1 = *pWVar7;\n              pWVar7 = pWVar7 + 1;\n              iVar9 = FUN_00415ab5(local_3c,WVar1);\n              if (iVar9 < 1) break;\n              FUN_00412d5e(local_3c,iVar9,param_1,&local_18);\n            } while (puVar6 != (undefined1 *)0x0);\n          }\n          if ((local_8 & 4) != 0) {\n            FUN_00412d2d(0x20,iVar11,param_1,&local_18);\n          }\n        }\n      }\n      bVar10 = *param_2;\n      if (bVar10 == 0) {\n        return local_18;\n      }\n      pbVar2 = param_2;\n    }\n  }\n  return local_18;\n}\n\n |
| 285 | s:FUN_00412cf8 | s:00412cf8 | s:00412cf8 | s:00412d2c | s:undefined FUN_00412cf8(uint param_1, int * param_2, int * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00412cf8(uint param_1,int *param_2,int *param_3)\n\n{\n  int *piVar1;\n  uint uVar2;\n  \n  piVar1 = param_2 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar2 = FUN_0041175f(param_1,param_2);\n  }\n  else {\n    *(undefined1 *)*param_2 = (undefined1)param_1;\n    *param_2 = *param_2 + 1;\n    uVar2 = param_1 & 0xff;\n  }\n  if (uVar2 == 0xffffffff) {\n    *param_3 = -1;\n    return;\n  }\n  *param_3 = *param_3 + 1;\n  return;\n}\n\n |
| 286 | s:FUN_00412d2d | s:00412d2d | s:00412d2d | s:00412d5d | s:undefined FUN_00412d2d(uint param_1, int param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00412d2d(uint param_1,int param_2,int *param_3,int *param_4)\n\n{\n  do {\n    if (param_2 < 1) {\n      return;\n    }\n    param_2 = param_2 + -1;\n    FUN_00412cf8(param_1,param_3,param_4);\n  } while (*param_4 != -1);\n  return;\n}\n\n |
| 287 | s:FUN_00412d5e | s:00412d5e | s:00412d5e | s:00412d95 | s:undefined FUN_00412d5e(char * param_1, int param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00412d5e(char *param_1,int param_2,int *param_3,int *param_4)\n\n{\n  char cVar1;\n  \n  if (0 < param_2) {\n    do {\n      param_2 = param_2 + -1;\n      cVar1 = *param_1;\n      param_1 = param_1 + 1;\n      FUN_00412cf8((int)cVar1,param_3,param_4);\n      if (*param_4 == -1) {\n        return;\n      }\n    } while (0 < param_2);\n  }\n  return;\n}\n\n |
| 288 | s:FUN_00412d96 | s:00412d96 | s:00412d96 | s:00412da2 | s:undefined4 FUN_00412d96(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00412d96(int *param_1)\n\n{\n  *param_1 = *param_1 + 4;\n  return *(undefined4 *)(*param_1 + -4);\n}\n\n |
| 289 | s:FUN_00412da3 | s:00412da3 | s:00412da3 | s:00412db2 | s:undefined8 FUN_00412da3(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined8 __cdecl FUN_00412da3(int *param_1)\n\n{\n  *param_1 = *param_1 + 8;\n  return *(undefined8 *)(*param_1 + -8);\n}\n\n |
| 290 | s:FUN_00412db3 | s:00412db3 | s:00412db3 | s:00412dc0 | s:undefined4 FUN_00412db3(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00412db3(int *param_1)\n\n{\n  *param_1 = *param_1 + 4;\n  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));\n}\n\n |
| 291 | s:FUN_00412dc1 | s:00412dc1 | s:00412dc1 | s:00412f6b | s:undefined FUN_00412dc1(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00412dc1(void)\n\n{\n  undefined4 *puVar1;\n  undefined4 *puVar2;\n  undefined4 *puVar3;\n  DWORD DVar4;\n  HANDLE hFile;\n  byte *pbVar5;\n  int iVar6;\n  UINT *pUVar7;\n  UINT UVar8;\n  uint uVar9;\n  _STARTUPINFOA local_44;\n  \n  puVar2 = _malloc(0x100);\n  if (puVar2 == (undefined4 *)0x0) {\n    __amsg_exit(0x1b);\n  }\n  DAT_0043b9a0 = 0x20;\n  DAT_0043b8a0 = puVar2;\n  for (; puVar2 < DAT_0043b8a0 + 0x40; puVar2 = puVar2 + 2) {\n    *(undefined1 *)(puVar2 + 1) = 0;\n    *puVar2 = 0xffffffff;\n    *(undefined1 *)((int)puVar2 + 5) = 10;\n  }\n  GetStartupInfoA(&local_44);\n  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {\n    UVar8 = *(UINT *)local_44.lpReserved2;\n    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);\n    pbVar5 = (byte *)(UVar8 + (int)pUVar7);\n    if (0x7ff < (int)UVar8) {\n      UVar8 = 0x800;\n    }\n    if ((int)DAT_0043b9a0 < (int)UVar8) {\n      puVar2 = &DAT_0043b8a4;\n      do {\n        puVar3 = _malloc(0x100);\n        if (puVar3 == (undefined4 *)0x0) {\n          UVar8 = DAT_0043b9a0;\n          break;\n        }\n        DAT_0043b9a0 = DAT_0043b9a0 + 0x20;\n        *puVar2 = puVar3;\n        puVar1 = puVar3;\n        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {\n          *(undefined1 *)(puVar3 + 1) = 0;\n          *puVar3 = 0xffffffff;\n          *(undefined1 *)((int)puVar3 + 5) = 10;\n          puVar1 = (undefined4 *)*puVar2;\n        }\n        puVar2 = puVar2 + 1;\n      } while ((int)DAT_0043b9a0 < (int)UVar8);\n    }\n    uVar9 = 0;\n    if (0 < (int)UVar8) {\n      do {\n        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&\n           (((*pUVar7 & 8) != 0 \|\| (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {\n          puVar2 = (undefined4 *)((int)(&DAT_0043b8a0)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);\n          *puVar2 = *(undefined4 *)pbVar5;\n          *(byte *)(puVar2 + 1) = (byte)*pUVar7;\n        }\n        uVar9 = uVar9 + 1;\n        pUVar7 = (UINT *)((int)pUVar7 + 1);\n        pbVar5 = pbVar5 + 4;\n      } while ((int)uVar9 < (int)UVar8);\n    }\n  }\n  iVar6 = 0;\n  do {\n    puVar2 = DAT_0043b8a0 + iVar6 * 2;\n    if (DAT_0043b8a0[iVar6 * 2] == -1) {\n      *(undefined1 *)(puVar2 + 1) = 0x81;\n      if (iVar6 == 0) {\n        DVar4 = 0xfffffff6;\n      }\n      else {\n        DVar4 = 0xfffffff5 - (iVar6 != 1);\n      }\n      hFile = GetStdHandle(DVar4);\n      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {\n        *puVar2 = hFile;\n        if ((DVar4 & 0xff) != 2) {\n          if ((DVar4 & 0xff) == 3) {\n            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 8;\n          }\n          goto LAB_00412f52;\n        }\n      }\n      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 0x40;\n    }\n    else {\n      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 0x80;\n    }\nLAB_00412f52:\n    iVar6 = iVar6 + 1;\n    if (2 < iVar6) {\n      SetHandleCount(DAT_0043b9a0);\n      return;\n    }\n  } while( true );\n}\n\n |
| 292 | s:FUN_00412f6c | s:00412f6c | s:00412f6c | s:004130db | s:undefined4 * FUN_00412f6c(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 * __cdecl FUN_00412f6c(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)\n\n{\n  char cVar1;\n  bool bVar2;\n  bool bVar3;\n  bool bVar4;\n  uint uVar5;\n  uint uVar6;\n  \n  bVar4 = false;\n  bVar3 = false;\n  cVar1 = *param_2;\n  if (cVar1 == 'a') {\n    uVar5 = 0x109;\n  }\n  else {\n    if (cVar1 == 'r') {\n      uVar5 = 0;\n      uVar6 = DAT_0043a52c \| 1;\n      goto LAB_00412fad;\n    }\n    if (cVar1 != 'w') {\n      return (undefined4 *)0x0;\n    }\n    uVar5 = 0x301;\n  }\n  uVar6 = DAT_0043a52c \| 2;\nLAB_00412fad:\n  bVar2 = true;\nLAB_00412fb0:\n  cVar1 = param_2[1];\n  param_2 = param_2 + 1;\n  if ((cVar1 == '\\0') \|\| (!bVar2)) {\n    uVar5 = FUN_00415c05(param_1,uVar5,param_3,0x1a4);\n    if ((int)uVar5 < 0) {\n      return (undefined4 *)0x0;\n    }\n    _DAT_0043a3e4 = _DAT_0043a3e4 + 1;\n    param_4[3] = uVar6;\n    param_4[1] = 0;\n    *param_4 = 0;\n    param_4[2] = 0;\n    param_4[7] = 0;\n    param_4[4] = uVar5;\n    return param_4;\n  }\n  if (cVar1 < 'U') {\n    if (cVar1 == 'T') {\n      if ((uVar5 & 0x1000) == 0) {\n        uVar5 = uVar5 \| 0x1000;\n        goto LAB_00412fb0;\n      }\n    }\n    else if (cVar1 == '+') {\n      if ((uVar5 & 2) == 0) {\n        uVar5 = uVar5 & 0xfffffffe \| 2;\n        uVar6 = uVar6 & 0xfffffffc \| 0x80;\n        goto LAB_00412fb0;\n      }\n    }\n    else if (cVar1 == 'D') {\n      if ((uVar5 & 0x40) == 0) {\n        uVar5 = uVar5 \| 0x40;\n        goto LAB_00412fb0;\n      }\n    }\n    else if (cVar1 == 'R') {\n      if (!bVar3) {\n        bVar3 = true;\n        uVar5 = uVar5 \| 0x10;\n        goto LAB_00412fb0;\n      }\n    }\n    else if ((cVar1 == 'S') && (!bVar3)) {\n      bVar3 = true;\n      uVar5 = uVar5 \| 0x20;\n      goto LAB_00412fb0;\n    }\n  }\n  else {\n    if (cVar1 == 'b') {\n      if ((uVar5 & 0xc000) != 0) goto LAB_00413090;\n      uVar5 = uVar5 \| 0x8000;\n      goto LAB_00412fb0;\n    }\n    if (cVar1 == 'c') {\n      if (!bVar4) {\n        bVar4 = true;\n        uVar6 = uVar6 \| 0x4000;\n        goto LAB_00412fb0;\n      }\n    }\n    else {\n      if (cVar1 != 'n') {\n        if ((cVar1 != 't') \|\| ((uVar5 & 0xc000) != 0)) goto LAB_00413090;\n        uVar5 = uVar5 \| 0x4000;\n        goto LAB_00412fb0;\n      }\n      if (!bVar4) {\n        bVar4 = true;\n        uVar6 = uVar6 & 0xffffbfff;\n        goto LAB_00412fb0;\n      }\n    }\n  }\nLAB_00413090:\n  bVar2 = false;\n  goto LAB_00412fb0;\n}\n\n |
| 293 | s:FUN_004130dc | s:004130dc | s:004130dc | s:00413153 | s:undefined4 * FUN_004130dc(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * FUN_004130dc(void)\n\n{\n  int iVar1;\n  void *pvVar2;\n  undefined4 *puVar3;\n  int *piVar4;\n  \n  iVar1 = 0;\n  if (0 < DAT_0043b880) {\n    piVar4 = DAT_0043a868;\n    do {\n      if (*piVar4 == 0) {\n        pvVar2 = _malloc(0x20);\n        DAT_0043a868[iVar1] = (int)pvVar2;\n        puVar3 = (undefined4 *)DAT_0043a868[iVar1];\n        if (puVar3 == (undefined4 *)0x0) {\n          return (undefined4 *)0x0;\n        }\nLAB_00413137:\n        if (puVar3 == (undefined4 *)0x0) {\n          return (undefined4 *)0x0;\n        }\n        puVar3[4] = 0xffffffff;\n        puVar3[1] = 0;\n        puVar3[3] = 0;\n        puVar3[2] = 0;\n        *puVar3 = 0;\n        puVar3[7] = 0;\n        return puVar3;\n      }\n      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {\n        puVar3 = (undefined4 *)DAT_0043a868[iVar1];\n        goto LAB_00413137;\n      }\n      iVar1 = iVar1 + 1;\n      piVar4 = piVar4 + 1;\n    } while (iVar1 < DAT_0043b880);\n  }\n  return (undefined4 *)0x0;\n}\n\n |
| 294 | s:FUN_00413154 | s:00413154 | s:00413154 | s:004131e0 | s:undefined4 FUN_00413154(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_00413154(undefined4 *param_1)\n\n{\n  undefined4 uVar1;\n  byte bVar2;\n  undefined3 extraout_var;\n  int iVar3;\n  void *pvVar4;\n  \n  bVar2 = FUN_00415755(param_1[4]);\n  if (CONCAT31(extraout_var,bVar2) == 0) {\n    return 0;\n  }\n  if (param_1 == (undefined4 *)&DAT_0041c6f8) {\n    iVar3 = 0;\n  }\n  else {\n    if (param_1 != (undefined4 *)&DAT_0041c718) {\n      return 0;\n    }\n    iVar3 = 1;\n  }\n  _DAT_0043a3e4 = _DAT_0043a3e4 + 1;\n  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {\n    return 0;\n  }\n  if ((&DAT_0043a3dc)[iVar3] == 0) {\n    pvVar4 = _malloc(0x1000);\n    (&DAT_0043a3dc)[iVar3] = pvVar4;\n    if (pvVar4 == (void *)0x0) {\n      param_1[2] = param_1 + 5;\n      *param_1 = param_1 + 5;\n      param_1[6] = 2;\n      param_1[1] = 2;\n      goto LAB_004131d0;\n    }\n  }\n  uVar1 = (&DAT_0043a3dc)[iVar3];\n  param_1[6] = 0x1000;\n  param_1[2] = uVar1;\n  *param_1 = uVar1;\n  param_1[1] = 0x1000;\nLAB_004131d0:\n  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) \| 0x1102;\n  return 1;\n}\n\n |
| 295 | s:FUN_004131e1 | s:004131e1 | s:004131e1 | s:0041321d | s:undefined FUN_004131e1(int param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004131e1(int param_1,int *param_2)\n\n{\n  if (param_1 == 0) {\n    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {\n      FUN_004110c2(param_2);\n    }\n  }\n  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {\n    FUN_004110c2(param_2);\n    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;\n    param_2[6] = 0;\n    *param_2 = 0;\n    param_2[2] = 0;\n    return;\n  }\n  return;\n}\n\n |
| 296 | s:FUN_004132d7 | s:004132d7 | s:004132d7 | s:0041334b | s:uint FUN_004132d7(void * this, int param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_004132d7(void *this,int param_1,uint param_2)\n\n{\n  BOOL BVar1;\n  int iVar2;\n  undefined4 local_8;\n  \n  if (param_1 + 1U < 0x101) {\n    param_1._2_2_ = *(ushort *)(PTR_DAT_0041c958 + param_1 * 2);\n  }\n  else {\n    if ((PTR_DAT_0041c958[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {\n      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;\n      iVar2 = 1;\n    }\n    else {\n      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));\n      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;\n      iVar2 = 2;\n    }\n    BVar1 = FUN_00415f16(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);\n    if (BVar1 == 0) {\n      return 0;\n    }\n  }\n  return param_1._2_2_ & param_2;\n}\n\n |
| 297 | s:__allmul | s:00413350 | s:00413350 | s:00413383 | s:longlong __allmul(uint param_1, int param_2, uint param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __allmul\n   \n   Library: Visual Studio */\n\nlonglong __allmul(uint param_1,int param_2,uint param_3,int param_4)\n\n{\n  if (param_4 == 0 && param_2 == 0) {\n    return (ulonglong)param_1 * (ulonglong)param_3;\n  }\n  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +\n                  param_2 * param_3 + param_1 * param_4,\n                  (int)((ulonglong)param_1 * (ulonglong)param_3));\n}\n\n |
| 298 | s:FUN_00413384 | s:00413384 | s:00413384 | s:004135a7 | s:int FUN_00413384(LCID param_1, DWORD param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_00413384(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,\n            UINT param_7,int param_8)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  WCHAR aWStack_2e [13];\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_00419338;\n  puStack_10 = &LAB_00415270;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  if (DAT_0043a3e8 == 0) {\n    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);\n    if (iVar1 != 0) {\n      DAT_0043a3e8 = 1;\n      goto LAB_004133fa;\n    }\n    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);\n    if (iVar1 != 0) {\n      DAT_0043a3e8 = 2;\n      goto LAB_004133fa;\n    }\n  }\n  else {\nLAB_004133fa:\n    if (0 < param_4) {\n      param_4 = FUN_004135a8(param_3,param_4);\n    }\n    if (DAT_0043a3e8 == 2) {\n      iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);\n      goto LAB_00413514;\n    }\n    if (DAT_0043a3e8 == 1) {\n      if (param_7 == 0) {\n        param_7 = DAT_0043a404;\n      }\n      iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,\n                                  (LPWSTR)0x0,0);\n      if (iVar2 != 0) {\n        local_8 = 0;\n        FUN_00416060(unaff_DI);\n        local_8 = 0xffffffff;\n        if ((&uStack00000000 != (undefined1 *)0x3c) &&\n           (iVar1 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar2), iVar1 != 0\n           )) {\n          iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,(LPWSTR)0x0,0);\n          if (iVar1 != 0) {\n            if ((param_2 & 0x400) == 0) {\n              local_8 = 1;\n              FUN_00416060(unaff_DI);\n              local_8 = 0xffffffff;\n              if ((&uStack00000000 != (undefined1 *)0x3c) &&\n                 (iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,aWStack_2e + -7,iVar1),\n                 iVar2 != 0)) {\n                if (param_6 == 0) {\n                  param_6 = 0;\n                  param_5 = (LPWSTR)0x0;\n                }\n                iVar1 = WideCharToMultiByte(param_7,0x220,aWStack_2e + -7,iVar1,(LPSTR)param_5,\n                                            param_6,(LPCSTR)0x0,(LPBOOL)0x0);\n                iVar2 = iVar1;\njoined_r0x0041359b:\n                if (iVar2 != 0) goto LAB_00413514;\n              }\n            }\n            else {\n              if (param_6 == 0) goto LAB_00413514;\n              if (iVar1 <= param_6) {\n                iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,param_5,param_6);\n                goto joined_r0x0041359b;\n              }\n            }\n          }\n        }\n      }\n    }\n  }\n  iVar1 = 0;\nLAB_00413514:\n  *unaff_FS_OFFSET = local_14;\n  return iVar1;\n}\n\n |
| 299 | s:FUN_004135a8 | s:004135a8 | s:004135a8 | s:004135d2 | s:int FUN_004135a8(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004135a8(char *param_1,int param_2)\n\n{\n  char *pcVar1;\n  int iVar2;\n  \n  iVar2 = param_2;\n  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\\0')); pcVar1 = pcVar1 + 1)\n  {\n  }\n  if (*pcVar1 == '\\0') {\n    return (int)pcVar1 - (int)param_1;\n  }\n  return param_2;\n}\n\n |
| 300 | s:FUN_004135d3 | s:004135d3 | s:004135d3 | s:00413735 | s:char * FUN_004135d3(int param_1, uint * param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004135d3(int param_1,uint *param_2,undefined4 *param_3,char *param_4)\n\n{\n  char *pcVar1;\n  char cVar2;\n  uint *puVar3;\n  char *pcVar4;\n  size_t sVar5;\n  char *pcVar6;\n  size_t sVar7;\n  uint *puVar8;\n  uint *puVar9;\n  bool bVar10;\n  char *local_c;\n  \n  local_c = FUN_00413736(param_1,param_2,param_3,param_4);\n  if ((((local_c == (char *)0xffffffff) && (DAT_0043a358 == 2)) &&\n      (puVar3 = FUN_00416163(param_2,0x2f), puVar3 == (uint *)0x0)) &&\n     ((pcVar4 = (char *)FUN_00410b89("PATH"), pcVar4 != (char *)0x0 &&\n      (puVar3 = _malloc(0x104), puVar3 != (uint *)0x0)))) {\n    do {\n      do {\n        pcVar4 = (char *)FUN_004160ef(pcVar4,(char *)puVar3,0x103);\n        if ((pcVar4 == (char *)0x0) \|\| ((char)*puVar3 == '\\0')) goto LAB_00413727;\n        sVar5 = _strlen((char *)puVar3);\n        pcVar1 = (char *)((sVar5 - 1) + (int)puVar3);\n        cVar2 = *pcVar1;\n        if (cVar2 == '\\\\') {\n          pcVar6 = (char *)FUN_0041608f((byte *)puVar3,0x5c);\n          bVar10 = pcVar1 == pcVar6;\n        }\n        else {\n          bVar10 = cVar2 == '/';\n        }\n        if (!bVar10) {\n          FUN_00410640(puVar3,(uint *)&DAT_00419350);\n        }\n        sVar5 = _strlen((char *)puVar3);\n        sVar7 = _strlen((char *)param_2);\n        if (0x103 < sVar5 + sVar7) goto LAB_00413727;\n        FUN_00410640(puVar3,param_2);\n        local_c = FUN_00413736(param_1,puVar3,param_3,param_4);\n        if (local_c != (char *)0xffffffff) goto LAB_00413727;\n      } while (DAT_0043a358 == 2);\n      puVar8 = FUN_00416163(puVar3,0x5c);\n      if ((puVar3 != puVar8) && (puVar8 = FUN_00416163(puVar3,0x2f), puVar3 != puVar8)) break;\n      puVar8 = (uint *)((int)puVar3 + 1);\n      puVar9 = FUN_00416163(puVar8,0x5c);\n    } while ((puVar8 == puVar9) \|\| (puVar9 = FUN_00416163(puVar8,0x2f), puVar8 == puVar9));\nLAB_00413727:\n    FUN_0040fec1(puVar3);\n  }\n  return local_c;\n}\n\n |
| 301 | s:FUN_00413736 | s:00413736 | s:00413736 | s:0041387e | s:char * FUN_00413736(int param_1, uint * param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00413736(int param_1,uint *param_2,undefined4 *param_3,char *param_4)\n\n{\n  uint *puVar1;\n  uint *puVar2;\n  size_t sVar3;\n  uint *puVar4;\n  int iVar5;\n  undefined **ppuVar6;\n  char *local_c;\n  \n  puVar1 = (uint *)FUN_0041608f((byte *)param_2,0x5c);\n  puVar2 = (uint *)FUN_0041608f((byte *)param_2,0x2f);\n  puVar4 = param_2;\n  if (puVar2 == (uint *)0x0) {\n    if (puVar1 != (uint *)0x0) goto LAB_004137ab;\n    puVar1 = FUN_00416163(param_2,0x3a);\n    if (puVar1 != (uint *)0x0) goto LAB_004137ab;\n    sVar3 = _strlen((char *)param_2);\n    puVar4 = _malloc(sVar3 + 3);\n    if (puVar4 != (uint *)0x0) {\n      FUN_00410630(puVar4,(uint *)&DAT_0041937c);\n      FUN_00410640(puVar4,param_2);\n      puVar1 = (uint *)((int)puVar4 + 2);\n      goto LAB_004137ab;\n    }\nLAB_00413804:\n    local_c = (char *)0xffffffff;\n  }\n  else {\n    if ((puVar1 == (uint *)0x0) \|\| (puVar1 < puVar2)) {\n      puVar1 = puVar2;\n    }\nLAB_004137ab:\n    local_c = (char *)0xffffffff;\n    iVar5 = FUN_0041608f((byte *)puVar1,0x2e);\n    if (iVar5 == 0) {\n      sVar3 = _strlen((char *)puVar4);\n      puVar1 = _malloc(sVar3 + 5);\n      if (puVar1 == (uint *)0x0) goto LAB_00413804;\n      FUN_00410630(puVar1,puVar4);\n      sVar3 = _strlen((char *)puVar4);\n      ppuVar6 = &PTR_DAT_0041cb7c;\n      do {\n        FUN_00410630((uint *)(sVar3 + (int)puVar1),(uint *)*ppuVar6);\n        iVar5 = FUN_004138d0((LPCSTR)puVar1,0);\n        if (iVar5 != -1) {\n          local_c = FUN_0041387f(param_1,(LPCSTR)puVar1,param_3,param_4);\n          break;\n        }\n        ppuVar6 = ppuVar6 + -1;\n      } while (0x41cb6f < (int)ppuVar6);\n      FUN_0040fec1(puVar1);\n    }\n    else {\n      iVar5 = FUN_004138d0((LPCSTR)puVar4,0);\n      if (iVar5 != -1) {\n        local_c = FUN_0041387f(param_1,(LPCSTR)puVar4,param_3,param_4);\n      }\n    }\n    if (puVar4 != param_2) {\n      FUN_0040fec1(puVar4);\n    }\n  }\n  return local_c;\n}\n\n |
| 302 | s:FUN_0041387f | s:0041387f | s:0041387f | s:004138cf | s:char * FUN_0041387f(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_0041387f(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)\n\n{\n  int iVar1;\n  char *pcVar2;\n  \n  iVar1 = FUN_004163b5(param_3,(undefined4 *)param_4,&param_4,&param_3);\n  if (iVar1 == -1) {\n    return (char *)0xffffffff;\n  }\n  pcVar2 = FUN_004161d6(param_1,param_2,param_4,param_3);\n  FUN_0040fec1(param_4);\n  FUN_0040fec1(param_3);\n  return pcVar2;\n}\n\n |
| 303 | s:FUN_004138d0 | s:004138d0 | s:004138d0 | s:00413913 | s:undefined4 FUN_004138d0(LPCSTR param_1, byte param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004138d0(LPCSTR param_1,byte param_2)\n\n{\n  DWORD DVar1;\n  \n  DVar1 = GetFileAttributesA(param_1);\n  if (DVar1 == 0xffffffff) {\n    DVar1 = GetLastError();\n    FUN_004154d4(DVar1);\n  }\n  else {\n    if (((DVar1 & 1) == 0) \|\| ((param_2 & 2) == 0)) {\n      return 0;\n    }\n    DAT_0043a358 = 0xd;\n    DAT_0043a35c = 5;\n  }\n  return 0xffffffff;\n}\n\n |
| 304 | s:_memset | s:00413920 | s:00413920 | s:00413977 | s:void * _memset(void * _Dst, int _Val, size_t _Size) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _memset\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nvoid * __cdecl _memset(void *_Dst,int _Val,size_t _Size)\n\n{\n  uint uVar1;\n  uint uVar2;\n  size_t sVar3;\n  uint *puVar4;\n  \n  if (_Size == 0) {\n    return _Dst;\n  }\n  uVar1 = _Val & 0xff;\n  puVar4 = _Dst;\n  if (3 < _Size) {\n    uVar2 = -(int)_Dst & 3;\n    sVar3 = _Size;\n    if (uVar2 != 0) {\n      sVar3 = _Size - uVar2;\n      do {\n        *(undefined1 *)puVar4 = (undefined1)_Val;\n        puVar4 = (uint *)((int)puVar4 + 1);\n        uVar2 = uVar2 - 1;\n      } while (uVar2 != 0);\n    }\n    uVar1 = uVar1 * 0x1010101;\n    _Size = sVar3 & 3;\n    uVar2 = sVar3 >> 2;\n    if (uVar2 != 0) {\n      for (; uVar2 != 0; uVar2 = uVar2 - 1) {\n        *puVar4 = uVar1;\n        puVar4 = puVar4 + 1;\n      }\n      if (_Size == 0) {\n        return _Dst;\n      }\n    }\n  }\n  do {\n    *(char *)puVar4 = (char)uVar1;\n    puVar4 = (uint *)((int)puVar4 + 1);\n    _Size = _Size - 1;\n  } while (_Size != 0);\n  return _Dst;\n}\n\n |
| 305 | s:FUN_00413990 | s:00413990 | s:00413990 | s:00413a4b | s:uint * FUN_00413990(uint * param_1, char param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00413990(uint *param_1,char param_2)\n\n{\n  uint uVar1;\n  char cVar2;\n  uint uVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  while (((uint)param_1 & 3) != 0) {\n    uVar1 = *param_1;\n    if ((char)uVar1 == param_2) {\n      return param_1;\n    }\n    param_1 = (uint *)((int)param_1 + 1);\n    if ((char)uVar1 == '\\0') {\n      return (uint *)0x0;\n    }\n  }\n  while( true ) {\n    while( true ) {\n      uVar1 = *param_1;\n      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));\n      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;\n      puVar5 = param_1 + 1;\n      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;\n      param_1 = puVar5;\n      if ((uVar3 & 0x81010100) != 0) {\n        if ((uVar3 & 0x1010100) != 0) {\n          return (uint *)0x0;\n        }\n        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {\n          return (uint *)0x0;\n        }\n      }\n    }\n    uVar1 = *param_1;\n    if ((char)uVar1 == param_2) {\n      return param_1;\n    }\n    if ((char)uVar1 == '\\0') {\n      return (uint *)0x0;\n    }\n    cVar2 = (char)(uVar1 >> 8);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 1);\n    }\n    if (cVar2 == '\\0') {\n      return (uint *)0x0;\n    }\n    cVar2 = (char)(uVar1 >> 0x10);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 2);\n    }\n    if (cVar2 == '\\0') break;\n    cVar2 = (char)(uVar1 >> 0x18);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 3);\n    }\n    param_1 = puVar5;\n    if (cVar2 == '\\0') {\n      return (uint *)0x0;\n    }\n  }\n  return (uint *)0x0;\n}\n\n |
| 306 | s:FUN_00413a4c | s:00413a4c | s:00413a4c | s:00413a5d | s:undefined FUN_00413a4c(void * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_00413a4c(void *param_1)\n\n{\n  FUN_004165ee(param_1,0x10000,0x30000);\n  return;\n}\n\n |
| 307 | s:FUN_00413a5e | s:00413a5e | s:00413a5e | s:00413a9b | s:undefined4 FUN_00413a5e(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_00413a5e(void)\n\n{\n  if (_DAT_00419380 < _DAT_00419388 - (_DAT_00419388 / _DAT_00419390) * _DAT_00419390) {\n    return 1;\n  }\n  return 0;\n}\n\n |
| 308 | s:FUN_00413a9c | s:00413a9c | s:00413a9c | s:00413ac4 | s:undefined FUN_00413a9c(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00413a9c(void)\n\n{\n  HMODULE hModule;\n  FARPROC pFVar1;\n  \n  hModule = GetModuleHandleA("KERNEL32");\n  if (hModule != (HMODULE)0x0) {\n    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");\n    if (pFVar1 != (FARPROC)0x0) {\n      (*pFVar1)(0);\n      return;\n    }\n  }\n  FUN_00413a5e();\n  return;\n}\n\n |
| 309 | s:FUN_00413ac5 | s:00413ac5 | s:00413ac5 | s:00413b1e | s:undefined FUN_00413ac5(void * this, char * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00413ac5(void *this,char *param_1)\n\n{\n  char cVar1;\n  char cVar2;\n  undefined *this_00;\n  uint uVar3;\n  undefined *puVar4;\n  \n  this_00 = (undefined *)(int)*param_1;\n  uVar3 = FUN_004101ae(this,(uint)this_00);\n  if (uVar3 != 0x65) {\n    do {\n      param_1 = param_1 + 1;\n      if (DAT_0041cb64 < 2) {\n        uVar3 = (byte)PTR_DAT_0041c958[*param_1 * 2] & 4;\n        this_00 = PTR_DAT_0041c958;\n      }\n      else {\n        puVar4 = (undefined *)0x4;\n        uVar3 = FUN_004132d7(this_00,(int)*param_1,4);\n        this_00 = puVar4;\n      }\n    } while (uVar3 != 0);\n  }\n  cVar2 = *param_1;\n  *param_1 = DAT_0041cb68;\n  do {\n    param_1 = param_1 + 1;\n    cVar1 = *param_1;\n    *param_1 = cVar2;\n    cVar2 = cVar1;\n  } while (*param_1 != '\\0');\n  return;\n}\n\n |
| 310 | s:__fassign | s:00413b85 | s:00413b85 | s:00413bc2 | s:void __fassign(int flag, char * argument, char * number) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __fassign\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __fassign(int flag,char *argument,char *number)\n\n{\n  void *in_ECX;\n  void *local_c;\n  void *local_8;\n  \n  if (flag == 0) {\n    FUN_00416ade(in_ECX,(uint *)&number,(byte *)number);\n    *(char **)argument = number;\n    return;\n  }\n  local_c = in_ECX;\n  local_8 = in_ECX;\n  FUN_00416ab1(in_ECX,(uint *)&local_c,(byte *)number);\n  *(void **)argument = local_c;\n  *(void **)(argument + 4) = local_8;\n  return;\n}\n\n |
| 311 | s:FUN_00413bc3 | s:00413bc3 | s:00413bc3 | s:00413cc6 | s:undefined1 * FUN_00413bc3(undefined8 * param_1, undefined1 * param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined1 * __cdecl FUN_00413bc3(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)\n\n{\n  int *piVar1;\n  undefined1 *puVar2;\n  undefined1 *puVar3;\n  uint *puVar4;\n  int iVar5;\n  \n  piVar1 = DAT_0043a40c;\n  if (DAT_0043a410 == '\\0') {\n    piVar1 = (int *)FUN_00416b82((uint)*param_1);\n    FUN_00416b0b(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);\n  }\n  else {\n    FUN_00413edb(param_2 + (*DAT_0043a40c == 0x2d),(uint)(0 < param_3));\n  }\n  puVar2 = param_2;\n  if (*piVar1 == 0x2d) {\n    *param_2 = 0x2d;\n    puVar2 = param_2 + 1;\n  }\n  puVar3 = puVar2;\n  if (0 < param_3) {\n    puVar3 = puVar2 + 1;\n    *puVar2 = puVar2[1];\n    *puVar3 = DAT_0041cb68;\n  }\n  puVar4 = FUN_00410630((uint *)(puVar3 + param_3 + (uint)(DAT_0043a410 == '\\0')),(uint *)"e+000");\n  if (param_4 != 0) {\n    *(undefined1 *)puVar4 = 0x45;\n  }\n  if (*(char *)piVar1[3] != '0') {\n    iVar5 = piVar1[1] + -1;\n    if (iVar5 < 0) {\n      iVar5 = -iVar5;\n      *(undefined1 *)((int)puVar4 + 1) = 0x2d;\n    }\n    if (99 < iVar5) {\n      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);\n      iVar5 = iVar5 % 100;\n    }\n    if (9 < iVar5) {\n      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);\n      iVar5 = iVar5 % 10;\n    }\n    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;\n  }\n  return param_2;\n}\n\n |
| 312 | s:FUN_00413cc7 | s:00413cc7 | s:00413cc7 | s:00413da4 | s:char * FUN_00413cc7(undefined8 * param_1, char * param_2, size_t param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00413cc7(undefined8 *param_1,char *param_2,size_t param_3)\n\n{\n  int *piVar1;\n  int iVar2;\n  char *pcVar3;\n  \n  piVar1 = DAT_0043a40c;\n  if (DAT_0043a410 == '\\0') {\n    piVar1 = (int *)FUN_00416b82((uint)*param_1);\n    FUN_00416b0b(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);\n  }\n  else if (DAT_0043a414 == param_3) {\n    iVar2 = (*DAT_0043a40c == 0x2d) + DAT_0043a414;\n    param_2[iVar2] = '0';\n    (param_2 + iVar2)[1] = '\\0';\n  }\n  pcVar3 = param_2;\n  if (*piVar1 == 0x2d) {\n    *param_2 = '-';\n    pcVar3 = param_2 + 1;\n  }\n  if (piVar1[1] < 1) {\n    FUN_00413edb(pcVar3,1);\n    *pcVar3 = '0';\n    pcVar3 = pcVar3 + 1;\n  }\n  else {\n    pcVar3 = pcVar3 + piVar1[1];\n  }\n  if (0 < (int)param_3) {\n    FUN_00413edb(pcVar3,1);\n    *pcVar3 = DAT_0041cb68;\n    iVar2 = piVar1[1];\n    if (iVar2 < 0) {\n      if ((DAT_0043a410 != '\\0') \|\| (-iVar2 <= (int)param_3)) {\n        param_3 = -iVar2;\n      }\n      FUN_00413edb(pcVar3 + 1,param_3);\n      _memset(pcVar3 + 1,0x30,param_3);\n    }\n  }\n  return param_2;\n}\n\n |
| 313 | s:FUN_00413da5 | s:00413da5 | s:00413da5 | s:00413e3f | s:undefined FUN_00413da5(undefined8 * param_1, char * param_2, size_t param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413da5(undefined8 *param_1,char *param_2,size_t param_3,int param_4)\n\n{\n  int iVar1;\n  char *pcVar2;\n  char *pcVar3;\n  \n  DAT_0043a40c = (int *)FUN_00416b82((uint)*param_1);\n  DAT_0043a414 = DAT_0043a40c[1] + -1;\n  iVar1 = *DAT_0043a40c;\n  FUN_00416b0b(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043a40c);\n  DAT_0043a418 = DAT_0043a414 < DAT_0043a40c[1] + -1;\n  DAT_0043a414 = DAT_0043a40c[1] + -1;\n  if ((DAT_0043a414 < -4) \|\| ((int)param_3 <= DAT_0043a414)) {\n    FUN_00413e40(param_1,param_2,param_3,param_4);\n  }\n  else {\n    pcVar2 = param_2 + (iVar1 == 0x2d);\n    if ((bool)DAT_0043a418) {\n      do {\n        pcVar3 = pcVar2;\n        pcVar2 = pcVar3 + 1;\n      } while (*pcVar3 != '\\0');\n      pcVar3[-1] = '\\0';\n    }\n    FUN_00413e67(param_1,param_2,param_3);\n  }\n  return;\n}\n\n |
| 314 | s:FUN_00413e40 | s:00413e40 | s:00413e40 | s:00413e66 | s:undefined FUN_00413e40(undefined8 * param_1, undefined1 * param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413e40(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)\n\n{\n  DAT_0043a410 = 1;\n  FUN_00413bc3(param_1,param_2,param_3,param_4);\n  DAT_0043a410 = 0;\n  return;\n}\n\n |
| 315 | s:FUN_00413e67 | s:00413e67 | s:00413e67 | s:00413e89 | s:undefined FUN_00413e67(undefined8 * param_1, char * param_2, size_t param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413e67(undefined8 *param_1,char *param_2,size_t param_3)\n\n{\n  DAT_0043a410 = 1;\n  FUN_00413cc7(param_1,param_2,param_3);\n  DAT_0043a410 = 0;\n  return;\n}\n\n |
| 316 | s:__cfltcvt | s:00413e8a | s:00413e8a | s:00413eda | s:errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __cfltcvt\n   \n   Library: Visual Studio 2003 Release */\n\nerrno_t __cdecl\n__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)\n\n{\n  char *pcVar1;\n  undefined1 *puVar2;\n  \n  if ((sizeInBytes == 0x65) \|\| (sizeInBytes == 0x45)) {\n    puVar2 = FUN_00413bc3(arg,buffer,format,precision);\n  }\n  else {\n    if (sizeInBytes == 0x66) {\n      pcVar1 = FUN_00413cc7(arg,buffer,format);\n      return (errno_t)pcVar1;\n    }\n    puVar2 = (undefined1 *)FUN_00413da5(arg,buffer,format,precision);\n  }\n  return (errno_t)puVar2;\n}\n\n |
| 317 | s:FUN_00413edb | s:00413edb | s:00413edb | s:00413eff | s:undefined FUN_00413edb(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413edb(char *param_1,int param_2)\n\n{\n  size_t sVar1;\n  \n  if (param_2 != 0) {\n    sVar1 = _strlen(param_1);\n    FUN_00415780((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);\n  }\n  return;\n}\n\n |
| 318 | s:FUN_00413f00 | s:00413f00 | s:00413f00 | s:00413fc1 | s:int FUN_00413f00(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint __cdecl\nFUN_00413f00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)\n\n{\n  bool bVar1;\n  undefined3 extraout_var;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int local_28 [2];\n  int local_20;\n  int local_18;\n  uint local_14;\n  int local_c;\n  \n  uVar3 = param_1 - 0x76c;\n  if (((int)uVar3 < 0x46) \|\| (0x8a < (int)uVar3)) {\n    return -1;\n  }\n  iVar4 = *(int *)(&DAT_0041cf5c + param_2 * 4) + param_3;\n  if (((uVar3 & 3) == 0) && (2 < param_2)) {\n    iVar4 = iVar4 + 1;\n  }\n  FUN_00416ca5();\n  local_20 = param_4;\n  local_18 = param_2 + -1;\n  iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5) *\n          0x3c + DAT_0041ce78 + 0x7c558180 + param_6;\n  if ((param_7 == 1) \|\|\n     (((param_7 == -1 && (DAT_0041ce7c != 0)) &&\n      (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_00416f18(local_28),\n      CONCAT31(extraout_var,bVar1) != 0)))) {\n    iVar2 = iVar2 + _DAT_0041ce80;\n  }\n  return iVar2;\n}\n\n |
| 319 | s:FUN_00413fc2 | s:00413fc2 | s:00413fc2 | s:004149e6 | s:int FUN_00413fc2(void * this, int * param_1, byte * param_2, undefined4 * param_3) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __thiscall FUN_00413fc2(void *this,int *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  byte bVar1;\n  byte bVar2;\n  undefined4 *puVar3;\n  int *piVar4;\n  uint uVar5;\n  uint uVar6;\n  void *this_00;\n  int *extraout_ECX;\n  int *extraout_ECX_00;\n  int *extraout_ECX_01;\n  void *this_01;\n  int *extraout_ECX_02;\n  int *extraout_ECX_03;\n  int *piVar7;\n  byte bVar8;\n  byte *pbVar9;\n  byte *pbVar10;\n  char *pcVar11;\n  char *pcVar12;\n  WCHAR *pWVar13;\n  undefined *puVar14;\n  int iVar15;\n  bool bVar16;\n  int *piVar17;\n  char local_1c8;\n  char local_1c7 [351];\n  byte local_68 [32];\n  undefined4 *local_48;\n  WCHAR local_42;\n  uint local_40;\n  byte local_3c;\n  undefined1 local_3b;\n  byte local_39;\n  int local_38;\n  WCHAR *local_34;\n  WCHAR *local_30;\n  undefined8 local_2c;\n  int local_24;\n  int local_20;\n  byte local_1c;\n  char local_1b;\n  char local_1a;\n  char local_19;\n  int *local_18;\n  char local_13;\n  char local_12;\n  char local_11;\n  int local_10;\n  char local_9;\n  undefined *local_8;\n  \n  local_19 = '\\0';\n  bVar1 = *param_2;\n  local_8 = (undefined *)0x0;\n  local_38 = 0;\n  pbVar9 = param_2;\n  piVar7 = (int *)PTR_DAT_0041c958;\n  do {\n    PTR_DAT_0041c958 = (undefined *)piVar7;\n    if (bVar1 == 0) {\nLAB_004149c8:\n      if (local_18 == (int *)0xffffffff) {\nLAB_004149ce:\n        if ((local_38 == 0) && (local_19 == '\\0')) {\n          local_38 = -1;\n        }\n      }\n      return local_38;\n    }\n    if ((int)DAT_0041cb64 < 2) {\n      uVar5 = *(byte *)((int)piVar7 + (uint)bVar1 * 2) & 8;\n    }\n    else {\n      piVar7 = (int *)0x8;\n      uVar5 = FUN_004132d7(this,(uint)bVar1,8);\n    }\n    if (uVar5 != 0) {\n      local_8 = local_8 + -1;\n      piVar7 = param_1;\n      uVar5 = FUN_00414a4f((int *)&local_8,param_1);\n      FUN_00414a38(uVar5,piVar7);\n      uVar5 = FUN_004172cc(this_00,(uint)pbVar9[1]);\n      piVar7 = extraout_ECX;\n      pbVar10 = pbVar9;\n      while (pbVar9 = pbVar10 + 1, uVar5 != 0) {\n        piVar17 = (int *)(uint)pbVar10[2];\n        uVar5 = FUN_004172cc(piVar7,(int)(uint)pbVar10[2]);\n        piVar7 = piVar17;\n        pbVar10 = pbVar9;\n      }\n    }\n    if (*pbVar9 == 0x25) {\n      local_39 = 0;\n      local_1c = 0;\n      local_1b = '\\0';\n      local_12 = '\\0';\n      local_13 = '\\0';\n      local_1a = '\\0';\n      puVar14 = (undefined *)0x0;\n      local_9 = '\\0';\n      local_20 = 0;\n      local_24 = 0;\n      local_10 = 0;\n      local_11 = '\\x01';\n      local_34 = (WCHAR *)0x0;\n      do {\n        uVar5 = (uint)pbVar9[1];\n        param_2 = pbVar9 + 1;\n        if ((int)DAT_0041cb64 < 2) {\n          uVar6 = (byte)PTR_DAT_0041c958[uVar5 * 2] & 4;\n          piVar7 = (int *)PTR_DAT_0041c958;\n        }\n        else {\n          piVar17 = (int *)0x4;\n          uVar6 = FUN_004132d7(piVar7,uVar5,4);\n          piVar7 = piVar17;\n        }\n        if (uVar6 == 0) {\n          if (uVar5 < 0x4f) {\n            if (uVar5 != 0x4e) {\n              if (uVar5 == 0x2a) {\n                local_12 = local_12 + '\\x01';\n              }\n              else if (uVar5 != 0x46) {\n                if (uVar5 == 0x49) {\n                  if ((pbVar9[2] != 0x36) \|\| (pbVar9[3] != 0x34)) goto LAB_0041411d;\n                  local_34 = (WCHAR *)((int)local_34 + 1);\n                  local_2c = 0;\n                  param_2 = pbVar9 + 3;\n                }\n                else if (uVar5 == 0x4c) {\n                  local_11 = local_11 + '\\x01';\n                }\n                else {\nLAB_0041411d:\n                  local_13 = local_13 + '\\x01';\n                }\n              }\n            }\n          }\n          else if (uVar5 == 0x68) {\n            local_11 = local_11 + -1;\n            local_9 = local_9 + -1;\n          }\n          else {\n            if (uVar5 == 0x6c) {\n              local_11 = local_11 + '\\x01';\n            }\n            else if (uVar5 != 0x77) goto LAB_0041411d;\n            local_9 = local_9 + '\\x01';\n          }\n        }\n        else {\n          local_24 = local_24 + 1;\n          local_10 = (uVar5 - 0x30) + local_10 * 10;\n        }\n        pbVar9 = param_2;\n      } while (local_13 == '\\0');\n      puVar3 = param_3;\n      if (local_12 == '\\0') {\n        local_30 = (WCHAR *)*param_3;\n        puVar3 = param_3 + 1;\n        local_48 = param_3;\n      }\n      param_3 = puVar3;\n      local_13 = '\\0';\n      if (local_9 == '\\0') {\n        if ((*param_2 == 0x53) \|\| (*param_2 == 0x43)) {\n          local_9 = '\\x01';\n        }\n        else {\n          local_9 = -1;\n        }\n      }\n      uVar5 = *param_2 \| 0x20;\n      local_40 = uVar5;\n      if (uVar5 != 0x6e) {\n        if ((uVar5 == 99) \|\| (uVar5 == 0x7b)) {\n          local_8 = local_8 + 1;\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414a1e(param_1);\n        }\n        else {\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414a4f((int *)&local_8,param_1);\n        }\n      }\n      if ((local_24 != 0) && (local_10 == 0)) goto LAB_004149a8;\n      if (uVar5 < 0x70) {\n        if (uVar5 == 0x6f) goto LAB_004146d5;\n        if (uVar5 == 99) {\n          if (local_24 == 0) {\n            local_10 = local_10 + 1;\n            local_24 = 1;\n          }\n          if ('\\0' < local_9) {\n            local_1a = '\\x01';\n          }\n          pcVar11 = &DAT_0041cba0;\n          goto LAB_0041452e;\n        }\n        if (uVar5 == 100) goto LAB_004146d5;\n        if (uVar5 < 0x65) {\nLAB_0041444d:\n          if ((int *)(uint)*param_2 != local_18) goto LAB_004149a8;\n          local_19 = local_19 + -1;\n          if (local_12 == '\\0') {\n            param_3 = local_48;\n          }\n          goto LAB_00414929;\n        }\n        if (uVar5 < 0x68) {\n          pcVar11 = &local_1c8;\n          if (local_18 == (int *)0x2d) {\n            local_1c8 = '-';\n            pcVar11 = local_1c7;\nLAB_00414241:\n            local_10 = local_10 + -1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414a1e(param_1);\n          }\n          else if (local_18 == (int *)0x2b) goto LAB_00414241;\n          if ((local_24 == 0) \|\| (0x15d < local_10)) {\n            local_10 = 0x15d;\n          }\n          while( true ) {\n            piVar17 = local_18;\n            if ((int)DAT_0041cb64 < 2) {\n              uVar5 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;\n            }\n            else {\n              uVar5 = FUN_004132d7(piVar7,(int)local_18,4);\n            }\n            if ((uVar5 == 0) \|\|\n               (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n            local_20 = local_20 + 1;\n            *pcVar11 = (char)piVar17;\n            pcVar11 = pcVar11 + 1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414a1e(param_1);\n          }\n          if ((DAT_0041cb68 == (char)piVar17) &&\n             (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)) {\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            piVar17 = (int *)FUN_00414a1e(param_1);\n            *pcVar11 = DAT_0041cb68;\n            local_18 = piVar17;\n            while( true ) {\n              piVar17 = local_18;\n              pcVar11 = pcVar11 + 1;\n              if ((int)DAT_0041cb64 < 2) {\n                uVar5 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;\n              }\n              else {\n                uVar5 = FUN_004132d7(piVar7,(int)local_18,4);\n              }\n              if ((uVar5 == 0) \|\|\n                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n              local_20 = local_20 + 1;\n              *pcVar11 = (char)piVar17;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414a1e(param_1);\n            }\n          }\n          pcVar12 = pcVar11;\n          if ((local_20 != 0) &&\n             (((piVar17 == (int *)0x65 \|\| (piVar17 == (int *)0x45)) &&\n              (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)))) {\n            *pcVar11 = 'e';\n            pcVar12 = pcVar11 + 1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            piVar17 = (int *)FUN_00414a1e(param_1);\n            local_18 = piVar17;\n            if (piVar17 == (int *)0x2d) {\n              *pcVar12 = '-';\n              pcVar12 = pcVar11 + 2;\nLAB_00414368:\n              bVar16 = local_10 != 0;\n              local_10 = local_10 + -1;\n              if (bVar16) goto LAB_00414377;\n              local_10 = 0;\n            }\n            else if (piVar17 == (int *)0x2b) goto LAB_00414368;\n            while( true ) {\n              if ((int)DAT_0041cb64 < 2) {\n                uVar5 = (byte)PTR_DAT_0041c958[(int)piVar17 * 2] & 4;\n              }\n              else {\n                uVar5 = FUN_004132d7(piVar7,(int)piVar17,4);\n              }\n              if ((uVar5 == 0) \|\|\n                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n              local_20 = local_20 + 1;\n              *pcVar12 = (char)piVar17;\n              pcVar12 = pcVar12 + 1;\nLAB_00414377:\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              piVar17 = (int *)FUN_00414a1e(param_1);\n              local_18 = piVar17;\n            }\n          }\n          local_8 = local_8 + -1;\n          piVar7 = param_1;\n          FUN_00414a38((uint)piVar17,param_1);\n          if (local_20 != 0) {\n            if (local_12 == '\\0') {\n              local_38 = local_38 + 1;\n              *pcVar12 = '\\0';\n              (*(code *)PTR_FUN_0041cb88)(local_11 + -1,local_30,&local_1c8);\n              piVar7 = extraout_ECX_00;\n            }\n            goto LAB_00414929;\n          }\n          goto LAB_004149c8;\n        }\n        if (uVar5 == 0x69) {\n          uVar5 = 100;\n          goto LAB_0041420b;\n        }\n        if (uVar5 != 0x6e) goto LAB_0041444d;\n        puVar14 = local_8;\n        if (local_12 != '\\0') goto LAB_00414929;\nLAB_00414903:\n        if (local_34 == (WCHAR *)0x0) {\n          if (local_11 == '\\0') {\n            *local_30 = (WCHAR)puVar14;\n          }\n          else {\n            *(undefined **)local_30 = puVar14;\n          }\n        }\n        else {\n          *(uint *)local_30 = (uint)local_2c;\n          *(int **)(local_30 + 2) = local_2c._4_4_;\n          piVar7 = local_2c._4_4_;\n        }\n      }\n      else if (uVar5 == 0x70) {\n        local_11 = '\\x01';\nLAB_004146d5:\n        if (local_18 == (int *)0x2d) {\n          local_1b = '\\x01';\n        }\n        else if (local_18 != (int *)0x2b) goto LAB_0041470a;\n        local_10 = local_10 + -1;\n        if ((local_10 == 0) && (local_24 != 0)) {\n          local_13 = '\\x01';\n        }\n        else {\n          local_8 = local_8 + 1;\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414a1e(param_1);\n        }\nLAB_0041470a:\n        if (local_34 == (WCHAR *)0x0) {\n          if (local_13 == '\\0') {\n            while ((piVar17 = local_18, uVar5 != 0x78 && (uVar5 != 0x70))) {\n              if ((int)DAT_0041cb64 < 2) {\n                uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;\n              }\n              else {\n                piVar4 = (int *)0x4;\n                uVar6 = FUN_004132d7(piVar7,(int)local_18,4);\n                piVar7 = piVar4;\n              }\n              if (uVar6 == 0) goto LAB_004148d1;\n              if (uVar5 == 0x6f) {\n                if (0x37 < (int)piVar17) goto LAB_004148d1;\n                iVar15 = (int)puVar14 << 3;\n              }\n              else {\n                iVar15 = (int)puVar14 * 10;\n              }\nLAB_004148a9:\n              local_20 = local_20 + 1;\n              puVar14 = (undefined *)(iVar15 + -0x30 + (int)piVar17);\n              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_004148df;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414a1e(param_1);\n            }\n            if ((int)DAT_0041cb64 < 2) {\n              uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 0x80;\n            }\n            else {\n              piVar4 = (int *)0x80;\n              uVar6 = FUN_004132d7(piVar7,(int)local_18,0x80);\n              piVar7 = piVar4;\n            }\n            if (uVar6 != 0) {\n              iVar15 = (int)puVar14 << 4;\n              piVar4 = piVar17;\n              piVar17 = (int *)FUN_004149e7(piVar7,(uint)piVar17);\n              piVar7 = piVar4;\n              local_18 = piVar17;\n              goto LAB_004148a9;\n            }\nLAB_004148d1:\n            local_8 = local_8 + -1;\n            piVar7 = param_1;\n            FUN_00414a38((uint)piVar17,param_1);\n          }\nLAB_004148df:\n          if (local_1b != '\\0') {\n            puVar14 = (undefined *)-(int)puVar14;\n          }\n        }\n        else {\n          if (local_13 == '\\0') {\n            while (piVar17 = local_18, uVar5 != 0x78) {\n              if ((int)DAT_0041cb64 < 2) {\n                uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 4;\n              }\n              else {\n                uVar6 = FUN_004132d7(piVar7,(int)local_18,4);\n              }\n              if (uVar6 == 0) goto LAB_004147f3;\n              if (uVar5 == 0x6f) {\n                if (0x37 < (int)piVar17) goto LAB_004147f3;\n                local_2c = __allshl(3,(int)local_2c._4_4_);\n                piVar7 = extraout_ECX_02;\n              }\n              else {\n                local_2c = __allmul((uint)local_2c,(int)local_2c._4_4_,10,0);\n                piVar7 = extraout_ECX_03;\n              }\nLAB_004147c5:\n              local_20 = local_20 + 1;\n              piVar17 = piVar17 + -0xc;\n              local_2c = CONCAT44((int)local_2c._4_4_ + ((int)piVar17 >> 0x1f) +\n                                  (uint)CARRY4((uint)local_2c,(uint)piVar17),\n                                  (undefined *)((uint)local_2c + (int)piVar17));\n              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414801;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414a1e(param_1);\n            }\n            if ((int)DAT_0041cb64 < 2) {\n              uVar6 = (byte)PTR_DAT_0041c958[(int)local_18 * 2] & 0x80;\n            }\n            else {\n              uVar6 = FUN_004132d7(piVar7,(int)local_18,0x80);\n            }\n            if (uVar6 != 0) {\n              local_2c = __allshl(4,(int)local_2c._4_4_);\n              piVar7 = piVar17;\n              piVar17 = (int *)FUN_004149e7(this_01,(uint)piVar17);\n              local_18 = piVar17;\n              goto LAB_004147c5;\n            }\nLAB_004147f3:\n            local_8 = local_8 + -1;\n            piVar7 = param_1;\n            FUN_00414a38((uint)piVar17,param_1);\n          }\nLAB_00414801:\n          if (local_1b != '\\0') {\n            piVar7 = (int *)-((int)local_2c._4_4_ + (uint)((uint)local_2c != 0));\n            local_2c = CONCAT44(piVar7,-(uint)local_2c);\n          }\n        }\n        if (uVar5 == 0x46) {\n          local_20 = 0;\n        }\n        if (local_20 == 0) goto LAB_004149c8;\n        if (local_12 == '\\0') {\n          local_38 = local_38 + 1;\n          goto LAB_00414903;\n        }\n      }\n      else {\n        if (uVar5 != 0x73) {\n          if (uVar5 == 0x75) goto LAB_004146d5;\n          if (uVar5 != 0x78) {\n            if (uVar5 != 0x7b) goto LAB_0041444d;\n            if ('\\0' < local_9) {\n              local_1a = '\\x01';\n            }\n            pbVar9 = param_2 + 1;\n            pbVar10 = pbVar9;\n            if (*pbVar9 == 0x5e) {\n              pcVar11 = (char *)(param_2 + 2);\n              param_2 = pbVar9;\n              goto LAB_0041452e;\n            }\n            goto LAB_00414532;\n          }\nLAB_0041420b:\n          if (local_18 == (int *)0x2d) {\n            local_1b = '\\x01';\nLAB_0041449a:\n            local_10 = local_10 + -1;\n            if ((local_10 == 0) && (local_24 != 0)) {\n              local_13 = '\\x01';\n            }\n            else {\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414a1e(param_1);\n            }\n          }\n          else if (local_18 == (int *)0x2b) goto LAB_0041449a;\n          if (local_18 == (int *)0x30) {\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414a1e(param_1);\n            if (((char)local_18 == 'x') \|\| ((char)local_18 == 'X')) {\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414a1e(param_1);\n              uVar5 = 0x78;\n            }\n            else {\n              local_20 = 1;\n              if (uVar5 == 0x78) {\n                local_8 = local_8 + -1;\n                piVar7 = param_1;\n                FUN_00414a38((uint)local_18,param_1);\n                local_18 = (int *)0x30;\n              }\n              else {\n                uVar5 = 0x6f;\n              }\n            }\n          }\n          goto LAB_0041470a;\n        }\n        if ('\\0' < local_9) {\n          local_1a = '\\x01';\n        }\n        pcVar11 = s_____0041cb98;\nLAB_0041452e:\n        local_1c = 0xff;\n        pbVar9 = (byte *)pcVar11;\n        pbVar10 = param_2;\nLAB_00414532:\n        param_2 = pbVar10;\n        _memset(local_68,0,0x20);\n        if ((local_40 == 0x7b) && (*pbVar9 == 0x5d)) {\n          uVar5 = 0x5d;\n          local_68[0xb] = 0x20;\n          pbVar9 = pbVar9 + 1;\n        }\n        else {\n          uVar5 = (uint)local_39;\n        }\n        while( true ) {\n          pWVar13 = local_30;\n          bVar1 = *pbVar9;\n          if (bVar1 == 0x5d) break;\n          if (((bVar1 == 0x2d) && (bVar8 = (byte)uVar5, bVar8 != 0)) &&\n             (bVar2 = pbVar9[1], bVar2 != 0x5d)) {\n            if (bVar8 < bVar2) {\n              bVar8 = bVar2;\n            }\n            else {\n              uVar5 = (uint)bVar2;\n            }\n            if ((byte)uVar5 <= bVar8) {\n              iVar15 = (bVar8 - uVar5) + 1;\n              do {\n                local_68[uVar5 >> 3] = local_68[uVar5 >> 3] \| '\\x01' << ((byte)uVar5 & 7);\n                uVar5 = uVar5 + 1;\n                iVar15 = iVar15 + -1;\n              } while (iVar15 != 0);\n            }\n            uVar5 = 0;\n            pbVar9 = pbVar9 + 2;\n          }\n          else {\n            uVar5 = (uint)bVar1;\n            local_68[bVar1 >> 3] = local_68[bVar1 >> 3] \| '\\x01' << (bVar1 & 7);\n            pbVar9 = pbVar9 + 1;\n          }\n        }\n        if (*pbVar9 == 0) goto LAB_004149c8;\n        if (local_40 == 0x7b) {\n          param_2 = pbVar9;\n        }\n        local_8 = local_8 + -1;\n        local_34 = local_30;\n        piVar7 = param_1;\n        FUN_00414a38((uint)local_18,param_1);\n        while( true ) {\n          if ((local_24 != 0) &&\n             (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16))\n          goto LAB_00414697;\n          local_8 = local_8 + 1;\n          local_18 = (int *)FUN_00414a1e(param_1);\n          if (local_18 == (int *)0xffffffff) break;\n          bVar1 = (byte)local_18;\n          piVar7 = (int *)(int)(char)(local_68[(int)local_18 >> 3] ^ local_1c);\n          if (((uint)piVar7 & 1 << (bVar1 & 7)) == 0) break;\n          if (local_12 == '\\0') {\n            if (local_1a == '\\0') {\n              *(byte *)pWVar13 = bVar1;\n              pWVar13 = (WCHAR *)((int)pWVar13 + 1);\n            }\n            else {\n              local_3c = bVar1;\n              if ((PTR_DAT_0041c958[((uint)local_18 & 0xff) * 2 + 1] & 0x80) != 0) {\n                local_8 = local_8 + 1;\n                uVar5 = FUN_00414a1e(param_1);\n                local_3b = (undefined1)uVar5;\n              }\n              FUN_00417204(&local_42,&local_3c,DAT_0041cb64);\n              *pWVar13 = local_42;\n              pWVar13 = pWVar13 + 1;\n              piVar7 = extraout_ECX_01;\n            }\n            local_30 = pWVar13;\n          }\n          else {\n            local_34 = (WCHAR *)((int)local_34 + 1);\n          }\n        }\n        local_8 = local_8 + -1;\n        piVar7 = param_1;\n        FUN_00414a38((uint)local_18,param_1);\nLAB_00414697:\n        if (local_34 == pWVar13) goto LAB_004149c8;\n        if ((local_12 == '\\0') && (local_38 = local_38 + 1, local_40 != 99)) {\n          if (local_1a == '\\0') {\n            *(byte *)local_30 = 0;\n          }\n          else {\n            *local_30 = L'\\0';\n          }\n        }\n      }\nLAB_00414929:\n      local_19 = local_19 + '\\x01';\n      param_2 = param_2 + 1;\n      this = piVar7;\n    }\n    else {\n      local_8 = local_8 + 1;\n      piVar7 = (int *)FUN_00414a1e(param_1);\n      param_2 = pbVar9 + 1;\n      local_18 = piVar7;\n      if ((int *)(uint)*pbVar9 != piVar7) {\nLAB_004149a8:\n        local_8 = local_8 + -1;\n        FUN_00414a38((uint)local_18,param_1);\n        goto LAB_004149c8;\n      }\n      this = PTR_DAT_0041c958;\n      if ((PTR_DAT_0041c958[((uint)piVar7 & 0xff) * 2 + 1] & 0x80) != 0) {\n        local_8 = local_8 + 1;\n        piVar17 = (int *)FUN_00414a1e(param_1);\n        this = (void *)(uint)*param_2;\n        param_2 = pbVar9 + 2;\n        if (this != piVar17) {\n          local_8 = local_8 + -1;\n          FUN_00414a38((uint)piVar17,param_1);\n          local_8 = local_8 + -1;\n          FUN_00414a38((uint)piVar7,param_1);\n          goto LAB_004149c8;\n        }\n        local_8 = local_8 + -1;\n      }\n    }\n    if ((local_18 == (int *)0xffffffff) && ((*param_2 != 0x25 \|\| (param_2[1] != 0x6e))))\n    goto LAB_004149ce;\n    bVar1 = *param_2;\n    pbVar9 = param_2;\n    piVar7 = (int *)PTR_DAT_0041c958;\n  } while( true );\n}\n\n |
| 320 | s:FUN_004149e7 | s:004149e7 | s:004149e7 | s:00414a1d | s:uint FUN_004149e7(void * this, uint param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_004149e7(void *this,uint param_1)\n\n{\n  uint uVar1;\n  \n  if (DAT_0041cb64 < 2) {\n    uVar1 = (byte)PTR_DAT_0041c958[param_1 * 2] & 4;\n  }\n  else {\n    uVar1 = FUN_004132d7(this,param_1,4);\n  }\n  if (uVar1 == 0) {\n    param_1 = (param_1 & 0xffffffdf) - 7;\n  }\n  return param_1;\n}\n\n |
| 321 | s:FUN_00414a1e | s:00414a1e | s:00414a1e | s:00414a37 | s:uint FUN_00414a1e(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00414a1e(undefined4 *param_1)\n\n{\n  int *piVar1;\n  byte bVar2;\n  uint uVar3;\n  \n  piVar1 = param_1 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar3 = FUN_00410c48(param_1);\n    return uVar3;\n  }\n  bVar2 = *(byte *)*param_1;\n  *param_1 = (byte *)*param_1 + 1;\n  return (uint)bVar2;\n}\n\n |
| 322 | s:FUN_00414a38 | s:00414a38 | s:00414a38 | s:00414a4e | s:undefined FUN_00414a38(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00414a38(uint param_1,int *param_2)\n\n{\n  if (param_1 != 0xffffffff) {\n    FUN_0041731f(param_1,param_2);\n  }\n  return;\n}\n\n |
| 323 | s:FUN_00414a4f | s:00414a4f | s:00414a4f | s:00414a72 | s:uint FUN_00414a4f(int * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00414a4f(int *param_1,undefined4 *param_2)\n\n{\n  uint uVar1;\n  uint uVar2;\n  void *this;\n  \n  do {\n    *param_1 = *param_1 + 1;\n    uVar1 = FUN_00414a1e(param_2);\n    uVar2 = FUN_004172cc(this,uVar1);\n  } while (uVar2 != 0);\n  return uVar1;\n}\n\n |
| 324 | s:__mbsnbicoll | s:00414a73 | s:00414a73 | s:00414ab1 | s:int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __mbsnbicoll\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)\n\n{\n  int iVar1;\n  \n  if (_MaxCount == 0) {\n    return 0;\n  }\n  iVar1 = FUN_0041738d(DAT_0043a864,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0043a63c);\n  if (iVar1 == 0) {\n    return 0x7fffffff;\n  }\n  return iVar1 + -2;\n}\n\n |
| 325 | s:FUN_00414ab2 | s:00414ab2 | s:00414ab2 | s:00414b1f | s:undefined4 FUN_00414ab2(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00414ab2(void)\n\n{\n  LPCWSTR lpWideCharStr;\n  size_t _Size;\n  uint *lpMultiByteStr;\n  int iVar1;\n  undefined4 *puVar2;\n  \n  lpWideCharStr = (LPCWSTR)*DAT_0043a388;\n  puVar2 = DAT_0043a388;\n  while( true ) {\n    if (lpWideCharStr == (LPCWSTR)0x0) {\n      return 0;\n    }\n    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);\n    if (((_Size == 0) \|\| (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) \|\|\n       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,\n                                    (LPBOOL)0x0), iVar1 == 0)) break;\n    FUN_004179ea(lpMultiByteStr,0);\n    lpWideCharStr = (LPCWSTR)puVar2[1];\n    puVar2 = puVar2 + 1;\n  }\n  return 0xffffffff;\n}\n\n |
| 326 | s:FUN_00414b20 | s:00414b20 | s:00414b20 | s:00414b63 | s:undefined FUN_00414b20(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00414b20(undefined4 *param_1)\n\n{\n  void *pvVar1;\n  \n  _DAT_0043a3e4 = _DAT_0043a3e4 + 1;\n  pvVar1 = _malloc(0x1000);\n  param_1[2] = pvVar1;\n  if (pvVar1 == (void *)0x0) {\n    param_1[3] = param_1[3] \| 4;\n    param_1[2] = param_1 + 5;\n    param_1[6] = 2;\n  }\n  else {\n    param_1[3] = param_1[3] \| 8;\n    param_1[6] = 0x1000;\n  }\n  param_1[1] = 0;\n  *param_1 = param_1[2];\n  return;\n}\n\n |
| 327 | s:FUN_00414b64 | s:00414b64 | s:00414b64 | s:00414ca4 | s:LONG FUN_00414b64(int param_1, _EXCEPTION_POINTERS * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nLONG __cdecl FUN_00414b64(int param_1,_EXCEPTION_POINTERS *param_2)\n\n{\n  code *pcVar1;\n  undefined4 uVar2;\n  undefined4 uVar3;\n  int *piVar4;\n  LONG LVar5;\n  int iVar6;\n  undefined4 *puVar7;\n  \n  piVar4 = FUN_00414ca5(param_1);\n  uVar3 = DAT_0043a41c;\n  if ((piVar4 == (int *)0x0) \|\| (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {\n    LVar5 = UnhandledExceptionFilter(param_2);\n  }\n  else if (pcVar1 == (code *)0x5) {\n    piVar4[2] = 0;\n    LVar5 = 1;\n  }\n  else {\n    if (pcVar1 != (code *)0x1) {\n      DAT_0043a41c = param_2;\n      if (piVar4[1] == 8) {\n        if (DAT_0041cc20 < DAT_0041cc24 + DAT_0041cc20) {\n          iVar6 = (DAT_0041cc24 + DAT_0041cc20) - DAT_0041cc20;\n          puVar7 = (undefined4 *)(DAT_0041cc20 * 0xc + 0x41cbb0);\n          do {\n            *puVar7 = 0;\n            puVar7 = puVar7 + 3;\n            iVar6 = iVar6 + -1;\n          } while (iVar6 != 0);\n        }\n        uVar2 = DAT_0041cc2c;\n        iVar6 = *piVar4;\n        if (iVar6 == -0x3fffff72) {\n          DAT_0041cc2c = 0x83;\n        }\n        else if (iVar6 == -0x3fffff70) {\n          DAT_0041cc2c = 0x81;\n        }\n        else if (iVar6 == -0x3fffff6f) {\n          DAT_0041cc2c = 0x84;\n        }\n        else if (iVar6 == -0x3fffff6d) {\n          DAT_0041cc2c = 0x85;\n        }\n        else if (iVar6 == -0x3fffff73) {\n          DAT_0041cc2c = 0x82;\n        }\n        else if (iVar6 == -0x3fffff71) {\n          DAT_0041cc2c = 0x86;\n        }\n        else if (iVar6 == -0x3fffff6e) {\n          DAT_0041cc2c = 0x8a;\n        }\n        (*pcVar1)(8,DAT_0041cc2c);\n        DAT_0041cc2c = uVar2;\n      }\n      else {\n        piVar4[2] = 0;\n        (*pcVar1)(piVar4[1]);\n      }\n    }\n    LVar5 = -1;\n    DAT_0043a41c = (_EXCEPTION_POINTERS *)uVar3;\n  }\n  return LVar5;\n}\n\n |
| 328 | s:FUN_00414ca5 | s:00414ca5 | s:00414ca5 | s:00414ce7 | s:int * FUN_00414ca5(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00414ca5(int param_1)\n\n{\n  int *piVar1;\n  \n  piVar1 = &DAT_0041cba8;\n  if (DAT_0041cba8 != param_1) {\n    do {\n      piVar1 = piVar1 + 3;\n      if (&DAT_0041cba8 + DAT_0041cc28 * 3 <= piVar1) break;\n    } while (*piVar1 != param_1);\n  }\n  if ((&DAT_0041cba8 + DAT_0041cc28 * 3 <= piVar1) \|\| (*piVar1 != param_1)) {\n    piVar1 = (int *)0x0;\n  }\n  return piVar1;\n}\n\n |
| 329 | s:FUN_00414ce8 | s:00414ce8 | s:00414ce8 | s:00414d3f | s:byte * FUN_00414ce8(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte * FUN_00414ce8(void)\n\n{\n  byte bVar1;\n  int iVar2;\n  byte *pbVar3;\n  byte *pbVar4;\n  \n  if (DAT_0043b9c8 == 0) {\n    FUN_004179ce();\n  }\n  bVar1 = *DAT_0043b9c0;\n  pbVar4 = DAT_0043b9c0;\n  if (bVar1 == 0x22) {\n    while( true ) {\n      pbVar3 = pbVar4;\n      bVar1 = pbVar3[1];\n      pbVar4 = pbVar3 + 1;\n      if ((bVar1 == 0x22) \|\| (bVar1 == 0)) break;\n      iVar2 = FUN_00417c30(bVar1);\n      if (iVar2 != 0) {\n        pbVar4 = pbVar3 + 2;\n      }\n    }\n    if (*pbVar4 == 0x22) goto LAB_00414d25;\n  }\n  else {\n    while (0x20 < bVar1) {\n      bVar1 = pbVar4[1];\n      pbVar4 = pbVar4 + 1;\n    }\n  }\n  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {\nLAB_00414d25:\n  }\n  return pbVar4;\n}\n\n |
| 330 | s:FUN_00414d40 | s:00414d40 | s:00414d40 | s:00414df8 | s:undefined FUN_00414d40(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00414d40(void)\n\n{\n  char cVar1;\n  size_t sVar2;\n  undefined4 *puVar3;\n  void *pvVar4;\n  int iVar5;\n  uint *puVar6;\n  \n  if (DAT_0043b9c8 == 0) {\n    FUN_004179ce();\n  }\n  iVar5 = 0;\n  for (puVar6 = DAT_0043a3c8; (char)*puVar6 != '\\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {\n    if ((char)*puVar6 != '=') {\n      iVar5 = iVar5 + 1;\n    }\n    sVar2 = _strlen((char *)puVar6);\n  }\n  puVar3 = _malloc(iVar5 * 4 + 4);\n  DAT_0043a380 = puVar3;\n  if (puVar3 == (undefined4 *)0x0) {\n    __amsg_exit(9);\n  }\n  cVar1 = (char)*DAT_0043a3c8;\n  puVar6 = DAT_0043a3c8;\n  while (cVar1 != '\\0') {\n    sVar2 = _strlen((char *)puVar6);\n    if ((char)*puVar6 != '=') {\n      pvVar4 = _malloc(sVar2 + 1);\n      *puVar3 = pvVar4;\n      if (pvVar4 == (void *)0x0) {\n        __amsg_exit(9);\n      }\n      FUN_00410630((uint *)*puVar3,puVar6);\n      puVar3 = puVar3 + 1;\n    }\n    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);\n    cVar1 = (char)*puVar6;\n  }\n  FUN_0040fec1(DAT_0043a3c8);\n  DAT_0043a3c8 = (uint *)0x0;\n  *puVar3 = 0;\n  DAT_0043b9c4 = 1;\n  return;\n}\n\n |
| 331 | s:FUN_00414df9 | s:00414df9 | s:00414df9 | s:00414e91 | s:undefined FUN_00414df9(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00414df9(void)\n\n{\n  undefined4 *puVar1;\n  byte *pbVar2;\n  int local_c;\n  int local_8;\n  \n  if (DAT_0043b9c8 == 0) {\n    FUN_004179ce();\n  }\n  GetModuleFileNameA((HMODULE)0x0,&DAT_0043a420,0x104);\n  _DAT_0043a390 = &DAT_0043a420;\n  pbVar2 = &DAT_0043a420;\n  if (*DAT_0043b9c0 != 0) {\n    pbVar2 = DAT_0043b9c0;\n  }\n  FUN_00414e92(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);\n  puVar1 = _malloc(local_c + local_8 * 4);\n  if (puVar1 == (undefined4 *)0x0) {\n    __amsg_exit(8);\n  }\n  FUN_00414e92(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);\n  _DAT_0043a378 = puVar1;\n  _DAT_0043a374 = local_8 + -1;\n  return;\n}\n\n |
| 332 | s:FUN_00414e92 | s:00414e92 | s:00414e92 | s:00415045 | s:undefined FUN_00414e92(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00414e92(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)\n\n{\n  byte bVar1;\n  bool bVar2;\n  bool bVar3;\n  byte *pbVar4;\n  uint uVar5;\n  undefined4 *puVar6;\n  \n  *param_5 = 0;\n  *param_4 = 1;\n  if (param_2 != (undefined4 *)0x0) {\n    *param_2 = param_3;\n    param_2 = param_2 + 1;\n  }\n  if (*param_1 == 0x22) {\n    while( true ) {\n      bVar1 = param_1[1];\n      pbVar4 = param_1 + 1;\n      if ((bVar1 == 0x22) \|\| (bVar1 == 0)) break;\n      if (((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) &&\n         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {\n        *param_3 = *pbVar4;\n        param_3 = param_3 + 1;\n        pbVar4 = param_1 + 2;\n      }\n      *param_5 = *param_5 + 1;\n      param_1 = pbVar4;\n      if (param_3 != (byte *)0x0) {\n        *param_3 = *pbVar4;\n        param_3 = param_3 + 1;\n      }\n    }\n    *param_5 = *param_5 + 1;\n    if (param_3 != (byte *)0x0) {\n      *param_3 = 0;\n      param_3 = param_3 + 1;\n    }\n    if (*pbVar4 == 0x22) {\n      pbVar4 = param_1 + 2;\n    }\n  }\n  else {\n    do {\n      *param_5 = *param_5 + 1;\n      if (param_3 != (byte *)0x0) {\n        *param_3 = *param_1;\n        param_3 = param_3 + 1;\n      }\n      bVar1 = *param_1;\n      pbVar4 = param_1 + 1;\n      if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {\n        *param_5 = *param_5 + 1;\n        if (param_3 != (byte *)0x0) {\n          *param_3 = *pbVar4;\n          param_3 = param_3 + 1;\n        }\n        pbVar4 = param_1 + 2;\n      }\n      if (bVar1 == 0x20) break;\n      if (bVar1 == 0) goto LAB_00414f3d;\n      param_1 = pbVar4;\n    } while (bVar1 != 9);\n    if (bVar1 == 0) {\nLAB_00414f3d:\n      pbVar4 = pbVar4 + -1;\n    }\n    else if (param_3 != (byte *)0x0) {\n      param_3[-1] = 0;\n    }\n  }\n  bVar2 = false;\n  puVar6 = param_2;\n  while (*pbVar4 != 0) {\n    for (; (*pbVar4 == 0x20 \|\| (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {\n    }\n    if (*pbVar4 == 0) break;\n    if (puVar6 != (undefined4 *)0x0) {\n      *puVar6 = param_3;\n      puVar6 = puVar6 + 1;\n      param_2 = puVar6;\n    }\n    *param_4 = *param_4 + 1;\n    while( true ) {\n      bVar3 = true;\n      uVar5 = 0;\n      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {\n        uVar5 = uVar5 + 1;\n      }\n      if (*pbVar4 == 0x22) {\n        if ((uVar5 & 1) == 0) {\n          if ((!bVar2) \|\| (pbVar4[1] != 0x22)) {\n            bVar3 = false;\n          }\n          else {\n            pbVar4 = pbVar4 + 1;\n          }\n          bVar2 = !bVar2;\n          puVar6 = param_2;\n        }\n        uVar5 = uVar5 >> 1;\n      }\n      if (uVar5 != 0) {\n        do {\n          if (param_3 != (byte *)0x0) {\n            *param_3 = 0x5c;\n            param_3 = param_3 + 1;\n          }\n          *param_5 = *param_5 + 1;\n          uVar5 = uVar5 - 1;\n        } while (uVar5 != 0);\n      }\n      bVar1 = *pbVar4;\n      if ((bVar1 == 0) \|\| ((!bVar2 && ((bVar1 == 0x20 \|\| (bVar1 == 9)))))) break;\n      if (bVar3) {\n        if (param_3 == (byte *)0x0) {\n          if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {\n            pbVar4 = pbVar4 + 1;\n            *param_5 = *param_5 + 1;\n          }\n        }\n        else {\n          if ((*(byte *)((int)&DAT_0043a760 + bVar1 + 1) & 4) != 0) {\n            *param_3 = bVar1;\n            param_3 = param_3 + 1;\n            pbVar4 = pbVar4 + 1;\n            *param_5 = *param_5 + 1;\n          }\n          *param_3 = *pbVar4;\n          param_3 = param_3 + 1;\n        }\n        *param_5 = *param_5 + 1;\n      }\n      pbVar4 = pbVar4 + 1;\n    }\n    if (param_3 != (byte *)0x0) {\n      *param_3 = 0;\n      param_3 = param_3 + 1;\n    }\n    *param_5 = *param_5 + 1;\n  }\n  if (puVar6 != (undefined4 *)0x0) {\n    *puVar6 = 0;\n  }\n  *param_4 = *param_4 + 1;\n  return;\n}\n\n |
| 333 | s:FUN_00415046 | s:00415046 | s:00415046 | s:00415177 | s:LPSTR FUN_00415046(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nLPSTR FUN_00415046(void)\n\n{\n  char cVar1;\n  WCHAR WVar2;\n  WCHAR *pWVar3;\n  WCHAR *pWVar4;\n  int iVar5;\n  size_t _Size;\n  LPSTR pCVar6;\n  char *pcVar8;\n  char *pcVar7;\n  LPWCH lpWideCharStr;\n  LPCH pCVar9;\n  LPSTR local_8;\n  \n  local_8 = (LPSTR)0x0;\n  lpWideCharStr = (LPWCH)0x0;\n  pCVar9 = (LPCH)0x0;\n  if (DAT_0043a524 == 0) {\n    lpWideCharStr = GetEnvironmentStringsW();\n    if (lpWideCharStr != (LPWCH)0x0) {\n      DAT_0043a524 = 1;\n      goto LAB_0041509d;\n    }\n    pCVar9 = GetEnvironmentStrings();\n    if (pCVar9 == (LPCH)0x0) {\n      return (LPSTR)0x0;\n    }\n    DAT_0043a524 = 2;\n  }\n  else {\n    if (DAT_0043a524 == 1) {\nLAB_0041509d:\n      if ((lpWideCharStr == (LPWCH)0x0) &&\n         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {\n        return (LPSTR)0x0;\n      }\n      WVar2 = *lpWideCharStr;\n      pWVar4 = lpWideCharStr;\n      while (WVar2 != L'\\0') {\n        do {\n          pWVar3 = pWVar4;\n          pWVar4 = pWVar3 + 1;\n        } while (*pWVar4 != L'\\0');\n        pWVar4 = pWVar3 + 2;\n        WVar2 = *pWVar4;\n      }\n      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;\n      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);\n      if ((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) {\n        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0);\n        local_8 = pCVar6;\n        if (iVar5 == 0) {\n          FUN_0040fec1(pCVar6);\n          local_8 = (LPSTR)0x0;\n        }\n      }\n      FreeEnvironmentStringsW(lpWideCharStr);\n      return local_8;\n    }\n    if (DAT_0043a524 != 2) {\n      return (LPSTR)0x0;\n    }\n  }\n  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {\n    return (LPSTR)0x0;\n  }\n  cVar1 = *pCVar9;\n  pcVar7 = pCVar9;\n  while (cVar1 != '\\0') {\n    do {\n      pcVar8 = pcVar7;\n      pcVar7 = pcVar8 + 1;\n    } while (*pcVar7 != '\\0');\n    pcVar7 = pcVar8 + 2;\n    cVar1 = *pcVar7;\n  }\n  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));\n  if (pCVar6 == (LPSTR)0x0) {\n    pCVar6 = (LPSTR)0x0;\n  }\n  else {\n    FUN_00411390((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));\n  }\n  FreeEnvironmentStringsA(pCVar9);\n  return pCVar6;\n}\n\n |
| 334 | s:__global_unwind2 | s:00415178 | s:00415178 | s:00415197 | s:undefined __global_unwind2(PVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __global_unwind2\n   \n   Library: Visual Studio */\n\nvoid __cdecl __global_unwind2(PVOID param_1)\n\n{\n  RtlUnwind(param_1,(PVOID)0x415190,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);\n  return;\n}\n\n |
| 335 | s:__local_unwind2 | s:004151ba | s:004151ba | s:00415221 | s:undefined __local_unwind2(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __local_unwind2\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual\n   Studio 2003 Release */\n\nvoid __cdecl __local_unwind2(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *unaff_FS_OFFSET;\n  undefined4 uStack_1c;\n  undefined1 *puStack_18;\n  undefined4 local_14;\n  int iStack_10;\n  \n  iStack_10 = param_1;\n  puStack_18 = &LAB_00415198;\n  uStack_1c = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &uStack_1c;\n  while( true ) {\n    iVar1 = *(int *)(param_1 + 8);\n    iVar2 = *(int *)(param_1 + 0xc);\n    if ((iVar2 == -1) \|\| (iVar2 == param_2)) break;\n    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);\n    *(undefined4 *)(param_1 + 0xc) = local_14;\n    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {\n      FUN_0041524e();\n      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();\n    }\n  }\n  *unaff_FS_OFFSET = uStack_1c;\n  return;\n}\n\n |
| 336 | s:FUN_0041524e | s:0041524e | s:0041524e | s:00415265 | s:undefined FUN_0041524e(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0041524e(void)\n\n{\n  undefined4 in_EAX;\n  int unaff_EBP;\n  \n  DAT_0041cc38 = *(undefined4 *)(unaff_EBP + 8);\n  DAT_0041cc34 = in_EAX;\n  DAT_0041cc3c = unaff_EBP;\n  return;\n}\n\n |
| 337 | s:FUN_0041532d | s:0041532d | s:0041532d | s:00415347 | s:undefined FUN_0041532d(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0041532d(int param_1)\n\n{\n  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));\n  return;\n}\n\n |
| 338 | s:FUN_00415348 | s:00415348 | s:00415348 | s:00415380 | s:undefined FUN_00415348(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00415348(void)\n\n{\n  if ((DAT_0043a3d0 == 1) \|\| ((DAT_0043a3d0 == 0 && (DAT_0041c6b4 == 1)))) {\n    FUN_00415381(0xfc);\n    if (DAT_0043a528 != (code *)0x0) {\n      (*DAT_0043a528)();\n    }\n    FUN_00415381(0xff);\n  }\n  return;\n}\n\n |
| 339 | s:FUN_00415381 | s:00415381 | s:00415381 | s:004154d3 | s:undefined FUN_00415381(DWORD param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00415381(DWORD param_1)\n\n{\n  undefined4 *puVar1;\n  DWORD *pDVar2;\n  DWORD DVar3;\n  size_t sVar4;\n  HANDLE hFile;\n  int iVar5;\n  uint *_Dest;\n  undefined1 auStackY_1e3 [7];\n  LPCVOID lpBuffer;\n  LPOVERLAPPED lpOverlapped;\n  uint local_1a8 [65];\n  uint local_a4 [40];\n  \n  iVar5 = 0;\n  pDVar2 = &DAT_0041cc40;\n  do {\n    if (param_1 == *pDVar2) break;\n    pDVar2 = pDVar2 + 2;\n    iVar5 = iVar5 + 1;\n  } while ((int)pDVar2 < 0x41ccd0);\n  if (param_1 == (&DAT_0041cc40)[iVar5 * 2]) {\n    if ((DAT_0043a3d0 == 1) \|\| ((DAT_0043a3d0 == 0 && (DAT_0041c6b4 == 1)))) {\n      pDVar2 = &param_1;\n      puVar1 = (undefined4 *)(iVar5 * 8 + 0x41cc44);\n      lpOverlapped = (LPOVERLAPPED)0x0;\n      sVar4 = _strlen((char *)*puVar1);\n      lpBuffer = (LPCVOID)*puVar1;\n      hFile = GetStdHandle(0xfffffff4);\n      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);\n    }\n    else if (param_1 != 0xfc) {\n      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);\n      if (DVar3 == 0) {\n        FUN_00410630(local_1a8,(uint *)"<program name unknown>");\n      }\n      _Dest = local_1a8;\n      sVar4 = _strlen((char *)local_1a8);\n      if (0x3c < sVar4 + 1) {\n        sVar4 = _strlen((char *)local_1a8);\n        _Dest = (uint *)(auStackY_1e3 + sVar4);\n        _strncpy((char *)_Dest,"...",3);\n      }\n      FUN_00410630(local_a4,(uint *)"Runtime Error!\\n\\nProgram: ");\n      FUN_00410640(local_a4,_Dest);\n      FUN_00410640(local_a4,(uint *)&DAT_0041967c);\n      FUN_00410640(local_a4,*(uint **)(iVar5 * 8 + 0x41cc44));\n      auStackY_1e3._3_4_ = 0x4154a5;\n      FUN_00417c72(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);\n    }\n  }\n  return;\n}\n\n |
| 340 | s:FUN_004154d4 | s:004154d4 | s:004154d4 | s:0041553a | s:undefined FUN_004154d4(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004154d4(uint param_1)\n\n{\n  uint *puVar1;\n  int iVar2;\n  \n  iVar2 = 0;\n  DAT_0043a35c = param_1;\n  puVar1 = &DAT_0041ccd0;\n  do {\n    if (param_1 == *puVar1) {\n      DAT_0043a358 = *(undefined4 *)(iVar2 * 8 + 0x41ccd4);\n      return;\n    }\n    puVar1 = puVar1 + 2;\n    iVar2 = iVar2 + 1;\n  } while ((int)puVar1 < 0x41ce38);\n  if ((0x12 < param_1) && (param_1 < 0x25)) {\n    DAT_0043a358 = 0xd;\n    return;\n  }\n  if ((param_1 < 0xbc) \|\| (DAT_0043a358 = 8, 0xca < param_1)) {\n    DAT_0043a358 = 0x16;\n  }\n  return;\n}\n\n |
| 341 | s:FUN_0041553b | s:0041553b | s:0041553b | s:004155cf | s:int FUN_0041553b(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_0041553b(void)\n\n{\n  undefined4 *puVar1;\n  undefined4 *puVar2;\n  int *piVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  \n  iVar4 = -1;\n  iVar6 = 0;\n  iVar5 = 0;\n  piVar3 = &DAT_0043b8a0;\n  do {\n    puVar2 = (undefined4 *)*piVar3;\n    if (puVar2 == (undefined4 *)0x0) {\n      puVar2 = _malloc(0x100);\n      if (puVar2 != (undefined4 *)0x0) {\n        DAT_0043b9a0 = DAT_0043b9a0 + 0x20;\n        (&DAT_0043b8a0)[iVar6] = puVar2;\n        puVar1 = puVar2;\n        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {\n          *(undefined1 *)(puVar2 + 1) = 0;\n          *puVar2 = 0xffffffff;\n          *(undefined1 *)((int)puVar2 + 5) = 10;\n          puVar1 = (undefined4 *)(&DAT_0043b8a0)[iVar6];\n        }\n        iVar4 = iVar6 << 5;\n      }\n      return iVar4;\n    }\n    puVar1 = puVar2 + 0x40;\n    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {\n      if ((*(byte *)(puVar2 + 1) & 1) == 0) {\n        *puVar2 = 0xffffffff;\n        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar5;\n        if (iVar4 != -1) {\n          return iVar4;\n        }\n        break;\n      }\n    }\n    piVar3 = piVar3 + 1;\n    iVar6 = iVar6 + 1;\n    iVar5 = iVar5 + 0x20;\n    if (0x43b99f < (int)piVar3) {\n      return iVar4;\n    }\n  } while( true );\n}\n\n |
| 342 | s:FUN_004155d0 | s:004155d0 | s:004155d0 | s:00415646 | s:undefined4 FUN_004155d0(uint param_1, HANDLE param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004155d0(uint param_1,HANDLE param_2)\n\n{\n  int iVar1;\n  DWORD nStdHandle;\n  \n  if (param_1 < DAT_0043b9a0) {\n    iVar1 = (param_1 & 0x1f) * 8;\n    if (*(int *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar1) == -1) {\n      if (DAT_0041c6b4 == 1) {\n        if (param_1 == 0) {\n          nStdHandle = 0xfffffff6;\n        }\n        else if (param_1 == 1) {\n          nStdHandle = 0xfffffff5;\n        }\n        else {\n          if (param_1 != 2) goto LAB_00415626;\n          nStdHandle = 0xfffffff4;\n        }\n        SetStdHandle(nStdHandle,param_2);\n      }\nLAB_00415626:\n      *(HANDLE *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar1) = param_2;\n      return 0;\n    }\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return 0xffffffff;\n}\n\n |
| 343 | s:FUN_00415647 | s:00415647 | s:00415647 | s:004156c0 | s:undefined4 FUN_00415647(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00415647(uint param_1)\n\n{\n  int *piVar1;\n  int iVar2;\n  DWORD nStdHandle;\n  \n  if (param_1 < DAT_0043b9a0) {\n    iVar2 = (param_1 & 0x1f) * 8;\n    piVar1 = (int *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar2);\n    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {\n      if (DAT_0041c6b4 == 1) {\n        if (param_1 == 0) {\n          nStdHandle = 0xfffffff6;\n        }\n        else if (param_1 == 1) {\n          nStdHandle = 0xfffffff5;\n        }\n        else {\n          if (param_1 != 2) goto LAB_004156a0;\n          nStdHandle = 0xfffffff4;\n        }\n        SetStdHandle(nStdHandle,(HANDLE)0x0);\n      }\nLAB_004156a0:\n      *(undefined4 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;\n      return 0;\n    }\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return 0xffffffff;\n}\n\n |
| 344 | s:FUN_004156c1 | s:004156c1 | s:004156c1 | s:004156fd | s:undefined4 FUN_004156c1(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004156c1(uint param_1)\n\n{\n  if ((param_1 < DAT_0043b9a0) &&\n     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    return *(undefined4 *)((&DAT_0043b8a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);\n  }\n  DAT_0043a35c = 0;\n  DAT_0043a358 = 9;\n  return 0xffffffff;\n}\n\n |
| 345 | s:FUN_004156fe | s:004156fe | s:004156fe | s:00415754 | s:undefined4 FUN_004156fe(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004156fe(uint param_1)\n\n{\n  HANDLE hFile;\n  BOOL BVar1;\n  DWORD DVar2;\n  \n  if ((param_1 < DAT_0043b9a0) &&\n     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    hFile = (HANDLE)FUN_004156c1(param_1);\n    BVar1 = FlushFileBuffers(hFile);\n    if (BVar1 == 0) {\n      DVar2 = GetLastError();\n    }\n    else {\n      DVar2 = 0;\n    }\n    if (DVar2 == 0) {\n      return 0;\n    }\n    DAT_0043a35c = DVar2;\n  }\n  DAT_0043a358 = 9;\n  return 0xffffffff;\n}\n\n |
| 346 | s:FUN_00415755 | s:00415755 | s:00415755 | s:0041577a | s:byte FUN_00415755(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte __cdecl FUN_00415755(uint param_1)\n\n{\n  if (param_1 < DAT_0043b9a0) {\n    return *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;\n  }\n  return 0;\n}\n\n |
| 347 | s:FUN_00415780 | s:00415780 | s:00415780 | s:00415ab4 | s:undefined4 * FUN_00415780(undefined4 * param_1, undefined4 * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00415780(undefined4 *param_1,undefined4 *param_2,uint param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  \n  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {\n    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);\n    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);\n    if (((uint)puVar4 & 3) == 0) {\n      uVar1 = param_3 >> 2;\n      uVar2 = param_3 & 3;\n      if (7 < uVar1) {\n        for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n          *puVar4 = *puVar3;\n          puVar3 = puVar3 + -1;\n          puVar4 = puVar4 + -1;\n        }\n        switch(uVar2) {\n        case 0:\n          return param_1;\n        case 2:\n          goto switchD_00415937_caseD_2;\n        case 3:\n          goto switchD_00415937_caseD_3;\n        }\n        goto switchD_00415937_caseD_1;\n      }\n    }\n    else {\n      switch(param_3) {\n      case 0:\n        goto switchD_00415937_caseD_0;\n      case 1:\n        goto switchD_00415937_caseD_1;\n      case 2:\n        goto switchD_00415937_caseD_2;\n      case 3:\n        goto switchD_00415937_caseD_3;\n      default:\n        uVar1 = param_3 - ((uint)puVar4 & 3);\n        switch((uint)puVar4 & 3) {\n        case 1:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          puVar3 = (undefined4 *)((int)puVar3 + -1);\n          uVar1 = uVar1 >> 2;\n          puVar4 = (undefined4 *)((int)puVar4 - 1);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415937_caseD_2;\n            case 3:\n              goto switchD_00415937_caseD_3;\n            }\n            goto switchD_00415937_caseD_1;\n          }\n          break;\n        case 2:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          puVar3 = (undefined4 *)((int)puVar3 + -2);\n          puVar4 = (undefined4 *)((int)puVar4 - 2);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415937_caseD_2;\n            case 3:\n              goto switchD_00415937_caseD_3;\n            }\n            goto switchD_00415937_caseD_1;\n          }\n          break;\n        case 3:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n          puVar3 = (undefined4 *)((int)puVar3 + -3);\n          puVar4 = (undefined4 *)((int)puVar4 - 3);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415937_caseD_2;\n            case 3:\n              goto switchD_00415937_caseD_3;\n            }\n            goto switchD_00415937_caseD_1;\n          }\n        }\n      }\n    }\n    switch(uVar1) {\n    case 7:\n      puVar4[7 - uVar1] = puVar3[7 - uVar1];\n    case 6:\n      puVar4[6 - uVar1] = puVar3[6 - uVar1];\n    case 5:\n      puVar4[5 - uVar1] = puVar3[5 - uVar1];\n    case 4:\n      puVar4[4 - uVar1] = puVar3[4 - uVar1];\n    case 3:\n      puVar4[3 - uVar1] = puVar3[3 - uVar1];\n    case 2:\n      puVar4[2 - uVar1] = puVar3[2 - uVar1];\n    case 1:\n      puVar4[1 - uVar1] = puVar3[1 - uVar1];\n      puVar3 = puVar3 + -uVar1;\n      puVar4 = puVar4 + -uVar1;\n    }\n    switch(uVar2) {\n    case 1:\nswitchD_00415937_caseD_1:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      return param_1;\n    case 2:\nswitchD_00415937_caseD_2:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      return param_1;\n    case 3:\nswitchD_00415937_caseD_3:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n      return param_1;\n    }\nswitchD_00415937_caseD_0:\n    return param_1;\n  }\n  puVar3 = param_1;\n  if (((uint)param_1 & 3) == 0) {\n    uVar1 = param_3 >> 2;\n    uVar2 = param_3 & 3;\n    if (7 < uVar1) {\n      for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n        *puVar3 = *param_2;\n        param_2 = param_2 + 1;\n        puVar3 = puVar3 + 1;\n      }\n      switch(uVar2) {\n      case 0:\n        return param_1;\n      case 2:\n        goto switchD_004157b5_caseD_2;\n      case 3:\n        goto switchD_004157b5_caseD_3;\n      }\n      goto switchD_004157b5_caseD_1;\n    }\n  }\n  else {\n    switch(param_3) {\n    case 0:\n      goto switchD_004157b5_caseD_0;\n    case 1:\n      goto switchD_004157b5_caseD_1;\n    case 2:\n      goto switchD_004157b5_caseD_2;\n    case 3:\n      goto switchD_004157b5_caseD_3;\n    default:\n      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);\n      switch((uint)param_1 & 3) {\n      case 1:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);\n        param_2 = (undefined4 *)((int)param_2 + 3);\n        puVar3 = (undefined4 *)((int)param_1 + 3);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004157b5_caseD_2;\n          case 3:\n            goto switchD_004157b5_caseD_3;\n          }\n          goto switchD_004157b5_caseD_1;\n        }\n        break;\n      case 2:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        param_2 = (undefined4 *)((int)param_2 + 2);\n        puVar3 = (undefined4 *)((int)param_1 + 2);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004157b5_caseD_2;\n          case 3:\n            goto switchD_004157b5_caseD_3;\n          }\n          goto switchD_004157b5_caseD_1;\n        }\n        break;\n      case 3:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        param_2 = (undefined4 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        puVar3 = (undefined4 *)((int)param_1 + 1);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_004157b5_caseD_2;\n          case 3:\n            goto switchD_004157b5_caseD_3;\n          }\n          goto switchD_004157b5_caseD_1;\n        }\n      }\n    }\n  }\n  switch(uVar1) {\n  case 7:\n    puVar3[uVar1 - 7] = param_2[uVar1 - 7];\n  case 6:\n    puVar3[uVar1 - 6] = param_2[uVar1 - 6];\n  case 5:\n    puVar3[uVar1 - 5] = param_2[uVar1 - 5];\n  case 4:\n    puVar3[uVar1 - 4] = param_2[uVar1 - 4];\n  case 3:\n    puVar3[uVar1 - 3] = param_2[uVar1 - 3];\n  case 2:\n    puVar3[uVar1 - 2] = param_2[uVar1 - 2];\n  case 1:\n    puVar3[uVar1 - 1] = param_2[uVar1 - 1];\n    param_2 = param_2 + uVar1;\n    puVar3 = puVar3 + uVar1;\n  }\n  switch(uVar2) {\n  case 1:\nswitchD_004157b5_caseD_1:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    return param_1;\n  case 2:\nswitchD_004157b5_caseD_2:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    return param_1;\n  case 3:\nswitchD_004157b5_caseD_3:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);\n    return param_1;\n  }\nswitchD_004157b5_caseD_0:\n  return param_1;\n}\n\n |
| 348 | s:FUN_00415ab5 | s:00415ab5 | s:00415ab5 | s:00415b1c | s:int FUN_00415ab5(LPSTR param_1, WCHAR param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00415ab5(LPSTR param_1,WCHAR param_2)\n\n{\n  LPSTR lpMultiByteStr;\n  int iVar1;\n  \n  lpMultiByteStr = param_1;\n  if (param_1 == (LPSTR)0x0) {\n    return 0;\n  }\n  if (DAT_0043a3f4 == 0) {\n    if ((ushort)param_2 < 0x100) {\n      *param_1 = (CHAR)param_2;\n      return 1;\n    }\n  }\n  else {\n    param_1 = (LPSTR)0x0;\n    iVar1 = WideCharToMultiByte(DAT_0043a404,0x220,&param_2,1,lpMultiByteStr,DAT_0041cb64,\n                                (LPCSTR)0x0,(LPBOOL)&param_1);\n    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {\n      return iVar1;\n    }\n  }\n  DAT_0043a358 = 0x2a;\n  return -1;\n}\n\n |
| 349 | s:__aulldiv | s:00415b20 | s:00415b20 | s:00415b87 | s:undefined8 __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __aulldiv\n   \n   Library: Visual Studio */\n\nundefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  ulonglong uVar1;\n  longlong lVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  uint uVar8;\n  \n  if (param_4 == 0) {\n    uVar4 = param_2 / param_3;\n    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 \| (ulonglong)param_1) /\n                 (ulonglong)param_3);\n  }\n  else {\n    uVar8 = param_1;\n    uVar6 = param_4;\n    uVar7 = param_2;\n    uVar4 = param_3;\n    do {\n      uVar3 = uVar6 & 1;\n      uVar6 = uVar6 >> 1;\n      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);\n      uVar3 = uVar7 & 1;\n      uVar7 = uVar7 >> 1;\n      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);\n    } while (uVar6 != 0);\n    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;\n    iVar5 = (int)uVar1;\n    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);\n    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);\n    uVar8 = uVar4 + iVar5 * param_4;\n    if (((CARRY4(uVar4,iVar5 * param_4)) \|\| (param_2 < uVar8)) \|\|\n       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {\n      iVar5 = iVar5 + -1;\n    }\n    uVar4 = 0;\n  }\n  return CONCAT44(uVar4,iVar5);\n}\n\n |
| 350 | s:__aullrem | s:00415b90 | s:00415b90 | s:00415c04 | s:undefined8 __aullrem(uint param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __aullrem\n   \n   Library: Visual Studio */\n\nundefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  ulonglong uVar1;\n  longlong lVar2;\n  uint uVar3;\n  uint uVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  int iVar8;\n  uint uVar9;\n  bool bVar10;\n  \n  if (param_4 == 0) {\n    iVar7 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 \| (ulonglong)param_1) %\n                 (ulonglong)param_3);\n    iVar8 = 0;\n  }\n  else {\n    uVar5 = param_1;\n    uVar6 = param_4;\n    uVar9 = param_2;\n    uVar4 = param_3;\n    do {\n      uVar3 = uVar6 & 1;\n      uVar6 = uVar6 >> 1;\n      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);\n      uVar3 = uVar9 & 1;\n      uVar9 = uVar9 >> 1;\n      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);\n    } while (uVar6 != 0);\n    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;\n    uVar4 = (int)uVar1 * param_4;\n    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;\n    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);\n    uVar5 = (uint)lVar2;\n    uVar9 = uVar6 + uVar4;\n    if (((CARRY4(uVar6,uVar4)) \|\| (param_2 < uVar9)) \|\| ((param_2 <= uVar9 && (param_1 < uVar5)))) {\n      bVar10 = uVar5 < param_3;\n      uVar5 = uVar5 - param_3;\n      uVar9 = (uVar9 - param_4) - (uint)bVar10;\n    }\n    iVar7 = -(uVar5 - param_1);\n    iVar8 = -(uint)(uVar5 - param_1 != 0) - ((uVar9 - param_2) - (uint)(uVar5 < param_1));\n  }\n  return CONCAT44(iVar8,iVar7);\n}\n\n |
| 351 | s:FUN_00415c05 | s:00415c05 | s:00415c05 | s:00415ebd | s:uint FUN_00415c05(LPCSTR param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00415c05(LPCSTR param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  byte *pbVar1;\n  uint uVar2;\n  uint uVar3;\n  HANDLE hFile;\n  DWORD DVar4;\n  int iVar5;\n  int iVar6;\n  bool bVar7;\n  _SECURITY_ATTRIBUTES local_20;\n  DWORD local_14;\n  DWORD local_10;\n  DWORD local_c;\n  byte local_5;\n  \n  bVar7 = (param_2 & 0x80) == 0;\n  local_20.nLength = 0xc;\n  local_20.lpSecurityDescriptor = (LPVOID)0x0;\n  if (bVar7) {\n    local_5 = 0;\n  }\n  else {\n    local_5 = 0x10;\n  }\n  local_20.bInheritHandle = (BOOL)bVar7;\n  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 \|\| (DAT_0043a638 != 0x8000)))) {\n    local_5 = local_5 \| 0x80;\n  }\n  uVar2 = param_2 & 3;\n  if (uVar2 == 0) {\n    local_10 = 0x80000000;\n  }\n  else if (uVar2 == 1) {\n    local_10 = 0x40000000;\n  }\n  else {\n    if (uVar2 != 2) {\n      DAT_0043a358 = 0x16;\n      DAT_0043a35c = 0;\n      return 0xffffffff;\n    }\n    local_10 = 0xc0000000;\n  }\n  if (param_3 == 0x10) {\n    local_14 = 0;\n  }\n  else if (param_3 == 0x20) {\n    local_14 = 1;\n  }\n  else if (param_3 == 0x30) {\n    local_14 = 2;\n  }\n  else {\n    if (param_3 != 0x40) {\n      DAT_0043a358 = 0x16;\n      DAT_0043a35c = 0;\n      return 0xffffffff;\n    }\n    local_14 = 3;\n  }\n  uVar2 = param_2 & 0x700;\n  if (uVar2 < 0x401) {\n    if ((uVar2 == 0x400) \|\| (uVar2 == 0)) {\n      local_c = 3;\n    }\n    else if (uVar2 == 0x100) {\n      local_c = 4;\n    }\n    else {\n      if (uVar2 == 0x200) goto LAB_00415d23;\n      if (uVar2 != 0x300) {\n        DAT_0043a358 = 0x16;\n        DAT_0043a35c = 0;\n        return 0xffffffff;\n      }\n      local_c = 2;\n    }\n  }\n  else {\n    if (uVar2 != 0x500) {\n      if (uVar2 == 0x600) {\nLAB_00415d23:\n        local_c = 5;\n        goto LAB_00415d33;\n      }\n      if (uVar2 != 0x700) {\n        DAT_0043a358 = 0x16;\n        DAT_0043a35c = 0;\n        return 0xffffffff;\n      }\n    }\n    local_c = 1;\n  }\nLAB_00415d33:\n  uVar2 = 0x80;\n  if (((param_2 & 0x100) != 0) && ((~DAT_0043a360 & param_4 & 0x80) == 0)) {\n    uVar2 = 1;\n  }\n  if ((param_2 & 0x40) != 0) {\n    uVar2 = uVar2 \| 0x4000000;\n    local_10 = CONCAT13(local_10._3_1_,0x10000);\n  }\n  if ((param_2 & 0x1000) != 0) {\n    uVar2 = uVar2 \| 0x100;\n  }\n  if ((param_2 & 0x20) == 0) {\n    if ((param_2 & 0x10) != 0) {\n      uVar2 = uVar2 \| 0x10000000;\n    }\n  }\n  else {\n    uVar2 = uVar2 \| 0x8000000;\n  }\n  uVar3 = FUN_0041553b();\n  if (uVar3 == 0xffffffff) {\n    DAT_0043a35c = 0;\n    DAT_0043a358 = 0x18;\n  }\n  else {\n    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,uVar2,(HANDLE)0x0);\n    if (hFile != (HANDLE)0xffffffff) {\n      DVar4 = GetFileType(hFile);\n      if (DVar4 != 0) {\n        if (DVar4 == 2) {\n          local_5 = local_5 \| 0x40;\n        }\n        else if (DVar4 == 3) {\n          local_5 = local_5 \| 8;\n        }\n        FUN_004155d0(uVar3,hFile);\n        iVar6 = (uVar3 & 0x1f) * 8;\n        param_1._3_1_ = local_5 & 0x48;\n        *(byte *)((&DAT_0043b8a0)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 \| 1;\n        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {\n          local_14 = FUN_004116c5(uVar3,-1,2);\n          if (local_14 == 0xffffffff) {\n            if (DAT_0043a35c != 0x83) {\nLAB_00415e94:\n              FUN_00410fa9(uVar3);\n              return 0xffffffff;\n            }\n          }\n          else {\n            param_3 = param_3 & 0xffffff;\n            iVar5 = FUN_00411194(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);\n            if ((((iVar5 == 0) && (param_3._3_1_ == '\\x1a')) &&\n                (iVar5 = FUN_00417cfb(uVar3,local_14), iVar5 == -1)) \|\|\n               (DVar4 = FUN_004116c5(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_00415e94;\n          }\n        }\n        if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0)) {\n          pbVar1 = (byte *)((&DAT_0043b8a0)[(int)uVar3 >> 5] + 4 + iVar6);\n          *pbVar1 = *pbVar1 \| 0x20;\n        }\n        return uVar3;\n      }\n      CloseHandle(hFile);\n    }\n    DVar4 = GetLastError();\n    FUN_004154d4(DVar4);\n  }\n  return 0xffffffff;\n}\n\n |
| 352 | s:FUN_00415f16 | s:00415f16 | s:00415f16 | s:0041605e | s:BOOL FUN_00415f16(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nBOOL __cdecl\nFUN_00415f16(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,\n            int param_7)\n\n{\n  WCHAR *pWVar1;\n  BOOL BVar2;\n  int iVar3;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  WCHAR aWStack_2a [5];\n  WORD local_20 [2];\n  undefined1 *local_1c;\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_004196b8;\n  puStack_10 = &LAB_00415270;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  local_1c = (undefined1 *)(aWStack_2a + -7);\n  pWVar1 = aWStack_2a + -7;\n  if (DAT_0043a530 == 0) {\n    iVar3 = 1;\n    BVar2 = GetStringTypeW(1,L"",1,local_20);\n    if (BVar2 != 0) {\nLAB_00415f80:\n      DAT_0043a530 = iVar3;\n      pWVar1 = (WCHAR *)local_1c;\n      goto LAB_00415f85;\n    }\n    BVar2 = GetStringTypeA(0,1,"",1,local_20);\n    if (BVar2 != 0) {\n      iVar3 = 2;\n      goto LAB_00415f80;\n    }\n  }\n  else {\nLAB_00415f85:\n    local_1c = (undefined1 *)pWVar1;\n    if (DAT_0043a530 == 2) {\n      if (param_6 == 0) {\n        param_6 = DAT_0043a3f4;\n      }\n      BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);\n      goto LAB_0041604d;\n    }\n    if (DAT_0043a530 == 1) {\n      if (param_5 == 0) {\n        param_5 = DAT_0043a404;\n      }\n      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,\n                                  (LPWSTR)0x0,0);\n      if (iVar3 != 0) {\n        local_8 = 0;\n        FUN_00416060(unaff_DI);\n        local_1c = (undefined1 *)(aWStack_2a + -7);\n        _memset(aWStack_2a + -7,0,iVar3 * 2);\n        local_8 = 0xffffffff;\n        if ((&uStack00000000 != (undefined1 *)0x38) &&\n           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0\n           )) {\n          BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);\n          goto LAB_0041604d;\n        }\n      }\n    }\n  }\n  BVar2 = 0;\nLAB_0041604d:\n  *unaff_FS_OFFSET = local_14;\n  return BVar2;\n}\n\n |
| 353 | s:FUN_00416060 | s:00416060 | s:00416060 | s:0041608e | s:undefined FUN_00416060(undefined1 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Unable to track spacebase fully for stack */\n\nvoid __cdecl FUN_00416060(undefined1 param_1)\n\n{\n  uint in_EAX;\n  undefined1 *puVar1;\n  undefined4 unaff_retaddr;\n  \n  puVar1 = &param_1;\n  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {\n    puVar1 = puVar1 + -0x1000;\n  }\n  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;\n  return;\n}\n\n |
| 354 | s:FUN_0041608f | s:0041608f | s:0041608f | s:004160ee | s:undefined FUN_0041608f(byte * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041608f(byte *param_1,uint param_2)\n\n{\n  byte bVar1;\n  ushort uVar2;\n  byte *pbVar3;\n  byte *pbVar4;\n  byte bVar5;\n  bool bVar6;\n  \n  pbVar3 = (byte *)0x0;\n  if (DAT_0043a64c == 0) {\n    _strrchr((char *)param_1,param_2);\n    return;\n  }\n  do {\n    bVar5 = *param_1;\n    if ((*(byte *)((int)&DAT_0043a760 + bVar5 + 1) & 4) == 0) {\n      bVar6 = param_2 == bVar5;\nLAB_004160e2:\n      pbVar4 = param_1;\n      if (bVar6) {\n        pbVar3 = param_1;\n      }\n    }\n    else {\n      bVar1 = param_1[1];\n      pbVar4 = param_1 + 1;\n      if (bVar1 == 0) {\n        bVar6 = pbVar3 == (byte *)0x0;\n        param_1 = pbVar4;\n        bVar5 = bVar1;\n        goto LAB_004160e2;\n      }\n      uVar2 = CONCAT11(bVar5,bVar1);\n      bVar5 = bVar1;\n      if (param_2 == uVar2) {\n        pbVar3 = param_1;\n      }\n    }\n    param_1 = pbVar4 + 1;\n    if (bVar5 == 0) {\n      return;\n    }\n  } while( true );\n}\n\n |
| 355 | s:FUN_004160ef | s:004160ef | s:004160ef | s:00416162 | s:uint FUN_004160ef(char * param_1, char * param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004160ef(char *param_1,char *param_2,int param_3)\n\n{\n  char cVar1;\n  char *pcVar2;\n  \n  for (; *param_1 == ';'; param_1 = param_1 + 1) {\n  }\n  param_3 = param_3 + -1;\n  pcVar2 = param_1;\n  if (param_3 != 0) {\n    cVar1 = *param_1;\n    while ((cVar1 != '\\0' && (cVar1 != ';'))) {\n      if (cVar1 == '\\"') {\n        pcVar2 = pcVar2 + 1;\n        while ((cVar1 = *pcVar2, cVar1 != '\\0' && (cVar1 != '\\"'))) {\n          *param_2 = cVar1;\n          param_2 = param_2 + 1;\n          pcVar2 = pcVar2 + 1;\n          param_3 = param_3 + -1;\n          if (param_3 == 0) goto LAB_0041614e;\n        }\n        if (*pcVar2 != '\\0') {\n          pcVar2 = pcVar2 + 1;\n        }\n      }\n      else {\n        *param_2 = cVar1;\n        param_2 = param_2 + 1;\n        pcVar2 = pcVar2 + 1;\n        param_3 = param_3 + -1;\n        if (param_3 == 0) {\nLAB_0041614e:\n          param_1 = pcVar2;\n          pcVar2 = param_1;\n          goto LAB_00416155;\n        }\n      }\n      cVar1 = *pcVar2;\n    }\n    for (; *pcVar2 == ';'; pcVar2 = pcVar2 + 1) {\n    }\n  }\nLAB_00416155:\n  *param_2 = '\\0';\n  return -(uint)(param_1 != pcVar2) & (uint)pcVar2;\n}\n\n |
| 356 | s:FUN_00416163 | s:00416163 | s:00416163 | s:004161d5 | s:uint * FUN_00416163(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00416163(uint *param_1,uint param_2)\n\n{\n  ushort uVar1;\n  uint *puVar2;\n  \n  if (DAT_0043a64c == 0) {\n    puVar2 = FUN_00413990(param_1,(char)param_2);\n    return puVar2;\n  }\n  while( true ) {\n    uVar1 = (ushort)(byte)*param_1;\n    if (uVar1 == 0) break;\n    if ((*(byte *)((int)&DAT_0043a760 + uVar1 + 1) & 4) == 0) {\n      puVar2 = param_1;\n      if (param_2 == uVar1) break;\n    }\n    else {\n      puVar2 = (uint *)((int)param_1 + 1);\n      if (*(byte *)((int)param_1 + 1) == 0) {\n        return (uint *)0x0;\n      }\n      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {\n        return param_1;\n      }\n    }\n    param_1 = (uint *)((int)puVar2 + 1);\n  }\n  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);\n}\n\n |
| 357 | s:FUN_004161d6 | s:004161d6 | s:004161d6 | s:004163b4 | s:char * FUN_004161d6(int param_1, LPCSTR param_2, char * param_3, LPVOID param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004161d6(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)\n\n{\n  undefined4 *puVar1;\n  byte bVar2;\n  char *pcVar4;\n  char *pcVar3;\n  uint uVar5;\n  undefined4 *puVar6;\n  BOOL BVar7;\n  DWORD DVar8;\n  uint *puVar9;\n  int iVar10;\n  uint uVar11;\n  _STARTUPINFOA local_64;\n  _PROCESS_INFORMATION local_20;\n  char *local_10;\n  DWORD local_c;\n  char local_5;\n  \n  local_5 = '\\0';\n  local_c = 0;\n  if ((param_1 != 0) && (param_1 != 1)) {\n    if (param_1 < 2) {\n      DAT_0043a358 = 0x16;\n      DAT_0043a35c = 0;\n      return (char *)0xffffffff;\n    }\n    if (3 < param_1) {\n      if (param_1 != 4) {\n        DAT_0043a358 = 0x16;\n        DAT_0043a35c = 0;\n        return (char *)0xffffffff;\n      }\n      local_5 = '\\x01';\n    }\n  }\n  local_10 = param_3;\n  pcVar3 = param_3;\n  while (*pcVar3 != '\\0') {\n    do {\n      pcVar4 = pcVar3;\n      pcVar3 = pcVar4 + 1;\n    } while (*pcVar3 != '\\0');\n    if (pcVar4[2] != '\\0') {\n      *pcVar3 = ' ';\n      pcVar3 = pcVar4 + 2;\n    }\n  }\n  _memset(&local_64,0,0x44);\n  local_64.cb = 0x44;\n  uVar11 = DAT_0043b9a0;\n  uVar5 = DAT_0043b9a0;\n  while ((uVar11 != 0 &&\n         (uVar5 = uVar5 - 1,\n         *(char *)((&DAT_0043b8a0)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\\0'))) {\n    uVar11 = uVar11 - 1;\n  }\n  uVar5 = uVar11 * 5 + 4;\n  local_64.cbReserved2 = (WORD)uVar5;\n  local_64.lpReserved2 = (LPBYTE)FUN_0041030f(uVar5 & 0xffff,1);\n  *(uint *)local_64.lpReserved2 = uVar11;\n  uVar5 = 0;\n  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);\n  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);\n  if (0 < (int)uVar11) {\n    do {\n      puVar1 = (undefined4 *)((&DAT_0043b8a0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);\n      bVar2 = *(byte *)(puVar1 + 1);\n      if ((bVar2 & 0x10) == 0) {\n        *(byte *)puVar9 = bVar2;\n        *puVar6 = *puVar1;\n      }\n      else {\n        *(byte *)puVar9 = 0;\n        *puVar6 = 0xffffffff;\n      }\n      uVar5 = uVar5 + 1;\n      puVar9 = (uint *)((int)puVar9 + 1);\n      puVar6 = puVar6 + 1;\n    } while ((int)uVar5 < (int)uVar11);\n  }\n  if (local_5 != '\\0') {\n    puVar9 = (uint *)((int)local_64.lpReserved2 + 4);\n    iVar10 = 0;\n    puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);\n    while( true ) {\n      if ((int)uVar11 < 3) {\n        uVar5 = uVar11;\n      }\n      else {\n        uVar5 = 3;\n      }\n      if ((int)uVar5 <= iVar10) break;\n      *(undefined1 *)puVar9 = 0;\n      *puVar6 = 0xffffffff;\n      iVar10 = iVar10 + 1;\n      puVar9 = (uint *)((int)puVar9 + 1);\n      puVar6 = puVar6 + 1;\n    }\n    local_c = 8;\n  }\n  DAT_0043a358 = 0;\n  DAT_0043a35c = 0;\n  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,\n                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);\n  DVar8 = GetLastError();\n  FUN_0040fec1(local_64.lpReserved2);\n  if (BVar7 == 0) {\n    FUN_004154d4(DVar8);\n    return (char *)0xffffffff;\n  }\n  if (param_1 == 2) {\n                    /* WARNING: Subroutine does not return */\n    __exit(0);\n  }\n  if (param_1 == 0) {\n    WaitForSingleObject(local_20.hProcess,0xffffffff);\n    GetExitCodeProcess(local_20.hProcess,(LPDWORD)&param_3);\n    CloseHandle(local_20.hProcess);\n  }\n  else if (param_1 == 4) {\n    CloseHandle(local_20.hProcess);\n    param_3 = (char *)0x0;\n  }\n  else {\n    param_3 = local_20.hProcess;\n  }\n  CloseHandle(local_20.hThread);\n  return param_3;\n}\n\n |
| 358 | s:FUN_004163b5 | s:004163b5 | s:004163b5 | s:004165b8 | s:undefined4 FUN_004163b5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_004163b5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)\n\n{\n  size_t sVar1;\n  void *pvVar2;\n  size_t sVar3;\n  char *pcVar4;\n  undefined4 uVar5;\n  char cVar6;\n  undefined4 *puVar7;\n  size_t sVar8;\n  uint *puVar9;\n  undefined4 *puVar10;\n  \n  sVar8 = 2;\n  sVar3 = sVar8;\n  for (puVar7 = param_1; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {\n    sVar1 = _strlen((char *)*puVar7);\n    sVar3 = sVar3 + 1 + sVar1;\n  }\n  pvVar2 = _malloc(sVar3);\n  *param_3 = pvVar2;\n  if (pvVar2 == (void *)0x0) {\n    *param_4 = 0;\nLAB_004164d6:\n    DAT_0043a358 = 0xc;\n    DAT_0043a35c = 8;\nLAB_004164ea:\n    uVar5 = 0xffffffff;\n  }\n  else {\n    puVar7 = param_2;\n    if (param_2 == (undefined4 *)0x0) {\n      *param_4 = 0;\n      puVar7 = param_4;\n      puVar10 = param_4;\n    }\n    else {\n      for (; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {\n        sVar3 = _strlen((char *)*puVar7);\n        sVar8 = sVar8 + 1 + sVar3;\n      }\n      if (DAT_0043a3c8 == (char *)0x0) {\n        DAT_0043a3c8 = FUN_00415046();\n        if (DAT_0043a3c8 != (LPSTR)0x0) goto LAB_00416453;\n        goto LAB_004164ea;\n      }\nLAB_00416453:\n      puVar7 = (undefined4 *)0x0;\n      if (*DAT_0043a3c8 != '\\0') {\n        cVar6 = *DAT_0043a3c8;\n        pcVar4 = DAT_0043a3c8;\n        do {\n          if (cVar6 == '=') break;\n          sVar3 = _strlen(pcVar4);\n          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);\n          cVar6 = DAT_0043a3c8[(int)puVar7];\n          pcVar4 = DAT_0043a3c8 + (int)puVar7;\n        } while (cVar6 != '\\0');\n      }\n      pcVar4 = DAT_0043a3c8 + (int)puVar7;\n      puVar10 = puVar7;\n      while ((((*pcVar4 == '=' && (pcVar4[1] != '\\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))\n            ) {\n        sVar3 = _strlen(pcVar4 + 4);\n        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);\n        pcVar4 = DAT_0043a3c8 + (int)puVar10;\n      }\n      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));\n      *param_4 = pvVar2;\n      if (pvVar2 == (void *)0x0) {\n        FUN_0040fec1((LPVOID)*param_3);\n        *param_3 = 0;\n        goto LAB_004164d6;\n      }\n    }\n    puVar9 = (uint *)*param_3;\n    param_3 = param_1;\n    if ((uint *)*param_1 != (uint *)0x0) {\n      FUN_00410630(puVar9,(uint *)*param_1);\n      param_3 = param_1 + 1;\n      sVar3 = _strlen((char *)*param_1);\n      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);\n      goto LAB_00416511;\n    }\n    while( true ) {\n      puVar9 = (uint *)((int)puVar9 + 1);\nLAB_00416511:\n      if ((uint *)*param_3 == (uint *)0x0) break;\n      FUN_00410630(puVar9,(uint *)*param_3);\n      sVar3 = _strlen((char *)*param_3);\n      puVar9 = (uint *)((int)puVar9 + sVar3);\n      *(undefined1 *)puVar9 = 0x20;\n      param_3 = param_3 + 1;\n    }\n    *(undefined1 *)((int)puVar9 + -1) = 0;\n    *(undefined1 *)puVar9 = 0;\n    puVar9 = (uint *)*param_4;\n    if (param_2 != (undefined4 *)0x0) {\n      FUN_00411390(puVar9,(undefined4 *)(DAT_0043a3c8 + (int)puVar7),(int)puVar10 - (int)puVar7);\n      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));\n      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {\n        FUN_00410630(puVar9,(uint *)*param_2);\n        sVar3 = _strlen((char *)*param_2);\n        puVar9 = (uint *)((int)puVar9 + sVar3 + 1);\n      }\n    }\n    if (puVar9 != (uint *)0x0) {\n      if (puVar9 == (uint *)*param_4) {\n        *(undefined1 *)puVar9 = 0;\n        puVar9 = (uint *)((int)puVar9 + 1);\n      }\n      *(undefined1 *)puVar9 = 0;\n    }\n    FUN_0040fec1(DAT_0043a3c8);\n    DAT_0043a3c8 = (char *)0x0;\n    uVar5 = 0;\n  }\n  return uVar5;\n}\n\n |
| 359 | s:FUN_004165b9 | s:004165b9 | s:004165b9 | s:004165ed | s:uint FUN_004165b9(void * this, uint param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_004165b9(void *this,uint param_1,uint param_2)\n\n{\n  uint uVar1;\n  undefined2 in_FPUControlWord;\n  undefined4 local_8;\n  \n  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);\n  uVar1 = FUN_00416604(local_8);\n  uVar1 = uVar1 & ~param_2 \| param_1 & param_2;\n  FUN_00416696(uVar1);\n  return uVar1;\n}\n\n |
| 360 | s:FUN_004165ee | s:004165ee | s:004165ee | s:00416603 | s:undefined FUN_004165ee(void * this, uint param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_004165ee(void *this,uint param_1,uint param_2)\n\n{\n  FUN_004165b9(this,param_1,param_2 & 0xfff7ffff);\n  return;\n}\n\n |
| 361 | s:FUN_00416604 | s:00416604 | s:00416604 | s:00416695 | s:uint FUN_00416604(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00416604(uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = 0;\n  if ((param_1 & 1) != 0) {\n    uVar1 = 0x10;\n  }\n  if ((param_1 & 4) != 0) {\n    uVar1 = uVar1 \| 8;\n  }\n  if ((param_1 & 8) != 0) {\n    uVar1 = uVar1 \| 4;\n  }\n  if ((param_1 & 0x10) != 0) {\n    uVar1 = uVar1 \| 2;\n  }\n  if ((param_1 & 0x20) != 0) {\n    uVar1 = uVar1 \| 1;\n  }\n  if ((param_1 & 2) != 0) {\n    uVar1 = uVar1 \| 0x80000;\n  }\n  uVar2 = param_1 & 0xc00;\n  if (uVar2 != 0) {\n    if (uVar2 == 0x400) {\n      uVar1 = uVar1 \| 0x100;\n    }\n    else if (uVar2 == 0x800) {\n      uVar1 = uVar1 \| 0x200;\n    }\n    else if (uVar2 == 0xc00) {\n      uVar1 = uVar1 \| 0x300;\n    }\n  }\n  if ((param_1 & 0x300) == 0) {\n    uVar1 = uVar1 \| 0x20000;\n  }\n  else if ((param_1 & 0x300) == 0x200) {\n    uVar1 = uVar1 \| 0x10000;\n  }\n  if ((param_1 & 0x1000) != 0) {\n    uVar1 = uVar1 \| 0x40000;\n  }\n  return uVar1;\n}\n\n |
| 362 | s:FUN_00416696 | s:00416696 | s:00416696 | s:0041671e | s:uint FUN_00416696(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00416696(uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = (uint)((param_1 & 0x10) != 0);\n  if ((param_1 & 8) != 0) {\n    uVar1 = uVar1 \| 4;\n  }\n  if ((param_1 & 4) != 0) {\n    uVar1 = uVar1 \| 8;\n  }\n  if ((param_1 & 2) != 0) {\n    uVar1 = uVar1 \| 0x10;\n  }\n  if ((param_1 & 1) != 0) {\n    uVar1 = uVar1 \| 0x20;\n  }\n  if ((param_1 & 0x80000) != 0) {\n    uVar1 = uVar1 \| 2;\n  }\n  uVar2 = param_1 & 0x300;\n  if (uVar2 != 0) {\n    if (uVar2 == 0x100) {\n      uVar1 = uVar1 \| 0x400;\n    }\n    else if (uVar2 == 0x200) {\n      uVar1 = uVar1 \| 0x800;\n    }\n    else if (uVar2 == 0x300) {\n      uVar1 = uVar1 \| 0xc00;\n    }\n  }\n  if ((param_1 & 0x30000) == 0) {\n    uVar1 = uVar1 \| 0x300;\n  }\n  else if ((param_1 & 0x30000) == 0x10000) {\n    uVar1 = uVar1 \| 0x200;\n  }\n  if ((param_1 & 0x40000) != 0) {\n    uVar1 = uVar1 \| 0x1000;\n  }\n  return uVar1;\n}\n\n |
| 363 | s:FUN_0041671f | s:0041671f | s:0041671f | s:00416767 | s:undefined4 FUN_0041671f(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0041671f(int param_1,int param_2)\n\n{\n  int *piVar1;\n  int iVar2;\n  \n  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))\n      != 0) {\n    return 0;\n  }\n  iVar2 = param_2 / 0x20 + 1;\n  if (iVar2 < 3) {\n    piVar1 = (int *)(param_1 + iVar2 * 4);\n    do {\n      if (*piVar1 != 0) {\n        return 0;\n      }\n      iVar2 = iVar2 + 1;\n      piVar1 = piVar1 + 1;\n    } while (iVar2 < 3);\n  }\n  return 1;\n}\n\n |
| 364 | s:FUN_00416768 | s:00416768 | s:00416768 | s:004167bd | s:undefined FUN_00416768(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416768(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  uint *puVar3;\n  \n  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);\n  iVar1 = FUN_00417e77(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);\n  iVar2 = param_2 / 0x20 + -1;\n  if (-1 < iVar2) {\n    puVar3 = (uint *)(param_1 + iVar2 * 4);\n    do {\n      if (iVar1 == 0) {\n        return;\n      }\n      iVar1 = FUN_00417e77(*puVar3,1,puVar3);\n      iVar2 = iVar2 + -1;\n      puVar3 = puVar3 + -1;\n    } while (-1 < iVar2);\n  }\n  return;\n}\n\n |
| 365 | s:FUN_004167be | s:004167be | s:004167be | s:00416849 | s:undefined4 FUN_004167be(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004167be(int param_1,int param_2)\n\n{\n  uint *puVar1;\n  int iVar2;\n  byte bVar3;\n  int iVar4;\n  undefined4 *puVar5;\n  undefined4 local_8;\n  \n  local_8 = 0;\n  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);\n  bVar3 = 0x1f - (char)(param_2 % 0x20);\n  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&\n     (iVar2 = FUN_0041671f(param_1,param_2 + 1), iVar2 == 0)) {\n    local_8 = FUN_00416768(param_1,param_2 + -1);\n  }\n  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);\n  iVar2 = param_2 / 0x20 + 1;\n  if (iVar2 < 3) {\n    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);\n    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *puVar5 = 0;\n      puVar5 = puVar5 + 1;\n    }\n  }\n  return local_8;\n}\n\n |
| 366 | s:FUN_0041684a | s:0041684a | s:0041684a | s:00416864 | s:undefined FUN_0041684a(int param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041684a(int param_1,undefined4 *param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = param_1 - (int)param_2;\n  iVar2 = 3;\n  do {\n    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;\n    param_2 = param_2 + 1;\n    iVar2 = iVar2 + -1;\n  } while (iVar2 != 0);\n  return;\n}\n\n |
| 367 | s:FUN_00416865 | s:00416865 | s:00416865 | s:00416870 | s:undefined FUN_00416865(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416865(undefined4 *param_1)\n\n{\n  *param_1 = 0;\n  param_1[1] = 0;\n  param_1[2] = 0;\n  return;\n}\n\n |
| 368 | s:FUN_00416871 | s:00416871 | s:00416871 | s:0041688b | s:undefined4 FUN_00416871(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416871(int *param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = 0;\n  do {\n    if (*param_1 != 0) {\n      return 0;\n    }\n    iVar1 = iVar1 + 1;\n    param_1 = param_1 + 1;\n  } while (iVar1 < 3);\n  return 1;\n}\n\n |
| 369 | s:FUN_0041688c | s:0041688c | s:0041688c | s:00416918 | s:undefined FUN_0041688c(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041688c(uint *param_1,uint param_2)\n\n{\n  uint uVar1;\n  int iVar2;\n  byte bVar3;\n  int iVar4;\n  int iVar5;\n  uint *puVar6;\n  int local_8;\n  \n  local_8 = 3;\n  iVar2 = (int)param_2 / 0x20;\n  iVar5 = (int)param_2 % 0x20;\n  param_2 = 0;\n  bVar3 = (byte)iVar5;\n  puVar6 = param_1;\n  do {\n    uVar1 = *puVar6;\n    *puVar6 = uVar1 >> (bVar3 & 0x1f) \| param_2;\n    puVar6 = puVar6 + 1;\n    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);\n    local_8 = local_8 + -1;\n  } while (local_8 != 0);\n  iVar5 = 2;\n  iVar4 = 8;\n  do {\n    if (iVar5 < iVar2) {\n      *(undefined4 *)(iVar4 + (int)param_1) = 0;\n    }\n    else {\n      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);\n    }\n    iVar5 = iVar5 + -1;\n    iVar4 = iVar4 + -4;\n  } while (-1 < iVar4);\n  return;\n}\n\n |
| 370 | s:FUN_00416919 | s:00416919 | s:00416919 | s:00416a84 | s:undefined4 FUN_00416919(ushort * param_1, uint * param_2, int * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416919(ushort *param_1,uint *param_2,int *param_3)\n\n{\n  ushort uVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  undefined4 uVar5;\n  undefined4 local_1c [3];\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  uVar1 = param_1[5];\n  local_10 = *(uint *)(param_1 + 3);\n  local_c = *(uint *)(param_1 + 1);\n  uVar3 = uVar1 & 0x7fff;\n  iVar4 = uVar3 - 0x3fff;\n  local_8 = (uint)*param_1 << 0x10;\n  if (iVar4 == -0x3fff) {\n    iVar4 = 0;\n    iVar2 = FUN_00416871((int *)&local_10);\n    if (iVar2 != 0) {\nLAB_00416a45:\n      uVar5 = 0;\n      goto LAB_00416a47;\n    }\n    FUN_00416865(&local_10);\n  }\n  else {\n    FUN_0041684a((int)local_1c,&local_10);\n    iVar2 = FUN_004167be((int)&local_10,param_3[2]);\n    if (iVar2 != 0) {\n      iVar4 = uVar3 - 0x3ffe;\n    }\n    iVar2 = param_3[1];\n    if (iVar4 < iVar2 - param_3[2]) {\n      FUN_00416865(&local_10);\n    }\n    else {\n      if (iVar2 < iVar4) {\n        if (*param_3 <= iVar4) {\n          FUN_00416865(&local_10);\n          local_10 = local_10 \| 0x80000000;\n          FUN_0041688c(&local_10,param_3[3]);\n          iVar4 = param_3[5] + *param_3;\n          uVar5 = 1;\n          goto LAB_00416a47;\n        }\n        local_10 = local_10 & 0x7fffffff;\n        iVar4 = param_3[5] + iVar4;\n        FUN_0041688c(&local_10,param_3[3]);\n        goto LAB_00416a45;\n      }\n      FUN_0041684a((int)&local_10,local_1c);\n      FUN_0041688c(&local_10,iVar2 - iVar4);\n      FUN_004167be((int)&local_10,param_3[2]);\n      FUN_0041688c(&local_10,param_3[3] + 1);\n    }\n  }\n  iVar4 = 0;\n  uVar5 = 2;\nLAB_00416a47:\n  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) \|\n             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 \| local_10;\n  if (param_3[4] == 0x40) {\n    param_2[1] = local_10;\n    *param_2 = local_c;\n  }\n  else if (param_3[4] == 0x20) {\n    *param_2 = local_10;\n  }\n  return uVar5;\n}\n\n |
| 371 | s:FUN_00416a85 | s:00416a85 | s:00416a85 | s:00416a9a | s:undefined FUN_00416a85(ushort * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416a85(ushort *param_1,uint *param_2)\n\n{\n  FUN_00416919(param_1,param_2,(int *)&DAT_0041ce48);\n  return;\n}\n\n |
| 372 | s:FUN_00416a9b | s:00416a9b | s:00416a9b | s:00416ab0 | s:undefined FUN_00416a9b(ushort * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416a9b(ushort *param_1,uint *param_2)\n\n{\n  FUN_00416919(param_1,param_2,(int *)&DAT_0041ce60);\n  return;\n}\n\n |
| 373 | s:FUN_00416ab1 | s:00416ab1 | s:00416ab1 | s:00416add | s:undefined FUN_00416ab1(void * this, uint * param_1, byte * param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00416ab1(void *this,uint *param_1,byte *param_2)\n\n{\n  ushort local_10 [6];\n  \n  FUN_00418018(this,local_10,(int *)&param_2,param_2,0,0,0,0);\n  FUN_00416a85(local_10,param_1);\n  return;\n}\n\n |
| 374 | s:FUN_00416ade | s:00416ade | s:00416ade | s:00416b0a | s:undefined FUN_00416ade(void * this, uint * param_1, byte * param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00416ade(void *this,uint *param_1,byte *param_2)\n\n{\n  ushort local_10 [6];\n  \n  FUN_00418018(this,local_10,(int *)&param_2,param_2,0,0,0,0);\n  FUN_00416a9b(local_10,param_1);\n  return;\n}\n\n |
| 375 | s:FUN_00416b0b | s:00416b0b | s:00416b0b | s:00416b81 | s:undefined FUN_00416b0b(char * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416b0b(char *param_1,int param_2,int param_3)\n\n{\n  char *_Str;\n  char *pcVar1;\n  char *pcVar2;\n  size_t sVar3;\n  char *pcVar4;\n  char cVar5;\n  \n  pcVar1 = param_1;\n  pcVar4 = *(char **)(param_3 + 0xc);\n  _Str = param_1 + 1;\n  *param_1 = '0';\n  pcVar2 = _Str;\n  if (0 < param_2) {\n    param_1 = (char *)param_2;\n    param_2 = 0;\n    do {\n      cVar5 = *pcVar4;\n      if (cVar5 == '\\0') {\n        cVar5 = '0';\n      }\n      else {\n        pcVar4 = pcVar4 + 1;\n      }\n      *pcVar2 = cVar5;\n      pcVar2 = pcVar2 + 1;\n      param_1 = param_1 + -1;\n    } while (param_1 != (char *)0x0);\n  }\n  *pcVar2 = '\\0';\n  if ((-1 < param_2) && ('4' < *pcVar4)) {\n    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {\n      *pcVar2 = '0';\n    }\n    *pcVar2 = *pcVar2 + '\\x01';\n  }\n  if (*pcVar1 == '1') {\n    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;\n  }\n  else {\n    sVar3 = _strlen(_Str);\n    FUN_00415780((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);\n  }\n  return;\n}\n\n |
| 376 | s:FUN_00416b82 | s:00416b82 | s:00416b82 | s:00416be5 | s:undefined * FUN_00416b82(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined * __cdecl FUN_00416b82(uint param_1)\n\n{\n  undefined4 in_stack_ffffffd8;\n  undefined2 uVar1;\n  uint local_10;\n  uint uStack_c;\n  undefined2 uStack_8;\n  \n  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);\n  FUN_00416be6(&local_10,&param_1);\n  _DAT_0043a560 = FUN_004184e9(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043a538);\n  _DAT_0043a558 = (int)DAT_0043a53a;\n  _DAT_0043a55c = (int)DAT_0043a538;\n  _DAT_0043a564 = &DAT_0043a53c;\n  return &DAT_0043a558;\n}\n\n |
| 377 | s:FUN_00416be6 | s:00416be6 | s:00416be6 | s:00416c9b | s:undefined FUN_00416be6(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416be6(uint *param_1,uint *param_2)\n\n{\n  ushort uVar1;\n  uint uVar2;\n  uint uVar3;\n  int iVar4;\n  uint local_8;\n  \n  uVar1 = *(ushort *)((int)param_2 + 6);\n  uVar3 = (uVar1 & 0x7ff0) >> 4;\n  uVar2 = *param_2;\n  local_8 = 0x80000000;\n  if (uVar3 == 0) {\n    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {\n      param_1[1] = 0;\n      *param_1 = 0;\n      *(undefined2 *)(param_1 + 2) = 0;\n      return;\n    }\n    iVar4 = 0x3c01;\n    local_8 = 0;\n  }\n  else if (uVar3 == 0x7ff) {\n    iVar4 = 0x7fff;\n  }\n  else {\n    iVar4 = uVar3 + 0x3c00;\n  }\n  local_8 = uVar2 >> 0x15 \| (param_2[1] & 0xfffff) << 0xb \| local_8;\n  param_1[1] = local_8;\n  *param_1 = uVar2 << 0xb;\n  while ((local_8 & 0x80000000) == 0) {\n    local_8 = *param_1 >> 0x1f \| local_8 * 2;\n    *param_1 = *param_1 * 2;\n    param_1[1] = local_8;\n    iVar4 = iVar4 + 0xffff;\n  }\n  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 \| (ushort)iVar4;\n  return;\n}\n\n |
| 378 | s:FUN_00416c9c | s:00416c9c | s:00416c9c | s:00416ca4 | s:undefined FUN_00416c9c(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00416c9c(void)\n\n{\n  __amsg_exit(2);\n  return;\n}\n\n |
| 379 | s:FUN_00416ca5 | s:00416ca5 | s:00416ca5 | s:00416cb9 | s:undefined FUN_00416ca5(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00416ca5(void)\n\n{\n  if (DAT_0043a620 == 0) {\n    FUN_00416cba();\n    DAT_0043a620 = DAT_0043a620 + 1;\n  }\n  return;\n}\n\n |
| 380 | s:FUN_00416cba | s:00416cba | s:00416cba | s:00416f17 | s:undefined FUN_00416cba(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00416cba(void)\n\n{\n  char cVar1;\n  char cVar2;\n  uint *_Str1;\n  DWORD DVar3;\n  int iVar4;\n  size_t sVar5;\n  void *this;\n  uint *_Source;\n  int local_4;\n  \n  DAT_0043a568 = 0;\n  DAT_0041cf20 = 0xffffffff;\n  DAT_0041cf10 = 0xffffffff;\n  _Str1 = (uint *)FUN_00410b89("TZ");\n  if (_Str1 == (uint *)0x0) {\n    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043a570);\n    if (DVar3 == 0xffffffff) {\n      return;\n    }\n    DAT_0041ce78 = (void *)(DAT_0043a570 * 0x3c);\n    DAT_0043a568 = 1;\n    if (DAT_0043a5b6 != 0) {\n      DAT_0041ce78 = (void *)((int)DAT_0041ce78 + DAT_0043a5c4 * 0x3c);\n    }\n    if ((DAT_0043a60a == 0) \|\| (DAT_0043a618 == 0)) {\n      DAT_0041ce7c = 0;\n      _DAT_0041ce80 = 0;\n    }\n    else {\n      DAT_0041ce7c = 1;\n      _DAT_0041ce80 = (DAT_0043a618 - DAT_0043a5c4) * 0x3c;\n    }\n    iVar4 = WideCharToMultiByte(DAT_0043a404,0x220,(LPCWSTR)&DAT_0043a574,-1,PTR_DAT_0041cf04,0x3f,\n                                (LPCSTR)0x0,&local_4);\n    if ((iVar4 == 0) \|\| (local_4 != 0)) {\n      *PTR_DAT_0041cf04 = 0;\n    }\n    else {\n      PTR_DAT_0041cf04[0x3f] = 0;\n    }\n    iVar4 = WideCharToMultiByte(DAT_0043a404,0x220,(LPCWSTR)&DAT_0043a5c8,-1,PTR_DAT_0041cf08,0x3f,\n                                (LPCSTR)0x0,&local_4);\n    if ((iVar4 != 0) && (local_4 == 0)) {\n      PTR_DAT_0041cf08[0x3f] = 0;\n      return;\n    }\n  }\n  else {\n    if ((char)*_Str1 == '\\0') {\n      return;\n    }\n    if ((DAT_0043a61c != (uint *)0x0) &&\n       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043a61c), iVar4 == 0)) {\n      return;\n    }\n    FUN_0040fec1(DAT_0043a61c);\n    sVar5 = _strlen((char *)_Str1);\n    DAT_0043a61c = _malloc(sVar5 + 1);\n    if (DAT_0043a61c == (uint *)0x0) {\n      return;\n    }\n    FUN_00410630(DAT_0043a61c,_Str1);\n    _strncpy(PTR_DAT_0041cf04,(char *)_Str1,3);\n    _Source = (uint *)((int)_Str1 + 3);\n    PTR_DAT_0041cf04[3] = 0;\n    cVar1 = *(char *)_Source;\n    if (cVar1 == '-') {\n      _Source = _Str1 + 1;\n    }\n    iVar4 = FUN_00410118(this,(byte *)_Source);\n    DAT_0041ce78 = (void *)(iVar4 * 0xe10);\n    for (; (cVar2 = (char)*_Source, cVar2 == '+' \|\| (('/' < cVar2 && (cVar2 < ':'))));\n        _Source = (uint *)((int)_Source + 1)) {\n    }\n    if ((char)*_Source == ':') {\n      _Source = (uint *)((int)_Source + 1);\n      iVar4 = FUN_00410118(DAT_0041ce78,(byte *)_Source);\n      DAT_0041ce78 = (void *)((int)DAT_0041ce78 + iVar4 * 0x3c);\n      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))\n      {\n      }\n      if ((char)*_Source == ':') {\n        _Source = (uint *)((int)_Source + 1);\n        iVar4 = FUN_00410118(DAT_0041ce78,(byte *)_Source);\n        DAT_0041ce78 = (void *)((int)DAT_0041ce78 + iVar4);\n        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));\n            _Source = (uint *)((int)_Source + 1)) {\n        }\n      }\n    }\n    if (cVar1 == '-') {\n      DAT_0041ce78 = (void *)-(int)DAT_0041ce78;\n    }\n    DAT_0041ce7c = (int)(char)*_Source;\n    if (DAT_0041ce7c != 0) {\n      _strncpy(PTR_DAT_0041cf08,(char *)_Source,3);\n      PTR_DAT_0041cf08[3] = 0;\n      return;\n    }\n  }\n  *PTR_DAT_0041cf08 = 0;\n  return;\n}\n\n |
| 381 | s:FUN_00416f18 | s:00416f18 | s:00416f18 | s:004170c3 | s:bool FUN_00416f18(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_00416f18(int *param_1)\n\n{\n  int iVar1;\n  bool bVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  uint uVar6;\n  uint uVar7;\n  \n  if (DAT_0041ce7c != 0) {\n    uVar6 = param_1[5];\n    if ((uVar6 != DAT_0041cf10) \|\| (uVar6 != DAT_0041cf20)) {\n      if (DAT_0043a568 == 0) {\n        FUN_004170c4(1,1,uVar6,4,1,0,0,2,0,0,0);\n        FUN_004170c4(0,1,param_1[5],10,5,0,0,2,0,0,0);\n      }\n      else {\n        if (DAT_0043a608 != 0) {\n          uVar7 = (uint)DAT_0043a60e;\n          uVar4 = 0;\n          uVar5 = 0;\n        }\n        else {\n          uVar4 = (uint)DAT_0043a60c;\n          uVar7 = 0;\n          uVar5 = (uint)DAT_0043a60e;\n        }\n        FUN_004170c4(1,(uint)(DAT_0043a608 == 0),uVar6,(uint)DAT_0043a60a,uVar5,uVar4,uVar7,\n                     (uint)DAT_0043a610,(uint)DAT_0043a612,(uint)DAT_0043a614,(uint)DAT_0043a616);\n        if (DAT_0043a5b4 != 0) {\n          uVar7 = (uint)DAT_0043a5ba;\n          uVar4 = 0;\n          uVar5 = 0;\n          uVar6 = param_1[5];\n        }\n        else {\n          uVar4 = (uint)DAT_0043a5b8;\n          uVar7 = 0;\n          uVar5 = (uint)DAT_0043a5ba;\n          uVar6 = param_1[5];\n        }\n        FUN_004170c4(0,(uint)(DAT_0043a5b4 == 0),uVar6,(uint)DAT_0043a5b6,uVar5,uVar4,uVar7,\n                     (uint)DAT_0043a5bc,(uint)DAT_0043a5be,(uint)DAT_0043a5c0,(uint)DAT_0043a5c2);\n      }\n    }\n    iVar1 = param_1[7];\n    if (DAT_0041cf14 < DAT_0041cf24) {\n      if ((DAT_0041cf14 <= iVar1) && (iVar1 <= DAT_0041cf24)) {\n        if ((DAT_0041cf14 < iVar1) && (iVar1 < DAT_0041cf24)) {\n          return true;\n        }\nLAB_00417090:\n        iVar3 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;\n        if (iVar1 == DAT_0041cf14) {\n          bVar2 = DAT_0041cf18 <= iVar3;\n        }\n        else {\n          bVar2 = iVar3 < DAT_0041cf28;\n        }\n        return bVar2;\n      }\n    }\n    else {\n      if (iVar1 < DAT_0041cf24) {\n        return true;\n      }\n      if (DAT_0041cf14 < iVar1) {\n        return true;\n      }\n      if ((iVar1 <= DAT_0041cf24) \|\| (DAT_0041cf14 <= iVar1)) goto LAB_00417090;\n    }\n  }\n  return false;\n}\n\n |
| 382 | s:FUN_004170c4 | s:004170c4 | s:004170c4 | s:00417203 | s:undefined FUN_004170c4(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11) | a:11 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl\nFUN_004170c4(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,\n            int param_8,int param_9,int param_10,int param_11)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (param_2 == 1) {\n    if ((param_3 & 3) == 0) {\n      iVar1 = (&DAT_0041cf28)[param_4];\n    }\n    else {\n      iVar1 = *(int *)(&DAT_0041cf5c + param_4 * 4);\n    }\n    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;\n    if (iVar2 < param_6) {\n      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;\n    }\n    else {\n      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;\n    }\n    if (param_5 == 5) {\n      if ((param_3 & 3) == 0) {\n        iVar2 = *(int *)(&DAT_0041cf2c + param_4 * 4);\n      }\n      else {\n        iVar2 = *(int *)(&DAT_0041cf60 + param_4 * 4);\n      }\n      if (iVar2 < iVar1) {\n        iVar1 = iVar1 + -7;\n      }\n    }\n  }\n  else {\n    if ((param_3 & 3) == 0) {\n      iVar1 = (&DAT_0041cf28)[param_4];\n    }\n    else {\n      iVar1 = *(int *)(&DAT_0041cf5c + param_4 * 4);\n    }\n    iVar1 = iVar1 + param_7;\n  }\n  if (param_1 == 1) {\n    DAT_0041cf10 = param_3;\n    DAT_0041cf14 = iVar1;\n    DAT_0041cf18 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;\n    return;\n  }\n  DAT_0041cf28 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0041ce80 + param_10) * 1000 + param_11;\n  if (DAT_0041cf28 < 0) {\n    DAT_0041cf28 = DAT_0041cf28 + 86400000;\n    DAT_0041cf24 = iVar1 + -1;\n  }\n  else {\n    if (DAT_0041cf28 < 86400000) {\n      DAT_0041cf20 = param_3;\n      DAT_0041cf24 = iVar1;\n      return;\n    }\n    DAT_0041cf28 = DAT_0041cf28 + -86400000;\n    DAT_0041cf24 = iVar1 + 1;\n  }\n  DAT_0041cf20 = param_3;\n  return;\n}\n\n |
| 383 | s:FUN_00417204 | s:00417204 | s:00417204 | s:004172cb | s:uint FUN_00417204(LPWSTR param_1, byte * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00417204(LPWSTR param_1,byte *param_2,uint param_3)\n\n{\n  byte bVar1;\n  int iVar2;\n  \n  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {\n    bVar1 = *param_2;\n    if (bVar1 != 0) {\n      if (DAT_0043a3f4 == 0) {\n        if (param_1 != (LPWSTR)0x0) {\n          *param_1 = (ushort)bVar1;\n        }\n        return 1;\n      }\n      if ((PTR_DAT_0041c958[(uint)bVar1 * 2 + 1] & 0x80) == 0) {\n        iVar2 = MultiByteToWideChar(DAT_0043a404,9,(LPCSTR)param_2,1,param_1,\n                                    (uint)(param_1 != (LPWSTR)0x0));\n        if (iVar2 != 0) {\n          return 1;\n        }\n      }\n      else {\n        if (1 < (int)DAT_0041cb64) {\n          if ((int)param_3 < (int)DAT_0041cb64) {\n            DAT_0043a358 = 0x2a;\n            return 0xffffffff;\n          }\n          iVar2 = MultiByteToWideChar(DAT_0043a404,9,(LPCSTR)param_2,DAT_0041cb64,param_1,\n                                      (uint)(param_1 != (LPWSTR)0x0));\n          if (iVar2 != 0) {\n            return DAT_0041cb64;\n          }\n        }\n        if ((DAT_0041cb64 <= param_3) && (param_2[1] != 0)) {\n          return DAT_0041cb64;\n        }\n      }\n      DAT_0043a358 = 0x2a;\n      return 0xffffffff;\n    }\n    if (param_1 != (LPWSTR)0x0) {\n      *param_1 = L'\\0';\n    }\n  }\n  return 0;\n}\n\n |
| 384 | s:FUN_004172cc | s:004172cc | s:004172cc | s:004172f3 | s:uint FUN_004172cc(void * this, int param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_004172cc(void *this,int param_1)\n\n{\n  uint uVar1;\n  \n  if (DAT_0041cb64 < 2) {\n    return (byte)PTR_DAT_0041c958[param_1 * 2] & 8;\n  }\n  uVar1 = FUN_004132d7(this,param_1,8);\n  return uVar1;\n}\n\n |
| 385 | s:__allshl | s:00417300 | s:00417300 | s:0041731e | s:longlong __allshl(byte param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __allshl\n   \n   Library: Visual Studio */\n\nlonglong __fastcall __allshl(byte param_1,int param_2)\n\n{\n  uint in_EAX;\n  \n  if (0x3f < param_1) {\n    return 0;\n  }\n  if (param_1 < 0x20) {\n    return CONCAT44(param_2 << (param_1 & 0x1f) \| in_EAX >> 0x20 - (param_1 & 0x1f),\n                    in_EAX << (param_1 & 0x1f));\n  }\n  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;\n}\n\n |
| 386 | s:FUN_0041731f | s:0041731f | s:0041731f | s:0041738c | s:uint FUN_0041731f(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0041731f(uint param_1,int *param_2)\n\n{\n  uint uVar1;\n  \n  if ((param_1 == 0xffffffff) \|\|\n     ((uVar1 = param_2[3], (uVar1 & 1) == 0 && (((uVar1 & 0x80) == 0 \|\| ((uVar1 & 2) != 0)))))) {\n    return 0xffffffff;\n  }\n  if (param_2[2] == 0) {\n    FUN_00414b20(param_2);\n  }\n  if (*param_2 == param_2[2]) {\n    if (param_2[1] != 0) {\n      return 0xffffffff;\n    }\n    *param_2 = *param_2 + 1;\n  }\n  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {\n    *param_2 = *param_2 + -1;\n    *(char *)*param_2 = (char)param_1;\n  }\n  else {\n    *param_2 = *param_2 + -1;\n    if (*(char *)*param_2 != (char)param_1) {\n      *param_2 = (int)((char *)*param_2 + 1);\n      return 0xffffffff;\n    }\n  }\n  param_2[1] = param_2[1] + 1;\n  param_2[3] = param_2[3] & 0xffffffefU \| 1;\n  return param_1 & 0xff;\n}\n\n |
| 387 | s:FUN_0041738d | s:0041738d | s:0041738d | s:00417609 | s:int FUN_0041738d(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_0041738d(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,\n            UINT param_7)\n\n{\n  int iVar1;\n  int iVar2;\n  BOOL BVar3;\n  BYTE *pBVar4;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  BYTE aBStack_42 [2];\n  _cpinfo local_40;\n  undefined1 *local_2c;\n  PCNZWCH local_28;\n  int local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_00419708;\n  puStack_10 = &LAB_00415270;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  local_1c = (&local_40)[-1].DefaultChar;\n  iVar2 = 1;\n  pBVar4 = (&local_40)[-1].DefaultChar;\n  if (DAT_0043a624 == 0) {\n    iVar1 = CompareStringW(0,0,L"",1,L"",1);\n    if (iVar1 != 0) {\n      DAT_0043a624 = 1;\n      pBVar4 = local_1c;\n      goto LAB_00417400;\n    }\n    iVar1 = CompareStringA(0,0,"",1,"",1);\n    if (iVar1 != 0) {\n      DAT_0043a624 = 2;\n      pBVar4 = local_1c;\n      goto LAB_00417400;\n    }\n  }\n  else {\nLAB_00417400:\n    local_1c = pBVar4;\n    if (0 < param_4) {\n      param_4 = FUN_004135a8((char *)param_3,param_4);\n    }\n    if (0 < param_6) {\n      param_6 = FUN_004135a8((char *)param_5,param_6);\n    }\n    if (DAT_0043a624 == 2) {\n      iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);\n      goto LAB_004175f8;\n    }\n    if (DAT_0043a624 == 1) {\n      if (param_7 == 0) {\n        param_7 = DAT_0043a404;\n      }\n      if ((param_4 == 0) \|\| (param_6 == 0)) {\n        if (param_4 == param_6) {\nLAB_00417478:\n          iVar2 = 2;\n          goto LAB_004175f8;\n        }\n        if (1 < param_6) goto LAB_004175f8;\n        if (param_4 < 2) {\n          BVar3 = GetCPInfo(param_7,&local_40);\n          if (BVar3 == 0) goto LAB_004175f6;\n          if (param_4 < 1) {\n            if (0 < param_6) {\n              if (1 < local_40.MaxCharSize) {\n                pBVar4 = local_40.LeadByte;\n                while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {\n                  if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) goto LAB_00417478;\n                  pBVar4 = pBVar4 + 2;\n                  local_40.LeadByte[0] = *pBVar4;\n                }\n              }\n              goto LAB_004175f8;\n            }\n            goto LAB_0041750b;\n          }\n          if (1 < local_40.MaxCharSize) {\n            pBVar4 = local_40.LeadByte;\n            while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {\n              if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) goto LAB_00417478;\n              pBVar4 = pBVar4 + 2;\n              local_40.LeadByte[0] = *pBVar4;\n            }\n          }\n        }\n        iVar2 = 3;\n        goto LAB_004175f8;\n      }\nLAB_0041750b:\n      local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);\n      if (local_20 != 0) {\n        local_8 = 0;\n        FUN_00416060(unaff_DI);\n        local_8 = 0xffffffff;\n        if (&uStack00000000 != (undefined1 *)0x50) {\n          local_28 = (PCNZWCH)(&local_40)[-1].DefaultChar;\n          local_1c = (&local_40)[-1].DefaultChar;\n          iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,\n                                      (LPWSTR)(&local_40)[-1].DefaultChar,local_20);\n          if (iVar2 != 0) {\n            iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);\n            if (iVar2 != 0) {\n              local_8 = 1;\n              local_24 = iVar2;\n              FUN_00416060(unaff_DI);\n              local_8 = 0xffffffff;\n              if (&uStack00000000 != (undefined1 *)0x50) {\n                local_2c = (&local_40)[-1].DefaultChar;\n                local_1c = (&local_40)[-1].DefaultChar;\n                iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,\n                                            (LPWSTR)(&local_40)[-1].DefaultChar,iVar2);\n                if (iVar1 != 0) {\n                  iVar2 = CompareStringW(param_1,param_2,local_28,local_20,\n                                         (PCNZWCH)(&local_40)[-1].DefaultChar,iVar2);\n                  goto LAB_004175f8;\n                }\n              }\n            }\n          }\n        }\n      }\n    }\n  }\nLAB_004175f6:\n  iVar2 = 0;\nLAB_004175f8:\n  *unaff_FS_OFFSET = local_14;\n  return iVar2;\n}\n\n |
| 388 | s:FUN_0041760a | s:0041760a | s:0041760a | s:004177a2 | s:undefined4 FUN_0041760a(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0041760a(int param_1)\n\n{\n  BYTE *pBVar1;\n  byte *pbVar2;\n  byte bVar3;\n  byte bVar4;\n  UINT CodePage;\n  UINT *pUVar5;\n  BOOL BVar6;\n  uint uVar7;\n  BYTE *pBVar8;\n  int iVar9;\n  byte *pbVar10;\n  int iVar11;\n  byte *pbVar12;\n  undefined4 *puVar13;\n  _cpinfo local_1c;\n  uint local_8;\n  \n  CodePage = FUN_004177a3(param_1);\n  if (CodePage == DAT_0043a63c) {\n    return 0;\n  }\n  if (CodePage != 0) {\n    iVar11 = 0;\n    pUVar5 = &DAT_0041cfa8;\n    do {\n      if (*pUVar5 == CodePage) {\n        puVar13 = &DAT_0043a760;\n        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {\n          *puVar13 = 0;\n          puVar13 = puVar13 + 1;\n        }\n        local_8 = 0;\n        iVar11 = iVar11 * 0x30;\n        *(undefined1 *)puVar13 = 0;\n        pbVar12 = (byte *)(iVar11 + 0x41cfb8);\n        do {\n          bVar3 = *pbVar12;\n          pbVar10 = pbVar12;\n          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {\n            uVar7 = (uint)*pbVar10;\n            if (uVar7 <= bVar3) {\n              bVar4 = (&DAT_0041cfa0)[local_8];\n              do {\n                pbVar2 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);\n                *pbVar2 = *pbVar2 \| bVar4;\n                uVar7 = uVar7 + 1;\n              } while (uVar7 <= bVar3);\n            }\n            pbVar10 = pbVar10 + 2;\n            bVar3 = *pbVar10;\n          }\n          local_8 = local_8 + 1;\n          pbVar12 = pbVar12 + 8;\n        } while (local_8 < 4);\n        DAT_0043a64c = 1;\n        DAT_0043a63c = CodePage;\n        DAT_0043a864 = FUN_004177ed(CodePage);\n        DAT_0043a640 = *(undefined4 *)(iVar11 + 0x41cfac);\n        DAT_0043a644 = *(undefined4 *)(iVar11 + 0x41cfb0);\n        DAT_0043a648 = *(undefined4 *)(iVar11 + 0x41cfb4);\n        goto LAB_00417792;\n      }\n      pUVar5 = pUVar5 + 0xc;\n      iVar11 = iVar11 + 1;\n    } while ((int)pUVar5 < 0x41d098);\n    BVar6 = GetCPInfo(CodePage,&local_1c);\n    if (BVar6 == 1) {\n      puVar13 = &DAT_0043a760;\n      DAT_0043a63c = CodePage;\n      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {\n        *puVar13 = 0;\n        puVar13 = puVar13 + 1;\n      }\n      *(undefined1 *)puVar13 = 0;\n      DAT_0043a864 = 0;\n      if (local_1c.MaxCharSize < 2) {\n        DAT_0043a64c = 0;\n      }\n      else {\n        if (local_1c.LeadByte[0] != '\\0') {\n          pBVar8 = local_1c.LeadByte + 1;\n          do {\n            bVar3 = *pBVar8;\n            if (bVar3 == 0) break;\n            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {\n              pbVar12 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);\n              *pbVar12 = *pbVar12 \| 4;\n            }\n            pBVar1 = pBVar8 + 1;\n            pBVar8 = pBVar8 + 2;\n          } while (*pBVar1 != 0);\n        }\n        uVar7 = 1;\n        do {\n          pbVar12 = (byte *)((int)&DAT_0043a760 + uVar7 + 1);\n          *pbVar12 = *pbVar12 \| 8;\n          uVar7 = uVar7 + 1;\n        } while (uVar7 < 0xff);\n        DAT_0043a864 = FUN_004177ed(CodePage);\n        DAT_0043a64c = 1;\n      }\n      DAT_0043a640 = 0;\n      DAT_0043a644 = 0;\n      DAT_0043a648 = 0;\n      goto LAB_00417792;\n    }\n    if (DAT_0043a628 == 0) {\n      return 0xffffffff;\n    }\n  }\n  FUN_00417820();\nLAB_00417792:\n  FUN_00417849();\n  return 0;\n}\n\n |
| 389 | s:FUN_004177a3 | s:004177a3 | s:004177a3 | s:004177ec | s:int FUN_004177a3(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004177a3(int param_1)\n\n{\n  int iVar1;\n  bool bVar2;\n  \n  if (param_1 == -2) {\n    DAT_0043a628 = 1;\n                    /* WARNING: Could not recover jumptable at 0x004177bd. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n    iVar1 = GetOEMCP();\n    return iVar1;\n  }\n  if (param_1 == -3) {\n    DAT_0043a628 = 1;\n                    /* WARNING: Could not recover jumptable at 0x004177d2. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n    iVar1 = GetACP();\n    return iVar1;\n  }\n  bVar2 = param_1 == -4;\n  if (bVar2) {\n    param_1 = DAT_0043a404;\n  }\n  DAT_0043a628 = (uint)bVar2;\n  return param_1;\n}\n\n |
| 390 | s:FUN_004177ed | s:004177ed | s:004177ed | s:0041781f | s:undefined4 FUN_004177ed(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004177ed(int param_1)\n\n{\n  if (param_1 == 0x3a4) {\n    return 0x411;\n  }\n  if (param_1 == 0x3a8) {\n    return 0x804;\n  }\n  if (param_1 == 0x3b5) {\n    return 0x412;\n  }\n  if (param_1 == 0x3b6) {\n    return 0x404;\n  }\n  return 0;\n}\n\n |
| 391 | s:FUN_00417820 | s:00417820 | s:00417820 | s:00417848 | s:undefined FUN_00417820(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417820(void)\n\n{\n  int iVar1;\n  undefined4 *puVar2;\n  \n  puVar2 = &DAT_0043a760;\n  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {\n    *puVar2 = 0;\n    puVar2 = puVar2 + 1;\n  }\n  *(undefined1 *)puVar2 = 0;\n  DAT_0043a63c = 0;\n  DAT_0043a64c = 0;\n  DAT_0043a864 = 0;\n  DAT_0043a640 = 0;\n  DAT_0043a644 = 0;\n  DAT_0043a648 = 0;\n  return;\n}\n\n |
| 392 | s:FUN_00417849 | s:00417849 | s:00417849 | s:004179cd | s:undefined FUN_00417849(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417849(void)\n\n{\n  byte *pbVar1;\n  BOOL BVar2;\n  uint uVar3;\n  char cVar4;\n  uint uVar5;\n  uint uVar6;\n  ushort *puVar7;\n  undefined1 uVar8;\n  BYTE *pBVar9;\n  CHAR *pCVar10;\n  WORD local_518 [256];\n  WCHAR local_318 [128];\n  WCHAR local_218 [128];\n  CHAR local_118 [256];\n  _cpinfo local_18;\n  \n  BVar2 = GetCPInfo(DAT_0043a63c,&local_18);\n  if (BVar2 == 1) {\n    uVar3 = 0;\n    do {\n      local_118[uVar3] = (CHAR)uVar3;\n      uVar3 = uVar3 + 1;\n    } while (uVar3 < 0x100);\n    local_118[0] = ' ';\n    if (local_18.LeadByte[0] != 0) {\n      pBVar9 = local_18.LeadByte + 1;\n      do {\n        uVar3 = (uint)local_18.LeadByte[0];\n        if (uVar3 <= *pBVar9) {\n          uVar5 = (*pBVar9 - uVar3) + 1;\n          uVar6 = uVar5 >> 2;\n          pCVar10 = local_118 + uVar3;\n          while (uVar6 != 0) {\n            uVar6 = uVar6 - 1;\n            builtin_memcpy(pCVar10,"    ",4);\n            pCVar10 = pCVar10 + 4;\n          }\n          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n            *pCVar10 = ' ';\n            pCVar10 = pCVar10 + 1;\n          }\n        }\n        local_18.LeadByte[0] = pBVar9[1];\n        pBVar9 = pBVar9 + 2;\n      } while (local_18.LeadByte[0] != 0);\n    }\n    FUN_00415f16(1,local_118,0x100,local_518,DAT_0043a63c,DAT_0043a864,0);\n    FUN_00413384(DAT_0043a864,0x100,local_118,0x100,local_218,0x100,DAT_0043a63c,0);\n    FUN_00413384(DAT_0043a864,0x200,local_118,0x100,local_318,0x100,DAT_0043a63c,0);\n    uVar3 = 0;\n    puVar7 = local_518;\n    do {\n      if ((*puVar7 & 1) == 0) {\n        if ((*puVar7 & 2) != 0) {\n          pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);\n          *pbVar1 = *pbVar1 \| 0x20;\n          uVar8 = *(undefined1 *)((int)local_318 + uVar3);\n          goto LAB_00417955;\n        }\n        (&DAT_0043a660)[uVar3] = 0;\n      }\n      else {\n        pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);\n        *pbVar1 = *pbVar1 \| 0x10;\n        uVar8 = *(undefined1 *)((int)local_218 + uVar3);\nLAB_00417955:\n        (&DAT_0043a660)[uVar3] = uVar8;\n      }\n      uVar3 = uVar3 + 1;\n      puVar7 = puVar7 + 1;\n    } while (uVar3 < 0x100);\n  }\n  else {\n    uVar3 = 0;\n    do {\n      if ((uVar3 < 0x41) \|\| (0x5a < uVar3)) {\n        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {\n          pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);\n          *pbVar1 = *pbVar1 \| 0x20;\n          cVar4 = (char)uVar3 + -0x20;\n          goto LAB_0041799f;\n        }\n        (&DAT_0043a660)[uVar3] = 0;\n      }\n      else {\n        pbVar1 = (byte *)((int)&DAT_0043a760 + uVar3 + 1);\n        *pbVar1 = *pbVar1 \| 0x10;\n        cVar4 = (char)uVar3 + ' ';\nLAB_0041799f:\n        (&DAT_0043a660)[uVar3] = cVar4;\n      }\n      uVar3 = uVar3 + 1;\n    } while (uVar3 < 0x100);\n  }\n  return;\n}\n\n |
| 393 | s:FUN_004179ce | s:004179ce | s:004179ce | s:004179e9 | s:undefined FUN_004179ce(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004179ce(void)\n\n{\n  if (DAT_0043b9c8 == 0) {\n    FUN_0041760a(-3);\n    DAT_0043b9c8 = 1;\n  }\n  return;\n}\n\n |
| 394 | s:FUN_004179ea | s:004179ea | s:004179ea | s:00417b70 | s:undefined4 FUN_004179ea(uint * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004179ea(uint *param_1,int param_2)\n\n{\n  uint *puVar1;\n  int iVar2;\n  int *piVar3;\n  size_t sVar4;\n  uint *lpName;\n  undefined1 *puVar5;\n  int *piVar6;\n  bool bVar7;\n  \n  if (param_1 == (uint *)0x0) {\n    return 0xffffffff;\n  }\n  puVar1 = FUN_00416163(param_1,0x3d);\n  if (puVar1 == (uint *)0x0) {\n    return 0xffffffff;\n  }\n  if (param_1 == puVar1) {\n    return 0xffffffff;\n  }\n  bVar7 = *(char *)((int)puVar1 + 1) == '\\0';\n  if (DAT_0043a380 == DAT_0043a384) {\n    DAT_0043a380 = FUN_00417bc9(DAT_0043a380);\n  }\n  if (DAT_0043a380 == (int *)0x0) {\n    if ((param_2 == 0) \|\| (DAT_0043a388 == (undefined4 *)0x0)) {\n      if (bVar7) {\n        return 0;\n      }\n      DAT_0043a380 = _malloc(4);\n      if (DAT_0043a380 == (int *)0x0) {\n        return 0xffffffff;\n      }\n      *DAT_0043a380 = 0;\n      if (DAT_0043a388 == (undefined4 *)0x0) {\n        DAT_0043a388 = _malloc(4);\n        if (DAT_0043a388 == (undefined4 *)0x0) {\n          return 0xffffffff;\n        }\n        *DAT_0043a388 = 0;\n      }\n    }\n    else {\n      iVar2 = FUN_00414ab2();\n      if (iVar2 != 0) {\n        return 0xffffffff;\n      }\n    }\n  }\n  piVar3 = DAT_0043a380;\n  iVar2 = FUN_00417b71((uchar *)param_1,(int)puVar1 - (int)param_1);\n  if ((iVar2 < 0) \|\| (*piVar3 == 0)) {\n    if (bVar7) {\n      return 0;\n    }\n    if (iVar2 < 0) {\n      iVar2 = -iVar2;\n    }\n    piVar3 = FUN_00410e60(piVar3,(uint *)(iVar2 * 4 + 8));\n    if (piVar3 == (int *)0x0) {\n      return 0xffffffff;\n    }\n    piVar3[iVar2] = (int)param_1;\n    piVar3[iVar2 + 1] = 0;\n  }\n  else {\n    if (!bVar7) {\n      piVar3[iVar2] = (int)param_1;\n      goto LAB_00417b1e;\n    }\n    piVar6 = piVar3 + iVar2;\n    FUN_0040fec1((LPVOID)piVar3[iVar2]);\n    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {\n      iVar2 = iVar2 + 1;\n      *piVar6 = piVar6[1];\n    }\n    piVar3 = FUN_00410e60(piVar3,(uint *)(iVar2 << 2));\n    if (piVar3 == (int *)0x0) goto LAB_00417b1e;\n  }\n  DAT_0043a380 = piVar3;\nLAB_00417b1e:\n  if (param_2 != 0) {\n    sVar4 = _strlen((char *)param_1);\n    lpName = _malloc(sVar4 + 2);\n    if (lpName != (uint *)0x0) {\n      FUN_00410630(lpName,param_1);\n      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);\n      *puVar5 = 0;\n      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));\n      FUN_0040fec1(lpName);\n    }\n  }\n  return 0;\n}\n\n |
| 395 | s:FUN_00417b71 | s:00417b71 | s:00417b71 | s:00417bc8 | s:int FUN_00417b71(uchar * param_1, size_t param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00417b71(uchar *param_1,size_t param_2)\n\n{\n  uchar *_Str2;\n  int iVar1;\n  int *piVar2;\n  \n  _Str2 = (uchar *)*DAT_0043a380;\n  piVar2 = DAT_0043a380;\n  while( true ) {\n    if (_Str2 == (uchar *)0x0) {\n      return -((int)piVar2 - (int)DAT_0043a380 >> 2);\n    }\n    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);\n    if ((iVar1 == 0) &&\n       ((*(char *)(*piVar2 + param_2) == '=' \|\| (*(char *)(*piVar2 + param_2) == '\\0')))) break;\n    _Str2 = (uchar *)piVar2[1];\n    piVar2 = piVar2 + 1;\n  }\n  return (int)piVar2 - (int)DAT_0043a380 >> 2;\n}\n\n |
| 396 | s:FUN_00417bc9 | s:00417bc9 | s:00417bc9 | s:00417c2f | s:undefined4 * FUN_00417bc9(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00417bc9(int *param_1)\n\n{\n  int iVar1;\n  int *piVar2;\n  undefined4 *puVar3;\n  uint *puVar4;\n  int iVar5;\n  undefined4 *puVar6;\n  \n  iVar5 = 0;\n  if (param_1 == (int *)0x0) {\n    return (undefined4 *)0x0;\n  }\n  iVar1 = *param_1;\n  piVar2 = param_1;\n  while (iVar1 != 0) {\n    piVar2 = piVar2 + 1;\n    iVar5 = iVar5 + 1;\n    iVar1 = *piVar2;\n  }\n  puVar3 = _malloc(iVar5 * 4 + 4);\n  if (puVar3 == (undefined4 *)0x0) {\n    __amsg_exit(9);\n  }\n  puVar4 = (uint *)*param_1;\n  puVar6 = puVar3;\n  while (puVar4 != (uint *)0x0) {\n    param_1 = param_1 + 1;\n    puVar4 = FUN_0041877c(puVar4);\n    *puVar6 = puVar4;\n    puVar6 = puVar6 + 1;\n    puVar4 = (uint *)*param_1;\n  }\n  *puVar6 = 0;\n  return puVar3;\n}\n\n |
| 397 | s:FUN_00417c30 | s:00417c30 | s:00417c30 | s:00417c40 | s:undefined FUN_00417c30(byte param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00417c30(byte param_1)\n\n{\n  FUN_00417c41(param_1,0,4);\n  return;\n}\n\n |
| 398 | s:FUN_00417c41 | s:00417c41 | s:00417c41 | s:00417c71 | s:undefined4 FUN_00417c41(byte param_1, uint param_2, byte param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00417c41(byte param_1,uint param_2,byte param_3)\n\n{\n  uint uVar1;\n  \n  if ((*(byte *)((int)&DAT_0043a760 + param_1 + 1) & param_3) == 0) {\n    if (param_2 == 0) {\n      uVar1 = 0;\n    }\n    else {\n      uVar1 = *(ushort *)(&DAT_0041c962 + (uint)param_1 * 2) & param_2;\n    }\n    if (uVar1 == 0) {\n      return 0;\n    }\n  }\n  return 1;\n}\n\n |
| 399 | s:FUN_00417c72 | s:00417c72 | s:00417c72 | s:00417cfa | s:int FUN_00417c72(undefined4 param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00417c72(undefined4 param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  HMODULE hModule;\n  int iVar1;\n  \n  iVar1 = 0;\n  if (DAT_0043a62c == (FARPROC)0x0) {\n    hModule = LoadLibraryA("user32.dll");\n    if (hModule != (HMODULE)0x0) {\n      DAT_0043a62c = GetProcAddress(hModule,"MessageBoxA");\n      if (DAT_0043a62c != (FARPROC)0x0) {\n        DAT_0043a630 = GetProcAddress(hModule,"GetActiveWindow");\n        DAT_0043a634 = GetProcAddress(hModule,"GetLastActivePopup");\n        goto LAB_00417cc1;\n      }\n    }\n    iVar1 = 0;\n  }\n  else {\nLAB_00417cc1:\n    if (DAT_0043a630 != (FARPROC)0x0) {\n      iVar1 = (*DAT_0043a630)();\n      if ((iVar1 != 0) && (DAT_0043a634 != (FARPROC)0x0)) {\n        iVar1 = (*DAT_0043a634)(iVar1);\n      }\n    }\n    iVar1 = (*DAT_0043a62c)(iVar1,param_1,param_2,param_3);\n  }\n  return iVar1;\n}\n\n |
| 400 | s:FUN_00417cfb | s:00417cfb | s:00417cfb | s:00417e40 | s:int FUN_00417cfb(uint param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00417cfb(uint param_1,int param_2)\n\n{\n  DWORD DVar1;\n  DWORD DVar2;\n  int iVar3;\n  DWORD DVar4;\n  int iVar5;\n  HANDLE hFile;\n  BOOL BVar6;\n  undefined1 unaff_BP;\n  int iVar7;\n  char local_1004 [4060];\n  undefined4 uStackY_28;\n  \n  FUN_00416060(unaff_BP);\n  iVar7 = 0;\n  if ((param_1 < DAT_0043b9a0) &&\n     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    DVar1 = FUN_004116c5(param_1,0,1);\n    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_004116c5(param_1,0,2), DVar2 != 0xffffffff)) {\n      DVar2 = param_2 - DVar2;\n      if ((int)DVar2 < 1) {\n        if ((int)DVar2 < 0) {\n          FUN_004116c5(param_1,param_2,0);\n          hFile = (HANDLE)FUN_004156c1(param_1);\n          BVar6 = SetEndOfFile(hFile);\n          iVar7 = (BVar6 != 0) - 1;\n          if (iVar7 == -1) {\n            DAT_0043a358 = 0xd;\n            DAT_0043a35c = GetLastError();\n          }\n        }\n      }\n      else {\n        _memset(local_1004,0,0x1000);\n        uStackY_28 = 0x417d8b;\n        iVar3 = FUN_004187a7(param_1,0x8000);\n        do {\n          DVar4 = 0x1000;\n          if ((int)DVar2 < 0x1000) {\n            DVar4 = DVar2;\n          }\n          iVar5 = FUN_00411874(param_1,local_1004,DVar4);\n          if (iVar5 == -1) {\n            if (DAT_0043a35c == 5) {\n              DAT_0043a358 = 0xd;\n            }\n            iVar7 = -1;\n            break;\n          }\n          DVar2 = DVar2 - iVar5;\n        } while (0 < (int)DVar2);\n        FUN_004187a7(param_1,iVar3);\n      }\n      FUN_004116c5(param_1,DVar1,0);\n      return iVar7;\n    }\n  }\n  else {\n    DAT_0043a358 = 9;\n  }\n  return -1;\n}\n\n |
| 401 | s:_strrchr | s:00417e50 | s:00417e50 | s:00417e76 | s:char * _strrchr(char * _Str, int _Ch) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strrchr\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nchar * __cdecl _strrchr(char *_Str,int _Ch)\n\n{\n  char cVar1;\n  int iVar2;\n  char *pcVar4;\n  char *pcVar3;\n  \n  iVar2 = -1;\n  do {\n    pcVar4 = _Str;\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    pcVar4 = _Str + 1;\n    cVar1 = *_Str;\n    _Str = pcVar4;\n  } while (cVar1 != '\\0');\n  iVar2 = -(iVar2 + 1);\n  pcVar4 = pcVar4 + -1;\n  do {\n    pcVar3 = pcVar4;\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    pcVar3 = pcVar4 + -1;\n    cVar1 = *pcVar4;\n    pcVar4 = pcVar3;\n  } while ((char)_Ch != cVar1);\n  pcVar3 = pcVar3 + 1;\n  if (*pcVar3 != (char)_Ch) {\n    pcVar3 = (char *)0x0;\n  }\n  return pcVar3;\n}\n\n |
| 402 | s:FUN_00417e77 | s:00417e77 | s:00417e77 | s:00417e97 | s:undefined4 FUN_00417e77(uint param_1, uint param_2, uint * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00417e77(uint param_1,uint param_2,uint *param_3)\n\n{\n  uint uVar1;\n  undefined4 uVar2;\n  \n  uVar2 = 0;\n  uVar1 = param_1 + param_2;\n  if ((uVar1 < param_1) \|\| (uVar1 < param_2)) {\n    uVar2 = 1;\n  }\n  *param_3 = uVar1;\n  return uVar2;\n}\n\n |
| 403 | s:___add_12 | s:00417e98 | s:00417e98 | s:00417ef5 | s:undefined ___add_12(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    ___add_12\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl ___add_12(uint *param_1,uint *param_2)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00417e77(*param_1,*param_2,param_1);\n  if (iVar1 != 0) {\n    iVar1 = FUN_00417e77(param_1[1],1,param_1 + 1);\n    if (iVar1 != 0) {\n      param_1[2] = param_1[2] + 1;\n    }\n  }\n  iVar1 = FUN_00417e77(param_1[1],param_2[1],param_1 + 1);\n  if (iVar1 != 0) {\n    param_1[2] = param_1[2] + 1;\n  }\n  FUN_00417e77(param_1[2],param_2[2],param_1 + 2);\n  return;\n}\n\n |
| 404 | s:FUN_00417ef6 | s:00417ef6 | s:00417ef6 | s:00417f23 | s:undefined FUN_00417ef6(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00417ef6(uint *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = *param_1;\n  uVar2 = param_1[1];\n  *param_1 = uVar1 * 2;\n  param_1[1] = uVar2 * 2 \| uVar1 >> 0x1f;\n  param_1[2] = param_1[2] << 1 \| uVar2 >> 0x1f;\n  return;\n}\n\n |
| 405 | s:FUN_00417f24 | s:00417f24 | s:00417f24 | s:00417f50 | s:undefined FUN_00417f24(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00417f24(uint *param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = param_1[1];\n  param_1[1] = uVar1 >> 1 \| param_1[2] << 0x1f;\n  param_1[2] = param_1[2] >> 1;\n  *param_1 = *param_1 >> 1 \| uVar1 << 0x1f;\n  return;\n}\n\n |
| 406 | s:FUN_00417f51 | s:00417f51 | s:00417f51 | s:00418017 | s:undefined FUN_00417f51(char * param_1, int param_2, uint * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00417f51(char *param_1,int param_2,uint *param_3)\n\n{\n  uint *puVar1;\n  uint local_14;\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  puVar1 = param_3;\n  local_8 = 0x404e;\n  *param_3 = 0;\n  param_3[1] = 0;\n  param_3[2] = 0;\n  if (param_2 != 0) {\n    param_3 = (uint *)param_2;\n    do {\n      local_14 = *puVar1;\n      local_10 = puVar1[1];\n      local_c = puVar1[2];\n      FUN_00417ef6(puVar1);\n      FUN_00417ef6(puVar1);\n      ___add_12(puVar1,&local_14);\n      FUN_00417ef6(puVar1);\n      local_10 = 0;\n      local_c = 0;\n      local_14 = (uint)*param_1;\n      ___add_12(puVar1,&local_14);\n      param_1 = param_1 + 1;\n      param_3 = (uint *)((int)param_3 + -1);\n    } while (param_3 != (uint *)0x0);\n  }\n  while (puVar1[2] == 0) {\n    puVar1[2] = puVar1[1] >> 0x10;\n    local_8 = local_8 + 0xfff0;\n    puVar1[1] = *puVar1 >> 0x10 \| puVar1[1] << 0x10;\n    *puVar1 = *puVar1 << 0x10;\n  }\n  while ((puVar1[2] & 0x8000) == 0) {\n    FUN_00417ef6(puVar1);\n    local_8 = local_8 + 0xffff;\n  }\n  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;\n  return;\n}\n\n |
| 407 | s:FUN_00418018 | s:00418018 | s:00418018 | s:004184b8 | s:undefined4 FUN_00418018(void * this, ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __thiscall\nFUN_00418018(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,\n            int param_6,int param_7)\n\n{\n  uint uVar1;\n  char *pcVar2;\n  int iVar3;\n  byte bVar4;\n  byte *pbVar5;\n  byte *pbVar6;\n  int iVar7;\n  byte *pbVar8;\n  char local_60 [23];\n  char local_49;\n  undefined4 local_44;\n  undefined2 uStack_40;\n  byte *local_3e;\n  ushort local_3a;\n  int local_34;\n  int local_30;\n  undefined4 local_2c;\n  int local_28;\n  int local_24;\n  byte *local_20;\n  int local_1c;\n  undefined4 local_18;\n  int local_14;\n  char *local_10;\n  int local_c;\n  uint local_8;\n  \n  local_10 = local_60;\n  local_2c = 0;\n  local_1c = 1;\n  local_8 = 0;\n  local_14 = 0;\n  local_28 = 0;\n  local_24 = 0;\n  local_30 = 0;\n  local_34 = 0;\n  local_20 = (byte *)0x0;\n  local_c = 0;\n  local_18 = 0;\n  pbVar5 = param_3;\n  while( true ) {\n    bVar4 = *pbVar5;\n    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar4);\n    if ((((bVar4 != 0x20) && (bVar4 != 9)) && (bVar4 != 10)) && (bVar4 != 0xd)) break;\n    pbVar5 = pbVar5 + 1;\n  }\n  iVar7 = 0;\nLAB_0041806f:\n  iVar3 = 1;\n  bVar4 = *pbVar5;\n  pbVar6 = pbVar5 + 1;\n  switch(iVar7) {\n  case 0:\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) {\nLAB_0041808c:\n      iVar7 = 3;\n      goto LAB_004182b0;\n    }\n    if (bVar4 == DAT_0041cb68) goto LAB_0041809b;\n    if (bVar4 == 0x2b) {\n      local_2c = 0;\n      iVar7 = 2;\n      pbVar5 = pbVar6;\n    }\n    else if (bVar4 == 0x2d) {\n      local_2c = 0x8000;\n      iVar7 = 2;\n      pbVar5 = pbVar6;\n    }\n    else {\n      if (bVar4 != 0x30) goto LAB_0041838b;\nLAB_0041814b:\n      iVar7 = iVar3;\n      pbVar5 = pbVar6;\n    }\n    goto LAB_0041806f;\n  case 1:\n    if (('0' < (char)bVar4) && (local_14 = iVar3, (char)bVar4 < ':')) goto LAB_0041808c;\n    local_14 = iVar3;\n    if (bVar4 == DAT_0041cb68) goto LAB_004181a6;\n    if ((bVar4 == 0x2b) \|\| (bVar4 == 0x2d)) goto LAB_00418120;\n    if (bVar4 == 0x30) goto LAB_0041814b;\n    goto LAB_004180f9;\n  case 2:\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041808c;\n    if (bVar4 != DAT_0041cb68) {\n      if (bVar4 == 0x30) goto LAB_0041814b;\n      goto LAB_00418300;\n    }\nLAB_0041809b:\n    iVar7 = 5;\n    break;\n  case 3:\n    local_14 = iVar3;\n    while( true ) {\n      if (DAT_0041cb64 < 2) {\n        uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;\n        this = PTR_DAT_0041c958;\n      }\n      else {\n        pbVar5 = (byte *)0x4;\n        uVar1 = FUN_004132d7(this,(uint)bVar4,4);\n        this = pbVar5;\n      }\n      if (uVar1 == 0) break;\n      if (local_8 < 0x19) {\n        local_8 = local_8 + 1;\n        pcVar2 = local_10 + 1;\n        *local_10 = bVar4 - 0x30;\n        local_10 = pcVar2;\n      }\n      else {\n        local_c = local_c + 1;\n      }\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\n    if (bVar4 != DAT_0041cb68) goto LAB_0041820d;\nLAB_004181a6:\n    iVar7 = 4;\n    pbVar5 = pbVar6;\n    goto LAB_0041806f;\n  case 4:\n    local_28 = iVar3;\n    local_14 = iVar3;\n    if (local_8 == 0) {\n      while (bVar4 == 0x30) {\n        local_c = local_c + -1;\n        bVar4 = *pbVar6;\n        pbVar6 = pbVar6 + 1;\n      }\n    }\n    while( true ) {\n      if (DAT_0041cb64 < 2) {\n        uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;\n        this = PTR_DAT_0041c958;\n      }\n      else {\n        pbVar5 = (byte *)0x4;\n        uVar1 = FUN_004132d7(this,(uint)bVar4,4);\n        this = pbVar5;\n      }\n      if (uVar1 == 0) break;\n      if (local_8 < 0x19) {\n        local_8 = local_8 + 1;\n        local_c = local_c + -1;\n        pcVar2 = local_10 + 1;\n        *local_10 = bVar4 - 0x30;\n        local_10 = pcVar2;\n      }\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\nLAB_0041820d:\n    if ((bVar4 == 0x2b) \|\| (bVar4 == 0x2d)) {\nLAB_00418120:\n      pbVar6 = pbVar6 + -1;\n      iVar7 = 0xb;\n    }\n    else {\nLAB_004180f9:\n      if (((char)bVar4 < 'D') \|\|\n         (('E' < (char)bVar4 && (((char)bVar4 < 'd' \|\| ('e' < (char)bVar4)))))) goto LAB_0041838b;\n      iVar7 = 6;\n    }\n    break;\n  case 5:\n    if (DAT_0041cb64 < 2) {\n      uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;\n      this = PTR_DAT_0041c958;\n      local_28 = iVar3;\n    }\n    else {\n      pbVar5 = (byte *)0x4;\n      local_28 = iVar3;\n      uVar1 = FUN_004132d7(this,(uint)bVar4,4);\n      this = pbVar5;\n    }\n    if (uVar1 != 0) {\n      iVar7 = 4;\n      goto LAB_004182b1;\n    }\nLAB_00418300:\n    pbVar6 = param_3;\n    goto LAB_00418390;\n  case 6:\n    this = pbVar5 + -1;\n    param_3 = this;\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_004182ae;\n    if (bVar4 == 0x2b) goto LAB_004182e6;\n    if (bVar4 == 0x2d) goto LAB_004182da;\n    if (bVar4 != 0x30) goto LAB_0041838e;\nLAB_0041827f:\n    iVar7 = 8;\n    break;\n  case 7:\n    if (((char)bVar4 < '1') \|\| ('9' < (char)bVar4)) {\n      if (bVar4 == 0x30) goto LAB_0041827f;\n      goto LAB_00418300;\n    }\n    goto LAB_004182ae;\n  case 8:\n    while (bVar4 == 0x30) {\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\n    local_24 = iVar3;\n    if (((char)bVar4 < '1') \|\| ('9' < (char)bVar4)) goto LAB_0041838b;\nLAB_004182ae:\n    iVar7 = 9;\nLAB_004182b0:\nLAB_004182b1:\n    pbVar5 = pbVar6 + -1;\n    goto LAB_0041806f;\n  case 9:\n    local_24 = 1;\n    pbVar5 = (byte *)0x0;\n    goto LAB_00418311;\n  default:\n    goto switchD_0041807b_caseD_a;\n  case 0xb:\n    if (param_7 != 0) {\n      param_3 = pbVar5;\n      if (bVar4 == 0x2b) {\nLAB_004182e6:\n        iVar7 = 7;\n        this = param_3;\n        break;\n      }\n      if (bVar4 != 0x2d) {\nLAB_0041838e:\n        pbVar6 = param_3;\n        goto LAB_00418390;\n      }\nLAB_004182da:\n      local_1c = -1;\n      iVar7 = 7;\n      this = param_3;\n      pbVar5 = pbVar6;\n      goto LAB_0041806f;\n    }\n    iVar7 = 10;\n    pbVar6 = pbVar5;\nswitchD_0041807b_caseD_a:\n    pbVar5 = pbVar6;\n    if (iVar7 == 10) goto LAB_00418390;\n    goto LAB_0041806f;\n  }\n  pbVar5 = pbVar6;\n  goto LAB_0041806f;\nLAB_00418311:\n  if (DAT_0041cb64 < 2) {\n    uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;\n    this = PTR_DAT_0041c958;\n  }\n  else {\n    pbVar8 = (byte *)0x4;\n    uVar1 = FUN_004132d7(this,(uint)bVar4,4);\n    this = pbVar8;\n  }\n  if (uVar1 == 0) goto LAB_00418358;\n  this = (void *)(int)(char)bVar4;\n  pbVar5 = (byte *)((int)this + (int)pbVar5 * 10 + -0x30);\n  if (0x1450 < (int)pbVar5) goto LAB_00418353;\n  bVar4 = *pbVar6;\n  pbVar6 = pbVar6 + 1;\n  goto LAB_00418311;\nLAB_00418353:\n  pbVar5 = (byte *)0x1451;\nLAB_00418358:\n  local_20 = pbVar5;\n  while( true ) {\n    if (DAT_0041cb64 < 2) {\n      uVar1 = (byte)PTR_DAT_0041c958[(uint)bVar4 * 2] & 4;\n      this = PTR_DAT_0041c958;\n    }\n    else {\n      pbVar5 = (byte *)0x4;\n      uVar1 = FUN_004132d7(this,(uint)bVar4,4);\n      this = pbVar5;\n    }\n    if (uVar1 == 0) break;\n    bVar4 = *pbVar6;\n    pbVar6 = pbVar6 + 1;\n  }\nLAB_0041838b:\n  pbVar6 = pbVar6 + -1;\nLAB_00418390:\n  *param_2 = (int)pbVar6;\n  if (local_14 == 0) {\n    local_44._0_2_ = 0;\n    local_3a = 0;\n    local_3e = (byte *)0x0;\n    param_3 = (byte *)0x0;\n    local_18 = 4;\n    goto LAB_0041849e;\n  }\n  if (local_8 < 0x19) {\n    pcVar2 = local_10;\n  }\n  else {\n    if ('\\x04' < local_49) {\n      local_49 = local_49 + '\\x01';\n    }\n    local_8 = 0x18;\n    local_c = local_c + 1;\n    pcVar2 = local_10 + -1;\n  }\n  if (local_8 == 0) {\n    local_44._0_2_ = 0;\n    local_3a = 0;\n    local_3e = (byte *)0x0;\n    param_3 = (byte *)0x0;\n  }\n  else {\n    while (pcVar2 = pcVar2 + -1, *pcVar2 == '\\0') {\n      local_8 = local_8 - 1;\n      local_c = local_c + 1;\n    }\n    FUN_00417f51(local_60,local_8,&local_44);\n    pbVar5 = local_20;\n    if (local_1c < 0) {\n      pbVar5 = (byte *)-(int)local_20;\n    }\n    pbVar5 = pbVar5 + local_c;\n    if (local_24 == 0) {\n      pbVar5 = pbVar5 + param_5;\n    }\n    if (local_28 == 0) {\n      pbVar5 = pbVar5 + -param_6;\n    }\n    if ((int)pbVar5 < 0x1451) {\n      if (-0x1451 < (int)pbVar5) {\n        FUN_00418a3d(&local_44,(uint)pbVar5,param_4);\n        param_3 = (byte *)CONCAT22(uStack_40,local_44._2_2_);\n        goto LAB_00418423;\n      }\n      local_34 = 1;\n    }\n    else {\n      local_30 = 1;\n    }\n    local_3a = (ushort)param_3;\n    local_3e = param_3;\n    local_44._0_2_ = local_3a;\n  }\nLAB_00418423:\n  if (local_30 == 0) {\n    if (local_34 != 0) {\n      local_44._0_2_ = 0;\n      local_3a = 0;\n      local_3e = (byte *)0x0;\n      param_3 = (byte *)0x0;\n      local_18 = 1;\n    }\n  }\n  else {\n    param_3 = (byte *)0x0;\n    local_3a = 0x7fff;\n    local_3e = (byte *)0x80000000;\n    local_44._0_2_ = 0;\n    local_18 = 2;\n  }\nLAB_0041849e:\n  *(byte **)(param_1 + 3) = local_3e;\n  *(byte **)(param_1 + 1) = param_3;\n  param_1[5] = local_3a \| (ushort)local_2c;\n  *param_1 = (ushort)local_44;\n  return local_18;\n}\n\n |
| 408 | s:FUN_004184e9 | s:004184e9 | s:004184e9 | s:0041877b | s:undefined4 FUN_004184e9(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_004184e9(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)\n\n{\n  short *psVar1;\n  uint uVar2;\n  short *psVar3;\n  char cVar4;\n  uint uVar5;\n  short *psVar6;\n  short *psVar7;\n  short sVar8;\n  int iVar9;\n  int iVar10;\n  char *pcVar11;\n  undefined1 local_20;\n  undefined1 local_1f;\n  undefined1 local_1e;\n  undefined1 local_1d;\n  undefined1 local_1c;\n  undefined1 local_1b;\n  undefined1 local_1a;\n  undefined1 local_19;\n  undefined1 local_18;\n  undefined1 local_17;\n  undefined1 local_16;\n  undefined1 local_15;\n  undefined2 local_14;\n  undefined4 local_12;\n  undefined4 local_e;\n  undefined1 local_a;\n  char cStack_9;\n  undefined4 local_8;\n  \n  psVar3 = param_6;\n  uVar5 = param_3 & 0x7fff;\n  local_20 = 0xcc;\n  local_1f = 0xcc;\n  local_1e = 0xcc;\n  local_1d = 0xcc;\n  local_1c = 0xcc;\n  local_1b = 0xcc;\n  local_1a = 0xcc;\n  local_19 = 0xcc;\n  local_18 = 0xcc;\n  local_17 = 0xcc;\n  local_16 = 0xfb;\n  local_15 = 0x3f;\n  local_8 = 1;\n  if ((param_3 & 0x8000) == 0) {\n    *(undefined1 *)(param_6 + 1) = 0x20;\n  }\n  else {\n    *(undefined1 *)(param_6 + 1) = 0x2d;\n  }\n  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {\nLAB_00418560:\n    *psVar3 = 0;\n    *(undefined1 *)(psVar3 + 1) = 0x20;\n    *(undefined1 *)((int)psVar3 + 3) = 1;\n    *(undefined1 *)(psVar3 + 2) = 0x30;\n  }\n  else {\n    if ((short)uVar5 == 0x7fff) {\n      *param_6 = 1;\n      if (((param_2 == 0x80000000) && (param_1 == 0)) \|\| ((param_2 & 0x40000000) != 0)) {\n        if (((param_3 & 0x8000) == 0) \|\| (param_2 != 0xc0000000)) {\n          if ((param_2 != 0x80000000) \|\| (param_1 != 0)) goto LAB_004185de;\n          pcVar11 = "1#INF";\n        }\n        else {\n          if (param_1 != 0) {\nLAB_004185de:\n            pcVar11 = "1#QNAN";\n            goto LAB_004185e3;\n          }\n          pcVar11 = "1#IND";\n        }\n        FUN_00410630((uint *)(param_6 + 2),(uint *)pcVar11);\n        *(undefined1 *)((int)psVar3 + 3) = 5;\n      }\n      else {\n        pcVar11 = "1#SNAN";\nLAB_004185e3:\n        FUN_00410630((uint *)(param_6 + 2),(uint *)pcVar11);\n        *(undefined1 *)((int)psVar3 + 3) = 6;\n      }\n      local_8 = 0;\n      goto LAB_0041874f;\n    }\n    local_14 = 0;\n    local_a = (undefined1)uVar5;\n    cStack_9 = (char)(uVar5 >> 8);\n    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>\n                   0x10);\n    local_e = param_2;\n    local_12 = param_1;\n    FUN_00418a3d((int *)&local_14,-(int)sVar8,1);\n    if (0x3ffe < CONCAT11(cStack_9,local_a)) {\n      sVar8 = sVar8 + 1;\n      FUN_0041881d((int *)&local_14,(int *)&local_20);\n    }\n    *psVar3 = sVar8;\n    if ((param_5 & 1) == 0) {\n      iVar10 = param_4;\n    }\n    else {\n      iVar10 = param_4 + sVar8;\n      if (param_4 + sVar8 < 1) goto LAB_00418560;\n    }\n    if (0x15 < iVar10) {\n      iVar10 = 0x15;\n    }\n    iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;\n    local_a = 0;\n    cStack_9 = '\\0';\n    param_6 = (short *)0x8;\n    do {\n      FUN_00417ef6((uint *)&local_14);\n      param_6 = (short *)((int)param_6 + -1);\n    } while (param_6 != (short *)0x0);\n    if (iVar9 < 0) {\n      param_6 = (short *)0x0;\n      for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {\n        FUN_00417f24((uint *)&local_14);\n      }\n    }\n    param_4 = iVar10 + 1;\n    psVar6 = psVar3 + 2;\n    if (0 < param_4) {\n      param_6 = psVar6;\n      uVar5 = local_12;\n      uVar2 = local_e;\n      do {\n        local_e._2_2_ = (undefined2)(uVar2 >> 0x10);\n        local_e._0_2_ = (undefined2)uVar2;\n        local_12._2_2_ = (undefined2)(uVar5 >> 0x10);\n        local_12._0_2_ = (undefined2)uVar5;\n        param_1 = CONCAT22((undefined2)local_12,local_14);\n        param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);\n        param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));\n        local_12 = uVar5;\n        local_e = uVar2;\n        FUN_00417ef6((uint *)&local_14);\n        FUN_00417ef6((uint *)&local_14);\n        ___add_12((uint *)&local_14,&param_1);\n        FUN_00417ef6((uint *)&local_14);\n        cVar4 = cStack_9;\n        cStack_9 = '\\0';\n        psVar6 = (short *)((int)param_6 + 1);\n        param_4 = param_4 + -1;\n        *(char *)param_6 = cVar4 + '0';\n        param_6 = psVar6;\n        uVar5 = local_12;\n        uVar2 = local_e;\n      } while (param_4 != 0);\n    }\n    psVar7 = psVar6 + -1;\n    psVar1 = psVar3 + 2;\n    if ('4' < *(char *)((int)psVar6 + -1)) {\n      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {\n        if ((char)*psVar7 != '9') {\n          if (psVar1 <= psVar7) goto LAB_0041873b;\n          break;\n        }\n        *(char *)psVar7 = '0';\n      }\n      psVar7 = (short *)((int)psVar7 + 1);\n      *psVar3 = *psVar3 + 1;\nLAB_0041873b:\n      *(char *)psVar7 = (char)*psVar7 + '\\x01';\nLAB_0041873d:\n      cVar4 = ((char)psVar7 - (char)psVar3) + -3;\n      *(char *)((int)psVar3 + 3) = cVar4;\n      *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;\n      goto LAB_0041874f;\n    }\n    for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {\n      if ((char)*psVar7 != '0') {\n        if (psVar1 <= psVar7) goto LAB_0041873d;\n        break;\n      }\n    }\n    *psVar3 = 0;\n    *(undefined1 *)(psVar3 + 1) = 0x20;\n    *(undefined1 *)((int)psVar3 + 3) = 1;\n    *(char *)psVar1 = '0';\n  }\n  *(undefined1 *)((int)psVar3 + 5) = 0;\n  local_8 = 1;\nLAB_0041874f:\n  return local_8;\n}\n\n |
| 409 | s:FUN_0041877c | s:0041877c | s:0041877c | s:004187a6 | s:uint * FUN_0041877c(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_0041877c(uint *param_1)\n\n{\n  size_t sVar1;\n  uint *puVar2;\n  \n  if (param_1 != (uint *)0x0) {\n    sVar1 = _strlen((char *)param_1);\n    puVar2 = _malloc(sVar1 + 1);\n    if (puVar2 != (uint *)0x0) {\n      puVar2 = FUN_00410630(puVar2,param_1);\n      return puVar2;\n    }\n  }\n  return (uint *)0x0;\n}\n\n |
| 410 | s:FUN_004187a7 | s:004187a7 | s:004187a7 | s:0041881c | s:int FUN_004187a7(uint param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004187a7(uint param_1,int param_2)\n\n{\n  byte bVar1;\n  byte bVar2;\n  \n  if (param_1 < DAT_0043b9a0) {\n    bVar1 = *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);\n    if ((bVar1 & 1) != 0) {\n      if (param_2 == 0x8000) {\n        bVar2 = bVar1 & 0x7f;\n      }\n      else {\n        if (param_2 != 0x4000) {\n          DAT_0043a358 = 0x16;\n          return -1;\n        }\n        bVar2 = bVar1 \| 0x80;\n      }\n      *(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;\n      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;\n    }\n  }\n  DAT_0043a358 = 9;\n  return -1;\n}\n\n |
| 411 | s:FUN_0041881d | s:0041881d | s:0041881d | s:00418a3c | s:undefined FUN_0041881d(int * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041881d(int *param_1,int *param_2)\n\n{\n  int *piVar1;\n  short sVar2;\n  int iVar3;\n  int *piVar4;\n  int *piVar5;\n  ushort uVar6;\n  uint uVar7;\n  int iVar8;\n  ushort uVar9;\n  uint uVar10;\n  ushort uVar11;\n  byte local_28;\n  undefined1 uStack_27;\n  undefined2 uStack_26;\n  short local_24;\n  undefined2 uStack_22;\n  undefined2 local_20;\n  undefined1 uStack_1e;\n  byte bStack_1d;\n  int *local_1c;\n  int local_18;\n  int local_14;\n  ushort *local_10;\n  ushort *local_c;\n  short *local_8;\n  \n  piVar5 = param_2;\n  piVar4 = param_1;\n  local_18 = 0;\n  local_28 = 0;\n  uStack_27 = 0;\n  uStack_26 = 0;\n  local_24 = 0;\n  uStack_22 = 0;\n  local_20 = 0;\n  uStack_1e = 0;\n  bStack_1d = 0;\n  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;\n  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;\n  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;\n  uVar6 = (ushort)uVar7;\n  piVar1 = (int *)(uVar10 + uVar7);\n  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {\n    if ((ushort)piVar1 < 0x3fc0) {\nLAB_004188c0:\n      piVar4[2] = 0;\n      piVar4[1] = 0;\n      *piVar4 = 0;\n      return;\n    }\n    if (((uVar6 != 0) \|\| (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) \|\|\n       ((uVar6 = 0, param_1[1] != 0 \|\| (*param_1 != 0)))) {\n      param_1 = piVar1;\n      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))\n         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_004188c0;\n      local_14 = 0;\n      local_8 = &local_24;\n      param_2 = (int *)0x5;\n      do {\n        if (0 < (int)param_2) {\n          local_c = (ushort *)(local_14 * 2 + (int)piVar4);\n          local_10 = (ushort *)(piVar5 + 2);\n          local_1c = param_2;\n          do {\n            iVar8 = FUN_00417e77(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,\n                                 (uint *)(local_8 + -2));\n            if (iVar8 != 0) {\n              *local_8 = *local_8 + 1;\n            }\n            local_c = local_c + 1;\n            local_10 = local_10 + -1;\n            local_1c = (int *)((int)local_1c + -1);\n          } while (local_1c != (int *)0x0);\n        }\n        local_8 = local_8 + 1;\n        local_14 = local_14 + 1;\n        param_2 = (int *)((int)param_2 + -1);\n      } while (0 < (int)param_2);\n      param_1 = (int *)((int)param_1 + 0xc002);\n      if ((short)(ushort)param_1 < 1) {\nLAB_00418974:\n        param_1._0_2_ = (ushort)param_1 - 1;\n        if ((short)(ushort)param_1 < 0) {\n          iVar8 = -(int)(short)(ushort)param_1;\n          param_1._0_2_ = (ushort)param_1 + (short)iVar8;\n          do {\n            if ((local_28 & 1) != 0) {\n              local_18 = local_18 + 1;\n            }\n            FUN_00417f24((uint *)&local_28);\n            iVar8 = iVar8 + -1;\n          } while (iVar8 != 0);\n          if (local_18 != 0) {\n            local_28 = local_28 \| 1;\n          }\n        }\n      }\n      else {\n        do {\n          if ((bStack_1d & 0x80) != 0) break;\n          FUN_00417ef6((uint *)&local_28);\n          param_1 = (int *)((int)param_1 + 0xffff);\n        } while (0 < (short)(ushort)param_1);\n        if ((short)(ushort)param_1 < 1) goto LAB_00418974;\n      }\n      if ((0x8000 < CONCAT11(uStack_27,local_28)) \|\|\n         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),\n         iVar8 = CONCAT22(local_24,uStack_26),\n         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {\n        if (CONCAT22(local_24,uStack_26) == -1) {\n          iVar8 = 0;\n          if (CONCAT22(local_20,uStack_22) == -1) {\n            if (CONCAT11(bStack_1d,uStack_1e) == -1) {\n              param_1._0_2_ = (ushort)param_1 + 1;\n              sVar2 = -0x8000;\n              iVar3 = 0;\n              iVar8 = 0;\n            }\n            else {\n              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;\n              iVar3 = 0;\n              iVar8 = 0;\n            }\n          }\n          else {\n            sVar2 = CONCAT11(bStack_1d,uStack_1e);\n            iVar3 = CONCAT22(local_20,uStack_22) + 1;\n          }\n        }\n        else {\n          iVar8 = CONCAT22(local_24,uStack_26) + 1;\n          sVar2 = CONCAT11(bStack_1d,uStack_1e);\n          iVar3 = CONCAT22(local_20,uStack_22);\n        }\n      }\n      local_24 = (short)((uint)iVar8 >> 0x10);\n      uStack_26 = (undefined2)iVar8;\n      local_20 = (undefined2)((uint)iVar3 >> 0x10);\n      uStack_22 = (undefined2)iVar3;\n      bStack_1d = (byte)((ushort)sVar2 >> 8);\n      uStack_1e = (undefined1)sVar2;\n      if (0x7ffe < (ushort)param_1) goto LAB_00418a1d;\n      uVar6 = (ushort)param_1 \| uVar11;\n      *(undefined2 *)piVar4 = uStack_26;\n      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);\n      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));\n    }\n    *(ushort *)((int)piVar4 + 10) = uVar6;\n  }\n  else {\nLAB_00418a1d:\n    piVar4[1] = 0;\n    *piVar4 = 0;\n    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;\n  }\n  return;\n}\n\n |
| 412 | s:FUN_00418a3d | s:00418a3d | s:00418a3d | s:00418ab8 | s:undefined FUN_00418a3d(int * param_1, uint param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418a3d(int *param_1,uint param_2,int param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  int *piVar4;\n  undefined2 local_10;\n  undefined4 local_e;\n  undefined2 uStack_a;\n  int iStack_8;\n  \n  iVar3 = 0x41d040;\n  if (param_2 != 0) {\n    if ((int)param_2 < 0) {\n      param_2 = -param_2;\n      iVar3 = 0x41d1a0;\n    }\n    if (param_3 == 0) {\n      *(undefined2 *)param_1 = 0;\n    }\n    while (param_2 != 0) {\n      iVar3 = iVar3 + 0x54;\n      uVar1 = (int)param_2 >> 3;\n      uVar2 = param_2 & 7;\n      param_2 = uVar1;\n      if (uVar2 != 0) {\n        piVar4 = (int *)(iVar3 + uVar2 * 0xc);\n        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {\n          local_10 = (undefined2)*piVar4;\n          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);\n          local_e._2_2_ = (undefined2)piVar4[1];\n          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);\n          iStack_8 = piVar4[2];\n          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;\n          piVar4 = (int *)&local_10;\n        }\n        FUN_0041881d(param_1,piVar4);\n      }\n    }\n  }\n  return;\n}\n\n |
| 413 | s:RtlUnwind | s:00418ac0 | s:00418ac0 | s:00418ac5 | s:void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x00418ac0. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);\n  return;\n}\n\n |
| 414 | s:FUN_00418ac6 | s:00418ac6 | s:00418ac6 | s:00418b3d | s:DWORD FUN_00418ac6(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_00418ac6(uint param_1)\n\n{\n  DWORD DVar1;\n  DWORD DVar2;\n  \n  if ((DAT_0043b9a0 <= param_1) \|\|\n     ((*(byte *)((&DAT_0043b8a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) == 0)) {\n    DAT_0043a35c = 0;\n    DAT_0043a358 = 9;\n    return 0xffffffff;\n  }\n  DVar1 = FUN_004116c5(param_1,0,1);\n  DVar2 = 0xffffffff;\n  if (DVar1 != 0xffffffff) {\n    DVar2 = FUN_004116c5(param_1,0,2);\n    if (DVar1 != DVar2) {\n      FUN_004116c5(param_1,DVar1,0);\n    }\n  }\n  return DVar2;\n}\n\n |
| 415 | s:FUN_00418b3e | s:00418b3e | s:00418b3e | s:00418b45 | s:undefined4 FUN_00418b3e(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00418b3e(int param_1)\n\n{\n  return *(undefined4 *)(param_1 + 0x10);\n}\n\n |
| 416 | s:FUN_00418b46 | s:00418b46 | s:00418b46 | s:00418b6f | s:undefined4 FUN_00418b46(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00418b46(LPCSTR param_1)\n\n{\n  BOOL BVar1;\n  uint uVar2;\n  \n  BVar1 = DeleteFileA(param_1);\n  if (BVar1 == 0) {\n    uVar2 = GetLastError();\n  }\n  else {\n    uVar2 = 0;\n  }\n  if (uVar2 == 0) {\n    return 0;\n  }\n  FUN_004154d4(uVar2);\n  return 0xffffffff;\n}\n\n |
| 417 | s:FUN_00418b70 | s:00418b70 | s:00418b70 | s:00418b7a | s:undefined FUN_00418b70(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418b70(LPCSTR param_1)\n\n{\n  FUN_00418b46(param_1);\n  return;\n}\n\n |
| 418 | s:__putw | s:00418b7b | s:00418b7b | s:00418bb9 | s:int __putw(int _Word, FILE * _File) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __putw\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __putw(int _Word,FILE *_File)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  int iVar3;\n  int *piVar4;\n  \n  pFVar2 = _File;\n  piVar4 = &_Word;\n  iVar3 = 4;\n  do {\n    piVar1 = &pFVar2->_cnt;\n    *piVar1 = *piVar1 + -1;\n    if (*piVar1 < 0) {\n      FUN_0041175f((int)(char)*piVar4,(int *)pFVar2);\n    }\n    else {\n      *pFVar2->_ptr = (char)*piVar4;\n      pFVar2->_ptr = pFVar2->_ptr + 1;\n    }\n    piVar4 = (int *)((int)piVar4 + 1);\n    iVar3 = iVar3 + -1;\n  } while (iVar3 != 0);\n  if ((pFVar2->_flag & 0x20) == 0) {\n    return _Word;\n  }\n  return -1;\n}\n\n |
| 419 | s:__getw | s:00418bba | s:00418bba | s:00418bf7 | s:int __getw(FILE * _File) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __getw\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __getw(FILE *_File)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  char cVar3;\n  uint uVar4;\n  int iVar5;\n  FILE **ppFVar6;\n  \n  pFVar2 = _File;\n  ppFVar6 = &_File;\n  iVar5 = 4;\n  do {\n    piVar1 = &pFVar2->_cnt;\n    *piVar1 = *piVar1 + -1;\n    if (*piVar1 < 0) {\n      uVar4 = FUN_00410c48(&pFVar2->_ptr);\n      cVar3 = (char)uVar4;\n    }\n    else {\n      cVar3 = *pFVar2->_ptr;\n      pFVar2->_ptr = pFVar2->_ptr + 1;\n    }\n    *(char *)ppFVar6 = cVar3;\n    ppFVar6 = (FILE **)((int)ppFVar6 + 1);\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  if ((pFVar2->_flag & 0x30) == 0) {\n    return (int)_File;\n  }\n  return -1;\n}\n\n |
| 420 | s:__strcmpi | s:00418c00 | s:00418c00 | s:00418c8b | s:int __strcmpi(char * _Str1, char * _Str2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __strcmpi\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl __strcmpi(char *_Str1,char *_Str2)\n\n{\n  char cVar1;\n  byte bVar2;\n  byte bVar3;\n  byte bVar4;\n  char cVar5;\n  int iVar6;\n  uint uVar7;\n  void *in_ECX;\n  void *this;\n  void *extraout_ECX;\n  uint uVar8;\n  \n  if (DAT_0043a3f4 == 0) {\n    bVar4 = 0xff;\n    do {\n      do {\n        cVar5 = '\\0';\n        if (bVar4 == 0) goto LAB_00418c4e;\n        bVar4 = *_Str2;\n        _Str2 = _Str2 + 1;\n        bVar3 = *_Str1;\n        _Str1 = _Str1 + 1;\n      } while (bVar3 == bVar4);\n      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;\n      bVar3 = bVar3 + 0xbf;\n      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;\n    } while (bVar4 == bVar2);\n    cVar5 = (bVar4 < bVar2) * -2 + '\\x01';\nLAB_00418c4e:\n    iVar6 = (int)cVar5;\n  }\n  else {\n    uVar7 = 0xff;\n    uVar8 = 0;\n    do {\n      do {\n        if ((char)uVar7 == '\\0') {\n          return uVar7;\n        }\n        cVar5 = *_Str2;\n        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);\n        _Str2 = _Str2 + 1;\n        cVar1 = *_Str1;\n        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);\n        _Str1 = _Str1 + 1;\n      } while (cVar5 == cVar1);\n      uVar8 = FUN_004101ae(in_ECX,uVar8);\n      uVar7 = FUN_004101ae(this,uVar7);\n      in_ECX = extraout_ECX;\n    } while ((byte)uVar8 == (byte)uVar7);\n    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);\n    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);\n  }\n  return iVar6;\n}\n\n |
| 421 | s:FUN_00418c8c | s:00418c8c | s:00418c8c | s:00418d29 | s:uint * FUN_00418c8c(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Variable defined which should be unmapped: param_1 */\n\nuint * __cdecl FUN_00418c8c(uint *param_1)\n\n{\n  char cVar1;\n  size_t _Size;\n  int iVar2;\n  uint *puVar3;\n  LPWSTR local_8;\n  \n  local_8 = (LPWSTR)0x0;\n  if (DAT_0043a3f4 == 0) {\n    cVar1 = (char)*param_1;\n    puVar3 = param_1;\n    while (cVar1 != '\\0') {\n      cVar1 = (char)*puVar3;\n      if (('`' < cVar1) && (cVar1 < '{')) {\n        *(char *)puVar3 = cVar1 + -0x20;\n      }\n      puVar3 = (uint *)((int)puVar3 + 1);\n      cVar1 = *(char *)puVar3;\n    }\n  }\n  else {\n    _Size = FUN_00413384(DAT_0043a3f4,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);\n    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&\n       (iVar2 = FUN_00413384(DAT_0043a3f4,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))\n    {\n      FUN_00410630(param_1,(uint *)local_8);\n    }\n    FUN_0040fec1(local_8);\n  }\n  return param_1;\n}\n\n |
| 422 | s:FUN_00418d30 | s:00418d30 | s:00418d30 | s:00418ddc | s:undefined4 FUN_00418d30(byte * param_1, char * param_2, void * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00418d30(byte *param_1,char *param_2,void *param_3)\n\n{\n  char cVar1;\n  byte bVar2;\n  ushort uVar3;\n  uint uVar4;\n  undefined4 uVar5;\n  void *this;\n  uint uVar6;\n  bool bVar7;\n  \n  uVar5 = 0;\n  if (param_3 != (void *)0x0) {\n    if (DAT_0043a3f4 == 0) {\n      do {\n        bVar2 = *param_1;\n        cVar1 = *param_2;\n        uVar3 = CONCAT11(bVar2,cVar1);\n        if (bVar2 == 0) break;\n        uVar3 = CONCAT11(bVar2,cVar1);\n        uVar6 = (uint)uVar3;\n        if (cVar1 == '\\0') break;\n        param_1 = param_1 + 1;\n        param_2 = param_2 + 1;\n        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {\n          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);\n        }\n        uVar3 = (ushort)uVar6;\n        bVar2 = (byte)uVar6;\n        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {\n          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);\n        }\n        bVar2 = (byte)(uVar3 >> 8);\n        bVar7 = bVar2 < (byte)uVar3;\n        if (bVar2 != (byte)uVar3) goto LAB_00418d8b;\n        param_3 = (void *)((int)param_3 + -1);\n      } while (param_3 != (void *)0x0);\n      uVar5 = 0;\n      bVar2 = (byte)(uVar3 >> 8);\n      bVar7 = bVar2 < (byte)uVar3;\n      if (bVar2 != (byte)uVar3) {\nLAB_00418d8b:\n        uVar5 = 0xffffffff;\n        if (!bVar7) {\n          uVar5 = 1;\n        }\n      }\n    }\n    else {\n      uVar4 = 0;\n      uVar6 = 0;\n      do {\n        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);\n        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);\n        if ((uVar4 == 0) \|\| (uVar6 == 0)) break;\n        param_1 = param_1 + 1;\n        param_2 = param_2 + 1;\n        uVar6 = FUN_004101ae(param_3,uVar6);\n        uVar4 = FUN_004101ae(this,uVar4);\n        bVar7 = uVar4 < uVar6;\n        if (uVar4 != uVar6) goto LAB_00418dcd;\n        param_3 = (void *)((int)param_3 + -1);\n      } while (param_3 != (void *)0x0);\n      uVar5 = 0;\n      bVar7 = uVar4 < uVar6;\n      if (uVar4 != uVar6) {\nLAB_00418dcd:\n        uVar5 = 0xffffffff;\n        if (!bVar7) {\n          uVar5 = 1;\n        }\n      }\n    }\n  }\n  return uVar5;\n}\n\n |
| 423 | s:FUN_00418ddd | s:00418ddd | s:00418ddd | s:00418ead | s:uint FUN_00418ddd(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_00418ddd(void)\n\n{\n  uint uVar1;\n  BOOL BVar2;\n  byte *pbVar3;\n  _INPUT_RECORD local_20;\n  DWORD local_c;\n  DWORD local_8;\n  \n  if (DAT_0041d6a0 != 0xffffffff) {\n    uVar1 = DAT_0041d6a0 & 0xff;\n    DAT_0041d6a0 = 0xffffffff;\n    return uVar1;\n  }\n  if (DAT_0041d6a4 == (HANDLE)0xffffffff) {\n    return 0xffffffff;\n  }\n  if (DAT_0041d6a4 == (HANDLE)0xfffffffe) {\n    FUN_00418f6e();\n  }\n  GetConsoleMode(DAT_0041d6a4,&local_c);\n  SetConsoleMode(DAT_0041d6a4,0);\n  do {\n    do {\n      BVar2 = ReadConsoleInputA(DAT_0041d6a4,&local_20,1,&local_8);\n      if ((BVar2 == 0) \|\| (local_8 == 0)) {\n        uVar1 = 0xffffffff;\n        goto LAB_00418e9c;\n      }\n    } while ((local_20.EventType != 1) \|\| (local_20.Event.KeyEvent.bKeyDown == 0));\n    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;\n    if (uVar1 != 0) goto LAB_00418e9c;\n    pbVar3 = (byte *)FUN_00418eae((int)&local_20.Event);\n  } while (pbVar3 == (byte *)0x0);\n  uVar1 = (uint)*pbVar3;\n  DAT_0041d6a0 = (uint)pbVar3[1];\nLAB_00418e9c:\n  SetConsoleMode(DAT_0041d6a4,local_c);\n  return uVar1;\n}\n\n |
| 424 | s:FUN_00418eae | s:00418eae | s:00418eae | s:00418f6d | s:char * FUN_00418eae(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00418eae(int param_1)\n\n{\n  uint uVar1;\n  char *pcVar2;\n  int iVar3;\n  short *psVar4;\n  \n  uVar1 = *(uint *)(param_1 + 0xc);\n  if ((uVar1 & 0x100) == 0) {\n    if ((uVar1 & 3) == 0) {\n      if ((uVar1 & 0xc) == 0) {\n        if ((uVar1 & 0x10) == 0) {\n          pcVar2 = &DAT_0041d3d8 + (uint)*(ushort *)(param_1 + 8) * 8;\n        }\n        else {\n          pcVar2 = &DAT_0041d3da + (uint)*(ushort *)(param_1 + 8) * 8;\n        }\n      }\n      else {\n        pcVar2 = &DAT_0041d3dc + (uint)*(ushort *)(param_1 + 8) * 8;\n      }\n    }\n    else {\n      pcVar2 = &DAT_0041d3de + (uint)*(ushort *)(param_1 + 8) * 8;\n    }\n    if (((*pcVar2 != '\\0') && (*pcVar2 != -0x20)) \|\| (pcVar2[1] == '\\0')) {\n      pcVar2 = (char *)0x0;\n    }\n  }\n  else {\n    pcVar2 = (char *)0x0;\n    iVar3 = 0;\n    psVar4 = &DAT_0041d360;\n    do {\n      if (*psVar4 == *(short *)(param_1 + 8)) {\n        if ((uVar1 & 3) != 0) {\n          return (char *)(iVar3 * 10 + 0x41d368);\n        }\n        if ((uVar1 & 0xc) != 0) {\n          return (char *)(iVar3 * 10 + 0x41d366);\n        }\n        if ((uVar1 & 0x10) == 0) {\n          return (char *)(iVar3 * 10 + 0x41d362);\n        }\n        return (char *)(iVar3 * 10 + 0x41d364);\n      }\n      psVar4 = psVar4 + 5;\n      iVar3 = iVar3 + 1;\n    } while ((int)psVar4 < 0x41d3d8);\n  }\n  return pcVar2;\n}\n\n |
| 425 | s:FUN_00418f6e | s:00418f6e | s:00418f6e | s:00418f8c | s:undefined FUN_00418f6e(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00418f6e(void)\n\n{\n  DAT_0041d6a4 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);\n  return;\n}\n\n |

## Nested values

| Record | Path | Type | Value |
|---:|---|---|---|
| 0 | ./parameter_storage | array | 1 |
| 0 | ./parameter_storage/0 | object | 4 |
| 0 | ./parameter_storage/0/ordinal | integer | 0 |
| 0 | ./parameter_storage/0/name | string | param_1 |
| 0 | ./parameter_storage/0/data_type | string | undefined1 |
| 0 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 0 | ./return_storage | object | 2 |
| 0 | ./return_storage/data_type | string | undefined |
| 0 | ./return_storage/storage | string | <UNASSIGNED> |
| 1 | ./parameter_storage | array | 1 |
| 1 | ./parameter_storage/0 | object | 4 |
| 1 | ./parameter_storage/0/ordinal | integer | 0 |
| 1 | ./parameter_storage/0/name | string | param_1 |
| 1 | ./parameter_storage/0/data_type | string | int |
| 1 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 1 | ./return_storage | object | 2 |
| 1 | ./return_storage/data_type | string | undefined |
| 1 | ./return_storage/storage | string | <UNASSIGNED> |
| 2 | ./parameter_storage | array | 5 |
| 2 | ./parameter_storage/0 | object | 4 |
| 2 | ./parameter_storage/0/ordinal | integer | 0 |
| 2 | ./parameter_storage/0/name | string | param_1 |
| 2 | ./parameter_storage/0/data_type | string | int |
| 2 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 2 | ./parameter_storage/1 | object | 4 |
| 2 | ./parameter_storage/1/ordinal | integer | 1 |
| 2 | ./parameter_storage/1/name | string | param_2 |
| 2 | ./parameter_storage/1/data_type | string | undefined1 |
| 2 | ./parameter_storage/1/storage | string | Stack[0x8]:1 |
| 2 | ./parameter_storage/2 | object | 4 |
| 2 | ./parameter_storage/2/ordinal | integer | 2 |
| 2 | ./parameter_storage/2/name | string | param_3 |
| 2 | ./parameter_storage/2/data_type | string | undefined1 |
| 2 | ./parameter_storage/2/storage | string | Stack[0xc]:1 |
| 2 | ./parameter_storage/3 | object | 4 |
| 2 | ./parameter_storage/3/ordinal | integer | 3 |
| 2 | ./parameter_storage/3/name | string | param_4 |
| 2 | ./parameter_storage/3/data_type | string | undefined1 |
| 2 | ./parameter_storage/3/storage | string | Stack[0x10]:1 |
| 2 | ./parameter_storage/4 | object | 4 |
| 2 | ./parameter_storage/4/ordinal | integer | 4 |
| 2 | ./parameter_storage/4/name | string | param_5 |
| 2 | ./parameter_storage/4/data_type | string | int |
| 2 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 2 | ./return_storage | object | 2 |
| 2 | ./return_storage/data_type | string | undefined |
| 2 | ./return_storage/storage | string | <UNASSIGNED> |
| 3 | ./parameter_storage | array | 4 |
| 3 | ./parameter_storage/0 | object | 4 |
| 3 | ./parameter_storage/0/ordinal | integer | 0 |
| 3 | ./parameter_storage/0/name | string | param_1 |
| 3 | ./parameter_storage/0/data_type | string | uint |
| 3 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 3 | ./parameter_storage/1 | object | 4 |
| 3 | ./parameter_storage/1/ordinal | integer | 1 |
| 3 | ./parameter_storage/1/name | string | param_2 |
| 3 | ./parameter_storage/1/data_type | string | uint |
| 3 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 3 | ./parameter_storage/2 | object | 4 |
| 3 | ./parameter_storage/2/ordinal | integer | 2 |
| 3 | ./parameter_storage/2/name | string | param_3 |
| 3 | ./parameter_storage/2/data_type | string | undefined4 |
| 3 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 3 | ./parameter_storage/3 | object | 4 |
| 3 | ./parameter_storage/3/ordinal | integer | 3 |
| 3 | ./parameter_storage/3/name | string | param_4 |
| 3 | ./parameter_storage/3/data_type | string | int |
| 3 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 3 | ./return_storage | object | 2 |
| 3 | ./return_storage/data_type | string | undefined |
| 3 | ./return_storage/storage | string | <UNASSIGNED> |
| 4 | ./parameter_storage | array | 4 |
| 4 | ./parameter_storage/0 | object | 4 |
| 4 | ./parameter_storage/0/ordinal | integer | 0 |
| 4 | ./parameter_storage/0/name | string | param_1 |
| 4 | ./parameter_storage/0/data_type | string | int |
| 4 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 4 | ./parameter_storage/1 | object | 4 |
| 4 | ./parameter_storage/1/ordinal | integer | 1 |
| 4 | ./parameter_storage/1/name | string | param_2 |
| 4 | ./parameter_storage/1/data_type | string | int |
| 4 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 4 | ./parameter_storage/2 | object | 4 |
| 4 | ./parameter_storage/2/ordinal | integer | 2 |
| 4 | ./parameter_storage/2/name | string | param_3 |
| 4 | ./parameter_storage/2/data_type | string | int |
| 4 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 4 | ./parameter_storage/3 | object | 4 |
| 4 | ./parameter_storage/3/ordinal | integer | 3 |
| 4 | ./parameter_storage/3/name | string | param_4 |
| 4 | ./parameter_storage/3/data_type | string | int |
| 4 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 4 | ./return_storage | object | 2 |
| 4 | ./return_storage/data_type | string | undefined4 * |
| 4 | ./return_storage/storage | string | register:00000000:4 |
| 5 | ./parameter_storage | array | 1 |
| 5 | ./parameter_storage/0 | object | 4 |
| 5 | ./parameter_storage/0/ordinal | integer | 0 |
| 5 | ./parameter_storage/0/name | string | param_1 |
| 5 | ./parameter_storage/0/data_type | string | int * |
| 5 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 5 | ./return_storage | object | 2 |
| 5 | ./return_storage/data_type | string | uint |
| 5 | ./return_storage/storage | string | register:00000000:4 |
| 6 | ./parameter_storage | array | 5 |
| 6 | ./parameter_storage/0 | object | 4 |
| 6 | ./parameter_storage/0/ordinal | integer | 0 |
| 6 | ./parameter_storage/0/name | string | param_1 |
| 6 | ./parameter_storage/0/data_type | string | char * |
| 6 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 6 | ./parameter_storage/1 | object | 4 |
| 6 | ./parameter_storage/1/ordinal | integer | 1 |
| 6 | ./parameter_storage/1/name | string | param_2 |
| 6 | ./parameter_storage/1/data_type | string | int * |
| 6 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 6 | ./parameter_storage/2 | object | 4 |
| 6 | ./parameter_storage/2/ordinal | integer | 2 |
| 6 | ./parameter_storage/2/name | string | param_3 |
| 6 | ./parameter_storage/2/data_type | string | int * |
| 6 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 6 | ./parameter_storage/3 | object | 4 |
| 6 | ./parameter_storage/3/ordinal | integer | 3 |
| 6 | ./parameter_storage/3/name | string | param_4 |
| 6 | ./parameter_storage/3/data_type | string | int |
| 6 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 6 | ./parameter_storage/4 | object | 4 |
| 6 | ./parameter_storage/4/ordinal | integer | 4 |
| 6 | ./parameter_storage/4/name | string | param_5 |
| 6 | ./parameter_storage/4/data_type | string | int |
| 6 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 6 | ./return_storage | object | 2 |
| 6 | ./return_storage/data_type | string | undefined4 |
| 6 | ./return_storage/storage | string | register:00000000:4 |
| 7 | ./parameter_storage | array | 1 |
| 7 | ./parameter_storage/0 | object | 4 |
| 7 | ./parameter_storage/0/ordinal | integer | 0 |
| 7 | ./parameter_storage/0/name | string | param_1 |
| 7 | ./parameter_storage/0/data_type | string | LPCSTR |
| 7 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 7 | ./return_storage | object | 2 |
| 7 | ./return_storage/data_type | string | char * |
| 7 | ./return_storage/storage | string | register:00000000:4 |
| 8 | ./parameter_storage | array | 1 |
| 8 | ./parameter_storage/0 | object | 4 |
| 8 | ./parameter_storage/0/ordinal | integer | 0 |
| 8 | ./parameter_storage/0/name | string | param_1 |
| 8 | ./parameter_storage/0/data_type | string | undefined4 |
| 8 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 8 | ./return_storage | object | 2 |
| 8 | ./return_storage/data_type | string | undefined |
| 8 | ./return_storage/storage | string | <UNASSIGNED> |
| 9 | ./parameter_storage | array | 4 |
| 9 | ./parameter_storage/0 | object | 4 |
| 9 | ./parameter_storage/0/ordinal | integer | 0 |
| 9 | ./parameter_storage/0/name | string | param_1 |
| 9 | ./parameter_storage/0/data_type | string | int |
| 9 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 9 | ./parameter_storage/1 | object | 4 |
| 9 | ./parameter_storage/1/ordinal | integer | 1 |
| 9 | ./parameter_storage/1/name | string | param_2 |
| 9 | ./parameter_storage/1/data_type | string | int |
| 9 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 9 | ./parameter_storage/2 | object | 4 |
| 9 | ./parameter_storage/2/ordinal | integer | 2 |
| 9 | ./parameter_storage/2/name | string | param_3 |
| 9 | ./parameter_storage/2/data_type | string | int |
| 9 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 9 | ./parameter_storage/3 | object | 4 |
| 9 | ./parameter_storage/3/ordinal | integer | 3 |
| 9 | ./parameter_storage/3/name | string | param_4 |
| 9 | ./parameter_storage/3/data_type | string | uint |
| 9 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 9 | ./return_storage | object | 2 |
| 9 | ./return_storage/data_type | string | int |
| 9 | ./return_storage/storage | string | register:00000000:4 |
| 10 | ./parameter_storage | array | 2 |
| 10 | ./parameter_storage/0 | object | 4 |
| 10 | ./parameter_storage/0/ordinal | integer | 0 |
| 10 | ./parameter_storage/0/name | string | param_1 |
| 10 | ./parameter_storage/0/data_type | string | char * |
| 10 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 10 | ./parameter_storage/1 | object | 4 |
| 10 | ./parameter_storage/1/ordinal | integer | 1 |
| 10 | ./parameter_storage/1/name | string | param_2 |
| 10 | ./parameter_storage/1/data_type | string | int |
| 10 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 10 | ./return_storage | object | 2 |
| 10 | ./return_storage/data_type | string | int |
| 10 | ./return_storage/storage | string | register:00000000:4 |
| 11 | ./parameter_storage | array | 2 |
| 11 | ./parameter_storage/0 | object | 4 |
| 11 | ./parameter_storage/0/ordinal | integer | 0 |
| 11 | ./parameter_storage/0/name | string | param_1 |
| 11 | ./parameter_storage/0/data_type | string | char * |
| 11 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 11 | ./parameter_storage/1 | object | 4 |
| 11 | ./parameter_storage/1/ordinal | integer | 1 |
| 11 | ./parameter_storage/1/name | string | param_2 |
| 11 | ./parameter_storage/1/data_type | string | int |
| 11 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 11 | ./return_storage | object | 2 |
| 11 | ./return_storage/data_type | string | int |
| 11 | ./return_storage/storage | string | register:00000000:4 |
| 12 | ./parameter_storage | array | 4 |
| 12 | ./parameter_storage/0 | object | 4 |
| 12 | ./parameter_storage/0/ordinal | integer | 0 |
| 12 | ./parameter_storage/0/name | string | param_1 |
| 12 | ./parameter_storage/0/data_type | string | int |
| 12 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 12 | ./parameter_storage/1 | object | 4 |
| 12 | ./parameter_storage/1/ordinal | integer | 1 |
| 12 | ./parameter_storage/1/name | string | param_2 |
| 12 | ./parameter_storage/1/data_type | string | int |
| 12 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 12 | ./parameter_storage/2 | object | 4 |
| 12 | ./parameter_storage/2/ordinal | integer | 2 |
| 12 | ./parameter_storage/2/name | string | param_3 |
| 12 | ./parameter_storage/2/data_type | string | int |
| 12 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 12 | ./parameter_storage/3 | object | 4 |
| 12 | ./parameter_storage/3/ordinal | integer | 3 |
| 12 | ./parameter_storage/3/name | string | param_4 |
| 12 | ./parameter_storage/3/data_type | string | char * |
| 12 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 12 | ./return_storage | object | 2 |
| 12 | ./return_storage/data_type | string | undefined |
| 12 | ./return_storage/storage | string | <UNASSIGNED> |
| 13 | ./parameter_storage | array | 5 |
| 13 | ./parameter_storage/0 | object | 4 |
| 13 | ./parameter_storage/0/ordinal | integer | 0 |
| 13 | ./parameter_storage/0/name | string | param_1 |
| 13 | ./parameter_storage/0/data_type | string | int |
| 13 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 13 | ./parameter_storage/1 | object | 4 |
| 13 | ./parameter_storage/1/ordinal | integer | 1 |
| 13 | ./parameter_storage/1/name | string | param_2 |
| 13 | ./parameter_storage/1/data_type | string | int |
| 13 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 13 | ./parameter_storage/2 | object | 4 |
| 13 | ./parameter_storage/2/ordinal | integer | 2 |
| 13 | ./parameter_storage/2/name | string | param_3 |
| 13 | ./parameter_storage/2/data_type | string | int |
| 13 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 13 | ./parameter_storage/3 | object | 4 |
| 13 | ./parameter_storage/3/ordinal | integer | 3 |
| 13 | ./parameter_storage/3/name | string | param_4 |
| 13 | ./parameter_storage/3/data_type | string | byte * |
| 13 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 13 | ./parameter_storage/4 | object | 4 |
| 13 | ./parameter_storage/4/ordinal | integer | 4 |
| 13 | ./parameter_storage/4/name | string | param_5 |
| 13 | ./parameter_storage/4/data_type | string | undefined4 |
| 13 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 13 | ./return_storage | object | 2 |
| 13 | ./return_storage/data_type | string | undefined |
| 13 | ./return_storage/storage | string | <UNASSIGNED> |
| 14 | ./parameter_storage | array | 4 |
| 14 | ./parameter_storage/0 | object | 4 |
| 14 | ./parameter_storage/0/ordinal | integer | 0 |
| 14 | ./parameter_storage/0/name | string | param_1 |
| 14 | ./parameter_storage/0/data_type | string | undefined4 |
| 14 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 14 | ./parameter_storage/1 | object | 4 |
| 14 | ./parameter_storage/1/ordinal | integer | 1 |
| 14 | ./parameter_storage/1/name | string | param_2 |
| 14 | ./parameter_storage/1/data_type | string | undefined4 |
| 14 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 14 | ./parameter_storage/2 | object | 4 |
| 14 | ./parameter_storage/2/ordinal | integer | 2 |
| 14 | ./parameter_storage/2/name | string | param_3 |
| 14 | ./parameter_storage/2/data_type | string | undefined4 * |
| 14 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 14 | ./parameter_storage/3 | object | 4 |
| 14 | ./parameter_storage/3/ordinal | integer | 3 |
| 14 | ./parameter_storage/3/name | string | param_4 |
| 14 | ./parameter_storage/3/data_type | string | int |
| 14 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 14 | ./return_storage | object | 2 |
| 14 | ./return_storage/data_type | string | undefined |
| 14 | ./return_storage/storage | string | <UNASSIGNED> |
| 15 | ./parameter_storage | array | 4 |
| 15 | ./parameter_storage/0 | object | 4 |
| 15 | ./parameter_storage/0/ordinal | integer | 0 |
| 15 | ./parameter_storage/0/name | string | param_1 |
| 15 | ./parameter_storage/0/data_type | string | int |
| 15 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 15 | ./parameter_storage/1 | object | 4 |
| 15 | ./parameter_storage/1/ordinal | integer | 1 |
| 15 | ./parameter_storage/1/name | string | param_2 |
| 15 | ./parameter_storage/1/data_type | string | int |
| 15 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 15 | ./parameter_storage/2 | object | 4 |
| 15 | ./parameter_storage/2/ordinal | integer | 2 |
| 15 | ./parameter_storage/2/name | string | param_3 |
| 15 | ./parameter_storage/2/data_type | string | int |
| 15 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 15 | ./parameter_storage/3 | object | 4 |
| 15 | ./parameter_storage/3/ordinal | integer | 3 |
| 15 | ./parameter_storage/3/name | string | param_4 |
| 15 | ./parameter_storage/3/data_type | string | int |
| 15 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 15 | ./return_storage | object | 2 |
| 15 | ./return_storage/data_type | string | undefined |
| 15 | ./return_storage/storage | string | <UNASSIGNED> |
| 16 | ./parameter_storage | array | 3 |
| 16 | ./parameter_storage/0 | object | 4 |
| 16 | ./parameter_storage/0/ordinal | integer | 0 |
| 16 | ./parameter_storage/0/name | string | param_1 |
| 16 | ./parameter_storage/0/data_type | string | int |
| 16 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 16 | ./parameter_storage/1 | object | 4 |
| 16 | ./parameter_storage/1/ordinal | integer | 1 |
| 16 | ./parameter_storage/1/name | string | param_2 |
| 16 | ./parameter_storage/1/data_type | string | int |
| 16 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 16 | ./parameter_storage/2 | object | 4 |
| 16 | ./parameter_storage/2/ordinal | integer | 2 |
| 16 | ./parameter_storage/2/name | string | param_3 |
| 16 | ./parameter_storage/2/data_type | string | undefined4 * |
| 16 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 16 | ./return_storage | object | 2 |
| 16 | ./return_storage/data_type | string | uint |
| 16 | ./return_storage/storage | string | register:00000000:4 |
| 17 | ./parameter_storage | array | 2 |
| 17 | ./parameter_storage/0 | object | 4 |
| 17 | ./parameter_storage/0/ordinal | integer | 0 |
| 17 | ./parameter_storage/0/name | string | param_1 |
| 17 | ./parameter_storage/0/data_type | string | char * |
| 17 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 17 | ./parameter_storage/1 | object | 4 |
| 17 | ./parameter_storage/1/ordinal | integer | 1 |
| 17 | ./parameter_storage/1/name | string | param_2 |
| 17 | ./parameter_storage/1/data_type | string | int * |
| 17 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 17 | ./return_storage | object | 2 |
| 17 | ./return_storage/data_type | string | undefined |
| 17 | ./return_storage/storage | string | <UNASSIGNED> |
| 18 | ./parameter_storage | array | 2 |
| 18 | ./parameter_storage/0 | object | 4 |
| 18 | ./parameter_storage/0/ordinal | integer | 0 |
| 18 | ./parameter_storage/0/name | string | param_1 |
| 18 | ./parameter_storage/0/data_type | string | char * |
| 18 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 18 | ./parameter_storage/1 | object | 4 |
| 18 | ./parameter_storage/1/ordinal | integer | 1 |
| 18 | ./parameter_storage/1/name | string | param_2 |
| 18 | ./parameter_storage/1/data_type | string | undefined4 * |
| 18 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 18 | ./return_storage | object | 2 |
| 18 | ./return_storage/data_type | string | undefined |
| 18 | ./return_storage/storage | string | <UNASSIGNED> |
| 19 | ./parameter_storage | array | 4 |
| 19 | ./parameter_storage/0 | object | 4 |
| 19 | ./parameter_storage/0/ordinal | integer | 0 |
| 19 | ./parameter_storage/0/name | string | param_1 |
| 19 | ./parameter_storage/0/data_type | string | undefined4 |
| 19 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 19 | ./parameter_storage/1 | object | 4 |
| 19 | ./parameter_storage/1/ordinal | integer | 1 |
| 19 | ./parameter_storage/1/name | string | param_2 |
| 19 | ./parameter_storage/1/data_type | string | undefined4 |
| 19 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 19 | ./parameter_storage/2 | object | 4 |
| 19 | ./parameter_storage/2/ordinal | integer | 2 |
| 19 | ./parameter_storage/2/name | string | param_3 |
| 19 | ./parameter_storage/2/data_type | string | int |
| 19 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 19 | ./parameter_storage/3 | object | 4 |
| 19 | ./parameter_storage/3/ordinal | integer | 3 |
| 19 | ./parameter_storage/3/name | string | param_4 |
| 19 | ./parameter_storage/3/data_type | string | undefined * |
| 19 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 19 | ./return_storage | object | 2 |
| 19 | ./return_storage/data_type | string | undefined |
| 19 | ./return_storage/storage | string | <UNASSIGNED> |
| 20 | ./parameter_storage | array | 1 |
| 20 | ./parameter_storage/0 | object | 4 |
| 20 | ./parameter_storage/0/ordinal | integer | 0 |
| 20 | ./parameter_storage/0/name | string | param_1 |
| 20 | ./parameter_storage/0/data_type | string | undefined4 * |
| 20 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 20 | ./return_storage | object | 2 |
| 20 | ./return_storage/data_type | string | undefined |
| 20 | ./return_storage/storage | string | <UNASSIGNED> |
| 21 | ./parameter_storage | array | 1 |
| 21 | ./parameter_storage/0 | object | 4 |
| 21 | ./parameter_storage/0/ordinal | integer | 0 |
| 21 | ./parameter_storage/0/name | string | param_1 |
| 21 | ./parameter_storage/0/data_type | string | int |
| 21 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 21 | ./return_storage | object | 2 |
| 21 | ./return_storage/data_type | string | undefined |
| 21 | ./return_storage/storage | string | <UNASSIGNED> |
| 22 | ./parameter_storage | array | 4 |
| 22 | ./parameter_storage/0 | object | 4 |
| 22 | ./parameter_storage/0/ordinal | integer | 0 |
| 22 | ./parameter_storage/0/name | string | param_1 |
| 22 | ./parameter_storage/0/data_type | string | LPCSTR |
| 22 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 22 | ./parameter_storage/1 | object | 4 |
| 22 | ./parameter_storage/1/ordinal | integer | 1 |
| 22 | ./parameter_storage/1/name | string | param_2 |
| 22 | ./parameter_storage/1/data_type | string | uint * |
| 22 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 22 | ./parameter_storage/2 | object | 4 |
| 22 | ./parameter_storage/2/ordinal | integer | 2 |
| 22 | ./parameter_storage/2/name | string | param_3 |
| 22 | ./parameter_storage/2/data_type | string | char * |
| 22 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 22 | ./parameter_storage/3 | object | 4 |
| 22 | ./parameter_storage/3/ordinal | integer | 3 |
| 22 | ./parameter_storage/3/name | string | param_4 |
| 22 | ./parameter_storage/3/data_type | string | int |
| 22 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 22 | ./return_storage | object | 2 |
| 22 | ./return_storage/data_type | string | int |
| 22 | ./return_storage/storage | string | register:00000000:4 |
| 23 | ./parameter_storage | array | 4 |
| 23 | ./parameter_storage/0 | object | 4 |
| 23 | ./parameter_storage/0/ordinal | integer | 0 |
| 23 | ./parameter_storage/0/name | string | param_1 |
| 23 | ./parameter_storage/0/data_type | string | int * |
| 23 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 23 | ./parameter_storage/1 | object | 4 |
| 23 | ./parameter_storage/1/ordinal | integer | 1 |
| 23 | ./parameter_storage/1/name | string | param_2 |
| 23 | ./parameter_storage/1/data_type | string | int * |
| 23 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 23 | ./parameter_storage/2 | object | 4 |
| 23 | ./parameter_storage/2/ordinal | integer | 2 |
| 23 | ./parameter_storage/2/name | string | param_3 |
| 23 | ./parameter_storage/2/data_type | string | undefined4 |
| 23 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 23 | ./parameter_storage/3 | object | 4 |
| 23 | ./parameter_storage/3/ordinal | integer | 3 |
| 23 | ./parameter_storage/3/name | string | param_4 |
| 23 | ./parameter_storage/3/data_type | string | int |
| 23 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 23 | ./return_storage | object | 2 |
| 23 | ./return_storage/data_type | string | undefined |
| 23 | ./return_storage/storage | string | <UNASSIGNED> |
| 24 | ./parameter_storage | array | 2 |
| 24 | ./parameter_storage/0 | object | 4 |
| 24 | ./parameter_storage/0/ordinal | integer | 0 |
| 24 | ./parameter_storage/0/name | string | param_1 |
| 24 | ./parameter_storage/0/data_type | string | char * |
| 24 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 24 | ./parameter_storage/1 | object | 4 |
| 24 | ./parameter_storage/1/ordinal | integer | 1 |
| 24 | ./parameter_storage/1/name | string | param_2 |
| 24 | ./parameter_storage/1/data_type | string | int * |
| 24 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 24 | ./return_storage | object | 2 |
| 24 | ./return_storage/data_type | string | undefined |
| 24 | ./return_storage/storage | string | <UNASSIGNED> |
| 25 | ./parameter_storage | array | 6 |
| 25 | ./parameter_storage/0 | object | 4 |
| 25 | ./parameter_storage/0/ordinal | integer | 0 |
| 25 | ./parameter_storage/0/name | string | param_1 |
| 25 | ./parameter_storage/0/data_type | string | int |
| 25 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 25 | ./parameter_storage/1 | object | 4 |
| 25 | ./parameter_storage/1/ordinal | integer | 1 |
| 25 | ./parameter_storage/1/name | string | param_2 |
| 25 | ./parameter_storage/1/data_type | string | undefined4 |
| 25 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 25 | ./parameter_storage/2 | object | 4 |
| 25 | ./parameter_storage/2/ordinal | integer | 2 |
| 25 | ./parameter_storage/2/name | string | param_3 |
| 25 | ./parameter_storage/2/data_type | string | undefined4 |
| 25 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 25 | ./parameter_storage/3 | object | 4 |
| 25 | ./parameter_storage/3/ordinal | integer | 3 |
| 25 | ./parameter_storage/3/name | string | param_4 |
| 25 | ./parameter_storage/3/data_type | string | undefined4 |
| 25 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 25 | ./parameter_storage/4 | object | 4 |
| 25 | ./parameter_storage/4/ordinal | integer | 4 |
| 25 | ./parameter_storage/4/name | string | param_5 |
| 25 | ./parameter_storage/4/data_type | string | undefined4 |
| 25 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 25 | ./parameter_storage/5 | object | 4 |
| 25 | ./parameter_storage/5/ordinal | integer | 5 |
| 25 | ./parameter_storage/5/name | string | param_6 |
| 25 | ./parameter_storage/5/data_type | string | undefined2 |
| 25 | ./parameter_storage/5/storage | string | Stack[0x18]:2 |
| 25 | ./return_storage | object | 2 |
| 25 | ./return_storage/data_type | string | undefined |
| 25 | ./return_storage/storage | string | <UNASSIGNED> |
| 26 | ./parameter_storage | array | 4 |
| 26 | ./parameter_storage/0 | object | 4 |
| 26 | ./parameter_storage/0/ordinal | integer | 0 |
| 26 | ./parameter_storage/0/name | string | param_1 |
| 26 | ./parameter_storage/0/data_type | string | int * |
| 26 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 26 | ./parameter_storage/1 | object | 4 |
| 26 | ./parameter_storage/1/ordinal | integer | 1 |
| 26 | ./parameter_storage/1/name | string | param_2 |
| 26 | ./parameter_storage/1/data_type | string | LPCSTR |
| 26 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 26 | ./parameter_storage/2 | object | 4 |
| 26 | ./parameter_storage/2/ordinal | integer | 2 |
| 26 | ./parameter_storage/2/name | string | param_3 |
| 26 | ./parameter_storage/2/data_type | string | int * |
| 26 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 26 | ./parameter_storage/3 | object | 4 |
| 26 | ./parameter_storage/3/ordinal | integer | 3 |
| 26 | ./parameter_storage/3/name | string | param_4 |
| 26 | ./parameter_storage/3/data_type | string | short |
| 26 | ./parameter_storage/3/storage | string | Stack[0x10]:2 |
| 26 | ./return_storage | object | 2 |
| 26 | ./return_storage/data_type | string | undefined |
| 26 | ./return_storage/storage | string | <UNASSIGNED> |
| 27 | ./parameter_storage | array | 3 |
| 27 | ./parameter_storage/0 | object | 4 |
| 27 | ./parameter_storage/0/ordinal | integer | 0 |
| 27 | ./parameter_storage/0/name | string | param_1 |
| 27 | ./parameter_storage/0/data_type | string | int * |
| 27 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 27 | ./parameter_storage/1 | object | 4 |
| 27 | ./parameter_storage/1/ordinal | integer | 1 |
| 27 | ./parameter_storage/1/name | string | param_2 |
| 27 | ./parameter_storage/1/data_type | string | int * |
| 27 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 27 | ./parameter_storage/2 | object | 4 |
| 27 | ./parameter_storage/2/ordinal | integer | 2 |
| 27 | ./parameter_storage/2/name | string | param_3 |
| 27 | ./parameter_storage/2/data_type | string | uint |
| 27 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 27 | ./return_storage | object | 2 |
| 27 | ./return_storage/data_type | string | undefined |
| 27 | ./return_storage/storage | string | <UNASSIGNED> |
| 28 | ./parameter_storage | array | 0 |
| 28 | ./return_storage | object | 2 |
| 28 | ./return_storage/data_type | string | undefined4 |
| 28 | ./return_storage/storage | string | register:00000000:4 |
| 29 | ./parameter_storage | array | 0 |
| 29 | ./return_storage | object | 2 |
| 29 | ./return_storage/data_type | string | undefined |
| 29 | ./return_storage/storage | string | <UNASSIGNED> |
| 30 | ./parameter_storage | array | 0 |
| 30 | ./return_storage | object | 2 |
| 30 | ./return_storage/data_type | string | uint |
| 30 | ./return_storage/storage | string | register:00000000:4 |
| 31 | ./parameter_storage | array | 1 |
| 31 | ./parameter_storage/0 | object | 4 |
| 31 | ./parameter_storage/0/ordinal | integer | 0 |
| 31 | ./parameter_storage/0/name | string | param_1 |
| 31 | ./parameter_storage/0/data_type | string | int |
| 31 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 31 | ./return_storage | object | 2 |
| 31 | ./return_storage/data_type | string | undefined |
| 31 | ./return_storage/storage | string | <UNASSIGNED> |
| 32 | ./parameter_storage | array | 0 |
| 32 | ./return_storage | object | 2 |
| 32 | ./return_storage/data_type | string | bool |
| 32 | ./return_storage/storage | string | register:00000000:1 |
| 33 | ./parameter_storage | array | 1 |
| 33 | ./parameter_storage/0 | object | 4 |
| 33 | ./parameter_storage/0/ordinal | integer | 0 |
| 33 | ./parameter_storage/0/name | string | param_1 |
| 33 | ./parameter_storage/0/data_type | string | undefined4 * |
| 33 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 33 | ./return_storage | object | 2 |
| 33 | ./return_storage/data_type | string | undefined |
| 33 | ./return_storage/storage | string | <UNASSIGNED> |
| 34 | ./parameter_storage | array | 5 |
| 34 | ./parameter_storage/0 | object | 4 |
| 34 | ./parameter_storage/0/ordinal | integer | 0 |
| 34 | ./parameter_storage/0/name | string | param_1 |
| 34 | ./parameter_storage/0/data_type | string | undefined4 |
| 34 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 34 | ./parameter_storage/1 | object | 4 |
| 34 | ./parameter_storage/1/ordinal | integer | 1 |
| 34 | ./parameter_storage/1/name | string | param_2 |
| 34 | ./parameter_storage/1/data_type | string | uint * |
| 34 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 34 | ./parameter_storage/2 | object | 4 |
| 34 | ./parameter_storage/2/ordinal | integer | 2 |
| 34 | ./parameter_storage/2/name | string | param_3 |
| 34 | ./parameter_storage/2/data_type | string | char * |
| 34 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 34 | ./parameter_storage/3 | object | 4 |
| 34 | ./parameter_storage/3/ordinal | integer | 3 |
| 34 | ./parameter_storage/3/name | string | param_4 |
| 34 | ./parameter_storage/3/data_type | string | int |
| 34 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 34 | ./parameter_storage/4 | object | 4 |
| 34 | ./parameter_storage/4/ordinal | integer | 4 |
| 34 | ./parameter_storage/4/name | string | param_5 |
| 34 | ./parameter_storage/4/data_type | string | int |
| 34 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 34 | ./return_storage | object | 2 |
| 34 | ./return_storage/data_type | string | char * |
| 34 | ./return_storage/storage | string | register:00000000:4 |
| 35 | ./parameter_storage | array | 3 |
| 35 | ./parameter_storage/0 | object | 4 |
| 35 | ./parameter_storage/0/ordinal | integer | 0 |
| 35 | ./parameter_storage/0/name | string | param_1 |
| 35 | ./parameter_storage/0/data_type | string | undefined4 |
| 35 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 35 | ./parameter_storage/1 | object | 4 |
| 35 | ./parameter_storage/1/ordinal | integer | 1 |
| 35 | ./parameter_storage/1/name | string | param_2 |
| 35 | ./parameter_storage/1/data_type | string | uint * |
| 35 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 35 | ./parameter_storage/2 | object | 4 |
| 35 | ./parameter_storage/2/ordinal | integer | 2 |
| 35 | ./parameter_storage/2/name | string | param_3 |
| 35 | ./parameter_storage/2/data_type | string | char * |
| 35 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 35 | ./return_storage | object | 2 |
| 35 | ./return_storage/data_type | string | undefined4 |
| 35 | ./return_storage/storage | string | register:00000000:4 |
| 36 | ./parameter_storage | array | 2 |
| 36 | ./parameter_storage/0 | object | 4 |
| 36 | ./parameter_storage/0/ordinal | integer | 0 |
| 36 | ./parameter_storage/0/name | string | param_1 |
| 36 | ./parameter_storage/0/data_type | string | char * |
| 36 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 36 | ./parameter_storage/1 | object | 4 |
| 36 | ./parameter_storage/1/ordinal | integer | 1 |
| 36 | ./parameter_storage/1/name | string | param_2 |
| 36 | ./parameter_storage/1/data_type | string | char * |
| 36 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 36 | ./return_storage | object | 2 |
| 36 | ./return_storage/data_type | string | undefined |
| 36 | ./return_storage/storage | string | <UNASSIGNED> |
| 37 | ./parameter_storage | array | 0 |
| 37 | ./return_storage | object | 2 |
| 37 | ./return_storage/data_type | string | undefined |
| 37 | ./return_storage/storage | string | <UNASSIGNED> |
| 38 | ./parameter_storage | array | 1 |
| 38 | ./parameter_storage/0 | object | 4 |
| 38 | ./parameter_storage/0/ordinal | integer | 0 |
| 38 | ./parameter_storage/0/name | string | param_1 |
| 38 | ./parameter_storage/0/data_type | string | int |
| 38 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 38 | ./return_storage | object | 2 |
| 38 | ./return_storage/data_type | string | undefined |
| 38 | ./return_storage/storage | string | <UNASSIGNED> |
| 39 | ./parameter_storage | array | 0 |
| 39 | ./return_storage | object | 2 |
| 39 | ./return_storage/data_type | string | undefined |
| 39 | ./return_storage/storage | string | <UNASSIGNED> |
| 40 | ./parameter_storage | array | 0 |
| 40 | ./return_storage | object | 2 |
| 40 | ./return_storage/data_type | string | undefined |
| 40 | ./return_storage/storage | string | <UNASSIGNED> |
| 41 | ./parameter_storage | array | 0 |
| 41 | ./return_storage | object | 2 |
| 41 | ./return_storage/data_type | string | undefined |
| 41 | ./return_storage/storage | string | <UNASSIGNED> |
| 42 | ./parameter_storage | array | 0 |
| 42 | ./return_storage | object | 2 |
| 42 | ./return_storage/data_type | string | undefined |
| 42 | ./return_storage/storage | string | <UNASSIGNED> |
| 43 | ./parameter_storage | array | 0 |
| 43 | ./return_storage | object | 2 |
| 43 | ./return_storage/data_type | string | undefined |
| 43 | ./return_storage/storage | string | <UNASSIGNED> |
| 44 | ./parameter_storage | array | 2 |
| 44 | ./parameter_storage/0 | object | 4 |
| 44 | ./parameter_storage/0/ordinal | integer | 0 |
| 44 | ./parameter_storage/0/name | string | param_1 |
| 44 | ./parameter_storage/0/data_type | string | int |
| 44 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 44 | ./parameter_storage/1 | object | 4 |
| 44 | ./parameter_storage/1/ordinal | integer | 1 |
| 44 | ./parameter_storage/1/name | string | param_2 |
| 44 | ./parameter_storage/1/data_type | string | undefined4 |
| 44 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 44 | ./return_storage | object | 2 |
| 44 | ./return_storage/data_type | string | undefined4 |
| 44 | ./return_storage/storage | string | register:00000000:4 |
| 45 | ./parameter_storage | array | 0 |
| 45 | ./return_storage | object | 2 |
| 45 | ./return_storage/data_type | string | undefined |
| 45 | ./return_storage/storage | string | <UNASSIGNED> |
| 46 | ./parameter_storage | array | 2 |
| 46 | ./parameter_storage/0 | object | 4 |
| 46 | ./parameter_storage/0/ordinal | integer | 0 |
| 46 | ./parameter_storage/0/name | string | param_1 |
| 46 | ./parameter_storage/0/data_type | string | int |
| 46 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 46 | ./parameter_storage/1 | object | 4 |
| 46 | ./parameter_storage/1/ordinal | integer | 1 |
| 46 | ./parameter_storage/1/name | string | param_2 |
| 46 | ./parameter_storage/1/data_type | string | undefined4 |
| 46 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 46 | ./return_storage | object | 2 |
| 46 | ./return_storage/data_type | string | int |
| 46 | ./return_storage/storage | string | register:00000000:4 |
| 47 | ./parameter_storage | array | 3 |
| 47 | ./parameter_storage/0 | object | 4 |
| 47 | ./parameter_storage/0/ordinal | integer | 0 |
| 47 | ./parameter_storage/0/name | string | param_1 |
| 47 | ./parameter_storage/0/data_type | string | int |
| 47 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 47 | ./parameter_storage/1 | object | 4 |
| 47 | ./parameter_storage/1/ordinal | integer | 1 |
| 47 | ./parameter_storage/1/name | string | param_2 |
| 47 | ./parameter_storage/1/data_type | string | undefined4 |
| 47 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 47 | ./parameter_storage/2 | object | 4 |
| 47 | ./parameter_storage/2/ordinal | integer | 2 |
| 47 | ./parameter_storage/2/name | string | param_3 |
| 47 | ./parameter_storage/2/data_type | string | undefined4 |
| 47 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 47 | ./return_storage | object | 2 |
| 47 | ./return_storage/data_type | string | int |
| 47 | ./return_storage/storage | string | register:00000000:4 |
| 48 | ./parameter_storage | array | 4 |
| 48 | ./parameter_storage/0 | object | 4 |
| 48 | ./parameter_storage/0/ordinal | integer | 0 |
| 48 | ./parameter_storage/0/name | string | param_1 |
| 48 | ./parameter_storage/0/data_type | string | int |
| 48 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 48 | ./parameter_storage/1 | object | 4 |
| 48 | ./parameter_storage/1/ordinal | integer | 1 |
| 48 | ./parameter_storage/1/name | string | param_2 |
| 48 | ./parameter_storage/1/data_type | string | undefined4 |
| 48 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 48 | ./parameter_storage/2 | object | 4 |
| 48 | ./parameter_storage/2/ordinal | integer | 2 |
| 48 | ./parameter_storage/2/name | string | param_3 |
| 48 | ./parameter_storage/2/data_type | string | undefined4 |
| 48 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 48 | ./parameter_storage/3 | object | 4 |
| 48 | ./parameter_storage/3/ordinal | integer | 3 |
| 48 | ./parameter_storage/3/name | string | param_4 |
| 48 | ./parameter_storage/3/data_type | string | undefined4 |
| 48 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 48 | ./return_storage | object | 2 |
| 48 | ./return_storage/data_type | string | int |
| 48 | ./return_storage/storage | string | register:00000000:4 |
| 49 | ./parameter_storage | array | 5 |
| 49 | ./parameter_storage/0 | object | 4 |
| 49 | ./parameter_storage/0/ordinal | integer | 0 |
| 49 | ./parameter_storage/0/name | string | param_1 |
| 49 | ./parameter_storage/0/data_type | string | undefined4 * |
| 49 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 49 | ./parameter_storage/1 | object | 4 |
| 49 | ./parameter_storage/1/ordinal | integer | 1 |
| 49 | ./parameter_storage/1/name | string | param_2 |
| 49 | ./parameter_storage/1/data_type | string | undefined4 |
| 49 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 49 | ./parameter_storage/2 | object | 4 |
| 49 | ./parameter_storage/2/ordinal | integer | 2 |
| 49 | ./parameter_storage/2/name | string | param_3 |
| 49 | ./parameter_storage/2/data_type | string | int |
| 49 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 49 | ./parameter_storage/3 | object | 4 |
| 49 | ./parameter_storage/3/ordinal | integer | 3 |
| 49 | ./parameter_storage/3/name | string | param_4 |
| 49 | ./parameter_storage/3/data_type | string | undefined4 |
| 49 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 49 | ./parameter_storage/4 | object | 4 |
| 49 | ./parameter_storage/4/ordinal | integer | 4 |
| 49 | ./parameter_storage/4/name | string | param_5 |
| 49 | ./parameter_storage/4/data_type | string | undefined4 |
| 49 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 49 | ./return_storage | object | 2 |
| 49 | ./return_storage/data_type | string | undefined |
| 49 | ./return_storage/storage | string | <UNASSIGNED> |
| 50 | ./parameter_storage | array | 3 |
| 50 | ./parameter_storage/0 | object | 4 |
| 50 | ./parameter_storage/0/ordinal | integer | 0 |
| 50 | ./parameter_storage/0/name | string | param_1 |
| 50 | ./parameter_storage/0/data_type | string | int |
| 50 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 50 | ./parameter_storage/1 | object | 4 |
| 50 | ./parameter_storage/1/ordinal | integer | 1 |
| 50 | ./parameter_storage/1/name | string | param_2 |
| 50 | ./parameter_storage/1/data_type | string | undefined4 |
| 50 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 50 | ./parameter_storage/2 | object | 4 |
| 50 | ./parameter_storage/2/ordinal | integer | 2 |
| 50 | ./parameter_storage/2/name | string | param_3 |
| 50 | ./parameter_storage/2/data_type | string | undefined4 |
| 50 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 50 | ./return_storage | object | 2 |
| 50 | ./return_storage/data_type | string | undefined |
| 50 | ./return_storage/storage | string | <UNASSIGNED> |
| 51 | ./parameter_storage | array | 1 |
| 51 | ./parameter_storage/0 | object | 4 |
| 51 | ./parameter_storage/0/ordinal | integer | 0 |
| 51 | ./parameter_storage/0/name | string | param_1 |
| 51 | ./parameter_storage/0/data_type | string | int |
| 51 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 51 | ./return_storage | object | 2 |
| 51 | ./return_storage/data_type | string | undefined |
| 51 | ./return_storage/storage | string | <UNASSIGNED> |
| 52 | ./parameter_storage | array | 2 |
| 52 | ./parameter_storage/0 | object | 4 |
| 52 | ./parameter_storage/0/ordinal | integer | 0 |
| 52 | ./parameter_storage/0/name | string | param_1 |
| 52 | ./parameter_storage/0/data_type | string | undefined4 |
| 52 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 52 | ./parameter_storage/1 | object | 4 |
| 52 | ./parameter_storage/1/ordinal | integer | 1 |
| 52 | ./parameter_storage/1/name | string | param_2 |
| 52 | ./parameter_storage/1/data_type | string | int |
| 52 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 52 | ./return_storage | object | 2 |
| 52 | ./return_storage/data_type | string | undefined |
| 52 | ./return_storage/storage | string | <UNASSIGNED> |
| 53 | ./parameter_storage | array | 1 |
| 53 | ./parameter_storage/0 | object | 4 |
| 53 | ./parameter_storage/0/ordinal | integer | 0 |
| 53 | ./parameter_storage/0/name | string | param_1 |
| 53 | ./parameter_storage/0/data_type | string | int * |
| 53 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 53 | ./return_storage | object | 2 |
| 53 | ./return_storage/data_type | string | int * |
| 53 | ./return_storage/storage | string | register:00000000:4 |
| 54 | ./parameter_storage | array | 0 |
| 54 | ./return_storage | object | 2 |
| 54 | ./return_storage/data_type | string | undefined |
| 54 | ./return_storage/storage | string | <UNASSIGNED> |
| 55 | ./parameter_storage | array | 2 |
| 55 | ./parameter_storage/0 | object | 4 |
| 55 | ./parameter_storage/0/ordinal | integer | 0 |
| 55 | ./parameter_storage/0/name | string | param_1 |
| 55 | ./parameter_storage/0/data_type | string | uint |
| 55 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 55 | ./parameter_storage/1 | object | 4 |
| 55 | ./parameter_storage/1/ordinal | integer | 1 |
| 55 | ./parameter_storage/1/name | string | param_2 |
| 55 | ./parameter_storage/1/data_type | string | undefined4 * |
| 55 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 55 | ./return_storage | object | 2 |
| 55 | ./return_storage/data_type | string | undefined |
| 55 | ./return_storage/storage | string | <UNASSIGNED> |
| 56 | ./parameter_storage | array | 2 |
| 56 | ./parameter_storage/0 | object | 4 |
| 56 | ./parameter_storage/0/ordinal | integer | 0 |
| 56 | ./parameter_storage/0/name | string | param_1 |
| 56 | ./parameter_storage/0/data_type | string | uint |
| 56 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 56 | ./parameter_storage/1 | object | 4 |
| 56 | ./parameter_storage/1/ordinal | integer | 1 |
| 56 | ./parameter_storage/1/name | string | param_2 |
| 56 | ./parameter_storage/1/data_type | string | undefined4 * |
| 56 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 56 | ./return_storage | object | 2 |
| 56 | ./return_storage/data_type | string | undefined |
| 56 | ./return_storage/storage | string | <UNASSIGNED> |
| 57 | ./parameter_storage | array | 2 |
| 57 | ./parameter_storage/0 | object | 4 |
| 57 | ./parameter_storage/0/ordinal | integer | 0 |
| 57 | ./parameter_storage/0/name | string | param_1 |
| 57 | ./parameter_storage/0/data_type | string | undefined4 |
| 57 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 57 | ./parameter_storage/1 | object | 4 |
| 57 | ./parameter_storage/1/ordinal | integer | 1 |
| 57 | ./parameter_storage/1/name | string | param_2 |
| 57 | ./parameter_storage/1/data_type | string | undefined4 |
| 57 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 57 | ./return_storage | object | 2 |
| 57 | ./return_storage/data_type | string | undefined |
| 57 | ./return_storage/storage | string | <UNASSIGNED> |
| 58 | ./parameter_storage | array | 1 |
| 58 | ./parameter_storage/0 | object | 4 |
| 58 | ./parameter_storage/0/ordinal | integer | 0 |
| 58 | ./parameter_storage/0/name | string | param_1 |
| 58 | ./parameter_storage/0/data_type | string | undefined4 * |
| 58 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 58 | ./return_storage | object | 2 |
| 58 | ./return_storage/data_type | string | undefined |
| 58 | ./return_storage/storage | string | <UNASSIGNED> |
| 59 | ./parameter_storage | array | 2 |
| 59 | ./parameter_storage/0 | object | 4 |
| 59 | ./parameter_storage/0/ordinal | integer | 0 |
| 59 | ./parameter_storage/0/name | string | param_1 |
| 59 | ./parameter_storage/0/data_type | string | int |
| 59 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 59 | ./parameter_storage/1 | object | 4 |
| 59 | ./parameter_storage/1/ordinal | integer | 1 |
| 59 | ./parameter_storage/1/name | string | param_2 |
| 59 | ./parameter_storage/1/data_type | string | int |
| 59 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 59 | ./return_storage | object | 2 |
| 59 | ./return_storage/data_type | string | undefined |
| 59 | ./return_storage/storage | string | <UNASSIGNED> |
| 60 | ./parameter_storage | array | 4 |
| 60 | ./parameter_storage/0 | object | 4 |
| 60 | ./parameter_storage/0/ordinal | integer | 0 |
| 60 | ./parameter_storage/0/name | string | param_1 |
| 60 | ./parameter_storage/0/data_type | string | undefined4 |
| 60 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 60 | ./parameter_storage/1 | object | 4 |
| 60 | ./parameter_storage/1/ordinal | integer | 1 |
| 60 | ./parameter_storage/1/name | string | param_2 |
| 60 | ./parameter_storage/1/data_type | string | undefined4 |
| 60 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 60 | ./parameter_storage/2 | object | 4 |
| 60 | ./parameter_storage/2/ordinal | integer | 2 |
| 60 | ./parameter_storage/2/name | string | param_3 |
| 60 | ./parameter_storage/2/data_type | string | undefined4 |
| 60 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 60 | ./parameter_storage/3 | object | 4 |
| 60 | ./parameter_storage/3/ordinal | integer | 3 |
| 60 | ./parameter_storage/3/name | string | param_4 |
| 60 | ./parameter_storage/3/data_type | string | undefined4 |
| 60 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 60 | ./return_storage | object | 2 |
| 60 | ./return_storage/data_type | string | undefined |
| 60 | ./return_storage/storage | string | <UNASSIGNED> |
| 61 | ./parameter_storage | array | 1 |
| 61 | ./parameter_storage/0 | object | 4 |
| 61 | ./parameter_storage/0/ordinal | integer | 0 |
| 61 | ./parameter_storage/0/name | string | param_1 |
| 61 | ./parameter_storage/0/data_type | string | int * |
| 61 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 61 | ./return_storage | object | 2 |
| 61 | ./return_storage/data_type | string | undefined |
| 61 | ./return_storage/storage | string | <UNASSIGNED> |
| 62 | ./parameter_storage | array | 2 |
| 62 | ./parameter_storage/0 | object | 4 |
| 62 | ./parameter_storage/0/ordinal | integer | 0 |
| 62 | ./parameter_storage/0/name | string | param_1 |
| 62 | ./parameter_storage/0/data_type | string | int |
| 62 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 62 | ./parameter_storage/1 | object | 4 |
| 62 | ./parameter_storage/1/ordinal | integer | 1 |
| 62 | ./parameter_storage/1/name | string | param_2 |
| 62 | ./parameter_storage/1/data_type | string | int * |
| 62 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 62 | ./return_storage | object | 2 |
| 62 | ./return_storage/data_type | string | undefined |
| 62 | ./return_storage/storage | string | <UNASSIGNED> |
| 63 | ./parameter_storage | array | 1 |
| 63 | ./parameter_storage/0 | object | 4 |
| 63 | ./parameter_storage/0/ordinal | integer | 0 |
| 63 | ./parameter_storage/0/name | string | param_1 |
| 63 | ./parameter_storage/0/data_type | string | int |
| 63 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 63 | ./return_storage | object | 2 |
| 63 | ./return_storage/data_type | string | undefined |
| 63 | ./return_storage/storage | string | <UNASSIGNED> |
| 64 | ./parameter_storage | array | 0 |
| 64 | ./return_storage | object | 2 |
| 64 | ./return_storage/data_type | string | undefined |
| 64 | ./return_storage/storage | string | <UNASSIGNED> |
| 65 | ./parameter_storage | array | 1 |
| 65 | ./parameter_storage/0 | object | 4 |
| 65 | ./parameter_storage/0/ordinal | integer | 0 |
| 65 | ./parameter_storage/0/name | string | param_1 |
| 65 | ./parameter_storage/0/data_type | string | int |
| 65 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 65 | ./return_storage | object | 2 |
| 65 | ./return_storage/data_type | string | undefined |
| 65 | ./return_storage/storage | string | <UNASSIGNED> |
| 66 | ./parameter_storage | array | 1 |
| 66 | ./parameter_storage/0 | object | 4 |
| 66 | ./parameter_storage/0/ordinal | integer | 0 |
| 66 | ./parameter_storage/0/name | string | param_1 |
| 66 | ./parameter_storage/0/data_type | string | int |
| 66 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 66 | ./return_storage | object | 2 |
| 66 | ./return_storage/data_type | string | undefined |
| 66 | ./return_storage/storage | string | <UNASSIGNED> |
| 67 | ./parameter_storage | array | 1 |
| 67 | ./parameter_storage/0 | object | 4 |
| 67 | ./parameter_storage/0/ordinal | integer | 0 |
| 67 | ./parameter_storage/0/name | string | param_1 |
| 67 | ./parameter_storage/0/data_type | string | uint |
| 67 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 67 | ./return_storage | object | 2 |
| 67 | ./return_storage/data_type | string | undefined |
| 67 | ./return_storage/storage | string | <UNASSIGNED> |
| 68 | ./parameter_storage | array | 1 |
| 68 | ./parameter_storage/0 | object | 4 |
| 68 | ./parameter_storage/0/ordinal | integer | 0 |
| 68 | ./parameter_storage/0/name | string | param_1 |
| 68 | ./parameter_storage/0/data_type | string | uint |
| 68 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 68 | ./return_storage | object | 2 |
| 68 | ./return_storage/data_type | string | undefined |
| 68 | ./return_storage/storage | string | <UNASSIGNED> |
| 69 | ./parameter_storage | array | 1 |
| 69 | ./parameter_storage/0 | object | 4 |
| 69 | ./parameter_storage/0/ordinal | integer | 0 |
| 69 | ./parameter_storage/0/name | string | param_1 |
| 69 | ./parameter_storage/0/data_type | string | int |
| 69 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 69 | ./return_storage | object | 2 |
| 69 | ./return_storage/data_type | string | undefined |
| 69 | ./return_storage/storage | string | <UNASSIGNED> |
| 70 | ./parameter_storage | array | 2 |
| 70 | ./parameter_storage/0 | object | 4 |
| 70 | ./parameter_storage/0/ordinal | integer | 0 |
| 70 | ./parameter_storage/0/name | string | param_1 |
| 70 | ./parameter_storage/0/data_type | string | int |
| 70 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 70 | ./parameter_storage/1 | object | 4 |
| 70 | ./parameter_storage/1/ordinal | integer | 1 |
| 70 | ./parameter_storage/1/name | string | param_2 |
| 70 | ./parameter_storage/1/data_type | string | int |
| 70 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 70 | ./return_storage | object | 2 |
| 70 | ./return_storage/data_type | string | undefined |
| 70 | ./return_storage/storage | string | <UNASSIGNED> |
| 71 | ./parameter_storage | array | 0 |
| 71 | ./return_storage | object | 2 |
| 71 | ./return_storage/data_type | string | int |
| 71 | ./return_storage/storage | string | register:00000000:4 |
| 72 | ./parameter_storage | array | 4 |
| 72 | ./parameter_storage/0 | object | 4 |
| 72 | ./parameter_storage/0/ordinal | integer | 0 |
| 72 | ./parameter_storage/0/name | string | param_1 |
| 72 | ./parameter_storage/0/data_type | string | int |
| 72 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 72 | ./parameter_storage/1 | object | 4 |
| 72 | ./parameter_storage/1/ordinal | integer | 1 |
| 72 | ./parameter_storage/1/name | string | param_2 |
| 72 | ./parameter_storage/1/data_type | string | int |
| 72 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 72 | ./parameter_storage/2 | object | 4 |
| 72 | ./parameter_storage/2/ordinal | integer | 2 |
| 72 | ./parameter_storage/2/name | string | param_3 |
| 72 | ./parameter_storage/2/data_type | string | uint |
| 72 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 72 | ./parameter_storage/3 | object | 4 |
| 72 | ./parameter_storage/3/ordinal | integer | 3 |
| 72 | ./parameter_storage/3/name | string | param_4 |
| 72 | ./parameter_storage/3/data_type | string | int |
| 72 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 72 | ./return_storage | object | 2 |
| 72 | ./return_storage/data_type | string | undefined |
| 72 | ./return_storage/storage | string | <UNASSIGNED> |
| 73 | ./parameter_storage | array | 0 |
| 73 | ./return_storage | object | 2 |
| 73 | ./return_storage/data_type | string | undefined |
| 73 | ./return_storage/storage | string | <UNASSIGNED> |
| 74 | ./parameter_storage | array | 1 |
| 74 | ./parameter_storage/0 | object | 4 |
| 74 | ./parameter_storage/0/ordinal | integer | 0 |
| 74 | ./parameter_storage/0/name | string | param_1 |
| 74 | ./parameter_storage/0/data_type | string | int |
| 74 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 74 | ./return_storage | object | 2 |
| 74 | ./return_storage/data_type | string | byte |
| 74 | ./return_storage/storage | string | register:00000000:1 |
| 75 | ./parameter_storage | array | 0 |
| 75 | ./return_storage | object | 2 |
| 75 | ./return_storage/data_type | string | undefined |
| 75 | ./return_storage/storage | string | <UNASSIGNED> |
| 76 | ./parameter_storage | array | 4 |
| 76 | ./parameter_storage/0 | object | 4 |
| 76 | ./parameter_storage/0/ordinal | integer | 0 |
| 76 | ./parameter_storage/0/name | string | param_1 |
| 76 | ./parameter_storage/0/data_type | string | int |
| 76 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 76 | ./parameter_storage/1 | object | 4 |
| 76 | ./parameter_storage/1/ordinal | integer | 1 |
| 76 | ./parameter_storage/1/name | string | param_2 |
| 76 | ./parameter_storage/1/data_type | string | int |
| 76 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 76 | ./parameter_storage/2 | object | 4 |
| 76 | ./parameter_storage/2/ordinal | integer | 2 |
| 76 | ./parameter_storage/2/name | string | param_3 |
| 76 | ./parameter_storage/2/data_type | string | int |
| 76 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 76 | ./parameter_storage/3 | object | 4 |
| 76 | ./parameter_storage/3/ordinal | integer | 3 |
| 76 | ./parameter_storage/3/name | string | param_4 |
| 76 | ./parameter_storage/3/data_type | string | char * |
| 76 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 76 | ./return_storage | object | 2 |
| 76 | ./return_storage/data_type | string | undefined |
| 76 | ./return_storage/storage | string | <UNASSIGNED> |
| 77 | ./parameter_storage | array | 0 |
| 77 | ./return_storage | object | 2 |
| 77 | ./return_storage/data_type | string | undefined |
| 77 | ./return_storage/storage | string | <UNASSIGNED> |
| 78 | ./parameter_storage | array | 2 |
| 78 | ./parameter_storage/0 | object | 4 |
| 78 | ./parameter_storage/0/ordinal | integer | 0 |
| 78 | ./parameter_storage/0/name | string | param_1 |
| 78 | ./parameter_storage/0/data_type | string | int * |
| 78 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 78 | ./parameter_storage/1 | object | 4 |
| 78 | ./parameter_storage/1/ordinal | integer | 1 |
| 78 | ./parameter_storage/1/name | string | param_2 |
| 78 | ./parameter_storage/1/data_type | string | int |
| 78 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 78 | ./return_storage | object | 2 |
| 78 | ./return_storage/data_type | string | undefined |
| 78 | ./return_storage/storage | string | <UNASSIGNED> |
| 79 | ./parameter_storage | array | 4 |
| 79 | ./parameter_storage/0 | object | 4 |
| 79 | ./parameter_storage/0/ordinal | integer | 0 |
| 79 | ./parameter_storage/0/name | string | param_1 |
| 79 | ./parameter_storage/0/data_type | string | int * |
| 79 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 79 | ./parameter_storage/1 | object | 4 |
| 79 | ./parameter_storage/1/ordinal | integer | 1 |
| 79 | ./parameter_storage/1/name | string | param_2 |
| 79 | ./parameter_storage/1/data_type | string | int |
| 79 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 79 | ./parameter_storage/2 | object | 4 |
| 79 | ./parameter_storage/2/ordinal | integer | 2 |
| 79 | ./parameter_storage/2/name | string | param_3 |
| 79 | ./parameter_storage/2/data_type | string | int |
| 79 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 79 | ./parameter_storage/3 | object | 4 |
| 79 | ./parameter_storage/3/ordinal | integer | 3 |
| 79 | ./parameter_storage/3/name | string | param_4 |
| 79 | ./parameter_storage/3/data_type | string | int |
| 79 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 79 | ./return_storage | object | 2 |
| 79 | ./return_storage/data_type | string | undefined |
| 79 | ./return_storage/storage | string | <UNASSIGNED> |
| 80 | ./parameter_storage | array | 0 |
| 80 | ./return_storage | object | 2 |
| 80 | ./return_storage/data_type | string | undefined |
| 80 | ./return_storage/storage | string | <UNASSIGNED> |
| 81 | ./parameter_storage | array | 4 |
| 81 | ./parameter_storage/0 | object | 4 |
| 81 | ./parameter_storage/0/ordinal | integer | 0 |
| 81 | ./parameter_storage/0/name | string | param_1 |
| 81 | ./parameter_storage/0/data_type | string | undefined4 |
| 81 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 81 | ./parameter_storage/1 | object | 4 |
| 81 | ./parameter_storage/1/ordinal | integer | 1 |
| 81 | ./parameter_storage/1/name | string | param_2 |
| 81 | ./parameter_storage/1/data_type | string | undefined4 |
| 81 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 81 | ./parameter_storage/2 | object | 4 |
| 81 | ./parameter_storage/2/ordinal | integer | 2 |
| 81 | ./parameter_storage/2/name | string | param_3 |
| 81 | ./parameter_storage/2/data_type | string | undefined4 |
| 81 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 81 | ./parameter_storage/3 | object | 4 |
| 81 | ./parameter_storage/3/ordinal | integer | 3 |
| 81 | ./parameter_storage/3/name | string | param_4 |
| 81 | ./parameter_storage/3/data_type | string | undefined4 |
| 81 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 81 | ./return_storage | object | 2 |
| 81 | ./return_storage/data_type | string | undefined |
| 81 | ./return_storage/storage | string | <UNASSIGNED> |
| 82 | ./parameter_storage | array | 0 |
| 82 | ./return_storage | object | 2 |
| 82 | ./return_storage/data_type | string | undefined |
| 82 | ./return_storage/storage | string | <UNASSIGNED> |
| 83 | ./parameter_storage | array | 0 |
| 83 | ./return_storage | object | 2 |
| 83 | ./return_storage/data_type | string | undefined |
| 83 | ./return_storage/storage | string | <UNASSIGNED> |
| 84 | ./parameter_storage | array | 0 |
| 84 | ./return_storage | object | 2 |
| 84 | ./return_storage/data_type | string | undefined |
| 84 | ./return_storage/storage | string | <UNASSIGNED> |
| 85 | ./parameter_storage | array | 0 |
| 85 | ./return_storage | object | 2 |
| 85 | ./return_storage/data_type | string | undefined |
| 85 | ./return_storage/storage | string | <UNASSIGNED> |
| 86 | ./parameter_storage | array | 1 |
| 86 | ./parameter_storage/0 | object | 4 |
| 86 | ./parameter_storage/0/ordinal | integer | 0 |
| 86 | ./parameter_storage/0/name | string | param_1 |
| 86 | ./parameter_storage/0/data_type | string | char * |
| 86 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 86 | ./return_storage | object | 2 |
| 86 | ./return_storage/data_type | string | undefined |
| 86 | ./return_storage/storage | string | <UNASSIGNED> |
| 87 | ./parameter_storage | array | 0 |
| 87 | ./return_storage | object | 2 |
| 87 | ./return_storage/data_type | string | undefined |
| 87 | ./return_storage/storage | string | <UNASSIGNED> |
| 88 | ./parameter_storage | array | 0 |
| 88 | ./return_storage | object | 2 |
| 88 | ./return_storage/data_type | string | undefined4 |
| 88 | ./return_storage/storage | string | register:00000000:4 |
| 89 | ./parameter_storage | array | 0 |
| 89 | ./return_storage | object | 2 |
| 89 | ./return_storage/data_type | string | undefined |
| 89 | ./return_storage/storage | string | <UNASSIGNED> |
| 90 | ./parameter_storage | array | 5 |
| 90 | ./parameter_storage/0 | object | 4 |
| 90 | ./parameter_storage/0/ordinal | integer | 0 |
| 90 | ./parameter_storage/0/name | string | param_1 |
| 90 | ./parameter_storage/0/data_type | string | int |
| 90 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 90 | ./parameter_storage/1 | object | 4 |
| 90 | ./parameter_storage/1/ordinal | integer | 1 |
| 90 | ./parameter_storage/1/name | string | param_2 |
| 90 | ./parameter_storage/1/data_type | string | int |
| 90 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 90 | ./parameter_storage/2 | object | 4 |
| 90 | ./parameter_storage/2/ordinal | integer | 2 |
| 90 | ./parameter_storage/2/name | string | param_3 |
| 90 | ./parameter_storage/2/data_type | string | int |
| 90 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 90 | ./parameter_storage/3 | object | 4 |
| 90 | ./parameter_storage/3/ordinal | integer | 3 |
| 90 | ./parameter_storage/3/name | string | param_4 |
| 90 | ./parameter_storage/3/data_type | string | int |
| 90 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 90 | ./parameter_storage/4 | object | 4 |
| 90 | ./parameter_storage/4/ordinal | integer | 4 |
| 90 | ./parameter_storage/4/name | string | param_5 |
| 90 | ./parameter_storage/4/data_type | string | int |
| 90 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 90 | ./return_storage | object | 2 |
| 90 | ./return_storage/data_type | string | undefined |
| 90 | ./return_storage/storage | string | <UNASSIGNED> |
| 91 | ./parameter_storage | array | 5 |
| 91 | ./parameter_storage/0 | object | 4 |
| 91 | ./parameter_storage/0/ordinal | integer | 0 |
| 91 | ./parameter_storage/0/name | string | param_1 |
| 91 | ./parameter_storage/0/data_type | string | int |
| 91 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 91 | ./parameter_storage/1 | object | 4 |
| 91 | ./parameter_storage/1/ordinal | integer | 1 |
| 91 | ./parameter_storage/1/name | string | param_2 |
| 91 | ./parameter_storage/1/data_type | string | int |
| 91 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 91 | ./parameter_storage/2 | object | 4 |
| 91 | ./parameter_storage/2/ordinal | integer | 2 |
| 91 | ./parameter_storage/2/name | string | param_3 |
| 91 | ./parameter_storage/2/data_type | string | int |
| 91 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 91 | ./parameter_storage/3 | object | 4 |
| 91 | ./parameter_storage/3/ordinal | integer | 3 |
| 91 | ./parameter_storage/3/name | string | param_4 |
| 91 | ./parameter_storage/3/data_type | string | int |
| 91 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 91 | ./parameter_storage/4 | object | 4 |
| 91 | ./parameter_storage/4/ordinal | integer | 4 |
| 91 | ./parameter_storage/4/name | string | param_5 |
| 91 | ./parameter_storage/4/data_type | string | int |
| 91 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 91 | ./return_storage | object | 2 |
| 91 | ./return_storage/data_type | string | undefined |
| 91 | ./return_storage/storage | string | <UNASSIGNED> |
| 92 | ./parameter_storage | array | 3 |
| 92 | ./parameter_storage/0 | object | 4 |
| 92 | ./parameter_storage/0/ordinal | integer | 0 |
| 92 | ./parameter_storage/0/name | string | param_1 |
| 92 | ./parameter_storage/0/data_type | string | int |
| 92 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 92 | ./parameter_storage/1 | object | 4 |
| 92 | ./parameter_storage/1/ordinal | integer | 1 |
| 92 | ./parameter_storage/1/name | string | param_2 |
| 92 | ./parameter_storage/1/data_type | string | int |
| 92 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 92 | ./parameter_storage/2 | object | 4 |
| 92 | ./parameter_storage/2/ordinal | integer | 2 |
| 92 | ./parameter_storage/2/name | string | param_3 |
| 92 | ./parameter_storage/2/data_type | string | char * |
| 92 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 92 | ./return_storage | object | 2 |
| 92 | ./return_storage/data_type | string | undefined |
| 92 | ./return_storage/storage | string | <UNASSIGNED> |
| 93 | ./parameter_storage | array | 1 |
| 93 | ./parameter_storage/0 | object | 4 |
| 93 | ./parameter_storage/0/ordinal | integer | 0 |
| 93 | ./parameter_storage/0/name | string | param_1 |
| 93 | ./parameter_storage/0/data_type | string | byte * |
| 93 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 93 | ./return_storage | object | 2 |
| 93 | ./return_storage/data_type | string | undefined |
| 93 | ./return_storage/storage | string | <UNASSIGNED> |
| 94 | ./parameter_storage | array | 6 |
| 94 | ./parameter_storage/0 | object | 4 |
| 94 | ./parameter_storage/0/ordinal | integer | 0 |
| 94 | ./parameter_storage/0/name | string | param_1 |
| 94 | ./parameter_storage/0/data_type | string | int |
| 94 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 94 | ./parameter_storage/1 | object | 4 |
| 94 | ./parameter_storage/1/ordinal | integer | 1 |
| 94 | ./parameter_storage/1/name | string | param_2 |
| 94 | ./parameter_storage/1/data_type | string | int |
| 94 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 94 | ./parameter_storage/2 | object | 4 |
| 94 | ./parameter_storage/2/ordinal | integer | 2 |
| 94 | ./parameter_storage/2/name | string | param_3 |
| 94 | ./parameter_storage/2/data_type | string | int |
| 94 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 94 | ./parameter_storage/3 | object | 4 |
| 94 | ./parameter_storage/3/ordinal | integer | 3 |
| 94 | ./parameter_storage/3/name | string | param_4 |
| 94 | ./parameter_storage/3/data_type | string | byte * |
| 94 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 94 | ./parameter_storage/4 | object | 4 |
| 94 | ./parameter_storage/4/ordinal | integer | 4 |
| 94 | ./parameter_storage/4/name | string | param_5 |
| 94 | ./parameter_storage/4/data_type | string | int |
| 94 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 94 | ./parameter_storage/5 | object | 4 |
| 94 | ./parameter_storage/5/ordinal | integer | 5 |
| 94 | ./parameter_storage/5/name | string | param_6 |
| 94 | ./parameter_storage/5/data_type | string | int |
| 94 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 94 | ./return_storage | object | 2 |
| 94 | ./return_storage/data_type | string | undefined |
| 94 | ./return_storage/storage | string | <UNASSIGNED> |
| 95 | ./parameter_storage | array | 3 |
| 95 | ./parameter_storage/0 | object | 4 |
| 95 | ./parameter_storage/0/ordinal | integer | 0 |
| 95 | ./parameter_storage/0/name | string | param_1 |
| 95 | ./parameter_storage/0/data_type | string | byte * |
| 95 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 95 | ./parameter_storage/1 | object | 4 |
| 95 | ./parameter_storage/1/ordinal | integer | 1 |
| 95 | ./parameter_storage/1/name | string | param_2 |
| 95 | ./parameter_storage/1/data_type | string | int |
| 95 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 95 | ./parameter_storage/2 | object | 4 |
| 95 | ./parameter_storage/2/ordinal | integer | 2 |
| 95 | ./parameter_storage/2/name | string | param_3 |
| 95 | ./parameter_storage/2/data_type | string | int |
| 95 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 95 | ./return_storage | object | 2 |
| 95 | ./return_storage/data_type | string | undefined |
| 95 | ./return_storage/storage | string | <UNASSIGNED> |
| 96 | ./parameter_storage | array | 2 |
| 96 | ./parameter_storage/0 | object | 4 |
| 96 | ./parameter_storage/0/ordinal | integer | 0 |
| 96 | ./parameter_storage/0/name | string | param_1 |
| 96 | ./parameter_storage/0/data_type | string | byte * |
| 96 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 96 | ./parameter_storage/1 | object | 4 |
| 96 | ./parameter_storage/1/ordinal | integer | 1 |
| 96 | ./parameter_storage/1/name | string | param_2 |
| 96 | ./parameter_storage/1/data_type | string | undefined4 |
| 96 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 96 | ./return_storage | object | 2 |
| 96 | ./return_storage/data_type | string | undefined |
| 96 | ./return_storage/storage | string | <UNASSIGNED> |
| 97 | ./parameter_storage | array | 3 |
| 97 | ./parameter_storage/0 | object | 4 |
| 97 | ./parameter_storage/0/ordinal | integer | 0 |
| 97 | ./parameter_storage/0/name | string | param_1 |
| 97 | ./parameter_storage/0/data_type | string | int |
| 97 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 97 | ./parameter_storage/1 | object | 4 |
| 97 | ./parameter_storage/1/ordinal | integer | 1 |
| 97 | ./parameter_storage/1/name | string | param_2 |
| 97 | ./parameter_storage/1/data_type | string | undefined4 |
| 97 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 97 | ./parameter_storage/2 | object | 4 |
| 97 | ./parameter_storage/2/ordinal | integer | 2 |
| 97 | ./parameter_storage/2/name | string | param_3 |
| 97 | ./parameter_storage/2/data_type | string | byte * |
| 97 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 97 | ./return_storage | object | 2 |
| 97 | ./return_storage/data_type | string | undefined |
| 97 | ./return_storage/storage | string | <UNASSIGNED> |
| 98 | ./parameter_storage | array | 1 |
| 98 | ./parameter_storage/0 | object | 4 |
| 98 | ./parameter_storage/0/ordinal | integer | 0 |
| 98 | ./parameter_storage/0/name | string | param_1 |
| 98 | ./parameter_storage/0/data_type | string | int |
| 98 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 98 | ./return_storage | object | 2 |
| 98 | ./return_storage/data_type | string | undefined |
| 98 | ./return_storage/storage | string | <UNASSIGNED> |
| 99 | ./parameter_storage | array | 3 |
| 99 | ./parameter_storage/0 | object | 4 |
| 99 | ./parameter_storage/0/ordinal | integer | 0 |
| 99 | ./parameter_storage/0/name | string | param_1 |
| 99 | ./parameter_storage/0/data_type | string | int |
| 99 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 99 | ./parameter_storage/1 | object | 4 |
| 99 | ./parameter_storage/1/ordinal | integer | 1 |
| 99 | ./parameter_storage/1/name | string | param_2 |
| 99 | ./parameter_storage/1/data_type | string | undefined4 |
| 99 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 99 | ./parameter_storage/2 | object | 4 |
| 99 | ./parameter_storage/2/ordinal | integer | 2 |
| 99 | ./parameter_storage/2/name | string | param_3 |
| 99 | ./parameter_storage/2/data_type | string | int |
| 99 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 99 | ./return_storage | object | 2 |
| 99 | ./return_storage/data_type | string | undefined |
| 99 | ./return_storage/storage | string | <UNASSIGNED> |
| 100 | ./parameter_storage | array | 4 |
| 100 | ./parameter_storage/0 | object | 4 |
| 100 | ./parameter_storage/0/ordinal | integer | 0 |
| 100 | ./parameter_storage/0/name | string | param_1 |
| 100 | ./parameter_storage/0/data_type | string | int |
| 100 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 100 | ./parameter_storage/1 | object | 4 |
| 100 | ./parameter_storage/1/ordinal | integer | 1 |
| 100 | ./parameter_storage/1/name | string | param_2 |
| 100 | ./parameter_storage/1/data_type | string | int |
| 100 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 100 | ./parameter_storage/2 | object | 4 |
| 100 | ./parameter_storage/2/ordinal | integer | 2 |
| 100 | ./parameter_storage/2/name | string | param_3 |
| 100 | ./parameter_storage/2/data_type | string | uint |
| 100 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 100 | ./parameter_storage/3 | object | 4 |
| 100 | ./parameter_storage/3/ordinal | integer | 3 |
| 100 | ./parameter_storage/3/name | string | param_4 |
| 100 | ./parameter_storage/3/data_type | string | int |
| 100 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 100 | ./return_storage | object | 2 |
| 100 | ./return_storage/data_type | string | undefined |
| 100 | ./return_storage/storage | string | <UNASSIGNED> |
| 101 | ./parameter_storage | array | 5 |
| 101 | ./parameter_storage/0 | object | 4 |
| 101 | ./parameter_storage/0/ordinal | integer | 0 |
| 101 | ./parameter_storage/0/name | string | param_1 |
| 101 | ./parameter_storage/0/data_type | string | int |
| 101 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 101 | ./parameter_storage/1 | object | 4 |
| 101 | ./parameter_storage/1/ordinal | integer | 1 |
| 101 | ./parameter_storage/1/name | string | param_2 |
| 101 | ./parameter_storage/1/data_type | string | undefined4 |
| 101 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 101 | ./parameter_storage/2 | object | 4 |
| 101 | ./parameter_storage/2/ordinal | integer | 2 |
| 101 | ./parameter_storage/2/name | string | param_3 |
| 101 | ./parameter_storage/2/data_type | string | int |
| 101 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 101 | ./parameter_storage/3 | object | 4 |
| 101 | ./parameter_storage/3/ordinal | integer | 3 |
| 101 | ./parameter_storage/3/name | string | param_4 |
| 101 | ./parameter_storage/3/data_type | string | uint |
| 101 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 101 | ./parameter_storage/4 | object | 4 |
| 101 | ./parameter_storage/4/ordinal | integer | 4 |
| 101 | ./parameter_storage/4/name | string | param_5 |
| 101 | ./parameter_storage/4/data_type | string | int |
| 101 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 101 | ./return_storage | object | 2 |
| 101 | ./return_storage/data_type | string | undefined |
| 101 | ./return_storage/storage | string | <UNASSIGNED> |
| 102 | ./parameter_storage | array | 1 |
| 102 | ./parameter_storage/0 | object | 4 |
| 102 | ./parameter_storage/0/ordinal | integer | 0 |
| 102 | ./parameter_storage/0/name | string | param_1 |
| 102 | ./parameter_storage/0/data_type | string | int |
| 102 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 102 | ./return_storage | object | 2 |
| 102 | ./return_storage/data_type | string | undefined |
| 102 | ./return_storage/storage | string | <UNASSIGNED> |
| 103 | ./parameter_storage | array | 1 |
| 103 | ./parameter_storage/0 | object | 4 |
| 103 | ./parameter_storage/0/ordinal | integer | 0 |
| 103 | ./parameter_storage/0/name | string | param_1 |
| 103 | ./parameter_storage/0/data_type | string | int |
| 103 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 103 | ./return_storage | object | 2 |
| 103 | ./return_storage/data_type | string | undefined |
| 103 | ./return_storage/storage | string | <UNASSIGNED> |
| 104 | ./parameter_storage | array | 2 |
| 104 | ./parameter_storage/0 | object | 4 |
| 104 | ./parameter_storage/0/ordinal | integer | 0 |
| 104 | ./parameter_storage/0/name | string | param_1 |
| 104 | ./parameter_storage/0/data_type | string | byte * |
| 104 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 104 | ./parameter_storage/1 | object | 4 |
| 104 | ./parameter_storage/1/ordinal | integer | 1 |
| 104 | ./parameter_storage/1/name | string | param_2 |
| 104 | ./parameter_storage/1/data_type | string | undefined4 |
| 104 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 104 | ./return_storage | object | 2 |
| 104 | ./return_storage/data_type | string | undefined * |
| 104 | ./return_storage/storage | string | register:00000000:4 |
| 105 | ./parameter_storage | array | 2 |
| 105 | ./parameter_storage/0 | object | 4 |
| 105 | ./parameter_storage/0/ordinal | integer | 0 |
| 105 | ./parameter_storage/0/name | string | param_1 |
| 105 | ./parameter_storage/0/data_type | string | undefined4 |
| 105 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 105 | ./parameter_storage/1 | object | 4 |
| 105 | ./parameter_storage/1/ordinal | integer | 1 |
| 105 | ./parameter_storage/1/name | string | param_2 |
| 105 | ./parameter_storage/1/data_type | string | undefined4 |
| 105 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 105 | ./return_storage | object | 2 |
| 105 | ./return_storage/data_type | string | undefined |
| 105 | ./return_storage/storage | string | <UNASSIGNED> |
| 106 | ./parameter_storage | array | 1 |
| 106 | ./parameter_storage/0 | object | 4 |
| 106 | ./parameter_storage/0/ordinal | integer | 0 |
| 106 | ./parameter_storage/0/name | string | param_1 |
| 106 | ./parameter_storage/0/data_type | string | undefined4 |
| 106 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 106 | ./return_storage | object | 2 |
| 106 | ./return_storage/data_type | string | undefined |
| 106 | ./return_storage/storage | string | <UNASSIGNED> |
| 107 | ./parameter_storage | array | 1 |
| 107 | ./parameter_storage/0 | object | 4 |
| 107 | ./parameter_storage/0/ordinal | integer | 0 |
| 107 | ./parameter_storage/0/name | string | param_1 |
| 107 | ./parameter_storage/0/data_type | string | int |
| 107 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 107 | ./return_storage | object | 2 |
| 107 | ./return_storage/data_type | string | undefined |
| 107 | ./return_storage/storage | string | <UNASSIGNED> |
| 108 | ./parameter_storage | array | 1 |
| 108 | ./parameter_storage/0 | object | 4 |
| 108 | ./parameter_storage/0/ordinal | integer | 0 |
| 108 | ./parameter_storage/0/name | string | param_1 |
| 108 | ./parameter_storage/0/data_type | string | uint |
| 108 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 108 | ./return_storage | object | 2 |
| 108 | ./return_storage/data_type | string | undefined |
| 108 | ./return_storage/storage | string | <UNASSIGNED> |
| 109 | ./parameter_storage | array | 1 |
| 109 | ./parameter_storage/0 | object | 4 |
| 109 | ./parameter_storage/0/ordinal | integer | 0 |
| 109 | ./parameter_storage/0/name | string | param_1 |
| 109 | ./parameter_storage/0/data_type | string | int |
| 109 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 109 | ./return_storage | object | 2 |
| 109 | ./return_storage/data_type | string | undefined |
| 109 | ./return_storage/storage | string | <UNASSIGNED> |
| 110 | ./parameter_storage | array | 3 |
| 110 | ./parameter_storage/0 | object | 4 |
| 110 | ./parameter_storage/0/ordinal | integer | 0 |
| 110 | ./parameter_storage/0/name | string | param_1 |
| 110 | ./parameter_storage/0/data_type | string | int |
| 110 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 110 | ./parameter_storage/1 | object | 4 |
| 110 | ./parameter_storage/1/ordinal | integer | 1 |
| 110 | ./parameter_storage/1/name | string | param_2 |
| 110 | ./parameter_storage/1/data_type | string | int |
| 110 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 110 | ./parameter_storage/2 | object | 4 |
| 110 | ./parameter_storage/2/ordinal | integer | 2 |
| 110 | ./parameter_storage/2/name | string | param_3 |
| 110 | ./parameter_storage/2/data_type | string | uint |
| 110 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 110 | ./return_storage | object | 2 |
| 110 | ./return_storage/data_type | string | undefined |
| 110 | ./return_storage/storage | string | <UNASSIGNED> |
| 111 | ./parameter_storage | array | 6 |
| 111 | ./parameter_storage/0 | object | 4 |
| 111 | ./parameter_storage/0/ordinal | integer | 0 |
| 111 | ./parameter_storage/0/name | string | param_1 |
| 111 | ./parameter_storage/0/data_type | string | int |
| 111 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 111 | ./parameter_storage/1 | object | 4 |
| 111 | ./parameter_storage/1/ordinal | integer | 1 |
| 111 | ./parameter_storage/1/name | string | param_2 |
| 111 | ./parameter_storage/1/data_type | string | int |
| 111 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 111 | ./parameter_storage/2 | object | 4 |
| 111 | ./parameter_storage/2/ordinal | integer | 2 |
| 111 | ./parameter_storage/2/name | string | param_3 |
| 111 | ./parameter_storage/2/data_type | string | int |
| 111 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 111 | ./parameter_storage/3 | object | 4 |
| 111 | ./parameter_storage/3/ordinal | integer | 3 |
| 111 | ./parameter_storage/3/name | string | param_4 |
| 111 | ./parameter_storage/3/data_type | string | int |
| 111 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 111 | ./parameter_storage/4 | object | 4 |
| 111 | ./parameter_storage/4/ordinal | integer | 4 |
| 111 | ./parameter_storage/4/name | string | param_5 |
| 111 | ./parameter_storage/4/data_type | string | int |
| 111 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 111 | ./parameter_storage/5 | object | 4 |
| 111 | ./parameter_storage/5/ordinal | integer | 5 |
| 111 | ./parameter_storage/5/name | string | param_6 |
| 111 | ./parameter_storage/5/data_type | string | int |
| 111 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 111 | ./return_storage | object | 2 |
| 111 | ./return_storage/data_type | string | int |
| 111 | ./return_storage/storage | string | register:00000000:4 |
| 112 | ./parameter_storage | array | 3 |
| 112 | ./parameter_storage/0 | object | 4 |
| 112 | ./parameter_storage/0/ordinal | integer | 0 |
| 112 | ./parameter_storage/0/name | string | param_1 |
| 112 | ./parameter_storage/0/data_type | string | int |
| 112 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 112 | ./parameter_storage/1 | object | 4 |
| 112 | ./parameter_storage/1/ordinal | integer | 1 |
| 112 | ./parameter_storage/1/name | string | param_2 |
| 112 | ./parameter_storage/1/data_type | string | int |
| 112 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 112 | ./parameter_storage/2 | object | 4 |
| 112 | ./parameter_storage/2/ordinal | integer | 2 |
| 112 | ./parameter_storage/2/name | string | param_3 |
| 112 | ./parameter_storage/2/data_type | string | int |
| 112 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 112 | ./return_storage | object | 2 |
| 112 | ./return_storage/data_type | string | undefined4 |
| 112 | ./return_storage/storage | string | register:00000000:4 |
| 113 | ./parameter_storage | array | 2 |
| 113 | ./parameter_storage/0 | object | 4 |
| 113 | ./parameter_storage/0/ordinal | integer | 0 |
| 113 | ./parameter_storage/0/name | string | param_1 |
| 113 | ./parameter_storage/0/data_type | string | int |
| 113 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 113 | ./parameter_storage/1 | object | 4 |
| 113 | ./parameter_storage/1/ordinal | integer | 1 |
| 113 | ./parameter_storage/1/name | string | param_2 |
| 113 | ./parameter_storage/1/data_type | string | int |
| 113 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 113 | ./return_storage | object | 2 |
| 113 | ./return_storage/data_type | string | int |
| 113 | ./return_storage/storage | string | register:00000000:4 |
| 114 | ./parameter_storage | array | 3 |
| 114 | ./parameter_storage/0 | object | 4 |
| 114 | ./parameter_storage/0/ordinal | integer | 0 |
| 114 | ./parameter_storage/0/name | string | param_1 |
| 114 | ./parameter_storage/0/data_type | string | int |
| 114 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 114 | ./parameter_storage/1 | object | 4 |
| 114 | ./parameter_storage/1/ordinal | integer | 1 |
| 114 | ./parameter_storage/1/name | string | param_2 |
| 114 | ./parameter_storage/1/data_type | string | int |
| 114 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 114 | ./parameter_storage/2 | object | 4 |
| 114 | ./parameter_storage/2/ordinal | integer | 2 |
| 114 | ./parameter_storage/2/name | string | param_3 |
| 114 | ./parameter_storage/2/data_type | string | int |
| 114 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 114 | ./return_storage | object | 2 |
| 114 | ./return_storage/data_type | string | undefined4 |
| 114 | ./return_storage/storage | string | register:00000000:4 |
| 115 | ./parameter_storage | array | 6 |
| 115 | ./parameter_storage/0 | object | 4 |
| 115 | ./parameter_storage/0/ordinal | integer | 0 |
| 115 | ./parameter_storage/0/name | string | param_1 |
| 115 | ./parameter_storage/0/data_type | string | int |
| 115 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 115 | ./parameter_storage/1 | object | 4 |
| 115 | ./parameter_storage/1/ordinal | integer | 1 |
| 115 | ./parameter_storage/1/name | string | param_2 |
| 115 | ./parameter_storage/1/data_type | string | undefined4 |
| 115 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 115 | ./parameter_storage/2 | object | 4 |
| 115 | ./parameter_storage/2/ordinal | integer | 2 |
| 115 | ./parameter_storage/2/name | string | param_3 |
| 115 | ./parameter_storage/2/data_type | string | int |
| 115 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 115 | ./parameter_storage/3 | object | 4 |
| 115 | ./parameter_storage/3/ordinal | integer | 3 |
| 115 | ./parameter_storage/3/name | string | param_4 |
| 115 | ./parameter_storage/3/data_type | string | int |
| 115 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 115 | ./parameter_storage/4 | object | 4 |
| 115 | ./parameter_storage/4/ordinal | integer | 4 |
| 115 | ./parameter_storage/4/name | string | param_5 |
| 115 | ./parameter_storage/4/data_type | string | undefined4 |
| 115 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 115 | ./parameter_storage/5 | object | 4 |
| 115 | ./parameter_storage/5/ordinal | integer | 5 |
| 115 | ./parameter_storage/5/name | string | param_6 |
| 115 | ./parameter_storage/5/data_type | string | uint |
| 115 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 115 | ./return_storage | object | 2 |
| 115 | ./return_storage/data_type | string | undefined |
| 115 | ./return_storage/storage | string | <UNASSIGNED> |
| 116 | ./parameter_storage | array | 6 |
| 116 | ./parameter_storage/0 | object | 4 |
| 116 | ./parameter_storage/0/ordinal | integer | 0 |
| 116 | ./parameter_storage/0/name | string | param_1 |
| 116 | ./parameter_storage/0/data_type | string | int |
| 116 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 116 | ./parameter_storage/1 | object | 4 |
| 116 | ./parameter_storage/1/ordinal | integer | 1 |
| 116 | ./parameter_storage/1/name | string | param_2 |
| 116 | ./parameter_storage/1/data_type | string | undefined4 |
| 116 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 116 | ./parameter_storage/2 | object | 4 |
| 116 | ./parameter_storage/2/ordinal | integer | 2 |
| 116 | ./parameter_storage/2/name | string | param_3 |
| 116 | ./parameter_storage/2/data_type | string | int |
| 116 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 116 | ./parameter_storage/3 | object | 4 |
| 116 | ./parameter_storage/3/ordinal | integer | 3 |
| 116 | ./parameter_storage/3/name | string | param_4 |
| 116 | ./parameter_storage/3/data_type | string | int |
| 116 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 116 | ./parameter_storage/4 | object | 4 |
| 116 | ./parameter_storage/4/ordinal | integer | 4 |
| 116 | ./parameter_storage/4/name | string | param_5 |
| 116 | ./parameter_storage/4/data_type | string | uint |
| 116 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 116 | ./parameter_storage/5 | object | 4 |
| 116 | ./parameter_storage/5/ordinal | integer | 5 |
| 116 | ./parameter_storage/5/name | string | param_6 |
| 116 | ./parameter_storage/5/data_type | string | int |
| 116 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 116 | ./return_storage | object | 2 |
| 116 | ./return_storage/data_type | string | undefined |
| 116 | ./return_storage/storage | string | <UNASSIGNED> |
| 117 | ./parameter_storage | array | 4 |
| 117 | ./parameter_storage/0 | object | 4 |
| 117 | ./parameter_storage/0/ordinal | integer | 0 |
| 117 | ./parameter_storage/0/name | string | param_1 |
| 117 | ./parameter_storage/0/data_type | string | short * |
| 117 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 117 | ./parameter_storage/1 | object | 4 |
| 117 | ./parameter_storage/1/ordinal | integer | 1 |
| 117 | ./parameter_storage/1/name | string | param_2 |
| 117 | ./parameter_storage/1/data_type | string | undefined2 * |
| 117 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 117 | ./parameter_storage/2 | object | 4 |
| 117 | ./parameter_storage/2/ordinal | integer | 2 |
| 117 | ./parameter_storage/2/name | string | param_3 |
| 117 | ./parameter_storage/2/data_type | string | int * |
| 117 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 117 | ./parameter_storage/3 | object | 4 |
| 117 | ./parameter_storage/3/ordinal | integer | 3 |
| 117 | ./parameter_storage/3/name | string | param_4 |
| 117 | ./parameter_storage/3/data_type | string | int * |
| 117 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 117 | ./return_storage | object | 2 |
| 117 | ./return_storage/data_type | string | undefined4 |
| 117 | ./return_storage/storage | string | register:00000000:4 |
| 118 | ./parameter_storage | array | 0 |
| 118 | ./return_storage | object | 2 |
| 118 | ./return_storage/data_type | string | undefined |
| 118 | ./return_storage/storage | string | <UNASSIGNED> |
| 119 | ./parameter_storage | array | 0 |
| 119 | ./return_storage | object | 2 |
| 119 | ./return_storage/data_type | string | undefined |
| 119 | ./return_storage/storage | string | <UNASSIGNED> |
| 120 | ./parameter_storage | array | 1 |
| 120 | ./parameter_storage/0 | object | 4 |
| 120 | ./parameter_storage/0/ordinal | integer | 0 |
| 120 | ./parameter_storage/0/name | string | param_1 |
| 120 | ./parameter_storage/0/data_type | string | int |
| 120 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 120 | ./return_storage | object | 2 |
| 120 | ./return_storage/data_type | string | undefined |
| 120 | ./return_storage/storage | string | <UNASSIGNED> |
| 121 | ./parameter_storage | array | 1 |
| 121 | ./parameter_storage/0 | object | 4 |
| 121 | ./parameter_storage/0/ordinal | integer | 0 |
| 121 | ./parameter_storage/0/name | string | param_1 |
| 121 | ./parameter_storage/0/data_type | string | int |
| 121 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 121 | ./return_storage | object | 2 |
| 121 | ./return_storage/data_type | string | undefined |
| 121 | ./return_storage/storage | string | <UNASSIGNED> |
| 122 | ./parameter_storage | array | 1 |
| 122 | ./parameter_storage/0 | object | 4 |
| 122 | ./parameter_storage/0/ordinal | integer | 0 |
| 122 | ./parameter_storage/0/name | string | param_1 |
| 122 | ./parameter_storage/0/data_type | string | int |
| 122 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 122 | ./return_storage | object | 2 |
| 122 | ./return_storage/data_type | string | undefined |
| 122 | ./return_storage/storage | string | <UNASSIGNED> |
| 123 | ./parameter_storage | array | 1 |
| 123 | ./parameter_storage/0 | object | 4 |
| 123 | ./parameter_storage/0/ordinal | integer | 0 |
| 123 | ./parameter_storage/0/name | string | param_1 |
| 123 | ./parameter_storage/0/data_type | string | uint |
| 123 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 123 | ./return_storage | object | 2 |
| 123 | ./return_storage/data_type | string | undefined |
| 123 | ./return_storage/storage | string | <UNASSIGNED> |
| 124 | ./parameter_storage | array | 3 |
| 124 | ./parameter_storage/0 | object | 4 |
| 124 | ./parameter_storage/0/ordinal | integer | 0 |
| 124 | ./parameter_storage/0/name | string | param_1 |
| 124 | ./parameter_storage/0/data_type | string | undefined4 |
| 124 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 124 | ./parameter_storage/1 | object | 4 |
| 124 | ./parameter_storage/1/ordinal | integer | 1 |
| 124 | ./parameter_storage/1/name | string | param_2 |
| 124 | ./parameter_storage/1/data_type | string | uint |
| 124 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 124 | ./parameter_storage/2 | object | 4 |
| 124 | ./parameter_storage/2/ordinal | integer | 2 |
| 124 | ./parameter_storage/2/name | string | param_3 |
| 124 | ./parameter_storage/2/data_type | string | int |
| 124 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 124 | ./return_storage | object | 2 |
| 124 | ./return_storage/data_type | string | undefined |
| 124 | ./return_storage/storage | string | <UNASSIGNED> |
| 125 | ./parameter_storage | array | 2 |
| 125 | ./parameter_storage/0 | object | 4 |
| 125 | ./parameter_storage/0/ordinal | integer | 0 |
| 125 | ./parameter_storage/0/name | string | param_1 |
| 125 | ./parameter_storage/0/data_type | string | uint |
| 125 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 125 | ./parameter_storage/1 | object | 4 |
| 125 | ./parameter_storage/1/ordinal | integer | 1 |
| 125 | ./parameter_storage/1/name | string | param_2 |
| 125 | ./parameter_storage/1/data_type | string | uint |
| 125 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 125 | ./return_storage | object | 2 |
| 125 | ./return_storage/data_type | string | undefined |
| 125 | ./return_storage/storage | string | <UNASSIGNED> |
| 126 | ./parameter_storage | array | 0 |
| 126 | ./return_storage | object | 2 |
| 126 | ./return_storage/data_type | string | undefined4 |
| 126 | ./return_storage/storage | string | register:00000000:4 |
| 127 | ./parameter_storage | array | 1 |
| 127 | ./parameter_storage/0 | object | 4 |
| 127 | ./parameter_storage/0/ordinal | integer | 0 |
| 127 | ./parameter_storage/0/name | string | param_1 |
| 127 | ./parameter_storage/0/data_type | string | int |
| 127 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 127 | ./return_storage | object | 2 |
| 127 | ./return_storage/data_type | string | undefined |
| 127 | ./return_storage/storage | string | <UNASSIGNED> |
| 128 | ./parameter_storage | array | 3 |
| 128 | ./parameter_storage/0 | object | 4 |
| 128 | ./parameter_storage/0/ordinal | integer | 0 |
| 128 | ./parameter_storage/0/name | string | param_1 |
| 128 | ./parameter_storage/0/data_type | string | int |
| 128 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 128 | ./parameter_storage/1 | object | 4 |
| 128 | ./parameter_storage/1/ordinal | integer | 1 |
| 128 | ./parameter_storage/1/name | string | param_2 |
| 128 | ./parameter_storage/1/data_type | string | int |
| 128 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 128 | ./parameter_storage/2 | object | 4 |
| 128 | ./parameter_storage/2/ordinal | integer | 2 |
| 128 | ./parameter_storage/2/name | string | param_3 |
| 128 | ./parameter_storage/2/data_type | string | char * |
| 128 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 128 | ./return_storage | object | 2 |
| 128 | ./return_storage/data_type | string | undefined |
| 128 | ./return_storage/storage | string | <UNASSIGNED> |
| 129 | ./parameter_storage | array | 3 |
| 129 | ./parameter_storage/0 | object | 4 |
| 129 | ./parameter_storage/0/ordinal | integer | 0 |
| 129 | ./parameter_storage/0/name | string | param_1 |
| 129 | ./parameter_storage/0/data_type | string | int |
| 129 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 129 | ./parameter_storage/1 | object | 4 |
| 129 | ./parameter_storage/1/ordinal | integer | 1 |
| 129 | ./parameter_storage/1/name | string | param_2 |
| 129 | ./parameter_storage/1/data_type | string | undefined4 |
| 129 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 129 | ./parameter_storage/2 | object | 4 |
| 129 | ./parameter_storage/2/ordinal | integer | 2 |
| 129 | ./parameter_storage/2/name | string | param_3 |
| 129 | ./parameter_storage/2/data_type | string | int |
| 129 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 129 | ./return_storage | object | 2 |
| 129 | ./return_storage/data_type | string | undefined |
| 129 | ./return_storage/storage | string | <UNASSIGNED> |
| 130 | ./parameter_storage | array | 4 |
| 130 | ./parameter_storage/0 | object | 4 |
| 130 | ./parameter_storage/0/ordinal | integer | 0 |
| 130 | ./parameter_storage/0/name | string | param_1 |
| 130 | ./parameter_storage/0/data_type | string | int |
| 130 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 130 | ./parameter_storage/1 | object | 4 |
| 130 | ./parameter_storage/1/ordinal | integer | 1 |
| 130 | ./parameter_storage/1/name | string | param_2 |
| 130 | ./parameter_storage/1/data_type | string | undefined4 |
| 130 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 130 | ./parameter_storage/2 | object | 4 |
| 130 | ./parameter_storage/2/ordinal | integer | 2 |
| 130 | ./parameter_storage/2/name | string | param_3 |
| 130 | ./parameter_storage/2/data_type | string | int |
| 130 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 130 | ./parameter_storage/3 | object | 4 |
| 130 | ./parameter_storage/3/ordinal | integer | 3 |
| 130 | ./parameter_storage/3/name | string | param_4 |
| 130 | ./parameter_storage/3/data_type | string | int |
| 130 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 130 | ./return_storage | object | 2 |
| 130 | ./return_storage/data_type | string | undefined |
| 130 | ./return_storage/storage | string | <UNASSIGNED> |
| 131 | ./parameter_storage | array | 2 |
| 131 | ./parameter_storage/0 | object | 4 |
| 131 | ./parameter_storage/0/ordinal | integer | 0 |
| 131 | ./parameter_storage/0/name | string | param_1 |
| 131 | ./parameter_storage/0/data_type | string | int |
| 131 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 131 | ./parameter_storage/1 | object | 4 |
| 131 | ./parameter_storage/1/ordinal | integer | 1 |
| 131 | ./parameter_storage/1/name | string | param_2 |
| 131 | ./parameter_storage/1/data_type | string | int |
| 131 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 131 | ./return_storage | object | 2 |
| 131 | ./return_storage/data_type | string | undefined |
| 131 | ./return_storage/storage | string | <UNASSIGNED> |
| 132 | ./parameter_storage | array | 2 |
| 132 | ./parameter_storage/0 | object | 4 |
| 132 | ./parameter_storage/0/ordinal | integer | 0 |
| 132 | ./parameter_storage/0/name | string | param_1 |
| 132 | ./parameter_storage/0/data_type | string | undefined4 |
| 132 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 132 | ./parameter_storage/1 | object | 4 |
| 132 | ./parameter_storage/1/ordinal | integer | 1 |
| 132 | ./parameter_storage/1/name | string | param_2 |
| 132 | ./parameter_storage/1/data_type | string | int |
| 132 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 132 | ./return_storage | object | 2 |
| 132 | ./return_storage/data_type | string | undefined |
| 132 | ./return_storage/storage | string | <UNASSIGNED> |
| 133 | ./parameter_storage | array | 1 |
| 133 | ./parameter_storage/0 | object | 4 |
| 133 | ./parameter_storage/0/ordinal | integer | 0 |
| 133 | ./parameter_storage/0/name | string | param_1 |
| 133 | ./parameter_storage/0/data_type | string | int |
| 133 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 133 | ./return_storage | object | 2 |
| 133 | ./return_storage/data_type | string | undefined |
| 133 | ./return_storage/storage | string | <UNASSIGNED> |
| 134 | ./parameter_storage | array | 1 |
| 134 | ./parameter_storage/0 | object | 4 |
| 134 | ./parameter_storage/0/ordinal | integer | 0 |
| 134 | ./parameter_storage/0/name | string | param_1 |
| 134 | ./parameter_storage/0/data_type | string | int |
| 134 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 134 | ./return_storage | object | 2 |
| 134 | ./return_storage/data_type | string | undefined |
| 134 | ./return_storage/storage | string | <UNASSIGNED> |
| 135 | ./parameter_storage | array | 0 |
| 135 | ./return_storage | object | 2 |
| 135 | ./return_storage/data_type | string | undefined4 |
| 135 | ./return_storage/storage | string | register:00000000:4 |
| 136 | ./parameter_storage | array | 1 |
| 136 | ./parameter_storage/0 | object | 4 |
| 136 | ./parameter_storage/0/ordinal | integer | 0 |
| 136 | ./parameter_storage/0/name | string | param_1 |
| 136 | ./parameter_storage/0/data_type | string | int |
| 136 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 136 | ./return_storage | object | 2 |
| 136 | ./return_storage/data_type | string | int |
| 136 | ./return_storage/storage | string | register:00000000:4 |
| 137 | ./parameter_storage | array | 2 |
| 137 | ./parameter_storage/0 | object | 4 |
| 137 | ./parameter_storage/0/ordinal | integer | 0 |
| 137 | ./parameter_storage/0/name | string | param_1 |
| 137 | ./parameter_storage/0/data_type | string | int |
| 137 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 137 | ./parameter_storage/1 | object | 4 |
| 137 | ./parameter_storage/1/ordinal | integer | 1 |
| 137 | ./parameter_storage/1/name | string | param_2 |
| 137 | ./parameter_storage/1/data_type | string | undefined4 |
| 137 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 137 | ./return_storage | object | 2 |
| 137 | ./return_storage/data_type | string | undefined |
| 137 | ./return_storage/storage | string | <UNASSIGNED> |
| 138 | ./parameter_storage | array | 1 |
| 138 | ./parameter_storage/0 | object | 4 |
| 138 | ./parameter_storage/0/ordinal | integer | 0 |
| 138 | ./parameter_storage/0/name | string | param_1 |
| 138 | ./parameter_storage/0/data_type | string | int |
| 138 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 138 | ./return_storage | object | 2 |
| 138 | ./return_storage/data_type | string | undefined4 |
| 138 | ./return_storage/storage | string | register:00000000:4 |
| 139 | ./parameter_storage | array | 1 |
| 139 | ./parameter_storage/0 | object | 4 |
| 139 | ./parameter_storage/0/ordinal | integer | 0 |
| 139 | ./parameter_storage/0/name | string | param_1 |
| 139 | ./parameter_storage/0/data_type | string | undefined4 |
| 139 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 139 | ./return_storage | object | 2 |
| 139 | ./return_storage/data_type | string | undefined |
| 139 | ./return_storage/storage | string | <UNASSIGNED> |
| 140 | ./parameter_storage | array | 2 |
| 140 | ./parameter_storage/0 | object | 4 |
| 140 | ./parameter_storage/0/ordinal | integer | 0 |
| 140 | ./parameter_storage/0/name | string | param_1 |
| 140 | ./parameter_storage/0/data_type | string | int |
| 140 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 140 | ./parameter_storage/1 | object | 4 |
| 140 | ./parameter_storage/1/ordinal | integer | 1 |
| 140 | ./parameter_storage/1/name | string | param_2 |
| 140 | ./parameter_storage/1/data_type | string | int |
| 140 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 140 | ./return_storage | object | 2 |
| 140 | ./return_storage/data_type | string | int |
| 140 | ./return_storage/storage | string | register:00000000:4 |
| 141 | ./parameter_storage | array | 1 |
| 141 | ./parameter_storage/0 | object | 4 |
| 141 | ./parameter_storage/0/ordinal | integer | 0 |
| 141 | ./parameter_storage/0/name | string | param_1 |
| 141 | ./parameter_storage/0/data_type | string | int |
| 141 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 141 | ./return_storage | object | 2 |
| 141 | ./return_storage/data_type | string | undefined |
| 141 | ./return_storage/storage | string | <UNASSIGNED> |
| 142 | ./parameter_storage | array | 0 |
| 142 | ./return_storage | object | 2 |
| 142 | ./return_storage/data_type | string | int |
| 142 | ./return_storage/storage | string | register:00000000:4 |
| 143 | ./parameter_storage | array | 2 |
| 143 | ./parameter_storage/0 | object | 4 |
| 143 | ./parameter_storage/0/ordinal | integer | 0 |
| 143 | ./parameter_storage/0/name | string | param_1 |
| 143 | ./parameter_storage/0/data_type | string | undefined4 |
| 143 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 143 | ./parameter_storage/1 | object | 4 |
| 143 | ./parameter_storage/1/ordinal | integer | 1 |
| 143 | ./parameter_storage/1/name | string | param_2 |
| 143 | ./parameter_storage/1/data_type | string | char * |
| 143 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 143 | ./return_storage | object | 2 |
| 143 | ./return_storage/data_type | string | undefined |
| 143 | ./return_storage/storage | string | <UNASSIGNED> |
| 144 | ./parameter_storage | array | 1 |
| 144 | ./parameter_storage/0 | object | 4 |
| 144 | ./parameter_storage/0/ordinal | integer | 0 |
| 144 | ./parameter_storage/0/name | string | param_1 |
| 144 | ./parameter_storage/0/data_type | string | undefined4 |
| 144 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 144 | ./return_storage | object | 2 |
| 144 | ./return_storage/data_type | string | undefined4 |
| 144 | ./return_storage/storage | string | register:00000000:4 |
| 145 | ./parameter_storage | array | 0 |
| 145 | ./return_storage | object | 2 |
| 145 | ./return_storage/data_type | string | int |
| 145 | ./return_storage/storage | string | register:00000000:4 |
| 146 | ./parameter_storage | array | 0 |
| 146 | ./return_storage | object | 2 |
| 146 | ./return_storage/data_type | string | int |
| 146 | ./return_storage/storage | string | register:00000000:4 |
| 147 | ./parameter_storage | array | 0 |
| 147 | ./return_storage | object | 2 |
| 147 | ./return_storage/data_type | string | undefined |
| 147 | ./return_storage/storage | string | <UNASSIGNED> |
| 148 | ./parameter_storage | array | 0 |
| 148 | ./return_storage | object | 2 |
| 148 | ./return_storage/data_type | string | undefined |
| 148 | ./return_storage/storage | string | <UNASSIGNED> |
| 149 | ./parameter_storage | array | 0 |
| 149 | ./return_storage | object | 2 |
| 149 | ./return_storage/data_type | string | bool |
| 149 | ./return_storage/storage | string | register:00000000:1 |
| 150 | ./parameter_storage | array | 0 |
| 150 | ./return_storage | object | 2 |
| 150 | ./return_storage/data_type | string | undefined4 |
| 150 | ./return_storage/storage | string | register:00000000:4 |
| 151 | ./parameter_storage | array | 2 |
| 151 | ./parameter_storage/0 | object | 4 |
| 151 | ./parameter_storage/0/ordinal | integer | 0 |
| 151 | ./parameter_storage/0/name | string | param_1 |
| 151 | ./parameter_storage/0/data_type | string | undefined4 |
| 151 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 151 | ./parameter_storage/1 | object | 4 |
| 151 | ./parameter_storage/1/ordinal | integer | 1 |
| 151 | ./parameter_storage/1/name | string | param_2 |
| 151 | ./parameter_storage/1/data_type | string | undefined4 |
| 151 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 151 | ./return_storage | object | 2 |
| 151 | ./return_storage/data_type | string | undefined |
| 151 | ./return_storage/storage | string | <UNASSIGNED> |
| 152 | ./parameter_storage | array | 0 |
| 152 | ./return_storage | object | 2 |
| 152 | ./return_storage/data_type | string | undefined4 |
| 152 | ./return_storage/storage | string | register:00000000:4 |
| 153 | ./parameter_storage | array | 4 |
| 153 | ./parameter_storage/0 | object | 4 |
| 153 | ./parameter_storage/0/ordinal | integer | 0 |
| 153 | ./parameter_storage/0/name | string | param_1 |
| 153 | ./parameter_storage/0/data_type | string | undefined4 |
| 153 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 153 | ./parameter_storage/1 | object | 4 |
| 153 | ./parameter_storage/1/ordinal | integer | 1 |
| 153 | ./parameter_storage/1/name | string | param_2 |
| 153 | ./parameter_storage/1/data_type | string | undefined4 |
| 153 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 153 | ./parameter_storage/2 | object | 4 |
| 153 | ./parameter_storage/2/ordinal | integer | 2 |
| 153 | ./parameter_storage/2/name | string | param_3 |
| 153 | ./parameter_storage/2/data_type | string | undefined4 |
| 153 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 153 | ./parameter_storage/3 | object | 4 |
| 153 | ./parameter_storage/3/ordinal | integer | 3 |
| 153 | ./parameter_storage/3/name | string | param_4 |
| 153 | ./parameter_storage/3/data_type | string | undefined4 |
| 153 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 153 | ./return_storage | object | 2 |
| 153 | ./return_storage/data_type | string | undefined |
| 153 | ./return_storage/storage | string | <UNASSIGNED> |
| 154 | ./parameter_storage | array | 4 |
| 154 | ./parameter_storage/0 | object | 4 |
| 154 | ./parameter_storage/0/ordinal | integer | 0 |
| 154 | ./parameter_storage/0/name | string | param_1 |
| 154 | ./parameter_storage/0/data_type | string | undefined4 |
| 154 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 154 | ./parameter_storage/1 | object | 4 |
| 154 | ./parameter_storage/1/ordinal | integer | 1 |
| 154 | ./parameter_storage/1/name | string | param_2 |
| 154 | ./parameter_storage/1/data_type | string | undefined4 |
| 154 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 154 | ./parameter_storage/2 | object | 4 |
| 154 | ./parameter_storage/2/ordinal | integer | 2 |
| 154 | ./parameter_storage/2/name | string | param_3 |
| 154 | ./parameter_storage/2/data_type | string | undefined4 |
| 154 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 154 | ./parameter_storage/3 | object | 4 |
| 154 | ./parameter_storage/3/ordinal | integer | 3 |
| 154 | ./parameter_storage/3/name | string | param_4 |
| 154 | ./parameter_storage/3/data_type | string | undefined4 |
| 154 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 154 | ./return_storage | object | 2 |
| 154 | ./return_storage/data_type | string | undefined |
| 154 | ./return_storage/storage | string | <UNASSIGNED> |
| 155 | ./parameter_storage | array | 4 |
| 155 | ./parameter_storage/0 | object | 4 |
| 155 | ./parameter_storage/0/ordinal | integer | 0 |
| 155 | ./parameter_storage/0/name | string | param_1 |
| 155 | ./parameter_storage/0/data_type | string | int * |
| 155 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 155 | ./parameter_storage/1 | object | 4 |
| 155 | ./parameter_storage/1/ordinal | integer | 1 |
| 155 | ./parameter_storage/1/name | string | param_2 |
| 155 | ./parameter_storage/1/data_type | string | int * |
| 155 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 155 | ./parameter_storage/2 | object | 4 |
| 155 | ./parameter_storage/2/ordinal | integer | 2 |
| 155 | ./parameter_storage/2/name | string | param_3 |
| 155 | ./parameter_storage/2/data_type | string | int * |
| 155 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 155 | ./parameter_storage/3 | object | 4 |
| 155 | ./parameter_storage/3/ordinal | integer | 3 |
| 155 | ./parameter_storage/3/name | string | param_4 |
| 155 | ./parameter_storage/3/data_type | string | int * |
| 155 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 155 | ./return_storage | object | 2 |
| 155 | ./return_storage/data_type | string | undefined |
| 155 | ./return_storage/storage | string | <UNASSIGNED> |
| 156 | ./parameter_storage | array | 5 |
| 156 | ./parameter_storage/0 | object | 4 |
| 156 | ./parameter_storage/0/ordinal | integer | 0 |
| 156 | ./parameter_storage/0/name | string | param_1 |
| 156 | ./parameter_storage/0/data_type | string | int |
| 156 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 156 | ./parameter_storage/1 | object | 4 |
| 156 | ./parameter_storage/1/ordinal | integer | 1 |
| 156 | ./parameter_storage/1/name | string | param_2 |
| 156 | ./parameter_storage/1/data_type | string | int |
| 156 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 156 | ./parameter_storage/2 | object | 4 |
| 156 | ./parameter_storage/2/ordinal | integer | 2 |
| 156 | ./parameter_storage/2/name | string | param_3 |
| 156 | ./parameter_storage/2/data_type | string | int |
| 156 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 156 | ./parameter_storage/3 | object | 4 |
| 156 | ./parameter_storage/3/ordinal | integer | 3 |
| 156 | ./parameter_storage/3/name | string | param_4 |
| 156 | ./parameter_storage/3/data_type | string | int |
| 156 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 156 | ./parameter_storage/4 | object | 4 |
| 156 | ./parameter_storage/4/ordinal | integer | 4 |
| 156 | ./parameter_storage/4/name | string | param_5 |
| 156 | ./parameter_storage/4/data_type | string | int |
| 156 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 156 | ./return_storage | object | 2 |
| 156 | ./return_storage/data_type | string | int |
| 156 | ./return_storage/storage | string | register:00000000:4 |
| 157 | ./parameter_storage | array | 1 |
| 157 | ./parameter_storage/0 | object | 4 |
| 157 | ./parameter_storage/0/ordinal | integer | 0 |
| 157 | ./parameter_storage/0/name | string | param_1 |
| 157 | ./parameter_storage/0/data_type | string | int |
| 157 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 157 | ./return_storage | object | 2 |
| 157 | ./return_storage/data_type | string | undefined |
| 157 | ./return_storage/storage | string | <UNASSIGNED> |
| 158 | ./parameter_storage | array | 0 |
| 158 | ./return_storage | object | 2 |
| 158 | ./return_storage/data_type | string | undefined4 |
| 158 | ./return_storage/storage | string | register:00000000:4 |
| 159 | ./parameter_storage | array | 1 |
| 159 | ./parameter_storage/0 | object | 4 |
| 159 | ./parameter_storage/0/ordinal | integer | 0 |
| 159 | ./parameter_storage/0/name | string | param_1 |
| 159 | ./parameter_storage/0/data_type | string | uint |
| 159 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 159 | ./return_storage | object | 2 |
| 159 | ./return_storage/data_type | string | int |
| 159 | ./return_storage/storage | string | register:00000000:4 |
| 160 | ./parameter_storage | array | 1 |
| 160 | ./parameter_storage/0 | object | 4 |
| 160 | ./parameter_storage/0/ordinal | integer | 0 |
| 160 | ./parameter_storage/0/name | string | param_1 |
| 160 | ./parameter_storage/0/data_type | string | int * |
| 160 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 160 | ./return_storage | object | 2 |
| 160 | ./return_storage/data_type | string | undefined4 |
| 160 | ./return_storage/storage | string | register:00000000:4 |
| 161 | ./parameter_storage | array | 7 |
| 161 | ./parameter_storage/0 | object | 4 |
| 161 | ./parameter_storage/0/ordinal | integer | 0 |
| 161 | ./parameter_storage/0/name | string | param_1 |
| 161 | ./parameter_storage/0/data_type | string | undefined4 |
| 161 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 161 | ./parameter_storage/1 | object | 4 |
| 161 | ./parameter_storage/1/ordinal | integer | 1 |
| 161 | ./parameter_storage/1/name | string | param_2 |
| 161 | ./parameter_storage/1/data_type | string | uint |
| 161 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 161 | ./parameter_storage/2 | object | 4 |
| 161 | ./parameter_storage/2/ordinal | integer | 2 |
| 161 | ./parameter_storage/2/name | string | param_3 |
| 161 | ./parameter_storage/2/data_type | string | int |
| 161 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 161 | ./parameter_storage/3 | object | 4 |
| 161 | ./parameter_storage/3/ordinal | integer | 3 |
| 161 | ./parameter_storage/3/name | string | param_4 |
| 161 | ./parameter_storage/3/data_type | string | int |
| 161 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 161 | ./parameter_storage/4 | object | 4 |
| 161 | ./parameter_storage/4/ordinal | integer | 4 |
| 161 | ./parameter_storage/4/name | string | param_5 |
| 161 | ./parameter_storage/4/data_type | string | int |
| 161 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 161 | ./parameter_storage/5 | object | 4 |
| 161 | ./parameter_storage/5/ordinal | integer | 5 |
| 161 | ./parameter_storage/5/name | string | param_6 |
| 161 | ./parameter_storage/5/data_type | string | int |
| 161 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 161 | ./parameter_storage/6 | object | 4 |
| 161 | ./parameter_storage/6/ordinal | integer | 6 |
| 161 | ./parameter_storage/6/name | string | param_7 |
| 161 | ./parameter_storage/6/data_type | string | char * |
| 161 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 161 | ./return_storage | object | 2 |
| 161 | ./return_storage/data_type | string | int |
| 161 | ./return_storage/storage | string | register:00000000:4 |
| 162 | ./parameter_storage | array | 1 |
| 162 | ./parameter_storage/0 | object | 4 |
| 162 | ./parameter_storage/0/ordinal | integer | 0 |
| 162 | ./parameter_storage/0/name | string | param_1 |
| 162 | ./parameter_storage/0/data_type | string | int |
| 162 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 162 | ./return_storage | object | 2 |
| 162 | ./return_storage/data_type | string | undefined |
| 162 | ./return_storage/storage | string | <UNASSIGNED> |
| 163 | ./parameter_storage | array | 1 |
| 163 | ./parameter_storage/0 | object | 4 |
| 163 | ./parameter_storage/0/ordinal | integer | 0 |
| 163 | ./parameter_storage/0/name | string | param_1 |
| 163 | ./parameter_storage/0/data_type | string | undefined4 * |
| 163 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 163 | ./return_storage | object | 2 |
| 163 | ./return_storage/data_type | string | undefined4 |
| 163 | ./return_storage/storage | string | register:00000000:4 |
| 164 | ./parameter_storage | array | 1 |
| 164 | ./parameter_storage/0 | object | 4 |
| 164 | ./parameter_storage/0/ordinal | integer | 0 |
| 164 | ./parameter_storage/0/name | string | param_1 |
| 164 | ./parameter_storage/0/data_type | string | int |
| 164 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 164 | ./return_storage | object | 2 |
| 164 | ./return_storage/data_type | string | undefined |
| 164 | ./return_storage/storage | string | <UNASSIGNED> |
| 165 | ./parameter_storage | array | 4 |
| 165 | ./parameter_storage/0 | object | 4 |
| 165 | ./parameter_storage/0/ordinal | integer | 0 |
| 165 | ./parameter_storage/0/name | string | param_1 |
| 165 | ./parameter_storage/0/data_type | string | int |
| 165 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 165 | ./parameter_storage/1 | object | 4 |
| 165 | ./parameter_storage/1/ordinal | integer | 1 |
| 165 | ./parameter_storage/1/name | string | param_2 |
| 165 | ./parameter_storage/1/data_type | string | undefined4 |
| 165 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 165 | ./parameter_storage/2 | object | 4 |
| 165 | ./parameter_storage/2/ordinal | integer | 2 |
| 165 | ./parameter_storage/2/name | string | param_3 |
| 165 | ./parameter_storage/2/data_type | string | undefined4 |
| 165 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 165 | ./parameter_storage/3 | object | 4 |
| 165 | ./parameter_storage/3/ordinal | integer | 3 |
| 165 | ./parameter_storage/3/name | string | param_4 |
| 165 | ./parameter_storage/3/data_type | string | undefined4 |
| 165 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 165 | ./return_storage | object | 2 |
| 165 | ./return_storage/data_type | string | undefined4 |
| 165 | ./return_storage/storage | string | register:00000000:4 |
| 166 | ./parameter_storage | array | 2 |
| 166 | ./parameter_storage/0 | object | 4 |
| 166 | ./parameter_storage/0/ordinal | integer | 0 |
| 166 | ./parameter_storage/0/name | string | param_1 |
| 166 | ./parameter_storage/0/data_type | string | LPCSTR |
| 166 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 166 | ./parameter_storage/1 | object | 4 |
| 166 | ./parameter_storage/1/ordinal | integer | 1 |
| 166 | ./parameter_storage/1/name | string | param_2 |
| 166 | ./parameter_storage/1/data_type | string | char * |
| 166 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 166 | ./return_storage | object | 2 |
| 166 | ./return_storage/data_type | string | undefined4 |
| 166 | ./return_storage/storage | string | register:00000000:4 |
| 167 | ./parameter_storage | array | 0 |
| 167 | ./return_storage | object | 2 |
| 167 | ./return_storage/data_type | string | undefined |
| 167 | ./return_storage/storage | string | <UNASSIGNED> |
| 168 | ./parameter_storage | array | 1 |
| 168 | ./parameter_storage/0 | object | 4 |
| 168 | ./parameter_storage/0/ordinal | integer | 0 |
| 168 | ./parameter_storage/0/name | string | param_1 |
| 168 | ./parameter_storage/0/data_type | string | char * |
| 168 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 168 | ./return_storage | object | 2 |
| 168 | ./return_storage/data_type | string | undefined4 |
| 168 | ./return_storage/storage | string | register:00000000:4 |
| 169 | ./parameter_storage | array | 1 |
| 169 | ./parameter_storage/0 | object | 4 |
| 169 | ./parameter_storage/0/ordinal | integer | 0 |
| 169 | ./parameter_storage/0/name | string | param_1 |
| 169 | ./parameter_storage/0/data_type | string | int |
| 169 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 169 | ./return_storage | object | 2 |
| 169 | ./return_storage/data_type | string | undefined |
| 169 | ./return_storage/storage | string | <UNASSIGNED> |
| 170 | ./parameter_storage | array | 0 |
| 170 | ./return_storage | object | 2 |
| 170 | ./return_storage/data_type | string | undefined4 |
| 170 | ./return_storage/storage | string | register:00000000:4 |
| 171 | ./parameter_storage | array | 1 |
| 171 | ./parameter_storage/0 | object | 4 |
| 171 | ./parameter_storage/0/ordinal | integer | 0 |
| 171 | ./parameter_storage/0/name | string | param_1 |
| 171 | ./parameter_storage/0/data_type | string | int |
| 171 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 171 | ./return_storage | object | 2 |
| 171 | ./return_storage/data_type | string | undefined |
| 171 | ./return_storage/storage | string | <UNASSIGNED> |
| 172 | ./parameter_storage | array | 0 |
| 172 | ./return_storage | object | 2 |
| 172 | ./return_storage/data_type | string | int |
| 172 | ./return_storage/storage | string | register:00000000:4 |
| 173 | ./parameter_storage | array | 3 |
| 173 | ./parameter_storage/0 | object | 4 |
| 173 | ./parameter_storage/0/ordinal | integer | 0 |
| 173 | ./parameter_storage/0/name | string | param_1 |
| 173 | ./parameter_storage/0/data_type | string | int |
| 173 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 173 | ./parameter_storage/1 | object | 4 |
| 173 | ./parameter_storage/1/ordinal | integer | 1 |
| 173 | ./parameter_storage/1/name | string | param_2 |
| 173 | ./parameter_storage/1/data_type | string | int |
| 173 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 173 | ./parameter_storage/2 | object | 4 |
| 173 | ./parameter_storage/2/ordinal | integer | 2 |
| 173 | ./parameter_storage/2/name | string | param_3 |
| 173 | ./parameter_storage/2/data_type | string | int |
| 173 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 173 | ./return_storage | object | 2 |
| 173 | ./return_storage/data_type | string | bool |
| 173 | ./return_storage/storage | string | register:00000000:1 |
| 174 | ./parameter_storage | array | 0 |
| 174 | ./return_storage | object | 2 |
| 174 | ./return_storage/data_type | string | undefined |
| 174 | ./return_storage/storage | string | <UNASSIGNED> |
| 175 | ./parameter_storage | array | 1 |
| 175 | ./parameter_storage/0 | object | 4 |
| 175 | ./parameter_storage/0/ordinal | integer | 0 |
| 175 | ./parameter_storage/0/name | string | param_1 |
| 175 | ./parameter_storage/0/data_type | string | int |
| 175 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 175 | ./return_storage | object | 2 |
| 175 | ./return_storage/data_type | string | char * |
| 175 | ./return_storage/storage | string | register:00000000:4 |
| 176 | ./parameter_storage | array | 1 |
| 176 | ./parameter_storage/0 | object | 4 |
| 176 | ./parameter_storage/0/ordinal | integer | 0 |
| 176 | ./parameter_storage/0/name | string | param_1 |
| 176 | ./parameter_storage/0/data_type | string | char * |
| 176 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 176 | ./return_storage | object | 2 |
| 176 | ./return_storage/data_type | string | undefined |
| 176 | ./return_storage/storage | string | <UNASSIGNED> |
| 177 | ./parameter_storage | array | 1 |
| 177 | ./parameter_storage/0 | object | 4 |
| 177 | ./parameter_storage/0/ordinal | integer | 0 |
| 177 | ./parameter_storage/0/name | string | param_1 |
| 177 | ./parameter_storage/0/data_type | string | LPCSTR |
| 177 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 177 | ./return_storage | object | 2 |
| 177 | ./return_storage/data_type | string | undefined4 |
| 177 | ./return_storage/storage | string | register:00000000:4 |
| 178 | ./parameter_storage | array | 1 |
| 178 | ./parameter_storage/0 | object | 4 |
| 178 | ./parameter_storage/0/ordinal | integer | 0 |
| 178 | ./parameter_storage/0/name | string | param_1 |
| 178 | ./parameter_storage/0/data_type | string | char * |
| 178 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 178 | ./return_storage | object | 2 |
| 178 | ./return_storage/data_type | string | undefined4 |
| 178 | ./return_storage/storage | string | register:00000000:4 |
| 179 | ./parameter_storage | array | 1 |
| 179 | ./parameter_storage/0 | object | 4 |
| 179 | ./parameter_storage/0/ordinal | integer | 0 |
| 179 | ./parameter_storage/0/name | string | param_1 |
| 179 | ./parameter_storage/0/data_type | string | char * |
| 179 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 179 | ./return_storage | object | 2 |
| 179 | ./return_storage/data_type | string | int |
| 179 | ./return_storage/storage | string | register:00000000:4 |
| 180 | ./parameter_storage | array | 2 |
| 180 | ./parameter_storage/0 | object | 4 |
| 180 | ./parameter_storage/0/ordinal | integer | 0 |
| 180 | ./parameter_storage/0/name | string | param_1 |
| 180 | ./parameter_storage/0/data_type | string | LPCSTR |
| 180 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 180 | ./parameter_storage/1 | object | 4 |
| 180 | ./parameter_storage/1/ordinal | integer | 1 |
| 180 | ./parameter_storage/1/name | string | param_2 |
| 180 | ./parameter_storage/1/data_type | string | char * |
| 180 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 180 | ./return_storage | object | 2 |
| 180 | ./return_storage/data_type | string | int * |
| 180 | ./return_storage/storage | string | register:00000000:4 |
| 181 | ./parameter_storage | array | 2 |
| 181 | ./parameter_storage/0 | object | 4 |
| 181 | ./parameter_storage/0/ordinal | integer | 0 |
| 181 | ./parameter_storage/0/name | string | param_1 |
| 181 | ./parameter_storage/0/data_type | string | uint |
| 181 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 181 | ./parameter_storage/1 | object | 4 |
| 181 | ./parameter_storage/1/ordinal | integer | 1 |
| 181 | ./parameter_storage/1/name | string | param_2 |
| 181 | ./parameter_storage/1/data_type | string | int * |
| 181 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 181 | ./return_storage | object | 2 |
| 181 | ./return_storage/data_type | string | undefined |
| 181 | ./return_storage/storage | string | <UNASSIGNED> |
| 182 | ./parameter_storage | array | 2 |
| 182 | ./parameter_storage/0 | object | 4 |
| 182 | ./parameter_storage/0/ordinal | integer | 0 |
| 182 | ./parameter_storage/0/name | string | param_1 |
| 182 | ./parameter_storage/0/data_type | string | int * |
| 182 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 182 | ./parameter_storage/1 | object | 4 |
| 182 | ./parameter_storage/1/ordinal | integer | 1 |
| 182 | ./parameter_storage/1/name | string | param_2 |
| 182 | ./parameter_storage/1/data_type | string | int * |
| 182 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 182 | ./return_storage | object | 2 |
| 182 | ./return_storage/data_type | string | undefined |
| 182 | ./return_storage/storage | string | <UNASSIGNED> |
| 183 | ./parameter_storage | array | 0 |
| 183 | ./return_storage | object | 2 |
| 183 | ./return_storage/data_type | string | undefined |
| 183 | ./return_storage/storage | string | <UNASSIGNED> |
| 184 | ./parameter_storage | array | 1 |
| 184 | ./parameter_storage/0 | object | 4 |
| 184 | ./parameter_storage/0/ordinal | integer | 0 |
| 184 | ./parameter_storage/0/name | string | param_1 |
| 184 | ./parameter_storage/0/data_type | string | int |
| 184 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 184 | ./return_storage | object | 2 |
| 184 | ./return_storage/data_type | string | undefined |
| 184 | ./return_storage/storage | string | <UNASSIGNED> |
| 185 | ./parameter_storage | array | 4 |
| 185 | ./parameter_storage/0 | object | 4 |
| 185 | ./parameter_storage/0/ordinal | integer | 0 |
| 185 | ./parameter_storage/0/name | string | param_1 |
| 185 | ./parameter_storage/0/data_type | string | int |
| 185 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 185 | ./parameter_storage/1 | object | 4 |
| 185 | ./parameter_storage/1/ordinal | integer | 1 |
| 185 | ./parameter_storage/1/name | string | param_2 |
| 185 | ./parameter_storage/1/data_type | string | int |
| 185 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 185 | ./parameter_storage/2 | object | 4 |
| 185 | ./parameter_storage/2/ordinal | integer | 2 |
| 185 | ./parameter_storage/2/name | string | param_3 |
| 185 | ./parameter_storage/2/data_type | string | int |
| 185 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 185 | ./parameter_storage/3 | object | 4 |
| 185 | ./parameter_storage/3/ordinal | integer | 3 |
| 185 | ./parameter_storage/3/name | string | param_4 |
| 185 | ./parameter_storage/3/data_type | string | int |
| 185 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 185 | ./return_storage | object | 2 |
| 185 | ./return_storage/data_type | string | int |
| 185 | ./return_storage/storage | string | register:00000000:4 |
| 186 | ./parameter_storage | array | 0 |
| 186 | ./return_storage | object | 2 |
| 186 | ./return_storage/data_type | string | undefined4 |
| 186 | ./return_storage/storage | string | register:00000000:4 |
| 187 | ./parameter_storage | array | 1 |
| 187 | ./parameter_storage/0 | object | 4 |
| 187 | ./parameter_storage/0/ordinal | integer | 0 |
| 187 | ./parameter_storage/0/name | string | param_1 |
| 187 | ./parameter_storage/0/data_type | string | int |
| 187 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 187 | ./return_storage | object | 2 |
| 187 | ./return_storage/data_type | string | int |
| 187 | ./return_storage/storage | string | register:00000000:4 |
| 188 | ./parameter_storage | array | 4 |
| 188 | ./parameter_storage/0 | object | 4 |
| 188 | ./parameter_storage/0/ordinal | integer | 0 |
| 188 | ./parameter_storage/0/name | string | param_1 |
| 188 | ./parameter_storage/0/data_type | string | int |
| 188 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 188 | ./parameter_storage/1 | object | 4 |
| 188 | ./parameter_storage/1/ordinal | integer | 1 |
| 188 | ./parameter_storage/1/name | string | param_2 |
| 188 | ./parameter_storage/1/data_type | string | int |
| 188 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 188 | ./parameter_storage/2 | object | 4 |
| 188 | ./parameter_storage/2/ordinal | integer | 2 |
| 188 | ./parameter_storage/2/name | string | param_3 |
| 188 | ./parameter_storage/2/data_type | string | int |
| 188 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 188 | ./parameter_storage/3 | object | 4 |
| 188 | ./parameter_storage/3/ordinal | integer | 3 |
| 188 | ./parameter_storage/3/name | string | param_4 |
| 188 | ./parameter_storage/3/data_type | string | int |
| 188 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 188 | ./return_storage | object | 2 |
| 188 | ./return_storage/data_type | string | undefined |
| 188 | ./return_storage/storage | string | <UNASSIGNED> |
| 189 | ./parameter_storage | array | 2 |
| 189 | ./parameter_storage/0 | object | 4 |
| 189 | ./parameter_storage/0/ordinal | integer | 0 |
| 189 | ./parameter_storage/0/name | string | param_1 |
| 189 | ./parameter_storage/0/data_type | string | undefined4 |
| 189 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 189 | ./parameter_storage/1 | object | 4 |
| 189 | ./parameter_storage/1/ordinal | integer | 1 |
| 189 | ./parameter_storage/1/name | string | param_2 |
| 189 | ./parameter_storage/1/data_type | string | undefined4 |
| 189 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 189 | ./return_storage | object | 2 |
| 189 | ./return_storage/data_type | string | undefined |
| 189 | ./return_storage/storage | string | <UNASSIGNED> |
| 190 | ./parameter_storage | array | 2 |
| 190 | ./parameter_storage/0 | object | 4 |
| 190 | ./parameter_storage/0/ordinal | integer | 0 |
| 190 | ./parameter_storage/0/name | string | param_1 |
| 190 | ./parameter_storage/0/data_type | string | undefined4 |
| 190 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 190 | ./parameter_storage/1 | object | 4 |
| 190 | ./parameter_storage/1/ordinal | integer | 1 |
| 190 | ./parameter_storage/1/name | string | param_2 |
| 190 | ./parameter_storage/1/data_type | string | undefined4 |
| 190 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 190 | ./return_storage | object | 2 |
| 190 | ./return_storage/data_type | string | undefined |
| 190 | ./return_storage/storage | string | <UNASSIGNED> |
| 191 | ./parameter_storage | array | 0 |
| 191 | ./return_storage | object | 2 |
| 191 | ./return_storage/data_type | string | uint |
| 191 | ./return_storage/storage | string | register:00000000:4 |
| 192 | ./parameter_storage | array | 0 |
| 192 | ./return_storage | object | 2 |
| 192 | ./return_storage/data_type | string | undefined |
| 192 | ./return_storage/storage | string | <UNASSIGNED> |
| 193 | ./parameter_storage | array | 4 |
| 193 | ./parameter_storage/0 | object | 4 |
| 193 | ./parameter_storage/0/ordinal | integer | 0 |
| 193 | ./parameter_storage/0/name | string | param_1 |
| 193 | ./parameter_storage/0/data_type | string | undefined4 |
| 193 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 193 | ./parameter_storage/1 | object | 4 |
| 193 | ./parameter_storage/1/ordinal | integer | 1 |
| 193 | ./parameter_storage/1/name | string | param_2 |
| 193 | ./parameter_storage/1/data_type | string | undefined4 |
| 193 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 193 | ./parameter_storage/2 | object | 4 |
| 193 | ./parameter_storage/2/ordinal | integer | 2 |
| 193 | ./parameter_storage/2/name | string | param_3 |
| 193 | ./parameter_storage/2/data_type | string | undefined4 |
| 193 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 193 | ./parameter_storage/3 | object | 4 |
| 193 | ./parameter_storage/3/ordinal | integer | 3 |
| 193 | ./parameter_storage/3/name | string | param_4 |
| 193 | ./parameter_storage/3/data_type | string | undefined4 |
| 193 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 193 | ./return_storage | object | 2 |
| 193 | ./return_storage/data_type | string | bool |
| 193 | ./return_storage/storage | string | register:00000000:1 |
| 194 | ./parameter_storage | array | 5 |
| 194 | ./parameter_storage/0 | object | 4 |
| 194 | ./parameter_storage/0/ordinal | integer | 0 |
| 194 | ./parameter_storage/0/name | string | param_1 |
| 194 | ./parameter_storage/0/data_type | string | undefined4 |
| 194 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 194 | ./parameter_storage/1 | object | 4 |
| 194 | ./parameter_storage/1/ordinal | integer | 1 |
| 194 | ./parameter_storage/1/name | string | param_2 |
| 194 | ./parameter_storage/1/data_type | string | int |
| 194 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 194 | ./parameter_storage/2 | object | 4 |
| 194 | ./parameter_storage/2/ordinal | integer | 2 |
| 194 | ./parameter_storage/2/name | string | param_3 |
| 194 | ./parameter_storage/2/data_type | string | int |
| 194 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 194 | ./parameter_storage/3 | object | 4 |
| 194 | ./parameter_storage/3/ordinal | integer | 3 |
| 194 | ./parameter_storage/3/name | string | param_4 |
| 194 | ./parameter_storage/3/data_type | string | int |
| 194 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 194 | ./parameter_storage/4 | object | 4 |
| 194 | ./parameter_storage/4/ordinal | integer | 4 |
| 194 | ./parameter_storage/4/name | string | param_5 |
| 194 | ./parameter_storage/4/data_type | string | int * |
| 194 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 194 | ./return_storage | object | 2 |
| 194 | ./return_storage/data_type | string | undefined4 |
| 194 | ./return_storage/storage | string | register:00000000:4 |
| 195 | ./parameter_storage | array | 2 |
| 195 | ./parameter_storage/0 | object | 4 |
| 195 | ./parameter_storage/0/ordinal | integer | 0 |
| 195 | ./parameter_storage/0/name | string | param_1 |
| 195 | ./parameter_storage/0/data_type | string | undefined4 * |
| 195 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 195 | ./parameter_storage/1 | object | 4 |
| 195 | ./parameter_storage/1/ordinal | integer | 1 |
| 195 | ./parameter_storage/1/name | string | param_2 |
| 195 | ./parameter_storage/1/data_type | string | undefined4 |
| 195 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 195 | ./return_storage | object | 2 |
| 195 | ./return_storage/data_type | string | undefined4 * |
| 195 | ./return_storage/storage | string | register:00000000:4 |
| 196 | ./parameter_storage | array | 4 |
| 196 | ./parameter_storage/0 | object | 4 |
| 196 | ./parameter_storage/0/ordinal | integer | 0 |
| 196 | ./parameter_storage/0/name | string | param_1 |
| 196 | ./parameter_storage/0/data_type | string | int |
| 196 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 196 | ./parameter_storage/1 | object | 4 |
| 196 | ./parameter_storage/1/ordinal | integer | 1 |
| 196 | ./parameter_storage/1/name | string | param_2 |
| 196 | ./parameter_storage/1/data_type | string | int |
| 196 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 196 | ./parameter_storage/2 | object | 4 |
| 196 | ./parameter_storage/2/ordinal | integer | 2 |
| 196 | ./parameter_storage/2/name | string | param_3 |
| 196 | ./parameter_storage/2/data_type | string | int |
| 196 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 196 | ./parameter_storage/3 | object | 4 |
| 196 | ./parameter_storage/3/ordinal | integer | 3 |
| 196 | ./parameter_storage/3/name | string | param_4 |
| 196 | ./parameter_storage/3/data_type | string | int |
| 196 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 196 | ./return_storage | object | 2 |
| 196 | ./return_storage/data_type | string | int |
| 196 | ./return_storage/storage | string | register:00000000:4 |
| 197 | ./parameter_storage | array | 5 |
| 197 | ./parameter_storage/0 | object | 4 |
| 197 | ./parameter_storage/0/ordinal | integer | 0 |
| 197 | ./parameter_storage/0/name | string | param_1 |
| 197 | ./parameter_storage/0/data_type | string | int |
| 197 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 197 | ./parameter_storage/1 | object | 4 |
| 197 | ./parameter_storage/1/ordinal | integer | 1 |
| 197 | ./parameter_storage/1/name | string | param_2 |
| 197 | ./parameter_storage/1/data_type | string | int |
| 197 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 197 | ./parameter_storage/2 | object | 4 |
| 197 | ./parameter_storage/2/ordinal | integer | 2 |
| 197 | ./parameter_storage/2/name | string | param_3 |
| 197 | ./parameter_storage/2/data_type | string | int * |
| 197 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 197 | ./parameter_storage/3 | object | 4 |
| 197 | ./parameter_storage/3/ordinal | integer | 3 |
| 197 | ./parameter_storage/3/name | string | param_4 |
| 197 | ./parameter_storage/3/data_type | string | int * |
| 197 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 197 | ./parameter_storage/4 | object | 4 |
| 197 | ./parameter_storage/4/ordinal | integer | 4 |
| 197 | ./parameter_storage/4/name | string | param_5 |
| 197 | ./parameter_storage/4/data_type | string | int |
| 197 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 197 | ./return_storage | object | 2 |
| 197 | ./return_storage/data_type | string | bool |
| 197 | ./return_storage/storage | string | register:00000000:1 |
| 198 | ./parameter_storage | array | 8 |
| 198 | ./parameter_storage/0 | object | 4 |
| 198 | ./parameter_storage/0/ordinal | integer | 0 |
| 198 | ./parameter_storage/0/name | string | param_1 |
| 198 | ./parameter_storage/0/data_type | string | uint * |
| 198 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 198 | ./parameter_storage/1 | object | 4 |
| 198 | ./parameter_storage/1/ordinal | integer | 1 |
| 198 | ./parameter_storage/1/name | string | param_2 |
| 198 | ./parameter_storage/1/data_type | string | uint * |
| 198 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 198 | ./parameter_storage/2 | object | 4 |
| 198 | ./parameter_storage/2/ordinal | integer | 2 |
| 198 | ./parameter_storage/2/name | string | param_3 |
| 198 | ./parameter_storage/2/data_type | string | int |
| 198 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 198 | ./parameter_storage/3 | object | 4 |
| 198 | ./parameter_storage/3/ordinal | integer | 3 |
| 198 | ./parameter_storage/3/name | string | param_4 |
| 198 | ./parameter_storage/3/data_type | string | int |
| 198 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 198 | ./parameter_storage/4 | object | 4 |
| 198 | ./parameter_storage/4/ordinal | integer | 4 |
| 198 | ./parameter_storage/4/name | string | param_5 |
| 198 | ./parameter_storage/4/data_type | string | int * |
| 198 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 198 | ./parameter_storage/5 | object | 4 |
| 198 | ./parameter_storage/5/ordinal | integer | 5 |
| 198 | ./parameter_storage/5/name | string | param_6 |
| 198 | ./parameter_storage/5/data_type | string | int |
| 198 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 198 | ./parameter_storage/6 | object | 4 |
| 198 | ./parameter_storage/6/ordinal | integer | 6 |
| 198 | ./parameter_storage/6/name | string | param_7 |
| 198 | ./parameter_storage/6/data_type | string | uint |
| 198 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 198 | ./parameter_storage/7 | object | 4 |
| 198 | ./parameter_storage/7/ordinal | integer | 7 |
| 198 | ./parameter_storage/7/name | string | param_8 |
| 198 | ./parameter_storage/7/data_type | string | uint |
| 198 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 198 | ./return_storage | object | 2 |
| 198 | ./return_storage/data_type | string | int |
| 198 | ./return_storage/storage | string | register:00000000:4 |
| 199 | ./parameter_storage | array | 1 |
| 199 | ./parameter_storage/0 | object | 4 |
| 199 | ./parameter_storage/0/ordinal | integer | 0 |
| 199 | ./parameter_storage/0/name | string | param_1 |
| 199 | ./parameter_storage/0/data_type | string | int * |
| 199 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 199 | ./return_storage | object | 2 |
| 199 | ./return_storage/data_type | string | int * |
| 199 | ./return_storage/storage | string | register:00000000:4 |
| 200 | ./parameter_storage | array | 1 |
| 200 | ./parameter_storage/0 | object | 4 |
| 200 | ./parameter_storage/0/ordinal | integer | 0 |
| 200 | ./parameter_storage/0/name | string | param_1 |
| 200 | ./parameter_storage/0/data_type | string | int * |
| 200 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 200 | ./return_storage | object | 2 |
| 200 | ./return_storage/data_type | string | undefined |
| 200 | ./return_storage/storage | string | <UNASSIGNED> |
| 201 | ./parameter_storage | array | 2 |
| 201 | ./parameter_storage/0 | object | 4 |
| 201 | ./parameter_storage/0/ordinal | integer | 0 |
| 201 | ./parameter_storage/0/name | string | param_1 |
| 201 | ./parameter_storage/0/data_type | string | int * |
| 201 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 201 | ./parameter_storage/1 | object | 4 |
| 201 | ./parameter_storage/1/ordinal | integer | 1 |
| 201 | ./parameter_storage/1/name | string | param_2 |
| 201 | ./parameter_storage/1/data_type | string | size_t |
| 201 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 201 | ./return_storage | object | 2 |
| 201 | ./return_storage/data_type | string | undefined |
| 201 | ./return_storage/storage | string | <UNASSIGNED> |
| 202 | ./parameter_storage | array | 0 |
| 202 | ./return_storage | object | 2 |
| 202 | ./return_storage/data_type | string | undefined |
| 202 | ./return_storage/storage | string | <UNASSIGNED> |
| 203 | ./parameter_storage | array | 0 |
| 203 | ./return_storage | object | 2 |
| 203 | ./return_storage/data_type | string | undefined |
| 203 | ./return_storage/storage | string | <UNASSIGNED> |
| 204 | ./parameter_storage | array | 0 |
| 204 | ./return_storage | object | 2 |
| 204 | ./return_storage/data_type | string | undefined |
| 204 | ./return_storage/storage | string | <UNASSIGNED> |
| 205 | ./parameter_storage | array | 0 |
| 205 | ./return_storage | object | 2 |
| 205 | ./return_storage/data_type | string | undefined |
| 205 | ./return_storage/storage | string | <UNASSIGNED> |
| 206 | ./parameter_storage | array | 0 |
| 206 | ./return_storage | object | 2 |
| 206 | ./return_storage/data_type | string | undefined |
| 206 | ./return_storage/storage | string | <UNASSIGNED> |
| 207 | ./parameter_storage | array | 0 |
| 207 | ./return_storage | object | 2 |
| 207 | ./return_storage/data_type | string | undefined |
| 207 | ./return_storage/storage | string | <UNASSIGNED> |
| 208 | ./parameter_storage | array | 0 |
| 208 | ./return_storage | object | 2 |
| 208 | ./return_storage/data_type | string | undefined |
| 208 | ./return_storage/storage | string | <UNASSIGNED> |
| 209 | ./parameter_storage | array | 1 |
| 209 | ./parameter_storage/0 | object | 4 |
| 209 | ./parameter_storage/0/ordinal | integer | 0 |
| 209 | ./parameter_storage/0/name | string | param_1 |
| 209 | ./parameter_storage/0/data_type | string | UINT |
| 209 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 209 | ./return_storage | object | 2 |
| 209 | ./return_storage/data_type | string | undefined |
| 209 | ./return_storage/storage | string | <UNASSIGNED> |
| 210 | ./parameter_storage | array | 1 |
| 210 | ./parameter_storage/0 | object | 4 |
| 210 | ./parameter_storage/0/ordinal | integer | 0 |
| 210 | ./parameter_storage/0/name | string | _Code |
| 210 | ./parameter_storage/0/data_type | string | int |
| 210 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 210 | ./return_storage | object | 2 |
| 210 | ./return_storage/data_type | string | void |
| 210 | ./return_storage/storage | string | <VOID> |
| 211 | ./parameter_storage | array | 3 |
| 211 | ./parameter_storage/0 | object | 4 |
| 211 | ./parameter_storage/0/ordinal | integer | 0 |
| 211 | ./parameter_storage/0/name | string | param_1 |
| 211 | ./parameter_storage/0/data_type | string | UINT |
| 211 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 211 | ./parameter_storage/1 | object | 4 |
| 211 | ./parameter_storage/1/ordinal | integer | 1 |
| 211 | ./parameter_storage/1/name | string | param_2 |
| 211 | ./parameter_storage/1/data_type | string | int |
| 211 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 211 | ./parameter_storage/2 | object | 4 |
| 211 | ./parameter_storage/2/ordinal | integer | 2 |
| 211 | ./parameter_storage/2/name | string | param_3 |
| 211 | ./parameter_storage/2/data_type | string | int |
| 211 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 211 | ./return_storage | object | 2 |
| 211 | ./return_storage/data_type | string | undefined |
| 211 | ./return_storage/storage | string | <UNASSIGNED> |
| 212 | ./parameter_storage | array | 2 |
| 212 | ./parameter_storage/0 | object | 4 |
| 212 | ./parameter_storage/0/ordinal | integer | 0 |
| 212 | ./parameter_storage/0/name | string | param_1 |
| 212 | ./parameter_storage/0/data_type | string | undefined4 * |
| 212 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 212 | ./parameter_storage/1 | object | 4 |
| 212 | ./parameter_storage/1/ordinal | integer | 1 |
| 212 | ./parameter_storage/1/name | string | param_2 |
| 212 | ./parameter_storage/1/data_type | string | undefined4 * |
| 212 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 212 | ./return_storage | object | 2 |
| 212 | ./return_storage/data_type | string | undefined |
| 212 | ./return_storage/storage | string | <UNASSIGNED> |
| 213 | ./parameter_storage | array | 1 |
| 213 | ./parameter_storage/0 | object | 4 |
| 213 | ./parameter_storage/0/ordinal | integer | 0 |
| 213 | ./parameter_storage/0/name | string | param_1 |
| 213 | ./parameter_storage/0/data_type | string | int |
| 213 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 213 | ./return_storage | object | 2 |
| 213 | ./return_storage/data_type | string | undefined |
| 213 | ./return_storage/storage | string | <UNASSIGNED> |
| 214 | ./parameter_storage | array | 1 |
| 214 | ./parameter_storage/0 | object | 4 |
| 214 | ./parameter_storage/0/ordinal | integer | 0 |
| 214 | ./parameter_storage/0/name | string | param_1 |
| 214 | ./parameter_storage/0/data_type | string | int |
| 214 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 214 | ./return_storage | object | 2 |
| 214 | ./return_storage/data_type | string | int |
| 214 | ./return_storage/storage | string | register:00000000:4 |
| 215 | ./parameter_storage | array | 1 |
| 215 | ./parameter_storage/0 | object | 4 |
| 215 | ./parameter_storage/0/ordinal | integer | 0 |
| 215 | ./parameter_storage/0/name | string | param_1 |
| 215 | ./parameter_storage/0/data_type | string | FILE * |
| 215 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 215 | ./return_storage | object | 2 |
| 215 | ./return_storage/data_type | string | undefined4 |
| 215 | ./return_storage/storage | string | register:00000000:4 |
| 216 | ./parameter_storage | array | 4 |
| 216 | ./parameter_storage/0 | object | 4 |
| 216 | ./parameter_storage/0/ordinal | integer | 0 |
| 216 | ./parameter_storage/0/name | string | param_1 |
| 216 | ./parameter_storage/0/data_type | string | char * |
| 216 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 216 | ./parameter_storage/1 | object | 4 |
| 216 | ./parameter_storage/1/ordinal | integer | 1 |
| 216 | ./parameter_storage/1/name | string | param_2 |
| 216 | ./parameter_storage/1/data_type | string | uint |
| 216 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 216 | ./parameter_storage/2 | object | 4 |
| 216 | ./parameter_storage/2/ordinal | integer | 2 |
| 216 | ./parameter_storage/2/name | string | param_3 |
| 216 | ./parameter_storage/2/data_type | string | uint |
| 216 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 216 | ./parameter_storage/3 | object | 4 |
| 216 | ./parameter_storage/3/ordinal | integer | 3 |
| 216 | ./parameter_storage/3/name | string | param_4 |
| 216 | ./parameter_storage/3/data_type | string | int * |
| 216 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 216 | ./return_storage | object | 2 |
| 216 | ./return_storage/data_type | string | uint |
| 216 | ./return_storage/storage | string | register:00000000:4 |
| 217 | ./parameter_storage | array | 3 |
| 217 | ./parameter_storage/0 | object | 4 |
| 217 | ./parameter_storage/0/ordinal | integer | 0 |
| 217 | ./parameter_storage/0/name | string | param_1 |
| 217 | ./parameter_storage/0/data_type | string | int * |
| 217 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 217 | ./parameter_storage/1 | object | 4 |
| 217 | ./parameter_storage/1/ordinal | integer | 1 |
| 217 | ./parameter_storage/1/name | string | param_2 |
| 217 | ./parameter_storage/1/data_type | string | int |
| 217 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 217 | ./parameter_storage/2 | object | 4 |
| 217 | ./parameter_storage/2/ordinal | integer | 2 |
| 217 | ./parameter_storage/2/name | string | param_3 |
| 217 | ./parameter_storage/2/data_type | string | DWORD |
| 217 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 217 | ./return_storage | object | 2 |
| 217 | ./return_storage/data_type | string | int |
| 217 | ./return_storage/storage | string | register:00000000:4 |
| 218 | ./parameter_storage | array | 4 |
| 218 | ./parameter_storage/0 | object | 4 |
| 218 | ./parameter_storage/0/ordinal | integer | 0 |
| 218 | ./parameter_storage/0/name | string | param_1 |
| 218 | ./parameter_storage/0/data_type | string | char * |
| 218 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 218 | ./parameter_storage/1 | object | 4 |
| 218 | ./parameter_storage/1/ordinal | integer | 1 |
| 218 | ./parameter_storage/1/name | string | param_2 |
| 218 | ./parameter_storage/1/data_type | string | uint |
| 218 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 218 | ./parameter_storage/2 | object | 4 |
| 218 | ./parameter_storage/2/ordinal | integer | 2 |
| 218 | ./parameter_storage/2/name | string | param_3 |
| 218 | ./parameter_storage/2/data_type | string | uint |
| 218 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 218 | ./parameter_storage/3 | object | 4 |
| 218 | ./parameter_storage/3/ordinal | integer | 3 |
| 218 | ./parameter_storage/3/name | string | param_4 |
| 218 | ./parameter_storage/3/data_type | string | int * |
| 218 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 218 | ./return_storage | object | 2 |
| 218 | ./return_storage/data_type | string | uint |
| 218 | ./return_storage/storage | string | register:00000000:4 |
| 219 | ./parameter_storage | array | 1 |
| 219 | ./parameter_storage/0 | object | 4 |
| 219 | ./parameter_storage/0/ordinal | integer | 0 |
| 219 | ./parameter_storage/0/name | string | _Size |
| 219 | ./parameter_storage/0/data_type | string | size_t |
| 219 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 219 | ./return_storage | object | 2 |
| 219 | ./return_storage/data_type | string | void * |
| 219 | ./return_storage/storage | string | register:00000000:4 |
| 220 | ./parameter_storage | array | 2 |
| 220 | ./parameter_storage/0 | object | 4 |
| 220 | ./parameter_storage/0/ordinal | integer | 0 |
| 220 | ./parameter_storage/0/name | string | _Size |
| 220 | ./parameter_storage/0/data_type | string | size_t |
| 220 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 220 | ./parameter_storage/1 | object | 4 |
| 220 | ./parameter_storage/1/ordinal | integer | 1 |
| 220 | ./parameter_storage/1/name | string | _NhFlag |
| 220 | ./parameter_storage/1/data_type | string | int |
| 220 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 220 | ./return_storage | object | 2 |
| 220 | ./return_storage/data_type | string | void * |
| 220 | ./return_storage/storage | string | register:00000000:4 |
| 221 | ./parameter_storage | array | 1 |
| 221 | ./parameter_storage/0 | object | 4 |
| 221 | ./parameter_storage/0/ordinal | integer | 0 |
| 221 | ./parameter_storage/0/name | string | param_1 |
| 221 | ./parameter_storage/0/data_type | string | uint * |
| 221 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 221 | ./return_storage | object | 2 |
| 221 | ./return_storage/data_type | string | undefined |
| 221 | ./return_storage/storage | string | <UNASSIGNED> |
| 222 | ./parameter_storage | array | 3 |
| 222 | ./parameter_storage/0 | object | 4 |
| 222 | ./parameter_storage/0/ordinal | integer | 0 |
| 222 | ./parameter_storage/0/name | string | param_1 |
| 222 | ./parameter_storage/0/data_type | string | undefined1 * |
| 222 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 222 | ./parameter_storage/1 | object | 4 |
| 222 | ./parameter_storage/1/ordinal | integer | 1 |
| 222 | ./parameter_storage/1/name | string | param_2 |
| 222 | ./parameter_storage/1/data_type | string | byte * |
| 222 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 222 | ./parameter_storage/2 | object | 4 |
| 222 | ./parameter_storage/2/ordinal | integer | 2 |
| 222 | ./parameter_storage/2/name | string | param_3 |
| 222 | ./parameter_storage/2/data_type | string | undefined4 * |
| 222 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 222 | ./return_storage | object | 2 |
| 222 | ./return_storage/data_type | string | int |
| 222 | ./return_storage/storage | string | register:00000000:4 |
| 223 | ./parameter_storage | array | 2 |
| 223 | ./parameter_storage/0 | object | 4 |
| 223 | ./parameter_storage/0/ordinal | integer | 0 |
| 223 | ./parameter_storage/0/name | string | param_1 |
| 223 | ./parameter_storage/0/data_type | string | uint |
| 223 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 223 | ./parameter_storage/1 | object | 4 |
| 223 | ./parameter_storage/1/ordinal | integer | 1 |
| 223 | ./parameter_storage/1/name | string | param_2 |
| 223 | ./parameter_storage/1/data_type | string | int * |
| 223 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 223 | ./return_storage | object | 2 |
| 223 | ./return_storage/data_type | string | uint |
| 223 | ./return_storage/storage | string | register:00000000:4 |
| 224 | ./parameter_storage | array | 1 |
| 224 | ./parameter_storage/0 | object | 4 |
| 224 | ./parameter_storage/0/ordinal | integer | 0 |
| 224 | ./parameter_storage/0/name | string | param_1 |
| 224 | ./parameter_storage/0/data_type | string | LPVOID |
| 224 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 224 | ./return_storage | object | 2 |
| 224 | ./return_storage/data_type | string | undefined |
| 224 | ./return_storage/storage | string | <UNASSIGNED> |
| 225 | ./parameter_storage | array | 1 |
| 225 | ./parameter_storage/0 | object | 4 |
| 225 | ./parameter_storage/0/ordinal | integer | 0 |
| 225 | ./parameter_storage/0/name | string | param_1 |
| 225 | ./parameter_storage/0/data_type | string | char * |
| 225 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 225 | ./return_storage | object | 2 |
| 225 | ./return_storage/data_type | string | int |
| 225 | ./return_storage/storage | string | register:00000000:4 |
| 226 | ./parameter_storage | array | 3 |
| 226 | ./parameter_storage/0 | object | 4 |
| 226 | ./parameter_storage/0/ordinal | integer | 0 |
| 226 | ./parameter_storage/0/name | string | param_1 |
| 226 | ./parameter_storage/0/data_type | string | LPCSTR |
| 226 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 226 | ./parameter_storage/1 | object | 4 |
| 226 | ./parameter_storage/1/ordinal | integer | 1 |
| 226 | ./parameter_storage/1/name | string | param_2 |
| 226 | ./parameter_storage/1/data_type | string | char * |
| 226 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 226 | ./parameter_storage/2 | object | 4 |
| 226 | ./parameter_storage/2/ordinal | integer | 2 |
| 226 | ./parameter_storage/2/name | string | param_3 |
| 226 | ./parameter_storage/2/data_type | string | uint |
| 226 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 226 | ./return_storage | object | 2 |
| 226 | ./return_storage/data_type | string | undefined |
| 226 | ./return_storage/storage | string | <UNASSIGNED> |
| 227 | ./parameter_storage | array | 2 |
| 227 | ./parameter_storage/0 | object | 4 |
| 227 | ./parameter_storage/0/ordinal | integer | 0 |
| 227 | ./parameter_storage/0/name | string | param_1 |
| 227 | ./parameter_storage/0/data_type | string | LPCSTR |
| 227 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 227 | ./parameter_storage/1 | object | 4 |
| 227 | ./parameter_storage/1/ordinal | integer | 1 |
| 227 | ./parameter_storage/1/name | string | param_2 |
| 227 | ./parameter_storage/1/data_type | string | char * |
| 227 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 227 | ./return_storage | object | 2 |
| 227 | ./return_storage/data_type | string | undefined |
| 227 | ./return_storage/storage | string | <UNASSIGNED> |
| 228 | ./parameter_storage | array | 1 |
| 228 | ./parameter_storage/0 | object | 4 |
| 228 | ./parameter_storage/0/ordinal | integer | 0 |
| 228 | ./parameter_storage/0/name | string | param_1 |
| 228 | ./parameter_storage/0/data_type | string | undefined4 * |
| 228 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 228 | ./return_storage | object | 2 |
| 228 | ./return_storage/data_type | string | uint |
| 228 | ./return_storage/storage | string | register:00000000:4 |
| 229 | ./parameter_storage | array | 3 |
| 229 | ./parameter_storage/0 | object | 4 |
| 229 | ./parameter_storage/0/ordinal | integer | 0 |
| 229 | ./parameter_storage/0/name | string | param_1 |
| 229 | ./parameter_storage/0/data_type | string | undefined1 * |
| 229 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 229 | ./parameter_storage/1 | object | 4 |
| 229 | ./parameter_storage/1/ordinal | integer | 1 |
| 229 | ./parameter_storage/1/name | string | param_2 |
| 229 | ./parameter_storage/1/data_type | string | byte * |
| 229 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 229 | ./parameter_storage/2 | object | 4 |
| 229 | ./parameter_storage/2/ordinal | integer | 2 |
| 229 | ./parameter_storage/2/name | string | param_3 |
| 229 | ./parameter_storage/2/data_type | string | undefined4 |
| 229 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 229 | ./return_storage | object | 2 |
| 229 | ./return_storage/data_type | string | int |
| 229 | ./return_storage/storage | string | register:00000000:4 |
| 230 | ./parameter_storage | array | 2 |
| 230 | ./parameter_storage/0 | object | 4 |
| 230 | ./parameter_storage/0/ordinal | integer | 0 |
| 230 | ./parameter_storage/0/name | string | param_1 |
| 230 | ./parameter_storage/0/data_type | string | byte * |
| 230 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 230 | ./parameter_storage/1 | object | 4 |
| 230 | ./parameter_storage/1/ordinal | integer | 1 |
| 230 | ./parameter_storage/1/name | string | param_2 |
| 230 | ./parameter_storage/1/data_type | string | undefined4 |
| 230 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 230 | ./return_storage | object | 2 |
| 230 | ./return_storage/data_type | string | int |
| 230 | ./return_storage/storage | string | register:00000000:4 |
| 231 | ./parameter_storage | array | 2 |
| 231 | ./parameter_storage/0 | object | 4 |
| 231 | ./parameter_storage/0/ordinal | integer | 0 |
| 231 | ./parameter_storage/0/name | string | this |
| 231 | ./parameter_storage/0/data_type | string | void * |
| 231 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 231 | ./parameter_storage/1 | object | 4 |
| 231 | ./parameter_storage/1/ordinal | integer | 1 |
| 231 | ./parameter_storage/1/name | string | param_1 |
| 231 | ./parameter_storage/1/data_type | string | byte * |
| 231 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 231 | ./return_storage | object | 2 |
| 231 | ./return_storage/data_type | string | int |
| 231 | ./return_storage/storage | string | register:00000000:4 |
| 232 | ./parameter_storage | array | 2 |
| 232 | ./parameter_storage/0 | object | 4 |
| 232 | ./parameter_storage/0/ordinal | integer | 0 |
| 232 | ./parameter_storage/0/name | string | this |
| 232 | ./parameter_storage/0/data_type | string | void * |
| 232 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 232 | ./parameter_storage/1 | object | 4 |
| 232 | ./parameter_storage/1/ordinal | integer | 1 |
| 232 | ./parameter_storage/1/name | string | param_1 |
| 232 | ./parameter_storage/1/data_type | string | byte * |
| 232 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 232 | ./return_storage | object | 2 |
| 232 | ./return_storage/data_type | string | undefined |
| 232 | ./return_storage/storage | string | <UNASSIGNED> |
| 233 | ./parameter_storage | array | 2 |
| 233 | ./parameter_storage/0 | object | 4 |
| 233 | ./parameter_storage/0/ordinal | integer | 0 |
| 233 | ./parameter_storage/0/name | string | this |
| 233 | ./parameter_storage/0/data_type | string | void * |
| 233 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 233 | ./parameter_storage/1 | object | 4 |
| 233 | ./parameter_storage/1/ordinal | integer | 1 |
| 233 | ./parameter_storage/1/name | string | param_1 |
| 233 | ./parameter_storage/1/data_type | string | uint |
| 233 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 233 | ./return_storage | object | 2 |
| 233 | ./return_storage/data_type | string | uint |
| 233 | ./return_storage/storage | string | register:00000000:4 |
| 234 | ./parameter_storage | array | 1 |
| 234 | ./parameter_storage/0 | object | 4 |
| 234 | ./parameter_storage/0/ordinal | integer | 0 |
| 234 | ./parameter_storage/0/name | string | param_1 |
| 234 | ./parameter_storage/0/data_type | string | int |
| 234 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 234 | ./return_storage | object | 2 |
| 234 | ./return_storage/data_type | string | char * |
| 234 | ./return_storage/storage | string | register:00000000:4 |
| 235 | ./parameter_storage | array | 2 |
| 235 | ./parameter_storage/0 | object | 4 |
| 235 | ./parameter_storage/0/ordinal | integer | 0 |
| 235 | ./parameter_storage/0/name | string | param_1 |
| 235 | ./parameter_storage/0/data_type | string | int |
| 235 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 235 | ./parameter_storage/1 | object | 4 |
| 235 | ./parameter_storage/1/ordinal | integer | 1 |
| 235 | ./parameter_storage/1/name | string | param_2 |
| 235 | ./parameter_storage/1/data_type | string | int |
| 235 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 235 | ./return_storage | object | 2 |
| 235 | ./return_storage/data_type | string | int * |
| 235 | ./return_storage/storage | string | register:00000000:4 |
| 236 | ./parameter_storage | array | 2 |
| 236 | ./parameter_storage/0 | object | 4 |
| 236 | ./parameter_storage/0/ordinal | integer | 0 |
| 236 | ./parameter_storage/0/name | string | param_1 |
| 236 | ./parameter_storage/0/data_type | string | uint * |
| 236 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 236 | ./parameter_storage/1 | object | 4 |
| 236 | ./parameter_storage/1/ordinal | integer | 1 |
| 236 | ./parameter_storage/1/name | string | param_2 |
| 236 | ./parameter_storage/1/data_type | string | char * |
| 236 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 236 | ./return_storage | object | 2 |
| 236 | ./return_storage/data_type | string | uint * |
| 236 | ./return_storage/storage | string | register:00000000:4 |
| 237 | ./parameter_storage | array | 0 |
| 237 | ./return_storage | object | 2 |
| 237 | ./return_storage/data_type | string | undefined |
| 237 | ./return_storage/storage | string | <UNASSIGNED> |
| 238 | ./parameter_storage | array | 0 |
| 238 | ./return_storage | object | 2 |
| 238 | ./return_storage/data_type | string | undefined |
| 238 | ./return_storage/storage | string | <UNASSIGNED> |
| 239 | ./parameter_storage | array | 0 |
| 239 | ./return_storage | object | 2 |
| 239 | ./return_storage/data_type | string | longlong |
| 239 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 240 | ./parameter_storage | array | 1 |
| 240 | ./parameter_storage/0 | object | 4 |
| 240 | ./parameter_storage/0/ordinal | integer | 0 |
| 240 | ./parameter_storage/0/name | string | param_1 |
| 240 | ./parameter_storage/0/data_type | string | undefined4 |
| 240 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 240 | ./return_storage | object | 2 |
| 240 | ./return_storage/data_type | string | undefined |
| 240 | ./return_storage/storage | string | <UNASSIGNED> |
| 241 | ./parameter_storage | array | 0 |
| 241 | ./return_storage | object | 2 |
| 241 | ./return_storage/data_type | string | uint |
| 241 | ./return_storage/storage | string | register:00000000:4 |
| 242 | ./parameter_storage | array | 3 |
| 242 | ./parameter_storage/0 | object | 4 |
| 242 | ./parameter_storage/0/ordinal | integer | 0 |
| 242 | ./parameter_storage/0/name | string | _Dest |
| 242 | ./parameter_storage/0/data_type | string | char * |
| 242 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 242 | ./parameter_storage/1 | object | 4 |
| 242 | ./parameter_storage/1/ordinal | integer | 1 |
| 242 | ./parameter_storage/1/name | string | _Source |
| 242 | ./parameter_storage/1/data_type | string | char * |
| 242 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 242 | ./parameter_storage/2 | object | 4 |
| 242 | ./parameter_storage/2/ordinal | integer | 2 |
| 242 | ./parameter_storage/2/name | string | _Count |
| 242 | ./parameter_storage/2/data_type | string | size_t |
| 242 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 242 | ./return_storage | object | 2 |
| 242 | ./return_storage/data_type | string | char * |
| 242 | ./return_storage/storage | string | register:00000000:4 |
| 243 | ./parameter_storage | array | 1 |
| 243 | ./parameter_storage/0 | object | 4 |
| 243 | ./parameter_storage/0/ordinal | integer | 0 |
| 243 | ./parameter_storage/0/name | string | _Str |
| 243 | ./parameter_storage/0/data_type | string | char * |
| 243 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 243 | ./return_storage | object | 2 |
| 243 | ./return_storage/data_type | string | size_t |
| 243 | ./return_storage/storage | string | register:00000000:4 |
| 244 | ./parameter_storage | array | 2 |
| 244 | ./parameter_storage/0 | object | 4 |
| 244 | ./parameter_storage/0/ordinal | integer | 0 |
| 244 | ./parameter_storage/0/name | string | param_1 |
| 244 | ./parameter_storage/0/data_type | string | uint * |
| 244 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 244 | ./parameter_storage/1 | object | 4 |
| 244 | ./parameter_storage/1/ordinal | integer | 1 |
| 244 | ./parameter_storage/1/name | string | param_2 |
| 244 | ./parameter_storage/1/data_type | string | uint * |
| 244 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 244 | ./return_storage | object | 2 |
| 244 | ./return_storage/data_type | string | uint * |
| 244 | ./return_storage/storage | string | register:00000000:4 |
| 245 | ./parameter_storage | array | 2 |
| 245 | ./parameter_storage/0 | object | 4 |
| 245 | ./parameter_storage/0/ordinal | integer | 0 |
| 245 | ./parameter_storage/0/name | string | param_1 |
| 245 | ./parameter_storage/0/data_type | string | uint * |
| 245 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 245 | ./parameter_storage/1 | object | 4 |
| 245 | ./parameter_storage/1/ordinal | integer | 1 |
| 245 | ./parameter_storage/1/name | string | param_2 |
| 245 | ./parameter_storage/1/data_type | string | uint * |
| 245 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 245 | ./return_storage | object | 2 |
| 245 | ./return_storage/data_type | string | uint * |
| 245 | ./return_storage/storage | string | register:00000000:4 |
| 246 | ./parameter_storage | array | 2 |
| 246 | ./parameter_storage/0 | object | 4 |
| 246 | ./parameter_storage/0/ordinal | integer | 0 |
| 246 | ./parameter_storage/0/name | string | _Str1 |
| 246 | ./parameter_storage/0/data_type | string | char * |
| 246 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 246 | ./parameter_storage/1 | object | 4 |
| 246 | ./parameter_storage/1/ordinal | integer | 1 |
| 246 | ./parameter_storage/1/name | string | _Str2 |
| 246 | ./parameter_storage/1/data_type | string | char * |
| 246 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 246 | ./return_storage | object | 2 |
| 246 | ./return_storage/data_type | string | int |
| 246 | ./return_storage/storage | string | register:00000000:4 |
| 247 | ./parameter_storage | array | 2 |
| 247 | ./parameter_storage/0 | object | 4 |
| 247 | ./parameter_storage/0/ordinal | integer | 0 |
| 247 | ./parameter_storage/0/name | string | param_1 |
| 247 | ./parameter_storage/0/data_type | string | uint |
| 247 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 247 | ./parameter_storage/1 | object | 4 |
| 247 | ./parameter_storage/1/ordinal | integer | 1 |
| 247 | ./parameter_storage/1/name | string | param_2 |
| 247 | ./parameter_storage/1/data_type | string | LPDWORD |
| 247 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 247 | ./return_storage | object | 2 |
| 247 | ./return_storage/data_type | string | DWORD |
| 247 | ./return_storage/storage | string | register:00000000:4 |
| 248 | ./parameter_storage | array | 1 |
| 248 | ./parameter_storage/0 | object | 4 |
| 248 | ./parameter_storage/0/ordinal | integer | 0 |
| 248 | ./parameter_storage/0/name | string | param_1 |
| 248 | ./parameter_storage/0/data_type | string | int * |
| 248 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 248 | ./return_storage | object | 2 |
| 248 | ./return_storage/data_type | string | undefined |
| 248 | ./return_storage/storage | string | <UNASSIGNED> |
| 249 | ./parameter_storage | array | 1 |
| 249 | ./parameter_storage/0 | object | 4 |
| 249 | ./parameter_storage/0/ordinal | integer | 0 |
| 249 | ./parameter_storage/0/name | string | param_1 |
| 249 | ./parameter_storage/0/data_type | string | uint |
| 249 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 249 | ./return_storage | object | 2 |
| 249 | ./return_storage/data_type | string | void * |
| 249 | ./return_storage/storage | string | register:00000000:4 |
| 250 | ./parameter_storage | array | 1 |
| 250 | ./parameter_storage/0 | object | 4 |
| 250 | ./parameter_storage/0/ordinal | integer | 0 |
| 250 | ./parameter_storage/0/name | string | param_1 |
| 250 | ./parameter_storage/0/data_type | string | LPVOID |
| 250 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 250 | ./return_storage | object | 2 |
| 250 | ./return_storage/data_type | string | undefined |
| 250 | ./return_storage/storage | string | <UNASSIGNED> |
| 251 | ./parameter_storage | array | 2 |
| 251 | ./parameter_storage/0 | object | 4 |
| 251 | ./parameter_storage/0/ordinal | integer | 0 |
| 251 | ./parameter_storage/0/name | string | param_1 |
| 251 | ./parameter_storage/0/data_type | string | LPCSTR |
| 251 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 251 | ./parameter_storage/1 | object | 4 |
| 251 | ./parameter_storage/1/ordinal | integer | 1 |
| 251 | ./parameter_storage/1/name | string | param_2 |
| 251 | ./parameter_storage/1/data_type | string | uint * |
| 251 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 251 | ./return_storage | object | 2 |
| 251 | ./return_storage/data_type | string | HANDLE |
| 251 | ./return_storage/storage | string | register:00000000:4 |
| 252 | ./parameter_storage | array | 2 |
| 252 | ./parameter_storage/0 | object | 4 |
| 252 | ./parameter_storage/0/ordinal | integer | 0 |
| 252 | ./parameter_storage/0/name | string | param_1 |
| 252 | ./parameter_storage/0/data_type | string | HANDLE |
| 252 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 252 | ./parameter_storage/1 | object | 4 |
| 252 | ./parameter_storage/1/ordinal | integer | 1 |
| 252 | ./parameter_storage/1/name | string | param_2 |
| 252 | ./parameter_storage/1/data_type | string | uint * |
| 252 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 252 | ./return_storage | object | 2 |
| 252 | ./return_storage/data_type | string | undefined4 |
| 252 | ./return_storage/storage | string | register:00000000:4 |
| 253 | ./parameter_storage | array | 1 |
| 253 | ./parameter_storage/0 | object | 4 |
| 253 | ./parameter_storage/0/ordinal | integer | 0 |
| 253 | ./parameter_storage/0/name | string | param_1 |
| 253 | ./parameter_storage/0/data_type | string | HANDLE |
| 253 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 253 | ./return_storage | object | 2 |
| 253 | ./return_storage/data_type | string | undefined4 |
| 253 | ./return_storage/storage | string | register:00000000:4 |
| 254 | ./parameter_storage | array | 1 |
| 254 | ./parameter_storage/0 | object | 4 |
| 254 | ./parameter_storage/0/ordinal | integer | 0 |
| 254 | ./parameter_storage/0/name | string | param_1 |
| 254 | ./parameter_storage/0/data_type | string | FILETIME * |
| 254 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 254 | ./return_storage | object | 2 |
| 254 | ./return_storage/data_type | string | int |
| 254 | ./return_storage/storage | string | register:00000000:4 |
| 255 | ./parameter_storage | array | 3 |
| 255 | ./parameter_storage/0 | object | 4 |
| 255 | ./parameter_storage/0/ordinal | integer | 0 |
| 255 | ./parameter_storage/0/name | string | param_1 |
| 255 | ./parameter_storage/0/data_type | string | char * |
| 255 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 255 | ./parameter_storage/1 | object | 4 |
| 255 | ./parameter_storage/1/ordinal | integer | 1 |
| 255 | ./parameter_storage/1/name | string | param_2 |
| 255 | ./parameter_storage/1/data_type | string | byte * |
| 255 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 255 | ./parameter_storage/2 | object | 4 |
| 255 | ./parameter_storage/2/ordinal | integer | 2 |
| 255 | ./parameter_storage/2/name | string | param_3 |
| 255 | ./parameter_storage/2/data_type | string | undefined4 |
| 255 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 255 | ./return_storage | object | 2 |
| 255 | ./return_storage/data_type | string | undefined |
| 255 | ./return_storage/storage | string | <UNASSIGNED> |
| 256 | ./parameter_storage | array | 3 |
| 256 | ./parameter_storage/0 | object | 4 |
| 256 | ./parameter_storage/0/ordinal | integer | 0 |
| 256 | ./parameter_storage/0/name | string | param_1 |
| 256 | ./parameter_storage/0/data_type | string | char * |
| 256 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 256 | ./parameter_storage/1 | object | 4 |
| 256 | ./parameter_storage/1/ordinal | integer | 1 |
| 256 | ./parameter_storage/1/name | string | param_2 |
| 256 | ./parameter_storage/1/data_type | string | int |
| 256 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 256 | ./parameter_storage/2 | object | 4 |
| 256 | ./parameter_storage/2/ordinal | integer | 2 |
| 256 | ./parameter_storage/2/name | string | param_3 |
| 256 | ./parameter_storage/2/data_type | string | undefined4 * |
| 256 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 256 | ./return_storage | object | 2 |
| 256 | ./return_storage/data_type | string | char * |
| 256 | ./return_storage/storage | string | register:00000000:4 |
| 257 | ./parameter_storage | array | 1 |
| 257 | ./parameter_storage/0 | object | 4 |
| 257 | ./parameter_storage/0/ordinal | integer | 0 |
| 257 | ./parameter_storage/0/name | string | param_1 |
| 257 | ./parameter_storage/0/data_type | string | uchar * |
| 257 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 257 | ./return_storage | object | 2 |
| 257 | ./return_storage/data_type | string | int |
| 257 | ./return_storage/storage | string | register:00000000:4 |
| 258 | ./parameter_storage | array | 3 |
| 258 | ./parameter_storage/0 | object | 4 |
| 258 | ./parameter_storage/0/ordinal | integer | 0 |
| 258 | ./parameter_storage/0/name | string | _Str1 |
| 258 | ./parameter_storage/0/data_type | string | char * |
| 258 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 258 | ./parameter_storage/1 | object | 4 |
| 258 | ./parameter_storage/1/ordinal | integer | 1 |
| 258 | ./parameter_storage/1/name | string | _Str2 |
| 258 | ./parameter_storage/1/data_type | string | char * |
| 258 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 258 | ./parameter_storage/2 | object | 4 |
| 258 | ./parameter_storage/2/ordinal | integer | 2 |
| 258 | ./parameter_storage/2/name | string | _MaxCount |
| 258 | ./parameter_storage/2/data_type | string | size_t |
| 258 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 258 | ./return_storage | object | 2 |
| 258 | ./return_storage/data_type | string | int |
| 258 | ./return_storage/storage | string | register:00000000:4 |
| 259 | ./parameter_storage | array | 1 |
| 259 | ./parameter_storage/0 | object | 4 |
| 259 | ./parameter_storage/0/ordinal | integer | 0 |
| 259 | ./parameter_storage/0/name | string | param_1 |
| 259 | ./parameter_storage/0/data_type | string | undefined4 * |
| 259 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 259 | ./return_storage | object | 2 |
| 259 | ./return_storage/data_type | string | uint |
| 259 | ./return_storage/storage | string | register:00000000:4 |
| 260 | ./parameter_storage | array | 0 |
| 260 | ./return_storage | object | 2 |
| 260 | ./return_storage/data_type | string | undefined |
| 260 | ./return_storage/storage | string | <UNASSIGNED> |
| 261 | ./parameter_storage | array | 1 |
| 261 | ./parameter_storage/0 | object | 4 |
| 261 | ./parameter_storage/0/ordinal | integer | 0 |
| 261 | ./parameter_storage/0/name | string | param_1 |
| 261 | ./parameter_storage/0/data_type | string | int |
| 261 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 261 | ./return_storage | object | 2 |
| 261 | ./return_storage/data_type | string | void |
| 261 | ./return_storage/storage | string | <VOID> |
| 262 | ./parameter_storage | array | 1 |
| 262 | ./parameter_storage/0 | object | 4 |
| 262 | ./parameter_storage/0/ordinal | integer | 0 |
| 262 | ./parameter_storage/0/name | string | param_1 |
| 262 | ./parameter_storage/0/data_type | string | DWORD |
| 262 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 262 | ./return_storage | object | 2 |
| 262 | ./return_storage/data_type | string | undefined |
| 262 | ./return_storage/storage | string | <UNASSIGNED> |
| 263 | ./parameter_storage | array | 2 |
| 263 | ./parameter_storage/0 | object | 4 |
| 263 | ./parameter_storage/0/ordinal | integer | 0 |
| 263 | ./parameter_storage/0/name | string | param_1 |
| 263 | ./parameter_storage/0/data_type | string | int * |
| 263 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 263 | ./parameter_storage/1 | object | 4 |
| 263 | ./parameter_storage/1/ordinal | integer | 1 |
| 263 | ./parameter_storage/1/name | string | param_2 |
| 263 | ./parameter_storage/1/data_type | string | uint * |
| 263 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 263 | ./return_storage | object | 2 |
| 263 | ./return_storage/data_type | string | int * |
| 263 | ./return_storage/storage | string | register:00000000:4 |
| 264 | ./parameter_storage | array | 1 |
| 264 | ./parameter_storage/0 | object | 4 |
| 264 | ./parameter_storage/0/ordinal | integer | 0 |
| 264 | ./parameter_storage/0/name | string | param_1 |
| 264 | ./parameter_storage/0/data_type | string | LPCVOID |
| 264 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 264 | ./return_storage | object | 2 |
| 264 | ./return_storage/data_type | string | SIZE_T |
| 264 | ./return_storage/storage | string | register:00000000:4 |
| 265 | ./parameter_storage | array | 1 |
| 265 | ./parameter_storage/0 | object | 4 |
| 265 | ./parameter_storage/0/ordinal | integer | 0 |
| 265 | ./parameter_storage/0/name | string | param_1 |
| 265 | ./parameter_storage/0/data_type | string | uint |
| 265 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 265 | ./return_storage | object | 2 |
| 265 | ./return_storage/data_type | string | undefined4 |
| 265 | ./return_storage/storage | string | register:00000000:4 |
| 266 | ./parameter_storage | array | 1 |
| 266 | ./parameter_storage/0 | object | 4 |
| 266 | ./parameter_storage/0/ordinal | integer | 0 |
| 266 | ./parameter_storage/0/name | string | _File |
| 266 | ./parameter_storage/0/data_type | string | FILE * |
| 266 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 266 | ./return_storage | object | 2 |
| 266 | ./return_storage/data_type | string | void |
| 266 | ./return_storage/storage | string | <VOID> |
| 267 | ./parameter_storage | array | 1 |
| 267 | ./parameter_storage/0 | object | 4 |
| 267 | ./parameter_storage/0/ordinal | integer | 0 |
| 267 | ./parameter_storage/0/name | string | param_1 |
| 267 | ./parameter_storage/0/data_type | string | int * |
| 267 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 267 | ./return_storage | object | 2 |
| 267 | ./return_storage/data_type | string | int |
| 267 | ./return_storage/storage | string | register:00000000:4 |
| 268 | ./parameter_storage | array | 1 |
| 268 | ./parameter_storage/0 | object | 4 |
| 268 | ./parameter_storage/0/ordinal | integer | 0 |
| 268 | ./parameter_storage/0/name | string | param_1 |
| 268 | ./parameter_storage/0/data_type | string | int * |
| 268 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 268 | ./return_storage | object | 2 |
| 268 | ./return_storage/data_type | string | undefined4 |
| 268 | ./return_storage/storage | string | register:00000000:4 |
| 269 | ./parameter_storage | array | 1 |
| 269 | ./parameter_storage/0 | object | 4 |
| 269 | ./parameter_storage/0/ordinal | integer | 0 |
| 269 | ./parameter_storage/0/name | string | param_1 |
| 269 | ./parameter_storage/0/data_type | string | int |
| 269 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 269 | ./return_storage | object | 2 |
| 269 | ./return_storage/data_type | string | int |
| 269 | ./return_storage/storage | string | register:00000000:4 |
| 270 | ./parameter_storage | array | 3 |
| 270 | ./parameter_storage/0 | object | 4 |
| 270 | ./parameter_storage/0/ordinal | integer | 0 |
| 270 | ./parameter_storage/0/name | string | param_1 |
| 270 | ./parameter_storage/0/data_type | string | uint |
| 270 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 270 | ./parameter_storage/1 | object | 4 |
| 270 | ./parameter_storage/1/ordinal | integer | 1 |
| 270 | ./parameter_storage/1/name | string | param_2 |
| 270 | ./parameter_storage/1/data_type | string | char * |
| 270 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 270 | ./parameter_storage/2 | object | 4 |
| 270 | ./parameter_storage/2/ordinal | integer | 2 |
| 270 | ./parameter_storage/2/name | string | param_3 |
| 270 | ./parameter_storage/2/data_type | string | char * |
| 270 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 270 | ./return_storage | object | 2 |
| 270 | ./return_storage/data_type | string | int |
| 270 | ./return_storage/storage | string | register:00000000:4 |
| 271 | ./parameter_storage | array | 3 |
| 271 | ./parameter_storage/0 | object | 4 |
| 271 | ./parameter_storage/0/ordinal | integer | 0 |
| 271 | ./parameter_storage/0/name | string | param_1 |
| 271 | ./parameter_storage/0/data_type | string | undefined4 * |
| 271 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 271 | ./parameter_storage/1 | object | 4 |
| 271 | ./parameter_storage/1/ordinal | integer | 1 |
| 271 | ./parameter_storage/1/name | string | param_2 |
| 271 | ./parameter_storage/1/data_type | string | undefined4 * |
| 271 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 271 | ./parameter_storage/2 | object | 4 |
| 271 | ./parameter_storage/2/ordinal | integer | 2 |
| 271 | ./parameter_storage/2/name | string | param_3 |
| 271 | ./parameter_storage/2/data_type | string | uint |
| 271 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 271 | ./return_storage | object | 2 |
| 271 | ./return_storage/data_type | string | undefined4 * |
| 271 | ./return_storage/storage | string | register:00000000:4 |
| 272 | ./parameter_storage | array | 3 |
| 272 | ./parameter_storage/0 | object | 4 |
| 272 | ./parameter_storage/0/ordinal | integer | 0 |
| 272 | ./parameter_storage/0/name | string | param_1 |
| 272 | ./parameter_storage/0/data_type | string | uint |
| 272 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 272 | ./parameter_storage/1 | object | 4 |
| 272 | ./parameter_storage/1/ordinal | integer | 1 |
| 272 | ./parameter_storage/1/name | string | param_2 |
| 272 | ./parameter_storage/1/data_type | string | LONG |
| 272 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 272 | ./parameter_storage/2 | object | 4 |
| 272 | ./parameter_storage/2/ordinal | integer | 2 |
| 272 | ./parameter_storage/2/name | string | param_3 |
| 272 | ./parameter_storage/2/data_type | string | DWORD |
| 272 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 272 | ./return_storage | object | 2 |
| 272 | ./return_storage/data_type | string | DWORD |
| 272 | ./return_storage/storage | string | register:00000000:4 |
| 273 | ./parameter_storage | array | 2 |
| 273 | ./parameter_storage/0 | object | 4 |
| 273 | ./parameter_storage/0/ordinal | integer | 0 |
| 273 | ./parameter_storage/0/name | string | param_1 |
| 273 | ./parameter_storage/0/data_type | string | uint |
| 273 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 273 | ./parameter_storage/1 | object | 4 |
| 273 | ./parameter_storage/1/ordinal | integer | 1 |
| 273 | ./parameter_storage/1/name | string | param_2 |
| 273 | ./parameter_storage/1/data_type | string | int * |
| 273 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 273 | ./return_storage | object | 2 |
| 273 | ./return_storage/data_type | string | uint |
| 273 | ./return_storage/storage | string | register:00000000:4 |
| 274 | ./parameter_storage | array | 3 |
| 274 | ./parameter_storage/0 | object | 4 |
| 274 | ./parameter_storage/0/ordinal | integer | 0 |
| 274 | ./parameter_storage/0/name | string | param_1 |
| 274 | ./parameter_storage/0/data_type | string | DWORD |
| 274 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 274 | ./parameter_storage/1 | object | 4 |
| 274 | ./parameter_storage/1/ordinal | integer | 1 |
| 274 | ./parameter_storage/1/name | string | param_2 |
| 274 | ./parameter_storage/1/data_type | string | char * |
| 274 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 274 | ./parameter_storage/2 | object | 4 |
| 274 | ./parameter_storage/2/ordinal | integer | 2 |
| 274 | ./parameter_storage/2/name | string | param_3 |
| 274 | ./parameter_storage/2/data_type | string | DWORD |
| 274 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 274 | ./return_storage | object | 2 |
| 274 | ./return_storage/data_type | string | int |
| 274 | ./return_storage/storage | string | register:00000000:4 |
| 275 | ./parameter_storage | array | 1 |
| 275 | ./parameter_storage/0 | object | 4 |
| 275 | ./parameter_storage/0/ordinal | integer | 0 |
| 275 | ./parameter_storage/0/name | string | param_1 |
| 275 | ./parameter_storage/0/data_type | string | undefined4 |
| 275 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 275 | ./return_storage | object | 2 |
| 275 | ./return_storage/data_type | string | undefined4 |
| 275 | ./return_storage/storage | string | register:00000000:4 |
| 276 | ./parameter_storage | array | 1 |
| 276 | ./parameter_storage/0 | object | 4 |
| 276 | ./parameter_storage/0/ordinal | integer | 0 |
| 276 | ./parameter_storage/0/name | string | param_1 |
| 276 | ./parameter_storage/0/data_type | string | int |
| 276 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 276 | ./return_storage | object | 2 |
| 276 | ./return_storage/data_type | string | undefined4 |
| 276 | ./return_storage/storage | string | register:00000000:4 |
| 277 | ./parameter_storage | array | 0 |
| 277 | ./return_storage | object | 2 |
| 277 | ./return_storage/data_type | string | undefined4 |
| 277 | ./return_storage/storage | string | register:00000000:4 |
| 278 | ./parameter_storage | array | 1 |
| 278 | ./parameter_storage/0 | object | 4 |
| 278 | ./parameter_storage/0/ordinal | integer | 0 |
| 278 | ./parameter_storage/0/name | string | param_1 |
| 278 | ./parameter_storage/0/data_type | string | int |
| 278 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 278 | ./return_storage | object | 2 |
| 278 | ./return_storage/data_type | string | uint |
| 278 | ./return_storage/storage | string | register:00000000:4 |
| 279 | ./parameter_storage | array | 2 |
| 279 | ./parameter_storage/0 | object | 4 |
| 279 | ./parameter_storage/0/ordinal | integer | 0 |
| 279 | ./parameter_storage/0/name | string | param_1 |
| 279 | ./parameter_storage/0/data_type | string | uint * |
| 279 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 279 | ./parameter_storage/1 | object | 4 |
| 279 | ./parameter_storage/1/ordinal | integer | 1 |
| 279 | ./parameter_storage/1/name | string | param_2 |
| 279 | ./parameter_storage/1/data_type | string | uint |
| 279 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 279 | ./return_storage | object | 2 |
| 279 | ./return_storage/data_type | string | undefined |
| 279 | ./return_storage/storage | string | <UNASSIGNED> |
| 280 | ./parameter_storage | array | 1 |
| 280 | ./parameter_storage/0 | object | 4 |
| 280 | ./parameter_storage/0/ordinal | integer | 0 |
| 280 | ./parameter_storage/0/name | string | param_1 |
| 280 | ./parameter_storage/0/data_type | string | uint * |
| 280 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 280 | ./return_storage | object | 2 |
| 280 | ./return_storage/data_type | string | int * |
| 280 | ./return_storage/storage | string | register:00000000:4 |
| 281 | ./parameter_storage | array | 0 |
| 281 | ./return_storage | object | 2 |
| 281 | ./return_storage/data_type | string | undefined4 * |
| 281 | ./return_storage/storage | string | register:00000000:4 |
| 282 | ./parameter_storage | array | 1 |
| 282 | ./parameter_storage/0 | object | 4 |
| 282 | ./parameter_storage/0/ordinal | integer | 0 |
| 282 | ./parameter_storage/0/name | string | param_1 |
| 282 | ./parameter_storage/0/data_type | string | int |
| 282 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 282 | ./return_storage | object | 2 |
| 282 | ./return_storage/data_type | string | int |
| 282 | ./return_storage/storage | string | register:00000000:4 |
| 283 | ./parameter_storage | array | 3 |
| 283 | ./parameter_storage/0 | object | 4 |
| 283 | ./parameter_storage/0/ordinal | integer | 0 |
| 283 | ./parameter_storage/0/name | string | param_1 |
| 283 | ./parameter_storage/0/data_type | string | uint * |
| 283 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 283 | ./parameter_storage/1 | object | 4 |
| 283 | ./parameter_storage/1/ordinal | integer | 1 |
| 283 | ./parameter_storage/1/name | string | param_2 |
| 283 | ./parameter_storage/1/data_type | string | int |
| 283 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 283 | ./parameter_storage/2 | object | 4 |
| 283 | ./parameter_storage/2/ordinal | integer | 2 |
| 283 | ./parameter_storage/2/name | string | param_3 |
| 283 | ./parameter_storage/2/data_type | string | int |
| 283 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 283 | ./return_storage | object | 2 |
| 283 | ./return_storage/data_type | string | undefined4 |
| 283 | ./return_storage/storage | string | register:00000000:4 |
| 284 | ./parameter_storage | array | 3 |
| 284 | ./parameter_storage/0 | object | 4 |
| 284 | ./parameter_storage/0/ordinal | integer | 0 |
| 284 | ./parameter_storage/0/name | string | param_1 |
| 284 | ./parameter_storage/0/data_type | string | int * |
| 284 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 284 | ./parameter_storage/1 | object | 4 |
| 284 | ./parameter_storage/1/ordinal | integer | 1 |
| 284 | ./parameter_storage/1/name | string | param_2 |
| 284 | ./parameter_storage/1/data_type | string | byte * |
| 284 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 284 | ./parameter_storage/2 | object | 4 |
| 284 | ./parameter_storage/2/ordinal | integer | 2 |
| 284 | ./parameter_storage/2/name | string | param_3 |
| 284 | ./parameter_storage/2/data_type | string | undefined4 * |
| 284 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 284 | ./return_storage | object | 2 |
| 284 | ./return_storage/data_type | string | int |
| 284 | ./return_storage/storage | string | register:00000000:4 |
| 285 | ./parameter_storage | array | 3 |
| 285 | ./parameter_storage/0 | object | 4 |
| 285 | ./parameter_storage/0/ordinal | integer | 0 |
| 285 | ./parameter_storage/0/name | string | param_1 |
| 285 | ./parameter_storage/0/data_type | string | uint |
| 285 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 285 | ./parameter_storage/1 | object | 4 |
| 285 | ./parameter_storage/1/ordinal | integer | 1 |
| 285 | ./parameter_storage/1/name | string | param_2 |
| 285 | ./parameter_storage/1/data_type | string | int * |
| 285 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 285 | ./parameter_storage/2 | object | 4 |
| 285 | ./parameter_storage/2/ordinal | integer | 2 |
| 285 | ./parameter_storage/2/name | string | param_3 |
| 285 | ./parameter_storage/2/data_type | string | int * |
| 285 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 285 | ./return_storage | object | 2 |
| 285 | ./return_storage/data_type | string | undefined |
| 285 | ./return_storage/storage | string | <UNASSIGNED> |
| 286 | ./parameter_storage | array | 4 |
| 286 | ./parameter_storage/0 | object | 4 |
| 286 | ./parameter_storage/0/ordinal | integer | 0 |
| 286 | ./parameter_storage/0/name | string | param_1 |
| 286 | ./parameter_storage/0/data_type | string | uint |
| 286 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 286 | ./parameter_storage/1 | object | 4 |
| 286 | ./parameter_storage/1/ordinal | integer | 1 |
| 286 | ./parameter_storage/1/name | string | param_2 |
| 286 | ./parameter_storage/1/data_type | string | int |
| 286 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 286 | ./parameter_storage/2 | object | 4 |
| 286 | ./parameter_storage/2/ordinal | integer | 2 |
| 286 | ./parameter_storage/2/name | string | param_3 |
| 286 | ./parameter_storage/2/data_type | string | int * |
| 286 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 286 | ./parameter_storage/3 | object | 4 |
| 286 | ./parameter_storage/3/ordinal | integer | 3 |
| 286 | ./parameter_storage/3/name | string | param_4 |
| 286 | ./parameter_storage/3/data_type | string | int * |
| 286 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 286 | ./return_storage | object | 2 |
| 286 | ./return_storage/data_type | string | undefined |
| 286 | ./return_storage/storage | string | <UNASSIGNED> |
| 287 | ./parameter_storage | array | 4 |
| 287 | ./parameter_storage/0 | object | 4 |
| 287 | ./parameter_storage/0/ordinal | integer | 0 |
| 287 | ./parameter_storage/0/name | string | param_1 |
| 287 | ./parameter_storage/0/data_type | string | char * |
| 287 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 287 | ./parameter_storage/1 | object | 4 |
| 287 | ./parameter_storage/1/ordinal | integer | 1 |
| 287 | ./parameter_storage/1/name | string | param_2 |
| 287 | ./parameter_storage/1/data_type | string | int |
| 287 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 287 | ./parameter_storage/2 | object | 4 |
| 287 | ./parameter_storage/2/ordinal | integer | 2 |
| 287 | ./parameter_storage/2/name | string | param_3 |
| 287 | ./parameter_storage/2/data_type | string | int * |
| 287 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 287 | ./parameter_storage/3 | object | 4 |
| 287 | ./parameter_storage/3/ordinal | integer | 3 |
| 287 | ./parameter_storage/3/name | string | param_4 |
| 287 | ./parameter_storage/3/data_type | string | int * |
| 287 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 287 | ./return_storage | object | 2 |
| 287 | ./return_storage/data_type | string | undefined |
| 287 | ./return_storage/storage | string | <UNASSIGNED> |
| 288 | ./parameter_storage | array | 1 |
| 288 | ./parameter_storage/0 | object | 4 |
| 288 | ./parameter_storage/0/ordinal | integer | 0 |
| 288 | ./parameter_storage/0/name | string | param_1 |
| 288 | ./parameter_storage/0/data_type | string | int * |
| 288 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 288 | ./return_storage | object | 2 |
| 288 | ./return_storage/data_type | string | undefined4 |
| 288 | ./return_storage/storage | string | register:00000000:4 |
| 289 | ./parameter_storage | array | 1 |
| 289 | ./parameter_storage/0 | object | 4 |
| 289 | ./parameter_storage/0/ordinal | integer | 0 |
| 289 | ./parameter_storage/0/name | string | param_1 |
| 289 | ./parameter_storage/0/data_type | string | int * |
| 289 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 289 | ./return_storage | object | 2 |
| 289 | ./return_storage/data_type | string | undefined8 |
| 289 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 290 | ./parameter_storage | array | 1 |
| 290 | ./parameter_storage/0 | object | 4 |
| 290 | ./parameter_storage/0/ordinal | integer | 0 |
| 290 | ./parameter_storage/0/name | string | param_1 |
| 290 | ./parameter_storage/0/data_type | string | int * |
| 290 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 290 | ./return_storage | object | 2 |
| 290 | ./return_storage/data_type | string | undefined4 |
| 290 | ./return_storage/storage | string | register:00000000:4 |
| 291 | ./parameter_storage | array | 0 |
| 291 | ./return_storage | object | 2 |
| 291 | ./return_storage/data_type | string | undefined |
| 291 | ./return_storage/storage | string | <UNASSIGNED> |
| 292 | ./parameter_storage | array | 4 |
| 292 | ./parameter_storage/0 | object | 4 |
| 292 | ./parameter_storage/0/ordinal | integer | 0 |
| 292 | ./parameter_storage/0/name | string | param_1 |
| 292 | ./parameter_storage/0/data_type | string | LPCSTR |
| 292 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 292 | ./parameter_storage/1 | object | 4 |
| 292 | ./parameter_storage/1/ordinal | integer | 1 |
| 292 | ./parameter_storage/1/name | string | param_2 |
| 292 | ./parameter_storage/1/data_type | string | char * |
| 292 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 292 | ./parameter_storage/2 | object | 4 |
| 292 | ./parameter_storage/2/ordinal | integer | 2 |
| 292 | ./parameter_storage/2/name | string | param_3 |
| 292 | ./parameter_storage/2/data_type | string | uint |
| 292 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 292 | ./parameter_storage/3 | object | 4 |
| 292 | ./parameter_storage/3/ordinal | integer | 3 |
| 292 | ./parameter_storage/3/name | string | param_4 |
| 292 | ./parameter_storage/3/data_type | string | undefined4 * |
| 292 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 292 | ./return_storage | object | 2 |
| 292 | ./return_storage/data_type | string | undefined4 * |
| 292 | ./return_storage/storage | string | register:00000000:4 |
| 293 | ./parameter_storage | array | 0 |
| 293 | ./return_storage | object | 2 |
| 293 | ./return_storage/data_type | string | undefined4 * |
| 293 | ./return_storage/storage | string | register:00000000:4 |
| 294 | ./parameter_storage | array | 1 |
| 294 | ./parameter_storage/0 | object | 4 |
| 294 | ./parameter_storage/0/ordinal | integer | 0 |
| 294 | ./parameter_storage/0/name | string | param_1 |
| 294 | ./parameter_storage/0/data_type | string | undefined4 * |
| 294 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 294 | ./return_storage | object | 2 |
| 294 | ./return_storage/data_type | string | undefined4 |
| 294 | ./return_storage/storage | string | register:00000000:4 |
| 295 | ./parameter_storage | array | 2 |
| 295 | ./parameter_storage/0 | object | 4 |
| 295 | ./parameter_storage/0/ordinal | integer | 0 |
| 295 | ./parameter_storage/0/name | string | param_1 |
| 295 | ./parameter_storage/0/data_type | string | int |
| 295 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 295 | ./parameter_storage/1 | object | 4 |
| 295 | ./parameter_storage/1/ordinal | integer | 1 |
| 295 | ./parameter_storage/1/name | string | param_2 |
| 295 | ./parameter_storage/1/data_type | string | int * |
| 295 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 295 | ./return_storage | object | 2 |
| 295 | ./return_storage/data_type | string | undefined |
| 295 | ./return_storage/storage | string | <UNASSIGNED> |
| 296 | ./parameter_storage | array | 3 |
| 296 | ./parameter_storage/0 | object | 4 |
| 296 | ./parameter_storage/0/ordinal | integer | 0 |
| 296 | ./parameter_storage/0/name | string | this |
| 296 | ./parameter_storage/0/data_type | string | void * |
| 296 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 296 | ./parameter_storage/1 | object | 4 |
| 296 | ./parameter_storage/1/ordinal | integer | 1 |
| 296 | ./parameter_storage/1/name | string | param_1 |
| 296 | ./parameter_storage/1/data_type | string | int |
| 296 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 296 | ./parameter_storage/2 | object | 4 |
| 296 | ./parameter_storage/2/ordinal | integer | 2 |
| 296 | ./parameter_storage/2/name | string | param_2 |
| 296 | ./parameter_storage/2/data_type | string | uint |
| 296 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 296 | ./return_storage | object | 2 |
| 296 | ./return_storage/data_type | string | uint |
| 296 | ./return_storage/storage | string | register:00000000:4 |
| 297 | ./parameter_storage | array | 4 |
| 297 | ./parameter_storage/0 | object | 4 |
| 297 | ./parameter_storage/0/ordinal | integer | 0 |
| 297 | ./parameter_storage/0/name | string | param_1 |
| 297 | ./parameter_storage/0/data_type | string | uint |
| 297 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 297 | ./parameter_storage/1 | object | 4 |
| 297 | ./parameter_storage/1/ordinal | integer | 1 |
| 297 | ./parameter_storage/1/name | string | param_2 |
| 297 | ./parameter_storage/1/data_type | string | int |
| 297 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 297 | ./parameter_storage/2 | object | 4 |
| 297 | ./parameter_storage/2/ordinal | integer | 2 |
| 297 | ./parameter_storage/2/name | string | param_3 |
| 297 | ./parameter_storage/2/data_type | string | uint |
| 297 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 297 | ./parameter_storage/3 | object | 4 |
| 297 | ./parameter_storage/3/ordinal | integer | 3 |
| 297 | ./parameter_storage/3/name | string | param_4 |
| 297 | ./parameter_storage/3/data_type | string | int |
| 297 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 297 | ./return_storage | object | 2 |
| 297 | ./return_storage/data_type | string | longlong |
| 297 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 298 | ./parameter_storage | array | 8 |
| 298 | ./parameter_storage/0 | object | 4 |
| 298 | ./parameter_storage/0/ordinal | integer | 0 |
| 298 | ./parameter_storage/0/name | string | param_1 |
| 298 | ./parameter_storage/0/data_type | string | LCID |
| 298 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 298 | ./parameter_storage/1 | object | 4 |
| 298 | ./parameter_storage/1/ordinal | integer | 1 |
| 298 | ./parameter_storage/1/name | string | param_2 |
| 298 | ./parameter_storage/1/data_type | string | DWORD |
| 298 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 298 | ./parameter_storage/2 | object | 4 |
| 298 | ./parameter_storage/2/ordinal | integer | 2 |
| 298 | ./parameter_storage/2/name | string | param_3 |
| 298 | ./parameter_storage/2/data_type | string | char * |
| 298 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 298 | ./parameter_storage/3 | object | 4 |
| 298 | ./parameter_storage/3/ordinal | integer | 3 |
| 298 | ./parameter_storage/3/name | string | param_4 |
| 298 | ./parameter_storage/3/data_type | string | int |
| 298 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 298 | ./parameter_storage/4 | object | 4 |
| 298 | ./parameter_storage/4/ordinal | integer | 4 |
| 298 | ./parameter_storage/4/name | string | param_5 |
| 298 | ./parameter_storage/4/data_type | string | LPWSTR |
| 298 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 298 | ./parameter_storage/5 | object | 4 |
| 298 | ./parameter_storage/5/ordinal | integer | 5 |
| 298 | ./parameter_storage/5/name | string | param_6 |
| 298 | ./parameter_storage/5/data_type | string | int |
| 298 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 298 | ./parameter_storage/6 | object | 4 |
| 298 | ./parameter_storage/6/ordinal | integer | 6 |
| 298 | ./parameter_storage/6/name | string | param_7 |
| 298 | ./parameter_storage/6/data_type | string | UINT |
| 298 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 298 | ./parameter_storage/7 | object | 4 |
| 298 | ./parameter_storage/7/ordinal | integer | 7 |
| 298 | ./parameter_storage/7/name | string | param_8 |
| 298 | ./parameter_storage/7/data_type | string | int |
| 298 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 298 | ./return_storage | object | 2 |
| 298 | ./return_storage/data_type | string | int |
| 298 | ./return_storage/storage | string | register:00000000:4 |
| 299 | ./parameter_storage | array | 2 |
| 299 | ./parameter_storage/0 | object | 4 |
| 299 | ./parameter_storage/0/ordinal | integer | 0 |
| 299 | ./parameter_storage/0/name | string | param_1 |
| 299 | ./parameter_storage/0/data_type | string | char * |
| 299 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 299 | ./parameter_storage/1 | object | 4 |
| 299 | ./parameter_storage/1/ordinal | integer | 1 |
| 299 | ./parameter_storage/1/name | string | param_2 |
| 299 | ./parameter_storage/1/data_type | string | int |
| 299 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 299 | ./return_storage | object | 2 |
| 299 | ./return_storage/data_type | string | int |
| 299 | ./return_storage/storage | string | register:00000000:4 |
| 300 | ./parameter_storage | array | 4 |
| 300 | ./parameter_storage/0 | object | 4 |
| 300 | ./parameter_storage/0/ordinal | integer | 0 |
| 300 | ./parameter_storage/0/name | string | param_1 |
| 300 | ./parameter_storage/0/data_type | string | int |
| 300 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 300 | ./parameter_storage/1 | object | 4 |
| 300 | ./parameter_storage/1/ordinal | integer | 1 |
| 300 | ./parameter_storage/1/name | string | param_2 |
| 300 | ./parameter_storage/1/data_type | string | uint * |
| 300 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 300 | ./parameter_storage/2 | object | 4 |
| 300 | ./parameter_storage/2/ordinal | integer | 2 |
| 300 | ./parameter_storage/2/name | string | param_3 |
| 300 | ./parameter_storage/2/data_type | string | undefined4 * |
| 300 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 300 | ./parameter_storage/3 | object | 4 |
| 300 | ./parameter_storage/3/ordinal | integer | 3 |
| 300 | ./parameter_storage/3/name | string | param_4 |
| 300 | ./parameter_storage/3/data_type | string | char * |
| 300 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 300 | ./return_storage | object | 2 |
| 300 | ./return_storage/data_type | string | char * |
| 300 | ./return_storage/storage | string | register:00000000:4 |
| 301 | ./parameter_storage | array | 4 |
| 301 | ./parameter_storage/0 | object | 4 |
| 301 | ./parameter_storage/0/ordinal | integer | 0 |
| 301 | ./parameter_storage/0/name | string | param_1 |
| 301 | ./parameter_storage/0/data_type | string | int |
| 301 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 301 | ./parameter_storage/1 | object | 4 |
| 301 | ./parameter_storage/1/ordinal | integer | 1 |
| 301 | ./parameter_storage/1/name | string | param_2 |
| 301 | ./parameter_storage/1/data_type | string | uint * |
| 301 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 301 | ./parameter_storage/2 | object | 4 |
| 301 | ./parameter_storage/2/ordinal | integer | 2 |
| 301 | ./parameter_storage/2/name | string | param_3 |
| 301 | ./parameter_storage/2/data_type | string | undefined4 * |
| 301 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 301 | ./parameter_storage/3 | object | 4 |
| 301 | ./parameter_storage/3/ordinal | integer | 3 |
| 301 | ./parameter_storage/3/name | string | param_4 |
| 301 | ./parameter_storage/3/data_type | string | char * |
| 301 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 301 | ./return_storage | object | 2 |
| 301 | ./return_storage/data_type | string | char * |
| 301 | ./return_storage/storage | string | register:00000000:4 |
| 302 | ./parameter_storage | array | 4 |
| 302 | ./parameter_storage/0 | object | 4 |
| 302 | ./parameter_storage/0/ordinal | integer | 0 |
| 302 | ./parameter_storage/0/name | string | param_1 |
| 302 | ./parameter_storage/0/data_type | string | int |
| 302 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 302 | ./parameter_storage/1 | object | 4 |
| 302 | ./parameter_storage/1/ordinal | integer | 1 |
| 302 | ./parameter_storage/1/name | string | param_2 |
| 302 | ./parameter_storage/1/data_type | string | LPCSTR |
| 302 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 302 | ./parameter_storage/2 | object | 4 |
| 302 | ./parameter_storage/2/ordinal | integer | 2 |
| 302 | ./parameter_storage/2/name | string | param_3 |
| 302 | ./parameter_storage/2/data_type | string | undefined4 * |
| 302 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 302 | ./parameter_storage/3 | object | 4 |
| 302 | ./parameter_storage/3/ordinal | integer | 3 |
| 302 | ./parameter_storage/3/name | string | param_4 |
| 302 | ./parameter_storage/3/data_type | string | char * |
| 302 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 302 | ./return_storage | object | 2 |
| 302 | ./return_storage/data_type | string | char * |
| 302 | ./return_storage/storage | string | register:00000000:4 |
| 303 | ./parameter_storage | array | 2 |
| 303 | ./parameter_storage/0 | object | 4 |
| 303 | ./parameter_storage/0/ordinal | integer | 0 |
| 303 | ./parameter_storage/0/name | string | param_1 |
| 303 | ./parameter_storage/0/data_type | string | LPCSTR |
| 303 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 303 | ./parameter_storage/1 | object | 4 |
| 303 | ./parameter_storage/1/ordinal | integer | 1 |
| 303 | ./parameter_storage/1/name | string | param_2 |
| 303 | ./parameter_storage/1/data_type | string | byte |
| 303 | ./parameter_storage/1/storage | string | Stack[0x8]:1 |
| 303 | ./return_storage | object | 2 |
| 303 | ./return_storage/data_type | string | undefined4 |
| 303 | ./return_storage/storage | string | register:00000000:4 |
| 304 | ./parameter_storage | array | 3 |
| 304 | ./parameter_storage/0 | object | 4 |
| 304 | ./parameter_storage/0/ordinal | integer | 0 |
| 304 | ./parameter_storage/0/name | string | _Dst |
| 304 | ./parameter_storage/0/data_type | string | void * |
| 304 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 304 | ./parameter_storage/1 | object | 4 |
| 304 | ./parameter_storage/1/ordinal | integer | 1 |
| 304 | ./parameter_storage/1/name | string | _Val |
| 304 | ./parameter_storage/1/data_type | string | int |
| 304 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 304 | ./parameter_storage/2 | object | 4 |
| 304 | ./parameter_storage/2/ordinal | integer | 2 |
| 304 | ./parameter_storage/2/name | string | _Size |
| 304 | ./parameter_storage/2/data_type | string | size_t |
| 304 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 304 | ./return_storage | object | 2 |
| 304 | ./return_storage/data_type | string | void * |
| 304 | ./return_storage/storage | string | register:00000000:4 |
| 305 | ./parameter_storage | array | 2 |
| 305 | ./parameter_storage/0 | object | 4 |
| 305 | ./parameter_storage/0/ordinal | integer | 0 |
| 305 | ./parameter_storage/0/name | string | param_1 |
| 305 | ./parameter_storage/0/data_type | string | uint * |
| 305 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 305 | ./parameter_storage/1 | object | 4 |
| 305 | ./parameter_storage/1/ordinal | integer | 1 |
| 305 | ./parameter_storage/1/name | string | param_2 |
| 305 | ./parameter_storage/1/data_type | string | char |
| 305 | ./parameter_storage/1/storage | string | Stack[0x8]:1 |
| 305 | ./return_storage | object | 2 |
| 305 | ./return_storage/data_type | string | uint * |
| 305 | ./return_storage/storage | string | register:00000000:4 |
| 306 | ./parameter_storage | array | 1 |
| 306 | ./parameter_storage/0 | object | 4 |
| 306 | ./parameter_storage/0/ordinal | integer | 0 |
| 306 | ./parameter_storage/0/name | string | param_1 |
| 306 | ./parameter_storage/0/data_type | string | void * |
| 306 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 306 | ./return_storage | object | 2 |
| 306 | ./return_storage/data_type | string | undefined |
| 306 | ./return_storage/storage | string | <UNASSIGNED> |
| 307 | ./parameter_storage | array | 0 |
| 307 | ./return_storage | object | 2 |
| 307 | ./return_storage/data_type | string | undefined4 |
| 307 | ./return_storage/storage | string | register:00000000:4 |
| 308 | ./parameter_storage | array | 0 |
| 308 | ./return_storage | object | 2 |
| 308 | ./return_storage/data_type | string | undefined |
| 308 | ./return_storage/storage | string | <UNASSIGNED> |
| 309 | ./parameter_storage | array | 2 |
| 309 | ./parameter_storage/0 | object | 4 |
| 309 | ./parameter_storage/0/ordinal | integer | 0 |
| 309 | ./parameter_storage/0/name | string | this |
| 309 | ./parameter_storage/0/data_type | string | void * |
| 309 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 309 | ./parameter_storage/1 | object | 4 |
| 309 | ./parameter_storage/1/ordinal | integer | 1 |
| 309 | ./parameter_storage/1/name | string | param_1 |
| 309 | ./parameter_storage/1/data_type | string | char * |
| 309 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 309 | ./return_storage | object | 2 |
| 309 | ./return_storage/data_type | string | undefined |
| 309 | ./return_storage/storage | string | <UNASSIGNED> |
| 310 | ./parameter_storage | array | 3 |
| 310 | ./parameter_storage/0 | object | 4 |
| 310 | ./parameter_storage/0/ordinal | integer | 0 |
| 310 | ./parameter_storage/0/name | string | flag |
| 310 | ./parameter_storage/0/data_type | string | int |
| 310 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 310 | ./parameter_storage/1 | object | 4 |
| 310 | ./parameter_storage/1/ordinal | integer | 1 |
| 310 | ./parameter_storage/1/name | string | argument |
| 310 | ./parameter_storage/1/data_type | string | char * |
| 310 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 310 | ./parameter_storage/2 | object | 4 |
| 310 | ./parameter_storage/2/ordinal | integer | 2 |
| 310 | ./parameter_storage/2/name | string | number |
| 310 | ./parameter_storage/2/data_type | string | char * |
| 310 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 310 | ./return_storage | object | 2 |
| 310 | ./return_storage/data_type | string | void |
| 310 | ./return_storage/storage | string | <VOID> |
| 311 | ./parameter_storage | array | 4 |
| 311 | ./parameter_storage/0 | object | 4 |
| 311 | ./parameter_storage/0/ordinal | integer | 0 |
| 311 | ./parameter_storage/0/name | string | param_1 |
| 311 | ./parameter_storage/0/data_type | string | undefined8 * |
| 311 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 311 | ./parameter_storage/1 | object | 4 |
| 311 | ./parameter_storage/1/ordinal | integer | 1 |
| 311 | ./parameter_storage/1/name | string | param_2 |
| 311 | ./parameter_storage/1/data_type | string | undefined1 * |
| 311 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 311 | ./parameter_storage/2 | object | 4 |
| 311 | ./parameter_storage/2/ordinal | integer | 2 |
| 311 | ./parameter_storage/2/name | string | param_3 |
| 311 | ./parameter_storage/2/data_type | string | int |
| 311 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 311 | ./parameter_storage/3 | object | 4 |
| 311 | ./parameter_storage/3/ordinal | integer | 3 |
| 311 | ./parameter_storage/3/name | string | param_4 |
| 311 | ./parameter_storage/3/data_type | string | int |
| 311 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 311 | ./return_storage | object | 2 |
| 311 | ./return_storage/data_type | string | undefined1 * |
| 311 | ./return_storage/storage | string | register:00000000:4 |
| 312 | ./parameter_storage | array | 3 |
| 312 | ./parameter_storage/0 | object | 4 |
| 312 | ./parameter_storage/0/ordinal | integer | 0 |
| 312 | ./parameter_storage/0/name | string | param_1 |
| 312 | ./parameter_storage/0/data_type | string | undefined8 * |
| 312 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 312 | ./parameter_storage/1 | object | 4 |
| 312 | ./parameter_storage/1/ordinal | integer | 1 |
| 312 | ./parameter_storage/1/name | string | param_2 |
| 312 | ./parameter_storage/1/data_type | string | char * |
| 312 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 312 | ./parameter_storage/2 | object | 4 |
| 312 | ./parameter_storage/2/ordinal | integer | 2 |
| 312 | ./parameter_storage/2/name | string | param_3 |
| 312 | ./parameter_storage/2/data_type | string | size_t |
| 312 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 312 | ./return_storage | object | 2 |
| 312 | ./return_storage/data_type | string | char * |
| 312 | ./return_storage/storage | string | register:00000000:4 |
| 313 | ./parameter_storage | array | 4 |
| 313 | ./parameter_storage/0 | object | 4 |
| 313 | ./parameter_storage/0/ordinal | integer | 0 |
| 313 | ./parameter_storage/0/name | string | param_1 |
| 313 | ./parameter_storage/0/data_type | string | undefined8 * |
| 313 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 313 | ./parameter_storage/1 | object | 4 |
| 313 | ./parameter_storage/1/ordinal | integer | 1 |
| 313 | ./parameter_storage/1/name | string | param_2 |
| 313 | ./parameter_storage/1/data_type | string | char * |
| 313 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 313 | ./parameter_storage/2 | object | 4 |
| 313 | ./parameter_storage/2/ordinal | integer | 2 |
| 313 | ./parameter_storage/2/name | string | param_3 |
| 313 | ./parameter_storage/2/data_type | string | size_t |
| 313 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 313 | ./parameter_storage/3 | object | 4 |
| 313 | ./parameter_storage/3/ordinal | integer | 3 |
| 313 | ./parameter_storage/3/name | string | param_4 |
| 313 | ./parameter_storage/3/data_type | string | int |
| 313 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 313 | ./return_storage | object | 2 |
| 313 | ./return_storage/data_type | string | undefined |
| 313 | ./return_storage/storage | string | <UNASSIGNED> |
| 314 | ./parameter_storage | array | 4 |
| 314 | ./parameter_storage/0 | object | 4 |
| 314 | ./parameter_storage/0/ordinal | integer | 0 |
| 314 | ./parameter_storage/0/name | string | param_1 |
| 314 | ./parameter_storage/0/data_type | string | undefined8 * |
| 314 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 314 | ./parameter_storage/1 | object | 4 |
| 314 | ./parameter_storage/1/ordinal | integer | 1 |
| 314 | ./parameter_storage/1/name | string | param_2 |
| 314 | ./parameter_storage/1/data_type | string | undefined1 * |
| 314 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 314 | ./parameter_storage/2 | object | 4 |
| 314 | ./parameter_storage/2/ordinal | integer | 2 |
| 314 | ./parameter_storage/2/name | string | param_3 |
| 314 | ./parameter_storage/2/data_type | string | int |
| 314 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 314 | ./parameter_storage/3 | object | 4 |
| 314 | ./parameter_storage/3/ordinal | integer | 3 |
| 314 | ./parameter_storage/3/name | string | param_4 |
| 314 | ./parameter_storage/3/data_type | string | int |
| 314 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 314 | ./return_storage | object | 2 |
| 314 | ./return_storage/data_type | string | undefined |
| 314 | ./return_storage/storage | string | <UNASSIGNED> |
| 315 | ./parameter_storage | array | 3 |
| 315 | ./parameter_storage/0 | object | 4 |
| 315 | ./parameter_storage/0/ordinal | integer | 0 |
| 315 | ./parameter_storage/0/name | string | param_1 |
| 315 | ./parameter_storage/0/data_type | string | undefined8 * |
| 315 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 315 | ./parameter_storage/1 | object | 4 |
| 315 | ./parameter_storage/1/ordinal | integer | 1 |
| 315 | ./parameter_storage/1/name | string | param_2 |
| 315 | ./parameter_storage/1/data_type | string | char * |
| 315 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 315 | ./parameter_storage/2 | object | 4 |
| 315 | ./parameter_storage/2/ordinal | integer | 2 |
| 315 | ./parameter_storage/2/name | string | param_3 |
| 315 | ./parameter_storage/2/data_type | string | size_t |
| 315 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 315 | ./return_storage | object | 2 |
| 315 | ./return_storage/data_type | string | undefined |
| 315 | ./return_storage/storage | string | <UNASSIGNED> |
| 316 | ./parameter_storage | array | 6 |
| 316 | ./parameter_storage/0 | object | 4 |
| 316 | ./parameter_storage/0/ordinal | integer | 0 |
| 316 | ./parameter_storage/0/name | string | arg |
| 316 | ./parameter_storage/0/data_type | string | double * |
| 316 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 316 | ./parameter_storage/1 | object | 4 |
| 316 | ./parameter_storage/1/ordinal | integer | 1 |
| 316 | ./parameter_storage/1/name | string | buffer |
| 316 | ./parameter_storage/1/data_type | string | char * |
| 316 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 316 | ./parameter_storage/2 | object | 4 |
| 316 | ./parameter_storage/2/ordinal | integer | 2 |
| 316 | ./parameter_storage/2/name | string | sizeInBytes |
| 316 | ./parameter_storage/2/data_type | string | size_t |
| 316 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 316 | ./parameter_storage/3 | object | 4 |
| 316 | ./parameter_storage/3/ordinal | integer | 3 |
| 316 | ./parameter_storage/3/name | string | format |
| 316 | ./parameter_storage/3/data_type | string | int |
| 316 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 316 | ./parameter_storage/4 | object | 4 |
| 316 | ./parameter_storage/4/ordinal | integer | 4 |
| 316 | ./parameter_storage/4/name | string | precision |
| 316 | ./parameter_storage/4/data_type | string | int |
| 316 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 316 | ./parameter_storage/5 | object | 4 |
| 316 | ./parameter_storage/5/ordinal | integer | 5 |
| 316 | ./parameter_storage/5/name | string | caps |
| 316 | ./parameter_storage/5/data_type | string | int |
| 316 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 316 | ./return_storage | object | 2 |
| 316 | ./return_storage/data_type | string | errno_t |
| 316 | ./return_storage/storage | string | register:00000000:4 |
| 317 | ./parameter_storage | array | 2 |
| 317 | ./parameter_storage/0 | object | 4 |
| 317 | ./parameter_storage/0/ordinal | integer | 0 |
| 317 | ./parameter_storage/0/name | string | param_1 |
| 317 | ./parameter_storage/0/data_type | string | char * |
| 317 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 317 | ./parameter_storage/1 | object | 4 |
| 317 | ./parameter_storage/1/ordinal | integer | 1 |
| 317 | ./parameter_storage/1/name | string | param_2 |
| 317 | ./parameter_storage/1/data_type | string | int |
| 317 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 317 | ./return_storage | object | 2 |
| 317 | ./return_storage/data_type | string | undefined |
| 317 | ./return_storage/storage | string | <UNASSIGNED> |
| 318 | ./parameter_storage | array | 7 |
| 318 | ./parameter_storage/0 | object | 4 |
| 318 | ./parameter_storage/0/ordinal | integer | 0 |
| 318 | ./parameter_storage/0/name | string | param_1 |
| 318 | ./parameter_storage/0/data_type | string | int |
| 318 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 318 | ./parameter_storage/1 | object | 4 |
| 318 | ./parameter_storage/1/ordinal | integer | 1 |
| 318 | ./parameter_storage/1/name | string | param_2 |
| 318 | ./parameter_storage/1/data_type | string | int |
| 318 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 318 | ./parameter_storage/2 | object | 4 |
| 318 | ./parameter_storage/2/ordinal | integer | 2 |
| 318 | ./parameter_storage/2/name | string | param_3 |
| 318 | ./parameter_storage/2/data_type | string | int |
| 318 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 318 | ./parameter_storage/3 | object | 4 |
| 318 | ./parameter_storage/3/ordinal | integer | 3 |
| 318 | ./parameter_storage/3/name | string | param_4 |
| 318 | ./parameter_storage/3/data_type | string | int |
| 318 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 318 | ./parameter_storage/4 | object | 4 |
| 318 | ./parameter_storage/4/ordinal | integer | 4 |
| 318 | ./parameter_storage/4/name | string | param_5 |
| 318 | ./parameter_storage/4/data_type | string | int |
| 318 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 318 | ./parameter_storage/5 | object | 4 |
| 318 | ./parameter_storage/5/ordinal | integer | 5 |
| 318 | ./parameter_storage/5/name | string | param_6 |
| 318 | ./parameter_storage/5/data_type | string | int |
| 318 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 318 | ./parameter_storage/6 | object | 4 |
| 318 | ./parameter_storage/6/ordinal | integer | 6 |
| 318 | ./parameter_storage/6/name | string | param_7 |
| 318 | ./parameter_storage/6/data_type | string | int |
| 318 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 318 | ./return_storage | object | 2 |
| 318 | ./return_storage/data_type | string | int |
| 318 | ./return_storage/storage | string | register:00000000:4 |
| 319 | ./parameter_storage | array | 4 |
| 319 | ./parameter_storage/0 | object | 4 |
| 319 | ./parameter_storage/0/ordinal | integer | 0 |
| 319 | ./parameter_storage/0/name | string | this |
| 319 | ./parameter_storage/0/data_type | string | void * |
| 319 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 319 | ./parameter_storage/1 | object | 4 |
| 319 | ./parameter_storage/1/ordinal | integer | 1 |
| 319 | ./parameter_storage/1/name | string | param_1 |
| 319 | ./parameter_storage/1/data_type | string | int * |
| 319 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 319 | ./parameter_storage/2 | object | 4 |
| 319 | ./parameter_storage/2/ordinal | integer | 2 |
| 319 | ./parameter_storage/2/name | string | param_2 |
| 319 | ./parameter_storage/2/data_type | string | byte * |
| 319 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 319 | ./parameter_storage/3 | object | 4 |
| 319 | ./parameter_storage/3/ordinal | integer | 3 |
| 319 | ./parameter_storage/3/name | string | param_3 |
| 319 | ./parameter_storage/3/data_type | string | undefined4 * |
| 319 | ./parameter_storage/3/storage | string | Stack[0xc]:4 |
| 319 | ./return_storage | object | 2 |
| 319 | ./return_storage/data_type | string | int |
| 319 | ./return_storage/storage | string | register:00000000:4 |
| 320 | ./parameter_storage | array | 2 |
| 320 | ./parameter_storage/0 | object | 4 |
| 320 | ./parameter_storage/0/ordinal | integer | 0 |
| 320 | ./parameter_storage/0/name | string | this |
| 320 | ./parameter_storage/0/data_type | string | void * |
| 320 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 320 | ./parameter_storage/1 | object | 4 |
| 320 | ./parameter_storage/1/ordinal | integer | 1 |
| 320 | ./parameter_storage/1/name | string | param_1 |
| 320 | ./parameter_storage/1/data_type | string | uint |
| 320 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 320 | ./return_storage | object | 2 |
| 320 | ./return_storage/data_type | string | uint |
| 320 | ./return_storage/storage | string | register:00000000:4 |
| 321 | ./parameter_storage | array | 1 |
| 321 | ./parameter_storage/0 | object | 4 |
| 321 | ./parameter_storage/0/ordinal | integer | 0 |
| 321 | ./parameter_storage/0/name | string | param_1 |
| 321 | ./parameter_storage/0/data_type | string | undefined4 * |
| 321 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 321 | ./return_storage | object | 2 |
| 321 | ./return_storage/data_type | string | uint |
| 321 | ./return_storage/storage | string | register:00000000:4 |
| 322 | ./parameter_storage | array | 2 |
| 322 | ./parameter_storage/0 | object | 4 |
| 322 | ./parameter_storage/0/ordinal | integer | 0 |
| 322 | ./parameter_storage/0/name | string | param_1 |
| 322 | ./parameter_storage/0/data_type | string | uint |
| 322 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 322 | ./parameter_storage/1 | object | 4 |
| 322 | ./parameter_storage/1/ordinal | integer | 1 |
| 322 | ./parameter_storage/1/name | string | param_2 |
| 322 | ./parameter_storage/1/data_type | string | int * |
| 322 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 322 | ./return_storage | object | 2 |
| 322 | ./return_storage/data_type | string | undefined |
| 322 | ./return_storage/storage | string | <UNASSIGNED> |
| 323 | ./parameter_storage | array | 2 |
| 323 | ./parameter_storage/0 | object | 4 |
| 323 | ./parameter_storage/0/ordinal | integer | 0 |
| 323 | ./parameter_storage/0/name | string | param_1 |
| 323 | ./parameter_storage/0/data_type | string | int * |
| 323 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 323 | ./parameter_storage/1 | object | 4 |
| 323 | ./parameter_storage/1/ordinal | integer | 1 |
| 323 | ./parameter_storage/1/name | string | param_2 |
| 323 | ./parameter_storage/1/data_type | string | undefined4 * |
| 323 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 323 | ./return_storage | object | 2 |
| 323 | ./return_storage/data_type | string | uint |
| 323 | ./return_storage/storage | string | register:00000000:4 |
| 324 | ./parameter_storage | array | 3 |
| 324 | ./parameter_storage/0 | object | 4 |
| 324 | ./parameter_storage/0/ordinal | integer | 0 |
| 324 | ./parameter_storage/0/name | string | _Str1 |
| 324 | ./parameter_storage/0/data_type | string | uchar * |
| 324 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 324 | ./parameter_storage/1 | object | 4 |
| 324 | ./parameter_storage/1/ordinal | integer | 1 |
| 324 | ./parameter_storage/1/name | string | _Str2 |
| 324 | ./parameter_storage/1/data_type | string | uchar * |
| 324 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 324 | ./parameter_storage/2 | object | 4 |
| 324 | ./parameter_storage/2/ordinal | integer | 2 |
| 324 | ./parameter_storage/2/name | string | _MaxCount |
| 324 | ./parameter_storage/2/data_type | string | size_t |
| 324 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 324 | ./return_storage | object | 2 |
| 324 | ./return_storage/data_type | string | int |
| 324 | ./return_storage/storage | string | register:00000000:4 |
| 325 | ./parameter_storage | array | 0 |
| 325 | ./return_storage | object | 2 |
| 325 | ./return_storage/data_type | string | undefined4 |
| 325 | ./return_storage/storage | string | register:00000000:4 |
| 326 | ./parameter_storage | array | 1 |
| 326 | ./parameter_storage/0 | object | 4 |
| 326 | ./parameter_storage/0/ordinal | integer | 0 |
| 326 | ./parameter_storage/0/name | string | param_1 |
| 326 | ./parameter_storage/0/data_type | string | undefined4 * |
| 326 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 326 | ./return_storage | object | 2 |
| 326 | ./return_storage/data_type | string | undefined |
| 326 | ./return_storage/storage | string | <UNASSIGNED> |
| 327 | ./parameter_storage | array | 2 |
| 327 | ./parameter_storage/0 | object | 4 |
| 327 | ./parameter_storage/0/ordinal | integer | 0 |
| 327 | ./parameter_storage/0/name | string | param_1 |
| 327 | ./parameter_storage/0/data_type | string | int |
| 327 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 327 | ./parameter_storage/1 | object | 4 |
| 327 | ./parameter_storage/1/ordinal | integer | 1 |
| 327 | ./parameter_storage/1/name | string | param_2 |
| 327 | ./parameter_storage/1/data_type | string | _EXCEPTION_POINTERS * |
| 327 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 327 | ./return_storage | object | 2 |
| 327 | ./return_storage/data_type | string | LONG |
| 327 | ./return_storage/storage | string | register:00000000:4 |
| 328 | ./parameter_storage | array | 1 |
| 328 | ./parameter_storage/0 | object | 4 |
| 328 | ./parameter_storage/0/ordinal | integer | 0 |
| 328 | ./parameter_storage/0/name | string | param_1 |
| 328 | ./parameter_storage/0/data_type | string | int |
| 328 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 328 | ./return_storage | object | 2 |
| 328 | ./return_storage/data_type | string | int * |
| 328 | ./return_storage/storage | string | register:00000000:4 |
| 329 | ./parameter_storage | array | 0 |
| 329 | ./return_storage | object | 2 |
| 329 | ./return_storage/data_type | string | byte * |
| 329 | ./return_storage/storage | string | register:00000000:4 |
| 330 | ./parameter_storage | array | 0 |
| 330 | ./return_storage | object | 2 |
| 330 | ./return_storage/data_type | string | undefined |
| 330 | ./return_storage/storage | string | <UNASSIGNED> |
| 331 | ./parameter_storage | array | 0 |
| 331 | ./return_storage | object | 2 |
| 331 | ./return_storage/data_type | string | undefined |
| 331 | ./return_storage/storage | string | <UNASSIGNED> |
| 332 | ./parameter_storage | array | 5 |
| 332 | ./parameter_storage/0 | object | 4 |
| 332 | ./parameter_storage/0/ordinal | integer | 0 |
| 332 | ./parameter_storage/0/name | string | param_1 |
| 332 | ./parameter_storage/0/data_type | string | byte * |
| 332 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 332 | ./parameter_storage/1 | object | 4 |
| 332 | ./parameter_storage/1/ordinal | integer | 1 |
| 332 | ./parameter_storage/1/name | string | param_2 |
| 332 | ./parameter_storage/1/data_type | string | undefined4 * |
| 332 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 332 | ./parameter_storage/2 | object | 4 |
| 332 | ./parameter_storage/2/ordinal | integer | 2 |
| 332 | ./parameter_storage/2/name | string | param_3 |
| 332 | ./parameter_storage/2/data_type | string | byte * |
| 332 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 332 | ./parameter_storage/3 | object | 4 |
| 332 | ./parameter_storage/3/ordinal | integer | 3 |
| 332 | ./parameter_storage/3/name | string | param_4 |
| 332 | ./parameter_storage/3/data_type | string | int * |
| 332 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 332 | ./parameter_storage/4 | object | 4 |
| 332 | ./parameter_storage/4/ordinal | integer | 4 |
| 332 | ./parameter_storage/4/name | string | param_5 |
| 332 | ./parameter_storage/4/data_type | string | int * |
| 332 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 332 | ./return_storage | object | 2 |
| 332 | ./return_storage/data_type | string | undefined |
| 332 | ./return_storage/storage | string | <UNASSIGNED> |
| 333 | ./parameter_storage | array | 0 |
| 333 | ./return_storage | object | 2 |
| 333 | ./return_storage/data_type | string | LPSTR |
| 333 | ./return_storage/storage | string | register:00000000:4 |
| 334 | ./parameter_storage | array | 1 |
| 334 | ./parameter_storage/0 | object | 4 |
| 334 | ./parameter_storage/0/ordinal | integer | 0 |
| 334 | ./parameter_storage/0/name | string | param_1 |
| 334 | ./parameter_storage/0/data_type | string | PVOID |
| 334 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 334 | ./return_storage | object | 2 |
| 334 | ./return_storage/data_type | string | undefined |
| 334 | ./return_storage/storage | string | <UNASSIGNED> |
| 335 | ./parameter_storage | array | 2 |
| 335 | ./parameter_storage/0 | object | 4 |
| 335 | ./parameter_storage/0/ordinal | integer | 0 |
| 335 | ./parameter_storage/0/name | string | param_1 |
| 335 | ./parameter_storage/0/data_type | string | int |
| 335 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 335 | ./parameter_storage/1 | object | 4 |
| 335 | ./parameter_storage/1/ordinal | integer | 1 |
| 335 | ./parameter_storage/1/name | string | param_2 |
| 335 | ./parameter_storage/1/data_type | string | int |
| 335 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 335 | ./return_storage | object | 2 |
| 335 | ./return_storage/data_type | string | undefined |
| 335 | ./return_storage/storage | string | <UNASSIGNED> |
| 336 | ./parameter_storage | array | 0 |
| 336 | ./return_storage | object | 2 |
| 336 | ./return_storage/data_type | string | undefined |
| 336 | ./return_storage/storage | string | <UNASSIGNED> |
| 337 | ./parameter_storage | array | 1 |
| 337 | ./parameter_storage/0 | object | 4 |
| 337 | ./parameter_storage/0/ordinal | integer | 0 |
| 337 | ./parameter_storage/0/name | string | param_1 |
| 337 | ./parameter_storage/0/data_type | string | int |
| 337 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 337 | ./return_storage | object | 2 |
| 337 | ./return_storage/data_type | string | undefined |
| 337 | ./return_storage/storage | string | <UNASSIGNED> |
| 338 | ./parameter_storage | array | 0 |
| 338 | ./return_storage | object | 2 |
| 338 | ./return_storage/data_type | string | undefined |
| 338 | ./return_storage/storage | string | <UNASSIGNED> |
| 339 | ./parameter_storage | array | 1 |
| 339 | ./parameter_storage/0 | object | 4 |
| 339 | ./parameter_storage/0/ordinal | integer | 0 |
| 339 | ./parameter_storage/0/name | string | param_1 |
| 339 | ./parameter_storage/0/data_type | string | DWORD |
| 339 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 339 | ./return_storage | object | 2 |
| 339 | ./return_storage/data_type | string | undefined |
| 339 | ./return_storage/storage | string | <UNASSIGNED> |
| 340 | ./parameter_storage | array | 1 |
| 340 | ./parameter_storage/0 | object | 4 |
| 340 | ./parameter_storage/0/ordinal | integer | 0 |
| 340 | ./parameter_storage/0/name | string | param_1 |
| 340 | ./parameter_storage/0/data_type | string | uint |
| 340 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 340 | ./return_storage | object | 2 |
| 340 | ./return_storage/data_type | string | undefined |
| 340 | ./return_storage/storage | string | <UNASSIGNED> |
| 341 | ./parameter_storage | array | 0 |
| 341 | ./return_storage | object | 2 |
| 341 | ./return_storage/data_type | string | int |
| 341 | ./return_storage/storage | string | register:00000000:4 |
| 342 | ./parameter_storage | array | 2 |
| 342 | ./parameter_storage/0 | object | 4 |
| 342 | ./parameter_storage/0/ordinal | integer | 0 |
| 342 | ./parameter_storage/0/name | string | param_1 |
| 342 | ./parameter_storage/0/data_type | string | uint |
| 342 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 342 | ./parameter_storage/1 | object | 4 |
| 342 | ./parameter_storage/1/ordinal | integer | 1 |
| 342 | ./parameter_storage/1/name | string | param_2 |
| 342 | ./parameter_storage/1/data_type | string | HANDLE |
| 342 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 342 | ./return_storage | object | 2 |
| 342 | ./return_storage/data_type | string | undefined4 |
| 342 | ./return_storage/storage | string | register:00000000:4 |
| 343 | ./parameter_storage | array | 1 |
| 343 | ./parameter_storage/0 | object | 4 |
| 343 | ./parameter_storage/0/ordinal | integer | 0 |
| 343 | ./parameter_storage/0/name | string | param_1 |
| 343 | ./parameter_storage/0/data_type | string | uint |
| 343 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 343 | ./return_storage | object | 2 |
| 343 | ./return_storage/data_type | string | undefined4 |
| 343 | ./return_storage/storage | string | register:00000000:4 |
| 344 | ./parameter_storage | array | 1 |
| 344 | ./parameter_storage/0 | object | 4 |
| 344 | ./parameter_storage/0/ordinal | integer | 0 |
| 344 | ./parameter_storage/0/name | string | param_1 |
| 344 | ./parameter_storage/0/data_type | string | uint |
| 344 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 344 | ./return_storage | object | 2 |
| 344 | ./return_storage/data_type | string | undefined4 |
| 344 | ./return_storage/storage | string | register:00000000:4 |
| 345 | ./parameter_storage | array | 1 |
| 345 | ./parameter_storage/0 | object | 4 |
| 345 | ./parameter_storage/0/ordinal | integer | 0 |
| 345 | ./parameter_storage/0/name | string | param_1 |
| 345 | ./parameter_storage/0/data_type | string | uint |
| 345 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 345 | ./return_storage | object | 2 |
| 345 | ./return_storage/data_type | string | undefined4 |
| 345 | ./return_storage/storage | string | register:00000000:4 |
| 346 | ./parameter_storage | array | 1 |
| 346 | ./parameter_storage/0 | object | 4 |
| 346 | ./parameter_storage/0/ordinal | integer | 0 |
| 346 | ./parameter_storage/0/name | string | param_1 |
| 346 | ./parameter_storage/0/data_type | string | uint |
| 346 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 346 | ./return_storage | object | 2 |
| 346 | ./return_storage/data_type | string | byte |
| 346 | ./return_storage/storage | string | register:00000000:1 |
| 347 | ./parameter_storage | array | 3 |
| 347 | ./parameter_storage/0 | object | 4 |
| 347 | ./parameter_storage/0/ordinal | integer | 0 |
| 347 | ./parameter_storage/0/name | string | param_1 |
| 347 | ./parameter_storage/0/data_type | string | undefined4 * |
| 347 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 347 | ./parameter_storage/1 | object | 4 |
| 347 | ./parameter_storage/1/ordinal | integer | 1 |
| 347 | ./parameter_storage/1/name | string | param_2 |
| 347 | ./parameter_storage/1/data_type | string | undefined4 * |
| 347 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 347 | ./parameter_storage/2 | object | 4 |
| 347 | ./parameter_storage/2/ordinal | integer | 2 |
| 347 | ./parameter_storage/2/name | string | param_3 |
| 347 | ./parameter_storage/2/data_type | string | uint |
| 347 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 347 | ./return_storage | object | 2 |
| 347 | ./return_storage/data_type | string | undefined4 * |
| 347 | ./return_storage/storage | string | register:00000000:4 |
| 348 | ./parameter_storage | array | 2 |
| 348 | ./parameter_storage/0 | object | 4 |
| 348 | ./parameter_storage/0/ordinal | integer | 0 |
| 348 | ./parameter_storage/0/name | string | param_1 |
| 348 | ./parameter_storage/0/data_type | string | LPSTR |
| 348 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 348 | ./parameter_storage/1 | object | 4 |
| 348 | ./parameter_storage/1/ordinal | integer | 1 |
| 348 | ./parameter_storage/1/name | string | param_2 |
| 348 | ./parameter_storage/1/data_type | string | WCHAR |
| 348 | ./parameter_storage/1/storage | string | Stack[0x8]:2 |
| 348 | ./return_storage | object | 2 |
| 348 | ./return_storage/data_type | string | int |
| 348 | ./return_storage/storage | string | register:00000000:4 |
| 349 | ./parameter_storage | array | 4 |
| 349 | ./parameter_storage/0 | object | 4 |
| 349 | ./parameter_storage/0/ordinal | integer | 0 |
| 349 | ./parameter_storage/0/name | string | param_1 |
| 349 | ./parameter_storage/0/data_type | string | uint |
| 349 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 349 | ./parameter_storage/1 | object | 4 |
| 349 | ./parameter_storage/1/ordinal | integer | 1 |
| 349 | ./parameter_storage/1/name | string | param_2 |
| 349 | ./parameter_storage/1/data_type | string | uint |
| 349 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 349 | ./parameter_storage/2 | object | 4 |
| 349 | ./parameter_storage/2/ordinal | integer | 2 |
| 349 | ./parameter_storage/2/name | string | param_3 |
| 349 | ./parameter_storage/2/data_type | string | uint |
| 349 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 349 | ./parameter_storage/3 | object | 4 |
| 349 | ./parameter_storage/3/ordinal | integer | 3 |
| 349 | ./parameter_storage/3/name | string | param_4 |
| 349 | ./parameter_storage/3/data_type | string | uint |
| 349 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 349 | ./return_storage | object | 2 |
| 349 | ./return_storage/data_type | string | undefined8 |
| 349 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 350 | ./parameter_storage | array | 4 |
| 350 | ./parameter_storage/0 | object | 4 |
| 350 | ./parameter_storage/0/ordinal | integer | 0 |
| 350 | ./parameter_storage/0/name | string | param_1 |
| 350 | ./parameter_storage/0/data_type | string | uint |
| 350 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 350 | ./parameter_storage/1 | object | 4 |
| 350 | ./parameter_storage/1/ordinal | integer | 1 |
| 350 | ./parameter_storage/1/name | string | param_2 |
| 350 | ./parameter_storage/1/data_type | string | uint |
| 350 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 350 | ./parameter_storage/2 | object | 4 |
| 350 | ./parameter_storage/2/ordinal | integer | 2 |
| 350 | ./parameter_storage/2/name | string | param_3 |
| 350 | ./parameter_storage/2/data_type | string | uint |
| 350 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 350 | ./parameter_storage/3 | object | 4 |
| 350 | ./parameter_storage/3/ordinal | integer | 3 |
| 350 | ./parameter_storage/3/name | string | param_4 |
| 350 | ./parameter_storage/3/data_type | string | uint |
| 350 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 350 | ./return_storage | object | 2 |
| 350 | ./return_storage/data_type | string | undefined8 |
| 350 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 351 | ./parameter_storage | array | 4 |
| 351 | ./parameter_storage/0 | object | 4 |
| 351 | ./parameter_storage/0/ordinal | integer | 0 |
| 351 | ./parameter_storage/0/name | string | param_1 |
| 351 | ./parameter_storage/0/data_type | string | LPCSTR |
| 351 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 351 | ./parameter_storage/1 | object | 4 |
| 351 | ./parameter_storage/1/ordinal | integer | 1 |
| 351 | ./parameter_storage/1/name | string | param_2 |
| 351 | ./parameter_storage/1/data_type | string | uint |
| 351 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 351 | ./parameter_storage/2 | object | 4 |
| 351 | ./parameter_storage/2/ordinal | integer | 2 |
| 351 | ./parameter_storage/2/name | string | param_3 |
| 351 | ./parameter_storage/2/data_type | string | uint |
| 351 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 351 | ./parameter_storage/3 | object | 4 |
| 351 | ./parameter_storage/3/ordinal | integer | 3 |
| 351 | ./parameter_storage/3/name | string | param_4 |
| 351 | ./parameter_storage/3/data_type | string | uint |
| 351 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 351 | ./return_storage | object | 2 |
| 351 | ./return_storage/data_type | string | uint |
| 351 | ./return_storage/storage | string | register:00000000:4 |
| 352 | ./parameter_storage | array | 7 |
| 352 | ./parameter_storage/0 | object | 4 |
| 352 | ./parameter_storage/0/ordinal | integer | 0 |
| 352 | ./parameter_storage/0/name | string | param_1 |
| 352 | ./parameter_storage/0/data_type | string | DWORD |
| 352 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 352 | ./parameter_storage/1 | object | 4 |
| 352 | ./parameter_storage/1/ordinal | integer | 1 |
| 352 | ./parameter_storage/1/name | string | param_2 |
| 352 | ./parameter_storage/1/data_type | string | LPCSTR |
| 352 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 352 | ./parameter_storage/2 | object | 4 |
| 352 | ./parameter_storage/2/ordinal | integer | 2 |
| 352 | ./parameter_storage/2/name | string | param_3 |
| 352 | ./parameter_storage/2/data_type | string | int |
| 352 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 352 | ./parameter_storage/3 | object | 4 |
| 352 | ./parameter_storage/3/ordinal | integer | 3 |
| 352 | ./parameter_storage/3/name | string | param_4 |
| 352 | ./parameter_storage/3/data_type | string | LPWORD |
| 352 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 352 | ./parameter_storage/4 | object | 4 |
| 352 | ./parameter_storage/4/ordinal | integer | 4 |
| 352 | ./parameter_storage/4/name | string | param_5 |
| 352 | ./parameter_storage/4/data_type | string | UINT |
| 352 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 352 | ./parameter_storage/5 | object | 4 |
| 352 | ./parameter_storage/5/ordinal | integer | 5 |
| 352 | ./parameter_storage/5/name | string | param_6 |
| 352 | ./parameter_storage/5/data_type | string | LCID |
| 352 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 352 | ./parameter_storage/6 | object | 4 |
| 352 | ./parameter_storage/6/ordinal | integer | 6 |
| 352 | ./parameter_storage/6/name | string | param_7 |
| 352 | ./parameter_storage/6/data_type | string | int |
| 352 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 352 | ./return_storage | object | 2 |
| 352 | ./return_storage/data_type | string | BOOL |
| 352 | ./return_storage/storage | string | register:00000000:4 |
| 353 | ./parameter_storage | array | 1 |
| 353 | ./parameter_storage/0 | object | 4 |
| 353 | ./parameter_storage/0/ordinal | integer | 0 |
| 353 | ./parameter_storage/0/name | string | param_1 |
| 353 | ./parameter_storage/0/data_type | string | undefined1 |
| 353 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 353 | ./return_storage | object | 2 |
| 353 | ./return_storage/data_type | string | undefined |
| 353 | ./return_storage/storage | string | <UNASSIGNED> |
| 354 | ./parameter_storage | array | 2 |
| 354 | ./parameter_storage/0 | object | 4 |
| 354 | ./parameter_storage/0/ordinal | integer | 0 |
| 354 | ./parameter_storage/0/name | string | param_1 |
| 354 | ./parameter_storage/0/data_type | string | byte * |
| 354 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 354 | ./parameter_storage/1 | object | 4 |
| 354 | ./parameter_storage/1/ordinal | integer | 1 |
| 354 | ./parameter_storage/1/name | string | param_2 |
| 354 | ./parameter_storage/1/data_type | string | uint |
| 354 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 354 | ./return_storage | object | 2 |
| 354 | ./return_storage/data_type | string | undefined |
| 354 | ./return_storage/storage | string | <UNASSIGNED> |
| 355 | ./parameter_storage | array | 3 |
| 355 | ./parameter_storage/0 | object | 4 |
| 355 | ./parameter_storage/0/ordinal | integer | 0 |
| 355 | ./parameter_storage/0/name | string | param_1 |
| 355 | ./parameter_storage/0/data_type | string | char * |
| 355 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 355 | ./parameter_storage/1 | object | 4 |
| 355 | ./parameter_storage/1/ordinal | integer | 1 |
| 355 | ./parameter_storage/1/name | string | param_2 |
| 355 | ./parameter_storage/1/data_type | string | char * |
| 355 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 355 | ./parameter_storage/2 | object | 4 |
| 355 | ./parameter_storage/2/ordinal | integer | 2 |
| 355 | ./parameter_storage/2/name | string | param_3 |
| 355 | ./parameter_storage/2/data_type | string | int |
| 355 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 355 | ./return_storage | object | 2 |
| 355 | ./return_storage/data_type | string | uint |
| 355 | ./return_storage/storage | string | register:00000000:4 |
| 356 | ./parameter_storage | array | 2 |
| 356 | ./parameter_storage/0 | object | 4 |
| 356 | ./parameter_storage/0/ordinal | integer | 0 |
| 356 | ./parameter_storage/0/name | string | param_1 |
| 356 | ./parameter_storage/0/data_type | string | uint * |
| 356 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 356 | ./parameter_storage/1 | object | 4 |
| 356 | ./parameter_storage/1/ordinal | integer | 1 |
| 356 | ./parameter_storage/1/name | string | param_2 |
| 356 | ./parameter_storage/1/data_type | string | uint |
| 356 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 356 | ./return_storage | object | 2 |
| 356 | ./return_storage/data_type | string | uint * |
| 356 | ./return_storage/storage | string | register:00000000:4 |
| 357 | ./parameter_storage | array | 4 |
| 357 | ./parameter_storage/0 | object | 4 |
| 357 | ./parameter_storage/0/ordinal | integer | 0 |
| 357 | ./parameter_storage/0/name | string | param_1 |
| 357 | ./parameter_storage/0/data_type | string | int |
| 357 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 357 | ./parameter_storage/1 | object | 4 |
| 357 | ./parameter_storage/1/ordinal | integer | 1 |
| 357 | ./parameter_storage/1/name | string | param_2 |
| 357 | ./parameter_storage/1/data_type | string | LPCSTR |
| 357 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 357 | ./parameter_storage/2 | object | 4 |
| 357 | ./parameter_storage/2/ordinal | integer | 2 |
| 357 | ./parameter_storage/2/name | string | param_3 |
| 357 | ./parameter_storage/2/data_type | string | char * |
| 357 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 357 | ./parameter_storage/3 | object | 4 |
| 357 | ./parameter_storage/3/ordinal | integer | 3 |
| 357 | ./parameter_storage/3/name | string | param_4 |
| 357 | ./parameter_storage/3/data_type | string | LPVOID |
| 357 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 357 | ./return_storage | object | 2 |
| 357 | ./return_storage/data_type | string | char * |
| 357 | ./return_storage/storage | string | register:00000000:4 |
| 358 | ./parameter_storage | array | 4 |
| 358 | ./parameter_storage/0 | object | 4 |
| 358 | ./parameter_storage/0/ordinal | integer | 0 |
| 358 | ./parameter_storage/0/name | string | param_1 |
| 358 | ./parameter_storage/0/data_type | string | undefined4 * |
| 358 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 358 | ./parameter_storage/1 | object | 4 |
| 358 | ./parameter_storage/1/ordinal | integer | 1 |
| 358 | ./parameter_storage/1/name | string | param_2 |
| 358 | ./parameter_storage/1/data_type | string | undefined4 * |
| 358 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 358 | ./parameter_storage/2 | object | 4 |
| 358 | ./parameter_storage/2/ordinal | integer | 2 |
| 358 | ./parameter_storage/2/name | string | param_3 |
| 358 | ./parameter_storage/2/data_type | string | undefined4 * |
| 358 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 358 | ./parameter_storage/3 | object | 4 |
| 358 | ./parameter_storage/3/ordinal | integer | 3 |
| 358 | ./parameter_storage/3/name | string | param_4 |
| 358 | ./parameter_storage/3/data_type | string | undefined4 * |
| 358 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 358 | ./return_storage | object | 2 |
| 358 | ./return_storage/data_type | string | undefined4 |
| 358 | ./return_storage/storage | string | register:00000000:4 |
| 359 | ./parameter_storage | array | 3 |
| 359 | ./parameter_storage/0 | object | 4 |
| 359 | ./parameter_storage/0/ordinal | integer | 0 |
| 359 | ./parameter_storage/0/name | string | this |
| 359 | ./parameter_storage/0/data_type | string | void * |
| 359 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 359 | ./parameter_storage/1 | object | 4 |
| 359 | ./parameter_storage/1/ordinal | integer | 1 |
| 359 | ./parameter_storage/1/name | string | param_1 |
| 359 | ./parameter_storage/1/data_type | string | uint |
| 359 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 359 | ./parameter_storage/2 | object | 4 |
| 359 | ./parameter_storage/2/ordinal | integer | 2 |
| 359 | ./parameter_storage/2/name | string | param_2 |
| 359 | ./parameter_storage/2/data_type | string | uint |
| 359 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 359 | ./return_storage | object | 2 |
| 359 | ./return_storage/data_type | string | uint |
| 359 | ./return_storage/storage | string | register:00000000:4 |
| 360 | ./parameter_storage | array | 3 |
| 360 | ./parameter_storage/0 | object | 4 |
| 360 | ./parameter_storage/0/ordinal | integer | 0 |
| 360 | ./parameter_storage/0/name | string | this |
| 360 | ./parameter_storage/0/data_type | string | void * |
| 360 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 360 | ./parameter_storage/1 | object | 4 |
| 360 | ./parameter_storage/1/ordinal | integer | 1 |
| 360 | ./parameter_storage/1/name | string | param_1 |
| 360 | ./parameter_storage/1/data_type | string | uint |
| 360 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 360 | ./parameter_storage/2 | object | 4 |
| 360 | ./parameter_storage/2/ordinal | integer | 2 |
| 360 | ./parameter_storage/2/name | string | param_2 |
| 360 | ./parameter_storage/2/data_type | string | uint |
| 360 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 360 | ./return_storage | object | 2 |
| 360 | ./return_storage/data_type | string | undefined |
| 360 | ./return_storage/storage | string | <UNASSIGNED> |
| 361 | ./parameter_storage | array | 1 |
| 361 | ./parameter_storage/0 | object | 4 |
| 361 | ./parameter_storage/0/ordinal | integer | 0 |
| 361 | ./parameter_storage/0/name | string | param_1 |
| 361 | ./parameter_storage/0/data_type | string | uint |
| 361 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 361 | ./return_storage | object | 2 |
| 361 | ./return_storage/data_type | string | uint |
| 361 | ./return_storage/storage | string | register:00000000:4 |
| 362 | ./parameter_storage | array | 1 |
| 362 | ./parameter_storage/0 | object | 4 |
| 362 | ./parameter_storage/0/ordinal | integer | 0 |
| 362 | ./parameter_storage/0/name | string | param_1 |
| 362 | ./parameter_storage/0/data_type | string | uint |
| 362 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 362 | ./return_storage | object | 2 |
| 362 | ./return_storage/data_type | string | uint |
| 362 | ./return_storage/storage | string | register:00000000:4 |
| 363 | ./parameter_storage | array | 2 |
| 363 | ./parameter_storage/0 | object | 4 |
| 363 | ./parameter_storage/0/ordinal | integer | 0 |
| 363 | ./parameter_storage/0/name | string | param_1 |
| 363 | ./parameter_storage/0/data_type | string | int |
| 363 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 363 | ./parameter_storage/1 | object | 4 |
| 363 | ./parameter_storage/1/ordinal | integer | 1 |
| 363 | ./parameter_storage/1/name | string | param_2 |
| 363 | ./parameter_storage/1/data_type | string | int |
| 363 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 363 | ./return_storage | object | 2 |
| 363 | ./return_storage/data_type | string | undefined4 |
| 363 | ./return_storage/storage | string | register:00000000:4 |
| 364 | ./parameter_storage | array | 2 |
| 364 | ./parameter_storage/0 | object | 4 |
| 364 | ./parameter_storage/0/ordinal | integer | 0 |
| 364 | ./parameter_storage/0/name | string | param_1 |
| 364 | ./parameter_storage/0/data_type | string | int |
| 364 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 364 | ./parameter_storage/1 | object | 4 |
| 364 | ./parameter_storage/1/ordinal | integer | 1 |
| 364 | ./parameter_storage/1/name | string | param_2 |
| 364 | ./parameter_storage/1/data_type | string | int |
| 364 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 364 | ./return_storage | object | 2 |
| 364 | ./return_storage/data_type | string | undefined |
| 364 | ./return_storage/storage | string | <UNASSIGNED> |
| 365 | ./parameter_storage | array | 2 |
| 365 | ./parameter_storage/0 | object | 4 |
| 365 | ./parameter_storage/0/ordinal | integer | 0 |
| 365 | ./parameter_storage/0/name | string | param_1 |
| 365 | ./parameter_storage/0/data_type | string | int |
| 365 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 365 | ./parameter_storage/1 | object | 4 |
| 365 | ./parameter_storage/1/ordinal | integer | 1 |
| 365 | ./parameter_storage/1/name | string | param_2 |
| 365 | ./parameter_storage/1/data_type | string | int |
| 365 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 365 | ./return_storage | object | 2 |
| 365 | ./return_storage/data_type | string | undefined4 |
| 365 | ./return_storage/storage | string | register:00000000:4 |
| 366 | ./parameter_storage | array | 2 |
| 366 | ./parameter_storage/0 | object | 4 |
| 366 | ./parameter_storage/0/ordinal | integer | 0 |
| 366 | ./parameter_storage/0/name | string | param_1 |
| 366 | ./parameter_storage/0/data_type | string | int |
| 366 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 366 | ./parameter_storage/1 | object | 4 |
| 366 | ./parameter_storage/1/ordinal | integer | 1 |
| 366 | ./parameter_storage/1/name | string | param_2 |
| 366 | ./parameter_storage/1/data_type | string | undefined4 * |
| 366 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 366 | ./return_storage | object | 2 |
| 366 | ./return_storage/data_type | string | undefined |
| 366 | ./return_storage/storage | string | <UNASSIGNED> |
| 367 | ./parameter_storage | array | 1 |
| 367 | ./parameter_storage/0 | object | 4 |
| 367 | ./parameter_storage/0/ordinal | integer | 0 |
| 367 | ./parameter_storage/0/name | string | param_1 |
| 367 | ./parameter_storage/0/data_type | string | undefined4 * |
| 367 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 367 | ./return_storage | object | 2 |
| 367 | ./return_storage/data_type | string | undefined |
| 367 | ./return_storage/storage | string | <UNASSIGNED> |
| 368 | ./parameter_storage | array | 1 |
| 368 | ./parameter_storage/0 | object | 4 |
| 368 | ./parameter_storage/0/ordinal | integer | 0 |
| 368 | ./parameter_storage/0/name | string | param_1 |
| 368 | ./parameter_storage/0/data_type | string | int * |
| 368 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 368 | ./return_storage | object | 2 |
| 368 | ./return_storage/data_type | string | undefined4 |
| 368 | ./return_storage/storage | string | register:00000000:4 |
| 369 | ./parameter_storage | array | 2 |
| 369 | ./parameter_storage/0 | object | 4 |
| 369 | ./parameter_storage/0/ordinal | integer | 0 |
| 369 | ./parameter_storage/0/name | string | param_1 |
| 369 | ./parameter_storage/0/data_type | string | uint * |
| 369 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 369 | ./parameter_storage/1 | object | 4 |
| 369 | ./parameter_storage/1/ordinal | integer | 1 |
| 369 | ./parameter_storage/1/name | string | param_2 |
| 369 | ./parameter_storage/1/data_type | string | uint |
| 369 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 369 | ./return_storage | object | 2 |
| 369 | ./return_storage/data_type | string | undefined |
| 369 | ./return_storage/storage | string | <UNASSIGNED> |
| 370 | ./parameter_storage | array | 3 |
| 370 | ./parameter_storage/0 | object | 4 |
| 370 | ./parameter_storage/0/ordinal | integer | 0 |
| 370 | ./parameter_storage/0/name | string | param_1 |
| 370 | ./parameter_storage/0/data_type | string | ushort * |
| 370 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 370 | ./parameter_storage/1 | object | 4 |
| 370 | ./parameter_storage/1/ordinal | integer | 1 |
| 370 | ./parameter_storage/1/name | string | param_2 |
| 370 | ./parameter_storage/1/data_type | string | uint * |
| 370 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 370 | ./parameter_storage/2 | object | 4 |
| 370 | ./parameter_storage/2/ordinal | integer | 2 |
| 370 | ./parameter_storage/2/name | string | param_3 |
| 370 | ./parameter_storage/2/data_type | string | int * |
| 370 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 370 | ./return_storage | object | 2 |
| 370 | ./return_storage/data_type | string | undefined4 |
| 370 | ./return_storage/storage | string | register:00000000:4 |
| 371 | ./parameter_storage | array | 2 |
| 371 | ./parameter_storage/0 | object | 4 |
| 371 | ./parameter_storage/0/ordinal | integer | 0 |
| 371 | ./parameter_storage/0/name | string | param_1 |
| 371 | ./parameter_storage/0/data_type | string | ushort * |
| 371 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 371 | ./parameter_storage/1 | object | 4 |
| 371 | ./parameter_storage/1/ordinal | integer | 1 |
| 371 | ./parameter_storage/1/name | string | param_2 |
| 371 | ./parameter_storage/1/data_type | string | uint * |
| 371 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 371 | ./return_storage | object | 2 |
| 371 | ./return_storage/data_type | string | undefined |
| 371 | ./return_storage/storage | string | <UNASSIGNED> |
| 372 | ./parameter_storage | array | 2 |
| 372 | ./parameter_storage/0 | object | 4 |
| 372 | ./parameter_storage/0/ordinal | integer | 0 |
| 372 | ./parameter_storage/0/name | string | param_1 |
| 372 | ./parameter_storage/0/data_type | string | ushort * |
| 372 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 372 | ./parameter_storage/1 | object | 4 |
| 372 | ./parameter_storage/1/ordinal | integer | 1 |
| 372 | ./parameter_storage/1/name | string | param_2 |
| 372 | ./parameter_storage/1/data_type | string | uint * |
| 372 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 372 | ./return_storage | object | 2 |
| 372 | ./return_storage/data_type | string | undefined |
| 372 | ./return_storage/storage | string | <UNASSIGNED> |
| 373 | ./parameter_storage | array | 3 |
| 373 | ./parameter_storage/0 | object | 4 |
| 373 | ./parameter_storage/0/ordinal | integer | 0 |
| 373 | ./parameter_storage/0/name | string | this |
| 373 | ./parameter_storage/0/data_type | string | void * |
| 373 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 373 | ./parameter_storage/1 | object | 4 |
| 373 | ./parameter_storage/1/ordinal | integer | 1 |
| 373 | ./parameter_storage/1/name | string | param_1 |
| 373 | ./parameter_storage/1/data_type | string | uint * |
| 373 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 373 | ./parameter_storage/2 | object | 4 |
| 373 | ./parameter_storage/2/ordinal | integer | 2 |
| 373 | ./parameter_storage/2/name | string | param_2 |
| 373 | ./parameter_storage/2/data_type | string | byte * |
| 373 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 373 | ./return_storage | object | 2 |
| 373 | ./return_storage/data_type | string | undefined |
| 373 | ./return_storage/storage | string | <UNASSIGNED> |
| 374 | ./parameter_storage | array | 3 |
| 374 | ./parameter_storage/0 | object | 4 |
| 374 | ./parameter_storage/0/ordinal | integer | 0 |
| 374 | ./parameter_storage/0/name | string | this |
| 374 | ./parameter_storage/0/data_type | string | void * |
| 374 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 374 | ./parameter_storage/1 | object | 4 |
| 374 | ./parameter_storage/1/ordinal | integer | 1 |
| 374 | ./parameter_storage/1/name | string | param_1 |
| 374 | ./parameter_storage/1/data_type | string | uint * |
| 374 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 374 | ./parameter_storage/2 | object | 4 |
| 374 | ./parameter_storage/2/ordinal | integer | 2 |
| 374 | ./parameter_storage/2/name | string | param_2 |
| 374 | ./parameter_storage/2/data_type | string | byte * |
| 374 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 374 | ./return_storage | object | 2 |
| 374 | ./return_storage/data_type | string | undefined |
| 374 | ./return_storage/storage | string | <UNASSIGNED> |
| 375 | ./parameter_storage | array | 3 |
| 375 | ./parameter_storage/0 | object | 4 |
| 375 | ./parameter_storage/0/ordinal | integer | 0 |
| 375 | ./parameter_storage/0/name | string | param_1 |
| 375 | ./parameter_storage/0/data_type | string | char * |
| 375 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 375 | ./parameter_storage/1 | object | 4 |
| 375 | ./parameter_storage/1/ordinal | integer | 1 |
| 375 | ./parameter_storage/1/name | string | param_2 |
| 375 | ./parameter_storage/1/data_type | string | int |
| 375 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 375 | ./parameter_storage/2 | object | 4 |
| 375 | ./parameter_storage/2/ordinal | integer | 2 |
| 375 | ./parameter_storage/2/name | string | param_3 |
| 375 | ./parameter_storage/2/data_type | string | int |
| 375 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 375 | ./return_storage | object | 2 |
| 375 | ./return_storage/data_type | string | undefined |
| 375 | ./return_storage/storage | string | <UNASSIGNED> |
| 376 | ./parameter_storage | array | 1 |
| 376 | ./parameter_storage/0 | object | 4 |
| 376 | ./parameter_storage/0/ordinal | integer | 0 |
| 376 | ./parameter_storage/0/name | string | param_1 |
| 376 | ./parameter_storage/0/data_type | string | uint |
| 376 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 376 | ./return_storage | object | 2 |
| 376 | ./return_storage/data_type | string | undefined * |
| 376 | ./return_storage/storage | string | register:00000000:4 |
| 377 | ./parameter_storage | array | 2 |
| 377 | ./parameter_storage/0 | object | 4 |
| 377 | ./parameter_storage/0/ordinal | integer | 0 |
| 377 | ./parameter_storage/0/name | string | param_1 |
| 377 | ./parameter_storage/0/data_type | string | uint * |
| 377 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 377 | ./parameter_storage/1 | object | 4 |
| 377 | ./parameter_storage/1/ordinal | integer | 1 |
| 377 | ./parameter_storage/1/name | string | param_2 |
| 377 | ./parameter_storage/1/data_type | string | uint * |
| 377 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 377 | ./return_storage | object | 2 |
| 377 | ./return_storage/data_type | string | undefined |
| 377 | ./return_storage/storage | string | <UNASSIGNED> |
| 378 | ./parameter_storage | array | 0 |
| 378 | ./return_storage | object | 2 |
| 378 | ./return_storage/data_type | string | undefined |
| 378 | ./return_storage/storage | string | <UNASSIGNED> |
| 379 | ./parameter_storage | array | 0 |
| 379 | ./return_storage | object | 2 |
| 379 | ./return_storage/data_type | string | undefined |
| 379 | ./return_storage/storage | string | <UNASSIGNED> |
| 380 | ./parameter_storage | array | 0 |
| 380 | ./return_storage | object | 2 |
| 380 | ./return_storage/data_type | string | undefined |
| 380 | ./return_storage/storage | string | <UNASSIGNED> |
| 381 | ./parameter_storage | array | 1 |
| 381 | ./parameter_storage/0 | object | 4 |
| 381 | ./parameter_storage/0/ordinal | integer | 0 |
| 381 | ./parameter_storage/0/name | string | param_1 |
| 381 | ./parameter_storage/0/data_type | string | int * |
| 381 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 381 | ./return_storage | object | 2 |
| 381 | ./return_storage/data_type | string | bool |
| 381 | ./return_storage/storage | string | register:00000000:1 |
| 382 | ./parameter_storage | array | 11 |
| 382 | ./parameter_storage/0 | object | 4 |
| 382 | ./parameter_storage/0/ordinal | integer | 0 |
| 382 | ./parameter_storage/0/name | string | param_1 |
| 382 | ./parameter_storage/0/data_type | string | int |
| 382 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 382 | ./parameter_storage/1 | object | 4 |
| 382 | ./parameter_storage/1/ordinal | integer | 1 |
| 382 | ./parameter_storage/1/name | string | param_2 |
| 382 | ./parameter_storage/1/data_type | string | int |
| 382 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 382 | ./parameter_storage/2 | object | 4 |
| 382 | ./parameter_storage/2/ordinal | integer | 2 |
| 382 | ./parameter_storage/2/name | string | param_3 |
| 382 | ./parameter_storage/2/data_type | string | uint |
| 382 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 382 | ./parameter_storage/3 | object | 4 |
| 382 | ./parameter_storage/3/ordinal | integer | 3 |
| 382 | ./parameter_storage/3/name | string | param_4 |
| 382 | ./parameter_storage/3/data_type | string | int |
| 382 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 382 | ./parameter_storage/4 | object | 4 |
| 382 | ./parameter_storage/4/ordinal | integer | 4 |
| 382 | ./parameter_storage/4/name | string | param_5 |
| 382 | ./parameter_storage/4/data_type | string | int |
| 382 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 382 | ./parameter_storage/5 | object | 4 |
| 382 | ./parameter_storage/5/ordinal | integer | 5 |
| 382 | ./parameter_storage/5/name | string | param_6 |
| 382 | ./parameter_storage/5/data_type | string | int |
| 382 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 382 | ./parameter_storage/6 | object | 4 |
| 382 | ./parameter_storage/6/ordinal | integer | 6 |
| 382 | ./parameter_storage/6/name | string | param_7 |
| 382 | ./parameter_storage/6/data_type | string | int |
| 382 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 382 | ./parameter_storage/7 | object | 4 |
| 382 | ./parameter_storage/7/ordinal | integer | 7 |
| 382 | ./parameter_storage/7/name | string | param_8 |
| 382 | ./parameter_storage/7/data_type | string | int |
| 382 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 382 | ./parameter_storage/8 | object | 4 |
| 382 | ./parameter_storage/8/ordinal | integer | 8 |
| 382 | ./parameter_storage/8/name | string | param_9 |
| 382 | ./parameter_storage/8/data_type | string | int |
| 382 | ./parameter_storage/8/storage | string | Stack[0x24]:4 |
| 382 | ./parameter_storage/9 | object | 4 |
| 382 | ./parameter_storage/9/ordinal | integer | 9 |
| 382 | ./parameter_storage/9/name | string | param_10 |
| 382 | ./parameter_storage/9/data_type | string | int |
| 382 | ./parameter_storage/9/storage | string | Stack[0x28]:4 |
| 382 | ./parameter_storage/10 | object | 4 |
| 382 | ./parameter_storage/10/ordinal | integer | 10 |
| 382 | ./parameter_storage/10/name | string | param_11 |
| 382 | ./parameter_storage/10/data_type | string | int |
| 382 | ./parameter_storage/10/storage | string | Stack[0x2c]:4 |
| 382 | ./return_storage | object | 2 |
| 382 | ./return_storage/data_type | string | undefined |
| 382 | ./return_storage/storage | string | <UNASSIGNED> |
| 383 | ./parameter_storage | array | 3 |
| 383 | ./parameter_storage/0 | object | 4 |
| 383 | ./parameter_storage/0/ordinal | integer | 0 |
| 383 | ./parameter_storage/0/name | string | param_1 |
| 383 | ./parameter_storage/0/data_type | string | LPWSTR |
| 383 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 383 | ./parameter_storage/1 | object | 4 |
| 383 | ./parameter_storage/1/ordinal | integer | 1 |
| 383 | ./parameter_storage/1/name | string | param_2 |
| 383 | ./parameter_storage/1/data_type | string | byte * |
| 383 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 383 | ./parameter_storage/2 | object | 4 |
| 383 | ./parameter_storage/2/ordinal | integer | 2 |
| 383 | ./parameter_storage/2/name | string | param_3 |
| 383 | ./parameter_storage/2/data_type | string | uint |
| 383 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 383 | ./return_storage | object | 2 |
| 383 | ./return_storage/data_type | string | uint |
| 383 | ./return_storage/storage | string | register:00000000:4 |
| 384 | ./parameter_storage | array | 2 |
| 384 | ./parameter_storage/0 | object | 4 |
| 384 | ./parameter_storage/0/ordinal | integer | 0 |
| 384 | ./parameter_storage/0/name | string | this |
| 384 | ./parameter_storage/0/data_type | string | void * |
| 384 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 384 | ./parameter_storage/1 | object | 4 |
| 384 | ./parameter_storage/1/ordinal | integer | 1 |
| 384 | ./parameter_storage/1/name | string | param_1 |
| 384 | ./parameter_storage/1/data_type | string | int |
| 384 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 384 | ./return_storage | object | 2 |
| 384 | ./return_storage/data_type | string | uint |
| 384 | ./return_storage/storage | string | register:00000000:4 |
| 385 | ./parameter_storage | array | 2 |
| 385 | ./parameter_storage/0 | object | 4 |
| 385 | ./parameter_storage/0/ordinal | integer | 0 |
| 385 | ./parameter_storage/0/name | string | param_1 |
| 385 | ./parameter_storage/0/data_type | string | byte |
| 385 | ./parameter_storage/0/storage | string | register:00000004:1 |
| 385 | ./parameter_storage/1 | object | 4 |
| 385 | ./parameter_storage/1/ordinal | integer | 1 |
| 385 | ./parameter_storage/1/name | string | param_2 |
| 385 | ./parameter_storage/1/data_type | string | int |
| 385 | ./parameter_storage/1/storage | string | register:00000008:4 |
| 385 | ./return_storage | object | 2 |
| 385 | ./return_storage/data_type | string | longlong |
| 385 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 386 | ./parameter_storage | array | 2 |
| 386 | ./parameter_storage/0 | object | 4 |
| 386 | ./parameter_storage/0/ordinal | integer | 0 |
| 386 | ./parameter_storage/0/name | string | param_1 |
| 386 | ./parameter_storage/0/data_type | string | uint |
| 386 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 386 | ./parameter_storage/1 | object | 4 |
| 386 | ./parameter_storage/1/ordinal | integer | 1 |
| 386 | ./parameter_storage/1/name | string | param_2 |
| 386 | ./parameter_storage/1/data_type | string | int * |
| 386 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 386 | ./return_storage | object | 2 |
| 386 | ./return_storage/data_type | string | uint |
| 386 | ./return_storage/storage | string | register:00000000:4 |
| 387 | ./parameter_storage | array | 7 |
| 387 | ./parameter_storage/0 | object | 4 |
| 387 | ./parameter_storage/0/ordinal | integer | 0 |
| 387 | ./parameter_storage/0/name | string | param_1 |
| 387 | ./parameter_storage/0/data_type | string | LCID |
| 387 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 387 | ./parameter_storage/1 | object | 4 |
| 387 | ./parameter_storage/1/ordinal | integer | 1 |
| 387 | ./parameter_storage/1/name | string | param_2 |
| 387 | ./parameter_storage/1/data_type | string | DWORD |
| 387 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 387 | ./parameter_storage/2 | object | 4 |
| 387 | ./parameter_storage/2/ordinal | integer | 2 |
| 387 | ./parameter_storage/2/name | string | param_3 |
| 387 | ./parameter_storage/2/data_type | string | byte * |
| 387 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 387 | ./parameter_storage/3 | object | 4 |
| 387 | ./parameter_storage/3/ordinal | integer | 3 |
| 387 | ./parameter_storage/3/name | string | param_4 |
| 387 | ./parameter_storage/3/data_type | string | int |
| 387 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 387 | ./parameter_storage/4 | object | 4 |
| 387 | ./parameter_storage/4/ordinal | integer | 4 |
| 387 | ./parameter_storage/4/name | string | param_5 |
| 387 | ./parameter_storage/4/data_type | string | byte * |
| 387 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 387 | ./parameter_storage/5 | object | 4 |
| 387 | ./parameter_storage/5/ordinal | integer | 5 |
| 387 | ./parameter_storage/5/name | string | param_6 |
| 387 | ./parameter_storage/5/data_type | string | int |
| 387 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 387 | ./parameter_storage/6 | object | 4 |
| 387 | ./parameter_storage/6/ordinal | integer | 6 |
| 387 | ./parameter_storage/6/name | string | param_7 |
| 387 | ./parameter_storage/6/data_type | string | UINT |
| 387 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 387 | ./return_storage | object | 2 |
| 387 | ./return_storage/data_type | string | int |
| 387 | ./return_storage/storage | string | register:00000000:4 |
| 388 | ./parameter_storage | array | 1 |
| 388 | ./parameter_storage/0 | object | 4 |
| 388 | ./parameter_storage/0/ordinal | integer | 0 |
| 388 | ./parameter_storage/0/name | string | param_1 |
| 388 | ./parameter_storage/0/data_type | string | int |
| 388 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 388 | ./return_storage | object | 2 |
| 388 | ./return_storage/data_type | string | undefined4 |
| 388 | ./return_storage/storage | string | register:00000000:4 |
| 389 | ./parameter_storage | array | 1 |
| 389 | ./parameter_storage/0 | object | 4 |
| 389 | ./parameter_storage/0/ordinal | integer | 0 |
| 389 | ./parameter_storage/0/name | string | param_1 |
| 389 | ./parameter_storage/0/data_type | string | int |
| 389 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 389 | ./return_storage | object | 2 |
| 389 | ./return_storage/data_type | string | int |
| 389 | ./return_storage/storage | string | register:00000000:4 |
| 390 | ./parameter_storage | array | 1 |
| 390 | ./parameter_storage/0 | object | 4 |
| 390 | ./parameter_storage/0/ordinal | integer | 0 |
| 390 | ./parameter_storage/0/name | string | param_1 |
| 390 | ./parameter_storage/0/data_type | string | int |
| 390 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 390 | ./return_storage | object | 2 |
| 390 | ./return_storage/data_type | string | undefined4 |
| 390 | ./return_storage/storage | string | register:00000000:4 |
| 391 | ./parameter_storage | array | 0 |
| 391 | ./return_storage | object | 2 |
| 391 | ./return_storage/data_type | string | undefined |
| 391 | ./return_storage/storage | string | <UNASSIGNED> |
| 392 | ./parameter_storage | array | 0 |
| 392 | ./return_storage | object | 2 |
| 392 | ./return_storage/data_type | string | undefined |
| 392 | ./return_storage/storage | string | <UNASSIGNED> |
| 393 | ./parameter_storage | array | 0 |
| 393 | ./return_storage | object | 2 |
| 393 | ./return_storage/data_type | string | undefined |
| 393 | ./return_storage/storage | string | <UNASSIGNED> |
| 394 | ./parameter_storage | array | 2 |
| 394 | ./parameter_storage/0 | object | 4 |
| 394 | ./parameter_storage/0/ordinal | integer | 0 |
| 394 | ./parameter_storage/0/name | string | param_1 |
| 394 | ./parameter_storage/0/data_type | string | uint * |
| 394 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 394 | ./parameter_storage/1 | object | 4 |
| 394 | ./parameter_storage/1/ordinal | integer | 1 |
| 394 | ./parameter_storage/1/name | string | param_2 |
| 394 | ./parameter_storage/1/data_type | string | int |
| 394 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 394 | ./return_storage | object | 2 |
| 394 | ./return_storage/data_type | string | undefined4 |
| 394 | ./return_storage/storage | string | register:00000000:4 |
| 395 | ./parameter_storage | array | 2 |
| 395 | ./parameter_storage/0 | object | 4 |
| 395 | ./parameter_storage/0/ordinal | integer | 0 |
| 395 | ./parameter_storage/0/name | string | param_1 |
| 395 | ./parameter_storage/0/data_type | string | uchar * |
| 395 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 395 | ./parameter_storage/1 | object | 4 |
| 395 | ./parameter_storage/1/ordinal | integer | 1 |
| 395 | ./parameter_storage/1/name | string | param_2 |
| 395 | ./parameter_storage/1/data_type | string | size_t |
| 395 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 395 | ./return_storage | object | 2 |
| 395 | ./return_storage/data_type | string | int |
| 395 | ./return_storage/storage | string | register:00000000:4 |
| 396 | ./parameter_storage | array | 1 |
| 396 | ./parameter_storage/0 | object | 4 |
| 396 | ./parameter_storage/0/ordinal | integer | 0 |
| 396 | ./parameter_storage/0/name | string | param_1 |
| 396 | ./parameter_storage/0/data_type | string | int * |
| 396 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 396 | ./return_storage | object | 2 |
| 396 | ./return_storage/data_type | string | undefined4 * |
| 396 | ./return_storage/storage | string | register:00000000:4 |
| 397 | ./parameter_storage | array | 1 |
| 397 | ./parameter_storage/0 | object | 4 |
| 397 | ./parameter_storage/0/ordinal | integer | 0 |
| 397 | ./parameter_storage/0/name | string | param_1 |
| 397 | ./parameter_storage/0/data_type | string | byte |
| 397 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 397 | ./return_storage | object | 2 |
| 397 | ./return_storage/data_type | string | undefined |
| 397 | ./return_storage/storage | string | <UNASSIGNED> |
| 398 | ./parameter_storage | array | 3 |
| 398 | ./parameter_storage/0 | object | 4 |
| 398 | ./parameter_storage/0/ordinal | integer | 0 |
| 398 | ./parameter_storage/0/name | string | param_1 |
| 398 | ./parameter_storage/0/data_type | string | byte |
| 398 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 398 | ./parameter_storage/1 | object | 4 |
| 398 | ./parameter_storage/1/ordinal | integer | 1 |
| 398 | ./parameter_storage/1/name | string | param_2 |
| 398 | ./parameter_storage/1/data_type | string | uint |
| 398 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 398 | ./parameter_storage/2 | object | 4 |
| 398 | ./parameter_storage/2/ordinal | integer | 2 |
| 398 | ./parameter_storage/2/name | string | param_3 |
| 398 | ./parameter_storage/2/data_type | string | byte |
| 398 | ./parameter_storage/2/storage | string | Stack[0xc]:1 |
| 398 | ./return_storage | object | 2 |
| 398 | ./return_storage/data_type | string | undefined4 |
| 398 | ./return_storage/storage | string | register:00000000:4 |
| 399 | ./parameter_storage | array | 3 |
| 399 | ./parameter_storage/0 | object | 4 |
| 399 | ./parameter_storage/0/ordinal | integer | 0 |
| 399 | ./parameter_storage/0/name | string | param_1 |
| 399 | ./parameter_storage/0/data_type | string | undefined4 |
| 399 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 399 | ./parameter_storage/1 | object | 4 |
| 399 | ./parameter_storage/1/ordinal | integer | 1 |
| 399 | ./parameter_storage/1/name | string | param_2 |
| 399 | ./parameter_storage/1/data_type | string | undefined4 |
| 399 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 399 | ./parameter_storage/2 | object | 4 |
| 399 | ./parameter_storage/2/ordinal | integer | 2 |
| 399 | ./parameter_storage/2/name | string | param_3 |
| 399 | ./parameter_storage/2/data_type | string | undefined4 |
| 399 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 399 | ./return_storage | object | 2 |
| 399 | ./return_storage/data_type | string | int |
| 399 | ./return_storage/storage | string | register:00000000:4 |
| 400 | ./parameter_storage | array | 2 |
| 400 | ./parameter_storage/0 | object | 4 |
| 400 | ./parameter_storage/0/ordinal | integer | 0 |
| 400 | ./parameter_storage/0/name | string | param_1 |
| 400 | ./parameter_storage/0/data_type | string | uint |
| 400 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 400 | ./parameter_storage/1 | object | 4 |
| 400 | ./parameter_storage/1/ordinal | integer | 1 |
| 400 | ./parameter_storage/1/name | string | param_2 |
| 400 | ./parameter_storage/1/data_type | string | int |
| 400 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 400 | ./return_storage | object | 2 |
| 400 | ./return_storage/data_type | string | int |
| 400 | ./return_storage/storage | string | register:00000000:4 |
| 401 | ./parameter_storage | array | 2 |
| 401 | ./parameter_storage/0 | object | 4 |
| 401 | ./parameter_storage/0/ordinal | integer | 0 |
| 401 | ./parameter_storage/0/name | string | _Str |
| 401 | ./parameter_storage/0/data_type | string | char * |
| 401 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 401 | ./parameter_storage/1 | object | 4 |
| 401 | ./parameter_storage/1/ordinal | integer | 1 |
| 401 | ./parameter_storage/1/name | string | _Ch |
| 401 | ./parameter_storage/1/data_type | string | int |
| 401 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 401 | ./return_storage | object | 2 |
| 401 | ./return_storage/data_type | string | char * |
| 401 | ./return_storage/storage | string | register:00000000:4 |
| 402 | ./parameter_storage | array | 3 |
| 402 | ./parameter_storage/0 | object | 4 |
| 402 | ./parameter_storage/0/ordinal | integer | 0 |
| 402 | ./parameter_storage/0/name | string | param_1 |
| 402 | ./parameter_storage/0/data_type | string | uint |
| 402 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 402 | ./parameter_storage/1 | object | 4 |
| 402 | ./parameter_storage/1/ordinal | integer | 1 |
| 402 | ./parameter_storage/1/name | string | param_2 |
| 402 | ./parameter_storage/1/data_type | string | uint |
| 402 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 402 | ./parameter_storage/2 | object | 4 |
| 402 | ./parameter_storage/2/ordinal | integer | 2 |
| 402 | ./parameter_storage/2/name | string | param_3 |
| 402 | ./parameter_storage/2/data_type | string | uint * |
| 402 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 402 | ./return_storage | object | 2 |
| 402 | ./return_storage/data_type | string | undefined4 |
| 402 | ./return_storage/storage | string | register:00000000:4 |
| 403 | ./parameter_storage | array | 2 |
| 403 | ./parameter_storage/0 | object | 4 |
| 403 | ./parameter_storage/0/ordinal | integer | 0 |
| 403 | ./parameter_storage/0/name | string | param_1 |
| 403 | ./parameter_storage/0/data_type | string | uint * |
| 403 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 403 | ./parameter_storage/1 | object | 4 |
| 403 | ./parameter_storage/1/ordinal | integer | 1 |
| 403 | ./parameter_storage/1/name | string | param_2 |
| 403 | ./parameter_storage/1/data_type | string | uint * |
| 403 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 403 | ./return_storage | object | 2 |
| 403 | ./return_storage/data_type | string | undefined |
| 403 | ./return_storage/storage | string | <UNASSIGNED> |
| 404 | ./parameter_storage | array | 1 |
| 404 | ./parameter_storage/0 | object | 4 |
| 404 | ./parameter_storage/0/ordinal | integer | 0 |
| 404 | ./parameter_storage/0/name | string | param_1 |
| 404 | ./parameter_storage/0/data_type | string | uint * |
| 404 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 404 | ./return_storage | object | 2 |
| 404 | ./return_storage/data_type | string | undefined |
| 404 | ./return_storage/storage | string | <UNASSIGNED> |
| 405 | ./parameter_storage | array | 1 |
| 405 | ./parameter_storage/0 | object | 4 |
| 405 | ./parameter_storage/0/ordinal | integer | 0 |
| 405 | ./parameter_storage/0/name | string | param_1 |
| 405 | ./parameter_storage/0/data_type | string | uint * |
| 405 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 405 | ./return_storage | object | 2 |
| 405 | ./return_storage/data_type | string | undefined |
| 405 | ./return_storage/storage | string | <UNASSIGNED> |
| 406 | ./parameter_storage | array | 3 |
| 406 | ./parameter_storage/0 | object | 4 |
| 406 | ./parameter_storage/0/ordinal | integer | 0 |
| 406 | ./parameter_storage/0/name | string | param_1 |
| 406 | ./parameter_storage/0/data_type | string | char * |
| 406 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 406 | ./parameter_storage/1 | object | 4 |
| 406 | ./parameter_storage/1/ordinal | integer | 1 |
| 406 | ./parameter_storage/1/name | string | param_2 |
| 406 | ./parameter_storage/1/data_type | string | int |
| 406 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 406 | ./parameter_storage/2 | object | 4 |
| 406 | ./parameter_storage/2/ordinal | integer | 2 |
| 406 | ./parameter_storage/2/name | string | param_3 |
| 406 | ./parameter_storage/2/data_type | string | uint * |
| 406 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 406 | ./return_storage | object | 2 |
| 406 | ./return_storage/data_type | string | undefined |
| 406 | ./return_storage/storage | string | <UNASSIGNED> |
| 407 | ./parameter_storage | array | 8 |
| 407 | ./parameter_storage/0 | object | 4 |
| 407 | ./parameter_storage/0/ordinal | integer | 0 |
| 407 | ./parameter_storage/0/name | string | this |
| 407 | ./parameter_storage/0/data_type | string | void * |
| 407 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 407 | ./parameter_storage/1 | object | 4 |
| 407 | ./parameter_storage/1/ordinal | integer | 1 |
| 407 | ./parameter_storage/1/name | string | param_1 |
| 407 | ./parameter_storage/1/data_type | string | ushort * |
| 407 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 407 | ./parameter_storage/2 | object | 4 |
| 407 | ./parameter_storage/2/ordinal | integer | 2 |
| 407 | ./parameter_storage/2/name | string | param_2 |
| 407 | ./parameter_storage/2/data_type | string | int * |
| 407 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 407 | ./parameter_storage/3 | object | 4 |
| 407 | ./parameter_storage/3/ordinal | integer | 3 |
| 407 | ./parameter_storage/3/name | string | param_3 |
| 407 | ./parameter_storage/3/data_type | string | byte * |
| 407 | ./parameter_storage/3/storage | string | Stack[0xc]:4 |
| 407 | ./parameter_storage/4 | object | 4 |
| 407 | ./parameter_storage/4/ordinal | integer | 4 |
| 407 | ./parameter_storage/4/name | string | param_4 |
| 407 | ./parameter_storage/4/data_type | string | int |
| 407 | ./parameter_storage/4/storage | string | Stack[0x10]:4 |
| 407 | ./parameter_storage/5 | object | 4 |
| 407 | ./parameter_storage/5/ordinal | integer | 5 |
| 407 | ./parameter_storage/5/name | string | param_5 |
| 407 | ./parameter_storage/5/data_type | string | int |
| 407 | ./parameter_storage/5/storage | string | Stack[0x14]:4 |
| 407 | ./parameter_storage/6 | object | 4 |
| 407 | ./parameter_storage/6/ordinal | integer | 6 |
| 407 | ./parameter_storage/6/name | string | param_6 |
| 407 | ./parameter_storage/6/data_type | string | int |
| 407 | ./parameter_storage/6/storage | string | Stack[0x18]:4 |
| 407 | ./parameter_storage/7 | object | 4 |
| 407 | ./parameter_storage/7/ordinal | integer | 7 |
| 407 | ./parameter_storage/7/name | string | param_7 |
| 407 | ./parameter_storage/7/data_type | string | int |
| 407 | ./parameter_storage/7/storage | string | Stack[0x1c]:4 |
| 407 | ./return_storage | object | 2 |
| 407 | ./return_storage/data_type | string | undefined4 |
| 407 | ./return_storage/storage | string | register:00000000:4 |
| 408 | ./parameter_storage | array | 6 |
| 408 | ./parameter_storage/0 | object | 4 |
| 408 | ./parameter_storage/0/ordinal | integer | 0 |
| 408 | ./parameter_storage/0/name | string | param_1 |
| 408 | ./parameter_storage/0/data_type | string | uint |
| 408 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 408 | ./parameter_storage/1 | object | 4 |
| 408 | ./parameter_storage/1/ordinal | integer | 1 |
| 408 | ./parameter_storage/1/name | string | param_2 |
| 408 | ./parameter_storage/1/data_type | string | uint |
| 408 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 408 | ./parameter_storage/2 | object | 4 |
| 408 | ./parameter_storage/2/ordinal | integer | 2 |
| 408 | ./parameter_storage/2/name | string | param_3 |
| 408 | ./parameter_storage/2/data_type | string | uint |
| 408 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 408 | ./parameter_storage/3 | object | 4 |
| 408 | ./parameter_storage/3/ordinal | integer | 3 |
| 408 | ./parameter_storage/3/name | string | param_4 |
| 408 | ./parameter_storage/3/data_type | string | int |
| 408 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 408 | ./parameter_storage/4 | object | 4 |
| 408 | ./parameter_storage/4/ordinal | integer | 4 |
| 408 | ./parameter_storage/4/name | string | param_5 |
| 408 | ./parameter_storage/4/data_type | string | byte |
| 408 | ./parameter_storage/4/storage | string | Stack[0x14]:1 |
| 408 | ./parameter_storage/5 | object | 4 |
| 408 | ./parameter_storage/5/ordinal | integer | 5 |
| 408 | ./parameter_storage/5/name | string | param_6 |
| 408 | ./parameter_storage/5/data_type | string | short * |
| 408 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 408 | ./return_storage | object | 2 |
| 408 | ./return_storage/data_type | string | undefined4 |
| 408 | ./return_storage/storage | string | register:00000000:4 |
| 409 | ./parameter_storage | array | 1 |
| 409 | ./parameter_storage/0 | object | 4 |
| 409 | ./parameter_storage/0/ordinal | integer | 0 |
| 409 | ./parameter_storage/0/name | string | param_1 |
| 409 | ./parameter_storage/0/data_type | string | uint * |
| 409 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 409 | ./return_storage | object | 2 |
| 409 | ./return_storage/data_type | string | uint * |
| 409 | ./return_storage/storage | string | register:00000000:4 |
| 410 | ./parameter_storage | array | 2 |
| 410 | ./parameter_storage/0 | object | 4 |
| 410 | ./parameter_storage/0/ordinal | integer | 0 |
| 410 | ./parameter_storage/0/name | string | param_1 |
| 410 | ./parameter_storage/0/data_type | string | uint |
| 410 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 410 | ./parameter_storage/1 | object | 4 |
| 410 | ./parameter_storage/1/ordinal | integer | 1 |
| 410 | ./parameter_storage/1/name | string | param_2 |
| 410 | ./parameter_storage/1/data_type | string | int |
| 410 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 410 | ./return_storage | object | 2 |
| 410 | ./return_storage/data_type | string | int |
| 410 | ./return_storage/storage | string | register:00000000:4 |
| 411 | ./parameter_storage | array | 2 |
| 411 | ./parameter_storage/0 | object | 4 |
| 411 | ./parameter_storage/0/ordinal | integer | 0 |
| 411 | ./parameter_storage/0/name | string | param_1 |
| 411 | ./parameter_storage/0/data_type | string | int * |
| 411 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 411 | ./parameter_storage/1 | object | 4 |
| 411 | ./parameter_storage/1/ordinal | integer | 1 |
| 411 | ./parameter_storage/1/name | string | param_2 |
| 411 | ./parameter_storage/1/data_type | string | int * |
| 411 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 411 | ./return_storage | object | 2 |
| 411 | ./return_storage/data_type | string | undefined |
| 411 | ./return_storage/storage | string | <UNASSIGNED> |
| 412 | ./parameter_storage | array | 3 |
| 412 | ./parameter_storage/0 | object | 4 |
| 412 | ./parameter_storage/0/ordinal | integer | 0 |
| 412 | ./parameter_storage/0/name | string | param_1 |
| 412 | ./parameter_storage/0/data_type | string | int * |
| 412 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 412 | ./parameter_storage/1 | object | 4 |
| 412 | ./parameter_storage/1/ordinal | integer | 1 |
| 412 | ./parameter_storage/1/name | string | param_2 |
| 412 | ./parameter_storage/1/data_type | string | uint |
| 412 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 412 | ./parameter_storage/2 | object | 4 |
| 412 | ./parameter_storage/2/ordinal | integer | 2 |
| 412 | ./parameter_storage/2/name | string | param_3 |
| 412 | ./parameter_storage/2/data_type | string | int |
| 412 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 412 | ./return_storage | object | 2 |
| 412 | ./return_storage/data_type | string | undefined |
| 412 | ./return_storage/storage | string | <UNASSIGNED> |
| 413 | ./parameter_storage | array | 4 |
| 413 | ./parameter_storage/0 | object | 4 |
| 413 | ./parameter_storage/0/ordinal | integer | 0 |
| 413 | ./parameter_storage/0/name | string | TargetFrame |
| 413 | ./parameter_storage/0/data_type | string | PVOID |
| 413 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 413 | ./parameter_storage/1 | object | 4 |
| 413 | ./parameter_storage/1/ordinal | integer | 1 |
| 413 | ./parameter_storage/1/name | string | TargetIp |
| 413 | ./parameter_storage/1/data_type | string | PVOID |
| 413 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 413 | ./parameter_storage/2 | object | 4 |
| 413 | ./parameter_storage/2/ordinal | integer | 2 |
| 413 | ./parameter_storage/2/name | string | ExceptionRecord |
| 413 | ./parameter_storage/2/data_type | string | PEXCEPTION_RECORD |
| 413 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 413 | ./parameter_storage/3 | object | 4 |
| 413 | ./parameter_storage/3/ordinal | integer | 3 |
| 413 | ./parameter_storage/3/name | string | ReturnValue |
| 413 | ./parameter_storage/3/data_type | string | PVOID |
| 413 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 413 | ./return_storage | object | 2 |
| 413 | ./return_storage/data_type | string | void |
| 413 | ./return_storage/storage | string | <VOID> |
| 414 | ./parameter_storage | array | 1 |
| 414 | ./parameter_storage/0 | object | 4 |
| 414 | ./parameter_storage/0/ordinal | integer | 0 |
| 414 | ./parameter_storage/0/name | string | param_1 |
| 414 | ./parameter_storage/0/data_type | string | uint |
| 414 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 414 | ./return_storage | object | 2 |
| 414 | ./return_storage/data_type | string | DWORD |
| 414 | ./return_storage/storage | string | register:00000000:4 |
| 415 | ./parameter_storage | array | 1 |
| 415 | ./parameter_storage/0 | object | 4 |
| 415 | ./parameter_storage/0/ordinal | integer | 0 |
| 415 | ./parameter_storage/0/name | string | param_1 |
| 415 | ./parameter_storage/0/data_type | string | int |
| 415 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 415 | ./return_storage | object | 2 |
| 415 | ./return_storage/data_type | string | undefined4 |
| 415 | ./return_storage/storage | string | register:00000000:4 |
| 416 | ./parameter_storage | array | 1 |
| 416 | ./parameter_storage/0 | object | 4 |
| 416 | ./parameter_storage/0/ordinal | integer | 0 |
| 416 | ./parameter_storage/0/name | string | param_1 |
| 416 | ./parameter_storage/0/data_type | string | LPCSTR |
| 416 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 416 | ./return_storage | object | 2 |
| 416 | ./return_storage/data_type | string | undefined4 |
| 416 | ./return_storage/storage | string | register:00000000:4 |
| 417 | ./parameter_storage | array | 1 |
| 417 | ./parameter_storage/0 | object | 4 |
| 417 | ./parameter_storage/0/ordinal | integer | 0 |
| 417 | ./parameter_storage/0/name | string | param_1 |
| 417 | ./parameter_storage/0/data_type | string | LPCSTR |
| 417 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 417 | ./return_storage | object | 2 |
| 417 | ./return_storage/data_type | string | undefined |
| 417 | ./return_storage/storage | string | <UNASSIGNED> |
| 418 | ./parameter_storage | array | 2 |
| 418 | ./parameter_storage/0 | object | 4 |
| 418 | ./parameter_storage/0/ordinal | integer | 0 |
| 418 | ./parameter_storage/0/name | string | _Word |
| 418 | ./parameter_storage/0/data_type | string | int |
| 418 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 418 | ./parameter_storage/1 | object | 4 |
| 418 | ./parameter_storage/1/ordinal | integer | 1 |
| 418 | ./parameter_storage/1/name | string | _File |
| 418 | ./parameter_storage/1/data_type | string | FILE * |
| 418 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 418 | ./return_storage | object | 2 |
| 418 | ./return_storage/data_type | string | int |
| 418 | ./return_storage/storage | string | register:00000000:4 |
| 419 | ./parameter_storage | array | 1 |
| 419 | ./parameter_storage/0 | object | 4 |
| 419 | ./parameter_storage/0/ordinal | integer | 0 |
| 419 | ./parameter_storage/0/name | string | _File |
| 419 | ./parameter_storage/0/data_type | string | FILE * |
| 419 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 419 | ./return_storage | object | 2 |
| 419 | ./return_storage/data_type | string | int |
| 419 | ./return_storage/storage | string | register:00000000:4 |
| 420 | ./parameter_storage | array | 2 |
| 420 | ./parameter_storage/0 | object | 4 |
| 420 | ./parameter_storage/0/ordinal | integer | 0 |
| 420 | ./parameter_storage/0/name | string | _Str1 |
| 420 | ./parameter_storage/0/data_type | string | char * |
| 420 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 420 | ./parameter_storage/1 | object | 4 |
| 420 | ./parameter_storage/1/ordinal | integer | 1 |
| 420 | ./parameter_storage/1/name | string | _Str2 |
| 420 | ./parameter_storage/1/data_type | string | char * |
| 420 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 420 | ./return_storage | object | 2 |
| 420 | ./return_storage/data_type | string | int |
| 420 | ./return_storage/storage | string | register:00000000:4 |
| 421 | ./parameter_storage | array | 1 |
| 421 | ./parameter_storage/0 | object | 4 |
| 421 | ./parameter_storage/0/ordinal | integer | 0 |
| 421 | ./parameter_storage/0/name | string | param_1 |
| 421 | ./parameter_storage/0/data_type | string | uint * |
| 421 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 421 | ./return_storage | object | 2 |
| 421 | ./return_storage/data_type | string | uint * |
| 421 | ./return_storage/storage | string | Stack[0x4]:4 |
| 422 | ./parameter_storage | array | 3 |
| 422 | ./parameter_storage/0 | object | 4 |
| 422 | ./parameter_storage/0/ordinal | integer | 0 |
| 422 | ./parameter_storage/0/name | string | param_1 |
| 422 | ./parameter_storage/0/data_type | string | byte * |
| 422 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 422 | ./parameter_storage/1 | object | 4 |
| 422 | ./parameter_storage/1/ordinal | integer | 1 |
| 422 | ./parameter_storage/1/name | string | param_2 |
| 422 | ./parameter_storage/1/data_type | string | char * |
| 422 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 422 | ./parameter_storage/2 | object | 4 |
| 422 | ./parameter_storage/2/ordinal | integer | 2 |
| 422 | ./parameter_storage/2/name | string | param_3 |
| 422 | ./parameter_storage/2/data_type | string | void * |
| 422 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 422 | ./return_storage | object | 2 |
| 422 | ./return_storage/data_type | string | undefined4 |
| 422 | ./return_storage/storage | string | register:00000000:4 |
| 423 | ./parameter_storage | array | 0 |
| 423 | ./return_storage | object | 2 |
| 423 | ./return_storage/data_type | string | uint |
| 423 | ./return_storage/storage | string | register:00000000:4 |
| 424 | ./parameter_storage | array | 1 |
| 424 | ./parameter_storage/0 | object | 4 |
| 424 | ./parameter_storage/0/ordinal | integer | 0 |
| 424 | ./parameter_storage/0/name | string | param_1 |
| 424 | ./parameter_storage/0/data_type | string | int |
| 424 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 424 | ./return_storage | object | 2 |
| 424 | ./return_storage/data_type | string | char * |
| 424 | ./return_storage/storage | string | register:00000000:4 |
| 425 | ./parameter_storage | array | 0 |
| 425 | ./return_storage | object | 2 |
| 425 | ./return_storage/data_type | string | undefined |
| 425 | ./return_storage/storage | string | <UNASSIGNED> |
