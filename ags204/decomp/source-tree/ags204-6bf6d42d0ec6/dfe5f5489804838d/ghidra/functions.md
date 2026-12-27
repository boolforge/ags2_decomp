<!-- migrated-json-sha256: 7964fb5c656fa2036dbbf5b0f2bd8c00243f9b41a0da7bcf0bb757e583d322a4 -->
# functions

> Records: 430. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.

| Record | name | entry | body_min | body_max | signature | parameter_storage | return_storage | decompile_strategy | decompile_fallback_reason | decompile_fallback_signature | decompile_fallback_transaction_rolled_back | decompile_completed | decompile_error | decompile_timed_out | decompile_cancelled | decompile_failed_to_start | isolated_retry | retry_error | pseudocode |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| 0 | s:FUN_00401000 | s:00401000 | s:00401000 | s:00401009 | s:undefined FUN_00401000(undefined1 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401000(undefined1 param_1)\n\n{\n  DAT_004271cc._0_1_ = param_1;\n  return;\n}\n\n |
| 1 | s:FUN_00401010 | s:00401010 | s:00401010 | s:0040102b | s:undefined FUN_00401010(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401010(int param_1)\n\n{\n  if (param_1 == 0) {\n    DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;\n    return;\n  }\n  DAT_004271c8 = param_1;\n  return;\n}\n\n |
| 2 | s:FUN_00401030 | s:00401030 | s:00401030 | s:0040104f | s:undefined FUN_00401030(int param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00401030(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)\n\n{\n  *(undefined1 *)(param_5 + param_1 * 4) = param_2;\n  *(undefined1 *)(param_5 + 1 + param_1 * 4) = param_3;\n  *(undefined1 *)(param_5 + 2 + param_1 * 4) = param_4;\n  return;\n}\n\n |
| 3 | s:FUN_00401050 | s:00401050 | s:00401050 | s:0040108f | s:undefined FUN_00401050(uint param_1, uint param_2, undefined4 param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401050(uint param_1,uint param_2,undefined4 param_3,int param_4)\n\n{\n  undefined4 uVar1;\n  uint uVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  int iVar5;\n  \n  uVar2 = param_1 & 0xff;\n  uVar3 = param_2 & 0xff;\n  uVar1 = *(undefined4 *)(param_4 + uVar2 * 4);\n  if (uVar3 <= uVar2) {\n    *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;\n    return;\n  }\n  puVar4 = (undefined4 *)(param_4 + uVar2 * 4);\n  iVar5 = uVar3 - uVar2;\n  do {\n    *puVar4 = puVar4[1];\n    puVar4 = puVar4 + 1;\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;\n  return;\n}\n\n |
| 4 | s:FUN_00401090 | s:00401090 | s:00401090 | s:004010f7 | s:undefined4 * FUN_00401090(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00401090(int param_1,int param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = (param_3 - param_1) + 1;\n  iVar2 = (param_4 - param_2) + 1;\n  if (iVar1 < 1) {\n    iVar1 = 1;\n  }\n  if (iVar2 < 1) {\n    iVar2 = 1;\n  }\n  DAT_004271c4 = (undefined4 *)Ordinal_507(iVar1,iVar2);\n  if (DAT_004271c4 == (undefined4 *)0x0) {\n    return (undefined4 *)0x0;\n  }\n  Ordinal_469(DAT_004271c8,DAT_004271c4,param_1,param_2,0,0,*DAT_004271c4,DAT_004271c4[1]);\n  return DAT_004271c4;\n}\n\n |
| 5 | s:FUN_00401100 | s:00401100 | s:00401100 | s:0040111b | s:uint FUN_00401100(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00401100(int *param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = FUN_004100c0((char *)&param_1,2,1,param_1);\n  return CONCAT22((short)(uVar1 >> 0x10),param_1._0_2_);\n}\n\n |
| 6 | s:FUN_00401120 | s:00401120 | s:00401120 | s:004012d3 | s:undefined4 FUN_00401120(char * param_1, int * param_2, int * param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00401120(char *param_1,int *param_2,int *param_3,int param_4,int param_5)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  uint uVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  int *piVar7;\n  char local_14 [20];\n  \n  piVar1 = param_3;\n  pFVar2 = (FILE *)FUN_0040ebc0((LPCSTR)param_2,&DAT_0041b270);\n  if (pFVar2 == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  uVar3 = FUN_00401100((int *)pFVar2);\n  FUN_004100c0(local_14,0xd,1,(int *)pFVar2);\n  iVar5 = 0x100;\n  do {\n    FUN_004100c0(param_1,3,1,(int *)pFVar2);\n    param_1 = param_1 + 4;\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  if (4 < (short)uVar3) {\n    return 0xffffffff;\n  }\n  if ((short)uVar3 == 4) {\n    uVar3 = FUN_00401100((int *)pFVar2);\n    param_1 = (char *)(int)(short)uVar3;\n  }\n  else {\n    FUN_00401100((int *)pFVar2);\n    param_1 = (char *)0xc8;\n  }\n  if (param_4 <= param_5) {\n    piVar7 = param_3 + param_4;\n    for (iVar5 = (param_5 - param_4) + 1; iVar5 != 0; iVar5 = iVar5 + -1) {\n      *piVar7 = 0;\n      piVar7 = piVar7 + 1;\n    }\n  }\n  param_3 = (int *)0x0;\n  if (-1 < (int)param_1) {\n    param_2 = piVar1;\n    do {\n      uVar3 = FUN_00401100((int *)pFVar2);\n      if ((short)uVar3 == 0) {\n        *param_2 = 0;\n        if ((pFVar2->_flag & 0x10) != 0) break;\n      }\n      else {\n        if (((pFVar2->_flag & 0x10) != 0) \|\| (param_5 < (int)param_3)) break;\n        uVar3 = FUN_00401100((int *)pFVar2);\n        uVar6 = (uint)(short)uVar3;\n        uVar3 = FUN_00401100((int *)pFVar2);\n        iVar5 = (int)(short)uVar3;\n        if ((int)param_3 < param_4) {\n          FUN_004101a8((int *)pFVar2,iVar5 * uVar6,1);\n        }\n        else {\n          iVar4 = Ordinal_507(uVar6,iVar5);\n          *param_2 = iVar4;\n          if (iVar4 == 0) {\n            FUN_0041006a(pFVar2);\n            return 0xffffffff;\n          }\n          if (0 < iVar5) {\n            iVar4 = 0x40;\n            do {\n              FUN_004100c0(*(char **)(*param_2 + iVar4),uVar6,1,(int *)pFVar2);\n              iVar4 = iVar4 + 4;\n              iVar5 = iVar5 + -1;\n            } while (iVar5 != 0);\n          }\n        }\n      }\n      param_3 = (int *)((int)param_3 + 1);\n      param_2 = param_2 + 1;\n    } while ((int)param_3 <= (int)param_1);\n  }\n  FUN_0041006a(pFVar2);\n  return 0;\n}\n\n |
| 7 | s:FUN_004012e0 | s:004012e0 | s:004012e0 | s:004013c1 | s:char * FUN_004012e0(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004012e0(LPCSTR param_1)\n\n{\n  byte bVar1;\n  FILE *pFVar2;\n  byte *pbVar3;\n  int iVar4;\n  uint uVar5;\n  byte *pbVar6;\n  bool bVar7;\n  byte local_10 [15];\n  undefined1 local_1;\n  \n  pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);\n  if (pFVar2 == (FILE *)0x0) {\n    return (char *)0x0;\n  }\n  local_1 = 0;\n  FUN_004100c0((char *)local_10,0xf,1,(int *)pFVar2);\n  pbVar3 = local_10;\n  pbVar6 = PTR_s_WGT_Font_File_0041b054;\n  do {\n    bVar1 = *pbVar3;\n    bVar7 = bVar1 < *pbVar6;\n    if (bVar1 != *pbVar6) {\nLAB_0040134f:\n      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);\n      goto LAB_00401354;\n    }\n    if (bVar1 == 0) break;\n    bVar1 = pbVar3[1];\n    bVar7 = bVar1 < pbVar6[1];\n    if (bVar1 != pbVar6[1]) goto LAB_0040134f;\n    pbVar3 = pbVar3 + 2;\n    pbVar6 = pbVar6 + 2;\n  } while (bVar1 != 0);\n  iVar4 = 0;\nLAB_00401354:\n  if (iVar4 == 0) {\n    uVar5 = FUN_004190ae((int)pFVar2);\n    FUN_00419036(uVar5);\n    uVar5 = DAT_0043a918;\n    DAT_00425070 = _malloc(DAT_0043a918 + 0x28);\n    FUN_0041006a(pFVar2);\n    pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);\n    FUN_004100c0(DAT_00425070,uVar5,1,(int *)pFVar2);\n    FUN_0041006a(pFVar2);\n    return DAT_00425070;\n  }\n  FUN_0041006a(pFVar2);\n  return (char *)0x0;\n}\n\n |
| 8 | s:FUN_004013d0 | s:004013d0 | s:004013d0 | s:004013d9 | s:undefined FUN_004013d0(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004013d0(undefined4 param_1)\n\n{\n  DAT_0043a248 = param_1;\n  return;\n}\n\n |
| 9 | s:FUN_004013e0 | s:004013e0 | s:004013e0 | s:0040150c | s:int FUN_004013e0(int param_1, int param_2, int param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004013e0(int param_1,int param_2,int param_3,uint param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  short *psVar6;\n  \n  iVar1 = param_3;\n  if (0x7f < param_4) {\n    return 0;\n  }\n  param_3 = 0;\n  iVar5 = (int)*(short *)(iVar1 + *(short *)(iVar1 + 0xf) + param_4 * 2);\n  iVar2 = (int)*(short *)(iVar5 + iVar1);\n  psVar6 = (short *)(iVar5 + iVar1);\n  iVar1 = iVar2 + -1;\n  if (0 < psVar6[1]) {\n    param_4 = 0;\n    do {\n      uVar4 = 0;\n      if (0 < iVar2) {\n        do {\n          uVar3 = uVar4 & 0x80000007;\n          if ((int)uVar3 < 0) {\n            uVar3 = (uVar3 - 1 \| 0xfffffff8) + 1;\n          }\n          if (DAT_0043a248 == 1 \|\|\n              ((byte)(0x80 >> ((byte)uVar3 & 0x1f)) &\n              *(byte *)(((int)(uVar4 + ((int)uVar4 >> 0x1f & 7U)) >> 3) + param_4 + 4 + (int)psVar6)\n              ) == 0) {\n            if (DAT_0043a248 != 0) {\n              iVar2 = *(int *)(DAT_004271c8 + 0x1c);\n              uVar3 = DAT_0043a24c;\n              goto LAB_004014c7;\n            }\n          }\n          else {\n            iVar2 = *(int *)(DAT_004271c8 + 0x1c);\n            uVar3 = DAT_004271cc & 0xff;\nLAB_004014c7:\n            (**(code **)(iVar2 + 0x24))(DAT_004271c8,uVar4 + param_1,param_2,uVar3);\n          }\n          iVar2 = (int)*psVar6;\n          uVar4 = uVar4 + 1;\n        } while ((int)uVar4 < iVar2);\n      }\n      param_4 = param_4 + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + 1;\n      param_3 = param_3 + 1;\n      param_2 = param_2 + 1;\n    } while (param_3 < psVar6[1]);\n  }\n  return (int)*psVar6;\n}\n\n |
| 10 | s:FUN_00401510 | s:00401510 | s:00401510 | s:00401560 | s:int FUN_00401510(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00401510(char *param_1,int param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  \n  iVar2 = -1;\n  iVar5 = 0;\n  uVar4 = 0;\n  pcVar6 = param_1;\n  do {\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n  } while (cVar1 != '\\0');\n  if (iVar2 == -2) {\n    return 0;\n  }\n  do {\n    iVar5 = iVar5 + *(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 +\n                                         param_2) + param_2);\n    uVar3 = 0xffffffff;\n    uVar4 = uVar4 + 1;\n    pcVar6 = param_1;\n    do {\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    if (~uVar3 - 1 <= uVar4) {\n      return iVar5;\n    }\n  } while( true );\n}\n\n |
| 11 | s:FUN_00401570 | s:00401570 | s:00401570 | s:004015c6 | s:int FUN_00401570(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00401570(char *param_1,int param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  \n  iVar2 = -1;\n  iVar5 = 0;\n  uVar4 = 0;\n  pcVar6 = param_1;\n  do {\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n  } while (cVar1 != '\\0');\n  if (iVar2 == -2) {\n    return 0;\n  }\n  do {\n    iVar2 = (int)*(short *)(*(short *)((int)*(short *)(param_2 + 0xf) + param_1[uVar4] * 2 + param_2\n                                      ) + param_2 + 2);\n    if (iVar5 < iVar2) {\n      iVar5 = iVar2;\n    }\n    uVar3 = 0xffffffff;\n    uVar4 = uVar4 + 1;\n    pcVar6 = param_1;\n    do {\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    if (~uVar3 - 1 <= uVar4) {\n      return iVar5;\n    }\n  } while( true );\n}\n\n |
| 12 | s:FUN_004015d0 | s:004015d0 | s:004015d0 | s:0040162b | s:undefined FUN_004015d0(int param_1, int param_2, int param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004015d0(int param_1,int param_2,int param_3,char *param_4)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  \n  if (param_2 <= *(int *)(DAT_004271c8 + 0x18)) {\n    iVar2 = -1;\n    uVar4 = 0;\n    pcVar5 = param_4;\n    do {\n      if (iVar2 == 0) break;\n      iVar2 = iVar2 + -1;\n      cVar1 = *pcVar5;\n      pcVar5 = pcVar5 + 1;\n    } while (cVar1 != '\\0');\n    if (iVar2 != -2) {\n      do {\n        iVar2 = FUN_004013e0(param_1,param_2,param_3,(int)param_4[uVar4]);\n        param_1 = param_1 + iVar2;\n        uVar3 = 0xffffffff;\n        uVar4 = uVar4 + 1;\n        pcVar5 = param_4;\n        do {\n          if (uVar3 == 0) break;\n          uVar3 = uVar3 - 1;\n          cVar1 = *pcVar5;\n          pcVar5 = pcVar5 + 1;\n        } while (cVar1 != '\\0');\n      } while (uVar4 < ~uVar3 - 1);\n    }\n  }\n  return;\n}\n\n |
| 13 | s:FUN_00401630 | s:00401630 | s:00401630 | s:00401675 | s:undefined FUN_00401630(int param_1, int param_2, int param_3, byte * param_4, undefined4 param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401630(int param_1,int param_2,int param_3,byte *param_4,undefined4 param_5)\n\n{\n  char local_7d0 [2000];\n  \n  FUN_004103b2(local_7d0,param_4,&param_5);\n  FUN_004015d0(param_1,param_2,param_3,local_7d0);\n  return;\n}\n\n |
| 14 | s:FUN_00401680 | s:00401680 | s:00401680 | s:004016e6 | s:undefined FUN_00401680(undefined4 param_1, undefined4 param_2, undefined4 * param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401680(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)\n\n{\n  if (param_4 == 0) {\n    Ordinal_469(param_3,DAT_004271c8,0,0,param_1,param_2,*param_3,param_3[1]);\n    return;\n  }\n  if (*(int *)param_3[7] == 8) {\n    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x40))();\n    return;\n  }\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x3c))(DAT_004271c8,param_3,param_1,param_2);\n  return;\n}\n\n |
| 15 | s:FUN_004016f0 | s:004016f0 | s:004016f0 | s:0040179e | s:undefined FUN_004016f0(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_004016f0(int param_1,int param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  \n  DAT_00428720 = 0xfe;\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n            (DAT_004271c8,param_1,param_2,param_3,param_4,0xfe);\n  iVar3 = param_3 + 1;\n  iVar1 = param_2 + -1;\n  iVar4 = param_1 + -1;\n  _DAT_00428720 = CONCAT31(DAT_00428720_1,0xfd);\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x2c))(DAT_004271c8,iVar4,iVar1,iVar3,0xfd);\n  iVar2 = param_4 + 1;\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))\n            (DAT_004271c8,iVar4,iVar1,iVar4,iVar2,_DAT_00428720 & 0xff);\n  _DAT_00428720 = CONCAT31(DAT_00428720_1,0xff);\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x2c))(DAT_004271c8,iVar4,iVar2,iVar3,0xff);\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))\n            (DAT_004271c8,iVar3,iVar1,iVar3,iVar2,_DAT_00428720 & 0xff);\n  return;\n}\n\n |
| 16 | s:FUN_004017a0 | s:004017a0 | s:004017a0 | s:004017da | s:undefined FUN_004017a0(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004017a0(byte *param_1,undefined4 param_2)\n\n{\n  CHAR local_258 [600];\n  \n  FUN_004103b2(local_258,param_1,&param_2);\n  MessageBoxA((HWND)0x0,local_258,s_Adventure_Game_Studio_0041b278,0x40);\n  return;\n}\n\n |
| 17 | s:FUN_004017e0 | s:004017e0 | s:004017e0 | s:0040188a | s:uint FUN_004017e0(int param_1, int param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004017e0(int param_1,int param_2,undefined4 *param_3)\n\n{\n  char cVar1;\n  uint uVar2;\n  int iVar3;\n  int iVar4;\n  bool bVar5;\n  \n  iVar4 = 0;\n  if (0 < param_2) {\n    while( true ) {\n      uVar2 = FUN_004105e1(param_3);\n      cVar1 = (char)uVar2;\n      if ((*(byte *)(param_3 + 3) & 0x20) != 0) break;\n      if (cVar1 == -0x80) {\n        cVar1 = '\\0';\nLAB_00401811:\n        iVar3 = (int)cVar1;\n        if (cVar1 != -1) {\n          do {\n            if (iVar4 == param_2) {\n              return 0xffffffff;\n            }\n            uVar2 = FUN_004105e1(param_3);\n            *(char *)(iVar4 + param_1) = (char)uVar2;\n            iVar4 = iVar4 + 1;\n            bVar5 = iVar3 != 0;\n            iVar3 = iVar3 + -1;\n          } while (bVar5);\n        }\n      }\n      else {\n        if (-1 < cVar1) goto LAB_00401811;\n        uVar2 = FUN_004105e1(param_3);\n        iVar3 = -(int)cVar1;\n        if (-(int)cVar1 != -1) {\n          do {\n            if (iVar4 == param_2) {\n              return 0xffffffff;\n            }\n            *(char *)(iVar4 + param_1) = (char)uVar2;\n            iVar4 = iVar4 + 1;\n            bVar5 = iVar3 != 0;\n            iVar3 = iVar3 + -1;\n          } while (bVar5);\n        }\n      }\n      if (param_2 <= iVar4) {\n        return param_3[3] & 0x20;\n      }\n    }\n  }\n  return param_3[3] & 0x20;\n}\n\n |
| 18 | s:FUN_00401890 | s:00401890 | s:00401890 | s:004018c2 | s:undefined FUN_00401890(char * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401890(char *param_1,int *param_2)\n\n{\n  char *pcVar1;\n  char cVar2;\n  \n  cVar2 = *param_1;\n  while (cVar2 != '\\0') {\n    FUN_00410403((int)cVar2,param_2);\n    pcVar1 = param_1 + 1;\n    param_1 = param_1 + 1;\n    cVar2 = *pcVar1;\n  }\n  FUN_00410403(0,param_2);\n  return;\n}\n\n |
| 19 | s:FUN_004018d0 | s:004018d0 | s:004018d0 | s:00401906 | s:undefined FUN_004018d0(char * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004018d0(char *param_1,undefined4 *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  \n  uVar2 = FUN_004105e1(param_2);\n  *param_1 = (char)uVar2;\n  bVar1 = *(byte *)(param_2 + 3);\n  while (((bVar1 & 0x10) == 0 && (*param_1 != '\\0'))) {\n    param_1 = param_1 + 1;\n    uVar2 = FUN_004105e1(param_2);\n    *param_1 = (char)uVar2;\n    bVar1 = *(byte *)(param_2 + 3);\n  }\n  return;\n}\n\n |
| 20 | s:FUN_00401910 | s:00401910 | s:00401910 | s:00401939 | s:undefined FUN_00401910(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00401910(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)\n\n{\n  if (-1 < param_3 + -1) {\n    do {\n      (*(code *)param_4)();\n      param_3 = param_3 + -1;\n    } while (param_3 != 0);\n  }\n  return;\n}\n\n |
| 21 | s:FUN_00401940 | s:00401940 | s:00401940 | s:004019a8 | s:undefined FUN_00401940(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_00401940(undefined4 *param_1)\n\n{\n  undefined4 uVar1;\n  int iVar2;\n  \n  uVar1 = Ordinal_507(0x140,200);\n  param_1[1] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  param_1[2] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  param_1[3] = uVar1;\n  uVar1 = Ordinal_507(0x140,200);\n  *param_1 = uVar1;\n  iVar2 = Ordinal_507(0x140,200);\n  param_1[4] = iVar2;\n  if (iVar2 == 0) {\n    FUN_00406160(s_roomstruct__allocall__out_of_mem_0041b290);\n  }\n  return;\n}\n\n |
| 22 | s:FUN_004019b0 | s:004019b0 | s:004019b0 | s:004019e7 | s:undefined FUN_004019b0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_004019b0(int param_1)\n\n{\n  undefined4 *puVar1;\n  int iVar2;\n  \n  iVar2 = 0;\n  if (0 < *(short *)(param_1 + 0x8d0)) {\n    puVar1 = (undefined4 *)(param_1 + 0x94c);\n    do {\n      if ((LPVOID)*puVar1 != (LPVOID)0x0) {\n        FUN_00410427((LPVOID)*puVar1);\n      }\n      iVar2 = iVar2 + 1;\n      puVar1 = puVar1 + 1;\n    } while (iVar2 < *(short *)(param_1 + 0x8d0));\n  }\n  return;\n}\n\n |
| 23 | s:FUN_004019f0 | s:004019f0 | s:004019f0 | s:00401b1e | s:int FUN_004019f0(LPCSTR param_1, uint * param_2, char * param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004019f0(LPCSTR param_1,uint *param_2,char *param_3,int param_4)\n\n{\n  uint *puVar1;\n  FILE *pFVar2;\n  int iVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  uint uVar6;\n  uint *puVar7;\n  \n  puVar7 = param_2;\n  DAT_004271b0 = param_2;\n  pFVar2 = (FILE *)FUN_0040ebc0(param_1,&DAT_0041b270);\n  FUN_004101a8((int *)pFVar2,param_4,0);\n  FUN_004100c0(param_3,4,0x100,(int *)pFVar2);\n  FUN_004100c0((char *)&DAT_0043abbc,4,1,(int *)pFVar2);\n  FUN_004100c0((char *)&param_2,4,1,(int *)pFVar2);\n  iVar3 = FUN_00410456((char *)pFVar2);\n  param_2 = (uint *)((int)param_2 + iVar3);\n  pFVar4 = (FILE *)FUN_004105ce(PTR_s__aclzw_tmp_0041b064,&DAT_0041b274);\n  DAT_0043abb8 = 0;\n  DAT_0043abc0 = 0;\n  FUN_0040ed40((int *)pFVar2,(int *)pFVar4);\n  puVar1 = param_2;\n  FUN_0041006a(pFVar4);\n  FUN_0041006a(pFVar2);\n  pFVar2 = (FILE *)FUN_004105ce(PTR_s__aclzw_tmp_0041b064,&DAT_0041b270);\n  uVar5 = __getw(pFVar2);\n  uVar6 = __getw(pFVar2);\n  if (uVar6 != puVar7[1] \|\| uVar5 != *puVar7) {\n    Ordinal_541(puVar7);\n    puVar7 = (uint *)Ordinal_507(uVar5,uVar6);\n    DAT_004271b0 = puVar7;\n  }\n  *puVar7 = uVar5;\n  puVar7[1] = uVar6;\n  FUN_004100c0((char *)puVar7[0x10],uVar5,uVar6,(int *)pFVar2);\n  FUN_0041006a(pFVar2);\n  FUN_004190e0(PTR_s__aclzw_tmp_0041b064);\n  return (int)puVar1;\n}\n\n |
| 24 | s:FUN_00401b20 | s:00401b20 | s:00401b20 | s:00401bba | s:undefined FUN_00401b20(int * param_1, int * param_2, undefined4 param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401b20(int *param_1,int *param_2,undefined4 param_3,int param_4)\n\n{\n  int *piVar1;\n  int iVar2;\n  int *piVar3;\n  int iVar4;\n  \n  piVar1 = param_1;\n  FUN_004101a8(param_1,param_4,0);\n  piVar3 = param_2;\n  Ordinal_541(*param_2);\n  FUN_004100c0((char *)&param_1,2,1,piVar1);\n  FUN_004100c0((char *)&param_4,2,1,piVar1);\n  iVar2 = Ordinal_507((int)(short)param_1,(int)(short)param_4);\n  *piVar3 = iVar2;\n  iVar4 = 0;\n  if (0 < (short)param_4) {\n    piVar3 = (int *)(iVar2 + 0x40);\n    do {\n      FUN_004017e0(*piVar3,(int)(short)param_1,piVar1);\n      iVar4 = iVar4 + 1;\n      piVar3 = piVar3 + 1;\n    } while (iVar4 < (short)param_4);\n  }\n  FUN_004101a8(piVar1,0x300,1);\n  FUN_00410456((char *)piVar1);\n  return;\n}\n\n |
| 25 | s:FUN_00401bc0 | s:00401bc0 | s:00401bc0 | s:00401bf2 | s:undefined FUN_00401bc0(char * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401bc0(char *param_1,int *param_2)\n\n{\n  FUN_004100c0(param_1,2,5,param_2);\n  FUN_004100c0(param_1 + 0xe,2,0x78,param_2);\n  param_1[0xc] = '\\0';\n  param_1[0xd] = '\\0';\n  param_1[10] = '\\0';\n  param_1[0xb] = '\\0';\n  return;\n}\n\n |
| 26 | s:FUN_00401c00 | s:00401c00 | s:00401c00 | s:00401c5b | s:undefined FUN_00401c00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00401c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5\n            ,undefined2 param_6)\n\n{\n  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x80) * 4) = param_2;\n  *(undefined4 *)(param_1 + 0x20 + *(int *)(param_1 + 0x80) * 4) = param_3;\n  *(undefined4 *)(param_1 + 0x40 + *(int *)(param_1 + 0x80) * 4) = param_4;\n  *(undefined4 *)(param_1 + 0x60 + *(int *)(param_1 + 0x80) * 4) = param_5;\n  *(undefined2 *)(param_1 + 0x84 + *(int *)(param_1 + 0x80) * 2) = param_6;\n  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;\n  return;\n}\n\n |
| 27 | s:FUN_00401c60 | s:00401c60 | s:00401c60 | s:004024b0 | s:undefined FUN_00401c60(int * param_1, LPCSTR param_2, int * param_3, short param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00401c60(int *param_1,LPCSTR param_2,int *param_3,short param_4)\n\n{\n  char cVar1;\n  short sVar2;\n  char *pcVar3;\n  int iVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  short *psVar8;\n  int *piVar9;\n  char *pcVar10;\n  undefined4 *puVar11;\n  int *piVar12;\n  char *pcVar13;\n  undefined4 local_13c;\n  byte *local_138;\n  int local_134;\n  undefined4 local_130;\n  char local_12c [300];\n  \n  iVar7 = 0;\n  DAT_0043a250 = 0;\n  *(undefined2 *)(param_1 + 0xdc6) = 0x140;\n  *(undefined2 *)((int)param_1 + 0x371a) = 200;\n  *(undefined2 *)(param_1 + 0xdc7) = 1;\n  param_1[0x502] = 0;\n  param_1[0x896] = 0;\n  piVar9 = param_1 + 0xdbc;\n  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = -1;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0x897;\n  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  puVar11 = (undefined4 *)((int)param_1 + 0x371e);\n  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *puVar11 = 0;\n    puVar11 = puVar11 + 1;\n  }\n  *(undefined2 *)puVar11 = 0;\n  do {\n    FUN_004105fb((undefined1 *)((int)param_1 + iVar7 * 0x1e + 0x22ac),(byte *)s_HOTSPOT__d_0041b2c0,\n                 iVar7);\n    if (iVar7 == 0) {\n      uVar5 = 0xffffffff;\n      pcVar3 = s_NO_HOTSPOT_0041b2b4;\n      do {\n        pcVar10 = pcVar3;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar10 = pcVar3 + 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar10;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      piVar9 = (int *)(pcVar10 + -uVar5);\n      piVar12 = param_1 + 0x8ab;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *piVar12 = *piVar9;\n        piVar9 = piVar9 + 1;\n        piVar12 = piVar12 + 1;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *(char *)piVar12 = (char)*piVar9;\n        piVar9 = (int *)((int)piVar9 + 1);\n        piVar12 = (int *)((int)piVar12 + 1);\n      }\n    }\n    iVar7 = iVar7 + 1;\n  } while (iVar7 < 0x14);\n  piVar9 = param_1 + 0x941;\n  for (iVar4 = 0x2e4; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0xc25;\n  for (iVar4 = 0x172; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  piVar9 = param_1 + 0xd97;\n  for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {\n    *piVar9 = 0;\n    piVar9 = piVar9 + 1;\n  }\n  FUN_004100c0((char *)(param_1 + 0x105),2,1,param_3);\n  FUN_004100c0((char *)((int)param_1 + 0x416),2,(int)(short)param_1[0x105],param_3);\n  local_13c._0_2_ = 0;\n  if (param_4 < 9) {\n    if (param_4 < 7) {\n      FUN_00401bc0((char *)(param_1 + 0x10d),param_3);\n      *(undefined2 *)(param_1 + 0x110) = 1;\n      *(undefined2 *)((int)param_1 + 0x43e) = 1;\n      FUN_00401bc0((char *)(param_1 + 0x14e),param_3);\n      FUN_00401bc0((char *)(param_1 + 399),param_3);\n      FUN_00401bc0((char *)(param_1 + 0x1d0),param_3);\n      FUN_004100c0((char *)(param_1 + 0x211),1,5,param_3);\n      FUN_004100c0((char *)((int)param_1 + 0x84b),1,0x78,param_3);\n      local_13c._0_2_ = -2;\n    }\n    else {\n      FUN_004100c0((char *)(param_1 + 0x10d),2,0x7f,param_3);\n      FUN_004100c0((char *)(param_1 + 0x14e),2,0x7f,param_3);\n      FUN_004100c0((char *)(param_1 + 399),2,0x7f,param_3);\n      FUN_004100c0((char *)(param_1 + 0x1d0),2,0x7f,param_3);\n      FUN_004100c0((char *)(param_1 + 0x211),1,0x7f,param_3);\n    }\n  }\n  else {\n    FUN_004100c0((char *)(param_1 + 0x896),4,1,param_3);\n    FUN_004100c0((char *)(param_1 + 0x941),0x94,0x14,param_3);\n    FUN_004100c0((char *)(param_1 + 0xc25),0x94,10,param_3);\n    FUN_004100c0((char *)(param_1 + 0xd97),0x94,1,param_3);\n    FUN_004100c0((char *)(param_1 + 0x897),4,0x14,param_3);\n    FUN_004100c0((char *)(param_1 + 0x8ab),0x1e,0x14,param_3);\n    FUN_004100c0((char *)(param_1 + 0x502),4,1,param_3);\n    FUN_004100c0((char *)(param_1 + 0x503),0xf4,param_1[0x502],param_3);\n  }\n  if (param_4 < 9) {\n    iVar4 = 0;\n    psVar8 = (short *)((int)param_1 + 0x442);\n    do {\n      if (*psVar8 == 10) {\n        psVar8[0x82] = (short)iVar4 + 7 + (short)local_13c;\n      }\n      sVar2 = *psVar8;\n      if (sVar2 == 9) {\n        DAT_0043a250 = DAT_0043a250 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401c00((int)(param_1 + (iVar4 % 0xf) * 0x25 + 0x966),iVar4 / 0xf,(int)sVar2,\n                     (int)psVar8[0x82],(int)psVar8[0x104],\n                     (short)*(char *)(iVar4 + 0x84b + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      psVar8 = psVar8 + 1;\n    } while (iVar4 < 0x3c);\n    iVar4 = 0;\n    psVar8 = (short *)((int)param_1 + 0x4ba);\n    do {\n      if (*psVar8 == 10) {\n        psVar8[0x82] = (short)iVar4 + 0x43 + (short)local_13c;\n      }\n      sVar2 = *psVar8;\n      if (sVar2 == 9) {\n        DAT_0043a250 = DAT_0043a250 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401c00((int)(param_1 + (iVar4 % 10) * 0x25 + 0xc25),iVar4 / 10,(int)sVar2,\n                     (int)psVar8[0x82],(int)psVar8[0x104],\n                     (short)*(char *)(iVar4 + 0x887 + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      psVar8 = psVar8 + 1;\n    } while (iVar4 < 0x28);\n    iVar4 = 0;\n    piVar9 = param_1 + 0x10d;\n    do {\n      if ((short)*piVar9 == 10) {\n        *(short *)(piVar9 + 0x41) = (short)iVar4;\n      }\n      sVar2 = (short)*piVar9;\n      if (sVar2 == 9) {\n        DAT_0043a250 = DAT_0043a250 \| 0x80;\n      }\n      else if (sVar2 != 1) {\n        FUN_00401c00((int)(param_1 + 0xd97),iVar4,(int)sVar2,(int)(short)piVar9[0x41],\n                     (int)(short)piVar9[0x82],(short)*(char *)(iVar4 + 0x844 + (int)param_1));\n      }\n      iVar4 = iVar4 + 1;\n      piVar9 = (int *)((int)piVar9 + 2);\n    } while (iVar4 < 7);\n    piVar9 = param_1 + 0x1d0;\n    iVar4 = 0x6b;\n    do {\n      if ((short)*piVar9 != 0) {\n        DAT_0043a250 = DAT_0043a250 + 1;\n      }\n      piVar9 = (int *)((int)piVar9 + 2);\n      iVar4 = iVar4 + -1;\n    } while (iVar4 != 0);\n  }\n  FUN_004100c0((char *)((int)param_1 + 0x8ca),2,1,param_3);\n  FUN_004100c0((char *)(param_1 + 0x233),2,1,param_3);\n  FUN_004100c0((char *)((int)param_1 + 0x8c6),2,1,param_3);\n  FUN_004100c0((char *)(param_1 + 0x232),2,1,param_3);\n  pcVar3 = (char *)((int)param_1 + 0x8d2);\n  for (iVar4 = 0x19; iVar4 != 0; iVar4 = iVar4 + -1) {\n    pcVar3[0] = '\\0';\n    pcVar3[1] = '\\0';\n    pcVar3[2] = '\\0';\n    pcVar3[3] = '\\0';\n    pcVar3 = pcVar3 + 4;\n  }\n  psVar8 = (short *)((int)param_1 + 0x8ce);\n  FUN_004100c0((char *)psVar8,2,1,param_3);\n  FUN_004100c0((char *)((int)param_1 + 0x8d2),10,(int)*psVar8,param_3);\n  if (8 < param_4) {\n    FUN_004100c0((char *)(param_1 + 0xdbc),4,(int)*psVar8,param_3);\n    FUN_004100c0((char *)(param_1 + 0xdc6),2,1,param_3);\n    FUN_004100c0((char *)((int)param_1 + 0x371a),2,1,param_3);\n  }\n  if (10 < param_4) {\n    FUN_004100c0((char *)(param_1 + 0xdc7),2,1,param_3);\n  }\n  if (9 < param_4) {\n    FUN_004100c0((char *)((int)param_1 + 0x371e),2,0xf,param_3);\n  }\n  local_130 = (char *)((int)param_1 + 0x936);\n  FUN_004100c0(local_130,0xb,1,param_3);\n  FUN_004100c0((char *)((int)param_1 + 0x941),10,1,param_3);\n  piVar9 = param_1 + 0x234;\n  FUN_004100c0((char *)piVar9,2,1,param_3);\n  if (param_4 < 3) {\n    piVar12 = param_1 + 0x27b;\n    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *piVar12 = 0;\n      piVar12 = piVar12 + 1;\n    }\n  }\n  else {\n    FUN_004100c0((char *)(param_1 + 0x27b),2,(int)(short)*piVar9,param_3);\n  }\n  local_134 = 0;\n  if (0 < (short)*piVar9) {\n    local_138 = (byte *)((int)param_1 + 0x9ed);\n    local_13c = param_1 + 0x253;\n    do {\n      FUN_004018d0(local_12c,param_3);\n      uVar5 = 0xffffffff;\n      pcVar3 = local_12c;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar3 + 1;\n      } while (cVar1 != '\\0');\n      pcVar3 = _malloc(~uVar5 + 1);\n      uVar5 = 0xffffffff;\n      *local_13c = (int)pcVar3;\n      pcVar10 = local_12c;\n      do {\n        pcVar13 = pcVar10;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar13 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar13;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      pcVar10 = pcVar13 + -uVar5;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        pcVar3 = pcVar3 + 4;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *pcVar3 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        pcVar3 = pcVar3 + 1;\n      }\n      uVar5 = 0xffffffff;\n      pcVar3 = local_12c;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar3;\n        pcVar3 = pcVar3 + 1;\n      } while (cVar1 != '\\0');\n      if (local_12c[~uVar5 - 2] == -0x38) {\n        uVar5 = 0xffffffff;\n        pcVar3 = local_12c;\n        do {\n          if (uVar5 == 0) break;\n          uVar5 = uVar5 - 1;\n          cVar1 = *pcVar3;\n          pcVar3 = pcVar3 + 1;\n        } while (cVar1 != '\\0');\n        *(undefined1 *)((~uVar5 - 2) + *local_13c) = 0;\n        *local_138 = *local_138 \| 1;\n      }\n      local_134 = local_134 + 1;\n      local_13c = local_13c + 1;\n      local_138 = local_138 + 2;\n    } while (local_134 < (short)param_1[0x234]);\n  }\n  if (param_4 < 6) {\n    *(undefined2 *)(param_1 + 0x4f9) = 0;\n    piVar9 = param_1 + 0x297;\n    for (iVar4 = 0x262; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *piVar9 = 0;\n      piVar9 = piVar9 + 1;\n    }\n  }\n  else {\n    FUN_004100c0((char *)(param_1 + 0x4f9),2,1,param_3);\n    sVar2 = (short)param_1[0x4f9];\n    if (0 < sVar2) {\n      FUN_004100c0((char *)(param_1 + 0x297),0xf4,(int)sVar2,param_3);\n    }\n  }\n  if (3 < param_4) {\n    FUN_0040fd50(param_3);\n    FUN_0040fdb0(param_3,(size_t)param_1);\n  }\n  Ordinal_488(param_1[4]);\n  pcVar3 = (char *)((int)param_1 + 0x13e6);\n  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {\n    pcVar3[0] = '\\0';\n    pcVar3[1] = '\\0';\n    pcVar3[2] = '\\0';\n    pcVar3[3] = '\\0';\n    pcVar3 = pcVar3 + 4;\n  }\n  if (7 < param_4) {\n    FUN_004100c0((char *)((int)param_1 + 0x13e6),2,0x10,param_3);\n  }\n  piVar9 = param_1 + 5;\n  if (param_4 < 5) {\n    iVar4 = FUN_00410456((char *)param_3);\n    iVar4 = FUN_00401b20(param_3,param_1,piVar9,iVar4);\n  }\n  else {\n    iVar4 = FUN_00410456((char *)param_3);\n    iVar4 = FUN_004019f0(param_2,(uint *)*param_1,(char *)piVar9,iVar4);\n    *param_1 = DAT_004271b0;\n  }\n  if (param_4 < 0xb && 0x140 < *(int *)*param_1) {\n    *(undefined2 *)(param_1 + 0xdc7) = 2;\n  }\n  if (7 < param_4) {\n    iVar4 = FUN_00401b20(param_3,param_1 + 4,piVar9,iVar4);\n  }\n  iVar4 = FUN_00401b20(param_3,param_1 + 1,piVar9,iVar4);\n  iVar4 = FUN_00401b20(param_3,param_1 + 2,piVar9,iVar4);\n  FUN_00401b20(param_3,param_1 + 3,piVar9,iVar4);\n  if (param_4 < 9) {\n    do {\n      *local_130 = *local_130 + '<';\n      local_130 = local_130 + 1;\n    } while ((int)(local_130 + (-0x936 - (int)param_1)) < 0xb);\n    return;\n  }\n  iVar4 = 0;\n  do {\n    local_130[iVar4] = local_130[iVar4] + PTR_s_Avis_Durgan_0041b068[iVar4];\n    iVar4 = iVar4 + 1;\n  } while (iVar4 < 0xb);\n  return;\n}\n\n |
| 28 | s:FUN_004024c0 | s:004024c0 | s:004024c0 | s:0040273a | s:undefined FUN_004024c0(int * param_1, int * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004024c0(int *param_1,int *param_2,uint param_3)\n\n{\n  short sVar1;\n  FILE *pFVar2;\n  uint uVar3;\n  char *pcVar4;\n  int iVar5;\n  int iVar6;\n  int *piVar7;\n  undefined1 uStack00000000;\n  int iStack_8;\n  int iStack_4;\n  \n  FUN_004019b0((int)param_2);\n  if ((LPVOID)param_2[0xe1a] != (LPVOID)0x0) {\n    FUN_00410427((LPVOID)param_2[0xe1a]);\n    param_2[0xe1a] = 0;\n  }\n  if ((LPVOID)param_2[0xe1b] != (LPVOID)0x0) {\n    FUN_00410427((LPVOID)param_2[0xe1b]);\n    param_2[0xe1b] = 0;\n  }\n  piVar7 = param_2 + 0xdcf;\n  for (iVar5 = 0x4b; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *piVar7 = 0;\n    piVar7 = piVar7 + 1;\n  }\n  pFVar2 = (FILE *)FUN_0040ebc0((LPCSTR)param_1,&DAT_0041b270);\n  if (pFVar2 == (FILE *)0x0) {\n    FUN_00406160(s_Load_room__File_not_found_0041b3d0);\n  }\n  FUN_004100c0((char *)&iStack_8,2,1,(int *)pFVar2);\n  sVar1 = (short)iStack_8;\n  *(short *)(param_2 + 0x28f) = sVar1;\n  iVar5 = iStack_8;\n  if (0xb < sVar1 \|\| sVar1 < 2) {\n    FUN_00406160(s_Load_Room__Bad_packed_file__Eith_0041b360);\n    iVar5 = iStack_4;\n  }\n  sVar1 = (short)iVar5;\n  if (sVar1 < 6) {\n    if (4 < sVar1) {\n      FUN_004101a8((int *)pFVar2,5,1);\n      sVar1 = (short)iStack_8;\n    }\n    FUN_00401c60(param_2,(LPCSTR)param_1,(int *)pFVar2,sVar1);\n  }\n  else {\n    while( true ) {\n      uVar3 = FUN_004105e1((undefined4 *)pFVar2);\n      if (uVar3 == 0xff) break;\n      FUN_004100c0((char *)&iStack_4,4,1,(int *)pFVar2);\n      iVar5 = FUN_00410456((char *)pFVar2);\n      iStack_4 = iStack_4 + iVar5;\n      if (uVar3 == 1) {\n        FUN_00401c60(param_2,(LPCSTR)param_1,(int *)pFVar2,(short)iStack_8);\n      }\n      else if (uVar3 == 2) {\n        FUN_004100c0((char *)&param_3,4,1,(int *)pFVar2);\n        pcVar4 = _malloc(param_3 + 5);\n        param_2[0xe1a] = (int)pcVar4;\n        FUN_004100c0(pcVar4,param_3,1,(int *)pFVar2);\n        iVar5 = 0;\n        *(undefined1 *)(param_3 + param_2[0xe1a]) = 0;\n        if (0 < (int)param_3) {\n          do {\n            pcVar4 = (char *)(iVar5 + param_2[0xe1a]);\n            iVar6 = iVar5 % 0xb;\n            iVar5 = iVar5 + 1;\n            *pcVar4 = *pcVar4 + PTR_s_Avis_Durgan_0041b068[iVar6];\n          } while (iVar5 < (int)param_3);\n          param_1 = param_2;\n        }\n      }\n      else if (uVar3 == 4) {\n        FUN_004100c0(&uStack00000000,4,1,(int *)pFVar2);\n        pcVar4 = _malloc(_uStack00000000 + 5);\n        param_2[0xe1b] = (int)pcVar4;\n        FUN_004100c0(pcVar4,_uStack00000000,1,(int *)pFVar2);\n      }\n      else {\n        if (uVar3 == 3) {\n          pcVar4 = s_Load_room__old_room_format__Plea_0041b328;\n        }\n        else {\n          if (uVar3 == 5) {\n            uVar3 = FUN_004105e1((undefined4 *)pFVar2);\n            if (uVar3 != (int)*(short *)((int)param_2 + 0x8ce)) {\n              FUN_00406160(s_Load_room__inconsistent_blocks_f_0041b2f8);\n            }\n            FUN_004100c0((char *)(param_2 + 0xdcf),0x1e,(int)*(short *)((int)param_2 + 0x8ce),\n                         (int *)pFVar2);\n            goto LAB_00402726;\n          }\n          pcVar4 = s_Load_room__Unknown_block_type_en_0041b2cc;\n        }\n        FUN_00406160(pcVar4);\n      }\nLAB_00402726:\n      FUN_004101a8((int *)pFVar2,iStack_4,0);\n    }\n  }\n  FUN_0041006a(pFVar2);\n  return;\n}\n\n |
| 29 | s:FUN_00402740 | s:00402740 | s:00402740 | s:00402740 | s:undefined FUN_00402740(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402740(void)\n\n{\n  return;\n}\n\n |
| 30 | s:FUN_00402750 | s:00402750 | s:00402750 | s:00402752 | s:undefined4 FUN_00402750(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00402750(void)\n\n{\n  return 0;\n}\n\n |
| 31 | s:FUN_00402760 | s:00402760 | s:00402760 | s:00402763 | s:undefined4 FUN_00402760(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00402760(void)\n\n{\n  return 0xffffffff;\n}\n\n |
| 32 | s:FUN_00402770 | s:00402770 | s:00402770 | s:0040278c | s:uint FUN_00402770(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_00402770(void)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = Ordinal_921();\n  uVar2 = uVar1 & 0xff;\n  if (uVar2 == 0) {\n    uVar2 = (uVar1 >> 8 & 0xff) + 300;\n  }\n  return uVar2;\n}\n\n |
| 33 | s:FUN_00402790 | s:00402790 | s:00402790 | s:004027f3 | s:undefined FUN_00402790(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402790(int param_1)\n\n{\n  FUN_0041064d((byte *)s_INI_Lib__E1_02d____s_0041b3ec,param_1 + 0x32);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040fee7(10);\n}\n\n |
| 34 | s:FUN_00402800 | s:00402800 | s:00402800 | s:00402813 | s:bool FUN_00402800(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool FUN_00402800(void)\n\n{\n  return DAT_00420e20 < DAT_0043a224;\n}\n\n |
| 35 | s:FUN_00402820 | s:00402820 | s:00402820 | s:00402838 | s:undefined FUN_00402820(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00402820(undefined4 *param_1)\n\n{\n  DAT_0043a224 = DAT_0043a224 + 1;\n  FUN_004105e1(param_1);\n  return;\n}\n\n |
| 36 | s:FUN_00402840 | s:00402840 | s:00402840 | s:00402b89 | s:char * FUN_00402840(undefined4 param_1, uint * param_2, char * param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00402840(undefined4 param_1,uint *param_2,char *param_3,int param_4,int param_5)\n\n{\n  bool bVar1;\n  char cVar2;\n  bool bVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  DWORD DVar6;\n  uint *_Str2;\n  int iVar7;\n  undefined3 extraout_var;\n  char *pcVar8;\n  undefined3 extraout_var_00;\n  undefined3 extraout_var_01;\n  undefined3 extraout_var_02;\n  undefined3 extraout_var_03;\n  undefined3 extraout_var_04;\n  uint *puVar9;\n  int iVar10;\n  \n  DAT_0043a224 = 0;\n  pFVar4 = (FILE *)FUN_004105ce(s_C__TC_CHRISJ_INI_0041b06c,&DAT_0041b270);\n  if (pFVar4 == (FILE *)0x0) {\n    FUN_00402790(3);\n  }\n  FUN_004101a8((int *)pFVar4,param_5,0);\n  uVar5 = FUN_004190ae((int)pFVar4);\n  DVar6 = FUN_00419036(uVar5);\n  DAT_00420e20 = DVar6 - param_5;\n  FUN_004191fc(param_2);\n  _Str2 = _malloc(0xb4);\n  if (_Str2 == (uint *)0x0) {\n    FUN_00402790(7);\n  }\n  bVar3 = true;\nLAB_004028bc:\n  do {\n    iVar7 = FUN_00402820((undefined4 *)pFVar4);\n    if ((iVar7 != 0x5b) \|\| (!bVar3)) {\n      bVar3 = iVar7 == 0xd \|\| iVar7 == 10;\n      bVar1 = FUN_00402800();\n      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_004028bc;\n      if (iVar7 != 0x5b) {\n        if (param_4 == 1) {\n          FUN_00402790(0);\n        }\n        FUN_0041006a(pFVar4);\n        return (char *)0x0;\n      }\n    }\n    iVar7 = 0;\n    cVar2 = FUN_00402820((undefined4 *)pFVar4);\n    *(char *)_Str2 = cVar2;\n    while (cVar2 != ']') {\n      if (*(char *)(iVar7 + (int)_Str2) == '\\r') {\n        FUN_00402790(1);\n      }\n      iVar7 = iVar7 + 1;\n      cVar2 = FUN_00402820((undefined4 *)pFVar4);\n      *(char *)(iVar7 + (int)_Str2) = cVar2;\n    }\n    *(undefined1 *)(iVar7 + (int)_Str2) = 0;\n    FUN_004191fc(_Str2);\n    iVar7 = __strcmpi((char *)param_2,(char *)_Str2);\n  } while (iVar7 != 0);\n  puVar9 = _Str2;\n  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {\n    *puVar9 = 0;\n    puVar9 = puVar9 + 1;\n  }\n  pcVar8 = _malloc(0xa0);\n  FUN_00402820((undefined4 *)pFVar4);\n  FUN_00402820((undefined4 *)pFVar4);\n  if (pcVar8 == (char *)0x0) {\n    FUN_00402790(7);\n  }\n  iVar7 = FUN_00402820((undefined4 *)pFVar4);\n  do {\n    if (iVar7 == 0x5b) {\n      FUN_00410427(_Str2);\n      FUN_00410427(pcVar8);\n      FUN_0041006a(pFVar4);\n      return (char *)0x0;\n    }\n    iVar10 = 1;\n    if (iVar7 == 0xd) {\nLAB_00402aa7:\n      FUN_00402820((undefined4 *)pFVar4);\n    }\n    else {\n      if (iVar7 != 0x3b) {\n        bVar3 = FUN_00402800();\n        if (CONCAT31(extraout_var_01,bVar3) != 0) {\n          FUN_00410427(pcVar8);\n          FUN_0041006a(pFVar4);\n          return (char *)0x0;\n        }\n        *(char *)_Str2 = (char)iVar7;\n        cVar2 = FUN_00402820((undefined4 *)pFVar4);\n        *(char *)((int)_Str2 + 1) = cVar2;\n        while (cVar2 != '=') {\n          if (*(char *)(iVar10 + (int)_Str2) == '\\r') {\n            FUN_00402790(2);\n          }\n          bVar3 = FUN_00402800();\n          if (CONCAT31(extraout_var_02,bVar3) != 0) {\n            FUN_00410427(pcVar8);\n            FUN_0041006a(pFVar4);\n            return (char *)0x0;\n          }\n          iVar10 = iVar10 + 1;\n          cVar2 = FUN_00402820((undefined4 *)pFVar4);\n          *(char *)(iVar10 + (int)_Str2) = cVar2;\n        }\n        *(undefined1 *)(iVar10 + (int)_Str2) = 0;\n        while ((iVar10 = iVar10 + -1, 0 < iVar10 && (*(char *)(iVar10 + (int)_Str2) == ' '))) {\n          *(undefined1 *)(iVar10 + (int)_Str2) = 0;\n        }\n        iVar7 = __strcmpi((char *)_Str2,param_3);\n        if (iVar7 == 0) {\n          iVar7 = FUN_00402820((undefined4 *)pFVar4);\n          if (iVar7 != 0x20) {\n            FUN_004101a8((int *)pFVar4,-1,1);\n            DAT_0043a224 = DAT_0043a224 + -1;\n          }\n          iVar7 = 0;\n          cVar2 = FUN_00402820((undefined4 *)pFVar4);\n          *pcVar8 = cVar2;\n          while (cVar2 != '\\r') {\n            iVar7 = iVar7 + 1;\n            bVar3 = FUN_00402800();\n            if (CONCAT31(extraout_var_04,bVar3) != 0) {\n              FUN_00402790(3);\n            }\n            cVar2 = FUN_00402820((undefined4 *)pFVar4);\n            pcVar8[iVar7] = cVar2;\n          }\n          pcVar8[iVar7] = '\\0';\n          FUN_0041006a(pFVar4);\n          return pcVar8;\n        }\n        iVar7 = FUN_00402820((undefined4 *)pFVar4);\n        while (iVar7 != 0xd) {\n          bVar3 = FUN_00402800();\n          if (CONCAT31(extraout_var_03,bVar3) != 0) {\n            FUN_00402790(2);\n          }\n          iVar7 = FUN_00402820((undefined4 *)pFVar4);\n        }\n        goto LAB_00402aa7;\n      }\n      iVar7 = FUN_00402820((undefined4 *)pFVar4);\n      while ((iVar7 != 10 && (bVar3 = FUN_00402800(), CONCAT31(extraout_var_00,bVar3) == 0))) {\n        iVar7 = FUN_00402820((undefined4 *)pFVar4);\n      }\n    }\n    iVar7 = FUN_00402820((undefined4 *)pFVar4);\n  } while( true );\n}\n\n |
| 37 | s:FUN_00402b90 | s:00402b90 | s:00402b90 | s:00402bcb | s:undefined4 FUN_00402b90(undefined4 param_1, uint * param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00402b90(undefined4 param_1,uint *param_2,char *param_3)\n\n{\n  byte *pbVar1;\n  undefined4 uVar2;\n  void *this;\n  int unaff_ESI;\n  \n  pbVar1 = (byte *)FUN_00402840(param_1,param_2,param_3,0,unaff_ESI);\n  if (pbVar1 == (byte *)0x0) {\n    return 0xffffffff;\n  }\n  uVar2 = FUN_00410709(this,pbVar1);\n  FUN_00410427(pbVar1);\n  return uVar2;\n}\n\n |
| 38 | s:FUN_00402bd0 | s:00402bd0 | s:00402bd0 | s:00402c23 | s:undefined FUN_00402bd0(char * param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00402bd0(char *param_1,char *param_2)\n\n{\n  char cVar1;\n  uint uVar2;\n  uint uVar3;\n  int iVar4;\n  char *pcVar5;\n  \n  uVar2 = 0xffffffff;\n  pcVar5 = param_1;\n  do {\n    if (uVar2 == 0) break;\n    uVar2 = uVar2 - 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n  } while (cVar1 != '\\0');\n  for (iVar4 = ~uVar2 - 2; -1 < iVar4; iVar4 = iVar4 + -1) {\n    if (param_1[iVar4] == '\\\\') {\n      uVar2 = 0xffffffff;\n      pcVar5 = param_2;\n      goto code_r0x00402bfe;\n    }\n  }\n  goto LAB_00402c15;\n  while( true ) {\n    uVar2 = uVar2 - 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n    if (cVar1 == '\\0') break;\ncode_r0x00402bfe:\n    if (uVar2 == 0) break;\n  }\n  pcVar5 = param_1 + iVar4 + 1;\n  for (uVar3 = ~uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined4 *)pcVar5 = *(undefined4 *)param_2;\n    param_2 = param_2 + 4;\n    pcVar5 = pcVar5 + 4;\n  }\n  for (uVar2 = ~uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {\n    *pcVar5 = *param_2;\n    param_2 = param_2 + 1;\n    pcVar5 = pcVar5 + 1;\n  }\nLAB_00402c15:\n  if (iVar4 < 1) {\n    FUN_00402790(4);\n  }\n  return;\n}\n\n |
| 39 | s:FUN_00402f10 | s:00402f10 | s:00402f10 | s:00402f42 | s:undefined FUN_00402f10(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00402f10(int param_1)\n\n{\n  _DAT_0041b118 = (int)(1000 / (longlong)param_1);\n  DAT_0041b108 = param_1;\n  Ordinal_740(&LAB_00402f00,_DAT_0041b118 * 0x4a9);\n  return;\n}\n\n |
| 40 | s:FUN_00402f50 | s:00402f50 | s:00402f50 | s:00402f72 | s:undefined FUN_00402f50(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402f50(void)\n\n{\n  DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;\n  FUN_00401680(0,0,DAT_0041ecd8,0);\n  return;\n}\n\n |
| 41 | s:FUN_00402f80 | s:00402f80 | s:00402f80 | s:00402fa0 | s:undefined FUN_00402f80(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402f80(void)\n\n{\n  FUN_00401680(0,0,DAT_0041ecd8,0);\n  FUN_00401010((int)DAT_0041ecd8);\n  return;\n}\n\n |
| 42 | s:FUN_00402fb0 | s:00402fb0 | s:00402fb0 | s:00402fd0 | s:undefined FUN_00402fb0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402fb0(void)\n\n{\n  FUN_00402f50();\n  FUN_0040ef10(1);\n  DAT_0041eccc = DAT_00420e28;\n  FUN_004042e0(6);\n  return;\n}\n\n |
| 43 | s:FUN_00402fe0 | s:00402fe0 | s:00402fe0 | s:00402ff9 | s:undefined FUN_00402fe0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00402fe0(void)\n\n{\n  FUN_004042e0(DAT_0041eccc);\n  FUN_0040ef10(2);\n  FUN_00402f80();\n  return;\n}\n\n |
| 44 | s:FUN_00403000 | s:00403000 | s:00403000 | s:00403048 | s:undefined FUN_00403000(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00403000(void)\n\n{\n  int iVar1;\n  \n  if (DAT_0043a2dc != 0) {\n    DAT_0043a2d8 = DAT_0043a2d8 + 1;\n    return;\n  }\n  FUN_00402fb0();\n  iVar1 = FUN_0040dd10();\n  FUN_00402fe0();\n  if (-1 < iVar1) {\n    iVar1 = FUN_0040a670(iVar1);\n    if (iVar1 < 0) {\n      FUN_00407350((byte *)s_Unable_to_load_game__error_code___0041b4e4,iVar1);\n    }\n  }\n  return;\n}\n\n |
| 45 | s:FUN_00403080 | s:00403080 | s:00403080 | s:00403123 | s:undefined4 FUN_00403080(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_00403080(int param_1,undefined4 param_2)\n\n{\n  *(undefined4 *)Ordinal_101_exref = 0;\n  if (param_1 == 0) {\n    return 0xffffffff;\n  }\n  DAT_0043a244 = Ordinal_405(param_1,param_2);\n  if (DAT_0043a244 < 0) {\n    return 0xfffffffe;\n  }\n  if (*(int *)(*(int *)(param_1 + 4) + 0x3e0) == 0) {\n    DAT_0043a2d4 = 0;\n    DAT_0043a2d0 = 0xffffffff;\n    DAT_0041b10c = 0xffffffff;\n    DAT_0043a2d8 = 0;\n    DAT_0041ec8c._0_1_ = 0;\n    _DAT_0041ecd0 = DAT_0043ac20 / DAT_0041b0d0;\n    DAT_0041ecd4 = DAT_0043ac24 / DAT_0041b0d4;\n    DAT_0043a2dc = DAT_0043a2dc + 1;\n    return 0;\n  }\n  return 0xfffffffd;\n}\n\n |
| 46 | s:FUN_00403130 | s:00403130 | s:00403130 | s:004031dd | s:undefined FUN_00403130(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00403130(void)\n\n{\n  int iVar1;\n  \n  if (*(int *)Ordinal_101_exref != 0) {\n    FUN_00406160((char *)Ordinal_102_exref);\n  }\n  if (DAT_0043a2d4 != 0) {\n    FUN_0040b260();\n    DAT_0043a2d4 = 0;\n  }\n  if (-1 < (int)DAT_0043a2d0) {\n    FUN_00403dd0(DAT_0043a2d0,DAT_0042871c);\n    DAT_0043a2d0 = 0xffffffff;\n  }\n  if ((char)DAT_0041ec8c != '\\0') {\n    FUN_004031e0(DAT_0043a274,&DAT_0041ec8c);\n  }\n  iVar1 = DAT_0041b10c;\n  DAT_0043a2dc = DAT_0043a2dc + -1;\n  if (-1 < DAT_0041b10c) {\n    DAT_0041b10c = -1;\n    FUN_00409fa0(iVar1);\n  }\n  if (DAT_0043a2d8 == 0) {\n    return;\n  }\n  DAT_0043a2d8 = DAT_0043a2d8 + -1;\n  FUN_00403000();\n  return;\n}\n\n |
| 47 | s:FUN_004031e0 | s:004031e0 | s:004031e0 | s:0040325e | s:int FUN_004031e0(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004031e0(int param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  char local_c8 [200];\n  \n  iVar1 = FUN_00403080(param_1,param_2);\n  if (iVar1 != 0 && param_1 == DAT_0043a278) {\n    FUN_004105fb(local_c8,(byte *)s_prepare_script__error_occured____0041b50c,iVar1);\n    FUN_00406160(local_c8);\n  }\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_0043a244);\n    FUN_00403130();\n  }\n  return iVar1;\n}\n\n |
| 48 | s:FUN_00403260 | s:00403260 | s:00403260 | s:00403296 | s:int FUN_00403260(int param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00403260(int param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00403080(param_1,param_2);\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_0043a244,param_3);\n    FUN_00403130();\n  }\n  return iVar1;\n}\n\n |
| 49 | s:FUN_004032a0 | s:004032a0 | s:004032a0 | s:004032da | s:int FUN_004032a0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004032a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00403080(param_1,param_2);\n  if (iVar1 == 0) {\n    iVar1 = Ordinal_403(param_1,DAT_0043a244,param_3,param_4);\n    FUN_00403130();\n  }\n  return iVar1;\n}\n\n |
| 50 | s:FUN_004032e0 | s:004032e0 | s:004032e0 | s:0040338f | s:undefined FUN_004032e0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004032e0(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  int iVar4;\n  int *piVar5;\n  int *piVar6;\n  int *piVar7;\n  int *local_4;\n  \n  iVar4 = 0;\n  if (0 < DAT_0043a2ac) {\n    piVar3 = &DAT_0041ece8;\n    local_4 = &DAT_0041ecec;\n    iVar2 = DAT_0043a2ac;\n    do {\n      if ((*local_4 == param_1) \|\| (param_1 == -1)) {\n        if (*piVar3 != 0) {\n          Ordinal_541(*piVar3);\n          iVar2 = DAT_0043a2ac;\n        }\n        *piVar3 = 0;\n        if (*local_4 == 2) {\n          DAT_0043a294 = DAT_0043a294 + -1;\n        }\n        if (*local_4 == 1) {\n          DAT_0043a298 = DAT_0043a298 + -1;\n        }\n        DAT_0043a2ac = iVar2 + -1;\n        if (iVar4 < DAT_0043a2ac) {\n          iVar2 = DAT_0043a2ac - iVar4;\n          piVar6 = piVar3;\n          do {\n            iVar2 = iVar2 + -1;\n            piVar5 = piVar6 + 5;\n            piVar7 = piVar6;\n            for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {\n              *piVar7 = *piVar5;\n              piVar5 = piVar5 + 1;\n              piVar7 = piVar7 + 1;\n            }\n            piVar6 = piVar6 + 5;\n          } while (iVar2 != 0);\n        }\n        iVar4 = iVar4 + -1;\n        local_4 = local_4 + -5;\n        piVar3 = piVar3 + -5;\n        iVar2 = DAT_0043a2ac;\n      }\n      iVar4 = iVar4 + 1;\n      local_4 = local_4 + 5;\n      piVar3 = piVar3 + 5;\n    } while (iVar4 < iVar2);\n  }\n  return;\n}\n\n |
| 51 | s:FUN_00403390 | s:00403390 | s:00403390 | s:0040340a | s:int FUN_00403390(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00403390(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  \n  iVar1 = DAT_0043a2ac;\n  if (4 < DAT_0043a2ac) {\n    FUN_00406160(s_too_many_screen_overlays_created_0041b534);\n    iVar1 = DAT_0043a2ac;\n  }\n  if (param_3 == 2) {\n    DAT_0043a294 = DAT_0043a294 + 1;\n  }\n  else if (param_3 == 1) {\n    DAT_0043a298 = DAT_0043a298 + 1;\n  }\n  (&DAT_0041ece8)[iVar1 * 5] = param_4;\n  (&DAT_0041ecf0)[iVar1 * 5] = param_1;\n  (&DAT_0041ecf4)[iVar1 * 5] = param_2;\n  (&DAT_0041ecec)[iVar1 * 5] = param_3;\n  *(undefined4 *)(&DAT_0041ecf8 + iVar1 * 0x14) = 0;\n  DAT_0043a2ac = iVar1 + 1;\n  return iVar1;\n}\n\n |
| 52 | s:FUN_00403410 | s:00403410 | s:00403410 | s:004034c6 | s:undefined FUN_00403410(undefined4 * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00403410(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,\n            undefined4 param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  undefined4 local_400 [256];\n  \n  iVar2 = 0;\n  puVar3 = param_1;\n  puVar4 = local_400;\n  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {\n    *puVar4 = *puVar3;\n    puVar3 = puVar3 + 1;\n    puVar4 = puVar4 + 1;\n  }\n  do {\n    Ordinal_591(param_1,param_2,local_400,iVar2,param_4,param_5);\n    Ordinal_1002(local_400,param_4,param_5,0xffffffff);\n    if ((DAT_0043a2f4 != 0) && (iVar1 = FUN_00402760(), iVar1 < 0)) {\n      FUN_00402740();\n      DAT_0043a2f4 = 0;\n    }\n    Ordinal_1002(local_400,param_4,param_5,0xffffffff);\n    iVar2 = iVar2 + param_3;\n  } while (iVar2 < 0x40);\n  Ordinal_1002(param_2,param_4,param_5,0xffffffff);\n  return;\n}\n\n |
| 53 | s:FUN_004034d0 | s:004034d0 | s:004034d0 | s:00403510 | s:undefined FUN_004034d0(int param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004034d0(int param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  undefined4 local_400 [256];\n  \n  Ordinal_653(local_400);\n  FUN_00403410(local_400,Ordinal_467_exref,param_1,param_2,param_3);\n  return;\n}\n\n |
| 54 | s:FUN_00403520 | s:00403520 | s:00403520 | s:00403534 | s:undefined FUN_00403520(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403520(int param_1)\n\n{\n  FUN_004034d0(param_1,0,0xff);\n  return;\n}\n\n |
| 55 | s:FUN_00403540 | s:00403540 | s:00403540 | s:00403560 | s:undefined FUN_00403540(undefined4 param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403540(undefined4 param_1,int param_2)\n\n{\n  FUN_00403410((undefined4 *)Ordinal_467_exref,param_1,param_2,0,0xff);\n  return;\n}\n\n |
| 56 | s:FUN_00403570 | s:00403570 | s:00403570 | s:00403618 | s:int * FUN_00403570(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00403570(int *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  \n  iVar1 = *param_1;\n  if ((iVar1 == DAT_004250bc) && (param_1[1] == DAT_0041ecdc)) {\n    return param_1;\n  }\n  iVar2 = param_1[1];\n  piVar3 = (int *)Ordinal_507(DAT_0043a0c8 * DAT_0041b0d0,DAT_0043a0ca * DAT_0041b0d4);\n  Ordinal_971(piVar3,0,0,*piVar3 + -1,piVar3[1] + -1);\n  Ordinal_971(param_1,0,0,iVar1 + -1,iVar2 + -1);\n  Ordinal_488(piVar3);\n  Ordinal_1026(param_1,piVar3,0,0,iVar1,iVar2,0,0,*piVar3,piVar3[1]);\n  Ordinal_541(param_1);\n  return piVar3;\n}\n\n |
| 57 | s:FUN_00403620 | s:00403620 | s:00403620 | s:00403700 | s:undefined FUN_00403620(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00403620(void)\n\n{\n  int iVar1;\n  void *pvVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  undefined4 *puVar6;\n  undefined4 *puVar7;\n  \n  FUN_00403520(5);\n  iVar1 = 0;\n  if (0 < *(int *)(DAT_0043a26c + 4)) {\n    iVar3 = 0;\n    do {\n      iVar1 = iVar1 + 1;\n      *(undefined2 *)(iVar3 + 0x14 + DAT_004250a4) = 0;\n      iVar3 = iVar3 + 0x1c;\n    } while (iVar1 < *(int *)(DAT_0043a26c + 4));\n  }\n  if (DAT_0043a26c != 0) {\n    if (DAT_0043a278 != (int *)0x0) {\n      *(undefined4 *)(DAT_0043a26c + 0x140) = *(undefined4 *)(*DAT_0043a278 + 0x28);\n      if (*(LPVOID *)(DAT_0043a26c + 0x144) != (LPVOID)0x0) {\n        FUN_00410427(*(LPVOID *)(DAT_0043a26c + 0x144));\n      }\n      pvVar2 = _malloc(*(int *)(DAT_0043a26c + 0x140) + 10);\n      *(void **)(DAT_0043a26c + 0x144) = pvVar2;\n      uVar5 = *(uint *)(DAT_0043a26c + 0x140);\n      puVar6 = (undefined4 *)(DAT_0043a278[1] + 0x400);\n      puVar7 = *(undefined4 **)(DAT_0043a26c + 0x144);\n      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n        *puVar7 = *puVar6;\n        puVar6 = puVar6 + 1;\n        puVar7 = puVar7 + 1;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;\n        puVar6 = (undefined4 *)((int)puVar6 + 1);\n        puVar7 = (undefined4 *)((int)puVar7 + 1);\n      }\n      Ordinal_202(DAT_0043a278);\n      DAT_0043a278 = (int *)0x0;\n      return;\n    }\n    *(undefined4 *)(DAT_0043a26c + 0x140) = 0;\n  }\n  return;\n}\n\n |
| 58 | s:FUN_00403710 | s:00403710 | s:00403710 | s:00403dcf | s:undefined FUN_00403710(uint param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00403710(uint param_1,undefined4 *param_2)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  short *psVar7;\n  undefined4 *puVar8;\n  char *pcVar9;\n  char *pcVar10;\n  int *piVar11;\n  int *piVar12;\n  undefined4 *puVar13;\n  int local_20 [5];\n  int *local_c;\n  int local_8;\n  \n  DAT_0043a2b0 = param_1;\n  FUN_004105fb((undefined1 *)local_20,(byte *)s_room_d_crm_0041b590,param_1);\n  if (param_1 == 0) {\n    uVar3 = 0xffffffff;\n    pcVar9 = s_intro_crm_0041b584;\n    do {\n      pcVar10 = pcVar9;\n      if (uVar3 == 0) break;\n      uVar3 = uVar3 - 1;\n      pcVar10 = pcVar9 + 1;\n      cVar1 = *pcVar9;\n      pcVar9 = pcVar10;\n    } while (cVar1 != '\\0');\n    uVar3 = ~uVar3;\n    piVar11 = (int *)(pcVar10 + -uVar3);\n    piVar12 = local_20;\n    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *piVar12 = *piVar11;\n      piVar11 = piVar11 + 1;\n      piVar12 = piVar12 + 1;\n    }\n    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *(char *)piVar12 = (char)*piVar11;\n      piVar11 = (int *)((int)piVar11 + 1);\n      piVar12 = (int *)((int)piVar12 + 1);\n    }\n  }\n  Ordinal_541(DAT_004369b0);\n  Ordinal_541(DAT_004369b8);\n  DAT_004369b0 = (int *)Ordinal_507(0x140,200);\n  uVar3 = 0x140;\n  DAT_004369b8 = (int *)Ordinal_507(0x140,200);\n  FUN_004024c0(local_20,(int *)&DAT_004369b0,uVar3);\n  DAT_0043a2c8 = 1;\n  iVar6 = 0;\n  piVar11 = DAT_004369b4;\n  if (0 < *DAT_004369b4) {\n    do {\n      local_8 = 0;\n      if (0 < piVar11[1]) {\n        do {\n          iVar5 = local_8;\n          local_c = piVar11;\n          iVar2 = (*(code *)piVar11[9])();\n          cVar1 = *(char *)(iVar2 + iVar6);\n          (**(code **)(local_c[7] + 8))();\n          if (cVar1 == -3) {\n            local_c = DAT_004369b4;\n            iVar2 = (*(code *)DAT_004369b4[8])();\n            *(undefined1 *)(iVar2 + iVar6) = 0;\n            (**(code **)(local_c[7] + 8))();\n          }\n          local_8 = iVar5 + 1;\n          piVar11 = DAT_004369b4;\n        } while (local_8 < DAT_004369b4[1]);\n      }\n      iVar6 = iVar6 + 1;\n    } while (iVar6 < *piVar11);\n  }\n  if (DAT_0043a0cc != DAT_0041b0d0) {\n    DAT_004369b0 = FUN_00403570(DAT_004369b0);\n  }\n  DAT_004369b8 = FUN_00403570(DAT_004369b8);\n  DAT_004273e8 = 0;\n  if (param_1 < 300) {\n    DAT_0043a26c = (int *)(DAT_004250a0 + param_1 * 0x1334);\n  }\n  else {\n    DAT_0043a26c = &DAT_004273e8;\n  }\n  if (*DAT_0043a26c == 0) {\n    DAT_0043a26c[1] = (int)DAT_0043727e;\n    iVar6 = 0;\n    if (0 < DAT_0043a26c[1]) {\n      iVar5 = 0;\n      piVar11 = &DAT_0043a0a0;\n      psVar7 = &DAT_00437282;\n      do {\n        *(int *)(iVar5 + 8 + (int)DAT_0043a26c) = (int)psVar7[1];\n        *(int *)(iVar5 + 0xc + (int)DAT_0043a26c) =\n             (int)(&DAT_004250e0)[*psVar7] / DAT_0041b0d4 + (int)psVar7[2];\n        *(short *)(iVar5 + 0x10 + (int)DAT_0043a26c) = *psVar7;\n        *(char *)(iVar5 + 0x20 + (int)DAT_0043a26c) = (char)psVar7[4];\n        *(undefined2 *)(iVar5 + 0x14 + (int)DAT_0043a26c) = 0xffff;\n        *(undefined2 *)(iVar5 + 0x16 + (int)DAT_0043a26c) = 0;\n        *(undefined2 *)(iVar5 + 0x18 + (int)DAT_0043a26c) = 0;\n        *(undefined2 *)(iVar5 + 0x1a + (int)DAT_0043a26c) = 0;\n        *(undefined2 *)(iVar5 + 0x1c + (int)DAT_0043a26c) = 0xffff;\n        *(undefined2 *)(iVar5 + 0x12 + (int)DAT_0043a26c) = 0xffff;\n        if (-1 < *piVar11) {\n          *(short *)(iVar5 + 0x12 + (int)DAT_0043a26c) = (short)*piVar11;\n        }\n        iVar6 = iVar6 + 1;\n        psVar7 = psVar7 + 5;\n        piVar11 = piVar11 + 1;\n        iVar5 = iVar5 + 0x1c;\n      } while (iVar6 < DAT_0043a26c[1]);\n    }\n    iVar6 = 0x120;\n    do {\n      *(undefined2 *)(iVar6 + (int)DAT_0043a26c) = 0;\n      iVar6 = iVar6 + 2;\n    } while (iVar6 < 0x13e);\n    iVar6 = 0;\n    piVar11 = &DAT_0043a00c;\n    piVar12 = DAT_0043a26c + 0x4a8;\n    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {\n      *piVar12 = *piVar11;\n      piVar11 = piVar11 + 1;\n      piVar12 = piVar12 + 1;\n    }\n    do {\n      puVar8 = (undefined4 *)((int)&DAT_00438eb4 + iVar6);\n      iVar5 = iVar6 + 0x148;\n      iVar6 = iVar6 + 0x94;\n      puVar13 = (undefined4 *)(iVar5 + (int)DAT_0043a26c);\n      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n    } while (iVar6 < 0xb90);\n    iVar6 = 0;\n    do {\n      puVar8 = (undefined4 *)((int)&DAT_00439a44 + iVar6);\n      iVar5 = iVar6 + 0xcd8;\n      iVar6 = iVar6 + 0x94;\n      puVar13 = (undefined4 *)(iVar5 + (int)DAT_0043a26c);\n      for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n    } while (iVar6 < 0x5c8);\n    *DAT_0043a26c = 1;\n    DAT_0043a2c8 = 2;\n  }\n  DAT_004250a4 = DAT_0043a26c + 2;\n  iVar6 = 0;\n  do {\n    if ((&DAT_0042c1ca)[iVar6] == '\\x02') {\n      (&DAT_0041e794)[iVar6] = (&DAT_004369c4)[iVar6];\n    }\n    iVar6 = iVar6 + 1;\n  } while (iVar6 < 0x100);\n  DAT_0043a258 = 0;\n  DAT_0043a25c = 0;\n  if (param_2 != (undefined4 *)0x0) {\n    param_2[4] = param_2[3];\n    param_2[3] = param_1;\n    *(undefined2 *)(param_2 + 0xf) = 0;\n  }\n  DAT_0043a278 = (int *)0x0;\n  if ((((byte)DAT_0043a2b4 & 0x40) == 0) && (DAT_0043a21c != 0)) {\n    DAT_0043a278 = (int *)Ordinal_201(DAT_0043a21c,&DAT_0043a318);\n    if (0 < DAT_0043a26c[0x50]) {\n      if (DAT_0043a26c[0x50] != *(int *)(*DAT_0043a278 + 0x28)) {\n        FUN_00406160(s_room_script_data_segment_size_ha_0041b558);\n      }\n      uVar3 = DAT_0043a26c[0x50];\n      puVar8 = (undefined4 *)DAT_0043a26c[0x51];\n      puVar13 = (undefined4 *)(DAT_0043a278[1] + 0x400);\n      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n        *puVar13 = *puVar8;\n        puVar8 = puVar8 + 1;\n        puVar13 = puVar13 + 1;\n      }\n      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n        *(undefined1 *)puVar13 = *(undefined1 *)puVar8;\n        puVar8 = (undefined4 *)((int)puVar8 + 1);\n        puVar13 = (undefined4 *)((int)puVar13 + 1);\n      }\n    }\n  }\n  if (param_2 != (undefined4 *)0x0 && 0 < DAT_0043a2cc) {\n    if (DAT_0043a2cc < 4000) {\n      if (DAT_0043a2cc < 3000) {\n        if (DAT_0043a2cc < 2000) {\n          if (999 < DAT_0043a2cc) {\n            param_2[5] = DAT_00437276 + 1;\n            iVar6 = DAT_0043a2cc % 1000;\n            param_2[6] = iVar6;\n            if (iVar6 == 0) {\n              param_2[6] = (int)DAT_0043a0ca / 2;\n            }\n            *(undefined2 *)(param_2 + 0xe) = 2;\n          }\n        }\n        else {\n          param_2[5] = DAT_00437278 + -1;\n          iVar6 = DAT_0043a2cc % 1000;\n          param_2[6] = iVar6;\n          if (iVar6 == 0) {\n            param_2[6] = (int)DAT_0043a0ca / 2;\n          }\n          *(undefined2 *)(param_2 + 0xe) = 1;\n        }\n      }\n      else {\n        param_2[6] = DAT_0043727c + -1;\n        iVar6 = DAT_0043a2cc % 1000;\n        param_2[5] = iVar6;\n        if (iVar6 == 0) {\n          param_2[5] = (int)DAT_0043a0c8 / 2;\n        }\n        *(undefined2 *)(param_2 + 0xe) = 3;\n      }\n    }\n    else {\n      param_2[6] = DAT_0043727a + 1;\n      iVar6 = DAT_0043a2cc % 1000;\n      param_2[5] = iVar6;\n      if (iVar6 == 0) {\n        param_2[5] = (int)DAT_0043a0c8 / 2;\n      }\n      *(undefined2 *)(param_2 + 0xe) = 0;\n    }\n    iVar6 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],param_2[6]);\n    if (iVar6 == 0) {\n      if (DAT_0043a2cc < 3000) {\n        if (999 < DAT_0043a2cc) {\n          iVar6 = param_2[6] + 1;\n          iVar5 = param_2[6] + -1;\n          do {\n            iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],iVar5);\n            if (0 < iVar2) {\n              param_2[6] = iVar5;\n              break;\n            }\n            iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,param_2[5],iVar6);\n            if (0 < iVar2) {\n              param_2[6] = iVar6;\n              break;\n            }\n            iVar2 = iVar5;\n            if (DAT_0043727a < iVar5) {\n              iVar2 = iVar5 + -1;\n            }\n            cVar1 = DAT_0043727a < iVar5;\n            if (iVar6 < DAT_0043727c) {\n              iVar6 = iVar6 + 1;\n              cVar1 = cVar1 + '\\x01';\n            }\n            iVar5 = iVar2;\n          } while (cVar1 != '\\0');\n        }\n      }\n      else {\n        iVar6 = param_2[5] + 1;\n        iVar5 = param_2[5] + -1;\n        do {\n          iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,iVar5,param_2[6]);\n          if (0 < iVar2) {\n            param_2[5] = iVar5;\n            break;\n          }\n          iVar2 = (**(code **)(DAT_004369b4[7] + 0x20))(DAT_004369b4,iVar6,param_2[6]);\n          if (0 < iVar2) {\n            param_2[5] = iVar6;\n            break;\n          }\n          iVar2 = iVar5;\n          if (DAT_00437276 < iVar5) {\n            iVar2 = iVar5 + -1;\n          }\n          cVar1 = DAT_00437276 < iVar5;\n          if (iVar6 < DAT_00437278) {\n            iVar6 = iVar6 + 1;\n            cVar1 = cVar1 + '\\x01';\n          }\n          iVar5 = iVar2;\n        } while (cVar1 != '\\0');\n      }\n    }\n    DAT_0043a2cc = 0;\n  }\n  if ('\\0' < DAT_004372f1) {\n    FUN_00408ae0((int)DAT_004372f1);\n  }\n  if (param_2 != (undefined4 *)0x0) {\n    if (DAT_004372f3 == '\\0') {\n      *(undefined1 *)((int)param_2 + 0x13e) = 1;\n      FUN_004043b0(0);\n    }\n    else {\n      *(undefined1 *)((int)param_2 + 0x13e) = 0;\n      FUN_00404420(0);\n    }\n    if ((*(byte *)(param_2 + 8) & 2) == 0) {\n      if (DAT_004372f4 == '\\0') {\n        param_2[2] = *param_2;\n      }\n      else {\n        param_2[2] = DAT_004372f4 + -1;\n      }\n    }\n    *(undefined2 *)((int)param_2 + 0x3a) = 0;\n  }\n  FUN_00408aa0();\n  _DAT_0043a2ec = 0;\n  FUN_004032e0(-1);\n  DAT_004271e4 = 0xffffffff;\n  iVar6 = Ordinal_773();\n  while (iVar6 != 0) {\n    FUN_00402770();\n    iVar6 = Ordinal_773();\n  }\n  iVar6 = FUN_0040f180();\n  while (iVar6 != -1) {\n    iVar6 = FUN_0040f180();\n  }\n  return;\n}\n\n |
| 59 | s:FUN_00403dd0 | s:00403dd0 | s:00403dd0 | s:00403de7 | s:undefined FUN_00403dd0(uint param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403dd0(uint param_1,undefined4 *param_2)\n\n{\n  FUN_00403620();\n  FUN_00403710(param_1,param_2);\n  return;\n}\n\n |
| 60 | s:FUN_00403df0 | s:00403df0 | s:00403df0 | s:00403e1a | s:undefined FUN_00403df0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403df0(undefined4 param_1,undefined4 param_2)\n\n{\n  DAT_004271e0 = DAT_004271e0 + 1;\n  FUN_004042e0(7);\n  DAT_0043a2a8 = param_1;\n  DAT_0043a288 = param_2;\n  return;\n}\n\n |
| 61 | s:FUN_00403e20 | s:00403e20 | s:00403e20 | s:004040a9 | s:undefined FUN_00403e20(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00403e20(undefined4 *param_1)\n\n{\n  char cVar1;\n  uint unaff_EBX;\n  \n  if (*(char *)(param_1 + 5) == '\\0') {\n    FUN_00406160(s__undefined_animation_command_0041b600);\n  }\n  if ((param_1[3] != 99) && (9 < (int)param_1[3])) {\n    FUN_00406160(s__invalid_object_number_specified_0041b5bc);\n  }\n  cVar1 = *(char *)(param_1 + 5);\n  if (cVar1 == '\\x01') {\n    if (param_1[2] == 0) {\n      param_1[2] = *DAT_0042871c;\n    }\n    if (param_1[3] == 99) {\n      DAT_0042871c[2] = param_1[2] + -1;\n      *(undefined2 *)(DAT_0042871c + 0xe) = 0;\n      *(undefined2 *)((int)DAT_0042871c + 0x3a) = 0;\n      return;\n    }\n    FUN_00407600(param_1[3],param_1[2],unaff_EBX);\n    return;\n  }\n  if (cVar1 == '\\x02') {\n    if (param_1[3] == 99) {\n      *(undefined2 *)((int)DAT_0042871c + 0x3e) = 1;\n      if ((*(byte *)(param_1 + 1) & 1) != 0) {\n        *(byte *)((int)DAT_0042871c + 0x3e) = *(byte *)((int)DAT_0042871c + 0x3e) \| 2;\n      }\n      *(ushort *)((int)DAT_0042871c + 0x3e) =\n           *(ushort *)((int)DAT_0042871c + 0x3e) \| (ushort)*(byte *)(param_1 + 4) << 8;\n      *(undefined2 *)(DAT_0042871c + 0xe) = *(undefined2 *)(param_1 + 2);\n      *(undefined2 *)((int)DAT_0042871c + 0x3a) = 0;\n      DAT_0042871c[7] =\n           (int)*(short *)(DAT_0043a27c + DAT_0042871c[2] * 0x8d4 + 0x1c +\n                          *(short *)(DAT_0042871c + 0xe) * 0x118) +\n           (int)*(short *)((int)DAT_0042871c + 0x42);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040ba30(3,(int)DAT_0042871c + 0x3e);\n        return;\n      }\n    }\n    else {\n      FUN_00407830(param_1[3],param_1[2],param_1[4],param_1[1] & 1,unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040ba30(3,DAT_004250a4 + 0x16 + param_1[3] * 0x1c);\n        return;\n      }\n    }\n  }\n  else if (cVar1 == '\\x04' \|\| cVar1 == '\\x03') {\n    if (param_1[3] == 99) {\n      FUN_004085a0(DAT_00433e94,*param_1,param_1[1],(uint)(cVar1 == '\\x04'),0,unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040ba30(2,DAT_0042871c + 0xf);\n        return;\n      }\n    }\n    else {\n      FUN_00408530(param_1[3],*param_1,param_1[1],param_1[4],(uint)(cVar1 == '\\x04'),unaff_EBX);\n      if (*(char *)((int)param_1 + 0x15) != '\\0') {\n        FUN_0040ba30(2,DAT_004250a4 + 0x14 + param_1[3] * 0x1c);\n        return;\n      }\n    }\n  }\n  else {\n    if (cVar1 == '\\x05') {\n      if (param_1[3] == 99) {\n        DAT_0042871c[5] = *param_1;\n        DAT_0042871c[6] = param_1[1];\n        return;\n      }\n      *(undefined4 *)(DAT_004250a4 + param_1[3] * 0x1c) = *param_1;\n      *(undefined4 *)(DAT_004250a4 + 4 + param_1[3] * 0x1c) = param_1[1];\n      return;\n    }\n    FUN_00406160(s_unknown_animation_encountered_0041b59c);\n  }\n  return;\n}\n\n |
| 62 | s:FUN_004040b0 | s:004040b0 | s:004040b0 | s:00404110 | s:undefined FUN_004040b0(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004040b0(int param_1,int param_2)\n\n{\n  undefined4 *puVar1;\n  \n  if (DAT_0043a2a8 == 0) {\n    if (param_2 < *(int *)(param_1 + 0xf0)) {\n      puVar1 = (undefined4 *)(param_1 + param_2 * 0x18);\n      while( true ) {\n        FUN_00403e20(puVar1);\n        if (DAT_0043a2a8 != 0) break;\n        param_2 = param_2 + 1;\n        puVar1 = puVar1 + 6;\n        if (*(int *)(param_1 + 0xf0) <= param_2) {\n          return;\n        }\n      }\n      DAT_0043a290 = param_2 + 1;\n      DAT_0043a28c = param_1;\n      DAT_0043a284 = 1;\n    }\n  }\n  return;\n}\n\n |
| 63 | s:FUN_00404120 | s:00404120 | s:00404120 | s:00404177 | s:undefined FUN_00404120(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00404120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  \n  iVar1 = DAT_0043a2b8 * 0x14;\n  DAT_0043a2b8 = DAT_0043a2b8 + 1;\n  *(undefined4 *)(&DAT_0042b650 + iVar1) = param_1;\n  *(undefined4 *)(&DAT_0042b654 + iVar1) = param_2;\n  *(undefined4 *)(&DAT_0042b658 + iVar1) = param_3;\n  *(undefined4 *)(&DAT_0042b65c + iVar1) = param_4;\n  *(undefined4 *)(&DAT_0042b660 + iVar1) = DAT_00433e94;\n  if (0xe < DAT_0043a2b8) {\n    FUN_00406160(s_too_many_events_posted_0041b620);\n  }\n  return;\n}\n\n |
| 64 | s:FUN_00404180 | s:00404180 | s:00404180 | s:0040428b | s:undefined FUN_00404180(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404180(int *param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = *param_1;\n  if (iVar1 == 1) {\n    *(undefined4 *)Ordinal_101_exref = 0;\n    if (param_1[2] < -999) {\n      FUN_004031e0(DAT_0043a274,*(undefined4 *)(&DAT_0041b0f8 + param_1[1] * 4));\n      return;\n    }\n    FUN_00403260(DAT_0043a274,*(undefined4 *)(&DAT_0041b0f8 + param_1[1] * 4),param_1[2]);\n    return;\n  }\n  if (iVar1 != 2) {\n    if (iVar1 == 3) {\n      FUN_00403540(&DAT_0041e794,5);\n      return;\n    }\n    if (iVar1 == 4) {\n      FUN_00404520(param_1[1],param_1[2]);\n      return;\n    }\n    FUN_00406160(s_process_event__unknown_event_to_p_0041b638);\n    return;\n  }\n  iVar1 = 0;\n  if (param_1[1] == 1) {\n    DAT_00427394 = s_hotspot_d_0041b694;\n    DAT_004369ac = param_1[2];\n    iVar1 = DAT_0043a26c + 0x148 + param_1[2] * 0x94;\nLAB_0040422d:\n    if (iVar1 != 0) goto LAB_0040423e;\n  }\n  else if (param_1[1] == 2) {\n    DAT_00427394 = &DAT_0041b68c;\n    iVar1 = DAT_0043a26c + 0x12a0;\n    goto LAB_0040422d;\n  }\n  FUN_00406160(s_process_event__RunEvBlock__unkno_0041b660);\nLAB_0040423e:\n  FUN_00407dc0(iVar1,param_1[3],-1);\n  return;\n}\n\n |
| 65 | s:FUN_00404290 | s:00404290 | s:00404290 | s:004042dc | s:undefined FUN_00404290(int param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404290(int param_1,int *param_2)\n\n{\n  int iVar1;\n  \n  if (DAT_0043a304 == 0) {\n    iVar1 = 0;\n    DAT_0043a304 = 1;\n    if (0 < param_1) {\n      do {\n        FUN_00404180(param_2);\n        if (DAT_0043a2c8 != 0) break;\n        iVar1 = iVar1 + 1;\n        param_2 = param_2 + 5;\n      } while (iVar1 < param_1);\n    }\n    DAT_0043a304 = DAT_0043a304 + -1;\n  }\n  return;\n}\n\n |
| 66 | s:FUN_004042e0 | s:004042e0 | s:004042e0 | s:00404329 | s:undefined FUN_004042e0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_004042e0(int param_1)\n\n{\n  _DAT_0043abc8 = (&DAT_0042957c)[(&DAT_0042e6dc)[param_1 * 6]];\n  FUN_0040f240((int)(short)(&DAT_0042e6e0)[param_1 * 0xc],(int)(short)(&DAT_0042e6e2)[param_1 * 0xc]\n              );\n  DAT_00420e28 = param_1;\n  DAT_0043a2e4 = 0;\n  DAT_0043a2e8 = 0;\n  return;\n}\n\n |
| 67 | s:FUN_00404330 | s:00404330 | s:00404330 | s:0040433c | s:undefined FUN_00404330(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404330(void)\n\n{\n  FUN_004042e0(DAT_004271d4);\n  return;\n}\n\n |
| 68 | s:FUN_00404340 | s:00404340 | s:00404340 | s:00404373 | s:undefined FUN_00404340(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404340(int param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = param_1;\n  do {\n    if ((((&DAT_0042e6f0)[iVar1 * 0x18] & 4) != 0) && (((&DAT_0042e6f0)[iVar1 * 0x18] & 2) == 0)) {\n      if (iVar1 == param_1) {\n        return;\n      }\n      FUN_00404380(iVar1);\n      return;\n    }\n    iVar1 = iVar1 + 1;\n    if (9 < iVar1) {\n      iVar1 = 0;\n    }\n  } while (iVar1 != param_1);\n  return;\n}\n\n |
| 69 | s:FUN_00404380 | s:00404380 | s:00404380 | s:004043a4 | s:undefined FUN_00404380(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404380(int param_1)\n\n{\n  if (((&DAT_0042e6f0)[param_1 * 0x18] & 2) == 0) {\n    DAT_004271d4 = param_1;\n    FUN_00404330();\n    return;\n  }\n  FUN_00404340(param_1);\n  return;\n}\n\n |
| 70 | s:FUN_004043b0 | s:004043b0 | s:004043b0 | s:00404412 | s:undefined FUN_004043b0(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004043b0(uint param_1)\n\n{\n  byte *pbVar1;\n  byte *pbVar2;\n  int iVar3;\n  byte *pbVar4;\n  int iVar5;\n  \n  iVar5 = 0;\n  (&DAT_0042e6f0)[param_1 * 0x18] = (&DAT_0042e6f0)[param_1 * 0x18] & 0xfd;\n  if (0 < DAT_0042e6d4) {\n    pbVar4 = (byte *)&DAT_0042c71c;\n    do {\n      iVar3 = 0;\n      pbVar1 = pbVar4;\n      if (0 < *(int *)pbVar4) {\n        do {\n          pbVar2 = pbVar1 + 0x24;\n          if (*(uint *)(pbVar1 + 0x18) == (param_1 \| 0x10000)) {\n            *pbVar2 = *pbVar2 \| 1;\n          }\n          iVar3 = iVar3 + 1;\n          pbVar1 = pbVar2;\n        } while (iVar3 < *(int *)pbVar4);\n      }\n      iVar5 = iVar5 + 1;\n      pbVar4 = pbVar4 + 0x334;\n    } while (iVar5 < DAT_0042e6d4);\n  }\n  return;\n}\n\n |
| 71 | s:FUN_00404420 | s:00404420 | s:00404420 | s:00404496 | s:undefined FUN_00404420(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404420(uint param_1)\n\n{\n  byte *pbVar1;\n  byte *pbVar2;\n  int iVar3;\n  byte *pbVar4;\n  int iVar5;\n  \n  iVar5 = 0;\n  (&DAT_0042e6f0)[param_1 * 0x18] = (&DAT_0042e6f0)[param_1 * 0x18] \| 2;\n  if (0 < DAT_0042e6d4) {\n    pbVar4 = (byte *)&DAT_0042c71c;\n    do {\n      iVar3 = 0;\n      pbVar1 = pbVar4;\n      if (0 < *(int *)pbVar4) {\n        do {\n          pbVar2 = pbVar1 + 0x24;\n          if (*(uint *)(pbVar1 + 0x18) == (param_1 \| 0x10000)) {\n            *pbVar2 = *pbVar2 & 0xfe;\n          }\n          iVar3 = iVar3 + 1;\n          pbVar1 = pbVar2;\n        } while (iVar3 < *(int *)pbVar4);\n      }\n      iVar5 = iVar5 + 1;\n      pbVar4 = pbVar4 + 0x334;\n    } while (iVar5 < DAT_0042e6d4);\n  }\n  if (DAT_004271d4 == param_1) {\n    FUN_00404340(param_1);\n  }\n  return;\n}\n\n |
| 72 | s:FUN_004044a0 | s:004044a0 | s:004044a0 | s:00404515 | s:undefined FUN_004044a0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004044a0(int param_1)\n\n{\n  DAT_0041b0d8 = 0xffffffff;\n  FUN_00404330();\n  DAT_0043a254 = DAT_0043a254 + -1;\n  if (DAT_0043ac24 <= (int)(&DAT_0042c9f8)[param_1 * 0xcd]) {\n    FUN_0040f220(DAT_0043ac20,(&DAT_0042c9f8)[param_1 * 0xcd] + 2);\n  }\n  if (DAT_004271e0 != 0) {\n    FUN_004042e0(7);\n  }\n  if (param_1 == DAT_0041b0e4) {\n    DAT_0041b0e4 = -1;\n  }\n  return;\n}\n\n |
| 73 | s:FUN_00404520 | s:00404520 | s:00404520 | s:0040457e | s:undefined FUN_00404520(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404520(int param_1,int param_2)\n\n{\n  uint uVar1;\n  \n  uVar1 = (int)(&DAT_0042c734)[param_2 * 9 + param_1 * 0xcd] >> 0x10 & 0xffff;\n  if (uVar1 != 0) {\n    if (uVar1 == 1) {\n      FUN_00404380((&DAT_0042c734)[param_2 * 9 + param_1 * 0xcd] & 0xffff);\n      return;\n    }\n    if (uVar1 == 2) {\n      FUN_004032a0(DAT_0043a274,s_interface_click_0041b6a0,param_1 + 1,param_2);\n    }\n  }\n  return;\n}\n\n |
| 74 | s:FUN_00404580 | s:00404580 | s:00404580 | s:004045e1 | s:int FUN_00404580(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_00404580(void)\n\n{\n  int iVar1;\n  \n  iVar1 = DAT_0041b0f0 / (DAT_0041b0d0 * 0x28) +\n          DAT_004272bc + (DAT_0041b0f4 / (DAT_0041b0d4 * 0x16)) * DAT_004272c8;\n  if (iVar1 < DAT_004272c4 && -1 < iVar1) {\n    return (int)(short)(&DAT_004272cc)[iVar1];\n  }\n  return -1;\n}\n\n |
| 75 | s:FUN_004045f0 | s:004045f0 | s:004045f0 | s:0040465c | s:undefined FUN_004045f0(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004045f0(int param_1,int param_2,int param_3,int param_4)\n\n{\n  if (param_4 != 0) {\n    FUN_0040ef10(2);\n    DAT_004271c8 = DAT_0041ecd8;\n    FUN_00401680(0,0,*(undefined4 **)Ordinal_964_exref,0);\n  }\n  DAT_00427394 = s_inventory_d_0041b6b0;\n  FUN_00407dc0(param_1,param_2,param_3);\n  if (param_4 != 0) {\n    DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;\n    FUN_0040ef10(1);\n  }\n  return;\n}\n\n |
| 76 | s:FUN_00404660 | s:00404660 | s:00404660 | s:004049ae | s:undefined FUN_00404660(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404660(void)\n\n{\n  char *pcVar1;\n  int iVar2;\n  int iVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  byte *pbVar8;\n  \n  iVar7 = 0;\n  if (0 < DAT_0042e6d4) {\n    pcVar1 = &DAT_0042c9fd;\n    do {\n      if (pcVar1[-1] == '\\x01') {\n        if (0 < DAT_0043a294) break;\n        if (((*pcVar1 != '\\0') && (DAT_0041b0d8 != iVar7)) && (DAT_0043ac24 < *(int *)(pcVar1 + -5))\n           ) {\n          FUN_004042e0(6);\n          DAT_0043a254 = DAT_0043a254 + 1;\n          DAT_0041b0d8 = iVar7;\n          break;\n        }\n      }\n      iVar7 = iVar7 + 1;\n      pcVar1 = pcVar1 + 0x334;\n    } while (iVar7 < DAT_0042e6d4);\n  }\n  if (-1 < DAT_0041b0ec) {\n    if (DAT_0041b0e8 == DAT_0041b0ec) {\n      iVar6 = FUN_0040f1e0(0);\n      iVar2 = DAT_0041b0ec;\n      iVar7 = DAT_0041b0e4;\n      if (iVar6 == 0) {\n        DAT_0041b0ec = -1;\n        iVar6 = DAT_0041b0e4 * 0x334;\n        if (((&DAT_0042c9fc)[iVar6] == '\\x01') && (DAT_0041b0d8 == DAT_0041b0e4)) {\n          FUN_004044a0(DAT_0041b0e4);\n        }\n        if (((&DAT_0042c740)[iVar2 * 0x24 + iVar6] & 2) == 0) {\n          FUN_00404120(4,iVar7,iVar2,0);\n        }\n        else {\n          iVar7 = FUN_00404580();\n          if (-1 < iVar7) {\n            if (DAT_004271d4 == 1) {\n              FUN_004045f0((int)(&DAT_004304c0 + iVar7 * 0x94),0,-1,0);\n            }\n            if (DAT_004271d4 == 4) {\n              DAT_004272b8 = *(int *)(DAT_0042871c + 0x34);\n              FUN_004045f0((int)(&DAT_004304c0 + iVar7 * 0x94),3,DAT_004272b8,0);\n            }\n          }\n        }\n      }\n    }\n    else {\n      DAT_0041b0ec = -1;\n    }\n  }\n  iVar2 = FUN_0040f180();\n  iVar7 = DAT_0041b0e4;\n  if (-1 < iVar2) {\n    if (DAT_0041b0e4 < 0) {\n      if (DAT_0043a298 < 1) {\n        if (DAT_004271e0 == 0) {\n          FUN_00404120(1,3,iVar2 + 1,0);\n        }\n      }\n      else if (DAT_0042c1bd == '\\0') {\n        FUN_004032e0(1);\n      }\n    }\n    else {\n      iVar6 = 0;\n      iVar2 = DAT_0041b0e4 * 0xcd;\n      if (0 < (int)(&DAT_0042c71c)[DAT_0041b0e4 * 0xcd]) {\n        pbVar8 = &DAT_0042c740 + DAT_0041b0e4 * 0x334;\n        do {\n          if ((*pbVar8 & 1) != 0) {\n            iVar3 = *(int *)(pbVar8 + -0x20) + (&DAT_0042c6cc)[iVar2];\n            iVar5 = (&DAT_0042c6d0)[iVar7 * 0xcd] + *(int *)(pbVar8 + -0x1c);\n            if ((*pbVar8 & 2) == 0) {\n              iVar3 = FUN_0040f130(iVar3,iVar5,(&DAT_0041ed4c)[*(int *)(pbVar8 + -0x18)] + iVar3,\n                                   (&DAT_004250e0)[*(int *)(pbVar8 + -0x18)] + iVar5);\n            }\n            else {\n              iVar3 = FUN_0040f130(iVar3,iVar5,*(int *)(pbVar8 + -0xc) + iVar3,\n                                   *(int *)(pbVar8 + -8) + iVar5);\n            }\n            if (iVar3 == -1) {\n              if (-1 < iVar6) {\n                DAT_0041b0ec = iVar6;\n              }\n              break;\n            }\n          }\n          iVar6 = iVar6 + 1;\n          pbVar8 = pbVar8 + 0x24;\n        } while (iVar6 < (int)(&DAT_0042c71c)[iVar7 * 0xcd]);\n      }\n    }\n  }\n  iVar7 = Ordinal_773();\n  if (iVar7 != 0) {\n    uVar4 = FUN_00402770();\n    if (uVar4 == 0) {\n      uVar4 = FUN_00402770();\n      uVar4 = uVar4 + 300;\n    }\n    if (0x60 < (int)uVar4 && (int)uVar4 < 0x7b) {\n      uVar4 = uVar4 - 0x20;\n    }\n    if (uVar4 == 2) {\n      FUN_00407350((byte *)s_numover___d_character_movesped____0041b6bc,DAT_0043a2ac);\n    }\n    if (DAT_0043a298 < 1) {\n      FUN_00404120(1,2,uVar4,0);\n    }\n    else {\n      FUN_004032e0(1);\n    }\n  }\n  iVar7 = -1;\n  if ((int)DAT_00437276 < *(int *)(DAT_0042871c + 0x14)) {\n    if ((int)DAT_00437278 <= *(int *)(DAT_0042871c + 0x14)) {\n      iVar7 = 1;\n    }\n  }\n  else {\n    iVar7 = 0;\n  }\n  if ((int)DAT_0043727c <= *(int *)(DAT_0042871c + 0x18)) {\n    FUN_00404120(2,2,0,2);\n    return;\n  }\n  if (*(int *)(DAT_0042871c + 0x18) <= (int)DAT_0043727a) {\n    FUN_00404120(2,2,0,3);\n    return;\n  }\n  if (-1 < iVar7) {\n    FUN_00404120(2,2,0,iVar7);\n  }\n  return;\n}\n\n |
| 77 | s:FUN_004049b0 | s:004049b0 | s:004049b0 | s:00404a64 | s:byte FUN_004049b0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte __cdecl FUN_004049b0(int param_1)\n\n{\n  bool bVar1;\n  uint uVar2;\n  uint uVar3;\n  uint uVar4;\n  uint uVar5;\n  int iVar6;\n  uint uVar7;\n  int iVar8;\n  uint uVar9;\n  \n  iVar8 = *(int *)(param_1 + 0xa4 + *(int *)(param_1 + 0xfc) * 4);\n  iVar6 = *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0xfc) * 4);\n  uVar2 = iVar6 >> 0xf;\n  iVar6 = iVar6 >> 0x10;\n  uVar3 = (uVar2 & 1) + iVar6;\n  uVar7 = (int)uVar3 >> 0x1f;\n  uVar4 = iVar8 >> 0xf;\n  iVar8 = iVar8 >> 0x10;\n  uVar5 = (uVar4 & 1) + iVar8;\n  uVar9 = (int)uVar5 >> 0x1f;\n  bVar1 = (int)((uVar5 ^ uVar9) - uVar9) <= (int)((uVar3 ^ uVar7) - uVar7);\n  if (bVar1 && 0 < (int)((uVar2 & 1) + iVar6)) {\n    return 2;\n  }\n  if (bVar1 && (int)((uVar2 & 1) + iVar6) < 0) {\n    return 1;\n  }\n  return (-1 < (int)((uVar4 & 1) + iVar8)) - 1U & 3;\n}\n\n |
| 78 | s:FUN_00404a70 | s:00404a70 | s:00404a70 | s:00404f54 | s:undefined FUN_00404a70(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00404a70(void)\n\n{\n  short *psVar1;\n  undefined2 *puVar2;\n  int iVar3;\n  undefined1 *puVar4;\n  char cVar5;\n  short sVar6;\n  byte bVar7;\n  int iVar8;\n  undefined3 extraout_var;\n  uint uVar9;\n  int iVar10;\n  int iVar11;\n  int *unaff_EDI;\n  int iStack_8;\n  int iStack_4;\n  \n  iVar10 = 0;\n  if (0 < *(int *)(DAT_0043a26c + 4)) {\n    iVar11 = 0;\n    iVar8 = DAT_004250a4;\n    do {\n      puVar2 = (undefined2 *)(iVar11 + iVar8);\n      if (*(char *)(iVar11 + 0x18 + iVar8) != '\\0') {\n        if (0 < (short)puVar2[10]) {\n          FUN_004087d0(puVar2 + 10,puVar2,(int *)(puVar2 + 2),unaff_EDI);\n          iVar8 = DAT_004250a4;\n        }\n        if ((*(char *)(iVar11 + 0x16 + iVar8) != '\\0') && (-1 < *(short *)(iVar11 + 0xc + iVar8))) {\n          sVar6 = *(short *)(iVar11 + 0x12 + iVar8);\n          if (sVar6 < 1) {\n            psVar1 = (short *)(iVar11 + 0x10 + iVar8);\n            *psVar1 = *psVar1 + 1;\n            psVar1 = (short *)(iVar11 + 0x10 + DAT_004250a4);\n            if (*(short *)(DAT_0043a27c + 2 +\n                          ((int)*(short *)(iVar11 + 0xe + DAT_004250a4) +\n                          *(short *)(iVar11 + 0xc + DAT_004250a4) * 0x46a) * 2) <= *psVar1) {\n              puVar4 = (undefined1 *)(iVar11 + 0x16 + DAT_004250a4);\n              cVar5 = *(char *)(iVar11 + 0x16 + DAT_004250a4);\n              if (cVar5 == '\\x01') {\n                *puVar4 = 0;\n                psVar1 = (short *)(iVar11 + 0x10 + DAT_004250a4);\n                *psVar1 = *psVar1 + -1;\n              }\n              else if (cVar5 == '\\x03') {\n                *puVar4 = 0;\n                *(undefined2 *)(iVar11 + 0x10 + DAT_004250a4) = 0;\n              }\n              else {\n                *psVar1 = 0;\n              }\n            }\n            iVar8 = (int)*(short *)(iVar11 + 0x10 + DAT_004250a4) +\n                    *(short *)(iVar11 + 0xe + DAT_004250a4) * 10;\n            iVar3 = DAT_0043a27c + *(short *)(iVar11 + 0xc + DAT_004250a4) * 0x8d4;\n            *(undefined2 *)(iVar11 + 8 + DAT_004250a4) =\n                 *(undefined2 *)(iVar3 + 0x14 + iVar8 * 0x1c);\n            *(short *)(iVar11 + 0x12 + DAT_004250a4) =\n                 (short)*(char *)(iVar11 + 0x17 + DAT_004250a4) +\n                 *(short *)(iVar3 + iVar8 * 0x1c + 0x1c);\n          }\n          else {\n            *(short *)(iVar11 + 0x12 + iVar8) = sVar6 + -1;\n          }\n          iVar8 = DAT_004250a4;\n        }\n      }\n      iVar10 = iVar10 + 1;\n      iVar11 = iVar11 + 0x1c;\n    } while (iVar10 < *(int *)(DAT_0043a26c + 4));\n  }\n  iVar10 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                     (DAT_004369b4,DAT_0042871c[5],DAT_0042871c[6]);\n  if ((-1 < iVar10) && ((*(byte *)(DAT_0042871c + 8) & 2) == 0)) {\n    iVar10 = (int)*(short *)(&DAT_00437d96 + iVar10 * 2);\n    if (iVar10 < 1) {\n      if (DAT_004372f4 == '\\0') {\n        DAT_0042871c[2] = *DAT_0042871c;\n        goto LAB_00404c2d;\n      }\n      iVar10 = (int)DAT_004372f4;\n    }\n    DAT_0042871c[2] = iVar10 + -1;\n  }\nLAB_00404c2d:\n  iStack_8 = 0;\n  if (0 < DAT_0042e7d0) {\n    iStack_4 = 0;\n    do {\n      iVar10 = iStack_4 + DAT_0042e7d4;\n      if (*(char *)(iVar10 + 0x13e) != '\\0') {\n        psVar1 = (short *)(iVar10 + 0x3c);\n        if (*(short *)(iVar10 + 0x3c) < 1) {\n          if (*(ushort *)(iVar10 + 0x3e) != 0) {\n            if (*(int *)(iVar10 + 0x1c) < 1) {\n              *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;\n              if (*(short *)(DAT_0043a27c + 2 +\n                            ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2) <=\n                  *(short *)(iVar10 + 0x3a)) {\n                if ((*(ushort *)(iVar10 + 0x3e) & 2) == 0) {\n                  *(undefined2 *)(iVar10 + 0x3e) = 0;\n                  *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + -1;\n                }\n                else {\n                  *(undefined2 *)(iVar10 + 0x3a) = 0;\n                }\n              }\n              sVar6 = *(short *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 +\n                                (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *\n                                0x1c);\n              uVar9 = (uint)*(byte *)(iVar10 + 0x3f);\n              goto LAB_00404e01;\n            }\n            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;\n          }\n        }\n        else {\n          if ((DAT_0042c1ba < '\\x01' \|\| *(int *)(iVar10 + 0x1c) < 1) &&\n             (iVar8 = FUN_004087d0(psVar1,(undefined2 *)(iVar10 + 0x14),(int *)(iVar10 + 0x18),\n                                   unaff_EDI), iVar8 == 2)) {\n            bVar7 = FUN_004049b0((int)(&DAT_004210b0 + *psVar1 * 0x110));\n            *(short *)(iVar10 + 0x38) = (short)CONCAT31(extraout_var,bVar7);\n          }\n          iVar8 = ((int)*(short *)(iVar10 + 0x38) + *(int *)(iVar10 + 8) * 0x46a) * 2 + 2;\n          if (*(short *)(iVar8 + DAT_0043a27c) < *(short *)(iVar10 + 0x3a)) {\n            *(undefined2 *)(iVar10 + 0x3a) = 1;\n          }\n          if (*psVar1 < 1) {\n            *(undefined4 *)(iVar10 + 0x1c) = 0;\n            *(undefined2 *)(iVar10 + 0x3a) = 0;\n          }\n          else if (*(int *)(iVar10 + 0x1c) < 1) {\n            *(short *)(iVar10 + 0x3a) = *(short *)(iVar10 + 0x3a) + 1;\n            if (*(short *)(iVar8 + DAT_0043a27c) <= *(short *)(iVar10 + 0x3a)) {\n              *(undefined2 *)(iVar10 + 0x3a) = 1;\n            }\n            sVar6 = *(short *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 +\n                              (*(short *)(iVar10 + 0x3a) + 1 + *(short *)(iVar10 + 0x38) * 10) *\n                              0x1c);\n            uVar9 = (uint)*(short *)(iVar10 + 0x42);\nLAB_00404e01:\n            *(uint *)(iVar10 + 0x1c) = (int)sVar6 + uVar9;\n          }\n          else {\n            *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;\n          }\n        }\n      }\n      iStack_8 = iStack_8 + 1;\n      iStack_4 = iStack_4 + 0x140;\n    } while (iStack_8 < DAT_0042e7d0);\n  }\n  if ((-1 < DAT_004272b4) && (DAT_004272b4 = DAT_004272b4 + -1, DAT_004272b4 < 1)) {\n    FUN_004032e0(1);\n  }\n  if (-1 < DAT_0041b0dc) {\n    if (DAT_0043a2a0 < 1) {\n      DAT_0043a2a4 = DAT_0043a2a4 + 1;\n      if (*(short *)(DAT_0043a29c * 0x8d4 + 2 + DAT_0043a27c) <= DAT_0043a2a4) {\n        DAT_0043a2a4 = 0;\n      }\n      DAT_0043a2a0 = *(short *)(DAT_0043a29c * 0x8d4 + (DAT_0043a2a4 + 1) * 0x1c + DAT_0043a27c) + 5\n      ;\n      Ordinal_488((&DAT_0041ece8)[DAT_0041b0dc * 5]);\n      iVar10 = *(int *)((&DAT_0041ece8)[DAT_0041b0dc * 5] + 0x1c);\n      if (**(int **)((&DAT_0042957c)\n                     [*(int *)(DAT_0043a27c + DAT_0043a2a4 * 0x1c + 0x14 + DAT_0043a29c * 0x8d4)] +\n                    0x1c) == 8) {\n        (**(code **)(iVar10 + 0x40))();\n      }\n      else {\n        (**(code **)(iVar10 + 0x3c))\n                  ((&DAT_0041ece8)[DAT_0041b0dc * 5],\n                   (&DAT_0042957c)\n                   [*(int *)(DAT_0043a27c + DAT_0043a2a4 * 0x1c + 0x14 + DAT_0043a29c * 0x8d4)],0,0)\n        ;\n      }\n    }\n    else {\n      DAT_0043a2a0 = DAT_0043a2a0 + -1;\n    }\n  }\n  if (0 < DAT_004271e4) {\n    DAT_004271e4 = DAT_004271e4 + -1;\n  }\n  return;\n}\n\n |
| 79 | s:FUN_00404f60 | s:00404f60 | s:00404f60 | s:00405226 | s:undefined FUN_00404f60(int param_1, int param_2, int param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00404f60(int param_1,int param_2,int param_3,char *param_4)\n\n{\n  char cVar1;\n  int iVar2;\n  byte *pbVar3;\n  uint uVar4;\n  char **ppcVar5;\n  uint uVar6;\n  char **extraout_ECX;\n  undefined4 uVar7;\n  char **ppcVar8;\n  byte bVar9;\n  char *pcVar10;\n  char **ppcVar11;\n  char *pcVar12;\n  char *pcVar13;\n  char local_54 [4];\n  int local_50;\n  char **local_4c;\n  char local_48 [20];\n  undefined4 local_34 [13];\n  \n  uVar4 = 0xffffffff;\n  DAT_004273ac._0_1_ = 0;\n  bVar9 = 0;\n  pcVar10 = param_4;\n  do {\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    cVar1 = *pcVar10;\n    pcVar10 = pcVar10 + 1;\n  } while (cVar1 != '\\0');\n  local_50 = DAT_00429554;\n  ppcVar5 = (char **)(param_4 + (~uVar4 - 1));\n  local_4c = ppcVar5;\n  ppcVar8 = (char **)param_4;\nLAB_00404f8f:\n  do {\n    if (local_4c <= ppcVar8) {\n      uVar4 = 0xffffffff;\n      pcVar10 = &DAT_0041b728;\n      do {\n        pcVar12 = pcVar10;\n        if (uVar4 == 0) break;\n        uVar4 = uVar4 - 1;\n        pcVar12 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar12;\n      } while (cVar1 != '\\0');\n      uVar4 = ~uVar4;\n      ppcVar8 = &param_4;\n      pcVar10 = pcVar12 + -uVar4;\n      ppcVar11 = &param_4;\n      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *ppcVar11 = *(char **)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        ppcVar11 = ppcVar11 + 1;\n      }\n      for (uVar4 = uVar4 & 3; ppcVar5 = (char **)0x0, uVar4 != 0; uVar4 = uVar4 - 1) {\n        *(char *)ppcVar11 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        ppcVar11 = (char **)((int)ppcVar11 + 1);\n      }\n    }\n    cVar1 = *(char *)ppcVar8;\n    if (cVar1 != '@') {\n      if (cVar1 == '$') {\n        uVar4 = FUN_00410714(ppcVar5,(int)*(char *)((int)ppcVar8 + 1));\n        ppcVar8 = (char **)((int)ppcVar8 + 2);\n        if (bVar9 == 0) {\n          iVar2 = 2;\n        }\n        else if (bVar9 == 1) {\n          iVar2 = FUN_00401510((char *)&DAT_004273ac,local_50);\n          iVar2 = param_3 / 2 - iVar2 / 2;\n        }\n        else {\n          iVar2 = FUN_00401510((char *)&DAT_004273ac,local_50);\n          iVar2 = (param_3 - iVar2) + -1;\n        }\n        FUN_004015d0(iVar2 + param_1,param_2 + 2,local_50,(char *)&DAT_004273ac);\n        DAT_004273ac._0_1_ = 0;\n        if (ppcVar8 == (char **)((int)&param_4 + 2)) {\n          return;\n        }\n        ppcVar5 = extraout_ECX;\n        if (uVar4 == 99) {\n          bVar9 = 1;\n        }\n        else {\n          bVar9 = -(uVar4 != 0x6c) & 2;\n        }\n      }\n      else {\n        local_54[0] = cVar1;\n        uVar4 = 0xffffffff;\n        local_54[1] = 0;\n        pcVar10 = local_54;\n        do {\n          pcVar12 = pcVar10;\n          if (uVar4 == 0) break;\n          uVar4 = uVar4 - 1;\n          pcVar12 = pcVar10 + 1;\n          cVar1 = *pcVar10;\n          pcVar10 = pcVar12;\n        } while (cVar1 != '\\0');\n        uVar4 = ~uVar4;\n        iVar2 = -1;\n        pcVar10 = (char *)&DAT_004273ac;\n        do {\n          pcVar13 = pcVar10;\n          if (iVar2 == 0) break;\n          iVar2 = iVar2 + -1;\n          pcVar13 = pcVar10 + 1;\n          cVar1 = *pcVar10;\n          pcVar10 = pcVar13;\n        } while (cVar1 != '\\0');\n        pcVar10 = pcVar12 + -uVar4;\n        pcVar12 = pcVar13 + -1;\n        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n          pcVar10 = pcVar10 + 4;\n          pcVar12 = pcVar12 + 4;\n        }\n        ppcVar8 = (char **)((int)ppcVar8 + 1);\n        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n          *pcVar12 = *pcVar10;\n          pcVar10 = pcVar10 + 1;\n          pcVar12 = pcVar12 + 1;\n        }\n        ppcVar5 = (char **)0x0;\n      }\n      goto LAB_00404f8f;\n    }\n    iVar2 = 0;\n    do {\n      ppcVar5 = ppcVar8;\n      ppcVar8 = (char **)((int)ppcVar5 + 1);\n      cVar1 = *(char *)ppcVar8;\n      if (cVar1 == '@') {\n        local_48[iVar2] = '\\0';\n        break;\n      }\n      local_48[iVar2] = cVar1;\n      iVar2 = iVar2 + 1;\n    } while (iVar2 < 0x14);\n    ppcVar8 = (char **)((int)ppcVar5 + 2);\n    local_48[iVar2] = '\\0';\n    local_34[0]._0_1_ = '\\0';\n    iVar2 = __strcmpi(local_48,s_score_0041b720);\n    if (iVar2 == 0) {\n      uVar7 = DAT_004271d8;\nLAB_0040502c:\n      FUN_004105fb((undefined1 *)local_34,&DAT_0041b710,uVar7);\n    }\n    else {\n      iVar2 = __strcmpi(local_48,s_totalscore_0041b714);\n      if (iVar2 == 0) {\n        uVar7 = DAT_004346cc;\n        goto LAB_0040502c;\n      }\n      iVar2 = __strcmpi(local_48,s_scoretext_0041b704);\n      if (iVar2 == 0) {\n        uVar7 = DAT_004271d8;\n        pbVar3 = (byte *)FUN_0040e650(0x1d);\n        FUN_004105fb((undefined1 *)local_34,pbVar3,uVar7);\n      }\n      else {\n        iVar2 = __strcmpi(local_48,s_gamename_0041b6f8);\n        if (iVar2 == 0) {\n          uVar4 = 0xffffffff;\n          pcVar10 = &DAT_0042c198;\n          do {\n            pcVar12 = pcVar10;\n            if (uVar4 == 0) break;\n            uVar4 = uVar4 - 1;\n            pcVar12 = pcVar10 + 1;\n            cVar1 = *pcVar10;\n            pcVar10 = pcVar12;\n          } while (cVar1 != '\\0');\n          uVar4 = ~uVar4;\n          pcVar10 = pcVar12 + -uVar4;\n          pcVar12 = (char *)local_34;\n          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n            pcVar10 = pcVar10 + 4;\n            pcVar12 = pcVar12 + 4;\n          }\n          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n            *pcVar12 = *pcVar10;\n            pcVar10 = pcVar10 + 1;\n            pcVar12 = pcVar12 + 1;\n          }\n        }\n        else {\n          iVar2 = __strcmpi(local_48,s_overhotspot_0041b6ec);\n          if (iVar2 == 0) {\n            FUN_004090e0(DAT_0043ac20 / DAT_0041b0d0,DAT_0043ac24 / DAT_0041b0d0,(char *)local_34);\n          }\n        }\n      }\n    }\n    uVar4 = 0xffffffff;\n    pcVar10 = (char *)local_34;\n    do {\n      pcVar12 = pcVar10;\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      pcVar12 = pcVar10 + 1;\n      cVar1 = *pcVar10;\n      pcVar10 = pcVar12;\n    } while (cVar1 != '\\0');\n    uVar4 = ~uVar4;\n    iVar2 = -1;\n    pcVar10 = (char *)&DAT_004273ac;\n    do {\n      pcVar13 = pcVar10;\n      if (iVar2 == 0) break;\n      iVar2 = iVar2 + -1;\n      pcVar13 = pcVar10 + 1;\n      cVar1 = *pcVar10;\n      pcVar10 = pcVar13;\n    } while (cVar1 != '\\0');\n    pcVar10 = pcVar12 + -uVar4;\n    pcVar12 = pcVar13 + -1;\n    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;\n      pcVar10 = pcVar10 + 4;\n      pcVar12 = pcVar12 + 4;\n    }\n    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *pcVar12 = *pcVar10;\n      pcVar10 = pcVar10 + 1;\n      pcVar12 = pcVar12 + 1;\n    }\n    ppcVar5 = (char **)0x0;\n  } while( true );\n}\n\n |
| 80 | s:FUN_00405230 | s:00405230 | s:00405230 | s:0040527b | s:undefined FUN_00405230(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405230(void)\n\n{\n  int iVar1;\n  short *psVar2;\n  int iVar3;\n  \n  iVar3 = (int)DAT_004346d0;\n  iVar1 = 0;\n  DAT_004272c4 = 0;\n  if (0 < iVar3) {\n    psVar2 = (short *)(DAT_0042871c + 0x44);\n    do {\n      if (0 < *psVar2) {\n        (&DAT_004272cc)[DAT_004272c4] = (short)iVar1;\n        DAT_004272c4 = DAT_004272c4 + 1;\n      }\n      iVar1 = iVar1 + 1;\n      psVar2 = psVar2 + 1;\n    } while (iVar1 < iVar3);\n  }\n  return;\n}\n\n |
| 81 | s:FUN_00405280 | s:00405280 | s:00405280 | s:004056f3 | s:undefined FUN_00405280(int * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00405280(int *param_1,int param_2)\n\n{\n  bool bVar1;\n  bool bVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int *piVar6;\n  short *psVar7;\n  int iVar8;\n  uint uVar9;\n  int *piStack_b0;\n  int iStack_ac;\n  uint uStack_a8;\n  int iStack_a0;\n  int iStack_9c;\n  char acStack_98 [152];\n  \n  if (*(char *)((int)param_1 + 0x331) != '\\0') {\n    if (param_1[4] < 0) {\n      FUN_00401680(*param_1,param_1[1],(undefined4 *)(&DAT_0042957c)[-param_1[4]],0);\n    }\n    else {\n      _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)param_1[4]);\n      (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n                (DAT_004271c8,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[4]);\n    }\n    _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)param_1[6]);\n    Ordinal_923(DAT_004271c8,*param_1,param_1[1],param_1[2],param_1[3],(char)param_1[6]);\n    iVar3 = FUN_0040f130(*param_1,param_1[1],param_1[2],param_1[3]);\n    if (iVar3 == -1) {\n      DAT_0041b0e4 = param_2;\n    }\n    iStack_ac = 0;\n    if (0 < param_1[0x14]) {\n      piStack_b0 = param_1 + 0x17;\n      do {\n        iVar8 = *piStack_b0;\n        iVar5 = piStack_b0[-2] + *param_1;\n        iVar3 = piStack_b0[-1] + param_1[1];\n        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {\n          if (((iVar8 < 0) \|\| (0x833 < iVar8)) \|\| ((&DAT_0042957c)[iVar8] == 0)) {\n            FUN_004105fb(acStack_98,(byte *)s_interface_draw_error__unknown_pi_0041b72c,param_2);\n            FUN_00406160(acStack_98);\n          }\n          else {\n            iStack_9c = (&DAT_0041ed4c)[iVar8];\n            iStack_a0 = (&DAT_004250e0)[iVar8];\n          }\n        }\n        else {\n          iStack_9c = piStack_b0[3];\n          iStack_a0 = piStack_b0[4];\n        }\n        if (((DAT_0041b0e4 == param_2) && ((*(byte *)(piStack_b0 + 6) & 1) != 0)) &&\n           ((DAT_004271e0 == 0 &&\n            (iVar4 = FUN_0040f130(iVar5,iVar3,iStack_9c + -1 + iVar5,iStack_a0 + -1 + iVar3),\n            iVar4 == -1)))) {\n          DAT_0041b0f0 = DAT_0043ac20 - iVar5;\n          DAT_0041b0e8 = iStack_ac;\n          DAT_0041b0f4 = DAT_0043ac24 - iVar3;\n          if (((DAT_0041b0ec == iStack_ac) && (iVar4 = piStack_b0[2], 0 < iVar4)) \|\|\n             (iVar4 = piStack_b0[1], 0 < iVar4)) {\n            iVar8 = iVar4;\n          }\n        }\n        if ((*(byte *)(piStack_b0 + 6) & 2) == 0) {\n          bVar1 = 0 < DAT_004271e0;\n          bVar2 = (~*(byte *)(piStack_b0 + 6) & 1) != 0;\n          if (!bVar2 && !bVar1 \|\| DAT_0042c1be == '\\0') {\n            FUN_00401680(iVar5,iVar3,(undefined4 *)(&DAT_0042957c)[iVar8],0);\n          }\n          if ((bVar2 \|\| bVar1) && DAT_0042c1be == '\\0') {\n            piVar6 = (int *)(&DAT_0042957c)[iVar8];\n            uStack_a8 = 0;\n            if (0 < *piVar6) {\n              do {\n                uVar9 = uStack_a8 & 0x80000001;\n                if ((int)uVar9 < 0) {\n                  uVar9 = (uVar9 - 1 \| 0xfffffffe) + 1;\n                }\n                if ((int)uVar9 < piVar6[1]) {\n                  iVar4 = uVar9 + iVar3;\n                  do {\n                    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x24))\n                              (DAT_004271c8,uStack_a8 + iVar5,iVar4,0x10);\n                    uVar9 = uVar9 + 2;\n                    iVar4 = iVar4 + 2;\n                  } while ((int)uVar9 < *(int *)((&DAT_0042957c)[iVar8] + 4));\n                }\n                piVar6 = (int *)(&DAT_0042957c)[iVar8];\n                uStack_a8 = uStack_a8 + 1;\n              } while ((int)uStack_a8 < *piVar6);\n            }\n          }\n        }\n        else {\n          if (DAT_004272c0 == 0) {\n            DAT_004272c8 = piStack_b0[3] / (DAT_0041b0d0 * 0x28);\n            DAT_004272c0 = (piStack_b0[4] / (DAT_0041b0d4 * 0x16)) * DAT_004272c8;\n          }\n          if (DAT_004272c4 < 0) {\n            FUN_00405230();\n          }\n          if (DAT_004272bc < DAT_004272c4) {\n            psVar7 = &DAT_004272cc + DAT_004272bc;\n            iVar8 = iVar5;\n            iVar4 = DAT_004272bc;\n            do {\n              if (DAT_004272bc + DAT_004272c0 <= iVar4) break;\n              FUN_00401680(iVar8,iVar3,\n                           (undefined4 *)(&DAT_0042957c)[(&DAT_004346f0)[*psVar7 * 0x11]],0);\n              iVar8 = iVar8 + DAT_0041b0d0 * 0x28;\n              if ((iVar4 - DAT_004272bc) % DAT_004272c8 == DAT_004272c8 + -1) {\n                iVar3 = iVar3 + DAT_0041b0d4 * 0x16;\n                iVar8 = iVar5;\n              }\n              iVar4 = iVar4 + 1;\n              psVar7 = psVar7 + 1;\n            } while (iVar4 < DAT_004272c4);\n          }\n        }\n        iStack_ac = iStack_ac + 1;\n        piStack_b0 = piStack_b0 + 9;\n      } while (iStack_ac < param_1[0x14]);\n    }\n    if ((char)param_1[10] != '\\0') {\n      iVar3 = param_1[1];\n      iVar4 = param_1[7] + *param_1;\n      iVar8 = param_1[8];\n      iVar5 = FUN_00401510((char *)(param_1 + 10),DAT_00429554);\n      if (param_1[9] == 2) {\n        iVar4 = iVar4 - iVar5 / 2;\n      }\n      if (param_1[9] == 1) {\n        iVar4 = iVar4 - iVar5;\n      }\n      FUN_00401000((char)param_1[5]);\n      FUN_004013d0(0);\n      FUN_00404f60(iVar4,iVar8 + iVar3,param_1[2] - *param_1,(char *)(param_1 + 10));\n    }\n  }\n  return;\n}\n\n |
| 82 | s:FUN_00405700 | s:00405700 | s:00405700 | s:004057bf | s:undefined FUN_00405700(int * param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00405700(int *param_1,int param_2,int param_3,int param_4)\n\n{\n  undefined1 uVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int local_8;\n  \n  local_8 = 0;\n  if (0 < *param_1) {\n    iVar4 = param_2;\n    do {\n      param_2 = 0;\n      if (0 < param_1[1]) {\n        do {\n          iVar2 = (**(code **)(*(int *)(DAT_004369b8 + 0x1c) + 0x20))\n                            (DAT_004369b8,iVar4,param_2 + param_3);\n          iVar3 = DAT_004369b0;\n          if ((0 < iVar2) && (param_4 < *(short *)(&DAT_00436dc6 + iVar2 * 2))) {\n            iVar2 = (**(code **)(DAT_004369b0 + 0x24))();\n            uVar1 = *(undefined1 *)(iVar4 + iVar2);\n            (**(code **)(*(int *)(iVar3 + 0x1c) + 8))();\n            iVar3 = (*(code *)param_1[8])();\n            *(undefined1 *)(iVar3 + local_8) = uVar1;\n            (**(code **)(param_1[7] + 8))();\n          }\n          param_2 = param_2 + 1;\n        } while (param_2 < param_1[1]);\n      }\n      local_8 = local_8 + 1;\n      iVar4 = iVar4 + 1;\n    } while (local_8 < *param_1);\n  }\n  return;\n}\n\n |
| 83 | s:FUN_004057c0 | s:004057c0 | s:004057c0 | s:004057ca | s:undefined FUN_004057c0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004057c0(void)\n\n{\n  DAT_0043a2f0 = 0;\n  return;\n}\n\n |
| 84 | s:FUN_004057d0 | s:004057d0 | s:004057d0 | s:0040581a | s:undefined FUN_004057d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_004057d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = DAT_0043a2f0 * 0x10;\n  iVar2 = DAT_0043a2f0 + 1;\n  *(undefined4 *)(&DAT_00420e30 + iVar1) = param_1;\n  (&DAT_00420e34)[DAT_0043a2f0 * 4] = param_4;\n  *(undefined4 *)(&DAT_00420e38 + iVar1) = param_2;\n  *(undefined4 *)(&DAT_00420e3c + iVar1) = param_3;\n  DAT_0043a2f0 = iVar2;\n  if (0x26 < iVar2) {\n    FUN_00406160(s_ad_to_sprite_list__roo_many_spri_0041b774);\n  }\n  return;\n}\n\n |
| 85 | s:FUN_00405820 | s:00405820 | s:00405820 | s:004058ef | s:undefined FUN_00405820(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405820(void)\n\n{\n  int *piVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  char *pcVar6;\n  int *local_cc;\n  char local_c8 [40];\n  int local_a0 [40];\n  \n  iVar5 = 0;\n  piVar1 = local_a0;\n  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {\n    *piVar1 = 9999;\n    piVar1 = piVar1 + 1;\n  }\n  pcVar6 = local_c8;\n  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {\n    pcVar6[0] = -1;\n    pcVar6[1] = -1;\n    pcVar6[2] = -1;\n    pcVar6[3] = -1;\n    pcVar6 = pcVar6 + 4;\n  }\n  if (DAT_0043a2f0 < 1) {\nLAB_004058b0:\n    iVar3 = 0;\n    if (0 < DAT_0043a2f0) {\n      do {\n        iVar5 = local_c8[iVar3] * 0x10;\n        FUN_00401680(*(undefined4 *)(&DAT_00420e38 + iVar5),*(undefined4 *)(&DAT_00420e3c + iVar5),\n                     *(undefined4 **)(&DAT_00420e30 + iVar5),1);\n        iVar3 = iVar3 + 1;\n      } while (iVar3 < DAT_0043a2f0);\n    }\n    return;\n  }\n  local_cc = &DAT_00420e34;\n  do {\n    iVar4 = 0;\n    iVar3 = *local_cc;\n    piVar1 = local_a0;\n    while (*piVar1 <= iVar3) {\n      iVar4 = iVar4 + 1;\n      piVar1 = piVar1 + 1;\n      if (DAT_0043a2f0 <= iVar4) goto LAB_0040589e;\n    }\n    iVar2 = DAT_0043a2f0 + -2;\n    if (iVar4 <= iVar2) {\n      piVar1 = local_a0 + DAT_0043a2f0 + -1;\n      do {\n        local_c8[iVar2 + 1] = local_c8[iVar2];\n        *piVar1 = piVar1[-1];\n        iVar2 = iVar2 + -1;\n        piVar1 = piVar1 + -1;\n      } while (iVar4 <= iVar2);\n    }\n    local_c8[iVar4] = (char)iVar5;\n    local_a0[iVar4] = iVar3;\nLAB_0040589e:\n    iVar5 = iVar5 + 1;\n    local_cc = local_cc + 4;\n    if (DAT_0043a2f0 <= iVar5) goto LAB_004058b0;\n  } while( true );\n}\n\n |
| 86 | s:FUN_004058f0 | s:004058f0 | s:004058f0 | s:00405ece | s:undefined FUN_004058f0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004058f0(void)\n\n{\n  short sVar1;\n  int iVar2;\n  undefined4 uVar3;\n  uint uVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  int iVar8;\n  int iVar9;\n  int iVar10;\n  int *piVar11;\n  int *local_14;\n  int local_c;\n  int local_8;\n  \n  if (DAT_0043a294 == 0) {\n    if (!(DAT_0043a0c8 < 0x141 && DAT_0043a0ca < 0xc9)) {\n      DAT_0043a258 = *(int *)(DAT_0042871c + 0x14) * DAT_0041b0d0 - DAT_004250bc / 2;\n      DAT_0043a25c = *(int *)(DAT_0042871c + 0x18) * DAT_0041b0d4 - DAT_0041ecdc / 2;\n      if (DAT_0043a258 < 0) {\n        DAT_0043a258 = 0;\n      }\n      if (DAT_0043a25c < 0) {\n        DAT_0043a25c = 0;\n      }\n      if (DAT_0043a0c8 * DAT_0041b0d0 < DAT_004250bc + DAT_0043a258) {\n        DAT_0043a258 = DAT_0043a0c8 * DAT_0041b0d0 - DAT_004250bc;\n      }\n      if (DAT_0043a0ca * DAT_0041b0d4 < DAT_0043a25c + DAT_0041ecdc) {\n        DAT_0043a25c = DAT_0043a0ca * DAT_0041b0d4 - DAT_0041ecdc;\n      }\n    }\n    FUN_00401680(-DAT_0043a258,-DAT_0043a25c,DAT_004369b0,0);\n    FUN_004057c0();\n    if (((byte)DAT_0043a2b4 & 4) == 0) {\n      iVar7 = 0;\n      if (0 < *(int *)(DAT_0043a26c + 4)) {\n        iVar6 = 0;\n        iVar10 = DAT_004250a4;\n        do {\n          if (*(char *)(iVar6 + 0x18 + iVar10) != '\\0') {\n            if ((&DAT_0041eb94)[iVar7] != 0) {\n              Ordinal_541((&DAT_0041eb94)[iVar7]);\n              iVar10 = DAT_004250a4;\n            }\n            iVar9 = DAT_0041b0d0 * *(int *)(iVar6 + iVar10) - DAT_0043a258;\n            sVar1 = *(short *)(iVar6 + 8 + iVar10);\n            iVar8 = (*(int *)(iVar6 + 4 + iVar10) * DAT_0041b0d4 - (&DAT_004250e0)[sVar1]) -\n                    DAT_0043a25c;\n            uVar3 = Ordinal_507((&DAT_0041ed4c)[sVar1],(&DAT_004250e0)[sVar1]);\n            (&DAT_0041eb94)[iVar7] = uVar3;\n            Ordinal_488(uVar3);\n            iVar10 = *(int *)((&DAT_0041eb94)[iVar7] + 0x1c);\n            if (**(int **)((&DAT_0042957c)[*(short *)(iVar6 + 8 + DAT_004250a4)] + 0x1c) == 8) {\n              (**(code **)(iVar10 + 0x40))();\n            }\n            else {\n              (**(code **)(iVar10 + 0x3c))\n                        ((&DAT_0041eb94)[iVar7],\n                         (&DAT_0042957c)[*(short *)(iVar6 + 8 + DAT_004250a4)],0,0);\n            }\n            FUN_00405700((int *)(&DAT_0041eb94)[iVar7],DAT_0043a258 + iVar9,DAT_0043a25c + iVar8,\n                         *(int *)(iVar6 + 4 + DAT_004250a4));\n            iVar10 = (&DAT_0043a0a0)[iVar7];\n            if (iVar10 < 1) {\n              iVar10 = *(int *)(iVar6 + 4 + DAT_004250a4);\n            }\n            FUN_004057d0((&DAT_0041eb94)[iVar7],iVar9,iVar8,iVar10);\n            iVar10 = DAT_004250a4;\n          }\n          iVar7 = iVar7 + 1;\n          iVar6 = iVar6 + 0x1c;\n        } while (iVar7 < *(int *)(DAT_0043a26c + 4));\n      }\n      local_c = 0;\n      if (0 < DAT_0042e7d0) {\n        local_8 = 0;\n        local_14 = &DAT_0041ebbc;\n        iVar7 = DAT_0042e7d4;\n        do {\n          if ((*(char *)(iVar7 + 0x13e + local_8) != '\\0') &&\n             (*(int *)(iVar7 + 0xc + local_8) == DAT_0043a2b0)) {\n            if (*local_14 != 0) {\n              Ordinal_541(*local_14);\n              iVar7 = DAT_0042e7d4;\n            }\n            iVar10 = iVar7 + local_8;\n            iVar7 = *(int *)(DAT_0043a27c + *(int *)(iVar10 + 8) * 0x8d4 + 0x14 +\n                            ((int)*(short *)(iVar7 + 0x3a + local_8) +\n                            *(short *)(iVar7 + 0x38 + local_8) * 10) * 0x1c);\n            uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                              (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),\n                               *(undefined4 *)(iVar10 + 0x18));\n            if ((((uVar4 == 0) &&\n                 (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                                    (DAT_004369b4,*(int *)(iVar10 + 0x14) + 2,\n                                     *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&\n                (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                                   (DAT_004369b4,*(int *)(iVar10 + 0x14) + -2,\n                                    *(undefined4 *)(iVar10 + 0x18)), uVar4 == 0)) &&\n               (uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                                  (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),\n                                   *(int *)(iVar10 + 0x18) + 2), uVar4 == 0)) {\n              uVar4 = (**(code **)(*(int *)(DAT_004369b4 + 0x1c) + 0x20))\n                                (DAT_004369b4,*(undefined4 *)(iVar10 + 0x14),\n                                 *(int *)(iVar10 + 0x18) + -2);\n            }\n            if ((((*(byte *)(iVar10 + 0x20) & 1) == 0) && (uVar4 < 0xf)) &&\n               (iVar6 = *(short *)((int)&DAT_0043a0ce + uVar4 * 2) + 100, iVar6 != 100)) {\n              iVar2 = ((&DAT_0041ed4c)[iVar7] * iVar6) / 100;\n              iVar6 = ((&DAT_004250e0)[iVar7] * iVar6) / 100;\n              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041b0d0 - iVar2 / 2) - DAT_0043a258;\n              iVar9 = (DAT_0041b0d4 * *(int *)(iVar10 + 0x18) - DAT_0043a25c) - iVar6;\n              iVar5 = Ordinal_507(iVar2,iVar6);\n              *local_14 = iVar5;\n              Ordinal_488(iVar5);\n              Ordinal_1029(*local_14,(&DAT_0042957c)[iVar7],0,0,iVar2,iVar6);\n              FUN_00405700((int *)*local_14,DAT_0043a258 + iVar8,DAT_0043a25c + iVar9,\n                           *(int *)(iVar10 + 0x18));\n            }\n            else {\n              iVar8 = (*(int *)(iVar10 + 0x14) * DAT_0041b0d0 - (int)(&DAT_0041ed4c)[iVar7] / 2) -\n                      DAT_0043a258;\n              iVar9 = (DAT_0041b0d4 * *(int *)(iVar10 + 0x18) - (&DAT_004250e0)[iVar7]) -\n                      DAT_0043a25c;\n              iVar6 = Ordinal_507((&DAT_0041ed4c)[iVar7],(&DAT_004250e0)[iVar7]);\n              *local_14 = iVar6;\n              Ordinal_488(iVar6);\n              iVar6 = *(int *)(*local_14 + 0x1c);\n              if (**(int **)((&DAT_0042957c)[iVar7] + 0x1c) == 8) {\n                (**(code **)(iVar6 + 0x40))();\n              }\n              else {\n                (**(code **)(iVar6 + 0x3c))(*local_14,(&DAT_0042957c)[iVar7],0,0);\n              }\n              FUN_00405700((int *)*local_14,DAT_0043a258 + iVar8,DAT_0043a25c + iVar9,\n                           *(int *)(iVar10 + 0x18));\n            }\n            FUN_004057d0(*local_14,iVar8,iVar9,*(undefined4 *)(iVar10 + 0x18));\n            *(short *)(iVar10 + 0x10c) = (short)DAT_0043a258 + (short)iVar8;\n            *(short *)(iVar10 + 0x10e) = (short)DAT_0043a25c + (short)iVar9;\n            iVar7 = DAT_0042e7d4;\n          }\n          local_c = local_c + 1;\n          local_14 = local_14 + 1;\n          local_8 = local_8 + 0x140;\n        } while (local_c < DAT_0042e7d0);\n      }\n      if (((byte)DAT_0043a2b4 & 2) == 0) {\n        FUN_00405820();\n      }\n    }\n    DAT_0041b0e8 = 0xffffffff;\n    if ((((byte)DAT_0043a2b4 & 1) == 0) && (iVar7 = 0, 0 < DAT_0042e6d4)) {\n      piVar11 = &DAT_0042c6cc;\n      do {\n        if ((char)piVar11[0xcc] != '\\x01') {\n          FUN_00405280(piVar11,iVar7);\n        }\n        iVar7 = iVar7 + 1;\n        piVar11 = piVar11 + 0xcd;\n      } while (iVar7 < DAT_0042e6d4);\n    }\n  }\n  return;\n}\n\n |
| 87 | s:FUN_00405ed0 | s:00405ed0 | s:00405ed0 | s:00405f7d | s:undefined FUN_00405ed0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00405ed0(void)\n\n{\n  undefined4 *puVar1;\n  int iVar2;\n  \n  iVar2 = 0;\n  if (0 < DAT_0043a2ac) {\n    puVar1 = &DAT_0041ecf4;\n    do {\n      FUN_00401680(puVar1[-1],*puVar1,(undefined4 *)puVar1[-3],1);\n      iVar2 = iVar2 + 1;\n      puVar1 = puVar1 + 5;\n    } while (iVar2 < DAT_0043a2ac);\n  }\n  if (-1 < DAT_0041b0d8 && DAT_0043a294 == 0) {\n    FUN_00405280(&DAT_0042c6cc + DAT_0041b0d8 * 0xcd,DAT_0041b0d8);\n    iVar2 = DAT_0041b0d8;\n    if ((int)(&DAT_0042c6d8)[DAT_0041b0d8 * 0xcd] < DAT_0043ac24) {\n      DAT_0041b0d8 = 0xffffffff;\n      FUN_004044a0(iVar2);\n      return;\n    }\n    if (DAT_0041b0d8 == -1) {\n      FUN_004044a0(-1);\n    }\n  }\n  return;\n}\n\n |
| 88 | s:FUN_00405f80 | s:00405f80 | s:00405f80 | s:0040612f | s:undefined FUN_00405f80(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00405f80(void)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 uVar3;\n  \n  if (-1 < (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc]) {\n    FUN_0040eea0();\n    if (((((&DAT_0042e6f0)[DAT_00420e28 * 0x18] & 1) == 0) \|\| (DAT_0043ac20 != DAT_0041b110)) \|\|\n       (DAT_0043ac24 != DAT_0041b114)) {\n      if (DAT_0043a2e8 < 1) {\n        DAT_0043a2e4 = DAT_0043a2e4 + 1;\n        if (*(short *)(DAT_0043a27c + 2 + (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc] * 0x8d4) <=\n            DAT_0043a2e4) {\n          DAT_0043a2e4 = 0;\n        }\n        iVar2 = (short)(&DAT_0042e6e4)[DAT_00420e28 * 0xc] * 0x8d4;\n        _DAT_0043abc8 = (&DAT_0042957c)[*(int *)(iVar2 + DAT_0043a2e4 * 0x1c + 0x14 + DAT_0043a27c)]\n        ;\n        DAT_0043a2e8 = *(short *)(iVar2 + (DAT_0043a2e4 + 1) * 0x1c + DAT_0043a27c) + 5;\n      }\n      else {\n        DAT_0043a2e8 = DAT_0043a2e8 + -1;\n      }\n    }\n    DAT_0041b110 = DAT_0043ac20;\n    DAT_0041b114 = DAT_0043ac24;\n  }\n  iVar1 = DAT_0043ac24;\n  iVar2 = DAT_0043ac20;\n  FUN_0040ef10(1);\n  DAT_004271c8 = *(undefined4 *)Ordinal_964_exref;\n  FUN_00401680(0,0,DAT_0041ecd8,0);\n  FUN_00401010((int)DAT_0041ecd8);\n  FUN_0040ef10(2);\n  _DAT_004250c4 = DAT_0043a258 + DAT_0043ac20;\n  _DAT_004250c8 = DAT_0043a25c + DAT_0043ac24;\n  if (iVar1 != DAT_0043ac24 \|\| iVar2 != DAT_0043ac20) {\n    uVar3 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))\n                      (DAT_004369bc,_DAT_004250c4 / DAT_0041b0d0,_DAT_004250c8 / DAT_0041b0d4);\n    FUN_00404120(2,1,uVar3,6);\n  }\n  return;\n}\n\n |
| 89 | s:FUN_00406160 | s:00406160 | s:00406160 | s:004061d3 | s:undefined FUN_00406160(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00406160(char *param_1)\n\n{\n  undefined4 unaff_ESI;\n  undefined *puVar1;\n  char *pcVar2;\n  \n  Ordinal_451();\n  if (*param_1 != '\|') {\n    if (*param_1 == '!') {\n      param_1 = param_1 + 1;\n      pcVar2 = s_An_error_has_occured__Please_con_0041b964;\n    }\n    else {\n      pcVar2 = s_An_internal_error_has_occured__P_0041b8c8;\n    }\n    FUN_004017a0((byte *)pcVar2,unaff_ESI);\n  }\n  if (*param_1 != '\|') {\n    puVar1 = &DAT_0042bdac;\n    FUN_004105fb(&DAT_0042bdac,&DAT_0041b8c4,param_1);\n    FUN_004017a0(&DAT_0042bdac,puVar1);\n  }\n  FUN_004190e0(s_agssave_999_0041b8b8);\n  FUN_004107df(0x41b8a8);\n  DAT_0043a308 = 1;\n                    /* WARNING: Subroutine does not return */\n  FUN_0040fee7(3);\n}\n\n |
| 90 | s:FUN_004061e0 | s:004061e0 | s:004061e0 | s:00406320 | s:undefined FUN_004061e0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_004061e0(void)\n\n{\n  char cVar1;\n  int *piVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  char *pcVar6;\n  char *pcVar7;\n  undefined4 *puVar8;\n  \n  uVar3 = 0xffffffff;\n  pcVar6 = s__SCORETEXT__r__GAMENAME__0041ba0c;\n  do {\n    pcVar7 = pcVar6;\n    if (uVar3 == 0) break;\n    uVar3 = uVar3 - 1;\n    pcVar7 = pcVar6 + 1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar7;\n  } while (cVar1 != '\\0');\n  uVar3 = ~uVar3;\n  DAT_0042e6d4 = 2;\n  DAT_0042c71c = 0;\n  pcVar6 = pcVar7 + -uVar3;\n  pcVar7 = (char *)&DAT_0042c6f4;\n  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;\n    pcVar6 = pcVar6 + 4;\n    pcVar7 = pcVar7 + 4;\n  }\n  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *pcVar7 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    pcVar7 = pcVar7 + 1;\n  }\n  DAT_0042c6e8 = 2;\n  DAT_0042c6d8 = 0xd;\n  DAT_0042c6dc = 8;\n  DAT_0042cd2c = 0xd;\n  _DAT_0042ca18 = 8;\n  _DAT_0042ca10 = 8;\n  DAT_0042c6ec = 1;\n  _DAT_0042c6f0 = 0;\n  DAT_0042c6cc = 0;\n  DAT_0042c6d0 = 0;\n  DAT_0042c6d4 = 0x13f;\n  DAT_0042c9fc = 0;\n  DAT_0042c6e4 = 0;\n  DAT_0042c6e0 = 0;\n  DAT_0042cd30 = 1;\n  DAT_0042ca00 = 0;\n  DAT_0042ca04 = 0xe;\n  DAT_0042ca08 = 0x13f;\n  DAT_0042ca0c = 0x2e;\n  DAT_0042ca28 = 0;\n  _DAT_0042ca14 = 0xf;\n  DAT_0042ca50 = 10;\n  iVar5 = 0;\n  piVar2 = &DAT_0042ca5c;\n  do {\n    piVar2[-1] = 0;\n    piVar2[-2] = iVar5 << 5;\n    *piVar2 = iVar5 + 0x7fb;\n    piVar2[1] = 0;\n    piVar2[3] = 0;\n    piVar2[2] = 0;\n    piVar2[4] = 0;\n    *(undefined1 *)(piVar2 + 6) = 1;\n    piVar2[5] = 0;\n    iVar5 = iVar5 + 1;\n    piVar2 = piVar2 + 9;\n  } while (iVar5 < DAT_0042ca50);\n  puVar8 = (undefined4 *)&DAT_0042c1ca;\n  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar8 = 0;\n    puVar8 = puVar8 + 1;\n  }\n  *(undefined2 *)puVar8 = 0;\n  puVar8 = &DAT_0042c1f4;\n  for (iVar5 = 0x35; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar8 = 0x2020202;\n    puVar8 = puVar8 + 1;\n  }\n  *(undefined2 *)puVar8 = 0x202;\n  return;\n}\n\n |
| 91 | s:FUN_00406330 | s:00406330 | s:00406330 | s:00406700 | s:undefined4 FUN_00406330(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00406330(void)\n\n{\n  FILE *_File;\n  int iVar1;\n  uint uVar2;\n  char *pcVar3;\n  void *pvVar4;\n  int iVar5;\n  undefined1 *puVar6;\n  undefined4 *puVar7;\n  int *piVar8;\n  int iVar9;\n  DWORD DVar10;\n  CHAR aCStack_34 [20];\n  char local_20 [30];\n  undefined1 local_2;\n  \n  _File = (FILE *)FUN_0040ebc0(s_ac2game_dta_0041ba68,&DAT_0041b270);\n  if (_File == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  DAT_0043a30c = 0xfffffff0;\n  local_2 = 0;\n  FUN_004100c0(local_20,0x1e,1,(int *)_File);\n  iVar1 = __getw(_File);\n  if (iVar1 != 7) {\n    FUN_0041006a(_File);\n    return 0xfffffffe;\n  }\n  FUN_004100c0(&DAT_0042c198,0xa814,1,(int *)_File);\n  iVar1 = __getw(_File);\n  FUN_004101a8((int *)_File,iVar1,1);\n  uVar2 = __getw(_File);\n  DAT_0043a30c = 0xfffffff1;\n  DAT_0043a270 = _malloc(uVar2 + 5);\n  FUN_004100c0(DAT_0043a270,uVar2,1,(int *)_File);\n  DAT_0043a27c = _malloc(DAT_0042e6d8 * 0x8d4 + 0x14);\n  FUN_004100c0(DAT_0043a27c,0x8d4,DAT_0042e6d8,(int *)_File);\n  iVar1 = __getw(_File);\n  FUN_004101a8((int *)_File,iVar1 * 0x10c,1);\n  DAT_0043a30c = 0xfffffff2;\n  DAT_0042e7d4 = FUN_00410875(1,DAT_0042e7d0 * 0x140 + 5);\n  FUN_004100c0((char *)DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);\n  piVar8 = &DAT_004361a0;\n  do {\n    if (*piVar8 != 0) {\n      pcVar3 = _malloc(500);\n      *piVar8 = (int)pcVar3;\n      FUN_004018d0(pcVar3,(undefined4 *)_File);\n    }\n    piVar8 = piVar8 + 1;\n  } while ((int)piVar8 < 0x436970);\n  DAT_0043a30c = 0xfffffff3;\n  DAT_004271c0 = _malloc(DAT_00436164 * 0x484 + 5);\n  FUN_004100c0(DAT_004271c0,0x484,DAT_00436164,(int *)_File);\n  iVar1 = 0;\n  if (0 < (int)DAT_00436164) {\n    iVar9 = 0;\n    do {\n      if (*(int *)(DAT_004271c0 + iVar9 + 0x458) != 0) {\n        pvVar4 = _malloc((int)*(short *)(DAT_004271c0 + iVar9 + 0x47c) + 10);\n        *(void **)(DAT_004271c0 + iVar9 + 0x458) = pvVar4;\n        FUN_004100c0(*(char **)(DAT_004271c0 + iVar9 + 0x458),\n                     (int)*(short *)(DAT_004271c0 + iVar9 + 0x47c),1,(int *)_File);\n      }\n      DVar10 = 1;\n      iVar5 = __getw(_File);\n      FUN_004101a8((int *)_File,iVar5,DVar10);\n      iVar1 = iVar1 + 1;\n      iVar9 = iVar9 + 0x484;\n    } while (iVar1 < (int)DAT_00436164);\n  }\n  iVar1 = 0;\n  DAT_0043a30c = 0xfffffff4;\n  if (0 < DAT_00436168) {\n    puVar7 = &DAT_00428740;\n    do {\n      pcVar3 = _malloc(200);\n      *puVar7 = pcVar3;\n      FUN_004018d0(pcVar3,(undefined4 *)_File);\n      iVar1 = iVar1 + 1;\n      puVar7 = puVar7 + 1;\n    } while (iVar1 < DAT_00436168);\n  }\n  FUN_0041006a(_File);\n  if (DAT_0043616c == 0) {\n    return 0xfffffffe;\n  }\n  iVar1 = 0;\n  if (0 < (int)DAT_0042e7d0) {\n    iVar9 = 0;\n    do {\n      iVar1 = iVar1 + 1;\n      *(undefined2 *)(iVar9 + 0x3c + (int)DAT_0042e7d4) = 0;\n      *(undefined2 *)(iVar9 + 0x3e + (int)DAT_0042e7d4) = 0;\n      iVar9 = iVar9 + 0x140;\n    } while (iVar1 < (int)DAT_0042e7d0);\n  }\n  iVar1 = 0;\n  if (0 < DAT_0042e6d4) {\n    puVar6 = &DAT_0042c9fd;\n    do {\n      *puVar6 = puVar6[-1] != '\\x02';\n      iVar1 = iVar1 + 1;\n      puVar6 = puVar6 + 0x334;\n    } while (iVar1 < DAT_0042e6d4);\n  }\n  DAT_0043a30c = 0xffffffeb;\n  Ordinal_502(s_character_0041ba5c,DAT_0042e7d4);\n  DAT_0042871c = DAT_0042e7d4 + DAT_00433e94 * 0x50;\n  Ordinal_502(s_player_0041ba54,DAT_0042871c);\n  DAT_0043a274 = Ordinal_201(DAT_0043a270,&DAT_0043a318);\n  if (DAT_0043a274 == 0) {\n    return 0xfffffffd;\n  }\n  iVar1 = 0;\n  DAT_0043a30c = 0xffffffea;\n  if (0 < DAT_0043616c) {\n    puVar7 = &DAT_00429554;\n    do {\n      FUN_004105fb(aCStack_34,(byte *)s_agsfnt_d_wfn_0041ba44,iVar1);\n      pcVar3 = FUN_004012e0(aCStack_34);\n      *puVar7 = pcVar3;\n      if (pcVar3 == (char *)0x0) {\n        pcVar3 = FUN_004012e0(s_agsfnt0_wfn_0041ba38);\n        *puVar7 = pcVar3;\n      }\n      iVar1 = iVar1 + 1;\n      puVar7 = puVar7 + 1;\n    } while (iVar1 < DAT_0043616c);\n  }\n  iVar1 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,DAT_00429554);\n  DAT_0043a238 = iVar1 + 1;\n  return 0;\n}\n\n |
| 92 | s:FUN_00406710 | s:00406710 | s:00406710 | s:00406731 | s:undefined FUN_00406710(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00406710(void)\n\n{\n  int iVar1;\n  \n  if (DAT_0043a2f4 != 0) {\n    iVar1 = FUN_00402760();\n    if (iVar1 < 0) {\n      FUN_00402740();\n      DAT_0043a2f4 = 0;\n    }\n  }\n  return;\n}\n\n |
| 93 | s:FUN_00406740 | s:00406740 | s:00406740 | s:00406780 | s:undefined FUN_00406740(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406740(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  if (-1 < param_1) {\n    FUN_00401680((&DAT_0041ed4c)[param_1] * param_4 + param_2,\n                 (&DAT_004250e0)[param_1] * param_5 + param_3,(undefined4 *)(&DAT_0042957c)[param_1]\n                 ,0);\n  }\n  return;\n}\n\n |
| 94 | s:FUN_00406790 | s:00406790 | s:00406790 | s:00406930 | s:undefined FUN_00406790(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00406790(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (param_5 == 0) {\n    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n              (DAT_004271c8,param_1,param_2,param_3,param_4,0xf);\n    Ordinal_923(DAT_004271c8,param_1,param_2,param_3,param_4,0);\n    return;\n  }\n  if (*(int *)(param_5 + 0x10) < 0) {\n    _DAT_00428720 = (uint)DAT_00428720_1 << 8;\n  }\n  else {\n    _DAT_00428720 = CONCAT31(DAT_00428720_1,(char)*(int *)(param_5 + 0x10));\n  }\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n            (DAT_004271c8,param_1,param_2,param_3,param_4,_DAT_00428720 & 0xff);\n  if (*(int *)(param_5 + 0x10) < 0) {\n    FUN_00401680(param_1,param_2,(undefined4 *)(&DAT_0042957c)[-*(int *)(param_5 + 0x10)],0);\n  }\n  if (param_2 <= param_4) {\n    iVar1 = *(int *)(param_5 + 0xec);\n    iVar2 = param_2;\n    do {\n      FUN_00406740(iVar1,param_1,iVar2,-1,0);\n      FUN_00406740(*(int *)(param_5 + 0x110),param_3 + 1,iVar2,0,0);\n      iVar1 = *(int *)(param_5 + 0xec);\n      iVar2 = iVar2 + (&DAT_004250e0)[iVar1];\n    } while (iVar2 <= param_4);\n  }\n  if (param_1 <= param_3) {\n    iVar1 = *(int *)(param_5 + 0x134);\n    iVar2 = param_1;\n    do {\n      FUN_00406740(iVar1,iVar2,param_2,0,-1);\n      FUN_00406740(*(int *)(param_5 + 0x158),iVar2,param_4 + 1,0,0);\n      iVar1 = *(int *)(param_5 + 0x134);\n      iVar2 = iVar2 + (&DAT_0041ed4c)[iVar1];\n    } while (iVar2 <= param_3);\n  }\n  FUN_00406740(*(int *)(param_5 + 0x5c),param_1,param_2,-1,-1);\n  FUN_00406740(*(int *)(param_5 + 0x80),param_1,param_4 + 1,-1,0);\n  FUN_00406740(*(int *)(param_5 + 0xa4),param_3 + 1,param_2,0,-1);\n  FUN_00406740(*(int *)(param_5 + 200),param_3 + 1,param_4 + 1,0,0);\n  return;\n}\n\n |
| 95 | s:FUN_00406940 | s:00406940 | s:00406940 | s:00406b8e | s:undefined FUN_00406940(int param_1, int param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406940(int param_1,int param_2,char *param_3)\n\n{\n  char cVar1;\n  char cVar2;\n  bool bVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  char *pcVar8;\n  char *pcVar9;\n  char *pcVar10;\n  char *pcVar11;\n  \n  DAT_0042b77c = 0;\n  bVar3 = false;\n  pcVar10 = param_3;\n  pcVar8 = param_3;\n  do {\n    if (*pcVar8 == '[') {\n      *pcVar8 = '\\0';\n      uVar6 = 0xffffffff;\n      do {\n        pcVar9 = pcVar10;\n        if (uVar6 == 0) break;\n        uVar6 = uVar6 - 1;\n        pcVar9 = pcVar10 + 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar9;\n      } while (cVar1 != '\\0');\n      uVar6 = ~uVar6;\n      pcVar10 = pcVar9 + -uVar6;\n      pcVar9 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);\n      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;\n        pcVar10 = pcVar10 + 4;\n        pcVar9 = pcVar9 + 4;\n      }\n      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *pcVar9 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n        pcVar9 = pcVar9 + 1;\n      }\n      *pcVar8 = '[';\n      DAT_0042b77c = DAT_0042b77c + 1;\n      if (0xe < DAT_0042b77c) {\n        FUN_00406160(s__Display__message_takes_up_too_m_0041baa4);\n      }\n      pcVar10 = pcVar8 + 1;\n      param_3 = pcVar10;\n    }\n    cVar1 = *pcVar8;\n    if (cVar1 == ' ' \|\| cVar1 == '\\0') {\n      if (cVar1 == '\\0') {\n        bVar3 = true;\n      }\n      *pcVar8 = '\\0';\n      iVar4 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);\n      if ((cVar1 == '[') \|\| (param_1 <= iVar4)) {\n        if (!bVar3) {\n          *pcVar8 = ' ';\n        }\n        iVar4 = -1;\n        cVar2 = pcVar8[-1];\n        while (cVar2 != ' ') {\n          uVar6 = 0xffffffff;\n          iVar4 = iVar4 + -1;\n          pcVar10 = param_3;\n          do {\n            if (uVar6 == 0) break;\n            uVar6 = uVar6 - 1;\n            cVar2 = *pcVar10;\n            pcVar10 = pcVar10 + 1;\n          } while (cVar2 != '\\0');\n          if (iVar4 < (int)-(~uVar6 - 1)) {\n            FUN_00406160(s__Display__single_word_longer_tha_0041ba74);\n          }\n          cVar2 = pcVar8[iVar4];\n        }\n        pcVar8[iVar4] = '\\0';\n        uVar6 = 0xffffffff;\n        do {\n          pcVar10 = param_3;\n          if (uVar6 == 0) break;\n          uVar6 = uVar6 - 1;\n          pcVar10 = param_3 + 1;\n          cVar2 = *param_3;\n          param_3 = pcVar10;\n        } while (cVar2 != '\\0');\n        uVar6 = ~uVar6;\n        pcVar10 = pcVar10 + -uVar6;\n        pcVar9 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);\n        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;\n          pcVar10 = pcVar10 + 4;\n          pcVar9 = pcVar9 + 4;\n        }\n        DAT_0042b77c = DAT_0042b77c + 1;\n        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *pcVar9 = *pcVar10;\n          pcVar10 = pcVar10 + 1;\n          pcVar9 = pcVar9 + 1;\n        }\n        if (0xe < DAT_0042b77c) {\n          FUN_00406160(s__Display__message_takes_up_too_m_0041baa4);\n        }\n        pcVar8[iVar4] = ' ';\n        pcVar10 = pcVar8 + iVar4 + 1;\n        pcVar8 = pcVar10 + -1;\n        param_3 = pcVar10;\n      }\n      if (bVar3) {\n        uVar6 = 0xffffffff;\n        pcVar9 = pcVar10;\n        do {\n          pcVar11 = pcVar9;\n          if (uVar6 == 0) break;\n          uVar6 = uVar6 - 1;\n          pcVar11 = pcVar9 + 1;\n          cVar1 = *pcVar9;\n          pcVar9 = pcVar11;\n        } while (cVar1 != '\\0');\n        uVar6 = ~uVar6;\n        pcVar9 = pcVar11 + -uVar6;\n        pcVar11 = (char *)(&DAT_0042b7d0 + DAT_0042b77c * 0x19);\n        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {\n          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;\n          pcVar9 = pcVar9 + 4;\n          pcVar11 = pcVar11 + 4;\n        }\n        DAT_0042b77c = DAT_0042b77c + 1;\n        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *pcVar11 = *pcVar9;\n          pcVar9 = pcVar9 + 1;\n          pcVar11 = pcVar11 + 1;\n        }\n      }\n      else {\n        *pcVar8 = cVar1;\n      }\n    }\n    pcVar8 = pcVar8 + 1;\n    if (bVar3) {\n      iVar4 = 0;\n      DAT_00427398 = 0;\n      if (0 < DAT_0042b77c) {\n        pcVar10 = (char *)&DAT_0042b7d0;\n        do {\n          iVar5 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);\n          if (DAT_00427398 < iVar5) {\n            DAT_00427398 = FUN_00401510(pcVar10,(&DAT_00429554)[param_2]);\n          }\n          iVar4 = iVar4 + 1;\n          pcVar10 = pcVar10 + 100;\n        } while (iVar4 < DAT_0042b77c);\n      }\n      return;\n    }\n  } while( true );\n}\n\n |
| 96 | s:FUN_00406b90 | s:00406b90 | s:00406b90 | s:00406bb5 | s:undefined FUN_00406b90(byte * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406b90(byte *param_1)\n\n{\n  byte *pbVar1;\n  byte bVar2;\n  \n  bVar2 = *param_1;\n  while (bVar2 != 0) {\n    if (0x7e < bVar2) {\n      FUN_00406160(s__Display__Message_contains_inval_0041bad0);\n    }\n    pbVar1 = param_1 + 1;\n    param_1 = param_1 + 1;\n    bVar2 = *pbVar1;\n  }\n  return;\n}\n\n |
| 97 | s:FUN_00406bc0 | s:00406bc0 | s:00406bc0 | s:00406fd8 | s:undefined FUN_00406bc0(int param_1, int param_2, int param_3, byte * param_4, int param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00406bc0(int param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)\n\n{\n  int *piVar1;\n  int iVar2;\n  undefined4 *puVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  byte *pbVar7;\n  int iVar8;\n  int iVar9;\n  undefined4 unaff_EDI;\n  undefined4 uVar10;\n  \n  uVar6 = (uint)(param_6 != 0);\n  FUN_00406b90(param_4);\n  FUN_00406940(param_3 + -6,uVar6,(char *)param_4);\n  iVar2 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,(&DAT_00429554)[uVar6]);\n  if (param_2 < 0) {\n    param_2 = (DAT_0041ecdc / 2 - (DAT_0042b77c * iVar2) / 2) + -3;\n  }\n  iVar8 = param_3;\n  if (DAT_00427398 < param_3 + -6) {\n    iVar8 = DAT_00427398 + 6;\n  }\n  if (param_1 < -1) {\n    param_1 = -(iVar8 / 2) - param_1;\n    if (param_1 < 0) {\n      param_1 = 0;\n    }\n    if (DAT_004250bc <= param_1 + iVar8) {\n      param_1 = DAT_004250bc - iVar8;\n    }\n  }\n  else if (param_1 < 0) {\n    param_1 = DAT_004250bc / 2 - iVar8 / 2;\n  }\n  FUN_00401000(0xf);\n  FUN_004032e0(1);\n  puVar3 = (undefined4 *)Ordinal_507(iVar8,DAT_0042b77c * iVar2 + 6);\n  FUN_00401010((int)puVar3);\n  Ordinal_488(puVar3);\n  (**(code **)(DAT_004271c8[7] + 0x94))(DAT_004271c8,0);\n  if (param_6 == 0) {\n    if (DAT_0042c1bb == '\\0') {\n      FUN_00406790(0,0,*DAT_004271c8 + -1,DAT_004271c8[1] + -1,0);\n      FUN_00401000(0);\n      param_3 = 0;\n      if (0 < DAT_0042b77c) {\n        iVar8 = 3;\n        pbVar7 = (byte *)&DAT_0042b7d0;\n        do {\n          FUN_00401630(3,iVar8,DAT_00429554,pbVar7,unaff_EDI);\n          param_3 = param_3 + 1;\n          pbVar7 = pbVar7 + 100;\n          iVar8 = iVar8 + iVar2;\n        } while (param_3 < DAT_0042b77c);\n      }\n    }\n    else {\n      iVar5 = DAT_0042c1bb + -1;\n      iVar4 = *(int *)(&DAT_0042c728 + iVar5 * 0x334);\n      iVar9 = (&DAT_0041ed4c)[iVar4];\n      piVar1 = &DAT_004250e0 + iVar4;\n      param_1 = param_1 - iVar9;\n      param_2 = param_2 - *piVar1;\n      Ordinal_541(puVar3);\n      puVar3 = (undefined4 *)Ordinal_507(iVar8 + iVar9 * 2,DAT_0042b77c * iVar2 + 6 + *piVar1 * 2);\n      Ordinal_488(puVar3);\n      FUN_00401010((int)puVar3);\n      iVar8 = *piVar1;\n      iVar4 = (&DAT_0041ed4c)[iVar4];\n      FUN_00406790(iVar4,iVar8,(*DAT_004271c8 - iVar4) + -1,(DAT_004271c8[1] - iVar8) + -1,\n                   (int)(&DAT_0042c6cc + iVar5 * 0xcd));\n      FUN_00401000((char)(&DAT_0042c6e0)[iVar5 * 0xcd]);\n      iVar9 = 0;\n      if (0 < DAT_0042b77c) {\n        iVar8 = iVar8 + 3;\n        pbVar7 = (byte *)&DAT_0042b7d0;\n        do {\n          FUN_00401630(iVar4 + 3,iVar8,DAT_00429554,pbVar7,unaff_EDI);\n          iVar9 = iVar9 + 1;\n          pbVar7 = pbVar7 + 100;\n          iVar8 = iVar8 + iVar2;\n        } while (iVar9 < DAT_0042b77c);\n      }\n    }\n  }\n  else {\n    param_3 = 0;\n    if (0 < DAT_0042b77c) {\n      pbVar7 = (byte *)&DAT_0042b7d0;\n      param_4 = (byte *)0x3;\n      do {\n        iVar4 = FUN_00401510((char *)pbVar7,(&DAT_00429554)[uVar6]);\n        iVar4 = iVar8 / 2 - iVar4 / 2;\n        if (-1 < *(char *)(uVar6 + 0x43697a)) {\n          uVar10 = 0x10;\n          FUN_00401000(0x10);\n          FUN_00401630(iVar4,(int)param_4,(&DAT_00429554)[*(char *)(uVar6 + 0x43697a)],pbVar7,uVar10\n                      );\n        }\n        iVar9 = param_6;\n        FUN_00401000((char)param_6);\n        FUN_00401630(iVar4,(int)param_4,(&DAT_00429554)[uVar6],pbVar7,iVar9);\n        param_4 = param_4 + iVar2;\n        param_3 = param_3 + 1;\n        pbVar7 = pbVar7 + 100;\n      } while (param_3 < DAT_0042b77c);\n    }\n  }\n  FUN_00403390(param_1,param_2,1,puVar3);\n  FUN_00401010(DAT_0041ecd8);\n  if (param_5 == 0) {\n    FUN_0040ba30(4,0);\n    DAT_004272b4 = 0xffffffff;\n    return;\n  }\n  FUN_00402f50();\n  FUN_00401680(param_1,param_2,puVar3,0);\n  FUN_004032e0(1);\n  FUN_0040ef10(1);\n  do {\n    FUN_0040ef10(0);\n    FUN_00406710();\n    uVar6 = FUN_0040f180();\n    if (uVar6 < 0x80000000) goto LAB_00406f9a;\n    iVar2 = Ordinal_773();\n  } while (iVar2 == 0);\n  FUN_00402770();\nLAB_00406f9a:\n  FUN_0040ef10(2);\n  FUN_00402f80();\n  DAT_004272b4 = 0xffffffff;\n  return;\n}\n\n |
| 98 | s:FUN_00407080 | s:00407080 | s:00407080 | s:0040734a | s:undefined FUN_00407080(byte * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407080(byte *param_1,int param_2,int param_3)\n\n{\n  uint *puVar1;\n  byte bVar2;\n  int iVar3;\n  int iVar4;\n  uint uVar5;\n  int iVar6;\n  int iVar7;\n  int *piVar8;\n  int iVar9;\n  byte *pbVar10;\n  int iVar11;\n  int local_8;\n  \n  if (param_2 != 0) {\n    uVar5 = 0xffffffff;\n    pbVar10 = param_1;\n    do {\n      if (uVar5 == 0) break;\n      uVar5 = uVar5 - 1;\n      bVar2 = *pbVar10;\n      pbVar10 = pbVar10 + 1;\n    } while (bVar2 != 0);\n    DAT_004272b4 = ((~uVar5 - 1) / 0xf + 1) * DAT_0041b108;\n  }\n  local_8 = -1;\n  iVar9 = param_3 * 0x140;\n  uVar5 = *(uint *)(iVar9 + 0x20 + DAT_0042e7d4);\n  iVar6 = -1;\n  iVar11 = ((int)(DAT_004250bc + (DAT_004250bc >> 0x1f & 3U)) >> 2) + DAT_004250bc / 2;\n  iVar4 = -1;\n  iVar7 = 0;\n  if (*(int *)(iVar9 + 0xc + DAT_0042e7d4) == DAT_0043a2b0) {\n    iVar6 = *(int *)(iVar9 + 0x14 + DAT_0042e7d4) * DAT_0041b0d0 - DAT_0043a258;\n    if (iVar6 < 2) {\n      iVar6 = 2;\n    }\n    iVar7 = *(int *)(iVar9 + 8 + DAT_0042e7d4);\n    iVar4 = ((*(int *)(iVar9 + 0x18 + DAT_0042e7d4) * DAT_0041b0d4 -\n             (&DAT_004250e0)\n             [*(int *)(DAT_0043a27c + iVar7 * 0x8d4 + 0x14 +\n                      ((int)*(short *)(iVar9 + 0x3a + DAT_0042e7d4) +\n                      *(short *)(iVar9 + 0x38 + DAT_0042e7d4) * 10) * 0x1c)]) - DAT_0043a25c) +\n            -0x19;\n    if (iVar4 < 5) {\n      iVar4 = 5;\n    }\n    iVar3 = *(int *)(iVar9 + 4 + DAT_0042e7d4);\n    iVar6 = -iVar6;\n    if (-1 < iVar3) {\n      if (DAT_0042c1c0 == '\\x01') {\n        iVar6 = 0;\n        iVar7 = 0;\n        param_3 = (int)*(short *)(DAT_0043a27c + 2 + iVar3 * 0x8d4);\n        iVar4 = DAT_0043a27c + iVar3 * 0x8d4;\n        if (0 < param_3) {\n          piVar8 = (int *)(iVar4 + 0x14);\n          do {\n            if (iVar6 < (int)(&DAT_0041ed4c)[*piVar8]) {\n              iVar6 = (&DAT_0041ed4c)[*piVar8];\n            }\n            if (iVar7 < (int)(&DAT_004250e0)[*piVar8]) {\n              iVar7 = (&DAT_004250e0)[*piVar8];\n            }\n            piVar8 = piVar8 + 7;\n            param_3 = param_3 + -1;\n          } while (param_3 != 0);\n        }\n        iVar7 = Ordinal_507(iVar6 + 1,iVar7 + 1);\n        Ordinal_488(iVar7);\n        iVar3 = (&DAT_0042957c)[*(int *)(iVar4 + 0x14)];\n        if (**(int **)(iVar3 + 0x1c) == 8) {\n          (**(code **)(*(int *)(iVar7 + 0x1c) + 0x40))(iVar7,iVar3,0,0);\n        }\n        else {\n          (**(code **)(*(int *)(iVar7 + 0x1c) + 0x3c))(iVar7,iVar3,0,0);\n        }\n        DAT_0041b0dc = FUN_00403390(10,0x14,3,iVar7);\n        DAT_0043a2a4 = 0;\n        DAT_0043a2a0 = *(short *)(iVar4 + 0x1c) + 5;\n        DAT_0043a29c = *(undefined4 *)(iVar9 + 4 + DAT_0042e7d4);\n        iVar6 = iVar6 + 0xf;\n        iVar4 = 0x17;\n        if (0x13b - iVar6 < iVar11) {\n          iVar11 = 0x13b - iVar6;\n        }\n        goto LAB_004072dc;\n      }\n      if (-1 < iVar3) {\n        *(undefined2 *)(iVar9 + 0x3e + DAT_0042e7d4) = 0x503;\n        *(undefined4 *)(iVar9 + 8 + DAT_0042e7d4) = *(undefined4 *)(iVar9 + 4 + DAT_0042e7d4);\n        *(undefined2 *)(iVar9 + 0x3a + DAT_0042e7d4) = 0;\n        puVar1 = (uint *)(iVar9 + 0x20 + DAT_0042e7d4);\n        *puVar1 = *puVar1 \| 2;\n        local_8 = iVar7;\n      }\n    }\n    iVar7 = 0;\n  }\nLAB_004072dc:\n  FUN_00406bc0(iVar6,iVar4,iVar11,param_1,0,uVar5 >> 0x18);\n  if (iVar7 != 0) {\n    FUN_004032e0(3);\n  }\n  DAT_0041b0dc = 0xffffffff;\n  if (-1 < local_8) {\n    *(uint *)(iVar9 + 0x20 + DAT_0042e7d4) = *(uint *)(iVar9 + 0x20 + DAT_0042e7d4) & 0xfffffffd;\n    *(int *)(iVar9 + 8 + DAT_0042e7d4) = local_8;\n    *(undefined2 *)(iVar9 + 0x3e + DAT_0042e7d4) = 0;\n    *(undefined2 *)(iVar9 + 0x3a + DAT_0042e7d4) = 0;\n  }\n  return;\n}\n\n |
| 99 | s:FUN_00407350 | s:00407350 | s:00407350 | s:004073cf | s:undefined FUN_00407350(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407350(byte *param_1,undefined4 param_2)\n\n{\n  byte local_154 [340];\n  \n  FUN_004103b2(local_154,param_1,&param_2);\n  if (DAT_0042c1bf == '\\0') {\n    FUN_00406bc0(-1,-1,((int)(DAT_004250bc + (DAT_004250bc >> 0x1f & 3U)) >> 2) + DAT_004250bc / 2,\n                 local_154,1,0);\n    return;\n  }\n  FUN_00407080(local_154,1,DAT_00433e94);\n  return;\n}\n\n |
| 100 | s:FUN_004073d0 | s:004073d0 | s:004073d0 | s:004073ff | s:undefined FUN_004073d0(int param_1, undefined4 param_2, byte * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004073d0(int param_1,undefined4 param_2,byte *param_3)\n\n{\n  if ((param_1 < 0) \|\| (DAT_0042e7d0 <= param_1)) {\n    FUN_00406160(s__DisplaySpeech__invalid_characte_0041bb10);\n  }\n  FUN_00407080(param_3,1,param_1);\n  return;\n}\n\n |
| 101 | s:FUN_00407400 | s:00407400 | s:00407400 | s:00407495 | s:undefined FUN_00407400(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407400(int param_1)\n\n{\n  undefined4 unaff_ESI;\n  byte *pbVar1;\n  undefined4 *puVar2;\n  \n  if (param_1 < 500) {\n    if (DAT_00437280 <= param_1) {\n      FUN_00406160(s__DisplayMessage__Invalid_message_0041bb3c);\n    }\n    pbVar1 = &DAT_0043739d + param_1 * 2;\n    puVar2 = (undefined4 *)(&DAT_004372fc + param_1 * 4);\n    while( true ) {\n      if ((char)pbVar1[-1] < '\\x01') {\n        FUN_00407350((byte *)*puVar2,unaff_ESI);\n      }\n      else {\n        FUN_00407080((byte *)*puVar2,*pbVar1 & 2,(char)pbVar1[-1] + -1);\n      }\n      if ((*pbVar1 & 1) == 0) break;\n      puVar2 = puVar2 + 1;\n      pbVar1 = pbVar1 + 2;\n    }\n  }\n  else {\n    if (*(int *)(&DAT_004359d0 + param_1 * 4) == 0) {\n      FUN_00406160(s__DisplayGlobalMessage__message_n_0041bb70);\n    }\n    FUN_00407350(*(byte **)(&DAT_004359d0 + param_1 * 4),unaff_ESI);\n  }\n  return;\n}\n\n |
| 102 | s:FUN_00407600 | s:00407600 | s:00407600 | s:004076ae | s:undefined FUN_00407600(int param_1, undefined4 param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407600(int param_1,undefined4 param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (*(int *)(DAT_0043a26c + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__SetObjectView__invalid_object_n_0041bc34);\n  }\n  iVar2 = param_3 + -1;\n  if (DAT_0042e6d8 <= iVar2) {\n    FUN_00406160(s__SetObjectView__invalid_view_num_0041bc08);\n  }\n  iVar1 = param_1 * 0x1c;\n  *(short *)(iVar1 + 0xc + DAT_004250a4) = (short)iVar2;\n  *(undefined2 *)(iVar1 + 0x10 + DAT_004250a4) = 0;\n  *(undefined2 *)(iVar1 + 0xe + DAT_004250a4) = 0;\n  *(undefined1 *)(iVar1 + 0x16 + DAT_004250a4) = 0;\n  *(undefined2 *)(iVar1 + 8 + DAT_004250a4) = *(undefined2 *)(DAT_0043a27c + 0x14 + iVar2 * 0x8d4);\n  return;\n}\n\n |
| 103 | s:FUN_004077a0 | s:004077a0 | s:004077a0 | s:00407825 | s:undefined FUN_004077a0(int param_1, int param_2, uint param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004077a0(int param_1,int param_2,uint param_3,int param_4)\n\n{\n  int iVar1;\n  \n  if (param_1 == 99) {\n    iVar1 = DAT_0042871c;\n  }\n  else {\n    iVar1 = (param_1 * 5 + -500) * 0x40 + DAT_0042e7d4;\n  }\n  *(undefined2 *)(iVar1 + 0x3c) = 0;\n  *(undefined2 *)(iVar1 + 0x3e) = 1;\n  if (param_4 != 0) {\n    *(byte *)(iVar1 + 0x3e) = *(byte *)(iVar1 + 0x3e) \| 2;\n  }\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  *(ushort *)(iVar1 + 0x3e) = *(ushort *)(iVar1 + 0x3e) \| (ushort)((param_3 & 0xff) << 8);\n  *(short *)(iVar1 + 0x38) = (short)param_2;\n  *(uint *)(iVar1 + 0x1c) =\n       (int)*(short *)(DAT_0043a27c + param_2 * 0x118 + 0x1c + *(int *)(iVar1 + 8) * 0x8d4) +\n       param_3;\n  return;\n}\n\n |
| 104 | s:FUN_00407830 | s:00407830 | s:00407830 | s:00407918 | s:undefined FUN_00407830(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407830(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)\n\n{\n  int iVar1;\n  \n  iVar1 = param_1 * 0x1c;\n  if (*(short *)(iVar1 + 0xc + DAT_004250a4) < 0) {\n    FUN_00406160(s__AnimateObject__object_has_not_b_0041bd20);\n  }\n  if (0x62 < param_1) {\n    FUN_004077a0(param_1,param_3,param_4,param_5);\n    return;\n  }\n  if (*(int *)(DAT_0043a26c + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__AnimateObject__invalid_object_n_0041bcf0);\n  }\n  *(char *)(iVar1 + 0x16 + DAT_004250a4) = (char)param_5 + '\\x01';\n  *(short *)(iVar1 + 0xe + DAT_004250a4) = (short)param_3;\n  *(undefined2 *)(iVar1 + 0x10 + DAT_004250a4) = 0;\n  *(char *)(iVar1 + 0x17 + DAT_004250a4) = (char)param_4;\n  *(short *)(iVar1 + 0x12 + DAT_004250a4) =\n       *(short *)(DAT_0043a27c + param_3 * 0x118 + 0x1c +\n                 *(short *)(iVar1 + 0xc + DAT_004250a4) * 0x8d4) + (short)param_4;\n  return;\n}\n\n |
| 105 | s:FUN_00407920 | s:00407920 | s:00407920 | s:00407960 | s:undefined FUN_00407920(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407920(int param_1)\n\n{\n  if (*(int *)(DAT_0043a26c + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__ObjectOff__invalid_object_speci_0041bd54);\n  }\n  *(undefined1 *)(DAT_004250a4 + 0x18 + param_1 * 0x1c) = 0;\n  return;\n}\n\n |
| 106 | s:FUN_00407970 | s:00407970 | s:00407970 | s:004079b0 | s:undefined FUN_00407970(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407970(int param_1)\n\n{\n  if (*(int *)(DAT_0043a26c + 4) <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__ObjectOn__invalid_object_specif_0041bd7c);\n  }\n  *(undefined1 *)(DAT_004250a4 + 0x18 + param_1 * 0x1c) = 1;\n  return;\n}\n\n |
| 107 | s:FUN_00407a20 | s:00407a20 | s:00407a20 | s:00407a58 | s:undefined * FUN_00407a20(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined * __cdecl FUN_00407a20(byte *param_1,undefined4 param_2)\n\n{\n  FUN_004105fb(&DAT_00425078,param_1,param_2);\n  FUN_004105fb(&DAT_0041eca0,(byte *)s__s__c_0041bdcc,&DAT_00425078);\n  return &DAT_0041eca0;\n}\n\n |
| 108 | s:FUN_00407ad0 | s:00407ad0 | s:00407ad0 | s:00407c17 | s:undefined FUN_00407ad0(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407ad0(undefined4 param_1,undefined4 param_2)\n\n{\n  FILE *pFVar1;\n  int iVar2;\n  undefined4 uStack_40c;\n  undefined1 local_400 [12];\n  undefined1 auStack_3f4 [1012];\n  \n  Ordinal_654(local_400,0,0xff);\n  DAT_0043a310 = param_2;\n  FUN_004105fb(local_400 + -0x14,(byte *)s_flic_d_flc_0041be40,param_1);\n  pFVar1 = (FILE *)FUN_0040ebc0(local_400 + -0x14,&DAT_0041b270);\n  if (pFVar1 == (FILE *)0x0) {\n    FUN_004105fb(local_400 + -0x14,(byte *)s_flic_d_fli_0041be34,param_1);\n    pFVar1 = (FILE *)FUN_0040ebc0(local_400 + -0x14,&DAT_0041b270);\n    if (pFVar1 == (FILE *)0x0) {\n      FUN_00406160(s__FLIC_animation_not_found_0041be18);\n    }\n  }\n  FUN_004101a8((int *)pFVar1,8,1);\n  FUN_004100c0((char *)&DAT_0043a240,2,1,(int *)pFVar1);\n  FUN_004100c0((char *)&DAT_004273de,2,1,(int *)pFVar1);\n  FUN_0041006a(pFVar1);\n  DAT_0041ece0 = Ordinal_507(0x280,400);\n  if (DAT_0041ece0 == 0) {\n    FUN_00406160(s_Not_enough_memory_to_play_animat_0041bdf4);\n  }\n  Ordinal_488();\n  iVar2 = Ordinal_889(&uStack_40c,DAT_0041ece0,0);\n  if (iVar2 == -2) {\n    FUN_00406160(s_FLI_FLC_animation_play_error_0041bdd4);\n  }\n  uStack_40c = DAT_0041ece0;\n  Ordinal_541();\n  Ordinal_1002(auStack_3f4,0);\n  return;\n}\n\n |
| 109 | s:FUN_00407c20 | s:00407c20 | s:00407c20 | s:00407c8f | s:undefined FUN_00407c20(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407c20(undefined4 param_1)\n\n{\n  char acStack_34 [52];\n  \n  if (DAT_0043a314 != 0) {\n    Ordinal_546(DAT_0043a314);\n  }\n  DAT_0043a314 = Ordinal_791(param_1);\n  if (DAT_0043a314 == 0) {\n    FUN_004105fb(acStack_34,(byte *)s__Sound_sample_load_failure____s__0041be4c,param_1);\n    FUN_00406160(acStack_34);\n  }\n  Ordinal_893(DAT_0043a314,0xff,0x80,1000,0);\n  return;\n}\n\n |
| 110 | s:FUN_00407c90 | s:00407c90 | s:00407c90 | s:00407d26 | s:undefined FUN_00407c90(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407c90(int param_1)\n\n{\n  int iVar1;\n  undefined1 local_14 [20];\n  \n  if (999 < param_1) {\n    FUN_00408ae0(param_1 + -1000);\n    return;\n  }\n  if (((byte)DAT_0043a2b4 & 0x10) != 0) {\n    return;\n  }\n  FUN_004105fb(local_14,(byte *)s_sound_d_wav_0041be7c,param_1);\n  iVar1 = Ordinal_861(local_14,&DAT_0041b270);\n  if (iVar1 == 0) {\n    FUN_004105fb(local_14,(byte *)s_sound_d_voc_0041be70,param_1);\n    iVar1 = Ordinal_861(local_14,&DAT_0041b270);\n    if (iVar1 == 0) goto LAB_00407d14;\n  }\n  Ordinal_858(iVar1);\nLAB_00407d14:\n  FUN_00407c20(local_14);\n  return;\n}\n\n |
| 111 | s:FUN_00407d30 | s:00407d30 | s:00407d30 | s:00407d65 | s:undefined FUN_00407d30(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407d30(uint param_1)\n\n{\n  short *psVar1;\n  \n  if (99 < param_1) {\n    FUN_00406160(s__AddInventory__invalid_invnetory_0041be88);\n  }\n  psVar1 = (short *)(DAT_0042871c + 0x44 + param_1 * 2);\n  *psVar1 = *psVar1 + 1;\n  FUN_00405230();\n  return;\n}\n\n |
| 112 | s:FUN_00407d70 | s:00407d70 | s:00407d70 | s:00407db5 | s:undefined FUN_00407d70(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407d70(int param_1)\n\n{\n  if (DAT_00436164 <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__RunDialog__invalid_topic_number_0041beb0);\n  }\n  if (DAT_0043a2dc == 0) {\n    FUN_00409fa0(param_1);\n    return;\n  }\n  DAT_0041b10c = param_1;\n  return;\n}\n\n |
| 113 | s:FUN_00407dc0 | s:00407dc0 | s:00407dc0 | s:0040817b | s:undefined FUN_00407dc0(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00407dc0(int param_1,int param_2,int param_3)\n\n{\n  short *psVar1;\n  char cVar2;\n  int iVar3;\n  uint *puVar4;\n  uint *puVar5;\n  char *pcVar6;\n  undefined *puVar7;\n  uint uVar8;\n  uint uVar9;\n  int *piVar10;\n  char *pcVar11;\n  short *local_8;\n  int local_4;\n  \n  local_4 = 0;\n  if (*(int *)(param_1 + 0x80) < 1) {\n    return;\n  }\n  piVar10 = (int *)(param_1 + 0x20);\n  local_8 = (short *)(param_1 + 0x84);\n  do {\n    if (piVar10[-8] == param_2) {\n      iVar3 = piVar10[0x10];\n      if ((iVar3 != 99) && (-1 < param_3)) {\n        if (iVar3 == 0) {\n          FUN_00406160(s__ProcessEvent__An_inventory_even_0041bf64);\n        }\n        else if (iVar3 != param_3) goto LAB_004080a3;\n      }\n      if (-1 < param_3 && (uint)piVar10[0x10] < 99) {\n        psVar1 = (short *)(DAT_0042871c + 0x44 + param_3 * 2);\n        *psVar1 = *psVar1 + -1;\n        if (*(short *)(DAT_0042871c + 0x44 + param_3 * 2) == 0) {\n          *(undefined4 *)(DAT_0042871c + 0x34) = 0xffffffff;\n          iVar3 = FUN_004090a0();\n          if (iVar3 == 4) {\n            FUN_00404380(0);\n          }\n        }\n        FUN_00405230();\n      }\n      if (*local_8 != 0) {\n        FUN_004090b0((int)*local_8);\n        *local_8 = 0;\n      }\n      iVar3 = *piVar10;\n      if (iVar3 == 5) {\n        FUN_00407400(piVar10[8]);\n      }\n      else if (iVar3 != 1) {\n        if (iVar3 == 2) {\n          FUN_00409690(DAT_00433e94);\n        }\n        else {\n          if (iVar3 == 0) {\n            DAT_0043a2cc = *(int *)(param_1 + 0x60 + local_4 * 4);\n            iVar3 = *(int *)(param_1 + local_4 * 4);\n            if (DAT_0043a2cc == 0 && (param_1 == DAT_0043a26c + 0x12a0 && iVar3 < 4)) {\n              if (iVar3 == 0) {\n                uVar8 = 2;\n              }\n              else if (iVar3 == 1) {\n                uVar8 = 1;\n              }\n              else {\n                uVar8 = (iVar3 == 2) + 3;\n              }\n              if (uVar8 < 3) {\n                iVar3 = *(int *)(DAT_0042871c + 0x18);\n              }\n              else {\n                iVar3 = *(int *)(DAT_0042871c + 0x14);\n              }\n              DAT_0043a2cc = uVar8 * 1000 + iVar3;\n            }\n            FUN_00408e10(*(uint *)(param_1 + 0x40 + local_4 * 4));\n            return;\n          }\n          if (iVar3 == 9) {\n            puVar4 = FUN_00410900(DAT_00427394,s_inventory_0041bf58);\n            puVar5 = FUN_00410900(DAT_00427394,s_character_0041ba5c);\n            if (puVar4 == (uint *)0x0 && puVar5 == (uint *)0x0) {\n              puVar7 = FUN_00407a20((byte *)DAT_00427394,DAT_004369ac);\n              FUN_004031e0(DAT_0043a278,puVar7);\n            }\n            else {\n              pcVar6 = FUN_00407a20((byte *)DAT_00427394,DAT_004369ac);\n              if (DAT_0043a2dc == 0) {\n                FUN_004031e0(DAT_0043a274,pcVar6);\n              }\n              else {\n                uVar8 = 0xffffffff;\n                do {\n                  pcVar11 = pcVar6;\n                  if (uVar8 == 0) break;\n                  uVar8 = uVar8 - 1;\n                  pcVar11 = pcVar6 + 1;\n                  cVar2 = *pcVar6;\n                  pcVar6 = pcVar11;\n                } while (cVar2 != '\\0');\n                uVar8 = ~uVar8;\n                pcVar6 = pcVar11 + -uVar8;\n                pcVar11 = (char *)&DAT_0041ec8c;\n                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {\n                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;\n                  pcVar6 = pcVar6 + 4;\n                  pcVar11 = pcVar11 + 4;\n                }\n                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {\n                  *pcVar11 = *pcVar6;\n                  pcVar6 = pcVar6 + 1;\n                  pcVar11 = pcVar11 + 1;\n                }\n              }\n            }\n          }\n          else if (iVar3 == 4) {\n            if (9 < piVar10[8]) {\n              FUN_00406160(s__run_animate__undefined_animatio_0041bf2c);\n            }\n            if ((&DAT_004374fc)[piVar10[8] * 0x3d] == 0) {\n              FUN_00406160(s__Run_animate__empty_animation_wa_0041bf04);\n            }\n            FUN_004040b0((int)(&DAT_0043740c + piVar10[8] * 0xf4),0);\n          }\n          else if (iVar3 == 8) {\n            FUN_00407d30(piVar10[0x10]);\n          }\n          else if (iVar3 == 7) {\n            FUN_00407920(piVar10[8]);\n            FUN_00407d30(piVar10[0x10]);\n          }\n          else if (iVar3 == 6) {\n            FUN_00407920(piVar10[8]);\n          }\n          else if (iVar3 == 0xd) {\n            FUN_00407970(piVar10[8]);\n          }\n          else if (iVar3 == 0xb) {\n            FUN_00407c90(piVar10[8]);\n          }\n          else if (iVar3 == 0xc) {\n            FUN_00407ad0(piVar10[8],piVar10[0x10]);\n          }\n          else if (iVar3 == 10) {\n            FUN_00409d60(piVar10[8]);\n          }\n          else if (iVar3 == 0xe) {\n            FUN_00407d70(piVar10[8]);\n          }\n          else {\n            FUN_00406160(s_unknown_response_encountered_in_b_0041bedc);\n          }\n        }\n      }\n    }\nLAB_004080a3:\n    local_4 = local_4 + 1;\n    local_8 = local_8 + 1;\n    piVar10 = piVar10 + 1;\n    if (*(int *)(param_1 + 0x80) <= local_4) {\n      return;\n    }\n  } while( true );\n}\n\n |
| 114 | s:FUN_00408180 | s:00408180 | s:00408180 | s:004081c4 | s:int FUN_00408180(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00408180(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)\n\n{\n  return -(uint)(((param_3 <= param_1 && param_4 <= param_2) && param_1 <= param_5) &&\n                param_2 <= param_6);\n}\n\n |
| 115 | s:FUN_004081d0 | s:004081d0 | s:004081d0 | s:00408265 | s:undefined4 FUN_004081d0(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004081d0(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_00408180(param_1,param_2,param_3,param_4,\n                       (int)(&DAT_0041ed4c)[param_5] / DAT_0041b0d0 + -1 + param_3,\n                       (int)(&DAT_004250e0)[param_5] / DAT_0041b0d4 + -1 + param_4);\n  if (iVar1 == 0) {\n    return 0;\n  }\n  if (DAT_0042c1c1 != '\\0') {\n    iVar1 = (**(code **)(*(int *)((&DAT_0042957c)[param_5] + 0x1c) + 0x20))\n                      ((&DAT_0042957c)[param_5],(param_1 - param_3) * DAT_0041b0d0,\n                       (param_2 - param_4) * DAT_0041b0d4);\n    if (iVar1 == 0) {\n      return 0;\n    }\n  }\n  return 0xffffffff;\n}\n\n |
| 116 | s:FUN_00408270 | s:00408270 | s:00408270 | s:00408359 | s:undefined4 FUN_00408270(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00408270(int param_1,int param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  \n  iVar3 = 0;\n  if (0 < *(int *)(DAT_0043a26c + 4)) {\n    iVar4 = 0;\n    iVar2 = DAT_004250a4;\n    do {\n      if (*(char *)(iVar4 + 0x18 + iVar2) != '\\0') {\n        iVar1 = (int)*(short *)(iVar4 + 8 + iVar2);\n        iVar2 = FUN_004081d0(param_1,param_2,*(int *)(iVar4 + iVar2),\n                             *(int *)(iVar4 + 4 + iVar2) -\n                             (int)(&DAT_004250e0)[iVar1] / DAT_0041b0d4,iVar1);\n        if (iVar2 != 0) {\n          iVar2 = -1;\n          if (param_3 == 1) {\n            iVar4 = 0;\n          }\n          else if (param_3 == 2) {\n            iVar4 = 1;\n          }\n          else if (param_3 == 3) {\n            iVar4 = 2;\n          }\n          else {\n            if (param_3 != 4) {\n              return 1;\n            }\n            iVar4 = 3;\n            iVar2 = *(int *)(DAT_0042871c + 0x34);\n            DAT_004272b8 = iVar2;\n          }\n          DAT_00427394 = s_object_d_0041bfe8;\n          DAT_004369ac = iVar3;\n          FUN_00407dc0(DAT_0043a26c + 0xcd8 + iVar3 * 0x94,iVar4,iVar2);\n          return 1;\n        }\n        iVar2 = DAT_004250a4;\n      }\n      iVar3 = iVar3 + 1;\n      iVar4 = iVar4 + 0x1c;\n    } while (iVar3 < *(int *)(DAT_0043a26c + 4));\n  }\n  return 0;\n}\n\n |
| 117 | s:FUN_00408360 | s:00408360 | s:00408360 | s:0040846d | s:int FUN_00408360(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00408360(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int local_c;\n  int local_8;\n  int local_4;\n  \n  iVar2 = 0;\n  local_c = 0;\n  local_4 = -1;\n  iVar3 = -1;\n  if (0 < DAT_0042e7d0) {\n    local_8 = 0;\n    do {\n      iVar3 = local_8 + DAT_0042e7d4;\n      if (((*(int *)(iVar3 + 0xc) == DAT_0043a2b0) && (*(char *)(iVar3 + 0x13e) != '\\0')) &&\n         ((*(byte *)(iVar3 + 0x20) & 4) == 0)) {\n        iVar1 = *(int *)(DAT_0043a27c + *(int *)(iVar3 + 8) * 0x8d4 + 0x14 +\n                        ((int)*(short *)(iVar3 + 0x3a) + *(short *)(iVar3 + 0x38) * 10) * 0x1c);\n        iVar1 = FUN_004081d0(param_1,param_2,\n                             *(int *)(iVar3 + 0x14) -\n                             ((int)(&DAT_0041ed4c)[iVar1] / DAT_0041b0d0) / 2,\n                             *(int *)(iVar3 + 0x18) - (int)(&DAT_004250e0)[iVar1] / DAT_0041b0d4,\n                             iVar1);\n        if ((iVar1 != 0) && (local_c <= *(int *)(iVar3 + 0x18))) {\n          local_c = *(int *)(iVar3 + 0x18);\n          local_4 = iVar2;\n        }\n      }\n      iVar2 = iVar2 + 1;\n      local_8 = local_8 + 0x140;\n    } while (iVar2 < DAT_0042e7d0);\n    iVar3 = local_4;\n  }\n  return iVar3;\n}\n\n |
| 118 | s:FUN_00408470 | s:00408470 | s:00408470 | s:00408521 | s:undefined4 FUN_00408470(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00408470(int param_1,int param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  \n  iVar1 = FUN_00408360(param_1,param_2);\n  if (iVar1 < 0) {\n    return 0;\n  }\n  iVar2 = -1;\n  iVar3 = -1;\n  if (param_3 == 1) {\n    iVar2 = 0;\n  }\n  else if (param_3 == 2) {\n    iVar2 = 1;\n  }\n  else if (param_3 == 3) {\n    iVar2 = 2;\n  }\n  else if (param_3 == 4) {\n    iVar2 = 3;\n    iVar3 = *(int *)(DAT_0042871c + 0x34);\n    DAT_004272b8 = iVar3;\n  }\n  DAT_00427394 = s_character_d_0041bff4;\n  DAT_004369ac = iVar1;\n  if (-1 < iVar2) {\n    FUN_00407dc0((int)(&DAT_0042e7d8 + iVar1 * 0x94),iVar2,iVar3);\n  }\n  FUN_00407dc0((int)(&DAT_0042e7d8 + iVar1 * 0x94),4,-1);\n  return 1;\n}\n\n |
| 119 | s:FUN_00408530 | s:00408530 | s:00408530 | s:0040859e | s:undefined FUN_00408530(int param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, uint param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_00408530(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  DAT_0041b0e0 = param_4;\n  if (8 < param_1) {\n    FUN_00406160(s_Object_9_can_t_move__Use_a_lower_0041c000);\n  }\n  iVar2 = param_1 * 0x1c;\n  iVar1 = FUN_0040f9a0(*(uint **)(iVar2 + DAT_004250a4),*(uint **)(iVar2 + 4 + DAT_004250a4),param_3\n                       ,param_4,DAT_004369b4,param_1 + 1,1,param_6);\n  if (0 < iVar1) {\n    *(short *)(iVar2 + 0x14 + DAT_004250a4) = (short)iVar1;\n  }\n  return;\n}\n\n |
| 120 | s:FUN_004085a0 | s:004085a0 | s:004085a0 | s:0040863d | s:undefined FUN_004085a0(int param_1, undefined4 param_2, int param_3, int param_4, uint param_5, int param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_004085a0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)\n\n{\n  byte bVar1;\n  int iVar2;\n  undefined3 extraout_var;\n  int iVar3;\n  \n  iVar3 = param_1 * 0x140 + DAT_0042e7d4;\n  if (*(int *)(iVar3 + 0xc) != DAT_0043a2b0) {\n    FUN_00406160(s__MoveCharacter__character_not_in_0041c048);\n  }\n  DAT_0041b0e0 = (int)*(short *)(iVar3 + 0x40);\n  iVar2 = FUN_0040f9a0(*(uint **)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),param_3,param_4,\n                       DAT_004369b4,param_1 + 5,1,param_5);\n  if (0 < iVar2) {\n    *(short *)(iVar3 + 0x3c) = (short)iVar2;\n    bVar1 = FUN_004049b0((int)(&DAT_004210b0 + iVar2 * 0x110));\n    *(short *)(iVar3 + 0x38) = (short)CONCAT31(extraout_var,bVar1);\n  }\n  if (param_6 != 0) {\n    FUN_00406160(s_error__breakseer_set_0041c030);\n  }\n  return;\n}\n\n |
| 121 | s:FUN_004087d0 | s:004087d0 | s:004087d0 | s:00408a47 | s:undefined4 FUN_004087d0(short * param_1, undefined2 * param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004087d0(short *param_1,undefined2 *param_2,int *param_3,int *param_4)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  uint uVar6;\n  int iVar7;\n  longlong lVar8;\n  int local_10;\n  undefined4 uStack_4;\n  \n  if (*param_1 < 1) {\n    FUN_00406160(s_movelist_move__attempted_to_move_0041c078);\n  }\n  iVar7 = *param_1 * 0x110;\n  local_10 = *param_3;\n  iVar5 = *param_4;\n  iVar2 = *(int *)(&DAT_004211ac + iVar7);\n  iVar3 = *(int *)(&DAT_00421104 + iVar2 * 4 + iVar7);\n  iVar4 = *(int *)(&DAT_00421154 + iVar2 * 4 + iVar7);\n  if (((&DAT_004211bc)[iVar7] & 1) == 0) {\n    lVar8 = __ftol();\n    local_10 = *(int *)(&DAT_004211a4 + iVar7) - (int)lVar8;\n  }\n  else {\n    uVar6 = iVar4 >> 0x10 & 0xffff;\n    if (uVar6 == 0 \|\| uVar6 == 0xffff) {\n      (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 2;\n    }\n  }\n  if (((&DAT_004211bc)[iVar7] & 2) == 0) {\n    lVar8 = __ftol();\n    iVar5 = *(int *)(&DAT_004211a8 + iVar7) - (int)lVar8;\n  }\n  else {\n    uVar6 = iVar3 >> 0x10 & 0xffff;\n    if (uVar6 == 0 \|\| uVar6 == 0xffff) {\n      (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 1;\n    }\n  }\n  iVar1 = iVar2 + 1;\n  uVar6 = *(int *)(&DAT_004210b4 + iVar2 * 4 + iVar7) >> 0x10 & 0xffff;\n  if ((0 < iVar3 && (int)uVar6 <= local_10) \|\| (iVar3 < 0 && local_10 <= (int)uVar6)) {\n    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 1;\n  }\n  uVar6 = *(uint *)(&DAT_004210b0 + iVar1 * 4 + iVar7) & 0xffff;\n  if ((0 < iVar4 && (int)uVar6 <= iVar5) \|\| (iVar4 < 0 && iVar5 <= (int)uVar6)) {\n    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 2;\n  }\n  if (*(int *)(&DAT_00421104 + iVar2 * 4 + iVar7) == 0) {\n    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 1;\n  }\n  if (*(int *)(&DAT_00421154 + iVar2 * 4 + iVar7) == 0) {\n    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] \| 2;\n  }\n  if (((&DAT_004211bc)[iVar7] & 3) == 3) {\n    *(uint *)(&DAT_004211a4 + iVar7) = *(int *)(&DAT_004210b0 + iVar1 * 4 + iVar7) >> 0x10 & 0xffff;\n    uVar6 = *(uint *)(&DAT_004210b0 + iVar1 * 4 + iVar7);\n    (&DAT_004211bc)[iVar7] = (&DAT_004211bc)[iVar7] & 0xf0;\n    *(uint *)(&DAT_004211a8 + iVar7) = uVar6 & 0xffff;\n    *(int *)(&DAT_004211ac + iVar7) = iVar1;\n    *(undefined4 *)(&DAT_004211b0 + iVar7) = 0xffffffff;\n    *(undefined4 *)(&DAT_004211b4 + iVar7) = 0xffffffff;\n    if (iVar1 < *(int *)(&DAT_00421100 + iVar7)) {\n      local_10 = *(int *)(&DAT_004211a4 + iVar7);\n      iVar5 = *(int *)(&DAT_004211a8 + iVar7);\n    }\n    if (iVar1 < *(int *)(&DAT_00421100 + iVar7) + -1) {\n      uStack_4 = 2;\n    }\n    else {\n      *(undefined4 *)(&DAT_00421100 + iVar7) = 0;\n      uStack_4 = 1;\n      *param_2 = 0;\n    }\n  }\n  *(int *)(&DAT_004211b0 + iVar7) = *(int *)(&DAT_004211b0 + iVar7) + 1;\n  *param_3 = local_10;\n  *param_4 = iVar5;\n  return uStack_4;\n}\n\n |
| 122 | s:FUN_00408a50 | s:00408a50 | s:00408a50 | s:00408a90 | s:undefined FUN_00408a50(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00408a50(void)\n\n{\n  if (DAT_0043a2f4 != 0) {\n    DAT_0043a2f4 = 0;\n    FUN_00402740();\n  }\n  if (DAT_0043a2bc != 0) {\n    Ordinal_1023();\n    Ordinal_544(DAT_0043a2bc);\n    DAT_0043a2bc = 0;\n  }\n  return;\n}\n\n |
| 123 | s:FUN_00408aa0 | s:00408aa0 | s:00408aa0 | s:00408ad3 | s:undefined FUN_00408aa0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00408aa0(void)\n\n{\n  if (DAT_0043a2f4 == 0) {\n    Ordinal_1012(0xffffffff,DAT_004372f5 * 0x1e + 0xa0);\n    return;\n  }\n  FUN_00402740();\n  return;\n}\n\n |
| 124 | s:FUN_00408ae0 | s:00408ae0 | s:00408ae0 | s:00408c2f | s:undefined FUN_00408ae0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00408ae0(int param_1)\n\n{\n  int iVar1;\n  undefined1 local_14 [20];\n  \n  if (((byte)DAT_0043a2b4 & 0x20) == 0) {\n    if (param_1 < 0) {\n      FUN_00408a50();\n      return;\n    }\n    FUN_004105fb(local_14,(byte *)s_music_d_mid_0041c0f4,param_1);\n    if (DAT_0043a2f4 != 0) {\n      FUN_00402740();\n    }\n    DAT_0043a2f4 = 0;\n    if ((DAT_0043a234 != 0) && (DAT_0043a2c0 != 0)) {\n      DAT_0043a2c0 = 0;\n    }\n    if (DAT_0043a2bc != 0) {\n      Ordinal_544(DAT_0043a2bc);\n    }\n    DAT_0043a2bc = Ordinal_786(local_14);\n    if (DAT_0043a2bc == 0) {\n      if (DAT_0043a23c != 0) {\n        FUN_004105fb(local_14,(byte *)s_music_d_mp3_0041c0b4,param_1);\n        iVar1 = FUN_00402750();\n        if (iVar1 != 0) {\n          DAT_0043a2f4 = 1;\n          FUN_00408aa0();\n          return;\n        }\n      }\n    }\n    else {\n      _DAT_0043a2c4 = param_1;\n      iVar1 = Ordinal_892(DAT_0043a2bc,0xffffffff);\n      if (iVar1 != 0) {\n        FUN_00406160(s__Couldn_t_play_MIDI_file_0041c0d8);\n      }\n    }\n    if (((DAT_0043a2f4 == 0) && (DAT_0043a2bc == 0)) && (_DAT_0043a2c4 = 0, DAT_0043a234 != 0)) {\n      FUN_004105fb(local_14,(byte *)s_music_d_mod_0041c0cc,param_1);\n      DAT_0043a2c0 = 0;\n      FUN_004105fb(local_14,(byte *)s_music_d_xm_0041c0c0,param_1);\n      DAT_0043a2c0 = 0;\n    }\n    FUN_00408aa0();\n  }\n  return;\n}\n\n |
| 125 | s:FUN_00408d80 | s:00408d80 | s:00408d80 | s:00408dbd | s:undefined FUN_00408d80(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408d80(int param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 < 1) {\n    FUN_00406160(s__InterfaceOn__invalid_interface_s_0041c178);\n  }\n  iVar1 = (param_1 + -1) * 0x334;\n  (&DAT_0042c9fd)[iVar1] = 1;\n  if ((&DAT_0042c9fc)[iVar1] == '\\x02') {\n    DAT_0043a254 = DAT_0043a254 + 1;\n  }\n  return;\n}\n\n |
| 126 | s:FUN_00408dc0 | s:00408dc0 | s:00408dc0 | s:00408dfd | s:undefined FUN_00408dc0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408dc0(int param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 < 1) {\n    FUN_00406160(s__InterfaceOff__invalid_interface_0041c1a4);\n  }\n  iVar1 = (param_1 + -1) * 0x334;\n  (&DAT_0042c9fd)[iVar1] = 0;\n  if ((&DAT_0042c9fc)[iVar1] == '\\x02') {\n    DAT_0043a254 = DAT_0043a254 + -1;\n  }\n  return;\n}\n\n |
| 127 | s:FUN_00408e10 | s:00408e10 | s:00408e10 | s:00408e63 | s:undefined FUN_00408e10(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408e10(uint param_1)\n\n{\n  if (DAT_0043a2dc == 0 && DAT_0043a2e0 == 0) {\n    FUN_00403dd0(param_1,DAT_0042871c);\n    return;\n  }\n  if (-1 < (int)DAT_0043a2d0) {\n    FUN_00406160(s__NewRoom__requested_2_room_chang_0041c1d0);\n  }\n  DAT_0043a2d0 = param_1;\n  return;\n}\n\n |
| 128 | s:FUN_00408e70 | s:00408e70 | s:00408e70 | s:00408edd | s:undefined FUN_00408e70(undefined4 param_1, uint param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408e70(undefined4 param_1,uint param_2,int param_3)\n\n{\n  if (((0x13f < (int)param_2 \|\| 199 < param_3) \|\| (int)param_2 < 0) \|\| param_3 < 0) {\n    FUN_00406160(s__NewRoomEx__invalid_co_ordinates_0041c208);\n  }\n  DAT_0043a2cc = 0;\n  *(uint *)(DAT_0042871c + 0x14) = param_2;\n  *(int *)(DAT_0042871c + 0x18) = param_3;\n  FUN_00408e10(param_2);\n  return;\n}\n\n |
| 129 | s:FUN_00408fd0 | s:00408fd0 | s:00408fd0 | s:00408ffc | s:undefined FUN_00408fd0(uint param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00408fd0(uint param_1,uint param_2)\n\n{\n  FUN_00401050(param_1,param_2,0,0x41e794);\n  Ordinal_1002(&DAT_0041e794,param_1,param_2,0);\n  return;\n}\n\n |
| 130 | s:FUN_004090a0 | s:004090a0 | s:004090a0 | s:004090a5 | s:undefined4 FUN_004090a0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_004090a0(void)\n\n{\n  return DAT_004271d4;\n}\n\n |
| 131 | s:FUN_004090b0 | s:004090b0 | s:004090b0 | s:004090d9 | s:undefined FUN_004090b0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004090b0(int param_1)\n\n{\n  DAT_004271d8 = DAT_004271d8 + param_1;\n  if ((0 < param_1) && ('\\0' < DAT_0042c1b7)) {\n    FUN_00407c90((int)DAT_0042c1b7);\n  }\n  return;\n}\n\n |
| 132 | s:FUN_004090e0 | s:004090e0 | s:004090e0 | s:00409315 | s:undefined FUN_004090e0(int param_1, int param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004090e0(int param_1,int param_2,char *param_3)\n\n{\n  char cVar1;\n  short sVar2;\n  int iVar3;\n  int iVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  int iVar8;\n  char *pcVar9;\n  int iVar10;\n  char *pcVar11;\n  \n  iVar10 = 0;\n  if (DAT_0041b0e4 < 0) {\n    iVar7 = param_1 + DAT_0043a258 / DAT_0041b0d0;\n    iVar8 = param_2 + DAT_0043a25c / DAT_0041b0d4;\n    if (((DAT_0043a0ca <= iVar8 \|\| DAT_0043a0c8 <= iVar7) \|\| iVar7 < 0) \|\| iVar8 < 0) {\n      *param_3 = '\\0';\n      return;\n    }\n    *param_3 = '\\0';\n    iVar4 = FUN_00408360(iVar7,iVar8);\n    if (-1 < iVar4) {\n      uVar5 = 0xffffffff;\n      pcVar9 = (char *)(iVar4 * 0x140 + 0x110 + DAT_0042e7d4);\n      do {\n        pcVar11 = pcVar9;\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        pcVar11 = pcVar9 + 1;\n        cVar1 = *pcVar9;\n        pcVar9 = pcVar11;\n      } while (cVar1 != '\\0');\n      uVar5 = ~uVar5;\n      pcVar9 = pcVar11 + -uVar5;\n      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)param_3 = *(undefined4 *)pcVar9;\n        pcVar9 = pcVar9 + 4;\n        param_3 = param_3 + 4;\n      }\n      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n        *param_3 = *pcVar9;\n        pcVar9 = pcVar9 + 1;\n        param_3 = param_3 + 1;\n      }\n      return;\n    }\n    param_1 = 0;\n    if (0 < *(int *)(DAT_0043a26c + 4)) {\n      iVar4 = DAT_004250a4;\n      do {\n        if (*(char *)(iVar10 + 0x18 + iVar4) != '\\0') {\n          sVar2 = *(short *)(iVar10 + 8 + iVar4);\n          iVar3 = *(int *)(iVar10 + 4 + iVar4);\n          iVar4 = FUN_00408180(iVar7,iVar8,*(int *)(iVar10 + iVar4),\n                               iVar3 - (int)(&DAT_004250e0)[sVar2] / DAT_0041b0d4,\n                               (int)(&DAT_0041ed4c)[sVar2] / DAT_0041b0d0 + *(int *)(iVar10 + iVar4)\n                               ,iVar3);\n          if (iVar4 != 0) {\n            if ((&DAT_0043a0ec)[param_1 * 0x1e] == '\\0') {\n              FUN_004105fb(param_3,(byte *)s_OBJECT__d_0041c29c,param_1);\n              return;\n            }\n            uVar5 = 0xffffffff;\n            pcVar9 = &DAT_0043a0ec + param_1 * 0x1e;\n            goto code_r0x004092f7;\n          }\n          iVar4 = DAT_004250a4;\n        }\n        param_1 = param_1 + 1;\n        iVar10 = iVar10 + 0x1c;\n      } while (param_1 < *(int *)(DAT_0043a26c + 4));\n    }\n    iVar10 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))(DAT_004369bc,iVar7,iVar8);\n    if (iVar10 < 1) {\n      return;\n    }\n    pcVar9 = &DAT_00438c5c + iVar10 * 0x1e;\n  }\n  else {\n    *param_3 = '\\0';\n    if (DAT_0041b0e8 < 0) {\n      return;\n    }\n    if (((&DAT_0042c740)[DAT_0041b0e4 * 0x334 + DAT_0041b0e8 * 0x24] & 2) == 0) {\n      return;\n    }\n    iVar10 = FUN_00404580();\n    if (iVar10 < 0) {\n      return;\n    }\n    pcVar9 = &DAT_004346d4 + iVar10 * 0x44;\n  }\n  uVar5 = 0xffffffff;\n  do {\n    pcVar11 = pcVar9;\n    if (uVar5 == 0) break;\n    uVar5 = uVar5 - 1;\n    pcVar11 = pcVar9 + 1;\n    cVar1 = *pcVar9;\n    pcVar9 = pcVar11;\n  } while (cVar1 != '\\0');\n  uVar5 = ~uVar5;\n  pcVar9 = pcVar11 + -uVar5;\n  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n    *(undefined4 *)param_3 = *(undefined4 *)pcVar9;\n    pcVar9 = pcVar9 + 4;\n    param_3 = param_3 + 4;\n  }\n  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *param_3 = *pcVar9;\n    pcVar9 = pcVar9 + 1;\n    param_3 = param_3 + 1;\n  }\n  return;\n  while( true ) {\n    uVar5 = uVar5 - 1;\n    pcVar11 = pcVar9 + 1;\n    cVar1 = *pcVar9;\n    pcVar9 = pcVar11;\n    if (cVar1 == '\\0') break;\ncode_r0x004092f7:\n    pcVar11 = pcVar9;\n    if (uVar5 == 0) break;\n  }\n  uVar5 = ~uVar5;\n  pcVar9 = pcVar11 + -uVar5;\n  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n    *(undefined4 *)param_3 = *(undefined4 *)pcVar9;\n    pcVar9 = pcVar9 + 4;\n    param_3 = param_3 + 4;\n  }\n  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *param_3 = *pcVar9;\n    pcVar9 = pcVar9 + 1;\n    param_3 = param_3 + 1;\n  }\n  return;\n}\n\n |
| 133 | s:FUN_004093d0 | s:004093d0 | s:004093d0 | s:00409431 | s:undefined FUN_004093d0(int param_1, undefined4 param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004093d0(int param_1,undefined4 param_2,int param_3)\n\n{\n  int iVar1;\n  \n  if (DAT_0042e7d0 <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__SetCharacterView__invalid_chara_0041c2d8);\n  }\n  iVar1 = param_1 * 0x140 + DAT_0042e7d4;\n  *(undefined2 *)(iVar1 + 0x3c) = 0;\n  *(undefined2 *)(iVar1 + 0x3e) = 0;\n  *(undefined2 *)(iVar1 + 0x38) = 0;\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  *(undefined4 *)(iVar1 + 0x1c) = 0;\n  *(int *)(iVar1 + 8) = param_3 + -1;\n  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) \| 2;\n  return;\n}\n\n |
| 134 | s:FUN_00409490 | s:00409490 | s:00409490 | s:00409547 | s:undefined FUN_00409490(int param_1, undefined4 param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409490(int param_1,undefined4 param_2,int param_3,int param_4)\n\n{\n  int iVar1;\n  undefined2 uVar2;\n  uint uVar3;\n  uint uVar4;\n  \n  if (DAT_0042e7d0 <= param_1 \|\| param_1 < 0) {\n    FUN_00406160(s__FaceLocation__Invalid_character_0041c33c);\n  }\n  iVar1 = param_1 * 0x140 + DAT_0042e7d4;\n  uVar2 = 0xffff;\n  uVar3 = param_3 - *(int *)(iVar1 + 0x14);\n  uVar4 = param_4 - *(int *)(iVar1 + 0x18);\n  if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <\n      (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {\n    if (0 < (int)uVar3) {\n      *(undefined2 *)(iVar1 + 0x38) = 2;\n      *(undefined2 *)(iVar1 + 0x3a) = 0;\n      return;\n    }\n    if ((int)uVar3 < 0) {\n      *(undefined2 *)(iVar1 + 0x38) = 1;\n      *(undefined2 *)(iVar1 + 0x3a) = 0;\n      return;\n    }\n  }\n  if (0 < (int)uVar4) {\n    *(undefined2 *)(iVar1 + 0x38) = 0;\n    *(undefined2 *)(iVar1 + 0x3a) = 0;\n    return;\n  }\n  if ((int)uVar4 < 0) {\n    uVar2 = 3;\n  }\n  *(undefined2 *)(iVar1 + 0x38) = uVar2;\n  *(undefined2 *)(iVar1 + 0x3a) = 0;\n  return;\n}\n\n |
| 135 | s:FUN_004095d0 | s:004095d0 | s:004095d0 | s:0040961f | s:undefined FUN_004095d0(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004095d0(int param_1,int param_2)\n\n{\n  int unaff_ESI;\n  \n  FUN_004085a0(param_1,*(int *)(DAT_004250a4 + param_2 * 0x1c) + 5,\n               *(int *)(DAT_004250a4 + 4 + param_2 * 0x1c) + 6,0,0,unaff_ESI);\n  FUN_0040ba30(2,param_1 * 0x140 + 0x3c + DAT_0042e7d4);\n  return;\n}\n\n |
| 136 | s:FUN_00409620 | s:00409620 | s:00409620 | s:00409680 | s:undefined FUN_00409620(undefined4 param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409620(undefined4 param_1,int param_2)\n\n{\n  int unaff_retaddr;\n  \n  if ((param_2 < 0) \|\| (0x13 < param_2)) {\n    FUN_00406160(s__MovecharacterToHotspot__invalid_0041c3c8);\n  }\n  if (0 < *(short *)(&DAT_00438c0c + param_2 * 4)) {\n    FUN_004085a0(param_2,(int)*(short *)(&DAT_00438c0c + param_2 * 4),\n                 (int)*(short *)(&DAT_00438c0e + param_2 * 4),0,0,unaff_retaddr);\n    FUN_0040ba30(2,param_2 * 0x140 + 0x3c + DAT_0042e7d4);\n  }\n  return;\n}\n\n |
| 137 | s:FUN_00409690 | s:00409690 | s:00409690 | s:004096b2 | s:undefined FUN_00409690(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409690(int param_1)\n\n{\n  *(undefined2 *)(param_1 * 0x140 + 0x3c + DAT_0042e7d4) = 0;\n  *(undefined2 *)(param_1 * 0x140 + 0x3a + DAT_0042e7d4) = 0;\n  return;\n}\n\n |
| 138 | s:FUN_00409720 | s:00409720 | s:00409720 | s:0040990f | s:undefined FUN_00409720(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409720(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  int *piVar3;\n  uint uVar4;\n  int iVar5;\n  undefined4 unaff_EDI;\n  int local_8;\n  \n  if (DAT_004271e8 != 0) {\n    if (param_1 == 0) {\n      if (0 < DAT_004346d0) {\n        iVar5 = 0x44;\n        iVar2 = 0;\n        do {\n          iVar2 = iVar2 + 1;\n          *(undefined2 *)(iVar5 + DAT_0042871c) = 1;\n          iVar5 = iVar5 + 2;\n        } while (iVar2 < DAT_004346d0);\n      }\n      FUN_00405230();\n      return;\n    }\n    if (param_1 == 1) {\n      FUN_00407350((byte *)s_Adventure_Game_Studio_run_time_e_0041c448,unaff_EDI);\n      return;\n    }\n    if (param_1 == 2) {\n      piVar3 = (int *)Ordinal_507(*DAT_004369b4,DAT_004369b4[1]);\n      Ordinal_469(DAT_004369b4,piVar3,0,0,0,0,*piVar3,piVar3[1]);\n      iVar2 = (**(code **)(piVar3[7] + 0x20))\n                        (piVar3,*(undefined4 *)(DAT_0042871c + 0x14),\n                         *(undefined4 *)(DAT_0042871c + 0x18));\n      if (iVar2 == 0) {\n        Ordinal_541(piVar3);\n        return;\n      }\n      iVar2 = 0;\n      if (0 < *piVar3) {\n        do {\n          local_8 = 0;\n          if (0 < piVar3[1]) {\n            do {\n              iVar5 = (*(code *)piVar3[9])();\n              cVar1 = *(char *)(iVar5 + iVar2);\n              (**(code **)(piVar3[7] + 8))();\n              if (cVar1 != '\\0') {\n                iVar5 = (*(code *)piVar3[8])();\n                *(undefined1 *)(iVar5 + iVar2) = 1;\n                (**(code **)(piVar3[7] + 8))();\n              }\n              local_8 = local_8 + 1;\n            } while (local_8 < piVar3[1]);\n          }\n          iVar2 = iVar2 + 1;\n        } while (iVar2 < *piVar3);\n      }\n      Ordinal_619(piVar3,*(undefined4 *)(DAT_0042871c + 0x14),*(undefined4 *)(DAT_0042871c + 0x18),\n                  0xe);\n      Ordinal_1029(*(undefined4 *)Ordinal_964_exref,piVar3,-DAT_0043a258,-DAT_0043a25c,\n                   *piVar3 * DAT_0041b0d0,piVar3[1] * DAT_0041b0d4);\n      Ordinal_541(piVar3);\n      iVar2 = Ordinal_773();\n      while (iVar2 == 0) {\n        iVar2 = Ordinal_773();\n      }\n      FUN_00402770();\n      return;\n    }\n    if (param_1 == 3) {\n      FUN_00402fb0();\n      uVar4 = FUN_0040dea0(0x41c42c);\n      FUN_00402fe0();\n      if (-1 < (int)uVar4) {\n        FUN_00408e10(uVar4);\n        return;\n      }\n    }\n    else {\n      FUN_00406160(s__Debug__unknown_command_code_0041c40c);\n    }\n  }\n  return;\n}\n\n |
| 139 | s:FUN_00409970 | s:00409970 | s:00409970 | s:0040998f | s:int FUN_00409970(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00409970(int param_1)\n\n{\n  if (param_1 < 100) {\n    return (int)*(short *)(DAT_0043a26c + 0x120 + param_1 * 2);\n  }\n  return *(int *)(&DAT_0042705c + param_1 * 4);\n}\n\n |
| 140 | s:FUN_00409990 | s:00409990 | s:00409990 | s:004099b8 | s:undefined FUN_00409990(int param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409990(int param_1,undefined4 param_2)\n\n{\n  if (param_1 < 100) {\n    *(undefined2 *)(DAT_0043a26c + 0x120 + param_1 * 2) = (undefined2)param_2;\n    return;\n  }\n  *(undefined4 *)(&DAT_0042705c + param_1 * 4) = param_2;\n  return;\n}\n\n |
| 141 | s:FUN_004099c0 | s:004099c0 | s:004099c0 | s:00409cf4 | s:undefined4 FUN_004099c0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004099c0(int param_1)\n\n{\n  short *psVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  bool bVar8;\n  char local_34 [52];\n  \n  if (DAT_0043a2a8 != 0) {\n    return 0;\n  }\n  iVar5 = 0;\n  iVar7 = param_1 * 0xfe;\n  if (0 < *(int *)(iVar7 + DAT_00425074)) {\n    iVar6 = iVar7;\n    do {\n      if (DAT_0043a2a8 != 0) {\n        return 0;\n      }\n      iVar4 = DAT_00425074 + 4 + iVar6;\n      iVar2 = *(int *)(DAT_00425074 + 4 + iVar6);\n      if (iVar2 == 0) goto LAB_00409cb7;\n      iVar2 = iVar2 + -1;\n      switch(iVar2) {\n      case 0:\n        DAT_0043a2cc = *(undefined4 *)(iVar4 + 9);\n        FUN_00408e10(*(uint *)(iVar4 + 5));\n        return 0;\n      case 1:\n        FUN_004090b0(*(int *)(iVar4 + 5));\n        break;\n      case 2:\n        FUN_00409690(DAT_00433e94);\n        break;\n      default:\n        FUN_004105fb(local_34,(byte *)s_run_graph_script__unknown_evnt___0041c4a8,iVar2);\n        FUN_00406160(local_34);\n        break;\n      case 4:\n        FUN_004040b0((int)(&DAT_0043740c + *(int *)(iVar4 + 5) * 0xf4),0);\n        break;\n      case 5:\n        FUN_00407400(*(int *)(iVar4 + 5));\n        break;\n      case 6:\n        FUN_00407920(*(int *)(iVar4 + 5));\n        break;\n      case 7:\n        FUN_00407d70(*(int *)(iVar4 + 5));\n        break;\n      case 8:\n        FUN_00407d30(*(uint *)(iVar4 + 5));\n        break;\n      case 10:\n        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {\n          FUN_00406160(s__graph_script__SET_FLAG_used_wit_0041c530);\n        }\n        FUN_00409990(*(int *)(iVar4 + 5),1);\n        break;\n      case 0xb:\n        if (0xe < *(int *)(iVar4 + 5) && *(int *)(iVar4 + 5) < 100) {\n          FUN_00406160(s__graph_script__CLEAR_FLAG_used_w_0041c4f8);\n        }\n        FUN_00409990(*(int *)(iVar4 + 5),0);\n        break;\n      case 0xc:\n        goto switchD_00409a22_caseD_c;\n      case 0xd:\n        iVar2 = FUN_00409970(*(int *)(iVar4 + 5));\n        bVar8 = iVar2 == 0;\n        goto LAB_00409c71;\n      case 0xe:\n        iVar2 = FUN_00409970(*(int *)(iVar4 + 5));\n        if (iVar2 == 0) break;\n        iVar4 = *(int *)(iVar4 + 0x11);\n        goto LAB_00409c77;\n      case 0xf:\n        FUN_00407c90(*(int *)(iVar4 + 5));\n        break;\n      case 0x10:\n        FUN_00407ad0(*(undefined4 *)(iVar4 + 5),*(undefined4 *)(iVar4 + 9));\n        break;\n      case 0x11:\n        FUN_00407970(*(int *)(iVar4 + 5));\n        break;\n      case 0x12:\n        if (*(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) != 0) {\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409c77;\n        }\n        break;\n      case 0x13:\n        if (*(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {\n          FUN_00406160(s__lose_inventory__doesn_t_have_th_0041c4cc);\n        }\n        psVar1 = (short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2);\n        *psVar1 = *psVar1 + -1;\n        if (*(int *)(DAT_0042871c + 0x34) == *(int *)(iVar4 + 5) &&\n            *(short *)(DAT_0042871c + 0x44 + *(int *)(iVar4 + 5) * 2) < 1) {\n          *(undefined4 *)(DAT_0042871c + 0x34) = 0xffffffff;\n        }\n        FUN_00405230();\n        break;\n      case 0x14:\n        if (DAT_0043a264 % *(int *)(iVar4 + 5) == 0) {\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409c77;\n        }\n        break;\n      case 0x15:\n        uVar3 = FUN_00410a01();\n        bVar8 = (int)uVar3 % *(int *)(iVar4 + 5) == 0;\n        goto LAB_00409c71;\n      case 0x16:\n        DAT_004271e4 = *(int *)(iVar4 + 5);\n        if (*(int *)(iVar4 + 5) == 0) {\n          DAT_004271e4 = -1;\n        }\n        break;\n      case 0x17:\n        if (DAT_004271e4 == 0) {\n          DAT_004271e4 = -1;\n          iVar4 = *(int *)(iVar4 + 0x11);\n          goto LAB_00409c77;\n        }\n        break;\n      case 0x18:\n        FUN_004095d0(DAT_00433e94,*(int *)(iVar4 + 5));\n        break;\n      case 0x19:\n        bVar8 = DAT_004272b8 == *(int *)(iVar4 + 5);\nLAB_00409c71:\n        if (bVar8) {\n          iVar4 = *(int *)(iVar4 + 0x11);\nLAB_00409c77:\n          iVar4 = FUN_004099c0(iVar4);\n          if (iVar4 == 0) {\nswitchD_00409a22_caseD_c:\n            return 0;\n          }\n        }\n      }\nLAB_00409cb7:\n      iVar5 = iVar5 + 1;\n      iVar6 = iVar6 + 0x19;\n    } while (iVar5 < *(int *)(iVar7 + DAT_00425074));\n  }\n  return 1;\n}\n\n |
| 142 | s:FUN_00409d60 | s:00409d60 | s:00409d60 | s:00409e72 | s:undefined FUN_00409d60(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409d60(undefined4 param_1)\n\n{\n  FILE *pFVar1;\n  int *piVar2;\n  CHAR aCStack_2a [42];\n  \n  FUN_004105fb(aCStack_2a + -10,PTR_s__acsc_d_tmp_0041d6fc,param_1);\n  pFVar1 = (FILE *)FUN_004105ce(aCStack_2a + -10,&DAT_0041b270);\n  if (pFVar1 == (FILE *)0x0) {\n    FUN_00406160(aCStack_2a + -10);\n    FUN_00406160(s_Run_Graph_script__temp_file_not_f_0041c5bc);\n  }\n  piVar2 = FUN_0040fd30((int *)pFVar1);\n  if (piVar2 != (int *)0x2) {\n    FUN_00406160(s_run_graph_script__invalid_script_0041c590);\n  }\n  piVar2 = FUN_0040fd30((int *)pFVar1);\n  if (piVar2 != (int *)0xfe) {\n    FUN_00406160(s_run_graph_script__invalid_block_v_0041c568);\n  }\n  piVar2 = FUN_0040fd30((int *)pFVar1);\n  DAT_00425074 = _malloc((int)piVar2 * 0xfe);\n  FUN_004100c0(DAT_00425074,(uint)piVar2,0xfe,(int *)pFVar1);\n  FUN_0041006a(pFVar1);\n  DAT_0043a2e0 = DAT_0043a2e0 + 1;\n  FUN_004099c0(0);\n  DAT_0043a2e0 = DAT_0043a2e0 + -1;\n  if ((DAT_0043a2dc < 1) && (-1 < (int)DAT_0043a2d0)) {\n    FUN_00403dd0(DAT_0043a2d0,DAT_0042871c);\n    DAT_0043a2d0 = 0xffffffff;\n  }\n  FUN_00410427(DAT_00425074);\n  return;\n}\n\n |
| 143 | s:FUN_00409e80 | s:00409e80 | s:00409e80 | s:00409f98 | s:int FUN_00409e80(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00409e80(int param_1,int param_2)\n\n{\n  short *psVar1;\n  char cVar2;\n  uint uVar3;\n  char *pcVar4;\n  \n  if (-1 < param_2) {\n    pcVar4 = (char *)(*(int *)(param_1 + 0x458) + param_2);\n    while( true ) {\n      while( true ) {\n        while( true ) {\n          while( true ) {\n            while( true ) {\n              for (; cVar2 = *pcVar4, cVar2 == '\\x01'; pcVar4 = pcVar4 + 5) {\n                FUN_00407080((byte *)(&DAT_00428740)[*(short *)(pcVar4 + 3)],1,\n                             (int)*(short *)(pcVar4 + 1));\n              }\n              if (cVar2 != '\\x02') break;\n              psVar1 = (short *)(pcVar4 + 1);\n              pcVar4 = pcVar4 + 3;\n              *(uint *)(param_1 + 0x41c + *psVar1 * 4) =\n                   *(uint *)(param_1 + 0x41c + *psVar1 * 4) & 0xfffffffe;\n            }\n            if (cVar2 != '\\x03') break;\n            uVar3 = *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4);\n            if ((uVar3 & 2) == 0) {\n              *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) = uVar3 \| 1;\n            }\n            pcVar4 = pcVar4 + 3;\n          }\n          if (cVar2 != '\\x06') break;\n          *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) =\n               *(uint *)(param_1 + 0x41c + *(short *)(pcVar4 + 1) * 4) & 0xfffffffe;\n          psVar1 = (short *)(pcVar4 + 1);\n          pcVar4 = pcVar4 + 3;\n          *(uint *)(param_1 + 0x41c + *psVar1 * 4) = *(uint *)(param_1 + 0x41c + *psVar1 * 4) \| 2;\n        }\n        if (cVar2 != '\\a') break;\n        FUN_00403260(DAT_0043a274,s_dialog_request_0041c5fc,(int)*(short *)(pcVar4 + 1));\n        pcVar4 = pcVar4 + 3;\n      }\n      if (cVar2 == '\\b') {\n        return (int)*(short *)(pcVar4 + 1);\n      }\n      if (cVar2 == '\\x04') break;\n      if (cVar2 == '\\x05') {\n        return -2;\n      }\n      if (cVar2 == -1) {\n        return -1;\n      }\n      FUN_00406160(s_unknown_dialog_command_0041c5e4);\n    }\n  }\n  return -1;\n}\n\n |
| 144 | s:FUN_00409fa0 | s:00409fa0 | s:00409fa0 | s:0040a365 | s:undefined FUN_00409fa0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00409fa0(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  int iVar7;\n  short *psVar8;\n  byte *pbVar9;\n  int iVar10;\n  char *pcVar11;\n  int iVar12;\n  int iStack_58;\n  short *psStack_54;\n  int local_50;\n  int local_4c;\n  int local_44;\n  int local_3c;\n  char local_30 [16];\n  short asStack_20 [16];\n  \n  local_44 = 1;\n  iVar4 = FUN_00401570(s_ZHwypqhkilIK_0041ba28,DAT_00429554);\n  iVar3 = DAT_00420e28;\n  local_4c = -1;\n  iVar5 = FUN_00409e80(DAT_004271c0 + param_1 * 0x484,\n                       (int)*(short *)(DAT_004271c0 + 0x47a + param_1 * 0x484));\n  if (iVar5 != -2) {\n    iVar2 = param_1;\n    if (-1 < iVar5) {\n      param_1 = iVar5;\n      iVar2 = iVar5;\n    }\n    while (-1 < param_1) {\n      FUN_004042e0(6);\n      iVar5 = DAT_004271c0 + param_1 * 0x484;\n      if (local_4c != param_1) {\n        local_4c = param_1;\n      }\n      FUN_00402f50();\n      FUN_004013d0(0);\n      iVar7 = *(int *)(iVar5 + 0x480);\n      iVar10 = 0;\n      iVar6 = 0;\n      local_3c = 0;\n      if (iVar7 < 1) {\nLAB_0040a082:\n        FUN_00406160(s__DoDialog__all_options_have_been_0041c60c);\n      }\n      else {\n        pbVar9 = (byte *)(iVar5 + 0x41c);\n        do {\n          if ((*pbVar9 & 1) != 0) {\n            local_30[iVar10] = (char)iVar6;\n            iVar10 = iVar10 + 1;\n          }\n          iVar6 = iVar6 + 1;\n          pbVar9 = pbVar9 + 4;\n        } while (iVar6 < iVar7);\n        local_3c = iVar10;\n        if (iVar10 < 1) goto LAB_0040a082;\n      }\n      if (1 < local_3c) {\n        DAT_00428720 = 0;\n        if (DAT_0042c1b9 < '\\x01') {\n          iVar7 = DAT_0041ecdc - local_3c * iVar4;\n          local_50 = iVar7 + -1;\n          (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n                    (DAT_004271c8,0,iVar7 + -2,DAT_004250bc + -1,DAT_0041ecdc + -1,0);\n          iVar7 = DAT_004250bc;\n        }\n        else {\n          iVar7 = (int)DAT_0042c1b9;\n          local_50 = (&DAT_0042c39c)[iVar7 * 0xcd];\n          local_44 = (&DAT_0042c398)[iVar7 * 0xcd];\n          (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n                    (DAT_004271c8,local_44,local_50,*(undefined4 *)(&DAT_0042c3a0 + iVar7 * 0x334),\n                     (&DAT_0042c3a4)[iVar7 * 0xcd],0);\n          iVar7 = *(int *)(&DAT_0042c3a0 + iVar7 * 0x334) - local_44;\n        }\n        iStack_58 = -10;\n        do {\n          iVar10 = 0;\n          iVar6 = local_50 + 1;\n          if (0 < local_3c) {\n            psStack_54 = asStack_20;\n            do {\n              FUN_00401000((char)((uint)*(undefined4 *)(DAT_0042871c + 0x20) >> 0x18));\n              if (iStack_58 == iVar10) {\n                FUN_00401000(0xe);\n              }\n              FUN_00406940(iVar7 + -10,1,(char *)(iVar5 + local_30[iVar10] * 0x46));\n              iVar12 = 0;\n              *psStack_54 = (short)iVar6;\n              if (0 < DAT_0042b77c) {\n                pcVar11 = (char *)&DAT_0042b7d0;\n                do {\n                  FUN_004015d0((-(uint)(iVar12 != 0) & 6) + local_44,iVar6,DAT_00429554,pcVar11);\n                  iVar6 = iVar6 + iVar4;\n                  iVar12 = iVar12 + 1;\n                  pcVar11 = pcVar11 + 100;\n                } while (iVar12 < DAT_0042b77c);\n              }\n              iVar6 = iVar6 + DAT_0042c1bc;\n              iVar10 = iVar10 + 1;\n              psStack_54 = psStack_54 + 1;\n            } while (iVar10 < local_3c);\n          }\n          FUN_0040ef10(1);\nLAB_0040a223:\n          do {\n            iVar10 = iStack_58;\n            FUN_0040ef10(0);\n            FUN_00406710();\n            iStack_58 = -1;\n            if (DAT_0043ac24 <= iVar6 && local_50 < DAT_0043ac24) {\n              iStack_58 = local_3c + -1;\n              iVar12 = 0;\n              if (0 < local_3c) {\n                psVar8 = asStack_20;\n                do {\n                  if (DAT_0043ac24 < *psVar8) {\n                    iStack_58 = iVar12 + -1;\n                    break;\n                  }\n                  iVar12 = iVar12 + 1;\n                  psVar8 = psVar8 + 1;\n                } while (iVar12 < local_3c);\n              }\n              if (local_3c <= iStack_58 \|\| iStack_58 < 0) {\n                iStack_58 = -1;\n              }\n            }\n            iVar12 = FUN_0040f180();\n            if (iVar12 != -1) {\n              if (-1 < iStack_58) {\n                cVar1 = local_30[iStack_58];\n                FUN_0040ef10(2);\n                param_1 = iVar2;\n                goto LAB_0040a2ee;\n              }\n              goto LAB_0040a223;\n            }\n          } while (iVar10 == iStack_58);\n          FUN_0040ef10(2);\n        } while( true );\n      }\n      cVar1 = local_30[0];\nLAB_0040a2ee:\n      iVar7 = Ordinal_773();\n      while (iVar7 != 0) {\n        FUN_00402770();\n        iVar7 = Ordinal_773();\n      }\n      FUN_00402f80();\n      FUN_00407080((byte *)(iVar5 + cVar1 * 0x46),1,DAT_00433e94);\n      iVar5 = FUN_00409e80(iVar5,(int)*(short *)(iVar5 + 0x45c + cVar1 * 2));\n      if (iVar5 == -2) break;\n      if (-1 < iVar5) {\n        param_1 = iVar5;\n        iVar2 = iVar5;\n      }\n    }\n    FUN_004042e0(iVar3);\n  }\n  return;\n}\n\n |
| 145 | s:FUN_0040a370 | s:0040a370 | s:0040a370 | s:0040a3a5 | s:int FUN_0040a370(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_0040a370(void)\n\n{\n  int iVar1;\n  int *piVar2;\n  int iVar3;\n  \n  iVar3 = -1;\n  iVar1 = 0;\n  piVar2 = DAT_004250a0;\n  do {\n    if (*piVar2 != 0) {\n      iVar3 = iVar1;\n    }\n    iVar1 = iVar1 + 1;\n    piVar2 = piVar2 + 0x4cd;\n  } while (iVar1 < 300);\n  if (iVar3 < 0) {\n    FUN_00406160(s_find_highest_room__been_in_no_ro_0041c638);\n  }\n  return iVar3;\n}\n\n |
| 146 | s:FUN_0040a3b0 | s:0040a3b0 | s:0040a3b0 | s:0040a664 | s:undefined FUN_0040a3b0(undefined4 param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040a3b0(undefined4 param_1,char *param_2)\n\n{\n  FILE *_File;\n  void *pvVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  undefined4 *puVar6;\n  undefined4 *puVar7;\n  int iVar8;\n  CHAR local_14 [20];\n  \n  FUN_004105fb(local_14,PTR_s_agssave__03d_0041b11c,param_1);\n  _File = (FILE *)FUN_004105ce(local_14,&DAT_0041b274);\n  FUN_00410234(PTR_s_Adventure_Game_Studio_saved_game_0041b120,DAT_0041b124,1,(int *)_File);\n  FUN_00401890(param_2,(int *)_File);\n  __putw(7,_File);\n  FUN_00410234(&DAT_0041c660,8,1,(int *)_File);\n  __putw(DAT_0041ecdc,_File);\n  __putw(DAT_0041b108,_File);\n  __putw(DAT_004271d4,_File);\n  __putw(DAT_00420e28,_File);\n  __putw(DAT_0043a258,_File);\n  __putw(DAT_0043a25c,_File);\n  __putw(DAT_0043a264,_File);\n  uVar4 = *(uint *)(*DAT_0043a274 + 0x28);\n  __putw(uVar4,_File);\n  FUN_00410234((char *)(DAT_0043a274[1] + 0x400),uVar4,1,(int *)_File);\n  if (DAT_0043a278 != (int *)0x0) {\n    *(undefined4 *)(DAT_0043a26c + 0x140) = *(undefined4 *)(*DAT_0043a278 + 0x28);\n    if (*(LPVOID *)(DAT_0043a26c + 0x144) != (LPVOID)0x0) {\n      FUN_00410427(*(LPVOID *)(DAT_0043a26c + 0x144));\n    }\n    pvVar1 = _malloc(*(int *)(DAT_0043a26c + 0x140) + 10);\n    *(void **)(DAT_0043a26c + 0x144) = pvVar1;\n    uVar4 = *(uint *)(DAT_0043a26c + 0x140);\n    puVar6 = (undefined4 *)(DAT_0043a278[1] + 0x400);\n    puVar7 = *(undefined4 **)(DAT_0043a26c + 0x144);\n    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *puVar7 = *puVar6;\n      puVar6 = puVar6 + 1;\n      puVar7 = puVar7 + 1;\n    }\n    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;\n      puVar6 = (undefined4 *)((int)puVar6 + 1);\n      puVar7 = (undefined4 *)((int)puVar7 + 1);\n    }\n  }\n  iVar2 = FUN_0040a370();\n  uVar4 = iVar2 + 1;\n  __putw(uVar4,_File);\n  FUN_00410234(DAT_004250a0,0x1334,uVar4,(int *)_File);\n  if (0 < (int)uVar4) {\n    iVar2 = 0;\n    pcVar5 = DAT_004250a0;\n    do {\n      if (0 < (int)*(uint *)(pcVar5 + iVar2 + 0x140)) {\n        FUN_00410234(*(char **)(pcVar5 + iVar2 + 0x144),*(uint *)(pcVar5 + iVar2 + 0x140),1,\n                     (int *)_File);\n        pcVar5 = DAT_004250a0;\n      }\n      iVar2 = iVar2 + 0x1334;\n      uVar4 = uVar4 - 1;\n    } while (uVar4 != 0);\n  }\n  FUN_00410234((char *)&DAT_004271d8,0x1bc,1,(int *)_File);\n  FUN_00410234(&DAT_004210b0,0x110,0x3c,(int *)_File);\n  FUN_00410234(&DAT_0042c198,0xa814,1,(int *)_File);\n  FUN_00410234(DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);\n  __putw(DAT_0043a2b0,_File);\n  FUN_00410234((char *)&DAT_0041e794,4,0x100,(int *)_File);\n  iVar2 = 0;\n  if (0 < DAT_00436164) {\n    iVar8 = 0;\n    do {\n      FUN_00410234((char *)(iVar8 + 0x41c + DAT_004271c0),4,0xf,(int *)_File);\n      iVar2 = iVar2 + 1;\n      iVar8 = iVar8 + 0x484;\n    } while (iVar2 < DAT_00436164);\n  }\n  __putw(DAT_0041b0e4,_File);\n  __putw(DAT_0041b0e8,_File);\n  __putw(DAT_0041b0ec,_File);\n  FUN_0041006a(_File);\n  return;\n}\n\n |
| 147 | s:FUN_0040a670 | s:0040a670 | s:0040a670 | s:0040ab94 | s:undefined4 FUN_0040a670(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040a670(undefined4 param_1)\n\n{\n  char *pcVar1;\n  byte bVar2;\n  undefined4 uVar3;\n  FILE *_File;\n  byte *pbVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  void *pvVar8;\n  int iVar9;\n  byte *pbVar10;\n  undefined4 *puVar11;\n  undefined4 *puVar12;\n  bool bVar13;\n  undefined4 local_848 [5];\n  byte local_834 [8];\n  undefined1 local_82c;\n  undefined4 auStack_7cc [499];\n  \n  FUN_004105fb((undefined1 *)local_848,PTR_s_agssave__03d_0041b11c,param_1);\n  _File = (FILE *)FUN_004105ce((LPCSTR)local_848,&DAT_0041b270);\n  if (_File == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  FUN_004100c0((char *)local_834,DAT_0041b124,1,(int *)_File);\n  local_834[DAT_0041b124] = 0;\n  pbVar4 = local_834;\n  pbVar10 = PTR_s_Adventure_Game_Studio_saved_game_0041b120;\n  do {\n    bVar2 = *pbVar4;\n    bVar13 = bVar2 < *pbVar10;\n    if (bVar2 != *pbVar10) {\nLAB_0040a70b:\n      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);\n      goto LAB_0040a710;\n    }\n    if (bVar2 == 0) break;\n    bVar2 = pbVar4[1];\n    bVar13 = bVar2 < pbVar10[1];\n    if (bVar2 != pbVar10[1]) goto LAB_0040a70b;\n    pbVar4 = pbVar4 + 2;\n    pbVar10 = pbVar10 + 2;\n  } while (bVar2 != 0);\n  iVar5 = 0;\nLAB_0040a710:\n  if (iVar5 != 0) {\n    FUN_0041006a(_File);\n    return 0xfffffffe;\n  }\n  FUN_004018d0((char *)local_834,(undefined4 *)_File);\n  iVar5 = __getw(_File);\n  if (iVar5 != 7) {\n    FUN_0041006a(_File);\n    return 0xfffffffd;\n  }\n  FUN_004100c0((char *)local_834,8,1,(int *)_File);\n  local_82c = 0;\n  pbVar10 = &DAT_0041c660;\n  pbVar4 = local_834;\n  do {\n    bVar2 = *pbVar4;\n    bVar13 = bVar2 < *pbVar10;\n    if (bVar2 != *pbVar10) {\nLAB_0040a7a5:\n      iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);\n      goto LAB_0040a7aa;\n    }\n    if (bVar2 == 0) break;\n    bVar2 = pbVar4[1];\n    bVar13 = bVar2 < pbVar10[1];\n    if (bVar2 != pbVar10[1]) goto LAB_0040a7a5;\n    pbVar4 = pbVar4 + 2;\n    pbVar10 = pbVar10 + 2;\n  } while (bVar2 != 0);\n  iVar5 = 0;\nLAB_0040a7aa:\n  if (iVar5 != 0) {\n    FUN_0041006a(_File);\n    return 0xfffffffc;\n  }\n  iVar5 = __getw(_File);\n  if (iVar5 != DAT_0041ecdc) {\n    FUN_00406160(s_This_game_was_saved_with_the_int_0041c73c);\n  }\n  FUN_004032e0(-1);\n  DAT_0043a294 = 0;\n  DAT_0043a298 = 0;\n  iVar5 = __getw(_File);\n  FUN_00402f10(iVar5);\n  DAT_004271d4 = __getw(_File);\n  DAT_00420e28 = __getw(_File);\n  DAT_0043a258 = __getw(_File);\n  DAT_0043a25c = __getw(_File);\n  DAT_0043a264 = __getw(_File);\n  uVar7 = *(uint *)(*DAT_0043a274 + 0x28);\n  uVar6 = __getw(_File);\n  if (uVar6 != uVar7) {\n    FUN_00406160(s__Restore_game__Global_script_cha_0041c700);\n  }\n  FUN_004100c0((char *)(DAT_0043a274[1] + 0x400),uVar7,1,(int *)_File);\n  iVar5 = 0;\n  do {\n    if ((*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144) != (LPVOID)0x0) &&\n       (0 < *(int *)(DAT_004250a0 + iVar5 + 0x140))) {\n      FUN_00410427(*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144));\n      pcVar1 = DAT_004250a0 + iVar5 + 0x140;\n      pcVar1[0] = '\\0';\n      pcVar1[1] = '\\0';\n      pcVar1[2] = '\\0';\n      pcVar1[3] = '\\0';\n      pcVar1 = DAT_004250a0 + iVar5 + 0x144;\n      pcVar1[0] = '\\0';\n      pcVar1[1] = '\\0';\n      pcVar1[2] = '\\0';\n      pcVar1[3] = '\\0';\n    }\n    pcVar1 = DAT_004250a0 + iVar5;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    iVar5 = iVar5 + 0x1334;\n  } while (iVar5 < 0x1680f0);\n  FUN_00403620();\n  uVar7 = __getw(_File);\n  if (300 < (int)uVar7) {\n    FUN_00406160(s_too_many_roomsentered__bug__0041c6e4);\n  }\n  iVar5 = 0;\n  do {\n    if (*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144) != (LPVOID)0x0 &&\n        0 < *(int *)(DAT_004250a0 + iVar5 + 0x140)) {\n      FUN_00410427(*(LPVOID *)(DAT_004250a0 + iVar5 + 0x144));\n    }\n    pcVar1 = DAT_004250a0 + iVar5 + 0x140;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    pcVar1 = DAT_004250a0 + iVar5 + 0x144;\n    pcVar1[0] = '\\0';\n    pcVar1[1] = '\\0';\n    pcVar1[2] = '\\0';\n    pcVar1[3] = '\\0';\n    iVar5 = iVar5 + 0x1334;\n  } while (iVar5 < 0x1680f0);\n  FUN_004100c0(DAT_004250a0,0x1334,uVar7,(int *)_File);\n  if (0 < (int)uVar7) {\n    iVar5 = 0;\n    do {\n      if (*(int *)(DAT_004250a0 + iVar5 + 0x140) < 1) {\n        pcVar1 = DAT_004250a0 + iVar5 + 0x144;\n        pcVar1[0] = '\\0';\n        pcVar1[1] = '\\0';\n        pcVar1[2] = '\\0';\n        pcVar1[3] = '\\0';\n      }\n      else {\n        pvVar8 = _malloc(*(int *)(DAT_004250a0 + iVar5 + 0x140) + 5);\n        *(void **)(DAT_004250a0 + iVar5 + 0x144) = pvVar8;\n        FUN_004100c0(*(char **)(DAT_004250a0 + iVar5 + 0x144),\n                     *(uint *)(DAT_004250a0 + iVar5 + 0x140),1,(int *)_File);\n      }\n      iVar5 = iVar5 + 0x1334;\n      uVar7 = uVar7 - 1;\n    } while (uVar7 != 0);\n  }\n  FUN_004100c0((char *)&DAT_004271d8,0x1bc,1,(int *)_File);\n  FUN_004100c0(&DAT_004210b0,0x110,0x3c,(int *)_File);\n  iVar5 = DAT_00436164;\n  pcVar1 = DAT_0042e7d4;\n  uVar7 = DAT_0042e7d0;\n  uVar3 = DAT_0042e7cc;\n  puVar11 = &DAT_004361a0;\n  puVar12 = auStack_7cc;\n  for (iVar9 = 500; iVar9 != 0; iVar9 = iVar9 + -1) {\n    *puVar12 = *puVar11;\n    puVar11 = puVar11 + 1;\n    puVar12 = puVar12 + 1;\n  }\n  local_848[0] = DAT_00433e90;\n  FUN_004100c0(&DAT_0042c198,0xa814,1,(int *)_File);\n  if (DAT_00436164 != iVar5) {\n    FUN_00406160(s__Restore_Game__Game_has_changed___0041c6a8);\n  }\n  DAT_00433e90 = local_848[0];\n  puVar11 = auStack_7cc;\n  puVar12 = &DAT_004361a0;\n  DAT_0042e7cc = uVar3;\n  DAT_0042e7d4 = pcVar1;\n  for (iVar5 = 500; iVar5 != 0; iVar5 = iVar5 + -1) {\n    *puVar12 = *puVar11;\n    puVar11 = puVar11 + 1;\n    puVar12 = puVar12 + 1;\n  }\n  if (uVar7 != DAT_0042e7d0) {\n    FUN_00406160(s__Restore_Game__Game_has_changed__0041c66c);\n  }\n  FUN_004100c0(DAT_0042e7d4,0x140,DAT_0042e7d0,(int *)_File);\n  if (DAT_0043a278 != 0) {\n    Ordinal_202(DAT_0043a278);\n    DAT_0043a278 = 0;\n  }\n  DAT_0043a2b0 = __getw(_File);\n  FUN_004100c0((char *)&DAT_0041e794,4,0x100,(int *)_File);\n  iVar5 = 0;\n  if (0 < DAT_00436164) {\n    iVar9 = 0;\n    do {\n      FUN_004100c0((char *)(iVar9 + 0x41c + DAT_004271c0),4,0xf,(int *)_File);\n      iVar5 = iVar5 + 1;\n      iVar9 = iVar9 + 0x484;\n    } while (iVar5 < DAT_00436164);\n  }\n  DAT_0041b0e4 = __getw(_File);\n  DAT_0041b0e8 = __getw(_File);\n  DAT_0041b0ec = __getw(_File);\n  FUN_0041006a(_File);\n  iVar5 = DAT_00420e28;\n  FUN_00404380(DAT_004271d4);\n  FUN_004042e0(iVar5);\n  uVar3 = DAT_004271e4;\n  FUN_00403710(DAT_0043a2b0,(undefined4 *)0x0);\n  DAT_004271e4 = uVar3;\n  DAT_0043a2c8 = 3;\n  return 0;\n}\n\n |
| 148 | s:FUN_0040aba0 | s:0040aba0 | s:0040aba0 | s:0040b254 | s:int FUN_0040aba0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint FUN_0040aba0(void)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  char cVar4;\n  byte bVar5;\n  uint uVar6;\n  int iVar7;\n  int iVar8;\n  char *pcVar9;\n  int iVar10;\n  int iVar11;\n  short *psVar12;\n  uint uVar13;\n  int iVar14;\n  int *piVar15;\n  int iVar16;\n  int iVar17;\n  byte *pbVar18;\n  code *pcVar19;\n  int *piVar20;\n  int iVar21;\n  char *pcVar22;\n  byte *pbVar23;\n  bool bVar24;\n  undefined4 uVar25;\n  int local_38c;\n  uint local_388;\n  int iStack_380;\n  uint uStack_37c;\n  byte abStack_35c [60];\n  int local_320 [200];\n  \n  FUN_00402f50();\n  while( true ) {\n    iVar11 = 0;\n    iVar16 = 0;\n    local_388 = 0;\n    local_38c = 0;\n    if (DAT_004346d0 < 1) break;\n    piVar15 = local_320 + 1;\n    piVar20 = &DAT_004346f0;\n    psVar12 = (short *)(DAT_0042871c + 0x44);\n    do {\n      if ((0 < *psVar12) && ((char)piVar20[-7] != '\\0')) {\n        iVar10 = *piVar20;\n        piVar15[-1] = iVar11;\n        *piVar15 = iVar10;\n        if (iVar16 < (int)(&DAT_0041ed4c)[iVar10]) {\n          iVar16 = (&DAT_0041ed4c)[iVar10];\n        }\n        if (local_38c < (int)(&DAT_004250e0)[iVar10]) {\n          local_38c = (&DAT_004250e0)[iVar10];\n        }\n        local_388 = local_388 + 1;\n        piVar15 = piVar15 + 2;\n      }\n      iVar11 = iVar11 + 1;\n      psVar12 = psVar12 + 1;\n      piVar20 = piVar20 + 0x11;\n    } while (iVar11 < DAT_004346d0);\n    if ((int)local_388 < 1) break;\n    iVar11 = local_38c + DAT_0041b0d4 * 4;\n    iVar16 = iVar16 + DAT_0041b0d0 * 4;\n    iVar10 = ((int)(local_388 + ((int)local_388 >> 0x1f & 3U)) >> 2) * iVar11 + DAT_0041b0d4 * 0x22;\n    uVar6 = local_388 & 0x80000003;\n    bVar24 = uVar6 == 0;\n    if ((int)uVar6 < 0) {\n      bVar24 = (uVar6 - 1 \| 0xfffffffc) == 0xffffffff;\n    }\n    if (!bVar24) {\n      iVar10 = iVar10 + iVar11;\n    }\n    iVar17 = (iVar16 + DAT_0041b0d0) * 4;\n    if (iVar17 < DAT_0041b0d0 * 0x69) {\n      iVar17 = DAT_0041b0d0 * 0x69;\n    }\n    iVar21 = DAT_004250bc / 2 - iVar17 / 2;\n    iVar7 = DAT_0041ecdc / 2 - iVar10 / 2;\n    iVar14 = iVar7 + DAT_0041b0d4 * -0x1e + iVar10;\n    FUN_004016f0(iVar21,iVar7,iVar21 + iVar17,iVar10 + iVar7);\n    DAT_00428720 = 0;\n    iVar1 = iVar7 + DAT_0041b0d4 * 2;\n    iVar2 = DAT_0041b0d0 * 2 + iVar21;\n    (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n              (DAT_004271c8,iVar2,iVar1,iVar21 + DAT_0041b0d0 * -2 + iVar17,iVar14 + -1,0);\n    uVar6 = 0;\n    if (0 < (int)local_388) {\n      piVar15 = local_320 + 1;\n      do {\n        piVar20 = (int *)(&DAT_0042957c)[*piVar15];\n        uVar13 = uVar6 & 0x80000003;\n        if ((int)uVar13 < 0) {\n          uVar13 = (uVar13 - 1 \| 0xfffffffc) + 1;\n        }\n        FUN_00401680((uVar13 * iVar16 - *piVar20 / 2) + iVar16 / 2 + 1 + iVar2,\n                     (((int)(((int)uVar6 >> 0x1f & 3U) + uVar6) >> 2) * iVar11 - piVar20[1] / 2) +\n                     iVar11 / 2 + 1 + iVar1,piVar20,1);\n        uVar6 = uVar6 + 1;\n        piVar15 = piVar15 + 2;\n      } while ((int)uVar6 < (int)local_388);\n    }\n    FUN_00401680(iVar21 + 2,iVar14 + DAT_0041b0d4 * 2,DAT_0042b560,0);\n    FUN_00401680(DAT_00420d34 + 3 + iVar21,iVar14 + DAT_0041b0d4 * 2,DAT_0042b564,0);\n    FUN_00401680(iVar21 + 4 + DAT_00420d34 * 2,iVar14 + DAT_0041b0d4 * 2,DAT_0042b568,0);\n    FUN_0040ef10(1);\n    FUN_004042e0(6);\n    local_38c = -1;\n    uStack_37c = 0xffffffff;\n    iStack_380 = 6;\nLAB_0040ae87:\n    pcVar19 = Ordinal_773_exref;\n    iVar8 = Ordinal_773();\n    if (iVar8 != 0) {\nLAB_0040b221:\n      iVar16 = (*pcVar19)();\n      while (iVar16 != 0) {\n        FUN_00402770();\n        iVar16 = (*pcVar19)();\n      }\n      FUN_00404330();\n      FUN_0040ef10(2);\n      FUN_00402f80();\n      return local_38c;\n    }\n    FUN_0040ef10(0);\n    FUN_00406710();\n    uVar6 = (DAT_0043ac20 - iVar2) / iVar16 + ((DAT_0043ac24 - iVar1) / iVar11) * 4;\n    if (DAT_0043ac24 <= iVar1) {\n      uVar6 = 0xffffffff;\n    }\n    if ((int)local_388 <= (int)uVar6 \|\| (int)uVar6 < 0) {\n      uVar6 = 0xffffffff;\n    }\n    iVar8 = FUN_0040f180();\n    if (iVar8 != 0) {\n      if (uVar6 != uStack_37c) {\n        FUN_0040ef10(2);\n        uVar13 = uStack_37c & 0x80000003;\n        if ((int)uVar13 < 0) {\n          uVar13 = (uVar13 - 1 \| 0xfffffffc) + 1;\n        }\n        iVar8 = uVar13 * iVar16 + 1 + iVar2;\n        iVar3 = ((int)(uStack_37c + ((int)uStack_37c >> 0x1f & 3U)) >> 2) * iVar11 + 1 + iVar1;\n        if (-1 < (int)uStack_37c) {\n          DAT_00428720 = 0;\n          Ordinal_923(DAT_004271c8,iVar8,iVar3,iVar8 + -1 + iVar16,iVar3 + -1 + iVar11,0);\n        }\n        if (-1 < (int)uVar6) {\n          DAT_00428720 = 0xe;\n          uVar13 = uVar6 & 0x80000003;\n          if ((int)uVar13 < 0) {\n            uVar13 = (uVar13 - 1 \| 0xfffffffc) + 1;\n          }\n          iVar8 = uVar13 * iVar16 + 1 + iVar2;\n          iVar3 = ((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) * iVar11 + 1 + iVar1;\n          Ordinal_923(DAT_004271c8,iVar8,iVar3,iVar8 + -1 + iVar16,iVar3 + -1 + iVar11,0xe);\n        }\n        FUN_0040ef10(1);\n      }\n      uStack_37c = uVar6;\n      goto LAB_0040ae87;\n    }\n    if (((DAT_0043ac24 < iVar7 \|\| DAT_0043ac20 < iVar21) \|\| iVar21 + iVar17 < DAT_0043ac20) \|\|\n        iVar10 + iVar7 < DAT_0043ac24) goto LAB_0040ae87;\n    if (iVar14 <= DAT_0043ac24) {\n      iVar8 = (DAT_0043ac20 - iVar21) + -2;\n      if ((-1 < iVar8) && (iVar8 = iVar8 / DAT_00420d34, iVar8 < 3)) {\n        if (iVar8 == 0) {\n          local_38c = -1;\n          iStack_380 = 1;\n          FUN_004042e0(1);\n          uStack_37c = uVar6;\n        }\n        else {\n          if (iVar8 != 1) {\n            pcVar19 = Ordinal_773_exref;\n            goto LAB_0040b221;\n          }\n          local_38c = -1;\n          iStack_380 = 6;\n          FUN_004042e0(6);\n          uStack_37c = uVar6;\n        }\n      }\n      goto LAB_0040ae87;\n    }\n    if ((int)uVar6 < 0) goto LAB_0040ae87;\n    iVar8 = local_320[uVar6 * 2];\n    DAT_004369ac = iVar8;\n    if (iStack_380 == 1) {\n      FUN_004045f0((int)(&DAT_004304c0 + iVar8 * 0x94),0,-1,1);\n      goto LAB_0040ae87;\n    }\n    if (iStack_380 != 4) {\n      _DAT_0042e73c = (&DAT_004346f0)[iVar8 * 0x11];\n      _DAT_0042e740 = (undefined2)((int)(&DAT_0041ed4c)[(&DAT_004346f0)[iVar8 * 0x11]] / 2);\n      _DAT_0042e742 = (undefined2)((int)(&DAT_004250e0)[(&DAT_004346f0)[iVar8 * 0x11]] / 2);\n      FUN_004042e0(4);\n      iStack_380 = 4;\n      local_38c = iVar8;\n      goto LAB_0040ae87;\n    }\n    DAT_004272b8 = local_38c;\n    FUN_004045f0((int)(&DAT_004304c0 + local_320[uVar6 * 2] * 0x94),3,local_38c,1);\n    FUN_0040ef10(2);\n  }\n  pcVar9 = FUN_0040e650(0x1c);\n  uVar6 = 0xffffffff;\n  do {\n    pcVar22 = pcVar9;\n    if (uVar6 == 0) break;\n    uVar6 = uVar6 - 1;\n    pcVar22 = pcVar9 + 1;\n    cVar4 = *pcVar9;\n    pcVar9 = pcVar22;\n  } while (cVar4 != '\\0');\n  uVar6 = ~uVar6;\n  uVar25 = 0x18;\n  pbVar18 = (byte *)(pcVar22 + -uVar6);\n  pbVar23 = abStack_35c;\n  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {\n    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;\n    pbVar18 = pbVar18 + 4;\n    pbVar23 = pbVar23 + 4;\n  }\n  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n    *pbVar23 = *pbVar18;\n    pbVar18 = pbVar18 + 1;\n    pbVar23 = pbVar23 + 1;\n  }\n  uVar6 = 0xffffffff;\n  pcVar9 = &DAT_0041c7a0;\n  do {\n    pcVar22 = pcVar9;\n    if (uVar6 == 0) break;\n    uVar6 = uVar6 - 1;\n    pcVar22 = pcVar9 + 1;\n    cVar4 = *pcVar9;\n    pcVar9 = pcVar22;\n  } while (cVar4 != '\\0');\n  uVar6 = ~uVar6;\n  iVar16 = -1;\n  pbVar18 = abStack_35c;\n  do {\n    pbVar23 = pbVar18;\n    if (iVar16 == 0) break;\n    iVar16 = iVar16 + -1;\n    pbVar23 = pbVar18 + 1;\n    bVar5 = *pbVar18;\n    pbVar18 = pbVar23;\n  } while (bVar5 != 0);\n  pbVar18 = (byte *)(pcVar22 + -uVar6);\n  pbVar23 = pbVar23 + -1;\n  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {\n    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;\n    pbVar18 = pbVar18 + 4;\n    pbVar23 = pbVar23 + 4;\n  }\n  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n    *pbVar23 = *pbVar18;\n    pbVar18 = pbVar18 + 1;\n    pbVar23 = pbVar23 + 1;\n  }\n  pcVar9 = FUN_0040e650(0x18);\n  uVar6 = 0xffffffff;\n  do {\n    pcVar22 = pcVar9;\n    if (uVar6 == 0) break;\n    uVar6 = uVar6 - 1;\n    pcVar22 = pcVar9 + 1;\n    cVar4 = *pcVar9;\n    pcVar9 = pcVar22;\n  } while (cVar4 != '\\0');\n  uVar6 = ~uVar6;\n  iVar16 = -1;\n  pbVar18 = abStack_35c;\n  do {\n    pbVar23 = pbVar18;\n    if (iVar16 == 0) break;\n    iVar16 = iVar16 + -1;\n    pbVar23 = pbVar18 + 1;\n    bVar5 = *pbVar18;\n    pbVar18 = pbVar23;\n  } while (bVar5 != 0);\n  pbVar18 = (byte *)(pcVar22 + -uVar6);\n  pbVar23 = pbVar23 + -1;\n  for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {\n    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar18;\n    pbVar18 = pbVar18 + 4;\n    pbVar23 = pbVar23 + 4;\n  }\n  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {\n    *pbVar23 = *pbVar18;\n    pbVar18 = pbVar18 + 1;\n    pbVar23 = pbVar23 + 1;\n  }\n  FUN_00407350(abStack_35c,uVar25);\n  FUN_00402f80();\n  return -1;\n}\n\n |
| 149 | s:FUN_0040b260 | s:0040b260 | s:0040b260 | s:0040b286 | s:int FUN_0040b260(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_0040b260(void)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_0040aba0();\n  if (iVar1 < 0) {\n    return -1;\n  }\n  *(int *)(DAT_0042871c + 0x34) = iVar1;\n  FUN_00404380(4);\n  return iVar1;\n}\n\n |
| 150 | s:FUN_0040b2a0 | s:0040b2a0 | s:0040b2a0 | s:0040b714 | s:undefined FUN_0040b2a0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040b2a0(void)\n\n{\n  Ordinal_502(s_AddInventory_0041cba4,FUN_00407d30);\n  Ordinal_502(s_AnimateObject_0041cb94,FUN_00407830);\n  Ordinal_502(s_CapturedPrint_0041cb84,&LAB_00407510);\n  Ordinal_502(s_CaptureScreen_0041cb74,&LAB_004074a0);\n  Ordinal_502(s_CDAudio_0041cb6c,FUN_00402750);\n  Ordinal_502(s_CyclePalette_0041cb5c,FUN_00408fd0);\n  Ordinal_502(s_Debug_0041cb54,FUN_00409720);\n  Ordinal_502(s_DisableCursorMode_0041cb40,FUN_00404420);\n  Ordinal_502(s_Display_0041cb38,FUN_00407350);\n  Ordinal_502(s_DisplayAt_0041cb2c,&LAB_00406fe0);\n  Ordinal_502(s_DisplayMessage_0041cb1c,FUN_00407400);\n  Ordinal_502(s_DisplaySpeech_0041cb0c,FUN_004073d0);\n  Ordinal_502(s_EnableCursorMode_0041caf8,FUN_004043b0);\n  Ordinal_502(s_EndCapture_0041caec,&LAB_004074f0);\n  Ordinal_502(s_FaceCharacter_0041cadc,&LAB_00409550);\n  Ordinal_502(s_FaceLocation_0041cacc,FUN_00409490);\n  Ordinal_502(s_FadeIn_0041cac4,&LAB_00409040);\n  Ordinal_502(s_FadeOut_0041cabc,FUN_00403520);\n  Ordinal_502(s_FileClose_0041cab0,&LAB_00408ce0);\n  Ordinal_502(s_FileOpen_0041caa4,&LAB_00408cc0);\n  Ordinal_502(s_FileRead_0041ca98,&LAB_00408d30);\n  Ordinal_502(s_FileWrite_0041ca8c,&LAB_00408cf0);\n  Ordinal_502(s_GetCursorMode_0041ca7c,FUN_004090a0);\n  Ordinal_502(s_GetInvName_0041ca70,&LAB_00409320);\n  Ordinal_502(s_GetLanguageString_0041ca5c,&LAB_004096c0);\n  Ordinal_502(s_GetLocationName_0041ca4c,FUN_004090e0);\n  Ordinal_502(s_GetPlayerCharacter_0041ca38,&LAB_004093c0);\n  Ordinal_502(s_GiveScore_0041ca2c,FUN_004090b0);\n  Ordinal_502(s_InterfaceOff_0041ca1c,FUN_00408dc0);\n  Ordinal_502(s_InterfaceOn_0041ca10,FUN_00408d80);\n  Ordinal_502(s_InventoryScreen_0041ca00,&LAB_0040b290);\n  Ordinal_502(s_IsGamePaused_0041c9f0,&LAB_00408e00);\n  Ordinal_502(s_MoveCharacter_0041c9e0,&LAB_00409380);\n  Ordinal_502(s_MoveCharacterToHotspot_0041c9c8,FUN_00409620);\n  Ordinal_502(s_MoveCharacterToObject_0041c9b0,FUN_004095d0);\n  Ordinal_502(s_MoveObject_0041c9a4,&LAB_004093a0);\n  Ordinal_502(s_NewRoom_0041c99c,FUN_00408e10);\n  Ordinal_502(s_NewRoomEx_0041c990,FUN_00408e70);\n  Ordinal_502(s_ObjectOff_0041c984,FUN_00407920);\n  Ordinal_502(s_ObjectOn_0041c978,FUN_00407970);\n  Ordinal_502(s_PlayFlic_0041c96c,FUN_00407ad0);\n  Ordinal_502(s_PlayMusic_0041c960,FUN_00408ae0);\n  Ordinal_502(s_PlaySound_0041c954,FUN_00407c90);\n  Ordinal_502(s_ProcessClick_0041c944,&LAB_00408640);\n  Ordinal_502(s_QuitGame_0041c938,&LAB_00408c90);\n  Ordinal_502(s_Random_0041c930,&LAB_00409060);\n  Ordinal_502(s_RefreshMouse_0041c920,&LAB_00409070);\n  Ordinal_502(s_ReleaseCharacterView_0041c908,&LAB_00409440);\n  Ordinal_502(s_RestartGame_0041c8fc,&LAB_00402ee0);\n  Ordinal_502(s_RestoreGameDialog_0041c8e8,FUN_00403000);\n  Ordinal_502(s_RunDialog_0041c8dc,FUN_00407d70);\n  Ordinal_502(s_SaveGameDialog_0041c8cc,&LAB_00403050);\n  Ordinal_502(s_SaveScreenShot_0041c8bc,&LAB_004075e0);\n  Ordinal_502(s_SetCharacterView_0041c8a8,FUN_004093d0);\n  Ordinal_502(s_SetCursorMode_0041c898,FUN_00404380);\n  Ordinal_502(s_SetDefaultCursor_0041c884,FUN_00404330);\n  Ordinal_502(s_SetDialogOption_0041c874,&LAB_00408f10);\n  Ordinal_502(s_SetGameSpeed_0041c864,&LAB_00408ee0);\n  Ordinal_502(s_SetMouseCursor_0041c854,FUN_004042e0);\n  Ordinal_502(s_SetObjectFrame_0041c844,&LAB_004076b0);\n  Ordinal_502(s_SetObjectGraphic_0041c830,&LAB_004079c0);\n  Ordinal_502(s_SetObjectView_0041c820,FUN_00407600);\n  Ordinal_502(s_SetPalRGB_0041c814,&LAB_00409000);\n  Ordinal_502(s_SetPlayerCharacter_0041c800,&LAB_00408c30);\n  Ordinal_502(s_StopMoving_0041c7f4,FUN_00409690);\n  Ordinal_502(s_StrCat_0041c7ec,&LAB_00409910);\n  Ordinal_502(s_StrComp_0041c7e4,_strcmp);\n  Ordinal_502(s_StrCopy_0041c7dc,FUN_00410ba0);\n  Ordinal_502(s_StrLen_0041c7d4,_strlen);\n  Ordinal_502(s_interface_0041c7c8,&DAT_0042c398);\n  Ordinal_502(&DAT_0041c7c0,&DAT_004271d8);\n  Ordinal_502(s_gs_globals_0041c7b4,&DAT_004271ec);\n  Ordinal_502(s_mouse_0041c7ac,&DAT_0041ecd0);\n  Ordinal_502(s_system_0041c7a4,&DAT_004250d0);\n  return;\n}\n\n |
| 151 | s:FUN_0040b720 | s:0040b720 | s:0040b720 | s:0040b8a0 | s:undefined FUN_0040b720(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040b720(void)\n\n{\n  undefined4 uVar1;\n  int iVar2;\n  \n  DAT_0043a30c = 1;\n  DAT_0043a300 = 0;\n  FUN_00404120(1,1,0xfffffc18,0);\n  FUN_00404120(2,2,0,6);\n  if (0 < DAT_0043a2c8 && DAT_0043a2c8 != 3) {\n    FUN_00404120(2,2,0,5);\n  }\n  uVar1 = (**(code **)(*(int *)(DAT_004369bc + 0x1c) + 0x20))\n                    (DAT_004369bc,*(undefined4 *)(DAT_0042871c + 0x14),\n                     *(undefined4 *)(DAT_0042871c + 0x18));\n  FUN_00404120(2,1,uVar1,0);\n  FUN_00404660();\n  DAT_0043a30c = 2;\n  if ((((byte)DAT_0043a2b4 & 8) == 0) && (DAT_0043a254 == 0)) {\n    FUN_00404a70();\n  }\n  DAT_0041b0e4 = 0xffffffff;\n  DAT_0043a30c = 3;\n  FUN_004058f0();\n  if ((DAT_0043a2f4 != 0) && (iVar2 = FUN_00402760(), iVar2 < 0)) {\n    FUN_00402740();\n    DAT_0043a2f4 = 0;\n  }\n  DAT_0043a30c = 4;\n  FUN_00405ed0();\n  DAT_0043a30c = 5;\n  FUN_00405f80();\n  DAT_0043a30c = 6;\n  if ((0 < DAT_0043a2c8) && (FUN_00404120(3,0,0,0), DAT_0043a2c8 == 2)) {\n    FUN_00404120(2,2,0,4);\n  }\n  DAT_0043a2c8 = 0;\n  FUN_00404290(DAT_0043a2b8,(int *)&DAT_0042b650);\n  DAT_0043a2b8 = 0;\n  DAT_0043a30c = 7;\n  FUN_00406710();\n  DAT_0043a264 = DAT_0043a264 + 1;\n  do {\n  } while (DAT_0043a300 == 0);\n  return;\n}\n\n |
| 152 | s:FUN_0040b8b0 | s:0040b8b0 | s:0040b8b0 | s:0040b92b | s:bool FUN_0040b8b0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool FUN_0040b8b0(void)\n\n{\n  DWORD DVar1;\n  FILE *pFVar2;\n  int iVar3;\n  DWORD local_10;\n  int local_c;\n  int local_8;\n  int local_4;\n  \n  DVar1 = FUN_00410d14(0,&local_10);\n  if ((DVar1 != 0) \|\| ((uint)(local_8 * local_4 * local_c) < 200000)) {\n    return false;\n  }\n  pFVar2 = (FILE *)FUN_004105ce(s__tmptest_tmp_0041cbd8,&DAT_0041b274);\n  if (pFVar2 == (FILE *)0x0) {\n    return false;\n  }\n  FUN_00410234(s_just_to_test_the_drive_free_spac_0041cbb4,0x1e,1,(int *)pFVar2);\n  FUN_0041006a(pFVar2);\n  iVar3 = FUN_004190e0(s__tmptest_tmp_0041cbd8);\n  return (bool)('\\x01' - (iVar3 != 0));\n}\n\n |
| 153 | s:FUN_0040b930 | s:0040b930 | s:0040b930 | s:0040ba2e | s:undefined4 FUN_0040b930(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040b930(void)\n\n{\n  FUN_0040b720();\n  if (DAT_0043a2a8 != 0) {\n    if (DAT_0043a2a8 == 2) {\n      if (0 < *DAT_0043a288) {\n        return 0;\n      }\n      DAT_0043a2a8 = 0;\n    }\n    else if (DAT_0043a2a8 == 3) {\n      if ((char)*DAT_0043a288 != '\\0') {\n        return 0;\n      }\n      DAT_0043a2a8 = 0;\n    }\n    else if (DAT_0043a2a8 == 5) {\n      if (-1 < *DAT_0043a288) {\n        return 0;\n      }\n      DAT_0043a2a8 = 0;\n    }\n    else if (DAT_0043a2a8 == 4) {\n      if (0 < DAT_0043a298) {\n        return 0;\n      }\n      DAT_0043a2a8 = 0;\n    }\n    else {\n      FUN_00406160(s_loop_until__unknown_until_event_0041cc04);\n      if (DAT_0043a2a8 != 0) {\n        return 0;\n      }\n    }\n    FUN_00404330();\n    DAT_004271e0 = DAT_004271e0 + -1;\n    if (DAT_0043a284 == 1) {\n      FUN_004040b0(DAT_0043a28c,DAT_0043a290);\n      DAT_0043a284 = 0;\n      return 0;\n    }\n    if (DAT_0043a284 == 3) {\n      DAT_0043a284 = 0;\n      return 0xffffffff;\n    }\n    if (DAT_0043a284 == 2) {\n      FUN_00406160(s_err__user_dis__FOR_SCript_0041cbe8);\n    }\n    DAT_0043a284 = 0;\n  }\n  return 0;\n}\n\n |
| 154 | s:FUN_0040ba30 | s:0040ba30 | s:0040ba30 | s:0040ba60 | s:undefined FUN_0040ba30(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ba30(undefined4 param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  \n  FUN_00403df0(param_1,param_2);\n  DAT_0043a284 = 3;\n  iVar1 = FUN_0040b930();\n  while (iVar1 == 0) {\n    iVar1 = FUN_0040b930();\n  }\n  return;\n}\n\n |
| 155 | s:FUN_0040ba70 | s:0040ba70 | s:0040ba70 | s:0040ba7d | s:undefined4 FUN_0040ba70(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_0040ba70(void)\n\n{\n  _DAT_0043a2f8 = 0;\n  return 0xffffffff;\n}\n\n |
| 156 | s:FUN_0040c670 | s:0040c670 | s:0040c670 | s:0040c694 | s:undefined FUN_0040c670(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040c670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  Ordinal_2(&LAB_0040ba80,param_1,param_2,param_3,param_4);\n  return;\n}\n\n |
| 157 | s:FUN_0040c6a0 | s:0040c6a0 | s:0040c6a0 | s:0040c6ee | s:undefined FUN_0040c6a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_0040c6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  DAT_00428720 = 7;\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n            (DAT_004271c8,param_1,param_2,param_3,param_4,7);\n  DAT_00428720 = 0;\n  Ordinal_923(DAT_004271c8,param_1,param_2,param_3,param_4,0);\n  return;\n}\n\n |
| 158 | s:FUN_0040c6f0 | s:0040c6f0 | s:0040c6f0 | s:0040c72c | s:undefined FUN_0040c6f0(int * param_1, int * param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040c6f0(int *param_1,int *param_2,int *param_3,int *param_4)\n\n{\n  *param_1 = *param_1 * DAT_0041b0d0;\n  *param_3 = *param_3 * DAT_0041b0d0;\n  *param_2 = *param_2 * DAT_0041b0d4;\n  *param_4 = *param_4 * DAT_0041b0d4;\n  return;\n}\n\n |
| 159 | s:FUN_0040c730 | s:0040c730 | s:0040c730 | s:0040c825 | s:int FUN_0040c730(int param_1, int param_2, int param_3, int param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040c730(int param_1,int param_2,int param_3,int param_4,int param_5)\n\n{\n  int *piVar1;\n  undefined4 *puVar2;\n  int iVar3;\n  int iVar4;\n  \n  FUN_0040c6f0(&param_1,&param_2,&param_3,&param_4);\n  iVar4 = -1;\n  iVar3 = 0;\n  piVar1 = &DAT_0043a508;\n  do {\n    if (*piVar1 == 0) {\n      iVar4 = iVar3;\n      if (-1 < iVar3) goto LAB_0040c77e;\n      break;\n    }\n    piVar1 = piVar1 + 4;\n    iVar3 = iVar3 + 1;\n  } while ((int)piVar1 < 0x43a558);\n  FUN_00406160(s_Too_many_windows_created__0041d358);\n  iVar3 = iVar4;\nLAB_0040c77e:\n  DAT_0043a6e8 = DAT_0043a6e8 + 1;\n  FUN_0040ef10(2);\n  param_5 = param_5 + 4;\n  param_3 = param_3 + -2;\n  param_4 = param_4 + 4;\n  param_2 = param_2 + -2;\n  iVar4 = iVar3 * 0x10;\n  puVar2 = FUN_00401090(param_2,param_3,param_4 + param_2,param_5 + param_3);\n  (&DAT_0043a508)[iVar3 * 4] = puVar2;\n  *(int *)(&DAT_0043a50c + iVar4) = param_2;\n  *(int *)(&DAT_0043a510 + iVar4) = param_3;\n  FUN_0040c6a0(param_2 + 1,param_3 + 1,param_2 + -1 + param_4,param_3 + -1 + param_5);\n  FUN_0040ef10(1);\n  *(int *)(&DAT_0043a514 + iVar4) = DAT_0041d350;\n  DAT_0041d350 = iVar3;\n  return iVar3;\n}\n\n |
| 160 | s:FUN_0040c830 | s:0040c830 | s:0040c830 | s:0040c893 | s:undefined FUN_0040c830(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040c830(int param_1)\n\n{\n  int iVar1;\n  \n  FUN_0040ef10(2);\n  iVar1 = param_1 * 0x10;\n  DAT_0041d350 = *(undefined4 *)(&DAT_0043a514 + iVar1);\n  FUN_00401680(*(undefined4 *)(&DAT_0043a50c + iVar1),*(undefined4 *)(&DAT_0043a510 + iVar1),\n               (undefined4 *)(&DAT_0043a508)[param_1 * 4],0);\n  Ordinal_541((&DAT_0043a508)[param_1 * 4]);\n  FUN_0040ef10(1);\n  (&DAT_0043a508)[param_1 * 4] = 0;\n  DAT_0043a6e8 = DAT_0043a6e8 + -1;\n  return;\n}\n\n |
| 161 | s:FUN_0040c8a0 | s:0040c8a0 | s:0040c8a0 | s:0040c946 | s:undefined4 FUN_0040c8a0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040c8a0(void)\n\n{\n  int iVar1;\n  undefined4 uVar2;\n  int *piVar3;\n  int local_4;\n  \n  DAT_0043a6e4 = 0;\n  local_4 = 0;\n  piVar3 = &DAT_0043a558;\n  while (((iVar1 = *piVar3, iVar1 == 0 \|\| (DAT_0041d350 != *(int *)(iVar1 + 0x1c))) \|\|\n         (DAT_0043ac24 <= *(int *)(iVar1 + 8) \|\|\n          ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) <= DAT_0043ac20 \|\|\n           *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 8) <= DAT_0043ac24) \|\|\n          DAT_0043ac20 <= *(int *)(iVar1 + 4))))) {\n    piVar3 = piVar3 + 1;\n    local_4 = local_4 + 1;\n    if (0x43a5a7 < (int)piVar3) {\n      return 0;\n    }\n  }\n  DAT_0043a6f0 = local_4;\n  uVar2 = (**(code **)(*(int *)(&DAT_0043a558)[local_4] + 4))();\n  return uVar2;\n}\n\n |
| 162 | s:FUN_0040c950 | s:0040c950 | s:0040c950 | s:0040c984 | s:int FUN_0040c950(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040c950(uint param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  \n  iVar2 = 0;\n  piVar3 = &DAT_0043a558;\n  while (((iVar1 = *piVar3, iVar1 == 0 \|\| (*(int *)(iVar1 + 0x1c) != DAT_0041d350)) \|\|\n         ((*(uint *)(iVar1 + 0x18) & param_1) == 0))) {\n    piVar3 = piVar3 + 1;\n    iVar2 = iVar2 + 1;\n    if (0x43a5a7 < (int)piVar3) {\n      return -1;\n    }\n  }\n  return iVar2;\n}\n\n |
| 163 | s:FUN_0040c990 | s:0040c990 | s:0040c990 | s:0040cb18 | s:undefined4 FUN_0040c990(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040c990(int *param_1)\n\n{\n  undefined4 *puVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int *piVar5;\n  uint uVar6;\n  \n  FUN_004013d0(0);\n  piVar5 = &DAT_0043a558;\n  do {\n    if (*piVar5 != 0) {\n      FUN_0040ef10(2);\n      puVar1 = (undefined4 *)*piVar5;\n      if ((DAT_0041d350 == puVar1[7]) && (*(char *)((int)puVar1 + 0x22) != '\\0')) {\n        *(undefined1 *)((int)puVar1 + 0x22) = 0;\n        (**(code **)*puVar1)();\n      }\n      FUN_0040ef10(1);\n    }\n    piVar5 = piVar5 + 1;\n  } while ((int)piVar5 < 0x43a5a8);\n  do {\n    param_1[1] = -1;\n    *param_1 = 0;\n    DAT_0043a6e4 = 0;\n    iVar2 = Ordinal_773();\n    if (iVar2 != 0) {\n      uVar3 = Ordinal_921();\n      uVar3 = uVar3 & 0xff;\n      if (uVar3 == 0) {\n        uVar3 = Ordinal_921();\n        uVar3 = (uVar3 & 0xff) + 300;\n      }\n      if (uVar3 == 0xd) {\n        uVar6 = 0x100;\nLAB_0040ca39:\n        iVar2 = FUN_0040c950(uVar6);\n        param_1[1] = iVar2;\n        *param_1 = 1;\n      }\n      else {\n        if (uVar3 == 0x1b) {\n          uVar6 = 0x200;\n          goto LAB_0040ca39;\n        }\n        iVar2 = FUN_0040c950(2);\n        if (uVar3 < 0x174 \|\| (iVar2 < 0 \|\| 0x17d < uVar3)) {\n          iVar2 = FUN_0040c950(4);\n          if (-1 < iVar2) {\n            uVar6 = 4;\n            goto LAB_0040ca99;\n          }\n        }\n        else {\n          uVar6 = 2;\nLAB_0040ca99:\n          iVar2 = FUN_0040c950(uVar6);\n          (**(code **)(*(int *)(&DAT_0043a558)[iVar2] + 8))(0x5b,uVar3,0);\n        }\n      }\n      if (param_1[1] < 0) {\n        *param_1 = 2;\n        param_1[2] = uVar3;\n      }\n    }\n    iVar2 = FUN_0040f180();\n    if ((iVar2 != -1) && (iVar4 = FUN_0040c8a0(), iVar2 = DAT_0043a6f0, iVar4 != 0)) {\n      *param_1 = 1;\n      param_1[1] = iVar2;\n    }\n    if (DAT_0043a6e4 != 0) {\n      *param_1 = DAT_0043a6e4;\n      param_1[1] = DAT_0043a6f0;\n    }\n    if (0 < *param_1) {\n      return 0;\n    }\n    FUN_0040ef10(0);\n    FUN_00406710();\n  } while( true );\n}\n\n |
| 164 | s:FUN_0040cb20 | s:0040cb20 | s:0040cb20 | s:0040ce29 | s:int FUN_0040cb20(undefined4 param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, char * param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_0040cb20(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,\n            char *param_7)\n\n{\n  char cVar1;\n  int *piVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  int iVar5;\n  uint uVar6;\n  int iVar7;\n  char *pcVar8;\n  char *pcVar9;\n  int iStack_4;\n  \n  FUN_0040c6f0((int *)&param_2,&param_3,&param_4,&param_5);\n  iVar7 = -1;\n  iVar5 = 1;\n  piVar2 = &DAT_0043a55c;\n  do {\n    if (*piVar2 == 0) {\n      iVar7 = iVar5;\n      if (-1 < iVar5) goto LAB_0040cb80;\n      break;\n    }\n    piVar2 = piVar2 + 1;\n    iVar5 = iVar5 + 1;\n  } while ((int)piVar2 < 0x43a5a8);\n  FUN_00406160(s_Too_many_controls_created_0041d394);\n  iVar5 = iVar7;\nLAB_0040cb80:\n  pcVar8 = param_7;\n  uVar3 = param_2 & 0xff;\n  if (uVar3 == 1) {\n    if (param_5 == -1) {\n      iVar7 = FUN_00401510(param_7,DAT_00429554);\n      param_5 = iVar7 + 0x14;\n    }\n    puVar4 = operator_new(0x44);\n    if (puVar4 != (undefined4 *)0x0) {\n      puVar4[3] = param_5;\n      puVar4[4] = param_6 + 1;\n      uVar3 = 0xffffffff;\n      *(undefined1 *)(puVar4 + 8) = 1;\n      *(undefined1 *)((int)puVar4 + 0x21) = 1;\n      *puVar4 = &PTR_FUN_0041a24c;\n      puVar4[1] = param_3;\n      puVar4[2] = param_4;\n      puVar4[5] = 0;\n      do {\n        pcVar9 = pcVar8;\n        if (uVar3 == 0) break;\n        uVar3 = uVar3 - 1;\n        pcVar9 = pcVar8 + 1;\n        cVar1 = *pcVar8;\n        pcVar8 = pcVar9;\n      } while (cVar1 != '\\0');\n      uVar3 = ~uVar3;\n      pcVar8 = pcVar9 + -uVar3;\n      pcVar9 = (char *)(puVar4 + 9);\n      for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n        pcVar8 = pcVar8 + 4;\n        pcVar9 = pcVar9 + 4;\n      }\n      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n        *pcVar9 = *pcVar8;\n        pcVar8 = pcVar8 + 1;\n        pcVar9 = pcVar9 + 1;\n      }\n      (&DAT_0043a558)[iVar5] = puVar4;\n      goto LAB_0040cddc;\n    }\n  }\n  else {\n    if (uVar3 == 2) {\n      puVar4 = operator_new(0x84);\n      if (puVar4 == (undefined4 *)0x0) {\n        (&DAT_0043a558)[iVar5] = 0;\n      }\n      else {\n        puVar4[3] = param_5;\n        puVar4[2] = param_4;\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_0041a240;\n        puVar4[1] = param_3;\n        puVar4[4] = param_6;\n        iVar7 = param_6 - (param_6 + -4) % DAT_0043a238;\n        puVar4[4] = iVar7;\n        iVar7 = (iVar7 + -4) / DAT_0043a238;\n        puVar4[9] = 0;\n        puVar4[10] = 0;\n        puVar4[0xc] = 0;\n        puVar4[0xb] = iVar7;\n        (&DAT_0043a558)[iVar5] = puVar4;\n      }\n      goto LAB_0040cddc;\n    }\n    if (uVar3 == 3) {\n      puVar4 = operator_new(0x74);\n      if (puVar4 != (undefined4 *)0x0) {\n        uVar3 = 0xffffffff;\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_0041a234;\n        do {\n          pcVar8 = param_7;\n          if (uVar3 == 0) break;\n          uVar3 = uVar3 - 1;\n          pcVar8 = param_7 + 1;\n          cVar1 = *param_7;\n          param_7 = pcVar8;\n        } while (cVar1 != '\\0');\n        uVar3 = ~uVar3;\n        param_7 = (char *)(puVar4 + 9);\n        pcVar8 = pcVar8 + -uVar3;\n        pcVar9 = param_7;\n        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n          pcVar8 = pcVar8 + 4;\n          pcVar9 = pcVar9 + 4;\n        }\n        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n          *pcVar9 = *pcVar8;\n          pcVar8 = pcVar8 + 1;\n          pcVar9 = pcVar9 + 1;\n        }\n        puVar4[2] = param_4;\n        puVar4[1] = param_3;\n        puVar4[3] = param_5;\n        puVar4[4] = DAT_0043a238;\n        (&DAT_0043a558)[iStack_4] = puVar4;\n        iVar5 = iStack_4;\n        goto LAB_0040cddc;\n      }\n    }\n    else {\n      if (uVar3 != 4) {\n        FUN_00406160(s_Unknown_control_type_requested_0041d374);\n        goto LAB_0040cddc;\n      }\n      puVar4 = operator_new(0x58);\n      if (puVar4 != (undefined4 *)0x0) {\n        *(undefined1 *)(puVar4 + 8) = 1;\n        *(undefined1 *)((int)puVar4 + 0x21) = 1;\n        *puVar4 = &PTR_LAB_0041a228;\n        puVar4[1] = param_3;\n        puVar4[2] = param_4;\n        puVar4[3] = param_5;\n        if (param_7 == (char *)0x0) {\n          *(undefined1 *)(puVar4 + 9) = 0;\n          puVar4[4] = DAT_0043a238 + 1;\n          (&DAT_0043a558)[iVar5] = puVar4;\n        }\n        else {\n          uVar3 = 0xffffffff;\n          pcVar8 = param_7;\n          do {\n            pcVar9 = pcVar8;\n            if (uVar3 == 0) break;\n            uVar3 = uVar3 - 1;\n            pcVar9 = pcVar8 + 1;\n            cVar1 = *pcVar8;\n            pcVar8 = pcVar9;\n          } while (cVar1 != '\\0');\n          uVar3 = ~uVar3;\n          pcVar8 = pcVar9 + -uVar3;\n          pcVar9 = (char *)(puVar4 + 9);\n          for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {\n            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;\n            pcVar8 = pcVar8 + 4;\n            pcVar9 = pcVar9 + 4;\n          }\n          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n            *pcVar9 = *pcVar8;\n            pcVar8 = pcVar8 + 1;\n            pcVar9 = pcVar9 + 1;\n          }\n          puVar4[4] = DAT_0043a238 + 1;\n          (&DAT_0043a558)[iVar5] = puVar4;\n        }\n        goto LAB_0040cddc;\n      }\n    }\n  }\n  (&DAT_0043a558)[iVar5] = 0;\nLAB_0040cddc:\n  *(uint *)((&DAT_0043a558)[iVar5] + 0x18) = param_2;\n  FUN_004013d0(0);\n  *(undefined4 *)((&DAT_0043a558)[iVar5] + 0x1c) = DAT_0041d350;\n  FUN_0040ef10(2);\n  (*(code *)**(undefined4 **)(&DAT_0043a558)[iVar5])();\n  FUN_0040ef10(1);\n  return iVar5;\n}\n\n |
| 165 | s:FUN_0040ce30 | s:0040ce30 | s:0040ce30 | s:0040cfa5 | s:undefined FUN_0040ce30(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_0040ce30(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  char *pcVar4;\n  \n  FUN_00401000(0);\n  DAT_00428720 = 7;\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x34))\n            (DAT_004271c8,*(int *)(param_1 + 4),*(int *)(param_1 + 8),\n             *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),\n             *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),7);\n  DAT_00428720 = DAT_0041d348;\n  if (*(int *)(param_1 + 0x14) != 0) {\n    DAT_00428720 = DAT_0041d34c;\n  }\n  Ordinal_923(DAT_004271c8,*(int *)(param_1 + 4),*(int *)(param_1 + 8),\n              *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),\n              *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),DAT_00428720);\n  if (*(int *)(param_1 + 0x14) == 0) {\n    DAT_00428720 = DAT_0041d34c;\n  }\n  else {\n    DAT_00428720 = DAT_0041d348;\n  }\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))\n            (DAT_004271c8,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),\n             *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),\n             DAT_00428720);\n  (**(code **)(*(int *)(DAT_004271c8 + 0x1c) + 0x30))\n            (DAT_004271c8,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),\n             *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + -1 + *(int *)(param_1 + 0x10),\n             DAT_00428720);\n  pcVar4 = (char *)(param_1 + 0x24);\n  iVar2 = *(int *)(param_1 + 8) + 2;\n  iVar3 = DAT_00429554;\n  iVar1 = FUN_00401510(pcVar4,DAT_00429554);\n  FUN_004015d0((*(int *)(param_1 + 0xc) / 2 - iVar1 / 2) + *(int *)(param_1 + 4),iVar2,iVar3,pcVar4)\n  ;\n  DAT_00428720 = ~-((*(uint *)(param_1 + 0x18) & 0x100) != 0) & (byte)DAT_0041d344;\n  Ordinal_923(DAT_004271c8,*(int *)(param_1 + 4) + -1,*(int *)(param_1 + 8) + -1,\n              *(int *)(param_1 + 4) + 1 + *(int *)(param_1 + 0xc),\n              *(int *)(param_1 + 8) + 1 + *(int *)(param_1 + 0x10),DAT_00428720);\n  return;\n}\n\n |
| 166 | s:FUN_0040d3a0 | s:0040d3a0 | s:0040d3a0 | s:0040d45a | s:undefined4 FUN_0040d3a0(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __fastcall FUN_0040d3a0(undefined4 *param_1)\n\n{\n  int iVar1;\n  \n  if (param_1[3] + -8 + param_1[1] < DAT_0043ac20) {\n    iVar1 = param_1[10];\n    if (iVar1 < 1 \|\| (int)param_1[4] / 2 <= DAT_0043ac24 - param_1[2]) {\n      if ((int)param_1[4] / 2 < DAT_0043ac24 - param_1[2] && param_1[0xb] + iVar1 < (int)param_1[9])\n      {\n        param_1[10] = iVar1 + 1;\n      }\n    }\n    else {\n      param_1[10] = iVar1 + -1;\n    }\n  }\n  else {\n    iVar1 = ((DAT_0043ac24 - param_1[2]) + -2) / DAT_0043a238 + param_1[10];\n    param_1[0xc] = iVar1;\n    if ((int)param_1[9] <= iVar1) {\n      param_1[0xc] = param_1[9] + -1;\n    }\n  }\n  FUN_0040ef10(2);\n  (**(code **)*param_1)();\n  FUN_0040ef10(1);\n  DAT_0043a6e4 = 3;\n  return 0;\n}\n\n |
| 167 | s:FUN_0040d980 | s:0040d980 | s:0040d980 | s:0040d9a1 | s:undefined FUN_0040d980(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040d980(int param_1)\n\n{\n  FUN_00410e51((LPVOID)(&DAT_0043a558)[param_1]);\n  (&DAT_0043a558)[param_1] = 0;\n  return;\n}\n\n |
| 168 | s:FUN_0040d9b0 | s:0040d9b0 | s:0040d9b0 | s:0040d9d7 | s:undefined4 FUN_0040d9b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_0040d9b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  undefined4 uVar1;\n  \n  if ((int *)(&DAT_0043a558)[param_1] == (int *)0x0) {\n    return 0xffffffff;\n  }\n  uVar1 = (**(code **)(*(int *)(&DAT_0043a558)[param_1] + 8))(param_2,param_3,param_4);\n  return uVar1;\n}\n\n |
| 169 | s:FUN_0040d9e0 | s:0040d9e0 | s:0040d9e0 | s:0040da41 | s:undefined4 FUN_0040d9e0(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040d9e0(LPCSTR param_1,char *param_2)\n\n{\n  char cVar1;\n  uint uVar2;\n  uint uVar3;\n  char *pcVar4;\n  char *pcVar5;\n  \n  DAT_0041d354 = FUN_00410e5c(param_1,(uint *)&DAT_0043a328);\n  if (DAT_0041d354 == (HANDLE)0xffffffff) {\n    return 0xffffffff;\n  }\n  *(undefined4 *)(param_2 + 0xfc) = DAT_0043a334;\n  uVar2 = 0xffffffff;\n  param_2[0x100] = '\\0';\n  param_2[0x101] = '\\0';\n  param_2[0x102] = '\\0';\n  param_2[0x103] = '\\0';\n  pcVar4 = &DAT_0043a33c;\n  do {\n    pcVar5 = pcVar4;\n    if (uVar2 == 0) break;\n    uVar2 = uVar2 - 1;\n    pcVar5 = pcVar4 + 1;\n    cVar1 = *pcVar4;\n    pcVar4 = pcVar5;\n  } while (cVar1 != '\\0');\n  uVar2 = ~uVar2;\n  pcVar4 = pcVar5 + -uVar2;\n  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined4 *)param_2 = *(undefined4 *)pcVar4;\n    pcVar4 = pcVar4 + 4;\n    param_2 = param_2 + 4;\n  }\n  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {\n    *param_2 = *pcVar4;\n    pcVar4 = pcVar4 + 1;\n    param_2 = param_2 + 1;\n  }\n  return 0;\n}\n\n |
| 170 | s:FUN_0040da50 | s:0040da50 | s:0040da50 | s:0040da6d | s:undefined FUN_0040da50(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040da50(void)\n\n{\n  if (DAT_0041d354 != (HANDLE)0xffffffff) {\n    FUN_00410feb(DAT_0041d354);\n  }\n  DAT_0041d354 = (HANDLE)0xffffffff;\n  return;\n}\n\n |
| 171 | s:FUN_0040da70 | s:0040da70 | s:0040da70 | s:0040dad3 | s:undefined4 FUN_0040da70(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040da70(char *param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  uint uVar3;\n  uint uVar4;\n  char *pcVar5;\n  char *pcVar6;\n  \n  iVar2 = FUN_00410f26(DAT_0041d354,(uint *)&DAT_0043a328);\n  if (iVar2 == -1) {\n    FUN_0040da50();\n    return 0xffffffff;\n  }\n  *(undefined4 *)(param_1 + 0xfc) = DAT_0043a334;\n  uVar3 = 0xffffffff;\n  param_1[0x100] = '\\0';\n  param_1[0x101] = '\\0';\n  param_1[0x102] = '\\0';\n  param_1[0x103] = '\\0';\n  pcVar5 = &DAT_0043a33c;\n  do {\n    pcVar6 = pcVar5;\n    if (uVar3 == 0) break;\n    uVar3 = uVar3 - 1;\n    pcVar6 = pcVar5 + 1;\n    cVar1 = *pcVar5;\n    pcVar5 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar3 = ~uVar3;\n  pcVar5 = pcVar6 + -uVar3;\n  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *(undefined4 *)param_1 = *(undefined4 *)pcVar5;\n    pcVar5 = pcVar5 + 4;\n    param_1 = param_1 + 4;\n  }\n  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *param_1 = *pcVar5;\n    pcVar5 = pcVar5 + 1;\n    param_1 = param_1 + 1;\n  }\n  return 0;\n}\n\n |
| 172 | s:FUN_0040dae0 | s:0040dae0 | s:0040dae0 | s:0040dd05 | s:undefined FUN_0040dae0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040dae0(int param_1)\n\n{\n  char cVar1;\n  int iVar2;\n  uint *puVar3;\n  FILE *pFVar4;\n  uint uVar5;\n  undefined4 uVar6;\n  int iVar7;\n  int iVar8;\n  int iVar9;\n  char *pcVar10;\n  undefined4 local_104;\n  int local_8;\n  int local_4;\n  \n  DAT_0043a6f4 = 0;\n  DAT_0043a320 = 0;\n  iVar2 = FUN_0040d9e0(s_agssave___0041d3e8,(char *)&local_104);\n  do {\n    if (iVar2 != 0) {\nLAB_0040dc28:\n      FUN_0040da50();\n      if (0x13 < DAT_0043a6f4) {\n        DAT_0043a320 = 1;\n      }\n      iVar2 = DAT_0043a6f4 + -1;\n      iVar8 = 0;\n      iVar7 = DAT_0043a6f4;\n      if (0 < iVar2) {\n        do {\n          iVar9 = 0;\n          if (0 < iVar2) {\n            do {\n              if ((uint)(&DAT_0043a690)[iVar9] < (uint)(&DAT_0043a694)[iVar9]) {\n                FUN_0040d9b0(param_1,4,iVar9,&DAT_0043a5b4);\n                FUN_0040d9b0(param_1,4,iVar9 + 1,&DAT_0043a4c8);\n                FUN_0040d9b0(param_1,5,iVar9 + 1,&DAT_0043a5b4);\n                FUN_0040d9b0(param_1,5,iVar9,&DAT_0043a4c8);\n                uVar6 = (&DAT_0043a474)[iVar9];\n                (&DAT_0043a474)[iVar9] = (&DAT_0043a478)[iVar9];\n                iVar7 = DAT_0043a6f4;\n                (&DAT_0043a478)[iVar9] = uVar6;\n                uVar6 = (&DAT_0043a690)[iVar9];\n                (&DAT_0043a690)[iVar9] = (&DAT_0043a694)[iVar9];\n                (&DAT_0043a694)[iVar9] = uVar6;\n              }\n              iVar9 = iVar9 + 1;\n            } while (iVar9 < iVar7 + -1);\n          }\n          iVar8 = iVar8 + 1;\n          iVar2 = iVar7 + -1;\n        } while (iVar8 < iVar2);\n      }\n      return;\n    }\n    if (0x13 < DAT_0043a6f4) {\n      DAT_0043a320 = 1;\n      goto LAB_0040dc28;\n    }\n    puVar3 = FUN_00410900(&local_104,&DAT_0041d3e4);\n    if (puVar3 == (uint *)0x0) {\n      pFVar4 = (FILE *)FUN_004105ce((LPCSTR)&local_104,&DAT_0041b270);\n      FUN_004101a8((int *)pFVar4,DAT_0041b124,1);\n      uVar5 = FUN_004105e1((undefined4 *)pFVar4);\n      DAT_0043a5b4 = (char)uVar5;\n      if (DAT_0043a5b4 != '\\0') {\n        pcVar10 = &DAT_0043a5b4;\n        do {\n          pcVar10 = pcVar10 + 1;\n          uVar5 = FUN_004105e1((undefined4 *)pFVar4);\n          *pcVar10 = (char)uVar5;\n        } while ((char)uVar5 != '\\0');\n      }\n      FUN_0041006a(pFVar4);\n      FUN_0040d9b0(param_1,1,0,&DAT_0043a5b4);\n      iVar2 = DAT_0043a6f4;\n      uVar5 = 0xffffffff;\n      pcVar10 = (char *)&local_104;\n      do {\n        if (uVar5 == 0) break;\n        uVar5 = uVar5 - 1;\n        cVar1 = *pcVar10;\n        pcVar10 = pcVar10 + 1;\n      } while (cVar1 != '\\0');\n      uVar6 = FUN_00410709((void *)((int)register0x00000010 + (~uVar5 - 0x107)),\n                           (void *)((int)register0x00000010 + (~uVar5 - 0x107)));\n      (&DAT_0043a474)[iVar2] = uVar6;\n      DAT_0043a6f4 = DAT_0043a6f4 + 1;\n      (&DAT_0043a690)[iVar2] = local_8 * 0x10000 + local_4;\n      iVar2 = FUN_0040da70((char *)&local_104);\n    }\n    else {\n      iVar2 = FUN_0040da70((char *)&local_104);\n    }\n  } while( true );\n}\n\n |
| 173 | s:FUN_0040dd10 | s:0040dd10 | s:0040dd10 | s:0040de9f | s:undefined4 FUN_0040dd10(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_0040dd10(void)\n\n{\n  int iVar1;\n  char *pcVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  char *unaff_EDI;\n  int iVar7;\n  undefined4 uVar8;\n  char *pcVar9;\n  int local_c;\n  int local_8;\n  \n  iVar4 = DAT_0043a238;\n  iVar6 = DAT_0041d340 / 2;\n  iVar7 = DAT_0041d33c / 2;\n  iVar1 = FUN_0040c730(iVar7 + -100,iVar6 + -0x3c,200,0x78,(int)unaff_EDI);\n  pcVar9 = (char *)0x1f;\n  pcVar2 = FUN_0040e650(0x1f);\n  iVar3 = FUN_0040cb20(0x101,iVar7 + 0x23U,iVar6 + -0x37,0x3c,10,(int)pcVar2,pcVar9);\n  pcVar9 = (char *)0x1a;\n  pcVar2 = FUN_0040e650(0x1a);\n  iVar4 = FUN_0040cb20(0x201,iVar7 + 0x23U,iVar4 + 10 + iVar6 + -0x3c,0x3c,10,(int)pcVar2,pcVar9);\n  iVar5 = FUN_0040cb20(2,iVar7 - 0x5aU,iVar6 + -0x1e,0x78,0x50,0,unaff_EDI);\n  pcVar9 = (char *)0x32;\n  pcVar2 = FUN_0040e650(0x32);\n  iVar6 = FUN_0040cb20(3,iVar7 - 0x5aU,iVar6 + -0x37,0x78,0,(int)pcVar2,pcVar9);\n  FUN_0040d9b0(iVar5,2,0,0);\n  FUN_0040dae0(iVar5);\n  _DAT_0043a6e0 = (undefined4 *)0x0;\n  uVar8 = 0xffffffff;\n  do {\n    FUN_0040c990(&local_c);\n  } while (local_c != 1);\n  if (local_8 == iVar3) {\n    iVar7 = FUN_0040d9b0(iVar5,3,0,0);\n    if (iVar7 < DAT_0043a6f4) {\n      iVar7 = FUN_0040d9b0(iVar5,3,0,0);\n      uVar8 = (&DAT_0043a474)[iVar7];\n      FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,uVar8);\n      _DAT_0043a6e0 = &DAT_0043a440;\n      goto LAB_0040de6d;\n    }\n  }\n  else if (local_8 != iVar4) goto LAB_0040de6d;\n  _DAT_0043a6e0 = (undefined4 *)0x0;\nLAB_0040de6d:\n  FUN_0040d980(iVar6);\n  FUN_0040d980(iVar5);\n  FUN_0040d980(iVar3);\n  FUN_0040d980(iVar4);\n  FUN_0040c830(iVar1);\n  return uVar8;\n}\n\n |
| 174 | s:FUN_0040dea0 | s:0040dea0 | s:0040dea0 | s:0040df55 | s:undefined FUN_0040dea0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040dea0(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  void *this;\n  char *unaff_EDI;\n  char *pcVar5;\n  char *pcVar6;\n  int local_c [3];\n  \n  pcVar6 = (char *)0x3c;\n  iVar1 = FUN_0040c730(0x3c,0x50,200,0x28,(int)unaff_EDI);\n  pcVar5 = (char *)0x101;\n  iVar2 = FUN_0040cb20(0x101,0xc3,0x55,0x3c,10,0x41d3f4,pcVar6);\n  iVar3 = FUN_0040cb20(4,0x46,0x6d,0x78,0,0,pcVar5);\n  iVar4 = FUN_0040cb20(3,0x46,0x55,0x78,0,param_1,unaff_EDI);\n  do {\n    FUN_0040c990(local_c);\n  } while (local_c[0] != 1);\n  FUN_0040d9b0(iVar3,1,0,&DAT_0043a4c8);\n  FUN_0040d980(iVar4);\n  FUN_0040d980(iVar3);\n  FUN_0040d980(iVar2);\n  FUN_0040c830(iVar1);\n  FUN_00410709(this,&DAT_0043a4c8);\n  return;\n}\n\n |
| 175 | s:FUN_0040df60 | s:0040df60 | s:0040df60 | s:0040e4ef | s:int FUN_0040df60(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint FUN_0040df60(void)\n\n{\n  char cVar1;\n  byte bVar2;\n  char *pcVar3;\n  int iVar4;\n  int iVar5;\n  undefined4 uVar6;\n  int iVar7;\n  byte *pbVar8;\n  uint uVar9;\n  uint uVar10;\n  uint uVar11;\n  int *piVar12;\n  int iVar13;\n  byte *pbVar14;\n  char *unaff_EDI;\n  int *piVar15;\n  bool bVar16;\n  char *pcVar17;\n  char *pcVar18;\n  int iVar19;\n  undefined1 *puVar20;\n  int local_a4;\n  int local_a0;\n  int local_9c;\n  int local_94;\n  int local_8c;\n  int local_84;\n  int local_7c;\n  int local_74 [4];\n  int local_64;\n  int local_5c;\n  int local_58;\n  char local_50 [80];\n  \n  pcVar3 = FUN_0040e650(0x20);\n  uVar9 = 0xffffffff;\n  do {\n    pcVar17 = pcVar3;\n    if (uVar9 == 0) break;\n    uVar9 = uVar9 - 1;\n    pcVar17 = pcVar3 + 1;\n    cVar1 = *pcVar3;\n    pcVar3 = pcVar17;\n  } while (cVar1 != '\\0');\n  uVar9 = ~uVar9;\n  iVar19 = 0x33;\n  piVar12 = (int *)(pcVar17 + -uVar9);\n  piVar15 = local_74;\n  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {\n    *piVar15 = *piVar12;\n    piVar12 = piVar12 + 1;\n    piVar15 = piVar15 + 1;\n  }\n  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {\n    *(char *)piVar15 = (char)*piVar12;\n    piVar12 = (int *)((int)piVar12 + 1);\n    piVar15 = (int *)((int)piVar15 + 1);\n  }\n  pcVar3 = FUN_0040e650(0x33);\n  iVar4 = DAT_0043a238;\n  uVar9 = 0xffffffff;\n  do {\n    pcVar17 = pcVar3;\n    if (uVar9 == 0) break;\n    uVar9 = uVar9 - 1;\n    pcVar17 = pcVar3 + 1;\n    cVar1 = *pcVar3;\n    pcVar3 = pcVar17;\n  } while (cVar1 != '\\0');\n  uVar9 = ~uVar9;\n  pcVar3 = pcVar17 + -uVar9;\n  pcVar17 = local_50;\n  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {\n    *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n    pcVar3 = pcVar3 + 4;\n    pcVar17 = pcVar17 + 4;\n  }\n  iVar13 = DAT_0041d340 / 2;\n  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {\n    *pcVar17 = *pcVar3;\n    pcVar3 = pcVar3 + 1;\n    pcVar17 = pcVar17 + 1;\n  }\n  uVar9 = DAT_0041d33c / 2;\n  iVar7 = iVar13 + -0x37;\n  FUN_0040c730(uVar9 - 100,iVar13 + -0x3c,200,0x78,iVar19);\n  pcVar18 = (char *)0x1a;\n  pcVar3 = FUN_0040e650(0x1a);\n  pcVar17 = (char *)0x201;\n  iVar19 = FUN_0040cb20(0x201,uVar9 + 0x23,iVar4 + 10 + iVar13 + -0x3c,0x3c,10,(int)pcVar3,pcVar18);\n  iVar4 = FUN_0040cb20(2,uVar9 - 0x5a,iVar13 + -0x14,0x78,0x50,0,pcVar17);\n  local_a4 = 0;\n  FUN_0040d9b0(iVar4,2,0,0);\n  FUN_0040dae0(iVar4);\n  if (DAT_0043a320 == 0) {\n    local_a4 = FUN_0040cb20(4,uVar9 - 0x5a,iVar13 + -0x1f,0x78,0,0,unaff_EDI);\n  }\n  else {\n    pcVar3 = FUN_0040e650(0x21);\n    uVar10 = 0xffffffff;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    piVar12 = (int *)(pcVar17 + -uVar10);\n    piVar15 = local_74;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *piVar15 = *piVar12;\n      piVar12 = piVar12 + 1;\n      piVar15 = piVar15 + 1;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *(char *)piVar15 = (char)*piVar12;\n      piVar12 = (int *)((int)piVar12 + 1);\n      piVar15 = (int *)((int)piVar15 + 1);\n    }\n    pcVar3 = FUN_0040e650(0x34);\n    uVar10 = 0xffffffff;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    pcVar3 = pcVar17 + -uVar10;\n    pcVar17 = local_50;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n      pcVar3 = pcVar3 + 4;\n      pcVar17 = pcVar17 + 4;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *pcVar17 = *pcVar3;\n      pcVar3 = pcVar3 + 1;\n      pcVar17 = pcVar17 + 1;\n    }\n    iVar7 = iVar13 + -0x3a;\n  }\n  pcVar3 = (char *)0x101;\n  iVar5 = FUN_0040cb20(0x101,uVar9 + 0x23,iVar13 + -0x37,0x3c,10,(int)local_74,unaff_EDI);\n  FUN_0040cb20(3,uVar9 - 0x5a,iVar7,0x78,0,(int)local_50,pcVar3);\n  _DAT_0043a6e0 = (undefined4 *)0x0;\n  if (DAT_0043a6f4 < 1) {\n    DAT_0043a4c8 = 0;\n  }\n  else {\n    FUN_0040d9b0(iVar4,4,0,&DAT_0043a4c8);\n  }\n  FUN_0040d9b0(local_a4,2,0,&DAT_0043a4c8);\n  local_a0 = -1;\n  while (FUN_0040c990(&local_5c), local_5c != 1) {\n    if (local_5c == 3) {\n      puVar20 = &DAT_0043a4c8;\n      uVar6 = FUN_0040d9b0(iVar4,3,0,0);\n      FUN_0040d9b0(iVar4,4,uVar6,puVar20);\n      FUN_0040d9b0(local_a4,2,0,&DAT_0043a4c8);\n    }\n  }\n  local_9c = iVar4;\n  if (local_58 != iVar5) {\n    if (local_58 == iVar19) {\n      _DAT_0043a6e0 = (undefined4 *)0x0;\n    }\n    goto LAB_0040e4aa;\n  }\n  local_94 = FUN_0040d9b0(iVar4,3,0,0);\n  FUN_0040d9b0(local_a4,1,0,&DAT_0043a4c8);\n  iVar19 = DAT_0043a6f4;\n  if (DAT_0043a6f4 < 1) {\n    uVar10 = 0xffffffff;\n    pcVar3 = s__NOSAVEGAMENAME_0041d418;\n    do {\n      pcVar17 = pcVar3;\n      if (uVar10 == 0) break;\n      uVar10 = uVar10 - 1;\n      pcVar17 = pcVar3 + 1;\n      cVar1 = *pcVar3;\n      pcVar3 = pcVar17;\n    } while (cVar1 != '\\0');\n    uVar10 = ~uVar10;\n    pcVar3 = pcVar17 + -uVar10;\n    pcVar17 = (char *)&DAT_0043a440;\n    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {\n      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar3;\n      pcVar3 = pcVar3 + 4;\n      pcVar17 = pcVar17 + 4;\n    }\n    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {\n      *pcVar17 = *pcVar3;\n      pcVar3 = pcVar3 + 1;\n      pcVar17 = pcVar17 + 1;\n    }\n  }\n  else {\n    FUN_0040d9b0(iVar4,4,local_94,&DAT_0043a440);\n    iVar19 = DAT_0043a6f4;\n  }\n  if (DAT_0043a320 == 0) {\n    pbVar14 = (byte *)&DAT_0043a440;\n    pbVar8 = &DAT_0043a4c8;\n    do {\n      bVar2 = *pbVar8;\n      bVar16 = bVar2 < *pbVar14;\n      if (bVar2 != *pbVar14) {\nLAB_0040e3f6:\n        iVar13 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);\n        goto LAB_0040e3fb;\n      }\n      if (bVar2 == 0) break;\n      bVar2 = pbVar8[1];\n      bVar16 = bVar2 < pbVar14[1];\n      if (bVar2 != pbVar14[1]) goto LAB_0040e3f6;\n      pbVar8 = pbVar8 + 2;\n      pbVar14 = pbVar14 + 2;\n    } while (bVar2 != 0);\n    iVar13 = 0;\nLAB_0040e3fb:\n    if (iVar13 == 0) {\n      local_a0 = (&DAT_0043a474)[local_94];\n      DAT_0043a440._0_1_ = '\\0';\n      goto LAB_0040e453;\n    }\n    local_9c = 0;\n    if (0 < iVar19) {\n      piVar12 = &DAT_0043a474;\n      do {\n        if (local_9c < *piVar12) {\n          local_9c = *piVar12;\n        }\n        piVar12 = piVar12 + 1;\n        iVar19 = iVar19 + -1;\n      } while (iVar19 != 0);\n      if (0x5a < local_9c) {\n        FUN_00406160(s_Save_game_directory_overflow_0041d3f8);\n      }\n    }\n    local_9c = local_9c + 1;\n    FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,local_9c);\n    if ((char)DAT_0043a440 == '\\0') goto LAB_0040e453;\n  }\n  else {\n    local_7c = FUN_0040c730(uVar9 - 0x5f,iVar13 + -0x28,0xbe,0x41,(int)unaff_EDI);\n    pcVar18 = (char *)0x22;\n    uVar10 = uVar9 - 0x50;\n    pcVar3 = FUN_0040e650(0x22);\n    pcVar17 = (char *)0x3;\n    iVar19 = FUN_0040cb20(3,uVar10,iVar13 + -0x23,0xa0,0,(int)pcVar3,pcVar18);\n    local_8c = FUN_0040cb20(3,uVar9 - 0x46,iVar13 + -0x1a,0xa0,0,0x43a440,pcVar17);\n    pcVar18 = (char *)0x23;\n    pcVar3 = FUN_0040e650(0x23);\n    pcVar17 = (char *)0x3;\n    local_84 = FUN_0040cb20(3,uVar10,iVar13 + -0xf,0xa0,0,(int)pcVar3,pcVar18);\n    iVar7 = FUN_0040cb20(4,uVar10,iVar13 + -5,0xa0,0,0x43a440,pcVar17);\n    pcVar17 = (char *)0x21;\n    pcVar3 = FUN_0040e650(0x21);\n    iVar5 = FUN_0040cb20(0x101,uVar9 - 0x46,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);\n    pcVar17 = (char *)0x1a;\n    pcVar3 = FUN_0040e650(0x1a);\n    iVar13 = FUN_0040cb20(0x201,uVar9,iVar13 + 10,0x3c,10,(int)pcVar3,pcVar17);\n    do {\n      FUN_0040c990(local_74 + 3);\n    } while (local_74[3] != 1);\n    FUN_0040d9b0(iVar7,1,0,&DAT_0043a4c8);\n    FUN_0040d980(iVar13);\n    FUN_0040d980(iVar5);\n    FUN_0040d980(iVar7);\n    FUN_0040d980(local_84);\n    FUN_0040d980(local_8c);\n    FUN_0040d980(iVar19);\n    FUN_0040c830(local_7c);\n    DAT_0043a440._0_1_ = '\\0';\n    if (local_64 == iVar13) {\n      _DAT_0043a6e0 = (undefined4 *)0x0;\n      goto LAB_0040e4aa;\n    }\n    local_a0 = (&DAT_0043a474)[local_94];\nLAB_0040e453:\n    FUN_004105fb((undefined1 *)&DAT_0043a440,PTR_s_agssave__03d_0041b11c,local_9c);\n  }\n  _DAT_0043a6e0 = &DAT_0043a440;\n  _DAT_0043a4c4 = &DAT_0043a4c8;\n  local_a4 = local_a0;\nLAB_0040e4aa:\n  FUN_0040d980(local_a4);\n  FUN_0040d980(local_7c);\n  FUN_0040d980(iVar4);\n  FUN_0040d980(local_94);\n  FUN_0040d980(local_8c);\n  FUN_0040c830(local_84);\n  return local_9c;\n}\n\n |
| 176 | s:FUN_0040e4f0 | s:0040e4f0 | s:0040e4f0 | s:0040e5ca | s:bool FUN_0040e4f0(int param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_0040e4f0(int param_1,int param_2,int param_3)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  char *unaff_EDI;\n  int iVar4;\n  char *pcVar5;\n  char *pcVar6;\n  \n  pcVar6 = (char *)0x50;\n  iVar1 = FUN_0040c730(0x50,0x50,0xa0,0x28,(int)unaff_EDI);\n  pcVar5 = (char *)0x3;\n  iVar2 = FUN_0040cb20(3,0x5a,0x55,0x96,0,param_1,pcVar6);\n  iVar3 = FUN_0040cb20((-(uint)(param_3 != 0) & 0xfffffe00) + 0x301,0x5a,0x69,0x3c,10,param_2,pcVar5\n                      );\n  iVar4 = 0;\n  if (param_3 != 0) {\n    iVar4 = FUN_0040cb20(0x201,0xa5,0x69,0x3c,10,param_3,unaff_EDI);\n  }\n  DAT_0043a5a8 = 0;\n  do {\n    FUN_0040c990(&DAT_0043a5a8);\n  } while (DAT_0043a5a8 != 1);\n  if (iVar4 != 0) {\n    FUN_0040d980(iVar4);\n  }\n  FUN_0040d980(iVar3);\n  FUN_0040d980(iVar2);\n  FUN_0040c830(iVar1);\n  return DAT_0043a5ac == iVar3;\n}\n\n |
| 177 | s:FUN_0040e5d0 | s:0040e5d0 | s:0040e5d0 | s:0040e64e | s:undefined FUN_0040e5d0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040e5d0(void)\n\n{\n  char cVar1;\n  char *pcVar2;\n  char *pcVar3;\n  uint uVar4;\n  uint uVar5;\n  char *pcVar6;\n  char local_20 [16];\n  char local_10 [16];\n  \n  pcVar2 = FUN_0040e650(0x25);\n  uVar4 = 0xffffffff;\n  do {\n    pcVar6 = pcVar2;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar6 = pcVar2 + 1;\n    cVar1 = *pcVar2;\n    pcVar2 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar2 = pcVar6 + -uVar4;\n  pcVar6 = local_10;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;\n    pcVar2 = pcVar2 + 4;\n    pcVar6 = pcVar6 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar6 = *pcVar2;\n    pcVar2 = pcVar2 + 1;\n    pcVar6 = pcVar6 + 1;\n  }\n  pcVar2 = FUN_0040e650(0x26);\n  uVar4 = 0xffffffff;\n  do {\n    pcVar6 = pcVar2;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar6 = pcVar2 + 1;\n    cVar1 = *pcVar2;\n    pcVar2 = pcVar6;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar2 = local_10;\n  pcVar6 = pcVar6 + -uVar4;\n  pcVar3 = local_20;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;\n    pcVar6 = pcVar6 + 4;\n    pcVar3 = pcVar3 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar3 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    pcVar3 = pcVar3 + 1;\n  }\n  pcVar6 = local_20;\n  pcVar3 = FUN_0040e650(0x36);\n  FUN_0040e4f0((int)pcVar3,(int)pcVar2,(int)pcVar6);\n  return;\n}\n\n |
| 178 | s:FUN_0040e650 | s:0040e650 | s:0040e650 | s:0040e7f3 | s:char * FUN_0040e650(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_0040e650(int param_1)\n\n{\n  char cVar1;\n  byte bVar2;\n  FILE *pFVar3;\n  uint uVar4;\n  int iVar5;\n  undefined4 unaff_ESI;\n  char *pcVar6;\n  bool bVar7;\n  int local_c8;\n  byte abStack_c4 [196];\n  \n  if (param_1 == DAT_0041d43c) {\n    return DAT_0043a6fc;\n  }\n  DAT_0041d43c = param_1;\n  pFVar3 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041d2dc);\n  uVar4 = DAT_0043a8f8 & 0x80000001;\n  bVar7 = uVar4 == 0;\n  if ((int)uVar4 < 0) {\n    bVar7 = (uVar4 - 1 \| 0xfffffffe) == 0xffffffff;\n  }\n  DAT_0043a6fc = &DAT_0043a7fc;\n  if (!bVar7) {\n    DAT_0043a6fc = &DAT_0043a700;\n  }\n  DAT_0043a8f8 = DAT_0043a8f8 + 1;\n  if (pFVar3 == (FILE *)0x0) {\n    FUN_00406160(s_Language_file_not_found__Version_0041d47c);\n  }\n  *DAT_0043a6fc = '\\0';\n  bVar2 = (byte)pFVar3->_flag;\n  while ((bVar2 & 0x10) == 0) {\n    FUN_004110a2((char *)abStack_c4,199,(undefined4 *)pFVar3);\n    iVar5 = FUN_004192a0(abStack_c4,s_end_of_file_0041d470,(void *)0x5);\n    if (iVar5 == 0) break;\n    if ((abStack_c4[0] != 0x3b) &&\n       (FUN_0041106e((char *)abStack_c4,(byte *)s__d______s_0041d464,&local_c8), local_c8 == param_1\n       )) {\n      uVar4 = 0xffffffff;\n      pcVar6 = DAT_0043a6fc;\n      goto code_r0x0040e768;\n    }\n    bVar2 = (byte)pFVar3->_flag;\n  }\n  FUN_0041006a(pFVar3);\n  return s__language_string_not_found__0041d448;\n  while( true ) {\n    uVar4 = uVar4 - 1;\n    cVar1 = *pcVar6;\n    pcVar6 = pcVar6 + 1;\n    if (cVar1 == '\\0') break;\ncode_r0x0040e768:\n    if (uVar4 == 0) break;\n  }\n  cVar1 = DAT_0043a6fc[~uVar4 - 2];\n  do {\n    if (cVar1 != '\\\\') {\n      FUN_0041006a(pFVar3);\n      return DAT_0043a6fc;\n    }\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_0043a6fc;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    FUN_004105fb(DAT_0043a6fc + (~uVar4 - 2),&DAT_0041d444,unaff_ESI);\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_0043a6fc;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    FUN_004110a2(DAT_0043a6fc + (~uVar4 - 1),100,(undefined4 *)pFVar3);\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_0043a6fc;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    DAT_0043a6fc[~uVar4 - 2] = '\\0';\n    uVar4 = 0xffffffff;\n    pcVar6 = DAT_0043a6fc;\n    do {\n      if (uVar4 == 0) break;\n      uVar4 = uVar4 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    cVar1 = DAT_0043a6fc[~uVar4 - 2];\n  } while( true );\n}\n\n |
| 179 | s:FUN_0040e800 | s:0040e800 | s:0040e800 | s:0040e8c4 | s:undefined FUN_0040e800(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040e800(char *param_1)\n\n{\n  char *_Str1;\n  FILE *pFVar1;\n  int iVar2;\n  undefined4 unaff_ESI;\n  \n  _Str1 = (char *)FUN_004110f9((uchar *)s_LANGUAGE_0041d5ac);\n  if ((_Str1 == (char *)0x0) && (_Str1 = param_1, param_1 == (char *)0x0)) {\n    _Str1 = &DAT_0041d440;\n  }\n  FUN_004105fb(s_notinitialized_0041d428,(byte *)s_aclang_s_dat_0041d59c,_Str1);\n  pFVar1 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041b270);\n  while( true ) {\n    if (pFVar1 != (FILE *)0x0) {\n      FUN_0041006a(pFVar1);\n      return;\n    }\n    iVar2 = __strcmpi(_Str1,&DAT_0041d1a0);\n    if (iVar2 == 0) break;\n    if (_Str1 == &DAT_0041d440) {\n      _Str1 = &DAT_0041d1a0;\n    }\n    else {\n      FUN_0041064d((byte *)s_Language_definitions_for_languag_0041d544,_Str1);\n      FUN_0041934d();\n      _Str1 = &DAT_0041d440;\n    }\n    FUN_004105fb(s_notinitialized_0041d428,(byte *)s_aclang_s_dat_0041d59c,_Str1);\n    pFVar1 = (FILE *)FUN_0040ebc0(s_notinitialized_0041d428,&DAT_0041b270);\n  }\n  FUN_0041064d((byte *)s_Could_not_load_the_language_defi_0041d4b4,unaff_ESI);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040fee7(9);\n}\n\n |
| 180 | s:FUN_0040e8d0 | s:0040e8d0 | s:0040e8d0 | s:0040eaec | s:undefined4 FUN_0040e8d0(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040e8d0(LPCSTR param_1)\n\n{\n  char cVar1;\n  FILE *pFVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  int *piVar6;\n  int iVar7;\n  void *pvVar8;\n  char *pcVar9;\n  char *pcVar10;\n  int local_4;\n  \n  iVar7 = 0;\n  if (param_1 == (LPCSTR)0x0) {\n    DAT_0041d5e4._0_1_ = 0x20;\n    DAT_0041d5e4._1_1_ = 0;\n    return 0;\n  }\n  pFVar2 = (FILE *)FUN_004105ce(param_1,&DAT_0041b270);\n  if (pFVar2 == (FILE *)0x0) {\n    return 0xffffffff;\n  }\n  local_4 = 0;\n  FUN_004100c0(&DAT_0043a900,5,1,(int *)pFVar2);\n  iVar3 = _strncmp(&DAT_0043a900,&DAT_0041d64c,4);\n  if (iVar3 != 0) {\n    FUN_004101a8((int *)pFVar2,-0xc,2);\n    FUN_004100c0(&DAT_0043a900,0xc,1,(int *)pFVar2);\n    iVar3 = _strncmp(&DAT_0043a900,PTR_DAT_0041d634,0xc);\n    if (iVar3 != 0) {\n      return 0xfffffffe;\n    }\n    FUN_004101a8((int *)pFVar2,-0x10,2);\n    FUN_004100c0((char *)&local_4,4,1,(int *)pFVar2);\n    FUN_004101a8((int *)pFVar2,local_4 + 5,0);\n  }\n  uVar4 = FUN_004105e1((undefined4 *)pFVar2);\n  if (uVar4 != 6) {\n    return 0xfffffffd;\n  }\n  uVar4 = FUN_004105e1((undefined4 *)pFVar2);\n  FUN_004105e1((undefined4 *)pFVar2);\n  FUN_004100c0((char *)&DAT_0043a920,2,1,(int *)pFVar2);\n  FUN_004100c0(&DAT_0043a900,0xd,1,(int *)pFVar2);\n  DAT_0043a924 = _malloc(DAT_0043a920 * 0xd);\n  iVar3 = 0;\n  if (0 < DAT_0043a920) {\n    piVar6 = (int *)&DAT_0043a928;\n    do {\n      iVar3 = iVar3 + 1;\n      *piVar6 = (int)DAT_0043a924 + iVar7;\n      iVar7 = iVar7 + 0xd;\n      piVar6 = piVar6 + 1;\n    } while (iVar3 < DAT_0043a920);\n  }\n  FUN_004100c0(DAT_0043a928,0xd,(int)DAT_0043a920,(int *)pFVar2);\n  FUN_004100c0((char *)&DAT_0043aa68,4,(int)DAT_0043a920,(int *)pFVar2);\n  FUN_004101a8((int *)pFVar2,(int)DAT_0043a920 << 1,1);\n  DAT_0043aba8 = FUN_00410456((char *)pFVar2);\n  iVar7 = 0;\n  if (0 < DAT_0043a920 * 0xd) {\n    pvVar8 = DAT_0043a924;\n    do {\n      if (*(char *)((int)pvVar8 + iVar7) != '\\0') {\n        *(char *)((int)pvVar8 + iVar7) = *(char *)((int)pvVar8 + iVar7) - (char)uVar4;\n        pvVar8 = DAT_0043a924;\n      }\n      iVar7 = iVar7 + 1;\n    } while (iVar7 < DAT_0043a920 * 0xd);\n  }\n  uVar4 = 0xffffffff;\n  do {\n    pcVar9 = param_1;\n    if (uVar4 == 0) break;\n    uVar4 = uVar4 - 1;\n    pcVar9 = param_1 + 1;\n    cVar1 = *param_1;\n    param_1 = pcVar9;\n  } while (cVar1 != '\\0');\n  uVar4 = ~uVar4;\n  pcVar9 = pcVar9 + -uVar4;\n  pcVar10 = (char *)&DAT_0041d5e4;\n  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {\n    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;\n    pcVar9 = pcVar9 + 4;\n    pcVar10 = pcVar10 + 4;\n  }\n  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {\n    *pcVar10 = *pcVar9;\n    pcVar9 = pcVar9 + 1;\n    pcVar10 = pcVar10 + 1;\n  }\n  FUN_0041006a(pFVar2);\n  return 0;\n}\n\n |
| 181 | s:FUN_0040eaf0 | s:0040eaf0 | s:0040eaf0 | s:0040eb40 | s:undefined4 FUN_0040eaf0(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0040eaf0(char *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *puVar3;\n  \n  if (((char)DAT_0041d5e4 != ' ') && (iVar2 = 0, 0 < DAT_0043a920)) {\n    puVar3 = &DAT_0043a928;\n    do {\n      iVar1 = __strcmpi((char *)*puVar3,param_1);\n      if (iVar1 == 0) {\n        return (&DAT_0043aa68)[iVar2];\n      }\n      iVar2 = iVar2 + 1;\n      puVar3 = puVar3 + 1;\n    } while (iVar2 < DAT_0043a920);\n  }\n  return 0xffffffff;\n}\n\n |
| 182 | s:FUN_0040eb50 | s:0040eb50 | s:0040eb50 | s:0040ebbc | s:int FUN_0040eb50(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040eb50(char *param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int *piVar3;\n  int iVar4;\n  \n  if ((char)DAT_0041d5e4 == ' ') {\n    return -1;\n  }\n  iVar4 = 0;\n  if (0 < DAT_0043a920) {\n    piVar3 = &DAT_0043aa68;\n    iVar2 = DAT_0043aba8;\n    do {\n      iVar1 = __strcmpi((char *)piVar3[-0x50],param_1);\n      if (iVar1 == 0) {\n        return iVar2;\n      }\n      iVar1 = *piVar3;\n      piVar3 = piVar3 + 1;\n      iVar2 = iVar2 + iVar1;\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < DAT_0043a920);\n    if (0x3e6 < iVar4) {\n      return iVar2;\n    }\n  }\n  return -1;\n}\n\n |
| 183 | s:FUN_0040ebc0 | s:0040ebc0 | s:0040ebc0 | s:0040ecf6 | s:int * FUN_0040ebc0(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0040ebc0(LPCSTR param_1,char *param_2)\n\n{\n  int iVar1;\n  uint uVar2;\n  DWORD DVar3;\n  \n  DAT_0043a918 = 0xffffffff;\n  if (DAT_0041d638 == 2) {\n    if (*param_2 != 'r') {\n      DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);\n      goto LAB_0040eccd;\n    }\n    DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);\n    if ((DAT_0043a914 != (int *)0x0) \|\| ((char)DAT_0041d5e4 == ' ')) goto LAB_0040eccd;\n    iVar1 = FUN_0040eb50(param_1);\n    if (iVar1 < 0) goto LAB_0040eccd;\n    DAT_0043a914 = (int *)FUN_004105ce((LPCSTR)&DAT_0041d5e4,param_2);\n    DVar3 = 0;\n    iVar1 = FUN_0040eb50(param_1);\n  }\n  else {\n    iVar1 = FUN_0040eb50(param_1);\n    if (iVar1 < 1 \|\| *param_2 != 'r') {\n      DAT_0043a914 = (int *)FUN_004105ce(param_1,param_2);\n      goto LAB_0040eccd;\n    }\n    DAT_0043a914 = (int *)FUN_004105ce((LPCSTR)&DAT_0041d5e4,param_2);\n    DVar3 = 0;\n    iVar1 = FUN_0040eb50(param_1);\n  }\n  FUN_004101a8(DAT_0043a914,iVar1,DVar3);\n  DAT_0043a918 = FUN_0040eaf0(param_1);\nLAB_0040eccd:\n  if ((int)DAT_0043a918 < 0) {\n    uVar2 = FUN_004190ae((int)DAT_0043a914);\n    DAT_0043a918 = FUN_00419036(uVar2);\n  }\n  return DAT_0043a914;\n}\n\n |
| 184 | s:FUN_0040ed00 | s:0040ed00 | s:0040ed00 | s:0040ed38 | s:undefined FUN_0040ed00(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ed00(uint param_1,int *param_2)\n\n{\n  if ((DAT_0043abbc < 1) \|\| (DAT_0043abc0 = DAT_0043abc0 + 1, DAT_0043abc0 <= DAT_0043abbc)) {\n    DAT_0043abb8 = DAT_0043abb8 + 1;\n    FUN_00410403(param_1,param_2);\n  }\n  return;\n}\n\n |
| 185 | s:FUN_0040ed40 | s:0040ed40 | s:0040ed40 | s:0040ee96 | s:undefined FUN_0040ed40(int * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ed40(int *param_1,int *param_2)\n\n{\n  int *piVar1;\n  char cVar2;\n  void *pvVar3;\n  uint uVar4;\n  int iVar5;\n  uint uVar6;\n  undefined4 unaff_EDI;\n  uint local_8;\n  uint local_4;\n  \n  piVar1 = param_1;\n  DAT_0043abc0 = 0;\n  pvVar3 = _malloc(0x1000);\n  if (pvVar3 == (void *)0x0) {\n    FUN_0041064d((byte *)s_insufficient_memory_0041d654,unaff_EDI);\n                    /* WARNING: Subroutine does not return */\n    FUN_0040fee7(4);\n  }\n  uVar6 = 0xff0;\n  while( true ) {\n    iVar5 = piVar1[1];\n    piVar1[1] = iVar5 + -1;\n    if (iVar5 + -1 < 0) {\n      param_1 = (int *)FUN_004111b8(piVar1);\n    }\n    else {\n      param_1 = (int *)(uint)*(byte *)*piVar1;\n      *piVar1 = (int)((byte *)*piVar1 + 1);\n    }\n    if (param_1 == (int *)0xffffffff) break;\n    local_4 = 1;\n    do {\n      if (((uint)param_1 & local_4) == 0) {\n        iVar5 = piVar1[1];\n        piVar1[1] = iVar5 + -1;\n        if (iVar5 + -1 < 0) {\n          uVar4 = FUN_004111b8(piVar1);\n          cVar2 = (char)uVar4;\n        }\n        else {\n          cVar2 = *(char *)*piVar1;\n          *piVar1 = (int)((char *)*piVar1 + 1);\n        }\n        *(char *)(uVar6 + (int)pvVar3) = cVar2;\n        FUN_0040ed00((int)cVar2,param_2);\n        uVar6 = uVar6 + 1 & 0xfff;\n      }\n      else {\n        local_8 = 0;\n        FUN_004100c0((char *)&local_8,2,1,piVar1);\n        iVar5 = ((int)local_8 >> 0xc & 0xfU) + 3;\n        local_8 = (uVar6 - local_8) - 1 & 0xfff;\n        if (iVar5 != 0) {\n          do {\n            cVar2 = *(char *)(local_8 + (int)pvVar3);\n            *(char *)(uVar6 + (int)pvVar3) = cVar2;\n            FUN_0040ed00((int)cVar2,param_2);\n            local_8 = local_8 + 1 & 0xfff;\n            uVar6 = uVar6 + 1 & 0xfff;\n            iVar5 = iVar5 + -1;\n          } while (iVar5 != 0);\n        }\n      }\n      local_4 = local_4 << 1;\n    } while ((char)local_4 != '\\0');\n  }\n  FUN_00410427(pvVar3);\n  return;\n}\n\n |
| 186 | s:FUN_0040eea0 | s:0040eea0 | s:0040eea0 | s:0040ef04 | s:undefined FUN_0040eea0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040eea0(void)\n\n{\n  Ordinal_896();\n  DAT_0043ac20 = (DAT_004250c0 / 0x140) * *(int *)Ordinal_844_exref;\n  DAT_0043ac24 = (DAT_004271b8 / 200) * *(int *)Ordinal_845_exref;\n  if (DAT_004250c0 <= DAT_0043ac20) {\n    DAT_0043ac20 = DAT_004250c0 + -1;\n  }\n  return;\n}\n\n |
| 187 | s:FUN_0040ef10 | s:0040ef10 | s:0040ef10 | s:0040f12e | s:undefined FUN_0040ef10(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ef10(int param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  \n  iVar3 = **(int **)(&DAT_0043abc8 + DAT_0043ac1d * 4);\n  iVar2 = (*(int **)(&DAT_0043abc8 + DAT_0043ac1d * 4))[1];\n  iVar4 = DAT_0043ac20 - DAT_0043ac30;\n  iVar1 = DAT_0043ac24 - DAT_0043ac34;\n  FUN_0040eea0();\n  DAT_0043ac20 = DAT_0043ac20 - DAT_0043ac28;\n  DAT_0043ac24 = DAT_0043ac24 - DAT_0043ac2c;\n  if (DAT_004250c0 <= DAT_0043ac20 + iVar3) {\n    iVar3 = DAT_004250c0 - DAT_0043ac20;\n  }\n  if (DAT_004271b8 <= DAT_0043ac24 + iVar2) {\n    iVar2 = DAT_004271b8 - DAT_0043ac24;\n  }\n  Ordinal_971(DAT_004271c8,0,0,DAT_004250c0 + -1,DAT_004271b8 + -1);\n  if (DAT_0043ac1c == -1 && param_1 == 0) {\n    if (DAT_0043ac24 != iVar1 \|\| DAT_0043ac20 != iVar4) {\n      FUN_00401680(iVar4,iVar1,DAT_0043ac18,0);\n      Ordinal_541(DAT_0043ac18);\n      DAT_0043ac18 = FUN_00401090(DAT_0043ac20,DAT_0043ac24,DAT_0043ac20 + iVar3,\n                                  DAT_0043ac24 + iVar2);\n      FUN_00401680(DAT_0043ac20,DAT_0043ac24,*(undefined4 **)(&DAT_0043abc8 + DAT_0043ac1d * 4),1);\n    }\n  }\n  else if (param_1 == 1 && DAT_0043ac1c == '\\0') {\n    DAT_0043ac18 = FUN_00401090(DAT_0043ac20,DAT_0043ac24,DAT_0043ac20 + iVar3,DAT_0043ac24 + iVar2)\n    ;\n    FUN_00401680(DAT_0043ac20,DAT_0043ac24,*(undefined4 **)(&DAT_0043abc8 + DAT_0043ac1d * 4),1);\n    DAT_0043ac1c = -1;\n  }\n  else if (DAT_0043ac1c == -1 && param_1 == 2) {\n    FUN_00401680(iVar4,iVar1,DAT_0043ac18,0);\n    Ordinal_541(DAT_0043ac18);\n    DAT_0043ac1c = '\\0';\n  }\n  DAT_0043ac20 = DAT_0043ac20 + DAT_0043ac28;\n  DAT_0043ac24 = DAT_0043ac24 + DAT_0043ac2c;\n  DAT_0043ac30 = DAT_0043ac28;\n  DAT_0043ac34 = DAT_0043ac2c;\n  return;\n}\n\n |
| 188 | s:FUN_0040f130 | s:0040f130 | s:0040f130 | s:0040f177 | s:int FUN_0040f130(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040f130(int param_1,int param_2,int param_3,int param_4)\n\n{\n  return -(uint)(((param_1 <= DAT_0043ac20 && param_2 <= DAT_0043ac24) && DAT_0043ac20 <= param_3)\n                && DAT_0043ac24 <= param_4);\n}\n\n |
| 189 | s:FUN_0040f180 | s:0040f180 | s:0040f180 | s:0040f1d6 | s:undefined4 FUN_0040f180(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_0040f180(void)\n\n{\n  undefined4 uVar1;\n  \n  uVar1 = 0xffffffff;\n  Ordinal_896();\n  if (0 < DAT_0043ac38 && 0 < *(int *)Ordinal_835_exref) {\n    return 0xffffffff;\n  }\n  if (((byte)*Ordinal_835_exref & 1) != 0) {\n    uVar1 = 0;\n  }\n  if (((byte)*Ordinal_835_exref & 2) != 0) {\n    uVar1 = 1;\n  }\n  if (((byte)*Ordinal_835_exref & 4) != 0) {\n    uVar1 = 2;\n  }\n  DAT_0043ac38 = *(undefined4 *)Ordinal_835_exref;\n  return uVar1;\n}\n\n |
| 190 | s:FUN_0040f1e0 | s:0040f1e0 | s:0040f1e0 | s:0040f1fe | s:int FUN_0040f1e0(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040f1e0(int param_1)\n\n{\n  Ordinal_896();\n  return -(uint)((*(uint *)(&DAT_0041a258 + param_1 * 4) & *(uint *)Ordinal_835_exref) != 0);\n}\n\n |
| 191 | s:FUN_0040f200 | s:0040f200 | s:0040f200 | s:0040f21d | s:undefined FUN_0040f200(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl\nFUN_0040f200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  Ordinal_996(param_1,param_2,param_3,param_4);\n  return;\n}\n\n |
| 192 | s:FUN_0040f220 | s:0040f220 | s:0040f220 | s:0040f233 | s:undefined FUN_0040f220(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040f220(undefined4 param_1,undefined4 param_2)\n\n{\n  Ordinal_906(param_1,param_2);\n  return;\n}\n\n |
| 193 | s:FUN_0040f240 | s:0040f240 | s:0040f240 | s:0040f253 | s:undefined FUN_0040f240(undefined4 param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040f240(undefined4 param_1,undefined4 param_2)\n\n{\n  DAT_0043ac28 = param_1;\n  DAT_0043ac2c = param_2;\n  return;\n}\n\n |
| 194 | s:FUN_0040f260 | s:0040f260 | s:0040f260 | s:0040f28b | s:int FUN_0040f260(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_0040f260(void)\n\n{\n  int iVar1;\n  \n  iVar1 = Ordinal_744();\n  if (iVar1 < 2) {\n    return 0;\n  }\n  FUN_0040f200(0,0,0x13f,199);\n  return iVar1;\n}\n\n |
| 195 | s:FUN_0040f290 | s:0040f290 | s:0040f290 | s:0040f2b1 | s:undefined FUN_0040f290(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040f290(void)\n\n{\n  DAT_0043b5ac = _malloc(4000);\n  DAT_0043b5b0 = _malloc(4000);\n  return;\n}\n\n |
| 196 | s:FUN_0040f310 | s:0040f310 | s:0040f310 | s:0040f35f | s:bool FUN_0040f310(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nbool __cdecl\nFUN_0040f310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)\n\n{\n  _DAT_0043ac3c = 0xffffffff;\n  _DAT_0043ac40 = 0xffffffff;\n  DAT_0043b5b8 = 0;\n  Ordinal_560(DAT_0043b5b4,param_1,param_2,param_3,param_4,0,&LAB_0040f2c0);\n  return DAT_0043b5b8 == 0;\n}\n\n |
| 197 | s:FUN_0040f360 | s:0040f360 | s:0040f360 | s:0040f5c7 | s:undefined4 FUN_0040f360(undefined4 param_1, int param_2, int param_3, int param_4, int * param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_0040f360(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)\n\n{\n  char cVar1;\n  double dVar2;\n  int *piVar3;\n  int iVar4;\n  int iVar5;\n  undefined4 uVar6;\n  int *piVar7;\n  int *piVar8;\n  longlong lVar9;\n  undefined4 local_c;\n  int local_8;\n  \n  DAT_0043b5b4 = param_5;\n  DAT_0043ac44 = (int *)0xffffffff;\n  piVar3 = (int *)Ordinal_507(*param_5);\n  Ordinal_469(DAT_0043b5b4,piVar3,0,0,0,0,*piVar3,piVar3[1]);\n  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_1,param_2);\n  if (iVar4 == 0) {\n    Ordinal_541();\n    return 0;\n  }\n  iVar4 = 0;\n  if (0 < *piVar3) {\n    do {\n      local_8 = 0;\n      if (0 < piVar3[1]) {\n        do {\n          iVar5 = (*(code *)piVar3[9])();\n          cVar1 = *(char *)(iVar5 + iVar4);\n          (**(code **)(piVar3[7] + 8))();\n          if (cVar1 != '\\0') {\n            iVar5 = (*(code *)piVar3[8])();\n            *(undefined1 *)(iVar5 + iVar4) = 1;\n            (**(code **)(piVar3[7] + 8))();\n          }\n          local_8 = local_8 + 1;\n        } while (local_8 < piVar3[1]);\n      }\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < *piVar3);\n  }\n  Ordinal_619(piVar3,param_1,param_2);\n  iVar4 = (**(code **)(piVar3[7] + 0x20))(piVar3,param_3,param_4);\n  if (iVar4 == 0xe8) {\n    Ordinal_541();\n    return 1;\n  }\n  piVar8 = (int *)0x0;\n  param_2 = 99999;\n  param_5 = piVar3;\n  if (0 < *piVar3) {\n    do {\n      iVar4 = 0xe;\n      if (0xe < piVar3[1]) {\n        do {\n          iVar5 = (**(code **)(piVar3[7] + 0x20))(piVar3,piVar8);\n          if (iVar5 == 0xe8) {\n            dVar2 = (double)((iVar4 - param_4) * (iVar4 - param_4) +\n                            ((int)piVar8 - param_3) * ((int)piVar8 - param_3));\n            if (dVar2 <= _DAT_0041a290) {\n              if (_DAT_0041a288 <= dVar2) {\n                lVar9 = __ftol();\n                uVar6 = (undefined4)lVar9;\n              }\n              else {\n                uVar6 = 0x80000001;\n                **(undefined4 **)Ordinal_449_exref = 0x22;\n              }\n            }\n            else {\n              **(undefined4 **)Ordinal_449_exref = 0x22;\n              uVar6 = 0x7fffffff;\n            }\n            piVar7 = FUN_0040f5d0(&local_c,uVar6);\n            iVar5 = (*piVar7 >> 0xf & 1U) + (*piVar7 >> 0x10);\n            if (iVar5 < param_2) {\n              param_2 = iVar5;\n              param_5 = piVar8;\n              local_8 = iVar4;\n            }\n          }\n          iVar4 = iVar4 + 5;\n        } while (iVar4 < piVar3[1]);\n      }\n      piVar8 = (int *)((int)piVar8 + 5);\n    } while ((int)piVar8 < *piVar3);\n    if (param_2 < 90000) {\n      DAT_0043ac44 = param_5;\n      DAT_0043ac48 = local_8;\n    }\n  }\n  Ordinal_541();\n  return 0;\n}\n\n |
| 198 | s:FUN_0040f5d0 | s:0040f5d0 | s:0040f5d0 | s:0040f5e6 | s:undefined4 * FUN_0040f5d0(undefined4 * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_0040f5d0(undefined4 *param_1,undefined4 param_2)\n\n{\n  undefined4 uVar1;\n  \n  uVar1 = Ordinal_626(param_2);\n  *param_1 = uVar1;\n  return param_1;\n}\n\n |
| 199 | s:FUN_0040f5f0 | s:0040f5f0 | s:0040f5f0 | s:0040f862 | s:int FUN_0040f5f0(int param_1, int param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0040f5f0(int param_1,int param_2,int param_3,int param_4)\n\n{\n  byte bVar1;\n  int iVar2;\n  int iVar3;\n  bool bVar4;\n  undefined3 extraout_var;\n  int iVar5;\n  int *piVar6;\n  uint uVar7;\n  uint uVar8;\n  int iVar9;\n  int local_4;\n  \n  iVar3 = param_2;\n  iVar2 = param_1;\n  if ((*(byte *)((&DAT_0043ac4c)[param_2] + param_1) & 0x80) != 0) {\n    return 0;\n  }\n  if (20000 < DAT_0043b5c0) {\n    return 0;\n  }\n  DAT_0043b5c0 = DAT_0043b5c0 + 1;\n  bVar4 = FUN_0040f310(param_1,param_2,param_3,param_4);\n  if (CONCAT31(extraout_var,bVar4) != 0) {\n    DAT_0043b5cc = param_2;\n    DAT_0043b5c8 = param_1;\n    DAT_0043b5c0 = DAT_0043b5c0 + -1;\n    DAT_0043b5c4 = 0;\n    return 2;\n  }\n  iVar9 = 1;\n  uVar7 = param_1 - param_3 >> 0x1f;\n  uVar8 = param_2 - param_4 >> 0x1f;\n  if ((int)((param_1 - param_3 ^ uVar7) - uVar7) < (int)((param_2 - param_4 ^ uVar8) - uVar8)) {\n    iVar9 = ((param_2 <= param_4) - 1 & 0xfffffffe) + 3;\n  }\n  else if (param_3 < param_1) {\n    iVar9 = 0;\n  }\n  else if (param_1 < param_3) {\n    iVar9 = 2;\n  }\n  local_4 = 0;\nLAB_0040f6c5:\n  piVar6 = DAT_0043b5b4;\nLAB_0040f6cb:\n  param_2 = iVar3;\n  if (iVar9 == 0) {\n    param_1 = iVar2 + -1;\n  }\n  else if (iVar9 == 2) {\n    param_1 = iVar2 + 1;\n  }\n  else {\n    param_1 = iVar2;\n    if (iVar9 == 3) {\n      param_2 = iVar3 + 1;\n    }\n    else {\n      if (iVar9 != 1) goto LAB_0040f70c;\n      param_2 = iVar3 + -1;\n    }\n  }\nLAB_0040f70c:\n  local_4 = local_4 + 1;\n  if (5 < local_4) {\n    DAT_0043b5c0 = DAT_0043b5c0 + -1;\n    return 0;\n  }\n  if (((param_2 < piVar6[1] && param_1 < *piVar6) && -1 < param_2) && -1 < param_1) {\n    iVar5 = (**(code **)(piVar6[7] + 0x20))(piVar6,param_1,param_2);\n    if (iVar5 != 0) {\n      bVar1 = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2);\n      if ((bVar1 & (byte)(1 << ((byte)iVar9 & 0x1f))) == 0) goto code_r0x0040f773;\n    }\n    piVar6 = DAT_0043b5b4;\n  }\n  if (DAT_0043b5bc == 0) {\n    iVar9 = iVar9 + 1;\n    if (3 < iVar9) {\n      iVar9 = 0;\n    }\n  }\n  else {\n    iVar9 = iVar9 + -1;\n    if (iVar9 < 0) {\n      iVar9 = 3;\n    }\n  }\n  goto LAB_0040f6cb;\ncode_r0x0040f773:\n  *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = '\\x01' << ((byte)iVar9 & 0x1f) \| bVar1;\n  *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) \| 0x80;\n  iVar5 = FUN_0040f5f0(param_1,param_2,param_3,param_4);\n  if (iVar5 != 0) {\n    DAT_0043b5c0 = DAT_0043b5c0 + -1;\n    *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) = *(byte *)((&DAT_0043ac4c)[iVar3] + iVar2) & 0x7f;\n    if (iVar5 == 2) {\n      *(int *)(DAT_0043b5ac + DAT_0043b5c4 * 4) = iVar2;\n      *(int *)(DAT_0043b5b0 + DAT_0043b5c4 * 4) = iVar3;\n      DAT_0043b5c4 = DAT_0043b5c4 + 1;\n      return ((DAT_0043b5c4 < 999) - 1 & 0xfffffffe) + 2;\n    }\n    return 1;\n  }\n  goto LAB_0040f6c5;\n}\n\n |
| 200 | s:FUN_0040f870 | s:0040f870 | s:0040f870 | s:0040f997 | s:bool FUN_0040f870(int param_1, int param_2, int * param_3, int * param_4, int param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_0040f870(int param_1,int param_2,int *param_3,int *param_4,int param_5)\n\n{\n  int iVar1;\n  int iVar2;\n  uint uVar3;\n  undefined4 *puVar4;\n  \n  if ((param_5 == 0) &&\n     (iVar2 = (**(code **)(DAT_0043b5b4[7] + 0x20))(DAT_0043b5b4,*param_3,*param_4), iVar2 == 0)) {\n    return false;\n  }\n  iVar2 = DAT_0043b5b4[1];\n  iVar1 = *DAT_0043b5b4;\n  puVar4 = DAT_0043ac4c;\n  for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *puVar4 = 0;\n    puVar4 = puVar4 + 1;\n  }\n  for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n    *(undefined1 *)puVar4 = 0;\n    puVar4 = (undefined4 *)((int)puVar4 + 1);\n  }\n  DAT_0043b5c4 = 0;\n  if (DAT_0043b5bc == 0) {\n    DAT_0041d698 = 1;\n    DAT_0041d698 = FUN_0040f360(param_1,param_2,*param_3,*param_4,DAT_0043b5b4);\n    while (DAT_0041d698 == 0) {\n      if (DAT_0043ac44 < 0) {\n        DAT_0041d698 = 0;\n        return false;\n      }\n      *param_3 = DAT_0043ac44;\n      iVar2 = DAT_0043ac48;\n      *param_4 = DAT_0043ac48;\n      DAT_0041d698 = FUN_0040f360(param_1,param_2,*param_3,iVar2,DAT_0043b5b4);\n    }\n  }\n  if (DAT_0043b5bc == 1) {\n    if (DAT_0041d698 == 0) {\n      return false;\n    }\n    iVar2 = DAT_0043b5b4[1];\n    iVar1 = *DAT_0043b5b4;\n    puVar4 = DAT_0043ac4c;\n    for (uVar3 = (uint)(iVar2 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *puVar4 = 0;\n      puVar4 = puVar4 + 1;\n    }\n    for (uVar3 = iVar2 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {\n      *(undefined1 *)puVar4 = 0;\n      puVar4 = (undefined4 *)((int)puVar4 + 1);\n    }\n  }\n  iVar2 = FUN_0040f5f0(param_1,param_2,*param_3,*param_4);\n  return iVar2 != 0;\n}\n\n |
| 201 | s:FUN_0040f9a0 | s:0040f9a0 | s:0040f9a0 | s:0040fd22 | s:int FUN_0040f9a0(uint * param_1, uint * param_2, int param_3, int param_4, int * param_5, int param_6, uint param_7, uint param_8) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_0040f9a0(uint *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6,\n            uint param_7,uint param_8)\n\n{\n  int *piVar1;\n  bool bVar2;\n  int iVar3;\n  undefined3 extraout_var;\n  undefined3 extraout_var_00;\n  undefined3 extraout_var_01;\n  undefined4 *puVar4;\n  uint *puVar5;\n  int iVar6;\n  int iVar7;\n  uint uVar8;\n  uint **ppuVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  uint *local_64;\n  uint local_60 [19];\n  uint *local_14;\n  uint *local_10;\n  uint local_c;\n  uint local_8;\n  \n  DAT_0043b5b4 = param_5;\n  DAT_0043b5bc = 0;\n  DAT_0043ac4c = _malloc(param_5[1] * *param_5);\n  uVar11 = param_7;\n  piVar1 = DAT_0043b5b4;\n  iVar3 = 1;\n  if (1 < DAT_0043b5b4[1]) {\n    puVar4 = &DAT_0043ac50;\n    do {\n      iVar7 = iVar3 * *piVar1;\n      iVar3 = iVar3 + 1;\n      *puVar4 = (LPVOID)(iVar7 + (int)DAT_0043ac4c);\n      puVar4 = puVar4 + 1;\n    } while (iVar3 < piVar1[1]);\n  }\n  local_10 = param_1;\n  local_14 = param_2;\n  DAT_0043b5c8 = -1;\n  if (param_8 == 0) {\n    bVar2 = FUN_0040f870((int)param_1,(int)param_2,&param_3,&param_4,param_7);\n    if (CONCAT31(extraout_var,bVar2) == 0) {\n      DAT_0043b5bc = 1;\n      bVar2 = FUN_0040f870((int)param_1,(int)param_2,&param_3,&param_4,uVar11);\n      if (CONCAT31(extraout_var_00,bVar2) == 0) {\n        DAT_0043b5c4 = 0xffffffff;\n      }\n    }\n  }\n  else {\n    DAT_0043b5c4 = 0;\n  }\n  FUN_00410427(DAT_0043ac4c);\n  if ((int)DAT_0043b5c4 < 0) {\n    return 0;\n  }\n  param_5 = (int *)0x1;\n  local_64 = param_2 + (int)param_1 * 0x4000;\n  puVar5 = param_1;\n  param_1 = local_60;\n  while( true ) {\n    uVar11 = DAT_0043b5c4 - 1;\n    uVar8 = 0;\n    param_8 = 0xffffffff;\n    if ((int)uVar11 < 0) break;\n    do {\n      bVar2 = FUN_0040f310(puVar5,param_2,*(undefined4 *)(DAT_0043b5ac + uVar11 * 4),\n                           *(undefined4 *)(DAT_0043b5b0 + uVar11 * 4));\n      if (CONCAT31(extraout_var_01,bVar2) != 0) {\n        uVar8 = *(int *)(DAT_0043b5ac + uVar11 * 4) * 0x10000 + *(int *)(DAT_0043b5b0 + uVar11 * 4);\n        param_8 = uVar11;\n      }\n      uVar11 = uVar11 - 1;\n    } while (-1 < (int)uVar11);\n    if ((int)uVar8 < 1) break;\n    param_5 = (int *)((int)param_5 + 1);\n    *param_1 = uVar8;\n    param_1 = param_1 + 1;\n    if (0x12 < (int)param_5) {\n      FUN_00406160(s_too_many_stages_for_auto_walk_0041d6d8);\n    }\n    DAT_0043b5c4 = param_8;\n    puVar5 = (uint *)((int)uVar8 >> 0x10 & 0xffff);\n    param_2 = (uint *)(uVar8 & 0xffff);\n  }\n  if (-1 < DAT_0043b5c8) {\n    local_60[(int)param_5 + -1] = DAT_0043b5c8 * 0x10000 + DAT_0043b5cc;\n    param_5 = (int *)((int)param_5 + 1);\n  }\n  local_60[(int)param_5 + -1] = param_3 * 0x10000 + param_4;\n  iVar7 = (int)param_5 + 1;\n  iVar6 = param_6 * 0x110;\n  *(int *)(&DAT_00421100 + iVar6) = iVar7;\n  ppuVar9 = &local_64;\n  puVar5 = (uint *)(&DAT_004210b0 + iVar6);\n  for (iVar3 = iVar7; iVar3 != 0; iVar3 = iVar3 + -1) {\n    *puVar5 = (uint)*ppuVar9;\n    ppuVar9 = ppuVar9 + 1;\n    puVar5 = puVar5 + 1;\n  }\n  if (0 < iVar7) {\n    puVar5 = (uint *)(&DAT_004210b0 + iVar6);\n    do {\n      iVar7 = iVar7 + -1;\n      *puVar5 = *puVar5 & 0xffff \| ((int)*puVar5 >> 0x10) << 0x10;\n      puVar5 = puVar5 + 1;\n    } while (iVar7 != 0);\n  }\n  if (0 < (int)param_5) {\n    param_2 = (uint *)(&DAT_004210b4 + iVar6);\n    do {\n      local_8 = param_2[-1] & 0xffff;\n      uVar10 = (int)param_2[-1] >> 0x10 & 0xffff;\n      uVar12 = (int)*param_2 >> 0x10 & 0xffff;\n      local_c = *param_2 & 0xffff;\n      uVar11 = uVar10 - uVar12;\n      uVar8 = (int)uVar11 >> 0x1f;\n      iVar3 = (uVar11 ^ uVar8) - uVar8;\n      param_7 = iVar3 * 0x10000;\n      uVar11 = (int)(local_8 - local_c) >> 0x1f;\n      iVar7 = (local_8 - local_c ^ uVar11) - uVar11;\n      param_8 = iVar7 * 0x10000;\n      bVar2 = (int)param_8 < 0;\n      uVar11 = param_8;\n      if (bVar2) {\n        uVar11 = iVar7 * -0x10000;\n      }\n      uVar8 = param_7;\n      if ((int)param_7 < 0) {\n        uVar8 = iVar3 * -0x10000;\n        bVar2 = !bVar2;\n      }\n      if ((uVar8 <= uVar11 >> 0x10) \|\|\n         (iVar3 = (int)(((ulonglong)(uVar11 >> 0x10) << 0x20) / (ulonglong)uVar8), iVar3 < 0)) {\n        *(undefined4 *)Ordinal_449_exref = 0x22;\n        iVar3 = 0x7fffffff;\n      }\n      if (bVar2) {\n        iVar3 = -iVar3;\n      }\n      iVar3 = Ordinal_595(iVar3);\n      uVar8 = *(int *)(Ordinal_83_exref + (iVar3 + -0x3fc000 >> 0xf & 0x1ffU) * 4) * DAT_0041b0e0;\n      uVar11 = *(int *)(Ordinal_83_exref + (iVar3 + 0x4000 >> 0xf & 0x1ffU) * 4) * DAT_0041b0e0;\n      if (uVar12 < uVar10) {\n        uVar11 = -uVar11;\n      }\n      if ((int)local_c < (int)local_8) {\n        uVar8 = -uVar8;\n      }\n      param_2[0x14] = uVar11;\n      param_2[0x28] = uVar8;\n      *(uint **)(&DAT_004211a4 + iVar6) = local_10;\n      *(uint **)(&DAT_004211a8 + iVar6) = local_14;\n      param_2 = param_2 + 1;\n      param_5 = (int *)((int)param_5 + -1);\n    } while (param_5 != (int *)0x0);\n  }\n  *(undefined4 *)(&DAT_004211ac + iVar6) = 0;\n  *(undefined4 *)(&DAT_004211b0 + iVar6) = 0;\n  (&DAT_004211bc)[iVar6] = 0;\n  *(undefined4 *)(&DAT_004211b4 + iVar6) = 0xffffffff;\n  *(undefined4 *)(&DAT_004211b8 + iVar6) = 0xffffffff;\n  return param_6;\n}\n\n |
| 202 | s:FUN_0040fd30 | s:0040fd30 | s:0040fd30 | s:0040fd4a | s:int * FUN_0040fd30(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0040fd30(int *param_1)\n\n{\n  FUN_004100c0((char *)&param_1,4,1,param_1);\n  return param_1;\n}\n\n |
| 203 | s:FUN_0040fd50 | s:0040fd50 | s:0040fd50 | s:0040fdae | s:undefined FUN_0040fd50(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fd50(int *param_1)\n\n{\n  int iVar1;\n  int *piVar2;\n  uint uVar3;\n  \n  piVar2 = FUN_0040fd30(param_1);\n  if (piVar2 != (int *)0x1) {\n    FUN_00406160(s_ScriptEdit__invliad_config_versi_0041d748);\n  }\n  piVar2 = FUN_0040fd30(param_1);\n  if (0 < (int)piVar2) {\n    do {\n      iVar1 = param_1[1];\n      param_1[1] = iVar1 + -1;\n      if (iVar1 + -1 < 0) {\n        uVar3 = FUN_004111b8(param_1);\n      }\n      else {\n        uVar3 = (uint)*(byte *)*param_1;\n        *param_1 = (int)((byte *)*param_1 + 1);\n      }\n      FUN_004101a8(param_1,uVar3,1);\n      piVar2 = (int *)((int)piVar2 + -1);\n    } while (piVar2 != (int *)0x0);\n  }\n  return;\n}\n\n |
| 204 | s:FUN_0040fdb0 | s:0040fdb0 | s:0040fdb0 | s:0040fe84 | s:undefined FUN_0040fdb0(int * param_1, size_t param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fdb0(int *param_1,size_t param_2)\n\n{\n  int *piVar1;\n  size_t sVar2;\n  FILE *pFVar3;\n  char *pcVar4;\n  CHAR local_14 [20];\n  \n  sVar2 = param_2;\n  piVar1 = param_1;\n  while( true ) {\n    FUN_004100c0((char *)&param_1,4,1,piVar1);\n    if (((uint)piVar1[3] >> 4 & 1) != 0 \|\| param_1 == (int *)0xffffffff) break;\n    if (4 < (int)param_1 && *(short *)(sVar2 + 0xa3c) < 7) {\n      param_1 = (int *)((int)param_1 + 2);\n    }\n    FUN_004100c0((char *)&param_2,4,1,piVar1);\n    FUN_004105fb(local_14,PTR_s__acsc_d_tmp_0041d6fc,param_1);\n    pFVar3 = (FILE *)FUN_004105ce(local_14,&DAT_0041b274);\n    pcVar4 = _malloc(param_2);\n    FUN_004100c0(pcVar4,param_2,1,piVar1);\n    FUN_00410234(pcVar4,param_2,1,(int *)pFVar3);\n    FUN_0041006a(pFVar3);\n  }\n  return;\n}\n\n |
| 205 | s:Ordinal_405 | s:0040fe90 | s:0040fe90 | s:0040fe95 | s:undefined Ordinal_405(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_405(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040fe90. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_405();\n  return;\n}\n\n |
| 206 | s:Ordinal_403 | s:0040fe96 | s:0040fe96 | s:0040fe9b | s:undefined Ordinal_403(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_403(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040fe96. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_403();\n  return;\n}\n\n |
| 207 | s:Ordinal_202 | s:0040fe9c | s:0040fe9c | s:0040fea1 | s:undefined Ordinal_202(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_202(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040fe9c. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_202();\n  return;\n}\n\n |
| 208 | s:Ordinal_201 | s:0040fea2 | s:0040fea2 | s:0040fea7 | s:undefined Ordinal_201(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_201(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040fea2. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_201();\n  return;\n}\n\n |
| 209 | s:Ordinal_502 | s:0040fea8 | s:0040fea8 | s:0040fead | s:undefined Ordinal_502(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_502(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040fea8. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_502();\n  return;\n}\n\n |
| 210 | s:Ordinal_106 | s:0040feae | s:0040feae | s:0040feb3 | s:undefined Ordinal_106(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_106(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040feae. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_106();\n  return;\n}\n\n |
| 211 | s:Ordinal_100 | s:0040feb4 | s:0040feb4 | s:0040feb9 | s:undefined Ordinal_100(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid Ordinal_100(void)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x0040feb4. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  Ordinal_100();\n  return;\n}\n\n |
| 212 | s:FUN_0040feba | s:0040feba | s:0040feba | s:0040fee6 | s:undefined FUN_0040feba(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0040feba(void)\n\n{\n  if (PTR_FUN_0041d778 != (undefined *)0x0) {\n    (*(code *)PTR_FUN_0041d778)();\n  }\n  FUN_0040ffa2((undefined4 *)&DAT_0041b01c,(undefined4 *)&DAT_0041b02c);\n  FUN_0040ffa2((undefined4 *)&DAT_0041b000,(undefined4 *)&DAT_0041b018);\n  return;\n}\n\n |
| 213 | s:FUN_0040fee7 | s:0040fee7 | s:0040fee7 | s:0040fef7 | s:undefined FUN_0040fee7(UINT param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040fee7(UINT param_1)\n\n{\n  FUN_0040ff09(param_1,0,0);\n  return;\n}\n\n |
| 214 | s:__exit | s:0040fef8 | s:0040fef8 | s:0040ff08 | s:void __exit(int _Code) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __exit\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __exit(int _Code)\n\n{\n  FUN_0040ff09(_Code,1,0);\n  return;\n}\n\n |
| 215 | s:FUN_0040ff09 | s:0040ff09 | s:0040ff09 | s:0040ffa1 | s:undefined FUN_0040ff09(UINT param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_0040ff09(UINT param_1,int param_2,int param_3)\n\n{\n  HANDLE hProcess;\n  undefined4 *puVar1;\n  UINT uExitCode;\n  \n  if (DAT_0043b618 == 1) {\n    uExitCode = param_1;\n    hProcess = GetCurrentProcess();\n    TerminateProcess(hProcess,uExitCode);\n  }\n  _DAT_0043b614 = 1;\n  DAT_0043b610 = (undefined1)param_3;\n  if (param_2 == 0) {\n    if ((DAT_0043cc50 != (undefined4 *)0x0) &&\n       (puVar1 = (undefined4 *)(DAT_0043cc4c - 4), DAT_0043cc50 <= puVar1)) {\n      do {\n        if ((code *)*puVar1 != (code *)0x0) {\n          (*(code *)*puVar1)();\n        }\n        puVar1 = puVar1 + -1;\n      } while (DAT_0043cc50 <= puVar1);\n    }\n    FUN_0040ffa2((undefined4 *)&DAT_0041b030,(undefined4 *)&DAT_0041b03c);\n  }\n  FUN_0040ffa2((undefined4 *)&DAT_0041b040,(undefined4 *)&DAT_0041b044);\n  if (param_3 == 0) {\n    DAT_0043b618 = 1;\n                    /* WARNING: Subroutine does not return */\n    ExitProcess(param_1);\n  }\n  return;\n}\n\n |
| 216 | s:FUN_0040ffa2 | s:0040ffa2 | s:0040ffa2 | s:0040ffbb | s:undefined FUN_0040ffa2(undefined4 * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ffa2(undefined4 *param_1,undefined4 *param_2)\n\n{\n  for (; param_1 < param_2; param_1 = param_1 + 1) {\n    if ((code *)*param_1 != (code *)0x0) {\n      (*(code *)*param_1)();\n    }\n  }\n  return;\n}\n\n |
| 217 | s:FUN_0040ffbc | s:0040ffbc | s:0040ffbc | s:00410028 | s:undefined FUN_0040ffbc(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0040ffbc(int param_1)\n\n{\n  SIZE_T SVar1;\n  int *piVar2;\n  \n  SVar1 = FUN_004114f0(DAT_0043cc50);\n  if (SVar1 < (uint)((int)DAT_0043cc4c + (4 - (int)DAT_0043cc50))) {\n    SVar1 = FUN_004114f0(DAT_0043cc50);\n    piVar2 = FUN_004113d0(DAT_0043cc50,(uint *)(SVar1 + 0x10));\n    if (piVar2 == (int *)0x0) {\n      return;\n    }\n    DAT_0043cc4c = piVar2 + ((int)DAT_0043cc4c - (int)DAT_0043cc50 >> 2);\n    DAT_0043cc50 = piVar2;\n  }\n  *DAT_0043cc4c = param_1;\n  DAT_0043cc4c = DAT_0043cc4c + 1;\n  return;\n}\n\n |
| 218 | s:FUN_00410029 | s:00410029 | s:00410029 | s:0041003a | s:int FUN_00410029(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00410029(int param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_0040ffbc(param_1);\n  return (iVar1 != 0) - 1;\n}\n\n |
| 219 | s:FUN_0041006a | s:0041006a | s:0041006a | s:004100bf | s:undefined4 FUN_0041006a(FILE * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_0041006a(FILE *param_1)\n\n{\n  int iVar1;\n  undefined4 uVar2;\n  \n  uVar2 = 0xffffffff;\n  if ((param_1->_flag & 0x40U) == 0) {\n    if ((param_1->_flag & 0x83U) != 0) {\n      uVar2 = FUN_00411632((int *)param_1);\n      __freebuf(param_1);\n      iVar1 = FUN_00411519(param_1->_file);\n      if (iVar1 < 0) {\n        uVar2 = 0xffffffff;\n      }\n      else if (param_1->_tmpfname != (char *)0x0) {\n        FUN_00410427(param_1->_tmpfname);\n        param_1->_tmpfname = (char *)0x0;\n      }\n    }\n  }\n  else {\n    uVar2 = 0xffffffff;\n  }\n  param_1->_flag = 0;\n  return uVar2;\n}\n\n |
| 220 | s:FUN_004100c0 | s:004100c0 | s:004100c0 | s:004101a7 | s:uint FUN_004100c0(char * param_1, uint param_2, uint param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004100c0(char *param_1,uint param_2,uint param_3,int *param_4)\n\n{\n  int *piVar1;\n  char *pcVar2;\n  int iVar3;\n  uint uVar4;\n  char *pcVar5;\n  char *pcVar6;\n  char *pcVar7;\n  \n  piVar1 = param_4;\n  pcVar6 = (char *)(param_2 * param_3);\n  if (pcVar6 == (char *)0x0) {\n    return 0;\n  }\n  pcVar5 = param_1;\n  param_1 = pcVar6;\n  if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {\n    param_4 = (int *)0x1000;\n  }\n  else {\n    param_4 = (int *)param_4[6];\n  }\n  do {\n    if (((*(ushort *)(piVar1 + 3) & 0x10c) == 0) \|\|\n       (pcVar2 = (char *)piVar1[1], pcVar2 == (char *)0x0)) {\n      if (param_1 < param_4) {\n        uVar4 = FUN_004111b8(piVar1);\n        if (uVar4 == 0xffffffff) goto LAB_0041019c;\n        *pcVar5 = (char)uVar4;\n        param_4 = (int *)piVar1[6];\n        pcVar5 = pcVar5 + 1;\n        param_1 = param_1 + -1;\n      }\n      else {\n        pcVar2 = param_1;\n        if (param_4 != (int *)0x0) {\n          pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);\n        }\n        iVar3 = FUN_00411704(piVar1[4],pcVar5,pcVar2);\n        if (iVar3 == 0) {\n          piVar1[3] = piVar1[3] \| 0x10;\nLAB_0041019c:\n          return (uint)((int)pcVar6 - (int)param_1) / param_2;\n        }\n        if (iVar3 == -1) {\n          piVar1[3] = piVar1[3] \| 0x20;\n          goto LAB_0041019c;\n        }\n        param_1 = param_1 + -iVar3;\n        pcVar5 = pcVar5 + iVar3;\n      }\n    }\n    else {\n      pcVar7 = param_1;\n      if (pcVar2 <= param_1) {\n        pcVar7 = pcVar2;\n      }\n      FUN_00411900((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);\n      param_1 = param_1 + -(int)pcVar7;\n      piVar1[1] = piVar1[1] - (int)pcVar7;\n      *piVar1 = (int)(pcVar7 + *piVar1);\n      pcVar5 = pcVar5 + (int)pcVar7;\n    }\n    if (param_1 == (char *)0x0) {\n      return param_3;\n    }\n  } while( true );\n}\n\n |
| 221 | s:FUN_004101a8 | s:004101a8 | s:004101a8 | s:00410233 | s:int FUN_004101a8(int * param_1, int param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004101a8(int *param_1,int param_2,DWORD param_3)\n\n{\n  uint uVar1;\n  int iVar2;\n  DWORD DVar3;\n  \n  if (((param_1[3] & 0x83U) == 0) \|\| (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {\n    DAT_0043b5d0 = 0x16;\n    iVar2 = -1;\n  }\n  else {\n    param_1[3] = param_1[3] & 0xffffffef;\n    if (param_3 == 1) {\n      iVar2 = FUN_00410456((char *)param_1);\n      param_2 = param_2 + iVar2;\n      param_3 = 0;\n    }\n    FUN_00411632(param_1);\n    uVar1 = param_1[3];\n    if ((uVar1 & 0x80) == 0) {\n      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {\n        param_1[6] = 0x200;\n      }\n    }\n    else {\n      param_1[3] = uVar1 & 0xfffffffc;\n    }\n    DVar3 = FUN_00411c35(param_1[4],param_2,param_3);\n    iVar2 = (DVar3 != 0xffffffff) - 1;\n  }\n  return iVar2;\n}\n\n |
| 222 | s:FUN_00410234 | s:00410234 | s:00410234 | s:0041033d | s:uint FUN_00410234(char * param_1, uint param_2, uint param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00410234(char *param_1,uint param_2,uint param_3,int *param_4)\n\n{\n  int *piVar1;\n  int iVar2;\n  int *piVar3;\n  uint uVar4;\n  int *piVar5;\n  int *piVar6;\n  int *piVar7;\n  \n  piVar1 = param_4;\n  piVar6 = (int *)(param_2 * param_3);\n  if (piVar6 == (int *)0x0) {\n    param_3 = 0;\n  }\n  else {\n    piVar5 = piVar6;\n    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {\n      param_4 = (int *)0x1000;\n    }\n    else {\n      param_4 = (int *)param_4[6];\n    }\n    do {\n      if (((piVar1[3] & 0x108U) == 0) \|\| (piVar7 = (int *)piVar1[1], piVar7 == (int *)0x0)) {\n        if (param_4 <= piVar5) {\n          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_00411632(piVar1), iVar2 != 0)) {\nLAB_00410335:\n            return (uint)((int)piVar6 - (int)piVar5) / param_2;\n          }\n          if (param_4 == (int *)0x0) {\n            piVar7 = piVar5;\n          }\n          else {\n            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);\n          }\n          piVar3 = (int *)FUN_00411de4(piVar1[4],param_1,(DWORD)piVar7);\n          if ((piVar3 == (int *)0xffffffff) \|\|\n             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {\n            piVar1[3] = piVar1[3] \| 0x20;\n            goto LAB_00410335;\n          }\n          goto LAB_004102ec;\n        }\n        uVar4 = FUN_00411ccf((int)*param_1,piVar1);\n        if (uVar4 == 0xffffffff) goto LAB_00410335;\n        param_1 = param_1 + 1;\n        param_4 = (int *)piVar1[6];\n        piVar5 = (int *)((int)piVar5 - 1);\n        if ((int)param_4 < 1) {\n          param_4 = (int *)0x1;\n        }\n      }\n      else {\n        piVar3 = piVar5;\n        if (piVar7 <= piVar5) {\n          piVar3 = piVar7;\n        }\n        FUN_00411900((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);\n        piVar1[1] = piVar1[1] - (int)piVar3;\n        *piVar1 = *piVar1 + (int)piVar3;\n        piVar5 = (int *)((int)piVar5 - (int)piVar3);\nLAB_004102ec:\n        param_1 = param_1 + (int)piVar3;\n      }\n    } while (piVar5 != (int *)0x0);\n  }\n  return param_3;\n}\n\n |
| 223 | s:_malloc | s:0041033e | s:0041033e | s:0041034f | s:void * _malloc(size_t _Size) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _malloc\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl _malloc(size_t _Size)\n\n{\n  void *pvVar1;\n  \n  pvVar1 = __nh_malloc(_Size,DAT_0043b64c);\n  return pvVar1;\n}\n\n |
| 224 | s:__nh_malloc | s:00410350 | s:00410350 | s:0041037b | s:void * __nh_malloc(size_t _Size, int _NhFlag) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __nh_malloc\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl __nh_malloc(size_t _Size,int _NhFlag)\n\n{\n  void *pvVar1;\n  int iVar2;\n  \n  if (_Size < 0xffffffe1) {\n    do {\n      pvVar1 = (void *)FUN_0041037c((uint *)_Size);\n      if (pvVar1 != (void *)0x0) {\n        return pvVar1;\n      }\n      if (_NhFlag == 0) {\n        return (void *)0x0;\n      }\n      iVar2 = FUN_00411f91(_Size);\n    } while (iVar2 != 0);\n  }\n  return (void *)0x0;\n}\n\n |
| 225 | s:FUN_0041037c | s:0041037c | s:0041037c | s:004103b1 | s:undefined FUN_0041037c(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041037c(uint *param_1)\n\n{\n  int *piVar1;\n  \n  if ((param_1 <= DAT_0041d7a4) && (piVar1 = FUN_0041237c(param_1), piVar1 != (int *)0x0)) {\n    return;\n  }\n  if (param_1 == (uint *)0x0) {\n    param_1 = (uint *)0x1;\n  }\n  HeapAlloc(DAT_0043cc3c,0,(int)param_1 + 0xfU & 0xfffffff0);\n  return;\n}\n\n |
| 226 | s:FUN_004103b2 | s:004103b2 | s:004103b2 | s:00410402 | s:int FUN_004103b2(undefined1 * param_1, byte * param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004103b2(undefined1 *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  int iVar1;\n  undefined1 *local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_18;\n  \n  local_1c = param_1;\n  local_24 = param_1;\n  local_18 = 0x42;\n  local_20 = 0x7fffffff;\n  iVar1 = FUN_00412b27((int *)&local_24,param_2,param_3);\n  local_20 = local_20 + -1;\n  if (local_20 < 0) {\n    FUN_00411ccf(0,(int *)&local_24);\n  }\n  else {\n    *local_24 = 0;\n  }\n  return iVar1;\n}\n\n |
| 227 | s:FUN_00410403 | s:00410403 | s:00410403 | s:00410426 | s:uint FUN_00410403(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00410403(uint param_1,int *param_2)\n\n{\n  int *piVar1;\n  uint uVar2;\n  \n  piVar1 = param_2 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar2 = FUN_00411ccf(param_1,param_2);\n    return uVar2;\n  }\n  *(undefined1 *)*param_2 = (undefined1)param_1;\n  *param_2 = *param_2 + 1;\n  return param_1 & 0xff;\n}\n\n |
| 228 | s:FUN_00410427 | s:00410427 | s:00410427 | s:00410455 | s:undefined FUN_00410427(LPVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410427(LPVOID param_1)\n\n{\n  uint *puVar1;\n  \n  if (param_1 != (LPVOID)0x0) {\n    puVar1 = (uint *)FUN_00412026((int)param_1);\n    if (puVar1 != (uint *)0x0) {\n      FUN_00412051(puVar1,(uint)param_1);\n      return;\n    }\n    HeapFree(DAT_0043cc3c,0,param_1);\n  }\n  return;\n}\n\n |
| 229 | s:FUN_00410456 | s:00410456 | s:00410456 | s:004105ad | s:int FUN_00410456(char * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00410456(char *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  byte bVar3;\n  char *pcVar4;\n  DWORD DVar5;\n  char *pcVar6;\n  char *pcVar7;\n  char *pcVar8;\n  int iVar9;\n  int local_c;\n  DWORD local_8;\n  \n  pcVar7 = param_1;\n  uVar1 = *(uint *)(param_1 + 0x10);\n  if (*(int *)(param_1 + 4) < 0) {\n    param_1[4] = '\\0';\n    param_1[5] = '\\0';\n    param_1[6] = '\\0';\n    param_1[7] = '\\0';\n  }\n  local_8 = FUN_00411c35(uVar1,0,1);\n  if ((int)local_8 < 0) {\nLAB_004104e0:\n    local_c = -1;\n  }\n  else {\n    uVar2 = *(uint *)(param_1 + 0xc);\n    if ((uVar2 & 0x108) == 0) {\n      return local_8 - *(int *)(param_1 + 4);\n    }\n    pcVar4 = *(char **)param_1;\n    pcVar6 = *(char **)(param_1 + 8);\n    local_c = (int)pcVar4 - (int)pcVar6;\n    if ((uVar2 & 3) == 0) {\n      if ((uVar2 & 0x80) == 0) {\n        DAT_0043b5d0 = 0x16;\n        goto LAB_004104e0;\n      }\n    }\n    else if ((*(byte *)((&DAT_0043cb20)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {\n      for (pcVar8 = pcVar6; pcVar8 < pcVar4; pcVar8 = pcVar8 + 1) {\n        if (*pcVar8 == '\\n') {\n          local_c = local_c + 1;\n        }\n      }\n    }\n    if (local_8 != 0) {\n      if ((param_1[0xc] & 1U) != 0) {\n        if (*(int *)(param_1 + 4) == 0) {\n          local_c = 0;\n        }\n        else {\n          pcVar4 = pcVar4 + (*(int *)(param_1 + 4) - (int)pcVar6);\n          iVar9 = (uVar1 & 0x1f) * 8;\n          if ((*(byte *)(iVar9 + 4 + (&DAT_0043cb20)[(int)uVar1 >> 5]) & 0x80) != 0) {\n            DVar5 = FUN_00411c35(uVar1,0,2);\n            if (DVar5 == local_8) {\n              pcVar6 = *(char **)(param_1 + 8);\n              pcVar8 = pcVar4 + (int)pcVar6;\n              param_1 = pcVar4;\n              for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {\n                if (*pcVar6 == '\\n') {\n                  param_1 = param_1 + 1;\n                }\n              }\n              bVar3 = pcVar7[0xd] & 0x20;\n            }\n            else {\n              FUN_00411c35(uVar1,local_8,0);\n              pcVar7 = (char *)0x200;\n              if ((((char *)0x200 < pcVar4) \|\| ((*(uint *)(param_1 + 0xc) & 8) == 0)) \|\|\n                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {\n                pcVar7 = *(char **)(param_1 + 0x18);\n              }\n              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_0043cb20)[(int)uVar1 >> 5]) & 4;\n              param_1 = pcVar7;\n            }\n            pcVar4 = param_1;\n            if (bVar3 != 0) {\n              pcVar4 = param_1 + 1;\n            }\n          }\n          param_1 = pcVar4;\n          local_8 = local_8 - (int)param_1;\n        }\n      }\n      local_c = local_c + local_8;\n    }\n  }\n  return local_c;\n}\n\n |
| 230 | s:FUN_004105ae | s:004105ae | s:004105ae | s:004105cd | s:undefined FUN_004105ae(LPCSTR param_1, char * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004105ae(LPCSTR param_1,char *param_2,uint param_3)\n\n{\n  undefined4 *puVar1;\n  \n  puVar1 = FUN_0041364c();\n  if (puVar1 == (undefined4 *)0x0) {\n    return;\n  }\n  FUN_004134dc(param_1,param_2,param_3,puVar1);\n  return;\n}\n\n |
| 231 | s:FUN_004105ce | s:004105ce | s:004105ce | s:004105e0 | s:undefined FUN_004105ce(LPCSTR param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004105ce(LPCSTR param_1,char *param_2)\n\n{\n  FUN_004105ae(param_1,param_2,0x40);\n  return;\n}\n\n |
| 232 | s:FUN_004105e1 | s:004105e1 | s:004105e1 | s:004105fa | s:uint FUN_004105e1(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004105e1(undefined4 *param_1)\n\n{\n  int *piVar1;\n  byte bVar2;\n  uint uVar3;\n  \n  piVar1 = param_1 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar3 = FUN_004111b8(param_1);\n    return uVar3;\n  }\n  bVar2 = *(byte *)*param_1;\n  *param_1 = (byte *)*param_1 + 1;\n  return (uint)bVar2;\n}\n\n |
| 233 | s:FUN_004105fb | s:004105fb | s:004105fb | s:0041064c | s:int FUN_004105fb(undefined1 * param_1, byte * param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004105fb(undefined1 *param_1,byte *param_2,undefined4 param_3)\n\n{\n  int iVar1;\n  undefined1 *local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_18;\n  \n  local_1c = param_1;\n  local_24 = param_1;\n  local_18 = 0x42;\n  local_20 = 0x7fffffff;\n  iVar1 = FUN_00412b27((int *)&local_24,param_2,&param_3);\n  local_20 = local_20 + -1;\n  if (local_20 < 0) {\n    FUN_00411ccf(0,(int *)&local_24);\n  }\n  else {\n    *local_24 = 0;\n  }\n  return iVar1;\n}\n\n |
| 234 | s:FUN_0041064d | s:0041064d | s:0041064d | s:0041067d | s:int FUN_0041064d(byte * param_1, undefined4 param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0041064d(byte *param_1,undefined4 param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = FUN_004136c4((undefined4 *)&DAT_0041d7d8);\n  iVar2 = FUN_00412b27((int *)&DAT_0041d7d8,param_1,&param_2);\n  FUN_00413751(iVar1,(int *)&DAT_0041d7d8);\n  return iVar2;\n}\n\n |
| 235 | s:FUN_0041067e | s:0041067e | s:0041067e | s:00410708 | s:int FUN_0041067e(void * this, byte * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __thiscall FUN_0041067e(void *this,byte *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  uint uVar4;\n  byte *pbVar5;\n  undefined *puVar6;\n  \n  while( true ) {\n    if (DAT_0041dc44 < 2) {\n      uVar1 = (byte)PTR_DAT_0041da38[(uint)*param_1 * 2] & 8;\n      this = PTR_DAT_0041da38;\n    }\n    else {\n      puVar6 = (undefined *)0x8;\n      uVar1 = FUN_00413847(this,(uint)*param_1,8);\n      this = puVar6;\n    }\n    if (uVar1 == 0) break;\n    param_1 = param_1 + 1;\n  }\n  uVar1 = (uint)*param_1;\n  pbVar5 = param_1 + 1;\n  if ((uVar1 == 0x2d) \|\| (uVar4 = uVar1, uVar1 == 0x2b)) {\n    uVar4 = (uint)*pbVar5;\n    pbVar5 = param_1 + 2;\n  }\n  iVar3 = 0;\n  while( true ) {\n    if (DAT_0041dc44 < 2) {\n      uVar2 = (byte)PTR_DAT_0041da38[uVar4 * 2] & 4;\n    }\n    else {\n      puVar6 = (undefined *)0x4;\n      uVar2 = FUN_00413847(this,uVar4,4);\n      this = puVar6;\n    }\n    if (uVar2 == 0) break;\n    iVar3 = (uVar4 - 0x30) + iVar3 * 10;\n    uVar4 = (uint)*pbVar5;\n    pbVar5 = pbVar5 + 1;\n  }\n  if (uVar1 == 0x2d) {\n    iVar3 = -iVar3;\n  }\n  return iVar3;\n}\n\n |
| 236 | s:FUN_00410709 | s:00410709 | s:00410709 | s:00410713 | s:undefined FUN_00410709(void * this, byte * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00410709(void *this,byte *param_1)\n\n{\n  FUN_0041067e(this,param_1);\n  return;\n}\n\n |
| 237 | s:FUN_00410714 | s:00410714 | s:00410714 | s:004107de | s:uint FUN_00410714(void * this, uint param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_00410714(void *this,uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  void *local_8;\n  \n  uVar1 = param_1;\n  if (DAT_0043b66c == 0) {\n    if ((int)param_1 < 0x41) {\n      return param_1;\n    }\n    if ((int)param_1 < 0x5b) {\n      return param_1 + 0x20;\n    }\n    return param_1;\n  }\n  iVar3 = 1;\n  local_8 = this;\n  if ((int)param_1 < 0x100) {\n    if (DAT_0041dc44 < 2) {\n      uVar2 = (byte)PTR_DAT_0041da38[param_1 * 2] & 1;\n    }\n    else {\n      uVar2 = FUN_00413847(this,param_1,1);\n    }\n    if (uVar2 == 0) {\n      return uVar1;\n    }\n  }\n  if ((PTR_DAT_0041da38[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {\n    param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;\n  }\n  else {\n    uVar2 = param_1 >> 0x10;\n    param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));\n    param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;\n    iVar3 = 2;\n  }\n  iVar3 = FUN_004138f4(DAT_0043b66c,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);\n  if (iVar3 == 0) {\n    return uVar1;\n  }\n  if (iVar3 == 1) {\n    return (uint)local_8 & 0xff;\n  }\n  return (uint)local_8 & 0xffff;\n}\n\n |
| 238 | s:FUN_004107df | s:004107df | s:004107df | s:00410874 | s:char * FUN_004107df(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004107df(int param_1)\n\n{\n  char *pcVar1;\n  int iVar2;\n  uint *local_14;\n  undefined *local_10;\n  int local_c;\n  undefined4 local_8;\n  \n  local_14 = (uint *)FUN_004110f9((uchar *)"COMSPEC");\n  if (param_1 == 0) {\n    if (local_14 == (uint *)0x0) {\n      pcVar1 = (char *)0x0;\n    }\n    else {\n      iVar2 = FUN_00413e40((LPCSTR)local_14,0);\n      pcVar1 = (char *)(uint)(iVar2 == 0);\n    }\n  }\n  else {\n    local_10 = &DAT_0041a2ac;\n    local_c = param_1;\n    local_8 = 0;\n    if (local_14 != (uint *)0x0) {\n      pcVar1 = FUN_00413ca6(0,local_14,&local_14,(char *)0x0);\n      if (pcVar1 != (char *)0xffffffff) {\n        return pcVar1;\n      }\n      if ((DAT_0043b5d0 != 2) && (DAT_0043b5d0 != 0xd)) {\n        return (char *)0xffffffff;\n      }\n    }\n    local_14 = (uint *)0x41a2a0;\n    if ((DAT_0043b5dd & 0x80) == 0) {\n      local_14 = (uint *)0x41a298;\n    }\n    pcVar1 = FUN_00413b43(0,local_14,&local_14,(char *)0x0);\n  }\n  return pcVar1;\n}\n\n |
| 239 | s:FUN_00410875 | s:00410875 | s:00410875 | s:004108f1 | s:int * FUN_00410875(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00410875(int param_1,int param_2)\n\n{\n  int *piVar1;\n  int iVar2;\n  uint *_Size;\n  uint *puVar3;\n  \n  _Size = (uint *)(param_1 * param_2);\n  puVar3 = _Size;\n  if (_Size < (uint *)0xffffffe1) {\n    if (_Size == (uint *)0x0) {\n      puVar3 = (uint *)0x1;\n    }\n    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);\n  }\n  do {\n    if (puVar3 < (uint *)0xffffffe1) {\n      if ((_Size <= DAT_0041d7a4) && (piVar1 = FUN_0041237c(_Size), piVar1 != (int *)0x0)) {\n        _memset(piVar1,0,(size_t)_Size);\n        return piVar1;\n      }\n      piVar1 = HeapAlloc(DAT_0043cc3c,8,(SIZE_T)puVar3);\n      if (piVar1 != (int *)0x0) {\n        return piVar1;\n      }\n    }\n    if (DAT_0043b64c == 0) {\n      return (int *)0x0;\n    }\n    iVar2 = FUN_00411f91(puVar3);\n  } while (iVar2 != 0);\n  return (int *)0x0;\n}\n\n |
| 240 | s:FUN_00410900 | s:00410900 | s:00410900 | s:00413ef4 | s:uint * FUN_00410900(uint * param_1, char * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410900(uint *param_1,char *param_2)\n\n{\n  char *pcVar1;\n  char *pcVar2;\n  char cVar3;\n  uint *puVar4;\n  uint uVar5;\n  char cVar6;\n  uint uVar7;\n  char *pcVar8;\n  uint uVar9;\n  uint *puVar10;\n  \n  cVar3 = *param_2;\n  if (cVar3 == '\\0') {\n    return param_1;\n  }\n  if (param_2[1] == '\\0') {\n    while (((uint)param_1 & 3) != 0) {\n      uVar5 = *param_1;\n      if ((char)uVar5 == cVar3) {\n        return param_1;\n      }\n      param_1 = (uint *)((int)param_1 + 1);\n      if ((char)uVar5 == '\\0') {\n        return (uint *)0x0;\n      }\n    }\n    while( true ) {\n      while( true ) {\n        uVar5 = *param_1;\n        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));\n        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;\n        puVar10 = param_1 + 1;\n        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;\n        param_1 = puVar10;\n        if ((uVar7 & 0x81010100) != 0) {\n          if ((uVar7 & 0x1010100) != 0) {\n            return (uint *)0x0;\n          }\n          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {\n            return (uint *)0x0;\n          }\n        }\n      }\n      uVar5 = *param_1;\n      if ((char)uVar5 == cVar3) {\n        return param_1;\n      }\n      if ((char)uVar5 == '\\0') {\n        return (uint *)0x0;\n      }\n      cVar6 = (char)(uVar5 >> 8);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 1);\n      }\n      if (cVar6 == '\\0') {\n        return (uint *)0x0;\n      }\n      cVar6 = (char)(uVar5 >> 0x10);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 2);\n      }\n      if (cVar6 == '\\0') break;\n      cVar6 = (char)(uVar5 >> 0x18);\n      if (cVar6 == cVar3) {\n        return (uint *)((int)param_1 + 3);\n      }\n      param_1 = puVar10;\n      if (cVar6 == '\\0') {\n        return (uint *)0x0;\n      }\n    }\n    return (uint *)0x0;\n  }\n  do {\n    cVar6 = (char)*param_1;\n    do {\n      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {\n        if (cVar6 == '\\0') {\n          return (uint *)0x0;\n        }\n        cVar6 = *(char *)param_1;\n      }\n      cVar6 = *(char *)param_1;\n      pcVar8 = param_2;\n      puVar4 = puVar10;\n    } while (cVar6 != param_2[1]);\n    do {\n      if (pcVar8[2] == '\\0') {\n        return puVar10;\n      }\n      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;\n      pcVar1 = pcVar8 + 3;\n      if (*pcVar1 == '\\0') {\n        return puVar10;\n      }\n      pcVar2 = (char *)((int)puVar4 + 3);\n      pcVar8 = pcVar8 + 2;\n      puVar4 = (uint *)((int)puVar4 + 2);\n    } while (*pcVar1 == *pcVar2);\n  } while( true );\n}\n\n |
| 241 | s:FUN_00410980 | s:00410980 | s:00410980 | s:00410996 | s:undefined FUN_00410980(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00410980(void)\n\n{\n  void *extraout_ECX;\n  \n  FUN_00410998();\n  _DAT_0043b620 = FUN_0041400c();\n  FUN_00413fbc(extraout_ECX);\n  return;\n}\n\n |
| 242 | s:FUN_00410998 | s:00410998 | s:00410998 | s:004109cf | s:undefined FUN_00410998(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00410998(void)\n\n{\n  PTR_FUN_0041dc64 = &LAB_0041408f;\n  PTR_FUN_0041dc60 = __cfltcvt;\n  PTR_FUN_0041dc68 = __fassign;\n  PTR_FUN_0041dc6c = FUN_00414035;\n  PTR_FUN_0041dc70 = &LAB_004140dd;\n  PTR_FUN_0041dc74 = __cfltcvt;\n  return;\n}\n\n |
| 243 | s:__ftol | s:004109d0 | s:004109d0 | s:004109f6 | s:longlong __ftol(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __ftol\n   \n   Library: Visual Studio */\n\nlonglong __ftol(void)\n\n{\n  float10 in_ST0;\n  \n  return (longlong)ROUND(in_ST0);\n}\n\n |
| 244 | s:FUN_004109f7 | s:004109f7 | s:004109f7 | s:00410a00 | s:undefined FUN_004109f7(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004109f7(undefined4 param_1)\n\n{\n  DAT_0041d784 = param_1;\n  return;\n}\n\n |
| 245 | s:FUN_00410a01 | s:00410a01 | s:00410a01 | s:00410a1e | s:uint FUN_00410a01(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_00410a01(void)\n\n{\n  DAT_0041d784 = DAT_0041d784 * 0x343fd + 0x269ec3;\n  return DAT_0041d784 >> 0x10 & 0x7fff;\n}\n\n |
| 246 | s:_strncpy | s:00410a20 | s:00410a20 | s:00410b1d | s:char * _strncpy(char * _Dest, char * _Source, size_t _Count) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strncpy\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nchar * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)\n\n{\n  uint uVar1;\n  uint uVar2;\n  char cVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  if (_Count == 0) {\n    return _Dest;\n  }\n  puVar5 = (uint *)_Dest;\n  if (((uint)_Source & 3) != 0) {\n    while( true ) {\n      uVar4 = *(uint *)_Source;\n      _Source = (char *)((int)_Source + 1);\n      *(char *)puVar5 = (char)uVar4;\n      puVar5 = (uint *)((int)puVar5 + 1);\n      _Count = _Count - 1;\n      if (_Count == 0) {\n        return _Dest;\n      }\n      if ((char)uVar4 == '\\0') break;\n      if (((uint)_Source & 3) == 0) {\n        uVar4 = _Count >> 2;\n        goto joined_r0x00410a5e;\n      }\n    }\n    do {\n      if (((uint)puVar5 & 3) == 0) {\n        uVar4 = _Count >> 2;\n        cVar3 = '\\0';\n        if (uVar4 == 0) goto LAB_00410a9b;\n        goto LAB_00410b09;\n      }\n      *(char *)puVar5 = '\\0';\n      puVar5 = (uint *)((int)puVar5 + 1);\n      _Count = _Count - 1;\n    } while (_Count != 0);\n    return _Dest;\n  }\n  uVar4 = _Count >> 2;\n  if (uVar4 != 0) {\n    do {\n      uVar1 = *(uint *)_Source;\n      uVar2 = *(uint *)_Source;\n      _Source = (char *)((int)_Source + 4);\n      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {\n        if ((char)uVar2 == '\\0') {\n          *puVar5 = 0;\njoined_r0x00410b05:\n          while( true ) {\n            uVar4 = uVar4 - 1;\n            puVar5 = puVar5 + 1;\n            if (uVar4 == 0) break;\nLAB_00410b09:\n            *puVar5 = 0;\n          }\n          cVar3 = '\\0';\n          _Count = _Count & 3;\n          if (_Count != 0) goto LAB_00410a9b;\n          return _Dest;\n        }\n        if ((char)(uVar2 >> 8) == '\\0') {\n          *puVar5 = uVar2 & 0xff;\n          goto joined_r0x00410b05;\n        }\n        if ((uVar2 & 0xff0000) == 0) {\n          *puVar5 = uVar2 & 0xffff;\n          goto joined_r0x00410b05;\n        }\n        if ((uVar2 & 0xff000000) == 0) {\n          *puVar5 = uVar2;\n          goto joined_r0x00410b05;\n        }\n      }\n      *puVar5 = uVar2;\n      puVar5 = puVar5 + 1;\n      uVar4 = uVar4 - 1;\njoined_r0x00410a5e:\n    } while (uVar4 != 0);\n    _Count = _Count & 3;\n    if (_Count == 0) {\n      return _Dest;\n    }\n  }\n  do {\n    cVar3 = (char)*(uint *)_Source;\n    _Source = (char *)((int)_Source + 1);\n    *(char *)puVar5 = cVar3;\n    puVar5 = (uint *)((int)puVar5 + 1);\n    if (cVar3 == '\\0') {\n      while (_Count = _Count - 1, _Count != 0) {\nLAB_00410a9b:\n        *(char *)puVar5 = cVar3;\n        puVar5 = (uint *)((int)puVar5 + 1);\n      }\n      return _Dest;\n    }\n    _Count = _Count - 1;\n  } while (_Count != 0);\n  return _Dest;\n}\n\n |
| 247 | s:_strlen | s:00410b20 | s:00410b20 | s:00410b9a | s:size_t _strlen(char * _Str) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strlen\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nsize_t __cdecl _strlen(char *_Str)\n\n{\n  uint uVar1;\n  uint *puVar2;\n  uint *puVar3;\n  \n  puVar2 = (uint *)_Str;\n  do {\n    if (((uint)puVar2 & 3) == 0) goto LAB_00410b40;\n    uVar1 = *puVar2;\n    puVar2 = (uint *)((int)puVar2 + 1);\n  } while ((char)uVar1 != '\\0');\nLAB_00410b73:\n  return (size_t)((int)puVar2 + (-1 - (int)_Str));\nLAB_00410b40:\n  do {\n    do {\n      puVar3 = puVar2;\n      puVar2 = puVar3 + 1;\n    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);\n    uVar1 = *puVar3;\n    if ((char)uVar1 == '\\0') {\n      return (int)puVar3 - (int)_Str;\n    }\n    if ((char)(uVar1 >> 8) == '\\0') {\n      return (size_t)((int)puVar3 + (1 - (int)_Str));\n    }\n    if ((uVar1 & 0xff0000) == 0) {\n      return (size_t)((int)puVar3 + (2 - (int)_Str));\n    }\n  } while ((uVar1 & 0xff000000) != 0);\n  goto LAB_00410b73;\n}\n\n |
| 248 | s:FUN_00410ba0 | s:00410ba0 | s:00410ba0 | s:00410ba6 | s:uint * FUN_00410ba0(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410ba0(uint *param_1,uint *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  uint uVar3;\n  uint *puVar4;\n  \n  puVar4 = param_1;\n  while (((uint)param_2 & 3) != 0) {\n    bVar1 = (byte)*param_2;\n    uVar3 = (uint)bVar1;\n    param_2 = (uint *)((int)param_2 + 1);\n    if (bVar1 == 0) goto LAB_00410c88;\n    *(byte *)puVar4 = bVar1;\n    puVar4 = (uint *)((int)puVar4 + 1);\n  }\n  do {\n    uVar2 = *param_2;\n    uVar3 = *param_2;\n    param_2 = param_2 + 1;\n    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {\n      if ((char)uVar3 == '\\0') {\nLAB_00410c88:\n        *(byte *)puVar4 = (byte)uVar3;\n        return param_1;\n      }\n      if ((char)(uVar3 >> 8) == '\\0') {\n        *(short *)puVar4 = (short)uVar3;\n        return param_1;\n      }\n      if ((uVar3 & 0xff0000) == 0) {\n        *(short *)puVar4 = (short)uVar3;\n        *(byte *)((int)puVar4 + 2) = 0;\n        return param_1;\n      }\n      if ((uVar3 & 0xff000000) == 0) {\n        *puVar4 = uVar3;\n        return param_1;\n      }\n    }\n    *puVar4 = uVar3;\n    puVar4 = puVar4 + 1;\n  } while( true );\n}\n\n |
| 249 | s:FUN_00410bb0 | s:00410bb0 | s:00410bb0 | s:00410c8f | s:uint * FUN_00410bb0(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00410bb0(uint *param_1,uint *param_2)\n\n{\n  byte bVar1;\n  uint uVar2;\n  uint *puVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  puVar3 = param_1;\n  do {\n    if (((uint)puVar3 & 3) == 0) goto LAB_00410bcc;\n    uVar4 = *puVar3;\n    puVar3 = (uint *)((int)puVar3 + 1);\n  } while ((byte)uVar4 != 0);\n  goto LAB_00410bff;\n  while( true ) {\n    if ((uVar4 & 0xff0000) == 0) {\n      puVar5 = (uint *)((int)puVar5 + 2);\n      goto joined_r0x00410c1b;\n    }\n    if ((uVar4 & 0xff000000) == 0) break;\nLAB_00410bcc:\n    do {\n      puVar5 = puVar3;\n      puVar3 = puVar5 + 1;\n    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);\n    uVar4 = *puVar5;\n    if ((char)uVar4 == '\\0') goto joined_r0x00410c1b;\n    if ((char)(uVar4 >> 8) == '\\0') {\n      puVar5 = (uint *)((int)puVar5 + 1);\n      goto joined_r0x00410c1b;\n    }\n  }\nLAB_00410bff:\n  puVar5 = (uint *)((int)puVar3 + -1);\njoined_r0x00410c1b:\n  do {\n    if (((uint)param_2 & 3) == 0) {\n      do {\n        uVar2 = *param_2;\n        uVar4 = *param_2;\n        param_2 = param_2 + 1;\n        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {\n          if ((char)uVar4 == '\\0') {\nLAB_00410c88:\n            *(byte *)puVar5 = (byte)uVar4;\n            return param_1;\n          }\n          if ((char)(uVar4 >> 8) == '\\0') {\n            *(short *)puVar5 = (short)uVar4;\n            return param_1;\n          }\n          if ((uVar4 & 0xff0000) == 0) {\n            *(short *)puVar5 = (short)uVar4;\n            *(byte *)((int)puVar5 + 2) = 0;\n            return param_1;\n          }\n          if ((uVar4 & 0xff000000) == 0) {\n            *puVar5 = uVar4;\n            return param_1;\n          }\n        }\n        *puVar5 = uVar4;\n        puVar5 = puVar5 + 1;\n      } while( true );\n    }\n    bVar1 = (byte)*param_2;\n    uVar4 = (uint)bVar1;\n    param_2 = (uint *)((int)param_2 + 1);\n    if (bVar1 == 0) goto LAB_00410c88;\n    *(byte *)puVar5 = bVar1;\n    puVar5 = (uint *)((int)puVar5 + 1);\n  } while( true );\n}\n\n |
| 250 | s:_strcmp | s:00410c90 | s:00410c90 | s:00410d13 | s:int _strcmp(char * _Str1, char * _Str2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strcmp\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl _strcmp(char *_Str1,char *_Str2)\n\n{\n  undefined2 uVar1;\n  undefined4 uVar2;\n  byte bVar3;\n  bool bVar4;\n  \n  if (((uint)_Str1 & 3) != 0) {\n    if (((uint)_Str1 & 1) != 0) {\n      bVar3 = *_Str1;\n      _Str1 = _Str1 + 1;\n      bVar4 = bVar3 < (byte)*_Str2;\n      if (bVar3 != *_Str2) goto LAB_00410cd4;\n      _Str2 = _Str2 + 1;\n      if (bVar3 == 0) {\n        return 0;\n      }\n      if (((uint)_Str1 & 2) == 0) goto LAB_00410ca0;\n    }\n    uVar1 = *(undefined2 *)_Str1;\n    _Str1 = _Str1 + 2;\n    bVar3 = (byte)uVar1;\n    bVar4 = bVar3 < (byte)*_Str2;\n    if (bVar3 != *_Str2) goto LAB_00410cd4;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((ushort)uVar1 >> 8);\n    bVar4 = bVar3 < (byte)_Str2[1];\n    if (bVar3 != _Str2[1]) goto LAB_00410cd4;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    _Str2 = _Str2 + 2;\n  }\nLAB_00410ca0:\n  while( true ) {\n    uVar2 = *(undefined4 *)_Str1;\n    bVar3 = (byte)uVar2;\n    bVar4 = bVar3 < (byte)*_Str2;\n    if (bVar3 != *_Str2) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 8);\n    bVar4 = bVar3 < (byte)_Str2[1];\n    if (bVar3 != _Str2[1]) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 0x10);\n    bVar4 = bVar3 < (byte)_Str2[2];\n    if (bVar3 != _Str2[2]) break;\n    if (bVar3 == 0) {\n      return 0;\n    }\n    bVar3 = (byte)((uint)uVar2 >> 0x18);\n    bVar4 = bVar3 < (byte)_Str2[3];\n    if (bVar3 != _Str2[3]) break;\n    _Str2 = _Str2 + 4;\n    _Str1 = _Str1 + 4;\n    if (bVar3 == 0) {\n      return 0;\n    }\n  }\nLAB_00410cd4:\n  return (uint)bVar4 * -2 + 1;\n}\n\n |
| 251 | s:FUN_00410d14 | s:00410d14 | s:00410d14 | s:00410d66 | s:DWORD FUN_00410d14(uint param_1, LPDWORD param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_00410d14(uint param_1,LPDWORD param_2)\n\n{\n  char cVar1;\n  BOOL BVar2;\n  DWORD DVar3;\n  uint *lpRootPathName;\n  \n  if (param_1 == 0) {\n    lpRootPathName = (uint *)0x0;\n  }\n  else {\n    if (0x1a < param_1) {\n      return 0x57;\n    }\n    cVar1 = (char)param_1;\n    lpRootPathName = &param_1;\n    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));\n  }\n  BVar2 = GetDiskFreeSpaceA((LPCSTR)lpRootPathName,param_2 + 2,param_2 + 3,param_2 + 1,param_2);\n  if (BVar2 == 0) {\n    DVar3 = GetLastError();\n    return DVar3;\n  }\n  return 0;\n}\n\n |
| 252 | s:FUN_00410d67 | s:00410d67 | s:00410d67 | s:00410e42 | s:undefined FUN_00410d67(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410d67(int *param_1)\n\n{\n  DWORD DVar1;\n  int iVar2;\n  _TIME_ZONE_INFORMATION local_d0;\n  _SYSTEMTIME local_24;\n  _SYSTEMTIME local_14;\n  \n  GetLocalTime(&local_14);\n  GetSystemTime(&local_24);\n  if (local_24.wMinute == DAT_0043b638._2_2_) {\n    if (local_24.wHour == (WORD)DAT_0043b638) {\n      if (local_24.wDay == DAT_0043b634._2_2_) {\n        if (local_24.wMonth == DAT_0043b630._2_2_) {\n          if (local_24.wYear == (WORD)DAT_0043b630) goto LAB_00410e11;\n        }\n      }\n    }\n  }\n  DVar1 = GetTimeZoneInformation(&local_d0);\n  if (DVar1 == 0xffffffff) {\n    DAT_0043b628 = -1;\n  }\n  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {\n    DAT_0043b628 = 1;\n  }\n  else {\n    DAT_0043b628 = 0;\n  }\n  DAT_0043b630._0_2_ = local_24.wYear;\n  DAT_0043b630._2_2_ = local_24.wMonth;\n  DAT_0043b634._0_2_ = local_24.wDayOfWeek;\n  DAT_0043b634._2_2_ = local_24.wDay;\n  DAT_0043b638._0_2_ = local_24.wHour;\n  DAT_0043b638._2_2_ = local_24.wMinute;\n  DAT_0043b63c._0_2_ = local_24.wSecond;\n  DAT_0043b63c._2_2_ = local_24.wMilliseconds;\nLAB_00410e11:\n  iVar2 = FUN_00414470((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,\n                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,\n                       DAT_0043b628);\n  if (param_1 != (int *)0x0) {\n    *param_1 = iVar2;\n  }\n  return;\n}\n\n |
| 253 | s:operator_new | s:00410e43 | s:00410e43 | s:00410e50 | s:void * operator_new(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    void * __cdecl operator new(unsigned int)\n   \n   Library: Visual Studio 2003 Release */\n\nvoid * __cdecl operator_new(uint param_1)\n\n{\n  void *pvVar1;\n  \n  pvVar1 = __nh_malloc(param_1,1);\n  return pvVar1;\n}\n\n |
| 254 | s:FUN_00410e51 | s:00410e51 | s:00410e51 | s:00410e5b | s:undefined FUN_00410e51(LPVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00410e51(LPVOID param_1)\n\n{\n  FUN_00410427(param_1);\n  return;\n}\n\n |
| 255 | s:FUN_00410e5c | s:00410e5c | s:00410e5c | s:00410f25 | s:HANDLE FUN_00410e5c(LPCSTR param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nHANDLE __cdecl FUN_00410e5c(LPCSTR param_1,uint *param_2)\n\n{\n  HANDLE pvVar1;\n  DWORD DVar2;\n  uint uVar3;\n  _WIN32_FIND_DATAA local_144;\n  \n  pvVar1 = FindFirstFileA(param_1,&local_144);\n  if (pvVar1 != (HANDLE)0xffffffff) {\n    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;\n    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);\n    param_2[1] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);\n    param_2[2] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);\n    param_2[3] = uVar3;\n    param_2[4] = local_144.nFileSizeLow;\n    FUN_00410ba0(param_2 + 5,(uint *)local_144.cFileName);\n    return pvVar1;\n  }\n  DVar2 = GetLastError();\n  if (DVar2 < 2) {\nLAB_00410e99:\n    DAT_0043b5d0 = 0x16;\n  }\n  else {\n    if (3 < DVar2) {\n      if (DVar2 == 8) {\n        DAT_0043b5d0 = 0xc;\n        return (HANDLE)0xffffffff;\n      }\n      if (DVar2 != 0x12) goto LAB_00410e99;\n    }\n    DAT_0043b5d0 = 2;\n  }\n  return (HANDLE)0xffffffff;\n}\n\n |
| 256 | s:FUN_00410f26 | s:00410f26 | s:00410f26 | s:00410fea | s:undefined4 FUN_00410f26(HANDLE param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00410f26(HANDLE param_1,uint *param_2)\n\n{\n  BOOL BVar1;\n  DWORD DVar2;\n  uint uVar3;\n  _WIN32_FIND_DATAA local_144;\n  \n  BVar1 = FindNextFileA(param_1,&local_144);\n  if (BVar1 != 0) {\n    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;\n    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);\n    param_2[1] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);\n    param_2[2] = uVar3;\n    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);\n    param_2[3] = uVar3;\n    param_2[4] = local_144.nFileSizeLow;\n    FUN_00410ba0(param_2 + 5,(uint *)local_144.cFileName);\n    return 0;\n  }\n  DVar2 = GetLastError();\n  if (DVar2 < 2) {\nLAB_00410f5f:\n    DAT_0043b5d0 = 0x16;\n  }\n  else {\n    if (3 < DVar2) {\n      if (DVar2 == 8) {\n        DAT_0043b5d0 = 0xc;\n        return 0xffffffff;\n      }\n      if (DVar2 != 0x12) goto LAB_00410f5f;\n    }\n    DAT_0043b5d0 = 2;\n  }\n  return 0xffffffff;\n}\n\n |
| 257 | s:FUN_00410feb | s:00410feb | s:00410feb | s:00411009 | s:undefined4 FUN_00410feb(HANDLE param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00410feb(HANDLE param_1)\n\n{\n  BOOL BVar1;\n  \n  BVar1 = FindClose(param_1);\n  if (BVar1 == 0) {\n    DAT_0043b5d0 = 0x16;\n    return 0xffffffff;\n  }\n  return 0;\n}\n\n |
| 258 | s:___timet_from_ft | s:0041100a | s:0041100a | s:0041106d | s:int ___timet_from_ft(FILETIME * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    ___timet_from_ft\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl ___timet_from_ft(FILETIME *param_1)\n\n{\n  BOOL BVar1;\n  int iVar2;\n  _SYSTEMTIME local_1c;\n  _FILETIME local_c;\n  \n  if ((param_1->dwLowDateTime != 0) \|\| (param_1->dwHighDateTime != 0)) {\n    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);\n    if (BVar1 != 0) {\n      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);\n      if (BVar1 != 0) {\n        iVar2 = FUN_00414470((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,\n                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);\n        return iVar2;\n      }\n    }\n  }\n  return -1;\n}\n\n |
| 259 | s:FUN_0041106e | s:0041106e | s:0041106e | s:004110a1 | s:undefined FUN_0041106e(char * param_1, byte * param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041106e(char *param_1,byte *param_2,undefined4 param_3)\n\n{\n  void *this;\n  char *local_24;\n  size_t local_20;\n  char *local_1c;\n  undefined4 local_18;\n  \n  local_18 = 0x49;\n  local_1c = param_1;\n  local_24 = param_1;\n  local_20 = _strlen(param_1);\n  FUN_00414532(this,(int *)&local_24,param_2,&param_3);\n  return;\n}\n\n |
| 260 | s:FUN_004110a2 | s:004110a2 | s:004110a2 | s:004110f8 | s:char * FUN_004110a2(char * param_1, int param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_004110a2(char *param_1,int param_2,undefined4 *param_3)\n\n{\n  int *piVar1;\n  uint uVar2;\n  char *pcVar3;\n  \n  if (param_2 < 1) {\n    param_1 = (char *)0x0;\n  }\n  else {\n    param_2 = param_2 + -1;\n    pcVar3 = param_1;\n    if (param_2 != 0) {\n      do {\n        piVar1 = param_3 + 1;\n        *piVar1 = *piVar1 + -1;\n        if (*piVar1 < 0) {\n          uVar2 = FUN_004111b8(param_3);\n        }\n        else {\n          uVar2 = (uint)*(byte *)*param_3;\n          *param_3 = (byte *)*param_3 + 1;\n        }\n        if (uVar2 == 0xffffffff) {\n          if (pcVar3 == param_1) {\n            param_1 = (char *)0x0;\n            goto LAB_004110ec;\n          }\n          break;\n        }\n        *pcVar3 = (char)uVar2;\n        pcVar3 = pcVar3 + 1;\n        if ((char)uVar2 == '\\n') break;\n        param_2 = param_2 + -1;\n      } while (param_2 != 0);\n    }\n    *pcVar3 = '\\0';\n  }\nLAB_004110ec:\n  return param_1;\n}\n\n |
| 261 | s:FUN_004110f9 | s:004110f9 | s:004110f9 | s:00411175 | s:int FUN_004110f9(uchar * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004110f9(uchar *param_1)\n\n{\n  int iVar1;\n  size_t _MaxCount;\n  size_t sVar2;\n  int *piVar3;\n  \n  if (((DAT_0043cc44 != 0) &&\n      ((DAT_0043b5f8 != (int *)0x0 \|\|\n       (((DAT_0043b600 != 0 && (iVar1 = FUN_00415022(), iVar1 == 0)) && (DAT_0043b5f8 != (int *)0x0)\n        ))))) && (piVar3 = DAT_0043b5f8, param_1 != (uchar *)0x0)) {\n    _MaxCount = _strlen((char *)param_1);\n    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {\n      sVar2 = _strlen((char *)*piVar3);\n      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&\n         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {\n        return *piVar3 + 1 + _MaxCount;\n      }\n    }\n  }\n  return 0;\n}\n\n |
| 262 | s:_strncmp | s:00411180 | s:00411180 | s:004111b7 | s:int _strncmp(char * _Str1, char * _Str2, size_t _MaxCount) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strncmp\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)\n\n{\n  char cVar1;\n  char cVar2;\n  size_t sVar3;\n  int iVar4;\n  uint uVar5;\n  char *pcVar6;\n  char *pcVar7;\n  \n  uVar5 = 0;\n  if (_MaxCount != 0) {\n    sVar3 = _MaxCount;\n    pcVar6 = _Str1;\n    do {\n      if (sVar3 == 0) break;\n      sVar3 = sVar3 - 1;\n      cVar1 = *pcVar6;\n      pcVar6 = pcVar6 + 1;\n    } while (cVar1 != '\\0');\n    iVar4 = _MaxCount - sVar3;\n    do {\n      pcVar6 = _Str2;\n      pcVar7 = _Str1;\n      if (iVar4 == 0) break;\n      iVar4 = iVar4 + -1;\n      pcVar7 = _Str1 + 1;\n      pcVar6 = _Str2 + 1;\n      cVar2 = *_Str1;\n      cVar1 = *_Str2;\n      _Str2 = pcVar6;\n      _Str1 = pcVar7;\n    } while (cVar1 == cVar2);\n    uVar5 = 0;\n    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {\n      if (pcVar6[-1] == pcVar7[-1]) {\n        return 0;\n      }\n      uVar5 = 0xfffffffe;\n    }\n    uVar5 = ~uVar5;\n  }\n  return uVar5;\n}\n\n |
| 263 | s:FUN_004111b8 | s:004111b8 | s:004111b8 | s:00411290 | s:uint FUN_004111b8(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_004111b8(undefined4 *param_1)\n\n{\n  byte bVar1;\n  uint uVar2;\n  int iVar3;\n  undefined *puVar4;\n  \n  uVar2 = param_1[3];\n  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {\n    if ((uVar2 & 2) == 0) {\n      param_1[3] = uVar2 \| 1;\n      if ((uVar2 & 0x10c) == 0) {\n        FUN_00415090(param_1);\n      }\n      else {\n        *param_1 = param_1[2];\n      }\n      iVar3 = FUN_00411704(param_1[4],(char *)param_1[2],(char *)param_1[6]);\n      param_1[1] = iVar3;\n      if ((iVar3 != 0) && (iVar3 != -1)) {\n        if ((param_1[3] & 0x82) == 0) {\n          uVar2 = param_1[4];\n          if (uVar2 == 0xffffffff) {\n            puVar4 = &DAT_0041d7b0;\n          }\n          else {\n            puVar4 = (undefined *)((&DAT_0043cb20)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);\n          }\n          if ((puVar4[4] & 0x82) == 0x82) {\n            param_1[3] = param_1[3] \| 0x2000;\n          }\n        }\n        if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {\n          param_1[6] = 0x1000;\n        }\n        param_1[1] = iVar3 + -1;\n        bVar1 = *(byte *)*param_1;\n        *param_1 = (byte *)*param_1 + 1;\n        return (uint)bVar1;\n      }\n      param_1[3] = param_1[3] \| (-(uint)(iVar3 != 0) & 0x10) + 0x10;\n      param_1[1] = 0;\n    }\n    else {\n      param_1[3] = uVar2 \| 0x20;\n    }\n  }\n  return 0xffffffff;\n}\n\n |
| 264 | s:entry | s:00411291 | s:00411291 | s:00411367 | s:undefined entry(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid entry(void)\n\n{\n  DWORD DVar1;\n  int iVar2;\n  byte *pbVar3;\n  uint uVar4;\n  HMODULE pHVar5;\n  UINT UVar6;\n  undefined4 *unaff_FS_OFFSET;\n  undefined4 uVar7;\n  undefined1 auStack_6a [10];\n  _STARTUPINFOA local_60;\n  undefined1 *local_1c;\n  undefined4 uStack_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_0041a2b8;\n  puStack_10 = &LAB_004157e0;\n  uStack_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &uStack_14;\n  local_1c = auStack_6a + -0xe;\n  DVar1 = GetVersion();\n  _DAT_0043b5e8 = DVar1 >> 8 & 0xff;\n  _DAT_0043b5e4 = DVar1 & 0xff;\n  _DAT_0043b5e0 = _DAT_0043b5e4 * 0x100 + _DAT_0043b5e8;\n  _DAT_0043b5dc = DVar1 >> 0x10;\n  iVar2 = FUN_00411fac(0);\n  if (iVar2 == 0) {\n    FUN_004113ac(0x1c);\n  }\n  local_8 = 0;\n  FUN_00413331();\n  DAT_0043cc40 = GetCommandLineA();\n  DAT_0043b640 = FUN_004155b6();\n  FUN_00415369();\n  FUN_004152b0();\n  FUN_0040feba();\n  local_60.dwFlags = 0;\n  GetStartupInfoA(&local_60);\n  pbVar3 = FUN_00415258();\n  if ((local_60.dwFlags & 1) == 0) {\n    uVar4 = 10;\n  }\n  else {\n    uVar4 = (uint)local_60.wShowWindow;\n  }\n  uVar7 = 0;\n  pHVar5 = GetModuleHandleA((LPCSTR)0x0);\n  UVar6 = FUN_0040c670(pHVar5,uVar7,pbVar3,uVar4);\n                    /* WARNING: Subroutine does not return */\n  FUN_0040fee7(UVar6);\n}\n\n |
| 265 | s:__amsg_exit | s:00411387 | s:00411387 | s:004113a8 | s:void __amsg_exit(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __amsg_exit\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __amsg_exit(int param_1)\n\n{\n  if (DAT_0043b648 == 1) {\n    FUN_004158b8();\n  }\n  FUN_004158f1(param_1);\n  (*(code *)PTR___exit_0041d790)(0xff);\n  return;\n}\n\n |
| 266 | s:FUN_004113ac | s:004113ac | s:004113ac | s:004113ce | s:undefined FUN_004113ac(DWORD param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004113ac(DWORD param_1)\n\n{\n  if (DAT_0043b648 == 1) {\n    FUN_004158b8();\n  }\n  FUN_004158f1(param_1);\n                    /* WARNING: Subroutine does not return */\n  ExitProcess(0xff);\n}\n\n |
| 267 | s:FUN_004113d0 | s:004113d0 | s:004113d0 | s:004114ef | s:int * FUN_004113d0(int * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_004113d0(int *param_1,uint *param_2)\n\n{\n  int *piVar1;\n  uint *puVar2;\n  int iVar3;\n  uint *puVar4;\n  \n  if (param_1 == (int *)0x0) {\n    piVar1 = _malloc((size_t)param_2);\n  }\n  else {\n    if (param_2 == (uint *)0x0) {\n      FUN_00410427(param_1);\n    }\n    else {\n      do {\n        if (param_2 < (uint *)0xffffffe1) {\n          puVar2 = (uint *)FUN_00412026((int)param_1);\n          if (puVar2 == (uint *)0x0) {\n            if (param_2 == (uint *)0x0) {\n              param_2 = (uint *)0x1;\n            }\n            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);\n            piVar1 = HeapReAlloc(DAT_0043cc3c,0,param_1,(SIZE_T)param_2);\n          }\n          else {\n            if (param_2 <= DAT_0041d7a4) {\n              iVar3 = FUN_00412831(puVar2,(int)param_1,(int)param_2);\n              if (iVar3 == 0) {\n                piVar1 = FUN_0041237c(param_2);\n                if (piVar1 == (int *)0x0) goto LAB_00411469;\n                puVar4 = (uint *)(param_1[-1] - 1U);\n                if (param_2 <= (uint *)(param_1[-1] - 1U)) {\n                  puVar4 = param_2;\n                }\n                FUN_00411900(piVar1,param_1,(uint)puVar4);\n                FUN_00412051(puVar2,(uint)param_1);\n              }\n              else {\n                piVar1 = param_1;\n              }\n              if (piVar1 != (int *)0x0) {\n                return piVar1;\n              }\n            }\nLAB_00411469:\n            if (param_2 == (uint *)0x0) {\n              param_2 = (uint *)0x1;\n            }\n            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);\n            piVar1 = HeapAlloc(DAT_0043cc3c,0,(SIZE_T)param_2);\n            if (piVar1 == (int *)0x0) goto LAB_004114cc;\n            puVar4 = (uint *)(param_1[-1] - 1U);\n            if (param_2 <= (uint *)(param_1[-1] - 1U)) {\n              puVar4 = param_2;\n            }\n            FUN_00411900(piVar1,param_1,(uint)puVar4);\n            FUN_00412051(puVar2,(uint)param_1);\n          }\n          if (piVar1 != (int *)0x0) {\n            return piVar1;\n          }\n        }\nLAB_004114cc:\n        if (DAT_0043b64c == 0) {\n          return (int *)0x0;\n        }\n        iVar3 = FUN_00411f91(param_2);\n      } while (iVar3 != 0);\n    }\n    piVar1 = (int *)0x0;\n  }\n  return piVar1;\n}\n\n |
| 268 | s:FUN_004114f0 | s:004114f0 | s:004114f0 | s:00411518 | s:SIZE_T FUN_004114f0(LPCVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nSIZE_T __cdecl FUN_004114f0(LPCVOID param_1)\n\n{\n  uint uVar1;\n  SIZE_T SVar2;\n  \n  uVar1 = FUN_00412026((int)param_1);\n  if (uVar1 == 0) {\n    SVar2 = HeapSize(DAT_0043cc3c,0,param_1);\n    return SVar2;\n  }\n  return *(int *)((int)param_1 + -4) - 9;\n}\n\n |
| 269 | s:FUN_00411519 | s:00411519 | s:00411519 | s:004115cb | s:undefined4 FUN_00411519(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411519(uint param_1)\n\n{\n  int iVar1;\n  int iVar2;\n  HANDLE hObject;\n  BOOL BVar3;\n  DWORD DVar4;\n  int iVar5;\n  \n  if (DAT_0043cc20 <= param_1) {\n    DAT_0043b5d4 = 0;\n    DAT_0043b5d0 = 9;\n    return 0xffffffff;\n  }\n  iVar5 = (param_1 & 0x1f) * 8;\n  if ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {\n    DAT_0043b5d0 = 9;\n    DAT_0043b5d4 = 0;\n    return 0xffffffff;\n  }\n  iVar1 = FUN_00415c31(param_1);\n  if (iVar1 != -1) {\n    if ((param_1 == 1) \|\| (param_1 == 2)) {\n      iVar1 = FUN_00415c31(2);\n      iVar2 = FUN_00415c31(1);\n      if (iVar2 == iVar1) goto LAB_00411592;\n    }\n    hObject = (HANDLE)FUN_00415c31(param_1);\n    BVar3 = CloseHandle(hObject);\n    if (BVar3 == 0) {\n      DVar4 = GetLastError();\n      goto LAB_00411594;\n    }\n  }\nLAB_00411592:\n  DVar4 = 0;\nLAB_00411594:\n  FUN_00415bb7(param_1);\n  *(undefined1 *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar5) = 0;\n  if (DVar4 == 0) {\n    return 0;\n  }\n  FUN_00415a44(DVar4);\n  return 0xffffffff;\n}\n\n |
| 270 | s:__freebuf | s:004115cc | s:004115cc | s:004115f6 | s:void __freebuf(FILE * _File) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __freebuf\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __freebuf(FILE *_File)\n\n{\n  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {\n    FUN_00410427(_File->_base);\n    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;\n    _File->_ptr = (char *)0x0;\n    _File->_base = (char *)0x0;\n    _File->_cnt = 0;\n  }\n  return;\n}\n\n |
| 271 | s:FUN_004115f7 | s:004115f7 | s:004115f7 | s:00411631 | s:int FUN_004115f7(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004115f7(int *param_1)\n\n{\n  int iVar1;\n  \n  if (param_1 == (int *)0x0) {\n    iVar1 = flsall(0);\n    return iVar1;\n  }\n  iVar1 = FUN_00411632(param_1);\n  if (iVar1 != 0) {\n    return -1;\n  }\n  if ((*(byte *)((int)param_1 + 0xd) & 0x40) == 0) {\n    return 0;\n  }\n  iVar1 = FUN_00415c6e(param_1[4]);\n  return -(uint)(iVar1 != 0);\n}\n\n |
| 272 | s:FUN_00411632 | s:00411632 | s:00411632 | s:0041168d | s:undefined4 FUN_00411632(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411632(int *param_1)\n\n{\n  DWORD DVar1;\n  undefined4 uVar2;\n  DWORD DVar3;\n  \n  uVar2 = 0;\n  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {\n    DVar3 = *param_1 - param_1[2];\n    if (0 < (int)DVar3) {\n      DVar1 = FUN_00411de4(param_1[4],(char *)param_1[2],DVar3);\n      if (DVar1 == DVar3) {\n        if ((param_1[3] & 0x80U) != 0) {\n          param_1[3] = param_1[3] & 0xfffffffd;\n        }\n      }\n      else {\n        param_1[3] = param_1[3] \| 0x20;\n        uVar2 = 0xffffffff;\n      }\n    }\n  }\n  param_1[1] = 0;\n  *param_1 = param_1[2];\n  return uVar2;\n}\n\n |
| 273 | s:flsall | s:00411697 | s:00411697 | s:00411703 | s:int flsall(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _flsall\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl flsall(int param_1)\n\n{\n  int *piVar1;\n  int iVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  \n  iVar4 = 0;\n  iVar3 = 0;\n  iVar5 = 0;\n  if (0 < DAT_0043cb00) {\n    do {\n      piVar1 = *(int **)(DAT_0043bae8 + iVar4 * 4);\n      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {\n        if (param_1 == 1) {\n          iVar2 = FUN_004115f7(piVar1);\n          if (iVar2 != -1) {\n            iVar3 = iVar3 + 1;\n          }\n        }\n        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {\n          iVar2 = FUN_004115f7(piVar1);\n          if (iVar2 == -1) {\n            iVar5 = -1;\n          }\n        }\n      }\n      iVar4 = iVar4 + 1;\n    } while (iVar4 < DAT_0043cb00);\n  }\n  if (param_1 != 1) {\n    iVar3 = iVar5;\n  }\n  return iVar3;\n}\n\n |
| 274 | s:FUN_00411704 | s:00411704 | s:00411704 | s:004118f9 | s:int FUN_00411704(uint param_1, char * param_2, char * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00411704(uint param_1,char *param_2,char *param_3)\n\n{\n  int *piVar1;\n  byte *pbVar2;\n  char cVar3;\n  byte bVar4;\n  BOOL BVar5;\n  DWORD DVar6;\n  int iVar7;\n  char *pcVar8;\n  DWORD local_10;\n  char *local_c;\n  char local_5;\n  \n  if (param_1 < DAT_0043cc20) {\n    iVar7 = (param_1 & 0x1f) * 8;\n    piVar1 = &DAT_0043cb20 + ((int)param_1 >> 5);\n    bVar4 = *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar7 + 4);\n    if ((bVar4 & 1) != 0) {\n      local_c = (char *)0x0;\n      if ((param_3 == (char *)0x0) \|\| ((bVar4 & 2) != 0)) {\n        return 0;\n      }\n      pcVar8 = param_2;\n      if (((bVar4 & 0x48) != 0) &&\n         (cVar3 = *(char *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\\n')) {\n        param_3 = param_3 + -1;\n        *param_2 = cVar3;\n        pcVar8 = param_2 + 1;\n        local_c = (char *)0x1;\n        *(undefined1 *)(*piVar1 + 5 + iVar7) = 10;\n      }\n      BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),pcVar8,(DWORD)param_3,&local_10,\n                       (LPOVERLAPPED)0x0);\n      if (BVar5 == 0) {\n        DVar6 = GetLastError();\n        if (DVar6 == 5) {\n          DAT_0043b5d0 = 9;\n          DAT_0043b5d4 = 5;\n          return -1;\n        }\n        if (DVar6 == 0x6d) {\n          return 0;\n        }\n        FUN_00415a44(DVar6);\n        return -1;\n      }\n      local_c = (char *)((int)local_c + local_10);\n      bVar4 = *(byte *)(*piVar1 + 4 + iVar7);\n      if ((bVar4 & 0x80) != 0) {\n        if ((local_10 == 0) \|\| (*param_2 != '\\n')) {\n          bVar4 = bVar4 & 0xfb;\n        }\n        else {\n          bVar4 = bVar4 \| 4;\n        }\n        *(byte *)(*piVar1 + 4 + iVar7) = bVar4;\n        param_3 = param_2;\n        local_c = param_2 + (int)local_c;\n        pcVar8 = param_2;\n        if (param_2 < local_c) {\n          do {\n            cVar3 = *param_3;\n            if (cVar3 == '\\x1a') {\n              pbVar2 = (byte *)(*piVar1 + 4 + iVar7);\n              bVar4 = *pbVar2;\n              if ((bVar4 & 0x40) == 0) {\n                *pbVar2 = bVar4 \| 2;\n              }\n              break;\n            }\n            if (cVar3 == '\\r') {\n              if (param_3 < local_c + -1) {\n                if (param_3[1] == '\\n') {\n                  param_3 = param_3 + 2;\n                  goto LAB_0041189a;\n                }\n                *pcVar8 = '\\r';\n                pcVar8 = pcVar8 + 1;\n                param_3 = param_3 + 1;\n              }\n              else {\n                param_3 = param_3 + 1;\n                BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),&local_5,1,&local_10,(LPOVERLAPPED)0x0\n                                );\n                if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) \|\| (local_10 == 0)) {\nLAB_004118b4:\n                  *pcVar8 = '\\r';\nLAB_004118b7:\n                  pcVar8 = pcVar8 + 1;\n                }\n                else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {\n                  if ((pcVar8 == param_2) && (local_5 == '\\n')) {\nLAB_0041189a:\n                    *pcVar8 = '\\n';\n                    goto LAB_004118b7;\n                  }\n                  FUN_00411c35(param_1,-1,1);\n                  if (local_5 != '\\n') goto LAB_004118b4;\n                }\n                else {\n                  if (local_5 == '\\n') goto LAB_0041189a;\n                  *pcVar8 = '\\r';\n                  pcVar8 = pcVar8 + 1;\n                  *(char *)(*piVar1 + 5 + iVar7) = local_5;\n                }\n              }\n            }\n            else {\n              *pcVar8 = cVar3;\n              pcVar8 = pcVar8 + 1;\n              param_3 = param_3 + 1;\n            }\n          } while (param_3 < local_c);\n        }\n        local_c = (char *)((int)pcVar8 - (int)param_2);\n      }\n      return (int)local_c;\n    }\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return -1;\n}\n\n |
| 275 | s:FUN_00411900 | s:00411900 | s:00411900 | s:00411c34 | s:undefined4 * FUN_00411900(undefined4 * param_1, undefined4 * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00411900(undefined4 *param_1,undefined4 *param_2,uint param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  \n  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {\n    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);\n    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);\n    if (((uint)puVar4 & 3) == 0) {\n      uVar1 = param_3 >> 2;\n      uVar2 = param_3 & 3;\n      if (7 < uVar1) {\n        for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n          *puVar4 = *puVar3;\n          puVar3 = puVar3 + -1;\n          puVar4 = puVar4 + -1;\n        }\n        switch(uVar2) {\n        case 0:\n          return param_1;\n        case 2:\n          goto switchD_00411ab7_caseD_2;\n        case 3:\n          goto switchD_00411ab7_caseD_3;\n        }\n        goto switchD_00411ab7_caseD_1;\n      }\n    }\n    else {\n      switch(param_3) {\n      case 0:\n        goto switchD_00411ab7_caseD_0;\n      case 1:\n        goto switchD_00411ab7_caseD_1;\n      case 2:\n        goto switchD_00411ab7_caseD_2;\n      case 3:\n        goto switchD_00411ab7_caseD_3;\n      default:\n        uVar1 = param_3 - ((uint)puVar4 & 3);\n        switch((uint)puVar4 & 3) {\n        case 1:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          puVar3 = (undefined4 *)((int)puVar3 + -1);\n          uVar1 = uVar1 >> 2;\n          puVar4 = (undefined4 *)((int)puVar4 - 1);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411ab7_caseD_2;\n            case 3:\n              goto switchD_00411ab7_caseD_3;\n            }\n            goto switchD_00411ab7_caseD_1;\n          }\n          break;\n        case 2:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          puVar3 = (undefined4 *)((int)puVar3 + -2);\n          puVar4 = (undefined4 *)((int)puVar4 - 2);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411ab7_caseD_2;\n            case 3:\n              goto switchD_00411ab7_caseD_3;\n            }\n            goto switchD_00411ab7_caseD_1;\n          }\n          break;\n        case 3:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n          puVar3 = (undefined4 *)((int)puVar3 + -3);\n          puVar4 = (undefined4 *)((int)puVar4 - 3);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00411ab7_caseD_2;\n            case 3:\n              goto switchD_00411ab7_caseD_3;\n            }\n            goto switchD_00411ab7_caseD_1;\n          }\n        }\n      }\n    }\n    switch(uVar1) {\n    case 7:\n      puVar4[7 - uVar1] = puVar3[7 - uVar1];\n    case 6:\n      puVar4[6 - uVar1] = puVar3[6 - uVar1];\n    case 5:\n      puVar4[5 - uVar1] = puVar3[5 - uVar1];\n    case 4:\n      puVar4[4 - uVar1] = puVar3[4 - uVar1];\n    case 3:\n      puVar4[3 - uVar1] = puVar3[3 - uVar1];\n    case 2:\n      puVar4[2 - uVar1] = puVar3[2 - uVar1];\n    case 1:\n      puVar4[1 - uVar1] = puVar3[1 - uVar1];\n      puVar3 = puVar3 + -uVar1;\n      puVar4 = puVar4 + -uVar1;\n    }\n    switch(uVar2) {\n    case 1:\nswitchD_00411ab7_caseD_1:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      return param_1;\n    case 2:\nswitchD_00411ab7_caseD_2:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      return param_1;\n    case 3:\nswitchD_00411ab7_caseD_3:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n      return param_1;\n    }\nswitchD_00411ab7_caseD_0:\n    return param_1;\n  }\n  puVar3 = param_1;\n  if (((uint)param_1 & 3) == 0) {\n    uVar1 = param_3 >> 2;\n    uVar2 = param_3 & 3;\n    if (7 < uVar1) {\n      for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n        *puVar3 = *param_2;\n        param_2 = param_2 + 1;\n        puVar3 = puVar3 + 1;\n      }\n      switch(uVar2) {\n      case 0:\n        return param_1;\n      case 2:\n        goto switchD_00411935_caseD_2;\n      case 3:\n        goto switchD_00411935_caseD_3;\n      }\n      goto switchD_00411935_caseD_1;\n    }\n  }\n  else {\n    switch(param_3) {\n    case 0:\n      goto switchD_00411935_caseD_0;\n    case 1:\n      goto switchD_00411935_caseD_1;\n    case 2:\n      goto switchD_00411935_caseD_2;\n    case 3:\n      goto switchD_00411935_caseD_3;\n    default:\n      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);\n      switch((uint)param_1 & 3) {\n      case 1:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);\n        param_2 = (undefined4 *)((int)param_2 + 3);\n        puVar3 = (undefined4 *)((int)param_1 + 3);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00411935_caseD_2;\n          case 3:\n            goto switchD_00411935_caseD_3;\n          }\n          goto switchD_00411935_caseD_1;\n        }\n        break;\n      case 2:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        param_2 = (undefined4 *)((int)param_2 + 2);\n        puVar3 = (undefined4 *)((int)param_1 + 2);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00411935_caseD_2;\n          case 3:\n            goto switchD_00411935_caseD_3;\n          }\n          goto switchD_00411935_caseD_1;\n        }\n        break;\n      case 3:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        param_2 = (undefined4 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        puVar3 = (undefined4 *)((int)param_1 + 1);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00411935_caseD_2;\n          case 3:\n            goto switchD_00411935_caseD_3;\n          }\n          goto switchD_00411935_caseD_1;\n        }\n      }\n    }\n  }\n  switch(uVar1) {\n  case 7:\n    puVar3[uVar1 - 7] = param_2[uVar1 - 7];\n  case 6:\n    puVar3[uVar1 - 6] = param_2[uVar1 - 6];\n  case 5:\n    puVar3[uVar1 - 5] = param_2[uVar1 - 5];\n  case 4:\n    puVar3[uVar1 - 4] = param_2[uVar1 - 4];\n  case 3:\n    puVar3[uVar1 - 3] = param_2[uVar1 - 3];\n  case 2:\n    puVar3[uVar1 - 2] = param_2[uVar1 - 2];\n  case 1:\n    puVar3[uVar1 - 1] = param_2[uVar1 - 1];\n    param_2 = param_2 + uVar1;\n    puVar3 = puVar3 + uVar1;\n  }\n  switch(uVar2) {\n  case 1:\nswitchD_00411935_caseD_1:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    return param_1;\n  case 2:\nswitchD_00411935_caseD_2:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    return param_1;\n  case 3:\nswitchD_00411935_caseD_3:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);\n    return param_1;\n  }\nswitchD_00411935_caseD_0:\n  return param_1;\n}\n\n |
| 276 | s:FUN_00411c35 | s:00411c35 | s:00411c35 | s:00411cce | s:DWORD FUN_00411c35(uint param_1, LONG param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_00411c35(uint param_1,LONG param_2,DWORD param_3)\n\n{\n  byte *pbVar1;\n  HANDLE hFile;\n  DWORD DVar2;\n  uint uVar3;\n  int iVar4;\n  \n  if (param_1 < DAT_0043cc20) {\n    iVar4 = (param_1 & 0x1f) * 8;\n    if ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {\n      hFile = (HANDLE)FUN_00415c31(param_1);\n      if (hFile == (HANDLE)0xffffffff) {\n        DAT_0043b5d0 = 9;\n        return 0xffffffff;\n      }\n      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);\n      if (DVar2 == 0xffffffff) {\n        uVar3 = GetLastError();\n      }\n      else {\n        uVar3 = 0;\n      }\n      if (uVar3 == 0) {\n        pbVar1 = (byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + iVar4);\n        *pbVar1 = *pbVar1 & 0xfd;\n        return DVar2;\n      }\n      FUN_00415a44(uVar3);\n      return 0xffffffff;\n    }\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return 0xffffffff;\n}\n\n |
| 277 | s:FUN_00411ccf | s:00411ccf | s:00411ccf | s:00411de3 | s:uint FUN_00411ccf(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00411ccf(uint param_1,int *param_2)\n\n{\n  uint uVar1;\n  uint uVar2;\n  char *pcVar3;\n  int *piVar4;\n  byte bVar5;\n  undefined3 extraout_var;\n  undefined *puVar6;\n  int *piVar7;\n  \n  piVar4 = param_2;\n  uVar1 = param_2[3];\n  uVar2 = param_2[4];\n  if (((uVar1 & 0x82) == 0) \|\| ((uVar1 & 0x40) != 0)) {\nLAB_00411dd8:\n    param_2[3] = uVar1 \| 0x20;\n  }\n  else {\n    if ((uVar1 & 1) != 0) {\n      param_2[1] = 0;\n      if ((uVar1 & 0x10) == 0) goto LAB_00411dd8;\n      *param_2 = param_2[2];\n      param_2[3] = uVar1 & 0xfffffffe;\n    }\n    uVar1 = param_2[3];\n    param_2[1] = 0;\n    param_2 = (int *)0x0;\n    piVar4[3] = uVar1 & 0xffffffef \| 2;\n    if (((uVar1 & 0x10c) == 0) &&\n       (((piVar4 != (int *)&DAT_0041d7d8 && (piVar4 != (int *)&DAT_0041d7f8)) \|\|\n        (bVar5 = FUN_00415cc5(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {\n      FUN_00415090(piVar4);\n    }\n    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {\n      piVar7 = (int *)0x1;\n      param_2 = (int *)FUN_00411de4(uVar2,(char *)&param_1,1);\n    }\n    else {\n      pcVar3 = (char *)piVar4[2];\n      piVar7 = (int *)(*piVar4 - (int)pcVar3);\n      *piVar4 = (int)(pcVar3 + 1);\n      piVar4[1] = piVar4[6] + -1;\n      if ((int)piVar7 < 1) {\n        if (uVar2 == 0xffffffff) {\n          puVar6 = &DAT_0041d7b0;\n        }\n        else {\n          puVar6 = (undefined *)((&DAT_0043cb20)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);\n        }\n        if ((puVar6[4] & 0x20) != 0) {\n          FUN_00411c35(uVar2,0,2);\n        }\n      }\n      else {\n        param_2 = (int *)FUN_00411de4(uVar2,pcVar3,(DWORD)piVar7);\n      }\n      *(undefined1 *)piVar4[2] = (undefined1)param_1;\n    }\n    if (param_2 == piVar7) {\n      return param_1 & 0xff;\n    }\n    piVar4[3] = piVar4[3] \| 0x20;\n  }\n  return 0xffffffff;\n}\n\n |
| 278 | s:FUN_00411de4 | s:00411de4 | s:00411de4 | s:00411f90 | s:int FUN_00411de4(DWORD param_1, char * param_2, DWORD param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00411de4(DWORD param_1,char *param_2,DWORD param_3)\n\n{\n  int *piVar1;\n  char *pcVar2;\n  byte bVar3;\n  char cVar4;\n  char *pcVar5;\n  BOOL BVar6;\n  int iVar7;\n  char local_418 [1028];\n  int local_14;\n  DWORD local_10;\n  DWORD local_c;\n  char *local_8;\n  \n  if (param_1 < DAT_0043cc20) {\n    piVar1 = &DAT_0043cb20 + ((int)param_1 >> 5);\n    iVar7 = (param_1 & 0x1f) * 8;\n    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);\n    if ((bVar3 & 1) != 0) {\n      local_c = 0;\n      local_14 = 0;\n      if (param_3 == 0) {\n        return 0;\n      }\n      if ((bVar3 & 0x20) != 0) {\n        FUN_00411c35(param_1,0,2);\n      }\n      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {\n        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);\n        if (BVar6 == 0) {\n          param_1 = GetLastError();\n        }\n        else {\n          param_1 = 0;\n          local_c = local_10;\n        }\nLAB_00411edd:\n        if (local_c != 0) {\n          return local_c - local_14;\n        }\n        if (param_1 != 0) {\n          if (param_1 == 5) {\n            DAT_0043b5d0 = 9;\n            DAT_0043b5d4 = 5;\n            return -1;\n          }\n          FUN_00415a44(param_1);\n          return -1;\n        }\n      }\n      else {\n        local_8 = param_2;\n        param_1 = 0;\n        if (param_3 != 0) {\n          do {\n            pcVar5 = local_418;\n            do {\n              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;\n              pcVar2 = local_8 + 1;\n              cVar4 = *local_8;\n              local_8 = pcVar2;\n              if (cVar4 == '\\n') {\n                local_14 = local_14 + 1;\n                *pcVar5 = '\\r';\n                pcVar5 = pcVar5 + 1;\n              }\n              *pcVar5 = cVar4;\n              pcVar5 = pcVar5 + 1;\n            } while ((int)pcVar5 - (int)local_418 < 0x400);\n            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,\n                              &local_10,(LPOVERLAPPED)0x0);\n            if (BVar6 == 0) {\n              param_1 = GetLastError();\n              goto LAB_00411edd;\n            }\n            local_c = local_c + local_10;\n            if (((int)local_10 < (int)pcVar5 - (int)local_418) \|\|\n               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_00411edd;\n          } while( true );\n        }\n      }\n      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) == 0) \|\| (*param_2 != '\\x1a')) {\n        DAT_0043b5d0 = 0x1c;\n        DAT_0043b5d4 = 0;\n        return -1;\n      }\n      return 0;\n    }\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return -1;\n}\n\n |
| 279 | s:FUN_00411f91 | s:00411f91 | s:00411f91 | s:00411fab | s:undefined4 FUN_00411f91(undefined4 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411f91(undefined4 param_1)\n\n{\n  int iVar1;\n  \n  if (DAT_0043b650 != (code *)0x0) {\n    iVar1 = (*DAT_0043b650)(param_1);\n    if (iVar1 != 0) {\n      return 1;\n    }\n  }\n  return 0;\n}\n\n |
| 280 | s:FUN_00411fac | s:00411fac | s:00411fac | s:00411fe7 | s:undefined4 FUN_00411fac(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00411fac(int param_1)\n\n{\n  int iVar1;\n  \n  DAT_0043cc3c = HeapCreate((uint)(param_1 == 0),0x1000,0);\n  if (DAT_0043cc3c != (HANDLE)0x0) {\n    iVar1 = FUN_00411fe8();\n    if (iVar1 != 0) {\n      return 1;\n    }\n    HeapDestroy(DAT_0043cc3c);\n  }\n  return 0;\n}\n\n |
| 281 | s:FUN_00411fe8 | s:00411fe8 | s:00411fe8 | s:00412025 | s:undefined4 FUN_00411fe8(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00411fe8(void)\n\n{\n  DAT_0043cc38 = HeapAlloc(DAT_0043cc3c,0,0x140);\n  if (DAT_0043cc38 == (LPVOID)0x0) {\n    return 0;\n  }\n  DAT_0043cc30 = 0;\n  DAT_0043cc34 = 0;\n  DAT_0043cc2c = DAT_0043cc38;\n  DAT_0043cc24 = 0x10;\n  return 1;\n}\n\n |
| 282 | s:FUN_00412026 | s:00412026 | s:00412026 | s:00412050 | s:uint FUN_00412026(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00412026(int param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = DAT_0043cc38;\n  while( true ) {\n    if (DAT_0043cc38 + DAT_0043cc34 * 0x14 <= uVar1) {\n      return 0;\n    }\n    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;\n    uVar1 = uVar1 + 0x14;\n  }\n  return uVar1;\n}\n\n |
| 283 | s:FUN_00412051 | s:00412051 | s:00412051 | s:0041237b | s:undefined FUN_00412051(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00412051(uint *param_1,uint param_2)\n\n{\n  char *pcVar1;\n  uint *puVar2;\n  int *piVar3;\n  char cVar4;\n  uint uVar5;\n  int iVar6;\n  uint uVar7;\n  byte bVar8;\n  int *piVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  int local_10;\n  \n  uVar5 = param_1[4];\n  iVar6 = *(int *)(param_2 - 4);\n  piVar9 = (int *)(param_2 - 4);\n  uVar10 = param_2 - param_1[3] >> 0xf;\n  uVar7 = *(uint *)(param_2 - 8);\n  local_10 = iVar6 + -1;\n  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);\n  uVar12 = *(uint *)(local_10 + (int)piVar9);\n  if ((uVar12 & 1) == 0) {\n    param_2 = ((int)uVar12 >> 4) - 1;\n    if (0x3f < param_2) {\n      param_2 = 0x3f;\n    }\n    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {\n      if (param_2 < 0x20) {\n        pcVar1 = (char *)(param_2 + 4 + uVar5);\n        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));\n        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n        *puVar2 = *puVar2 & uVar11;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          *param_1 = *param_1 & uVar11;\n        }\n      }\n      else {\n        pcVar1 = (char *)(param_2 + 4 + uVar5);\n        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));\n        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n        *puVar2 = *puVar2 & uVar11;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          param_1[1] = param_1[1] & uVar11;\n        }\n      }\n    }\n    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =\n         *(undefined4 *)(iVar6 + 3 + (int)piVar9);\n    local_10 = local_10 + uVar12;\n    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =\n         *(undefined4 *)(iVar6 + 7 + (int)piVar9);\n  }\n  uVar12 = (local_10 >> 4) - 1;\n  if (0x3f < uVar12) {\n    uVar12 = 0x3f;\n  }\n  if ((uVar7 & 1) == 0) {\n    piVar9 = (int *)((int)piVar9 - uVar7);\n    param_2 = ((int)uVar7 >> 4) - 1;\n    if (0x3f < param_2) {\n      param_2 = 0x3f;\n    }\n    local_10 = local_10 + uVar7;\n    uVar12 = (local_10 >> 4) - 1;\n    if (0x3f < uVar12) {\n      uVar12 = 0x3f;\n    }\n    if (param_2 != uVar12) {\n      if (piVar9[1] == piVar9[2]) {\n        if (param_2 < 0x20) {\n          pcVar1 = (char *)(param_2 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));\n          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n          *puVar2 = *puVar2 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            *param_1 = *param_1 & uVar11;\n          }\n        }\n        else {\n          pcVar1 = (char *)(param_2 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));\n          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n          *puVar2 = *puVar2 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            param_1[1] = param_1[1] & uVar11;\n          }\n        }\n      }\n      *(int *)(piVar9[2] + 4) = piVar9[1];\n      *(int *)(piVar9[1] + 8) = piVar9[2];\n    }\n  }\n  if (((uVar7 & 1) != 0) \|\| (param_2 != uVar12)) {\n    piVar9[1] = piVar3[uVar12 * 2 + 1];\n    piVar9[2] = (int)(piVar3 + uVar12 * 2);\n    (piVar3 + uVar12 * 2)[1] = (int)piVar9;\n    *(int **)(piVar9[1] + 8) = piVar9;\n    if (piVar9[1] == piVar9[2]) {\n      cVar4 = *(char *)(uVar12 + 4 + uVar5);\n      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\\x01';\n      bVar8 = (byte)uVar12;\n      if (uVar12 < 0x20) {\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> (bVar8 & 0x1f);\n        }\n        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);\n        *puVar2 = *puVar2 \| 0x80000000U >> (bVar8 & 0x1f);\n      }\n      else {\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> (bVar8 - 0x20 & 0x1f);\n        }\n        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);\n        *puVar2 = *puVar2 \| 0x80000000U >> (bVar8 - 0x20 & 0x1f);\n      }\n    }\n  }\n  *piVar9 = local_10;\n  *(int *)(local_10 + -4 + (int)piVar9) = local_10;\n  *piVar3 = *piVar3 + -1;\n  if (*piVar3 != 0) {\n    return;\n  }\n  if (DAT_0043cc30 != (uint *)0x0) {\n    VirtualFree((LPVOID)(DAT_0043cc28 * 0x8000 + DAT_0043cc30[3]),0x8000,0x4000);\n    DAT_0043cc30[2] = DAT_0043cc30[2] \| 0x80000000U >> ((byte)DAT_0043cc28 & 0x1f);\n    *(undefined4 *)(DAT_0043cc30[4] + 0xc4 + DAT_0043cc28 * 4) = 0;\n    *(char *)(DAT_0043cc30[4] + 0x43) = *(char *)(DAT_0043cc30[4] + 0x43) + -1;\n    if (*(char *)(DAT_0043cc30[4] + 0x43) == '\\0') {\n      DAT_0043cc30[1] = DAT_0043cc30[1] & 0xfffffffe;\n    }\n    if (DAT_0043cc30[2] == 0xffffffff) {\n      VirtualFree((LPVOID)DAT_0043cc30[3],0,0x8000);\n      HeapFree(DAT_0043cc3c,0,(LPVOID)DAT_0043cc30[4]);\n      FUN_00415cf0(DAT_0043cc30,DAT_0043cc30 + 5,\n                   (DAT_0043cc34 * 0x14 - (int)DAT_0043cc30) + -0x14 + DAT_0043cc38);\n      DAT_0043cc34 = DAT_0043cc34 + -1;\n      if (DAT_0043cc30 < param_1) {\n        param_1 = param_1 + -5;\n      }\n      DAT_0043cc28 = uVar10;\n      DAT_0043cc2c = DAT_0043cc38;\n      DAT_0043cc30 = param_1;\n      return;\n    }\n  }\n  DAT_0043cc30 = param_1;\n  DAT_0043cc28 = uVar10;\n  return;\n}\n\n |
| 284 | s:FUN_0041237c | s:0041237c | s:0041237c | s:00412684 | s:int * FUN_0041237c(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_0041237c(uint *param_1)\n\n{\n  uint *puVar1;\n  char *pcVar2;\n  int *piVar3;\n  char cVar4;\n  int *piVar5;\n  byte bVar6;\n  uint uVar7;\n  int iVar8;\n  int iVar9;\n  uint *puVar10;\n  int iVar11;\n  int *piVar12;\n  uint uVar13;\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  puVar10 = DAT_0043cc38 + DAT_0043cc34 * 5;\n  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;\n  iVar8 = (int)((int)param_1 + 0x17U) >> 4;\n  iVar9 = iVar8 + -1;\n  if (iVar9 < 0x20) {\n    local_10 = 0xffffffff >> ((byte)iVar9 & 0x1f);\n    local_c = 0xffffffff;\n  }\n  else {\n    local_c = 0xffffffff >> ((char)iVar8 - 0x21U & 0x1f);\n    local_10 = 0;\n  }\n  for (param_1 = DAT_0043cc2c;\n      (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));\n      param_1 = param_1 + 5) {\n  }\n  if (param_1 == puVar10) {\n    for (param_1 = DAT_0043cc38;\n        (param_1 < DAT_0043cc2c && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));\n        param_1 = param_1 + 5) {\n    }\n    if (param_1 == DAT_0043cc2c) {\n      for (; (param_1 < puVar10 && (param_1[2] == 0)); param_1 = param_1 + 5) {\n      }\n      if (param_1 == puVar10) {\n        for (param_1 = DAT_0043cc38; (param_1 < DAT_0043cc2c && (param_1[2] == 0));\n            param_1 = param_1 + 5) {\n        }\n        if ((param_1 == DAT_0043cc2c) && (param_1 = FUN_00412685(), param_1 == (uint *)0x0)) {\n          return (int *)0x0;\n        }\n      }\n      iVar8 = FUN_00412736((int)param_1);\n      *(int *)param_1[4] = iVar8;\n      if (*(int *)param_1[4] == -1) {\n        return (int *)0x0;\n      }\n    }\n  }\n  piVar5 = (int *)param_1[4];\n  local_8 = *piVar5;\n  if ((local_8 == -1) \|\|\n     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & local_10) == 0)) {\n    local_8 = 0;\n    puVar10 = (uint *)(piVar5 + 0x11);\n    if ((piVar5[0x31] & local_c) == 0 && (piVar5[0x11] & local_10) == 0) {\n      do {\n        puVar1 = puVar10 + 0x21;\n        local_8 = local_8 + 1;\n        puVar10 = puVar10 + 1;\n      } while ((*puVar1 & local_c) == 0 && (local_10 & *puVar10) == 0);\n    }\n  }\n  iVar8 = 0;\n  piVar3 = piVar5 + local_8 * 0x81 + 0x51;\n  local_10 = piVar5[local_8 + 0x11] & local_10;\n  if (local_10 == 0) {\n    local_10 = piVar5[local_8 + 0x31] & local_c;\n    iVar8 = 0x20;\n  }\n  for (; -1 < (int)local_10; local_10 = local_10 << 1) {\n    iVar8 = iVar8 + 1;\n  }\n  piVar12 = (int *)piVar3[iVar8 * 2 + 1];\n  iVar11 = *piVar12 - uVar7;\n  iVar9 = (iVar11 >> 4) + -1;\n  if (0x3f < iVar9) {\n    iVar9 = 0x3f;\n  }\n  DAT_0043cc2c = param_1;\n  if (iVar9 != iVar8) {\n    if (piVar12[1] == piVar12[2]) {\n      if (iVar8 < 0x20) {\n        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);\n        uVar13 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));\n        piVar5[local_8 + 0x11] = uVar13 & piVar5[local_8 + 0x11];\n        *pcVar2 = *pcVar2 + -1;\n        if (*pcVar2 == '\\0') {\n          *param_1 = *param_1 & uVar13;\n        }\n      }\n      else {\n        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);\n        uVar13 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));\n        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar13;\n        *pcVar2 = *pcVar2 + -1;\n        if (*pcVar2 == '\\0') {\n          param_1[1] = param_1[1] & uVar13;\n        }\n      }\n    }\n    *(int *)(piVar12[2] + 4) = piVar12[1];\n    *(int *)(piVar12[1] + 8) = piVar12[2];\n    if (iVar11 == 0) goto LAB_00412642;\n    piVar12[1] = piVar3[iVar9 * 2 + 1];\n    piVar12[2] = (int)(piVar3 + iVar9 * 2);\n    (piVar3 + iVar9 * 2)[1] = (int)piVar12;\n    *(int **)(piVar12[1] + 8) = piVar12;\n    if (piVar12[1] == piVar12[2]) {\n      cVar4 = *(char *)(iVar9 + 4 + (int)piVar5);\n      bVar6 = (byte)iVar9;\n      if (iVar9 < 0x20) {\n        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\\x01';\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> (bVar6 & 0x1f);\n        }\n        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] \| 0x80000000U >> (bVar6 & 0x1f);\n      }\n      else {\n        *(char *)(iVar9 + 4 + (int)piVar5) = cVar4 + '\\x01';\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> (bVar6 - 0x20 & 0x1f);\n        }\n        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] \| 0x80000000U >> (bVar6 - 0x20 & 0x1f);\n      }\n    }\n  }\n  if (iVar11 != 0) {\n    *piVar12 = iVar11;\n    *(int *)(iVar11 + -4 + (int)piVar12) = iVar11;\n  }\nLAB_00412642:\n  piVar12 = (int *)((int)piVar12 + iVar11);\n  *piVar12 = uVar7 + 1;\n  *(uint *)((int)piVar12 + (uVar7 - 4)) = uVar7 + 1;\n  iVar8 = *piVar3;\n  *piVar3 = iVar8 + 1;\n  if (((iVar8 == 0) && (param_1 == DAT_0043cc30)) && (local_8 == DAT_0043cc28)) {\n    DAT_0043cc30 = (uint *)0x0;\n  }\n  *piVar5 = local_8;\n  return piVar12 + 1;\n}\n\n |
| 285 | s:FUN_00412685 | s:00412685 | s:00412685 | s:00412735 | s:undefined4 * FUN_00412685(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * FUN_00412685(void)\n\n{\n  undefined4 *puVar1;\n  LPVOID pvVar2;\n  \n  if (DAT_0043cc34 == DAT_0043cc24) {\n    pvVar2 = HeapReAlloc(DAT_0043cc3c,0,DAT_0043cc38,(DAT_0043cc24 * 5 + 0x50) * 4);\n    if (pvVar2 == (LPVOID)0x0) {\n      return (undefined4 *)0x0;\n    }\n    DAT_0043cc24 = DAT_0043cc24 + 0x10;\n    DAT_0043cc38 = pvVar2;\n  }\n  puVar1 = (undefined4 *)((int)DAT_0043cc38 + DAT_0043cc34 * 0x14);\n  pvVar2 = HeapAlloc(DAT_0043cc3c,8,0x41c4);\n  puVar1[4] = pvVar2;\n  if (pvVar2 != (LPVOID)0x0) {\n    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);\n    puVar1[3] = pvVar2;\n    if (pvVar2 != (LPVOID)0x0) {\n      puVar1[2] = 0xffffffff;\n      *puVar1 = 0;\n      puVar1[1] = 0;\n      DAT_0043cc34 = DAT_0043cc34 + 1;\n      *(undefined4 *)puVar1[4] = 0xffffffff;\n      return puVar1;\n    }\n    HeapFree(DAT_0043cc3c,0,(LPVOID)puVar1[4]);\n  }\n  return (undefined4 *)0x0;\n}\n\n |
| 286 | s:FUN_00412736 | s:00412736 | s:00412736 | s:00412830 | s:int FUN_00412736(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00412736(int param_1)\n\n{\n  int *piVar1;\n  char cVar2;\n  int iVar3;\n  int iVar4;\n  int iVar5;\n  LPVOID pvVar6;\n  int *piVar7;\n  int iVar8;\n  int iVar9;\n  int *lpAddress;\n  \n  iVar3 = *(int *)(param_1 + 0x10);\n  iVar9 = 0;\n  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {\n    iVar9 = iVar9 + 1;\n  }\n  iVar8 = 0x3f;\n  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;\n  iVar5 = iVar4;\n  do {\n    *(int *)(iVar5 + 8) = iVar5;\n    *(int *)(iVar5 + 4) = iVar5;\n    iVar5 = iVar5 + 8;\n    iVar8 = iVar8 + -1;\n  } while (iVar8 != 0);\n  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));\n  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);\n  if (pvVar6 == (LPVOID)0x0) {\n    iVar9 = -1;\n  }\n  else {\n    if (lpAddress <= lpAddress + 0x1c00) {\n      piVar7 = lpAddress + 4;\n      do {\n        piVar7[-2] = -1;\n        piVar7[0x3fb] = -1;\n        piVar7[-1] = 0xff0;\n        *piVar7 = (int)(piVar7 + 0x3ff);\n        piVar7[1] = (int)(piVar7 + -0x401);\n        piVar7[0x3fa] = 0xff0;\n        piVar1 = piVar7 + 0x3fc;\n        piVar7 = piVar7 + 0x400;\n      } while (piVar1 <= lpAddress + 0x1c00);\n    }\n    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;\n    lpAddress[5] = iVar4 + 0x1f8;\n    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;\n    lpAddress[0x1c04] = iVar4 + 0x1f8;\n    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;\n    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;\n    cVar2 = *(char *)(iVar3 + 0x43);\n    *(char *)(iVar3 + 0x43) = cVar2 + '\\x01';\n    if (cVar2 == '\\0') {\n      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) \| 1;\n    }\n    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));\n  }\n  return iVar9;\n}\n\n |
| 287 | s:FUN_00412831 | s:00412831 | s:00412831 | s:00412b26 | s:undefined4 FUN_00412831(uint * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00412831(uint *param_1,int param_2,int param_3)\n\n{\n  char *pcVar1;\n  int *piVar2;\n  int iVar3;\n  char cVar4;\n  uint uVar5;\n  int iVar6;\n  uint *puVar7;\n  int iVar8;\n  uint uVar9;\n  uint uVar10;\n  uint uVar11;\n  uint uVar12;\n  uint local_c;\n  \n  uVar5 = param_1[4];\n  uVar11 = param_3 + 0x17U & 0xfffffff0;\n  uVar9 = param_2 - param_1[3] >> 0xf;\n  iVar3 = uVar9 * 0x204 + 0x144 + uVar5;\n  iVar6 = *(int *)(param_2 + -4);\n  iVar8 = iVar6 + -1;\n  uVar12 = *(uint *)(iVar6 + -5 + param_2);\n  iVar6 = iVar6 + -5 + param_2;\n  if (iVar8 < (int)uVar11) {\n    if (((uVar12 & 1) != 0) \|\| ((int)(uVar12 + iVar8) < (int)uVar11)) {\n      return 0;\n    }\n    local_c = ((int)uVar12 >> 4) - 1;\n    if (0x3f < local_c) {\n      local_c = 0x3f;\n    }\n    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {\n      if (local_c < 0x20) {\n        pcVar1 = (char *)(local_c + 4 + uVar5);\n        uVar10 = ~(0x80000000U >> ((byte)local_c & 0x1f));\n        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n        *puVar7 = *puVar7 & uVar10;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          *param_1 = *param_1 & uVar10;\n        }\n      }\n      else {\n        pcVar1 = (char *)(local_c + 4 + uVar5);\n        uVar10 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));\n        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n        *puVar7 = *puVar7 & uVar10;\n        *pcVar1 = *pcVar1 + -1;\n        if (*pcVar1 == '\\0') {\n          param_1[1] = param_1[1] & uVar10;\n        }\n      }\n    }\n    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);\n    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);\n    iVar6 = uVar12 + (iVar8 - uVar11);\n    if (0 < iVar6) {\n      uVar12 = (iVar6 >> 4) - 1;\n      iVar8 = param_2 + -4 + uVar11;\n      if (0x3f < uVar12) {\n        uVar12 = 0x3f;\n      }\n      iVar3 = iVar3 + uVar12 * 8;\n      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar3 + 4);\n      *(int *)(iVar8 + 8) = iVar3;\n      *(int *)(iVar3 + 4) = iVar8;\n      *(int *)(*(int *)(iVar8 + 4) + 8) = iVar8;\n      if (*(int *)(iVar8 + 4) == *(int *)(iVar8 + 8)) {\n        cVar4 = *(char *)(uVar12 + 4 + uVar5);\n        *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\\x01';\n        if (uVar12 < 0x20) {\n          if (cVar4 == '\\0') {\n            *param_1 = *param_1 \| 0x80000000U >> ((byte)uVar12 & 0x1f);\n          }\n          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n        }\n        else {\n          if (cVar4 == '\\0') {\n            param_1[1] = param_1[1] \| 0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f);\n          }\n          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n          uVar12 = uVar12 - 0x20;\n        }\n        *puVar7 = *puVar7 \| 0x80000000U >> ((byte)uVar12 & 0x1f);\n      }\n      piVar2 = (int *)(param_2 + -4 + uVar11);\n      *piVar2 = iVar6;\n      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;\n    }\n    *(uint *)(param_2 + -4) = uVar11 + 1;\n    *(uint *)(param_2 + -8 + uVar11) = uVar11 + 1;\n  }\n  else if ((int)uVar11 < iVar8) {\n    param_3 = iVar8 - uVar11;\n    *(uint *)(param_2 + -4) = uVar11 + 1;\n    piVar2 = (int *)(param_2 + -4 + uVar11);\n    uVar10 = (param_3 >> 4) - 1;\n    piVar2[-1] = uVar11 + 1;\n    if (0x3f < uVar10) {\n      uVar10 = 0x3f;\n    }\n    if ((uVar12 & 1) == 0) {\n      uVar11 = ((int)uVar12 >> 4) - 1;\n      if (0x3f < uVar11) {\n        uVar11 = 0x3f;\n      }\n      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {\n        if (uVar11 < 0x20) {\n          pcVar1 = (char *)(uVar11 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)uVar11 & 0x1f));\n          puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n          *puVar7 = *puVar7 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            *param_1 = *param_1 & uVar11;\n          }\n        }\n        else {\n          pcVar1 = (char *)(uVar11 + 4 + uVar5);\n          uVar11 = ~(0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f));\n          puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n          *puVar7 = *puVar7 & uVar11;\n          *pcVar1 = *pcVar1 + -1;\n          if (*pcVar1 == '\\0') {\n            param_1[1] = param_1[1] & uVar11;\n          }\n        }\n      }\n      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);\n      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);\n      param_3 = param_3 + uVar12;\n      uVar10 = (param_3 >> 4) - 1;\n      if (0x3f < uVar10) {\n        uVar10 = 0x3f;\n      }\n    }\n    iVar6 = iVar3 + uVar10 * 8;\n    piVar2[1] = *(int *)(iVar3 + 4 + uVar10 * 8);\n    piVar2[2] = iVar6;\n    *(int **)(iVar6 + 4) = piVar2;\n    *(int **)(piVar2[1] + 8) = piVar2;\n    if (piVar2[1] == piVar2[2]) {\n      cVar4 = *(char *)(uVar10 + 4 + uVar5);\n      *(char *)(uVar10 + 4 + uVar5) = cVar4 + '\\x01';\n      if (uVar10 < 0x20) {\n        if (cVar4 == '\\0') {\n          *param_1 = *param_1 \| 0x80000000U >> ((byte)uVar10 & 0x1f);\n        }\n        puVar7 = (uint *)(uVar5 + 0x44 + uVar9 * 4);\n      }\n      else {\n        if (cVar4 == '\\0') {\n          param_1[1] = param_1[1] \| 0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f);\n        }\n        puVar7 = (uint *)(uVar5 + 0xc4 + uVar9 * 4);\n        uVar10 = uVar10 - 0x20;\n      }\n      *puVar7 = *puVar7 \| 0x80000000U >> ((byte)uVar10 & 0x1f);\n    }\n    *piVar2 = param_3;\n    *(int *)(param_3 + -4 + (int)piVar2) = param_3;\n  }\n  return 1;\n}\n\n |
| 288 | s:FUN_00412b27 | s:00412b27 | s:00412b27 | s:00413247 | s:int FUN_00412b27(int * param_1, byte * param_2, undefined4 * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00412b27(int *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  WCHAR WVar1;\n  byte *pbVar2;\n  uint uVar3;\n  undefined4 uVar4;\n  short *psVar5;\n  undefined1 *puVar6;\n  WCHAR *pWVar7;\n  int *piVar8;\n  int iVar9;\n  byte bVar10;\n  int iVar11;\n  ulonglong uVar12;\n  undefined8 uVar13;\n  longlong lVar14;\n  undefined1 local_24c [511];\n  undefined1 local_4d;\n  undefined4 local_4c;\n  undefined4 local_48;\n  uint local_44;\n  uint local_40;\n  CHAR local_3c [4];\n  undefined4 local_38;\n  int local_34;\n  int local_30;\n  int local_2c;\n  int local_28;\n  int local_24;\n  int local_20;\n  char local_1a;\n  char local_19;\n  int local_18;\n  int local_14;\n  undefined1 *local_10;\n  WCHAR *local_c;\n  uint local_8;\n  \n  local_34 = 0;\n  bVar10 = *param_2;\n  local_10 = (undefined1 *)0x0;\n  local_18 = 0;\n  if (bVar10 != 0) {\n    pbVar2 = param_2;\n    while (param_2 = pbVar2 + 1, -1 < local_18) {\n      if (((char)bVar10 < ' ') \|\| ('x' < (char)bVar10)) {\n        uVar3 = 0;\n      }\n      else {\n        uVar3 = (byte)"command.com"[(char)bVar10 + 4] & 0xf;\n      }\n      local_34 = (int)(char)(&DAT_0041a2c4)[uVar3 * 8 + local_34] >> 4;\n      switch(local_34) {\n      case 0:\nswitchD_00412b95_caseD_0:\n        local_28 = 0;\n        if ((PTR_DAT_0041da38[(uint)bVar10 * 2 + 1] & 0x80) != 0) {\n          FUN_00413268((int)(char)bVar10,param_1,&local_18);\n          bVar10 = *param_2;\n          param_2 = pbVar2 + 2;\n        }\n        FUN_00413268((int)(char)bVar10,param_1,&local_18);\n        break;\n      case 1:\n        local_14 = -1;\n        local_38 = 0;\n        local_2c = 0;\n        local_24 = 0;\n        local_20 = 0;\n        local_8 = 0;\n        local_28 = 0;\n        break;\n      case 2:\n        if (bVar10 == 0x20) {\n          local_8 = local_8 \| 2;\n        }\n        else if (bVar10 == 0x23) {\n          local_8 = local_8 \| 0x80;\n        }\n        else if (bVar10 == 0x2b) {\n          local_8 = local_8 \| 1;\n        }\n        else if (bVar10 == 0x2d) {\n          local_8 = local_8 \| 4;\n        }\n        else if (bVar10 == 0x30) {\n          local_8 = local_8 \| 8;\n        }\n        break;\n      case 3:\n        if (bVar10 == 0x2a) {\n          local_24 = FUN_00413306((int *)&param_3);\n          if (local_24 < 0) {\n            local_8 = local_8 \| 4;\n            local_24 = -local_24;\n          }\n        }\n        else {\n          local_24 = (char)bVar10 + -0x30 + local_24 * 10;\n        }\n        break;\n      case 4:\n        local_14 = 0;\n        break;\n      case 5:\n        if (bVar10 == 0x2a) {\n          local_14 = FUN_00413306((int *)&param_3);\n          if (local_14 < 0) {\n            local_14 = -1;\n          }\n        }\n        else {\n          local_14 = (char)bVar10 + -0x30 + local_14 * 10;\n        }\n        break;\n      case 6:\n        if (bVar10 == 0x49) {\n          if ((*param_2 != 0x36) \|\| (pbVar2[2] != 0x34)) {\n            local_34 = 0;\n            goto switchD_00412b95_caseD_0;\n          }\n          param_2 = pbVar2 + 3;\n          local_8 = local_8 \| 0x8000;\n        }\n        else if (bVar10 == 0x68) {\n          local_8 = local_8 \| 0x20;\n        }\n        else if (bVar10 == 0x6c) {\n          local_8 = local_8 \| 0x10;\n        }\n        else if (bVar10 == 0x77) {\n          local_8 = local_8 \| 0x800;\n        }\n        break;\n      case 7:\n        pWVar7 = local_c;\n        if ((char)bVar10 < 'h') {\n          if ('d' < (char)bVar10) {\nLAB_00412db5:\n            local_8 = local_8 \| 0x40;\n            pWVar7 = (WCHAR *)local_24c;\n            if (local_14 < 0) {\n              local_14 = 6;\n            }\n            else if ((local_14 == 0) && (bVar10 == 0x67)) {\n              local_14 = 1;\n            }\n            local_4c = *param_3;\n            local_48 = param_3[1];\n            param_3 = param_3 + 2;\n            local_c = pWVar7;\n            (*(code *)PTR_FUN_0041dc60)(&local_4c,local_24c,(int)(char)bVar10,local_14,local_38);\n            uVar3 = local_8 & 0x80;\n            if ((uVar3 != 0) && (local_14 == 0)) {\n              (*(code *)PTR_FUN_0041dc6c)(local_24c);\n            }\n            if ((bVar10 == 0x67) && (uVar3 == 0)) {\n              (*(code *)PTR_FUN_0041dc64)(local_24c);\n            }\n            if (local_24c[0] == '-') {\n              local_8 = local_8 \| 0x100;\n              pWVar7 = (WCHAR *)(local_24c + 1);\n              local_c = pWVar7;\n            }\nLAB_00412f27:\n            puVar6 = (undefined1 *)_strlen((char *)pWVar7);\n            goto LAB_0041312e;\n          }\n          if ((char)bVar10 < 'Y') {\n            if (bVar10 == 0x58) {\nLAB_00412fa6:\n              local_30 = 7;\nLAB_00412fad:\n              local_10 = (undefined1 *)0x10;\n              if ((local_8 & 0x80) != 0) {\n                local_1a = '0';\n                local_19 = (char)local_30 + 'Q';\n                local_20 = 2;\n              }\n              goto LAB_00413017;\n            }\n            if (bVar10 == 0x43) {\n              if ((local_8 & 0x830) == 0) {\n                local_8 = local_8 \| 0x800;\n              }\n              goto LAB_00412de2;\n            }\n            if ((bVar10 != 0x45) && (bVar10 != 0x47)) {\n              if (bVar10 == 0x53) {\n                if ((local_8 & 0x830) == 0) {\n                  local_8 = local_8 \| 0x800;\n                }\n                goto LAB_00412d54;\n              }\n              goto LAB_00413131;\n            }\n            local_38 = 1;\n            bVar10 = bVar10 + 0x20;\n            goto LAB_00412db5;\n          }\n          if (bVar10 == 0x5a) {\n            psVar5 = (short *)FUN_00413306((int *)&param_3);\n            if ((psVar5 != (short *)0x0) &&\n               (local_c = *(WCHAR **)(psVar5 + 2), local_c != (WCHAR *)0x0)) {\n              if ((local_8 & 0x800) == 0) {\n                local_28 = 0;\n                puVar6 = (undefined1 *)(int)*psVar5;\n                goto LAB_0041312e;\n              }\n              local_10 = (undefined1 *)((uint)(int)*psVar5 >> 1);\n              local_28 = 1;\n              pWVar7 = local_c;\n              goto LAB_00413131;\n            }\n            local_c = (WCHAR *)PTR_DAT_0041d7a8;\n            pWVar7 = (WCHAR *)PTR_DAT_0041d7a8;\n            goto LAB_00412f27;\n          }\n          if (bVar10 == 99) {\nLAB_00412de2:\n            if ((local_8 & 0x810) == 0) {\n              uVar4 = FUN_00413306((int *)&param_3);\n              local_24c[0] = (char)uVar4;\n              local_10 = (undefined1 *)0x1;\n            }\n            else {\n              uVar4 = FUN_00413323((int *)&param_3);\n              local_10 = (undefined1 *)FUN_00416025(local_24c,(WCHAR)uVar4);\n              if ((int)local_10 < 0) {\n                local_2c = 1;\n              }\n            }\n            pWVar7 = (WCHAR *)local_24c;\n          }\n          else if (bVar10 == 100) goto LAB_0041300c;\n        }\n        else {\n          if (bVar10 == 0x69) {\nLAB_0041300c:\n            local_8 = local_8 \| 0x40;\nLAB_00413010:\n            local_10 = (undefined1 *)0xa;\nLAB_00413017:\n            if ((local_8 & 0x8000) == 0) {\n              if ((local_8 & 0x20) == 0) {\n                if ((local_8 & 0x40) == 0) {\n                  uVar3 = FUN_00413306((int *)&param_3);\n                  uVar12 = (ulonglong)uVar3;\n                  goto LAB_0041306a;\n                }\n                uVar3 = FUN_00413306((int *)&param_3);\n              }\n              else if ((local_8 & 0x40) == 0) {\n                uVar3 = FUN_00413306((int *)&param_3);\n                uVar3 = uVar3 & 0xffff;\n              }\n              else {\n                uVar4 = FUN_00413306((int *)&param_3);\n                uVar3 = (uint)(short)uVar4;\n              }\n              uVar12 = (ulonglong)(int)uVar3;\n            }\n            else {\n              uVar12 = FUN_00413313((int *)&param_3);\n            }\nLAB_0041306a:\n            iVar11 = (int)(uVar12 >> 0x20);\n            if ((((local_8 & 0x40) != 0) && (iVar11 == 0 \|\| (longlong)uVar12 < 0)) &&\n               ((longlong)uVar12 < 0)) {\n              local_8 = local_8 \| 0x100;\n              uVar12 = CONCAT44(-(iVar11 + (uint)((int)uVar12 != 0)),-(int)uVar12);\n            }\n            iVar11 = (int)(uVar12 >> 0x20);\n            if ((local_8 & 0x8000) == 0) {\n              iVar11 = 0;\n            }\n            lVar14 = CONCAT44(iVar11,(int)uVar12);\n            if (local_14 < 0) {\n              local_14 = 1;\n            }\n            else {\n              local_8 = local_8 & 0xfffffff7;\n            }\n            if ((int)uVar12 == 0 && iVar11 == 0) {\n              local_20 = 0;\n            }\n            local_c = (WCHAR *)&local_4d;\n            while ((iVar11 = local_14 + -1, 0 < local_14 \|\| (lVar14 != 0))) {\n              local_40 = (int)local_10 >> 0x1f;\n              local_44 = (uint)local_10;\n              uVar3 = (uint)((ulonglong)lVar14 >> 0x20);\n              local_14 = iVar11;\n              uVar13 = __aullrem((uint)lVar14,uVar3,(uint)local_10,local_40);\n              iVar11 = (int)uVar13 + 0x30;\n              lVar14 = __aulldiv((uint)lVar14,uVar3,local_44,local_40);\n              if (0x39 < iVar11) {\n                iVar11 = iVar11 + local_30;\n              }\n              pWVar7 = (WCHAR *)((int)local_c + -1);\n              *(char *)local_c = (char)iVar11;\n              local_c = pWVar7;\n            }\n            local_10 = local_24c + -(int)local_c + 0x1ff;\n            pWVar7 = (WCHAR *)((int)local_c + 1);\n            local_14 = iVar11;\n            if ((local_8 & 0x200) == 0) goto LAB_00413131;\n            if (*(char *)pWVar7 == '0') {\n              if (local_10 != (undefined1 *)0x0) goto LAB_00413131;\n            }\n            puVar6 = local_24c + -(int)local_c + 0x200;\n            *(char *)local_c = '0';\n          }\n          else {\n            if (bVar10 == 0x6e) {\n              piVar8 = (int *)FUN_00413306((int *)&param_3);\n              if ((local_8 & 0x20) == 0) {\n                *piVar8 = local_18;\n              }\n              else {\n                *(undefined2 *)piVar8 = (undefined2)local_18;\n              }\n              local_2c = 1;\n              break;\n            }\n            if (bVar10 == 0x6f) {\n              local_10 = (undefined1 *)0x8;\n              if ((local_8 & 0x80) != 0) {\n                local_8 = local_8 \| 0x200;\n              }\n              goto LAB_00413017;\n            }\n            if (bVar10 == 0x70) {\n              local_14 = 8;\n              goto LAB_00412fa6;\n            }\n            if (bVar10 != 0x73) {\n              if (bVar10 != 0x75) {\n                if (bVar10 != 0x78) goto LAB_00413131;\n                local_30 = 0x27;\n                goto LAB_00412fad;\n              }\n              goto LAB_00413010;\n            }\nLAB_00412d54:\n            iVar11 = local_14;\n            if (local_14 == -1) {\n              iVar11 = 0x7fffffff;\n            }\n            local_c = (WCHAR *)FUN_00413306((int *)&param_3);\n            if ((local_8 & 0x810) == 0) {\n              if (local_c == (WCHAR *)0x0) {\n                local_c = (WCHAR *)PTR_DAT_0041d7a8;\n              }\n              for (pWVar7 = local_c; (iVar11 != 0 && ((char)*pWVar7 != '\\0'));\n                  pWVar7 = (WCHAR *)((int)pWVar7 + 1)) {\n                iVar11 = iVar11 + -1;\n              }\n              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c);\n            }\n            else {\n              if (local_c == (WCHAR *)0x0) {\n                local_c = (WCHAR *)PTR_DAT_0041d7ac;\n              }\n              local_28 = 1;\n              for (pWVar7 = local_c; (iVar11 != 0 && (*pWVar7 != L'\\0')); pWVar7 = pWVar7 + 1) {\n                iVar11 = iVar11 + -1;\n              }\n              puVar6 = (undefined1 *)((int)pWVar7 - (int)local_c >> 1);\n            }\n          }\nLAB_0041312e:\n          local_10 = puVar6;\n          pWVar7 = local_c;\n        }\nLAB_00413131:\n        local_c = pWVar7;\n        uVar3 = local_8;\n        if (local_2c == 0) {\n          if ((local_8 & 0x40) != 0) {\n            if ((local_8 & 0x100) == 0) {\n              if ((local_8 & 1) == 0) {\n                if ((local_8 & 2) == 0) goto LAB_00413169;\n                local_1a = ' ';\n              }\n              else {\n                local_1a = '+';\n              }\n            }\n            else {\n              local_1a = '-';\n            }\n            local_20 = 1;\n          }\nLAB_00413169:\n          iVar11 = (local_24 - local_20) - (int)local_10;\n          if ((local_8 & 0xc) == 0) {\n            FUN_0041329d(0x20,iVar11,param_1,&local_18);\n          }\n          FUN_004132ce(&local_1a,local_20,param_1,&local_18);\n          if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {\n            FUN_0041329d(0x30,iVar11,param_1,&local_18);\n          }\n          if ((local_28 == 0) \|\| ((int)local_10 < 1)) {\n            FUN_004132ce((char *)local_c,(int)local_10,param_1,&local_18);\n          }\n          else {\n            puVar6 = local_10;\n            pWVar7 = local_c;\n            do {\n              puVar6 = puVar6 + -1;\n              WVar1 = *pWVar7;\n              pWVar7 = pWVar7 + 1;\n              iVar9 = FUN_00416025(local_3c,WVar1);\n              if (iVar9 < 1) break;\n              FUN_004132ce(local_3c,iVar9,param_1,&local_18);\n            } while (puVar6 != (undefined1 *)0x0);\n          }\n          if ((local_8 & 4) != 0) {\n            FUN_0041329d(0x20,iVar11,param_1,&local_18);\n          }\n        }\n      }\n      bVar10 = *param_2;\n      if (bVar10 == 0) {\n        return local_18;\n      }\n      pbVar2 = param_2;\n    }\n  }\n  return local_18;\n}\n\n |
| 289 | s:FUN_00413268 | s:00413268 | s:00413268 | s:0041329c | s:undefined FUN_00413268(uint param_1, int * param_2, int * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413268(uint param_1,int *param_2,int *param_3)\n\n{\n  int *piVar1;\n  uint uVar2;\n  \n  piVar1 = param_2 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar2 = FUN_00411ccf(param_1,param_2);\n  }\n  else {\n    *(undefined1 *)*param_2 = (undefined1)param_1;\n    *param_2 = *param_2 + 1;\n    uVar2 = param_1 & 0xff;\n  }\n  if (uVar2 == 0xffffffff) {\n    *param_3 = -1;\n    return;\n  }\n  *param_3 = *param_3 + 1;\n  return;\n}\n\n |
| 290 | s:FUN_0041329d | s:0041329d | s:0041329d | s:004132cd | s:undefined FUN_0041329d(uint param_1, int param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041329d(uint param_1,int param_2,int *param_3,int *param_4)\n\n{\n  do {\n    if (param_2 < 1) {\n      return;\n    }\n    param_2 = param_2 + -1;\n    FUN_00413268(param_1,param_3,param_4);\n  } while (*param_4 != -1);\n  return;\n}\n\n |
| 291 | s:FUN_004132ce | s:004132ce | s:004132ce | s:00413305 | s:undefined FUN_004132ce(char * param_1, int param_2, int * param_3, int * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004132ce(char *param_1,int param_2,int *param_3,int *param_4)\n\n{\n  char cVar1;\n  \n  if (0 < param_2) {\n    do {\n      param_2 = param_2 + -1;\n      cVar1 = *param_1;\n      param_1 = param_1 + 1;\n      FUN_00413268((int)cVar1,param_3,param_4);\n      if (*param_4 == -1) {\n        return;\n      }\n    } while (0 < param_2);\n  }\n  return;\n}\n\n |
| 292 | s:FUN_00413306 | s:00413306 | s:00413306 | s:00413312 | s:undefined4 FUN_00413306(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00413306(int *param_1)\n\n{\n  *param_1 = *param_1 + 4;\n  return *(undefined4 *)(*param_1 + -4);\n}\n\n |
| 293 | s:FUN_00413313 | s:00413313 | s:00413313 | s:00413322 | s:undefined8 FUN_00413313(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined8 __cdecl FUN_00413313(int *param_1)\n\n{\n  *param_1 = *param_1 + 8;\n  return *(undefined8 *)(*param_1 + -8);\n}\n\n |
| 294 | s:FUN_00413323 | s:00413323 | s:00413323 | s:00413330 | s:undefined4 FUN_00413323(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00413323(int *param_1)\n\n{\n  *param_1 = *param_1 + 4;\n  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));\n}\n\n |
| 295 | s:FUN_00413331 | s:00413331 | s:00413331 | s:004134db | s:undefined FUN_00413331(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00413331(void)\n\n{\n  undefined4 *puVar1;\n  undefined4 *puVar2;\n  undefined4 *puVar3;\n  DWORD DVar4;\n  HANDLE hFile;\n  byte *pbVar5;\n  int iVar6;\n  UINT *pUVar7;\n  UINT UVar8;\n  uint uVar9;\n  _STARTUPINFOA local_44;\n  \n  puVar2 = _malloc(0x100);\n  if (puVar2 == (undefined4 *)0x0) {\n    __amsg_exit(0x1b);\n  }\n  DAT_0043cc20 = 0x20;\n  DAT_0043cb20 = puVar2;\n  for (; puVar2 < DAT_0043cb20 + 0x40; puVar2 = puVar2 + 2) {\n    *(undefined1 *)(puVar2 + 1) = 0;\n    *puVar2 = 0xffffffff;\n    *(undefined1 *)((int)puVar2 + 5) = 10;\n  }\n  GetStartupInfoA(&local_44);\n  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {\n    UVar8 = *(UINT *)local_44.lpReserved2;\n    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);\n    pbVar5 = (byte *)(UVar8 + (int)pUVar7);\n    if (0x7ff < (int)UVar8) {\n      UVar8 = 0x800;\n    }\n    if ((int)DAT_0043cc20 < (int)UVar8) {\n      puVar2 = &DAT_0043cb24;\n      do {\n        puVar3 = _malloc(0x100);\n        if (puVar3 == (undefined4 *)0x0) {\n          UVar8 = DAT_0043cc20;\n          break;\n        }\n        DAT_0043cc20 = DAT_0043cc20 + 0x20;\n        *puVar2 = puVar3;\n        puVar1 = puVar3;\n        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {\n          *(undefined1 *)(puVar3 + 1) = 0;\n          *puVar3 = 0xffffffff;\n          *(undefined1 *)((int)puVar3 + 5) = 10;\n          puVar1 = (undefined4 *)*puVar2;\n        }\n        puVar2 = puVar2 + 1;\n      } while ((int)DAT_0043cc20 < (int)UVar8);\n    }\n    uVar9 = 0;\n    if (0 < (int)UVar8) {\n      do {\n        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&\n           (((*pUVar7 & 8) != 0 \|\| (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {\n          puVar2 = (undefined4 *)((int)(&DAT_0043cb20)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);\n          *puVar2 = *(undefined4 *)pbVar5;\n          *(byte *)(puVar2 + 1) = (byte)*pUVar7;\n        }\n        uVar9 = uVar9 + 1;\n        pUVar7 = (UINT *)((int)pUVar7 + 1);\n        pbVar5 = pbVar5 + 4;\n      } while ((int)uVar9 < (int)UVar8);\n    }\n  }\n  iVar6 = 0;\n  do {\n    puVar2 = DAT_0043cb20 + iVar6 * 2;\n    if (DAT_0043cb20[iVar6 * 2] == -1) {\n      *(undefined1 *)(puVar2 + 1) = 0x81;\n      if (iVar6 == 0) {\n        DVar4 = 0xfffffff6;\n      }\n      else {\n        DVar4 = 0xfffffff5 - (iVar6 != 1);\n      }\n      hFile = GetStdHandle(DVar4);\n      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {\n        *puVar2 = hFile;\n        if ((DVar4 & 0xff) != 2) {\n          if ((DVar4 & 0xff) == 3) {\n            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 8;\n          }\n          goto LAB_004134c2;\n        }\n      }\n      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 0x40;\n    }\n    else {\n      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) \| 0x80;\n    }\nLAB_004134c2:\n    iVar6 = iVar6 + 1;\n    if (2 < iVar6) {\n      SetHandleCount(DAT_0043cc20);\n      return;\n    }\n  } while( true );\n}\n\n |
| 296 | s:FUN_004134dc | s:004134dc | s:004134dc | s:0041364b | s:undefined4 * FUN_004134dc(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 * __cdecl FUN_004134dc(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)\n\n{\n  char cVar1;\n  bool bVar2;\n  bool bVar3;\n  bool bVar4;\n  uint uVar5;\n  uint uVar6;\n  \n  bVar4 = false;\n  bVar3 = false;\n  cVar1 = *param_2;\n  if (cVar1 == 'a') {\n    uVar5 = 0x109;\n  }\n  else {\n    if (cVar1 == 'r') {\n      uVar5 = 0;\n      uVar6 = DAT_0043b7a4 \| 1;\n      goto LAB_0041351d;\n    }\n    if (cVar1 != 'w') {\n      return (undefined4 *)0x0;\n    }\n    uVar5 = 0x301;\n  }\n  uVar6 = DAT_0043b7a4 \| 2;\nLAB_0041351d:\n  bVar2 = true;\nLAB_00413520:\n  cVar1 = param_2[1];\n  param_2 = param_2 + 1;\n  if ((cVar1 == '\\0') \|\| (!bVar2)) {\n    uVar5 = FUN_00416175(param_1,uVar5,param_3,0x1a4);\n    if ((int)uVar5 < 0) {\n      return (undefined4 *)0x0;\n    }\n    _DAT_0043b65c = _DAT_0043b65c + 1;\n    param_4[3] = uVar6;\n    param_4[1] = 0;\n    *param_4 = 0;\n    param_4[2] = 0;\n    param_4[7] = 0;\n    param_4[4] = uVar5;\n    return param_4;\n  }\n  if (cVar1 < 'U') {\n    if (cVar1 == 'T') {\n      if ((uVar5 & 0x1000) == 0) {\n        uVar5 = uVar5 \| 0x1000;\n        goto LAB_00413520;\n      }\n    }\n    else if (cVar1 == '+') {\n      if ((uVar5 & 2) == 0) {\n        uVar5 = uVar5 & 0xfffffffe \| 2;\n        uVar6 = uVar6 & 0xfffffffc \| 0x80;\n        goto LAB_00413520;\n      }\n    }\n    else if (cVar1 == 'D') {\n      if ((uVar5 & 0x40) == 0) {\n        uVar5 = uVar5 \| 0x40;\n        goto LAB_00413520;\n      }\n    }\n    else if (cVar1 == 'R') {\n      if (!bVar3) {\n        bVar3 = true;\n        uVar5 = uVar5 \| 0x10;\n        goto LAB_00413520;\n      }\n    }\n    else if ((cVar1 == 'S') && (!bVar3)) {\n      bVar3 = true;\n      uVar5 = uVar5 \| 0x20;\n      goto LAB_00413520;\n    }\n  }\n  else {\n    if (cVar1 == 'b') {\n      if ((uVar5 & 0xc000) != 0) goto LAB_00413600;\n      uVar5 = uVar5 \| 0x8000;\n      goto LAB_00413520;\n    }\n    if (cVar1 == 'c') {\n      if (!bVar4) {\n        bVar4 = true;\n        uVar6 = uVar6 \| 0x4000;\n        goto LAB_00413520;\n      }\n    }\n    else {\n      if (cVar1 != 'n') {\n        if ((cVar1 != 't') \|\| ((uVar5 & 0xc000) != 0)) goto LAB_00413600;\n        uVar5 = uVar5 \| 0x4000;\n        goto LAB_00413520;\n      }\n      if (!bVar4) {\n        bVar4 = true;\n        uVar6 = uVar6 & 0xffffbfff;\n        goto LAB_00413520;\n      }\n    }\n  }\nLAB_00413600:\n  bVar2 = false;\n  goto LAB_00413520;\n}\n\n |
| 297 | s:FUN_0041364c | s:0041364c | s:0041364c | s:004136c3 | s:undefined4 * FUN_0041364c(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * FUN_0041364c(void)\n\n{\n  int iVar1;\n  void *pvVar2;\n  undefined4 *puVar3;\n  int *piVar4;\n  \n  iVar1 = 0;\n  if (0 < DAT_0043cb00) {\n    piVar4 = DAT_0043bae8;\n    do {\n      if (*piVar4 == 0) {\n        pvVar2 = _malloc(0x20);\n        DAT_0043bae8[iVar1] = (int)pvVar2;\n        puVar3 = (undefined4 *)DAT_0043bae8[iVar1];\n        if (puVar3 == (undefined4 *)0x0) {\n          return (undefined4 *)0x0;\n        }\nLAB_004136a7:\n        if (puVar3 == (undefined4 *)0x0) {\n          return (undefined4 *)0x0;\n        }\n        puVar3[4] = 0xffffffff;\n        puVar3[1] = 0;\n        puVar3[3] = 0;\n        puVar3[2] = 0;\n        *puVar3 = 0;\n        puVar3[7] = 0;\n        return puVar3;\n      }\n      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {\n        puVar3 = (undefined4 *)DAT_0043bae8[iVar1];\n        goto LAB_004136a7;\n      }\n      iVar1 = iVar1 + 1;\n      piVar4 = piVar4 + 1;\n    } while (iVar1 < DAT_0043cb00);\n  }\n  return (undefined4 *)0x0;\n}\n\n |
| 298 | s:FUN_004136c4 | s:004136c4 | s:004136c4 | s:00413750 | s:undefined4 FUN_004136c4(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 __cdecl FUN_004136c4(undefined4 *param_1)\n\n{\n  undefined4 uVar1;\n  byte bVar2;\n  undefined3 extraout_var;\n  int iVar3;\n  void *pvVar4;\n  \n  bVar2 = FUN_00415cc5(param_1[4]);\n  if (CONCAT31(extraout_var,bVar2) == 0) {\n    return 0;\n  }\n  if (param_1 == (undefined4 *)&DAT_0041d7d8) {\n    iVar3 = 0;\n  }\n  else {\n    if (param_1 != (undefined4 *)&DAT_0041d7f8) {\n      return 0;\n    }\n    iVar3 = 1;\n  }\n  _DAT_0043b65c = _DAT_0043b65c + 1;\n  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {\n    return 0;\n  }\n  if ((&DAT_0043b654)[iVar3] == 0) {\n    pvVar4 = _malloc(0x1000);\n    (&DAT_0043b654)[iVar3] = pvVar4;\n    if (pvVar4 == (void *)0x0) {\n      param_1[2] = param_1 + 5;\n      *param_1 = param_1 + 5;\n      param_1[6] = 2;\n      param_1[1] = 2;\n      goto LAB_00413740;\n    }\n  }\n  uVar1 = (&DAT_0043b654)[iVar3];\n  param_1[6] = 0x1000;\n  param_1[2] = uVar1;\n  *param_1 = uVar1;\n  param_1[1] = 0x1000;\nLAB_00413740:\n  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) \| 0x1102;\n  return 1;\n}\n\n |
| 299 | s:FUN_00413751 | s:00413751 | s:00413751 | s:0041378d | s:undefined FUN_00413751(int param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00413751(int param_1,int *param_2)\n\n{\n  if (param_1 == 0) {\n    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {\n      FUN_00411632(param_2);\n    }\n  }\n  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {\n    FUN_00411632(param_2);\n    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;\n    param_2[6] = 0;\n    *param_2 = 0;\n    param_2[2] = 0;\n    return;\n  }\n  return;\n}\n\n |
| 300 | s:FUN_00413847 | s:00413847 | s:00413847 | s:004138bb | s:uint FUN_00413847(void * this, int param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_00413847(void *this,int param_1,uint param_2)\n\n{\n  BOOL BVar1;\n  int iVar2;\n  undefined4 local_8;\n  \n  if (param_1 + 1U < 0x101) {\n    param_1._2_2_ = *(ushort *)(PTR_DAT_0041da38 + param_1 * 2);\n  }\n  else {\n    if ((PTR_DAT_0041da38[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {\n      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;\n      iVar2 = 1;\n    }\n    else {\n      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));\n      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;\n      iVar2 = 2;\n    }\n    BVar1 = FUN_00416486(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);\n    if (BVar1 == 0) {\n      return 0;\n    }\n  }\n  return param_1._2_2_ & param_2;\n}\n\n |
| 301 | s:__allmul | s:004138c0 | s:004138c0 | s:004138f3 | s:longlong __allmul(uint param_1, int param_2, uint param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __allmul\n   \n   Library: Visual Studio */\n\nlonglong __allmul(uint param_1,int param_2,uint param_3,int param_4)\n\n{\n  if (param_4 == 0 && param_2 == 0) {\n    return (ulonglong)param_1 * (ulonglong)param_3;\n  }\n  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +\n                  param_2 * param_3 + param_1 * param_4,\n                  (int)((ulonglong)param_1 * (ulonglong)param_3));\n}\n\n |
| 302 | s:FUN_004138f4 | s:004138f4 | s:004138f4 | s:00413b17 | s:int FUN_004138f4(LCID param_1, DWORD param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_004138f4(LCID param_1,DWORD param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,\n            UINT param_7,int param_8)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  WCHAR aWStack_2e [13];\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_0041a340;\n  puStack_10 = &LAB_004157e0;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  if (DAT_0043b660 == 0) {\n    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);\n    if (iVar1 != 0) {\n      DAT_0043b660 = 1;\n      goto LAB_0041396a;\n    }\n    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);\n    if (iVar1 != 0) {\n      DAT_0043b660 = 2;\n      goto LAB_0041396a;\n    }\n  }\n  else {\nLAB_0041396a:\n    if (0 < param_4) {\n      param_4 = FUN_00413b18(param_3,param_4);\n    }\n    if (DAT_0043b660 == 2) {\n      iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);\n      goto LAB_00413a84;\n    }\n    if (DAT_0043b660 == 1) {\n      if (param_7 == 0) {\n        param_7 = DAT_0043b67c;\n      }\n      iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,\n                                  (LPWSTR)0x0,0);\n      if (iVar2 != 0) {\n        local_8 = 0;\n        FUN_004165d0(unaff_DI);\n        local_8 = 0xffffffff;\n        if ((&uStack00000000 != (undefined1 *)0x3c) &&\n           (iVar1 = MultiByteToWideChar(param_7,1,param_3,param_4,aWStack_2e + -7,iVar2), iVar1 != 0\n           )) {\n          iVar1 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,(LPWSTR)0x0,0);\n          if (iVar1 != 0) {\n            if ((param_2 & 0x400) == 0) {\n              local_8 = 1;\n              FUN_004165d0(unaff_DI);\n              local_8 = 0xffffffff;\n              if ((&uStack00000000 != (undefined1 *)0x3c) &&\n                 (iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,aWStack_2e + -7,iVar1),\n                 iVar2 != 0)) {\n                if (param_6 == 0) {\n                  param_6 = 0;\n                  param_5 = (LPWSTR)0x0;\n                }\n                iVar1 = WideCharToMultiByte(param_7,0x220,aWStack_2e + -7,iVar1,(LPSTR)param_5,\n                                            param_6,(LPCSTR)0x0,(LPBOOL)0x0);\n                iVar2 = iVar1;\njoined_r0x00413b0b:\n                if (iVar2 != 0) goto LAB_00413a84;\n              }\n            }\n            else {\n              if (param_6 == 0) goto LAB_00413a84;\n              if (iVar1 <= param_6) {\n                iVar2 = LCMapStringW(param_1,param_2,aWStack_2e + -7,iVar2,param_5,param_6);\n                goto joined_r0x00413b0b;\n              }\n            }\n          }\n        }\n      }\n    }\n  }\n  iVar1 = 0;\nLAB_00413a84:\n  *unaff_FS_OFFSET = local_14;\n  return iVar1;\n}\n\n |
| 303 | s:FUN_00413b18 | s:00413b18 | s:00413b18 | s:00413b42 | s:int FUN_00413b18(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00413b18(char *param_1,int param_2)\n\n{\n  char *pcVar1;\n  int iVar2;\n  \n  iVar2 = param_2;\n  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\\0')); pcVar1 = pcVar1 + 1)\n  {\n  }\n  if (*pcVar1 == '\\0') {\n    return (int)pcVar1 - (int)param_1;\n  }\n  return param_2;\n}\n\n |
| 304 | s:FUN_00413b43 | s:00413b43 | s:00413b43 | s:00413ca5 | s:char * FUN_00413b43(int param_1, uint * param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00413b43(int param_1,uint *param_2,undefined4 *param_3,char *param_4)\n\n{\n  char *pcVar1;\n  char cVar2;\n  uint *puVar3;\n  char *pcVar4;\n  size_t sVar5;\n  char *pcVar6;\n  size_t sVar7;\n  uint *puVar8;\n  uint *puVar9;\n  bool bVar10;\n  char *local_c;\n  \n  local_c = FUN_00413ca6(param_1,param_2,param_3,param_4);\n  if ((((local_c == (char *)0xffffffff) && (DAT_0043b5d0 == 2)) &&\n      (puVar3 = FUN_004166d3(param_2,0x2f), puVar3 == (uint *)0x0)) &&\n     ((pcVar4 = (char *)FUN_004110f9("PATH"), pcVar4 != (char *)0x0 &&\n      (puVar3 = _malloc(0x104), puVar3 != (uint *)0x0)))) {\n    do {\n      do {\n        pcVar4 = (char *)FUN_0041665f(pcVar4,(char *)puVar3,0x103);\n        if ((pcVar4 == (char *)0x0) \|\| ((char)*puVar3 == '\\0')) goto LAB_00413c97;\n        sVar5 = _strlen((char *)puVar3);\n        pcVar1 = (char *)((sVar5 - 1) + (int)puVar3);\n        cVar2 = *pcVar1;\n        if (cVar2 == '\\\\') {\n          pcVar6 = (char *)FUN_004165ff((byte *)puVar3,0x5c);\n          bVar10 = pcVar1 == pcVar6;\n        }\n        else {\n          bVar10 = cVar2 == '/';\n        }\n        if (!bVar10) {\n          FUN_00410bb0(puVar3,(uint *)&DAT_0041a358);\n        }\n        sVar5 = _strlen((char *)puVar3);\n        sVar7 = _strlen((char *)param_2);\n        if (0x103 < sVar5 + sVar7) goto LAB_00413c97;\n        FUN_00410bb0(puVar3,param_2);\n        local_c = FUN_00413ca6(param_1,puVar3,param_3,param_4);\n        if (local_c != (char *)0xffffffff) goto LAB_00413c97;\n      } while (DAT_0043b5d0 == 2);\n      puVar8 = FUN_004166d3(puVar3,0x5c);\n      if ((puVar3 != puVar8) && (puVar8 = FUN_004166d3(puVar3,0x2f), puVar3 != puVar8)) break;\n      puVar8 = (uint *)((int)puVar3 + 1);\n      puVar9 = FUN_004166d3(puVar8,0x5c);\n    } while ((puVar8 == puVar9) \|\| (puVar9 = FUN_004166d3(puVar8,0x2f), puVar8 == puVar9));\nLAB_00413c97:\n    FUN_00410427(puVar3);\n  }\n  return local_c;\n}\n\n |
| 305 | s:FUN_00413ca6 | s:00413ca6 | s:00413ca6 | s:00413dee | s:char * FUN_00413ca6(int param_1, uint * param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00413ca6(int param_1,uint *param_2,undefined4 *param_3,char *param_4)\n\n{\n  uint *puVar1;\n  uint *puVar2;\n  size_t sVar3;\n  uint *puVar4;\n  int iVar5;\n  undefined **ppuVar6;\n  char *local_c;\n  \n  puVar1 = (uint *)FUN_004165ff((byte *)param_2,0x5c);\n  puVar2 = (uint *)FUN_004165ff((byte *)param_2,0x2f);\n  puVar4 = param_2;\n  if (puVar2 == (uint *)0x0) {\n    if (puVar1 != (uint *)0x0) goto LAB_00413d1b;\n    puVar1 = FUN_004166d3(param_2,0x3a);\n    if (puVar1 != (uint *)0x0) goto LAB_00413d1b;\n    sVar3 = _strlen((char *)param_2);\n    puVar4 = _malloc(sVar3 + 3);\n    if (puVar4 != (uint *)0x0) {\n      FUN_00410ba0(puVar4,(uint *)&DAT_0041a384);\n      FUN_00410bb0(puVar4,param_2);\n      puVar1 = (uint *)((int)puVar4 + 2);\n      goto LAB_00413d1b;\n    }\nLAB_00413d74:\n    local_c = (char *)0xffffffff;\n  }\n  else {\n    if ((puVar1 == (uint *)0x0) \|\| (puVar1 < puVar2)) {\n      puVar1 = puVar2;\n    }\nLAB_00413d1b:\n    local_c = (char *)0xffffffff;\n    iVar5 = FUN_004165ff((byte *)puVar1,0x2e);\n    if (iVar5 == 0) {\n      sVar3 = _strlen((char *)puVar4);\n      puVar1 = _malloc(sVar3 + 5);\n      if (puVar1 == (uint *)0x0) goto LAB_00413d74;\n      FUN_00410ba0(puVar1,puVar4);\n      sVar3 = _strlen((char *)puVar4);\n      ppuVar6 = &PTR_DAT_0041dc5c;\n      do {\n        FUN_00410ba0((uint *)(sVar3 + (int)puVar1),(uint *)*ppuVar6);\n        iVar5 = FUN_00413e40((LPCSTR)puVar1,0);\n        if (iVar5 != -1) {\n          local_c = FUN_00413def(param_1,(LPCSTR)puVar1,param_3,param_4);\n          break;\n        }\n        ppuVar6 = ppuVar6 + -1;\n      } while (0x41dc4f < (int)ppuVar6);\n      FUN_00410427(puVar1);\n    }\n    else {\n      iVar5 = FUN_00413e40((LPCSTR)puVar4,0);\n      if (iVar5 != -1) {\n        local_c = FUN_00413def(param_1,(LPCSTR)puVar4,param_3,param_4);\n      }\n    }\n    if (puVar4 != param_2) {\n      FUN_00410427(puVar4);\n    }\n  }\n  return local_c;\n}\n\n |
| 306 | s:FUN_00413def | s:00413def | s:00413def | s:00413e3f | s:char * FUN_00413def(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00413def(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)\n\n{\n  int iVar1;\n  char *pcVar2;\n  \n  iVar1 = FUN_00416925(param_3,(undefined4 *)param_4,&param_4,&param_3);\n  if (iVar1 == -1) {\n    return (char *)0xffffffff;\n  }\n  pcVar2 = FUN_00416746(param_1,param_2,param_4,param_3);\n  FUN_00410427(param_4);\n  FUN_00410427(param_3);\n  return pcVar2;\n}\n\n |
| 307 | s:FUN_00413e40 | s:00413e40 | s:00413e40 | s:00413e83 | s:undefined4 FUN_00413e40(LPCSTR param_1, byte param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00413e40(LPCSTR param_1,byte param_2)\n\n{\n  DWORD DVar1;\n  \n  DVar1 = GetFileAttributesA(param_1);\n  if (DVar1 == 0xffffffff) {\n    DVar1 = GetLastError();\n    FUN_00415a44(DVar1);\n  }\n  else {\n    if (((DVar1 & 1) == 0) \|\| ((param_2 & 2) == 0)) {\n      return 0;\n    }\n    DAT_0043b5d0 = 0xd;\n    DAT_0043b5d4 = 5;\n  }\n  return 0xffffffff;\n}\n\n |
| 308 | s:_memset | s:00413e90 | s:00413e90 | s:00413ee7 | s:void * _memset(void * _Dst, int _Val, size_t _Size) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _memset\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nvoid * __cdecl _memset(void *_Dst,int _Val,size_t _Size)\n\n{\n  uint uVar1;\n  uint uVar2;\n  size_t sVar3;\n  uint *puVar4;\n  \n  if (_Size == 0) {\n    return _Dst;\n  }\n  uVar1 = _Val & 0xff;\n  puVar4 = _Dst;\n  if (3 < _Size) {\n    uVar2 = -(int)_Dst & 3;\n    sVar3 = _Size;\n    if (uVar2 != 0) {\n      sVar3 = _Size - uVar2;\n      do {\n        *(undefined1 *)puVar4 = (undefined1)_Val;\n        puVar4 = (uint *)((int)puVar4 + 1);\n        uVar2 = uVar2 - 1;\n      } while (uVar2 != 0);\n    }\n    uVar1 = uVar1 * 0x1010101;\n    _Size = sVar3 & 3;\n    uVar2 = sVar3 >> 2;\n    if (uVar2 != 0) {\n      for (; uVar2 != 0; uVar2 = uVar2 - 1) {\n        *puVar4 = uVar1;\n        puVar4 = puVar4 + 1;\n      }\n      if (_Size == 0) {\n        return _Dst;\n      }\n    }\n  }\n  do {\n    *(char *)puVar4 = (char)uVar1;\n    puVar4 = (uint *)((int)puVar4 + 1);\n    _Size = _Size - 1;\n  } while (_Size != 0);\n  return _Dst;\n}\n\n |
| 309 | s:FUN_00413f00 | s:00413f00 | s:00413f00 | s:00413fbb | s:uint * FUN_00413f00(uint * param_1, char param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00413f00(uint *param_1,char param_2)\n\n{\n  uint uVar1;\n  char cVar2;\n  uint uVar3;\n  uint uVar4;\n  uint *puVar5;\n  \n  while (((uint)param_1 & 3) != 0) {\n    uVar1 = *param_1;\n    if ((char)uVar1 == param_2) {\n      return param_1;\n    }\n    param_1 = (uint *)((int)param_1 + 1);\n    if ((char)uVar1 == '\\0') {\n      return (uint *)0x0;\n    }\n  }\n  while( true ) {\n    while( true ) {\n      uVar1 = *param_1;\n      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));\n      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;\n      puVar5 = param_1 + 1;\n      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;\n      param_1 = puVar5;\n      if ((uVar3 & 0x81010100) != 0) {\n        if ((uVar3 & 0x1010100) != 0) {\n          return (uint *)0x0;\n        }\n        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {\n          return (uint *)0x0;\n        }\n      }\n    }\n    uVar1 = *param_1;\n    if ((char)uVar1 == param_2) {\n      return param_1;\n    }\n    if ((char)uVar1 == '\\0') {\n      return (uint *)0x0;\n    }\n    cVar2 = (char)(uVar1 >> 8);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 1);\n    }\n    if (cVar2 == '\\0') {\n      return (uint *)0x0;\n    }\n    cVar2 = (char)(uVar1 >> 0x10);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 2);\n    }\n    if (cVar2 == '\\0') break;\n    cVar2 = (char)(uVar1 >> 0x18);\n    if (cVar2 == param_2) {\n      return (uint *)((int)param_1 + 3);\n    }\n    param_1 = puVar5;\n    if (cVar2 == '\\0') {\n      return (uint *)0x0;\n    }\n  }\n  return (uint *)0x0;\n}\n\n |
| 310 | s:FUN_00413fbc | s:00413fbc | s:00413fbc | s:00413fcd | s:undefined FUN_00413fbc(void * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __fastcall FUN_00413fbc(void *param_1)\n\n{\n  FUN_00416b5e(param_1,0x10000,0x30000);\n  return;\n}\n\n |
| 311 | s:FUN_00413fce | s:00413fce | s:00413fce | s:0041400b | s:undefined4 FUN_00413fce(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined4 FUN_00413fce(void)\n\n{\n  if (_DAT_0041a388 < _DAT_0041a390 - (_DAT_0041a390 / _DAT_0041a398) * _DAT_0041a398) {\n    return 1;\n  }\n  return 0;\n}\n\n |
| 312 | s:FUN_0041400c | s:0041400c | s:0041400c | s:00414034 | s:undefined FUN_0041400c(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0041400c(void)\n\n{\n  HMODULE hModule;\n  FARPROC pFVar1;\n  \n  hModule = GetModuleHandleA("KERNEL32");\n  if (hModule != (HMODULE)0x0) {\n    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");\n    if (pFVar1 != (FARPROC)0x0) {\n      (*pFVar1)(0);\n      return;\n    }\n  }\n  FUN_00413fce();\n  return;\n}\n\n |
| 313 | s:FUN_00414035 | s:00414035 | s:00414035 | s:0041408e | s:undefined FUN_00414035(void * this, char * param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00414035(void *this,char *param_1)\n\n{\n  char cVar1;\n  char cVar2;\n  undefined *this_00;\n  uint uVar3;\n  undefined *puVar4;\n  \n  this_00 = (undefined *)(int)*param_1;\n  uVar3 = FUN_00410714(this,(uint)this_00);\n  if (uVar3 != 0x65) {\n    do {\n      param_1 = param_1 + 1;\n      if (DAT_0041dc44 < 2) {\n        uVar3 = (byte)PTR_DAT_0041da38[*param_1 * 2] & 4;\n        this_00 = PTR_DAT_0041da38;\n      }\n      else {\n        puVar4 = (undefined *)0x4;\n        uVar3 = FUN_00413847(this_00,(int)*param_1,4);\n        this_00 = puVar4;\n      }\n    } while (uVar3 != 0);\n  }\n  cVar2 = *param_1;\n  *param_1 = DAT_0041dc48;\n  do {\n    param_1 = param_1 + 1;\n    cVar1 = *param_1;\n    *param_1 = cVar2;\n    cVar2 = cVar1;\n  } while (*param_1 != '\\0');\n  return;\n}\n\n |
| 314 | s:__fassign | s:004140f5 | s:004140f5 | s:00414132 | s:void __fassign(int flag, char * argument, char * number) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __fassign\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl __fassign(int flag,char *argument,char *number)\n\n{\n  void *in_ECX;\n  void *local_c;\n  void *local_8;\n  \n  if (flag == 0) {\n    FUN_0041704e(in_ECX,(uint *)&number,(byte *)number);\n    *(char **)argument = number;\n    return;\n  }\n  local_c = in_ECX;\n  local_8 = in_ECX;\n  FUN_00417021(in_ECX,(uint *)&local_c,(byte *)number);\n  *(void **)argument = local_c;\n  *(void **)(argument + 4) = local_8;\n  return;\n}\n\n |
| 315 | s:FUN_00414133 | s:00414133 | s:00414133 | s:00414236 | s:undefined1 * FUN_00414133(undefined8 * param_1, undefined1 * param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined1 * __cdecl FUN_00414133(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)\n\n{\n  int *piVar1;\n  undefined1 *puVar2;\n  undefined1 *puVar3;\n  uint *puVar4;\n  int iVar5;\n  \n  piVar1 = DAT_0043b684;\n  if (DAT_0043b688 == '\\0') {\n    piVar1 = (int *)FUN_004170f2((uint)*param_1);\n    FUN_0041707b(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);\n  }\n  else {\n    FUN_0041444b(param_2 + (*DAT_0043b684 == 0x2d),(uint)(0 < param_3));\n  }\n  puVar2 = param_2;\n  if (*piVar1 == 0x2d) {\n    *param_2 = 0x2d;\n    puVar2 = param_2 + 1;\n  }\n  puVar3 = puVar2;\n  if (0 < param_3) {\n    puVar3 = puVar2 + 1;\n    *puVar2 = puVar2[1];\n    *puVar3 = DAT_0041dc48;\n  }\n  puVar4 = FUN_00410ba0((uint *)(puVar3 + param_3 + (uint)(DAT_0043b688 == '\\0')),(uint *)"e+000");\n  if (param_4 != 0) {\n    *(undefined1 *)puVar4 = 0x45;\n  }\n  if (*(char *)piVar1[3] != '0') {\n    iVar5 = piVar1[1] + -1;\n    if (iVar5 < 0) {\n      iVar5 = -iVar5;\n      *(undefined1 *)((int)puVar4 + 1) = 0x2d;\n    }\n    if (99 < iVar5) {\n      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);\n      iVar5 = iVar5 % 100;\n    }\n    if (9 < iVar5) {\n      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);\n      iVar5 = iVar5 % 10;\n    }\n    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;\n  }\n  return param_2;\n}\n\n |
| 316 | s:FUN_00414237 | s:00414237 | s:00414237 | s:00414314 | s:char * FUN_00414237(undefined8 * param_1, char * param_2, size_t param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00414237(undefined8 *param_1,char *param_2,size_t param_3)\n\n{\n  int *piVar1;\n  int iVar2;\n  char *pcVar3;\n  \n  piVar1 = DAT_0043b684;\n  if (DAT_0043b688 == '\\0') {\n    piVar1 = (int *)FUN_004170f2((uint)*param_1);\n    FUN_0041707b(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);\n  }\n  else if (DAT_0043b68c == param_3) {\n    iVar2 = (*DAT_0043b684 == 0x2d) + DAT_0043b68c;\n    param_2[iVar2] = '0';\n    (param_2 + iVar2)[1] = '\\0';\n  }\n  pcVar3 = param_2;\n  if (*piVar1 == 0x2d) {\n    *param_2 = '-';\n    pcVar3 = param_2 + 1;\n  }\n  if (piVar1[1] < 1) {\n    FUN_0041444b(pcVar3,1);\n    *pcVar3 = '0';\n    pcVar3 = pcVar3 + 1;\n  }\n  else {\n    pcVar3 = pcVar3 + piVar1[1];\n  }\n  if (0 < (int)param_3) {\n    FUN_0041444b(pcVar3,1);\n    *pcVar3 = DAT_0041dc48;\n    iVar2 = piVar1[1];\n    if (iVar2 < 0) {\n      if ((DAT_0043b688 != '\\0') \|\| (-iVar2 <= (int)param_3)) {\n        param_3 = -iVar2;\n      }\n      FUN_0041444b(pcVar3 + 1,param_3);\n      _memset(pcVar3 + 1,0x30,param_3);\n    }\n  }\n  return param_2;\n}\n\n |
| 317 | s:FUN_00414315 | s:00414315 | s:00414315 | s:004143af | s:undefined FUN_00414315(undefined8 * param_1, char * param_2, size_t param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00414315(undefined8 *param_1,char *param_2,size_t param_3,int param_4)\n\n{\n  int iVar1;\n  char *pcVar2;\n  char *pcVar3;\n  \n  DAT_0043b684 = (int *)FUN_004170f2((uint)*param_1);\n  DAT_0043b68c = DAT_0043b684[1] + -1;\n  iVar1 = *DAT_0043b684;\n  FUN_0041707b(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043b684);\n  DAT_0043b690 = DAT_0043b68c < DAT_0043b684[1] + -1;\n  DAT_0043b68c = DAT_0043b684[1] + -1;\n  if ((DAT_0043b68c < -4) \|\| ((int)param_3 <= DAT_0043b68c)) {\n    FUN_004143b0(param_1,param_2,param_3,param_4);\n  }\n  else {\n    pcVar2 = param_2 + (iVar1 == 0x2d);\n    if ((bool)DAT_0043b690) {\n      do {\n        pcVar3 = pcVar2;\n        pcVar2 = pcVar3 + 1;\n      } while (*pcVar3 != '\\0');\n      pcVar3[-1] = '\\0';\n    }\n    FUN_004143d7(param_1,param_2,param_3);\n  }\n  return;\n}\n\n |
| 318 | s:FUN_004143b0 | s:004143b0 | s:004143b0 | s:004143d6 | s:undefined FUN_004143b0(undefined8 * param_1, undefined1 * param_2, int param_3, int param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004143b0(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)\n\n{\n  DAT_0043b688 = 1;\n  FUN_00414133(param_1,param_2,param_3,param_4);\n  DAT_0043b688 = 0;\n  return;\n}\n\n |
| 319 | s:FUN_004143d7 | s:004143d7 | s:004143d7 | s:004143f9 | s:undefined FUN_004143d7(undefined8 * param_1, char * param_2, size_t param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004143d7(undefined8 *param_1,char *param_2,size_t param_3)\n\n{\n  DAT_0043b688 = 1;\n  FUN_00414237(param_1,param_2,param_3);\n  DAT_0043b688 = 0;\n  return;\n}\n\n |
| 320 | s:__cfltcvt | s:004143fa | s:004143fa | s:0041444a | s:errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __cfltcvt\n   \n   Library: Visual Studio 2003 Release */\n\nerrno_t __cdecl\n__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)\n\n{\n  char *pcVar1;\n  undefined1 *puVar2;\n  \n  if ((sizeInBytes == 0x65) \|\| (sizeInBytes == 0x45)) {\n    puVar2 = FUN_00414133(arg,buffer,format,precision);\n  }\n  else {\n    if (sizeInBytes == 0x66) {\n      pcVar1 = FUN_00414237(arg,buffer,format);\n      return (errno_t)pcVar1;\n    }\n    puVar2 = (undefined1 *)FUN_00414315(arg,buffer,format,precision);\n  }\n  return (errno_t)puVar2;\n}\n\n |
| 321 | s:FUN_0041444b | s:0041444b | s:0041444b | s:0041446f | s:undefined FUN_0041444b(char * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041444b(char *param_1,int param_2)\n\n{\n  size_t sVar1;\n  \n  if (param_2 != 0) {\n    sVar1 = _strlen(param_1);\n    FUN_00415cf0((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);\n  }\n  return;\n}\n\n |
| 322 | s:FUN_00414470 | s:00414470 | s:00414470 | s:00414531 | s:int FUN_00414470(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nint __cdecl\nFUN_00414470(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)\n\n{\n  bool bVar1;\n  undefined3 extraout_var;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  int local_28 [2];\n  int local_20;\n  int local_18;\n  uint local_14;\n  int local_c;\n  \n  uVar3 = param_1 - 0x76c;\n  if (((int)uVar3 < 0x46) \|\| (0x8a < (int)uVar3)) {\n    return -1;\n  }\n  iVar4 = *(int *)(&DAT_0041e03c + param_2 * 4) + param_3;\n  if (((uVar3 & 3) == 0) && (2 < param_2)) {\n    iVar4 = iVar4 + 1;\n  }\n  FUN_00417215();\n  local_20 = param_4;\n  local_18 = param_2 + -1;\n  iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5) *\n          0x3c + DAT_0041df58 + 0x7c558180 + param_6;\n  if ((param_7 == 1) \|\|\n     (((param_7 == -1 && (DAT_0041df5c != 0)) &&\n      (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_00417488(local_28),\n      CONCAT31(extraout_var,bVar1) != 0)))) {\n    iVar2 = iVar2 + _DAT_0041df60;\n  }\n  return iVar2;\n}\n\n |
| 323 | s:FUN_00414532 | s:00414532 | s:00414532 | s:00414f56 | s:int FUN_00414532(void * this, int * param_1, byte * param_2, undefined4 * param_3) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __thiscall FUN_00414532(void *this,int *param_1,byte *param_2,undefined4 *param_3)\n\n{\n  byte bVar1;\n  byte bVar2;\n  undefined4 *puVar3;\n  int *piVar4;\n  uint uVar5;\n  uint uVar6;\n  void *this_00;\n  int *extraout_ECX;\n  int *extraout_ECX_00;\n  int *extraout_ECX_01;\n  void *this_01;\n  int *extraout_ECX_02;\n  int *extraout_ECX_03;\n  int *piVar7;\n  byte bVar8;\n  byte *pbVar9;\n  byte *pbVar10;\n  char *pcVar11;\n  char *pcVar12;\n  WCHAR *pWVar13;\n  undefined *puVar14;\n  int iVar15;\n  bool bVar16;\n  int *piVar17;\n  char local_1c8;\n  char local_1c7 [351];\n  byte local_68 [32];\n  undefined4 *local_48;\n  WCHAR local_42;\n  uint local_40;\n  byte local_3c;\n  undefined1 local_3b;\n  byte local_39;\n  int local_38;\n  WCHAR *local_34;\n  WCHAR *local_30;\n  undefined8 local_2c;\n  int local_24;\n  int local_20;\n  byte local_1c;\n  char local_1b;\n  char local_1a;\n  char local_19;\n  int *local_18;\n  char local_13;\n  char local_12;\n  char local_11;\n  int local_10;\n  char local_9;\n  undefined *local_8;\n  \n  local_19 = '\\0';\n  bVar1 = *param_2;\n  local_8 = (undefined *)0x0;\n  local_38 = 0;\n  pbVar9 = param_2;\n  piVar7 = (int *)PTR_DAT_0041da38;\n  do {\n    PTR_DAT_0041da38 = (undefined *)piVar7;\n    if (bVar1 == 0) {\nLAB_00414f38:\n      if (local_18 == (int *)0xffffffff) {\nLAB_00414f3e:\n        if ((local_38 == 0) && (local_19 == '\\0')) {\n          local_38 = -1;\n        }\n      }\n      return local_38;\n    }\n    if ((int)DAT_0041dc44 < 2) {\n      uVar5 = *(byte *)((int)piVar7 + (uint)bVar1 * 2) & 8;\n    }\n    else {\n      piVar7 = (int *)0x8;\n      uVar5 = FUN_00413847(this,(uint)bVar1,8);\n    }\n    if (uVar5 != 0) {\n      local_8 = local_8 + -1;\n      piVar7 = param_1;\n      uVar5 = FUN_00414fbf((int *)&local_8,param_1);\n      FUN_00414fa8(uVar5,piVar7);\n      uVar5 = FUN_0041783c(this_00,(uint)pbVar9[1]);\n      piVar7 = extraout_ECX;\n      pbVar10 = pbVar9;\n      while (pbVar9 = pbVar10 + 1, uVar5 != 0) {\n        piVar17 = (int *)(uint)pbVar10[2];\n        uVar5 = FUN_0041783c(piVar7,(int)(uint)pbVar10[2]);\n        piVar7 = piVar17;\n        pbVar10 = pbVar9;\n      }\n    }\n    if (*pbVar9 == 0x25) {\n      local_39 = 0;\n      local_1c = 0;\n      local_1b = '\\0';\n      local_12 = '\\0';\n      local_13 = '\\0';\n      local_1a = '\\0';\n      puVar14 = (undefined *)0x0;\n      local_9 = '\\0';\n      local_20 = 0;\n      local_24 = 0;\n      local_10 = 0;\n      local_11 = '\\x01';\n      local_34 = (WCHAR *)0x0;\n      do {\n        uVar5 = (uint)pbVar9[1];\n        param_2 = pbVar9 + 1;\n        if ((int)DAT_0041dc44 < 2) {\n          uVar6 = (byte)PTR_DAT_0041da38[uVar5 * 2] & 4;\n          piVar7 = (int *)PTR_DAT_0041da38;\n        }\n        else {\n          piVar17 = (int *)0x4;\n          uVar6 = FUN_00413847(piVar7,uVar5,4);\n          piVar7 = piVar17;\n        }\n        if (uVar6 == 0) {\n          if (uVar5 < 0x4f) {\n            if (uVar5 != 0x4e) {\n              if (uVar5 == 0x2a) {\n                local_12 = local_12 + '\\x01';\n              }\n              else if (uVar5 != 0x46) {\n                if (uVar5 == 0x49) {\n                  if ((pbVar9[2] != 0x36) \|\| (pbVar9[3] != 0x34)) goto LAB_0041468d;\n                  local_34 = (WCHAR *)((int)local_34 + 1);\n                  local_2c = 0;\n                  param_2 = pbVar9 + 3;\n                }\n                else if (uVar5 == 0x4c) {\n                  local_11 = local_11 + '\\x01';\n                }\n                else {\nLAB_0041468d:\n                  local_13 = local_13 + '\\x01';\n                }\n              }\n            }\n          }\n          else if (uVar5 == 0x68) {\n            local_11 = local_11 + -1;\n            local_9 = local_9 + -1;\n          }\n          else {\n            if (uVar5 == 0x6c) {\n              local_11 = local_11 + '\\x01';\n            }\n            else if (uVar5 != 0x77) goto LAB_0041468d;\n            local_9 = local_9 + '\\x01';\n          }\n        }\n        else {\n          local_24 = local_24 + 1;\n          local_10 = (uVar5 - 0x30) + local_10 * 10;\n        }\n        pbVar9 = param_2;\n      } while (local_13 == '\\0');\n      puVar3 = param_3;\n      if (local_12 == '\\0') {\n        local_30 = (WCHAR *)*param_3;\n        puVar3 = param_3 + 1;\n        local_48 = param_3;\n      }\n      param_3 = puVar3;\n      local_13 = '\\0';\n      if (local_9 == '\\0') {\n        if ((*param_2 == 0x53) \|\| (*param_2 == 0x43)) {\n          local_9 = '\\x01';\n        }\n        else {\n          local_9 = -1;\n        }\n      }\n      uVar5 = *param_2 \| 0x20;\n      local_40 = uVar5;\n      if (uVar5 != 0x6e) {\n        if ((uVar5 == 99) \|\| (uVar5 == 0x7b)) {\n          local_8 = local_8 + 1;\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414f8e(param_1);\n        }\n        else {\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414fbf((int *)&local_8,param_1);\n        }\n      }\n      if ((local_24 != 0) && (local_10 == 0)) goto LAB_00414f18;\n      if (uVar5 < 0x70) {\n        if (uVar5 == 0x6f) goto LAB_00414c45;\n        if (uVar5 == 99) {\n          if (local_24 == 0) {\n            local_10 = local_10 + 1;\n            local_24 = 1;\n          }\n          if ('\\0' < local_9) {\n            local_1a = '\\x01';\n          }\n          pcVar11 = &DAT_0041dc80;\n          goto LAB_00414a9e;\n        }\n        if (uVar5 == 100) goto LAB_00414c45;\n        if (uVar5 < 0x65) {\nLAB_004149bd:\n          if ((int *)(uint)*param_2 != local_18) goto LAB_00414f18;\n          local_19 = local_19 + -1;\n          if (local_12 == '\\0') {\n            param_3 = local_48;\n          }\n          goto LAB_00414e99;\n        }\n        if (uVar5 < 0x68) {\n          pcVar11 = &local_1c8;\n          if (local_18 == (int *)0x2d) {\n            local_1c8 = '-';\n            pcVar11 = local_1c7;\nLAB_004147b1:\n            local_10 = local_10 + -1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414f8e(param_1);\n          }\n          else if (local_18 == (int *)0x2b) goto LAB_004147b1;\n          if ((local_24 == 0) \|\| (0x15d < local_10)) {\n            local_10 = 0x15d;\n          }\n          while( true ) {\n            piVar17 = local_18;\n            if ((int)DAT_0041dc44 < 2) {\n              uVar5 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;\n            }\n            else {\n              uVar5 = FUN_00413847(piVar7,(int)local_18,4);\n            }\n            if ((uVar5 == 0) \|\|\n               (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n            local_20 = local_20 + 1;\n            *pcVar11 = (char)piVar17;\n            pcVar11 = pcVar11 + 1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414f8e(param_1);\n          }\n          if ((DAT_0041dc48 == (char)piVar17) &&\n             (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)) {\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            piVar17 = (int *)FUN_00414f8e(param_1);\n            *pcVar11 = DAT_0041dc48;\n            local_18 = piVar17;\n            while( true ) {\n              piVar17 = local_18;\n              pcVar11 = pcVar11 + 1;\n              if ((int)DAT_0041dc44 < 2) {\n                uVar5 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;\n              }\n              else {\n                uVar5 = FUN_00413847(piVar7,(int)local_18,4);\n              }\n              if ((uVar5 == 0) \|\|\n                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n              local_20 = local_20 + 1;\n              *pcVar11 = (char)piVar17;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414f8e(param_1);\n            }\n          }\n          pcVar12 = pcVar11;\n          if ((local_20 != 0) &&\n             (((piVar17 == (int *)0x65 \|\| (piVar17 == (int *)0x45)) &&\n              (iVar15 = local_10 + -1, bVar16 = local_10 != 0, local_10 = iVar15, bVar16)))) {\n            *pcVar11 = 'e';\n            pcVar12 = pcVar11 + 1;\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            piVar17 = (int *)FUN_00414f8e(param_1);\n            local_18 = piVar17;\n            if (piVar17 == (int *)0x2d) {\n              *pcVar12 = '-';\n              pcVar12 = pcVar11 + 2;\nLAB_004148d8:\n              bVar16 = local_10 != 0;\n              local_10 = local_10 + -1;\n              if (bVar16) goto LAB_004148e7;\n              local_10 = 0;\n            }\n            else if (piVar17 == (int *)0x2b) goto LAB_004148d8;\n            while( true ) {\n              if ((int)DAT_0041dc44 < 2) {\n                uVar5 = (byte)PTR_DAT_0041da38[(int)piVar17 * 2] & 4;\n              }\n              else {\n                uVar5 = FUN_00413847(piVar7,(int)piVar17,4);\n              }\n              if ((uVar5 == 0) \|\|\n                 (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16)) break;\n              local_20 = local_20 + 1;\n              *pcVar12 = (char)piVar17;\n              pcVar12 = pcVar12 + 1;\nLAB_004148e7:\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              piVar17 = (int *)FUN_00414f8e(param_1);\n              local_18 = piVar17;\n            }\n          }\n          local_8 = local_8 + -1;\n          piVar7 = param_1;\n          FUN_00414fa8((uint)piVar17,param_1);\n          if (local_20 != 0) {\n            if (local_12 == '\\0') {\n              local_38 = local_38 + 1;\n              *pcVar12 = '\\0';\n              (*(code *)PTR_FUN_0041dc68)(local_11 + -1,local_30,&local_1c8);\n              piVar7 = extraout_ECX_00;\n            }\n            goto LAB_00414e99;\n          }\n          goto LAB_00414f38;\n        }\n        if (uVar5 == 0x69) {\n          uVar5 = 100;\n          goto LAB_0041477b;\n        }\n        if (uVar5 != 0x6e) goto LAB_004149bd;\n        puVar14 = local_8;\n        if (local_12 != '\\0') goto LAB_00414e99;\nLAB_00414e73:\n        if (local_34 == (WCHAR *)0x0) {\n          if (local_11 == '\\0') {\n            *local_30 = (WCHAR)puVar14;\n          }\n          else {\n            *(undefined **)local_30 = puVar14;\n          }\n        }\n        else {\n          *(uint *)local_30 = (uint)local_2c;\n          *(int **)(local_30 + 2) = local_2c._4_4_;\n          piVar7 = local_2c._4_4_;\n        }\n      }\n      else if (uVar5 == 0x70) {\n        local_11 = '\\x01';\nLAB_00414c45:\n        if (local_18 == (int *)0x2d) {\n          local_1b = '\\x01';\n        }\n        else if (local_18 != (int *)0x2b) goto LAB_00414c7a;\n        local_10 = local_10 + -1;\n        if ((local_10 == 0) && (local_24 != 0)) {\n          local_13 = '\\x01';\n        }\n        else {\n          local_8 = local_8 + 1;\n          piVar7 = param_1;\n          local_18 = (int *)FUN_00414f8e(param_1);\n        }\nLAB_00414c7a:\n        if (local_34 == (WCHAR *)0x0) {\n          if (local_13 == '\\0') {\n            while ((piVar17 = local_18, uVar5 != 0x78 && (uVar5 != 0x70))) {\n              if ((int)DAT_0041dc44 < 2) {\n                uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;\n              }\n              else {\n                piVar4 = (int *)0x4;\n                uVar6 = FUN_00413847(piVar7,(int)local_18,4);\n                piVar7 = piVar4;\n              }\n              if (uVar6 == 0) goto LAB_00414e41;\n              if (uVar5 == 0x6f) {\n                if (0x37 < (int)piVar17) goto LAB_00414e41;\n                iVar15 = (int)puVar14 << 3;\n              }\n              else {\n                iVar15 = (int)puVar14 * 10;\n              }\nLAB_00414e19:\n              local_20 = local_20 + 1;\n              puVar14 = (undefined *)(iVar15 + -0x30 + (int)piVar17);\n              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414e4f;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414f8e(param_1);\n            }\n            if ((int)DAT_0041dc44 < 2) {\n              uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 0x80;\n            }\n            else {\n              piVar4 = (int *)0x80;\n              uVar6 = FUN_00413847(piVar7,(int)local_18,0x80);\n              piVar7 = piVar4;\n            }\n            if (uVar6 != 0) {\n              iVar15 = (int)puVar14 << 4;\n              piVar4 = piVar17;\n              piVar17 = (int *)FUN_00414f57(piVar7,(uint)piVar17);\n              piVar7 = piVar4;\n              local_18 = piVar17;\n              goto LAB_00414e19;\n            }\nLAB_00414e41:\n            local_8 = local_8 + -1;\n            piVar7 = param_1;\n            FUN_00414fa8((uint)piVar17,param_1);\n          }\nLAB_00414e4f:\n          if (local_1b != '\\0') {\n            puVar14 = (undefined *)-(int)puVar14;\n          }\n        }\n        else {\n          if (local_13 == '\\0') {\n            while (piVar17 = local_18, uVar5 != 0x78) {\n              if ((int)DAT_0041dc44 < 2) {\n                uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 4;\n              }\n              else {\n                uVar6 = FUN_00413847(piVar7,(int)local_18,4);\n              }\n              if (uVar6 == 0) goto LAB_00414d63;\n              if (uVar5 == 0x6f) {\n                if (0x37 < (int)piVar17) goto LAB_00414d63;\n                local_2c = __allshl(3,(int)local_2c._4_4_);\n                piVar7 = extraout_ECX_02;\n              }\n              else {\n                local_2c = __allmul((uint)local_2c,(int)local_2c._4_4_,10,0);\n                piVar7 = extraout_ECX_03;\n              }\nLAB_00414d35:\n              local_20 = local_20 + 1;\n              piVar17 = piVar17 + -0xc;\n              local_2c = CONCAT44((int)local_2c._4_4_ + ((int)piVar17 >> 0x1f) +\n                                  (uint)CARRY4((uint)local_2c,(uint)piVar17),\n                                  (undefined *)((uint)local_2c + (int)piVar17));\n              if ((local_24 != 0) && (local_10 = local_10 + -1, local_10 == 0)) goto LAB_00414d71;\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414f8e(param_1);\n            }\n            if ((int)DAT_0041dc44 < 2) {\n              uVar6 = (byte)PTR_DAT_0041da38[(int)local_18 * 2] & 0x80;\n            }\n            else {\n              uVar6 = FUN_00413847(piVar7,(int)local_18,0x80);\n            }\n            if (uVar6 != 0) {\n              local_2c = __allshl(4,(int)local_2c._4_4_);\n              piVar7 = piVar17;\n              piVar17 = (int *)FUN_00414f57(this_01,(uint)piVar17);\n              local_18 = piVar17;\n              goto LAB_00414d35;\n            }\nLAB_00414d63:\n            local_8 = local_8 + -1;\n            piVar7 = param_1;\n            FUN_00414fa8((uint)piVar17,param_1);\n          }\nLAB_00414d71:\n          if (local_1b != '\\0') {\n            piVar7 = (int *)-((int)local_2c._4_4_ + (uint)((uint)local_2c != 0));\n            local_2c = CONCAT44(piVar7,-(uint)local_2c);\n          }\n        }\n        if (uVar5 == 0x46) {\n          local_20 = 0;\n        }\n        if (local_20 == 0) goto LAB_00414f38;\n        if (local_12 == '\\0') {\n          local_38 = local_38 + 1;\n          goto LAB_00414e73;\n        }\n      }\n      else {\n        if (uVar5 != 0x73) {\n          if (uVar5 == 0x75) goto LAB_00414c45;\n          if (uVar5 != 0x78) {\n            if (uVar5 != 0x7b) goto LAB_004149bd;\n            if ('\\0' < local_9) {\n              local_1a = '\\x01';\n            }\n            pbVar9 = param_2 + 1;\n            pbVar10 = pbVar9;\n            if (*pbVar9 == 0x5e) {\n              pcVar11 = (char *)(param_2 + 2);\n              param_2 = pbVar9;\n              goto LAB_00414a9e;\n            }\n            goto LAB_00414aa2;\n          }\nLAB_0041477b:\n          if (local_18 == (int *)0x2d) {\n            local_1b = '\\x01';\nLAB_00414a0a:\n            local_10 = local_10 + -1;\n            if ((local_10 == 0) && (local_24 != 0)) {\n              local_13 = '\\x01';\n            }\n            else {\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414f8e(param_1);\n            }\n          }\n          else if (local_18 == (int *)0x2b) goto LAB_00414a0a;\n          if (local_18 == (int *)0x30) {\n            local_8 = local_8 + 1;\n            piVar7 = param_1;\n            local_18 = (int *)FUN_00414f8e(param_1);\n            if (((char)local_18 == 'x') \|\| ((char)local_18 == 'X')) {\n              local_8 = local_8 + 1;\n              piVar7 = param_1;\n              local_18 = (int *)FUN_00414f8e(param_1);\n              uVar5 = 0x78;\n            }\n            else {\n              local_20 = 1;\n              if (uVar5 == 0x78) {\n                local_8 = local_8 + -1;\n                piVar7 = param_1;\n                FUN_00414fa8((uint)local_18,param_1);\n                local_18 = (int *)0x30;\n              }\n              else {\n                uVar5 = 0x6f;\n              }\n            }\n          }\n          goto LAB_00414c7a;\n        }\n        if ('\\0' < local_9) {\n          local_1a = '\\x01';\n        }\n        pcVar11 = s_____0041dc78;\nLAB_00414a9e:\n        local_1c = 0xff;\n        pbVar9 = (byte *)pcVar11;\n        pbVar10 = param_2;\nLAB_00414aa2:\n        param_2 = pbVar10;\n        _memset(local_68,0,0x20);\n        if ((local_40 == 0x7b) && (*pbVar9 == 0x5d)) {\n          uVar5 = 0x5d;\n          local_68[0xb] = 0x20;\n          pbVar9 = pbVar9 + 1;\n        }\n        else {\n          uVar5 = (uint)local_39;\n        }\n        while( true ) {\n          pWVar13 = local_30;\n          bVar1 = *pbVar9;\n          if (bVar1 == 0x5d) break;\n          if (((bVar1 == 0x2d) && (bVar8 = (byte)uVar5, bVar8 != 0)) &&\n             (bVar2 = pbVar9[1], bVar2 != 0x5d)) {\n            if (bVar8 < bVar2) {\n              bVar8 = bVar2;\n            }\n            else {\n              uVar5 = (uint)bVar2;\n            }\n            if ((byte)uVar5 <= bVar8) {\n              iVar15 = (bVar8 - uVar5) + 1;\n              do {\n                local_68[uVar5 >> 3] = local_68[uVar5 >> 3] \| '\\x01' << ((byte)uVar5 & 7);\n                uVar5 = uVar5 + 1;\n                iVar15 = iVar15 + -1;\n              } while (iVar15 != 0);\n            }\n            uVar5 = 0;\n            pbVar9 = pbVar9 + 2;\n          }\n          else {\n            uVar5 = (uint)bVar1;\n            local_68[bVar1 >> 3] = local_68[bVar1 >> 3] \| '\\x01' << (bVar1 & 7);\n            pbVar9 = pbVar9 + 1;\n          }\n        }\n        if (*pbVar9 == 0) goto LAB_00414f38;\n        if (local_40 == 0x7b) {\n          param_2 = pbVar9;\n        }\n        local_8 = local_8 + -1;\n        local_34 = local_30;\n        piVar7 = param_1;\n        FUN_00414fa8((uint)local_18,param_1);\n        while( true ) {\n          if ((local_24 != 0) &&\n             (iVar15 = local_10 + -1, bVar16 = local_10 == 0, local_10 = iVar15, bVar16))\n          goto LAB_00414c07;\n          local_8 = local_8 + 1;\n          local_18 = (int *)FUN_00414f8e(param_1);\n          if (local_18 == (int *)0xffffffff) break;\n          bVar1 = (byte)local_18;\n          piVar7 = (int *)(int)(char)(local_68[(int)local_18 >> 3] ^ local_1c);\n          if (((uint)piVar7 & 1 << (bVar1 & 7)) == 0) break;\n          if (local_12 == '\\0') {\n            if (local_1a == '\\0') {\n              *(byte *)pWVar13 = bVar1;\n              pWVar13 = (WCHAR *)((int)pWVar13 + 1);\n            }\n            else {\n              local_3c = bVar1;\n              if ((PTR_DAT_0041da38[((uint)local_18 & 0xff) * 2 + 1] & 0x80) != 0) {\n                local_8 = local_8 + 1;\n                uVar5 = FUN_00414f8e(param_1);\n                local_3b = (undefined1)uVar5;\n              }\n              FUN_00417774(&local_42,&local_3c,DAT_0041dc44);\n              *pWVar13 = local_42;\n              pWVar13 = pWVar13 + 1;\n              piVar7 = extraout_ECX_01;\n            }\n            local_30 = pWVar13;\n          }\n          else {\n            local_34 = (WCHAR *)((int)local_34 + 1);\n          }\n        }\n        local_8 = local_8 + -1;\n        piVar7 = param_1;\n        FUN_00414fa8((uint)local_18,param_1);\nLAB_00414c07:\n        if (local_34 == pWVar13) goto LAB_00414f38;\n        if ((local_12 == '\\0') && (local_38 = local_38 + 1, local_40 != 99)) {\n          if (local_1a == '\\0') {\n            *(byte *)local_30 = 0;\n          }\n          else {\n            *local_30 = L'\\0';\n          }\n        }\n      }\nLAB_00414e99:\n      local_19 = local_19 + '\\x01';\n      param_2 = param_2 + 1;\n      this = piVar7;\n    }\n    else {\n      local_8 = local_8 + 1;\n      piVar7 = (int *)FUN_00414f8e(param_1);\n      param_2 = pbVar9 + 1;\n      local_18 = piVar7;\n      if ((int *)(uint)*pbVar9 != piVar7) {\nLAB_00414f18:\n        local_8 = local_8 + -1;\n        FUN_00414fa8((uint)local_18,param_1);\n        goto LAB_00414f38;\n      }\n      this = PTR_DAT_0041da38;\n      if ((PTR_DAT_0041da38[((uint)piVar7 & 0xff) * 2 + 1] & 0x80) != 0) {\n        local_8 = local_8 + 1;\n        piVar17 = (int *)FUN_00414f8e(param_1);\n        this = (void *)(uint)*param_2;\n        param_2 = pbVar9 + 2;\n        if (this != piVar17) {\n          local_8 = local_8 + -1;\n          FUN_00414fa8((uint)piVar17,param_1);\n          local_8 = local_8 + -1;\n          FUN_00414fa8((uint)piVar7,param_1);\n          goto LAB_00414f38;\n        }\n        local_8 = local_8 + -1;\n      }\n    }\n    if ((local_18 == (int *)0xffffffff) && ((*param_2 != 0x25 \|\| (param_2[1] != 0x6e))))\n    goto LAB_00414f3e;\n    bVar1 = *param_2;\n    pbVar9 = param_2;\n    piVar7 = (int *)PTR_DAT_0041da38;\n  } while( true );\n}\n\n |
| 324 | s:FUN_00414f57 | s:00414f57 | s:00414f57 | s:00414f8d | s:uint FUN_00414f57(void * this, uint param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_00414f57(void *this,uint param_1)\n\n{\n  uint uVar1;\n  \n  if (DAT_0041dc44 < 2) {\n    uVar1 = (byte)PTR_DAT_0041da38[param_1 * 2] & 4;\n  }\n  else {\n    uVar1 = FUN_00413847(this,param_1,4);\n  }\n  if (uVar1 == 0) {\n    param_1 = (param_1 & 0xffffffdf) - 7;\n  }\n  return param_1;\n}\n\n |
| 325 | s:FUN_00414f8e | s:00414f8e | s:00414f8e | s:00414fa7 | s:uint FUN_00414f8e(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00414f8e(undefined4 *param_1)\n\n{\n  int *piVar1;\n  byte bVar2;\n  uint uVar3;\n  \n  piVar1 = param_1 + 1;\n  *piVar1 = *piVar1 + -1;\n  if (*piVar1 < 0) {\n    uVar3 = FUN_004111b8(param_1);\n    return uVar3;\n  }\n  bVar2 = *(byte *)*param_1;\n  *param_1 = (byte *)*param_1 + 1;\n  return (uint)bVar2;\n}\n\n |
| 326 | s:FUN_00414fa8 | s:00414fa8 | s:00414fa8 | s:00414fbe | s:undefined FUN_00414fa8(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00414fa8(uint param_1,int *param_2)\n\n{\n  if (param_1 != 0xffffffff) {\n    FUN_0041788f(param_1,param_2);\n  }\n  return;\n}\n\n |
| 327 | s:FUN_00414fbf | s:00414fbf | s:00414fbf | s:00414fe2 | s:uint FUN_00414fbf(int * param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00414fbf(int *param_1,undefined4 *param_2)\n\n{\n  uint uVar1;\n  uint uVar2;\n  void *this;\n  \n  do {\n    *param_1 = *param_1 + 1;\n    uVar1 = FUN_00414f8e(param_2);\n    uVar2 = FUN_0041783c(this,uVar1);\n  } while (uVar2 != 0);\n  return uVar1;\n}\n\n |
| 328 | s:__mbsnbicoll | s:00414fe3 | s:00414fe3 | s:00415021 | s:int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __mbsnbicoll\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)\n\n{\n  int iVar1;\n  \n  if (_MaxCount == 0) {\n    return 0;\n  }\n  iVar1 = FUN_004178fd(DAT_0043bae4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0043b8b4);\n  if (iVar1 == 0) {\n    return 0x7fffffff;\n  }\n  return iVar1 + -2;\n}\n\n |
| 329 | s:FUN_00415022 | s:00415022 | s:00415022 | s:0041508f | s:undefined4 FUN_00415022(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 FUN_00415022(void)\n\n{\n  LPCWSTR lpWideCharStr;\n  size_t _Size;\n  uint *lpMultiByteStr;\n  int iVar1;\n  undefined4 *puVar2;\n  \n  lpWideCharStr = (LPCWSTR)*DAT_0043b600;\n  puVar2 = DAT_0043b600;\n  while( true ) {\n    if (lpWideCharStr == (LPCWSTR)0x0) {\n      return 0;\n    }\n    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);\n    if (((_Size == 0) \|\| (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) \|\|\n       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,\n                                    (LPBOOL)0x0), iVar1 == 0)) break;\n    FUN_00417f5a(lpMultiByteStr,0);\n    lpWideCharStr = (LPCWSTR)puVar2[1];\n    puVar2 = puVar2 + 1;\n  }\n  return 0xffffffff;\n}\n\n |
| 330 | s:FUN_00415090 | s:00415090 | s:00415090 | s:004150d3 | s:undefined FUN_00415090(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl FUN_00415090(undefined4 *param_1)\n\n{\n  void *pvVar1;\n  \n  _DAT_0043b65c = _DAT_0043b65c + 1;\n  pvVar1 = _malloc(0x1000);\n  param_1[2] = pvVar1;\n  if (pvVar1 == (void *)0x0) {\n    param_1[3] = param_1[3] \| 4;\n    param_1[2] = param_1 + 5;\n    param_1[6] = 2;\n  }\n  else {\n    param_1[3] = param_1[3] \| 8;\n    param_1[6] = 0x1000;\n  }\n  param_1[1] = 0;\n  *param_1 = param_1[2];\n  return;\n}\n\n |
| 331 | s:FUN_004150d4 | s:004150d4 | s:004150d4 | s:00415214 | s:LONG FUN_004150d4(int param_1, _EXCEPTION_POINTERS * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nLONG __cdecl FUN_004150d4(int param_1,_EXCEPTION_POINTERS *param_2)\n\n{\n  code *pcVar1;\n  undefined4 uVar2;\n  undefined4 uVar3;\n  int *piVar4;\n  LONG LVar5;\n  int iVar6;\n  undefined4 *puVar7;\n  \n  piVar4 = FUN_00415215(param_1);\n  uVar3 = DAT_0043b694;\n  if ((piVar4 == (int *)0x0) \|\| (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {\n    LVar5 = UnhandledExceptionFilter(param_2);\n  }\n  else if (pcVar1 == (code *)0x5) {\n    piVar4[2] = 0;\n    LVar5 = 1;\n  }\n  else {\n    if (pcVar1 != (code *)0x1) {\n      DAT_0043b694 = param_2;\n      if (piVar4[1] == 8) {\n        if (DAT_0041dd00 < DAT_0041dd04 + DAT_0041dd00) {\n          iVar6 = (DAT_0041dd04 + DAT_0041dd00) - DAT_0041dd00;\n          puVar7 = (undefined4 *)(DAT_0041dd00 * 0xc + 0x41dc90);\n          do {\n            *puVar7 = 0;\n            puVar7 = puVar7 + 3;\n            iVar6 = iVar6 + -1;\n          } while (iVar6 != 0);\n        }\n        uVar2 = DAT_0041dd0c;\n        iVar6 = *piVar4;\n        if (iVar6 == -0x3fffff72) {\n          DAT_0041dd0c = 0x83;\n        }\n        else if (iVar6 == -0x3fffff70) {\n          DAT_0041dd0c = 0x81;\n        }\n        else if (iVar6 == -0x3fffff6f) {\n          DAT_0041dd0c = 0x84;\n        }\n        else if (iVar6 == -0x3fffff6d) {\n          DAT_0041dd0c = 0x85;\n        }\n        else if (iVar6 == -0x3fffff73) {\n          DAT_0041dd0c = 0x82;\n        }\n        else if (iVar6 == -0x3fffff71) {\n          DAT_0041dd0c = 0x86;\n        }\n        else if (iVar6 == -0x3fffff6e) {\n          DAT_0041dd0c = 0x8a;\n        }\n        (*pcVar1)(8,DAT_0041dd0c);\n        DAT_0041dd0c = uVar2;\n      }\n      else {\n        piVar4[2] = 0;\n        (*pcVar1)(piVar4[1]);\n      }\n    }\n    LVar5 = -1;\n    DAT_0043b694 = (_EXCEPTION_POINTERS *)uVar3;\n  }\n  return LVar5;\n}\n\n |
| 332 | s:FUN_00415215 | s:00415215 | s:00415215 | s:00415257 | s:int * FUN_00415215(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint * __cdecl FUN_00415215(int param_1)\n\n{\n  int *piVar1;\n  \n  piVar1 = &DAT_0041dc88;\n  if (DAT_0041dc88 != param_1) {\n    do {\n      piVar1 = piVar1 + 3;\n      if (&DAT_0041dc88 + DAT_0041dd08 * 3 <= piVar1) break;\n    } while (*piVar1 != param_1);\n  }\n  if ((&DAT_0041dc88 + DAT_0041dd08 * 3 <= piVar1) \|\| (*piVar1 != param_1)) {\n    piVar1 = (int *)0x0;\n  }\n  return piVar1;\n}\n\n |
| 333 | s:FUN_00415258 | s:00415258 | s:00415258 | s:004152af | s:byte * FUN_00415258(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte * FUN_00415258(void)\n\n{\n  byte bVar1;\n  int iVar2;\n  byte *pbVar3;\n  byte *pbVar4;\n  \n  if (DAT_0043cc48 == 0) {\n    FUN_00417f3e();\n  }\n  bVar1 = *DAT_0043cc40;\n  pbVar4 = DAT_0043cc40;\n  if (bVar1 == 0x22) {\n    while( true ) {\n      pbVar3 = pbVar4;\n      bVar1 = pbVar3[1];\n      pbVar4 = pbVar3 + 1;\n      if ((bVar1 == 0x22) \|\| (bVar1 == 0)) break;\n      iVar2 = FUN_004181a0(bVar1);\n      if (iVar2 != 0) {\n        pbVar4 = pbVar3 + 2;\n      }\n    }\n    if (*pbVar4 == 0x22) goto LAB_00415295;\n  }\n  else {\n    while (0x20 < bVar1) {\n      bVar1 = pbVar4[1];\n      pbVar4 = pbVar4 + 1;\n    }\n  }\n  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {\nLAB_00415295:\n  }\n  return pbVar4;\n}\n\n |
| 334 | s:FUN_004152b0 | s:004152b0 | s:004152b0 | s:00415368 | s:undefined FUN_004152b0(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004152b0(void)\n\n{\n  char cVar1;\n  size_t sVar2;\n  undefined4 *puVar3;\n  void *pvVar4;\n  int iVar5;\n  uint *puVar6;\n  \n  if (DAT_0043cc48 == 0) {\n    FUN_00417f3e();\n  }\n  iVar5 = 0;\n  for (puVar6 = DAT_0043b640; (char)*puVar6 != '\\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {\n    if ((char)*puVar6 != '=') {\n      iVar5 = iVar5 + 1;\n    }\n    sVar2 = _strlen((char *)puVar6);\n  }\n  puVar3 = _malloc(iVar5 * 4 + 4);\n  DAT_0043b5f8 = puVar3;\n  if (puVar3 == (undefined4 *)0x0) {\n    __amsg_exit(9);\n  }\n  cVar1 = (char)*DAT_0043b640;\n  puVar6 = DAT_0043b640;\n  while (cVar1 != '\\0') {\n    sVar2 = _strlen((char *)puVar6);\n    if ((char)*puVar6 != '=') {\n      pvVar4 = _malloc(sVar2 + 1);\n      *puVar3 = pvVar4;\n      if (pvVar4 == (void *)0x0) {\n        __amsg_exit(9);\n      }\n      FUN_00410ba0((uint *)*puVar3,puVar6);\n      puVar3 = puVar3 + 1;\n    }\n    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);\n    cVar1 = (char)*puVar6;\n  }\n  FUN_00410427(DAT_0043b640);\n  DAT_0043b640 = (uint *)0x0;\n  *puVar3 = 0;\n  DAT_0043cc44 = 1;\n  return;\n}\n\n |
| 335 | s:FUN_00415369 | s:00415369 | s:00415369 | s:00415401 | s:undefined FUN_00415369(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_00415369(void)\n\n{\n  undefined4 *puVar1;\n  byte *pbVar2;\n  int local_c;\n  int local_8;\n  \n  if (DAT_0043cc48 == 0) {\n    FUN_00417f3e();\n  }\n  GetModuleFileNameA((HMODULE)0x0,&DAT_0043b698,0x104);\n  _DAT_0043b608 = &DAT_0043b698;\n  pbVar2 = &DAT_0043b698;\n  if (*DAT_0043cc40 != 0) {\n    pbVar2 = DAT_0043cc40;\n  }\n  FUN_00415402(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);\n  puVar1 = _malloc(local_c + local_8 * 4);\n  if (puVar1 == (undefined4 *)0x0) {\n    __amsg_exit(8);\n  }\n  FUN_00415402(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);\n  _DAT_0043b5f0 = puVar1;\n  _DAT_0043b5ec = local_8 + -1;\n  return;\n}\n\n |
| 336 | s:FUN_00415402 | s:00415402 | s:00415402 | s:004155b5 | s:undefined FUN_00415402(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5) | a:5 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00415402(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)\n\n{\n  byte bVar1;\n  bool bVar2;\n  bool bVar3;\n  byte *pbVar4;\n  uint uVar5;\n  undefined4 *puVar6;\n  \n  *param_5 = 0;\n  *param_4 = 1;\n  if (param_2 != (undefined4 *)0x0) {\n    *param_2 = param_3;\n    param_2 = param_2 + 1;\n  }\n  if (*param_1 == 0x22) {\n    while( true ) {\n      bVar1 = param_1[1];\n      pbVar4 = param_1 + 1;\n      if ((bVar1 == 0x22) \|\| (bVar1 == 0)) break;\n      if (((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) &&\n         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {\n        *param_3 = *pbVar4;\n        param_3 = param_3 + 1;\n        pbVar4 = param_1 + 2;\n      }\n      *param_5 = *param_5 + 1;\n      param_1 = pbVar4;\n      if (param_3 != (byte *)0x0) {\n        *param_3 = *pbVar4;\n        param_3 = param_3 + 1;\n      }\n    }\n    *param_5 = *param_5 + 1;\n    if (param_3 != (byte *)0x0) {\n      *param_3 = 0;\n      param_3 = param_3 + 1;\n    }\n    if (*pbVar4 == 0x22) {\n      pbVar4 = param_1 + 2;\n    }\n  }\n  else {\n    do {\n      *param_5 = *param_5 + 1;\n      if (param_3 != (byte *)0x0) {\n        *param_3 = *param_1;\n        param_3 = param_3 + 1;\n      }\n      bVar1 = *param_1;\n      pbVar4 = param_1 + 1;\n      if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {\n        *param_5 = *param_5 + 1;\n        if (param_3 != (byte *)0x0) {\n          *param_3 = *pbVar4;\n          param_3 = param_3 + 1;\n        }\n        pbVar4 = param_1 + 2;\n      }\n      if (bVar1 == 0x20) break;\n      if (bVar1 == 0) goto LAB_004154ad;\n      param_1 = pbVar4;\n    } while (bVar1 != 9);\n    if (bVar1 == 0) {\nLAB_004154ad:\n      pbVar4 = pbVar4 + -1;\n    }\n    else if (param_3 != (byte *)0x0) {\n      param_3[-1] = 0;\n    }\n  }\n  bVar2 = false;\n  puVar6 = param_2;\n  while (*pbVar4 != 0) {\n    for (; (*pbVar4 == 0x20 \|\| (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {\n    }\n    if (*pbVar4 == 0) break;\n    if (puVar6 != (undefined4 *)0x0) {\n      *puVar6 = param_3;\n      puVar6 = puVar6 + 1;\n      param_2 = puVar6;\n    }\n    *param_4 = *param_4 + 1;\n    while( true ) {\n      bVar3 = true;\n      uVar5 = 0;\n      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {\n        uVar5 = uVar5 + 1;\n      }\n      if (*pbVar4 == 0x22) {\n        if ((uVar5 & 1) == 0) {\n          if ((!bVar2) \|\| (pbVar4[1] != 0x22)) {\n            bVar3 = false;\n          }\n          else {\n            pbVar4 = pbVar4 + 1;\n          }\n          bVar2 = !bVar2;\n          puVar6 = param_2;\n        }\n        uVar5 = uVar5 >> 1;\n      }\n      if (uVar5 != 0) {\n        do {\n          if (param_3 != (byte *)0x0) {\n            *param_3 = 0x5c;\n            param_3 = param_3 + 1;\n          }\n          *param_5 = *param_5 + 1;\n          uVar5 = uVar5 - 1;\n        } while (uVar5 != 0);\n      }\n      bVar1 = *pbVar4;\n      if ((bVar1 == 0) \|\| ((!bVar2 && ((bVar1 == 0x20 \|\| (bVar1 == 9)))))) break;\n      if (bVar3) {\n        if (param_3 == (byte *)0x0) {\n          if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {\n            pbVar4 = pbVar4 + 1;\n            *param_5 = *param_5 + 1;\n          }\n        }\n        else {\n          if ((*(byte *)((int)&DAT_0043b9e0 + bVar1 + 1) & 4) != 0) {\n            *param_3 = bVar1;\n            param_3 = param_3 + 1;\n            pbVar4 = pbVar4 + 1;\n            *param_5 = *param_5 + 1;\n          }\n          *param_3 = *pbVar4;\n          param_3 = param_3 + 1;\n        }\n        *param_5 = *param_5 + 1;\n      }\n      pbVar4 = pbVar4 + 1;\n    }\n    if (param_3 != (byte *)0x0) {\n      *param_3 = 0;\n      param_3 = param_3 + 1;\n    }\n    *param_5 = *param_5 + 1;\n  }\n  if (puVar6 != (undefined4 *)0x0) {\n    *puVar6 = 0;\n  }\n  *param_4 = *param_4 + 1;\n  return;\n}\n\n |
| 337 | s:FUN_004155b6 | s:004155b6 | s:004155b6 | s:004156e7 | s:LPSTR FUN_004155b6(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nLPSTR FUN_004155b6(void)\n\n{\n  char cVar1;\n  WCHAR WVar2;\n  WCHAR *pWVar3;\n  WCHAR *pWVar4;\n  int iVar5;\n  size_t _Size;\n  LPSTR pCVar6;\n  char *pcVar8;\n  char *pcVar7;\n  LPWCH lpWideCharStr;\n  LPCH pCVar9;\n  LPSTR local_8;\n  \n  local_8 = (LPSTR)0x0;\n  lpWideCharStr = (LPWCH)0x0;\n  pCVar9 = (LPCH)0x0;\n  if (DAT_0043b79c == 0) {\n    lpWideCharStr = GetEnvironmentStringsW();\n    if (lpWideCharStr != (LPWCH)0x0) {\n      DAT_0043b79c = 1;\n      goto LAB_0041560d;\n    }\n    pCVar9 = GetEnvironmentStrings();\n    if (pCVar9 == (LPCH)0x0) {\n      return (LPSTR)0x0;\n    }\n    DAT_0043b79c = 2;\n  }\n  else {\n    if (DAT_0043b79c == 1) {\nLAB_0041560d:\n      if ((lpWideCharStr == (LPWCH)0x0) &&\n         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {\n        return (LPSTR)0x0;\n      }\n      WVar2 = *lpWideCharStr;\n      pWVar4 = lpWideCharStr;\n      while (WVar2 != L'\\0') {\n        do {\n          pWVar3 = pWVar4;\n          pWVar4 = pWVar3 + 1;\n        } while (*pWVar4 != L'\\0');\n        pWVar4 = pWVar3 + 2;\n        WVar2 = *pWVar4;\n      }\n      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;\n      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);\n      if ((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) {\n        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0);\n        local_8 = pCVar6;\n        if (iVar5 == 0) {\n          FUN_00410427(pCVar6);\n          local_8 = (LPSTR)0x0;\n        }\n      }\n      FreeEnvironmentStringsW(lpWideCharStr);\n      return local_8;\n    }\n    if (DAT_0043b79c != 2) {\n      return (LPSTR)0x0;\n    }\n  }\n  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {\n    return (LPSTR)0x0;\n  }\n  cVar1 = *pCVar9;\n  pcVar7 = pCVar9;\n  while (cVar1 != '\\0') {\n    do {\n      pcVar8 = pcVar7;\n      pcVar7 = pcVar8 + 1;\n    } while (*pcVar7 != '\\0');\n    pcVar7 = pcVar8 + 2;\n    cVar1 = *pcVar7;\n  }\n  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));\n  if (pCVar6 == (LPSTR)0x0) {\n    pCVar6 = (LPSTR)0x0;\n  }\n  else {\n    FUN_00411900((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));\n  }\n  FreeEnvironmentStringsA(pCVar9);\n  return pCVar6;\n}\n\n |
| 338 | s:__global_unwind2 | s:004156e8 | s:004156e8 | s:00415707 | s:undefined __global_unwind2(PVOID param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __global_unwind2\n   \n   Library: Visual Studio */\n\nvoid __cdecl __global_unwind2(PVOID param_1)\n\n{\n  RtlUnwind(param_1,(PVOID)0x415700,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);\n  return;\n}\n\n |
| 339 | s:__local_unwind2 | s:0041572a | s:0041572a | s:00415791 | s:undefined __local_unwind2(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __local_unwind2\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual\n   Studio 2003 Release */\n\nvoid __cdecl __local_unwind2(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  undefined4 *unaff_FS_OFFSET;\n  undefined4 uStack_1c;\n  undefined1 *puStack_18;\n  undefined4 local_14;\n  int iStack_10;\n  \n  iStack_10 = param_1;\n  puStack_18 = &LAB_00415708;\n  uStack_1c = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &uStack_1c;\n  while( true ) {\n    iVar1 = *(int *)(param_1 + 8);\n    iVar2 = *(int *)(param_1 + 0xc);\n    if ((iVar2 == -1) \|\| (iVar2 == param_2)) break;\n    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);\n    *(undefined4 *)(param_1 + 0xc) = local_14;\n    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {\n      FUN_004157be();\n      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();\n    }\n  }\n  *unaff_FS_OFFSET = uStack_1c;\n  return;\n}\n\n |
| 340 | s:FUN_004157be | s:004157be | s:004157be | s:004157d5 | s:undefined FUN_004157be(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004157be(void)\n\n{\n  undefined4 in_EAX;\n  int unaff_EBP;\n  \n  DAT_0041dd18 = *(undefined4 *)(unaff_EBP + 8);\n  DAT_0041dd14 = in_EAX;\n  DAT_0041dd1c = unaff_EBP;\n  return;\n}\n\n |
| 341 | s:FUN_0041589d | s:0041589d | s:0041589d | s:004158b7 | s:undefined FUN_0041589d(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0041589d(int param_1)\n\n{\n  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));\n  return;\n}\n\n |
| 342 | s:FUN_004158b8 | s:004158b8 | s:004158b8 | s:004158f0 | s:undefined FUN_004158b8(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004158b8(void)\n\n{\n  if ((DAT_0043b648 == 1) \|\| ((DAT_0043b648 == 0 && (DAT_0041d794 == 1)))) {\n    FUN_004158f1(0xfc);\n    if (DAT_0043b7a0 != (code *)0x0) {\n      (*DAT_0043b7a0)();\n    }\n    FUN_004158f1(0xff);\n  }\n  return;\n}\n\n |
| 343 | s:FUN_004158f1 | s:004158f1 | s:004158f1 | s:00415a43 | s:undefined FUN_004158f1(DWORD param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004158f1(DWORD param_1)\n\n{\n  undefined4 *puVar1;\n  DWORD *pDVar2;\n  DWORD DVar3;\n  size_t sVar4;\n  HANDLE hFile;\n  int iVar5;\n  uint *_Dest;\n  undefined1 auStackY_1e3 [7];\n  LPCVOID lpBuffer;\n  LPOVERLAPPED lpOverlapped;\n  uint local_1a8 [65];\n  uint local_a4 [40];\n  \n  iVar5 = 0;\n  pDVar2 = &DAT_0041dd20;\n  do {\n    if (param_1 == *pDVar2) break;\n    pDVar2 = pDVar2 + 2;\n    iVar5 = iVar5 + 1;\n  } while ((int)pDVar2 < 0x41ddb0);\n  if (param_1 == (&DAT_0041dd20)[iVar5 * 2]) {\n    if ((DAT_0043b648 == 1) \|\| ((DAT_0043b648 == 0 && (DAT_0041d794 == 1)))) {\n      pDVar2 = &param_1;\n      puVar1 = (undefined4 *)(iVar5 * 8 + 0x41dd24);\n      lpOverlapped = (LPOVERLAPPED)0x0;\n      sVar4 = _strlen((char *)*puVar1);\n      lpBuffer = (LPCVOID)*puVar1;\n      hFile = GetStdHandle(0xfffffff4);\n      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);\n    }\n    else if (param_1 != 0xfc) {\n      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);\n      if (DVar3 == 0) {\n        FUN_00410ba0(local_1a8,(uint *)"<program name unknown>");\n      }\n      _Dest = local_1a8;\n      sVar4 = _strlen((char *)local_1a8);\n      if (0x3c < sVar4 + 1) {\n        sVar4 = _strlen((char *)local_1a8);\n        _Dest = (uint *)(auStackY_1e3 + sVar4);\n        _strncpy((char *)_Dest,"...",3);\n      }\n      FUN_00410ba0(local_a4,(uint *)"Runtime Error!\\n\\nProgram: ");\n      FUN_00410bb0(local_a4,_Dest);\n      FUN_00410bb0(local_a4,(uint *)&DAT_0041a684);\n      FUN_00410bb0(local_a4,*(uint **)(iVar5 * 8 + 0x41dd24));\n      auStackY_1e3._3_4_ = 0x415a15;\n      FUN_004181e2(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);\n    }\n  }\n  return;\n}\n\n |
| 344 | s:FUN_00415a44 | s:00415a44 | s:00415a44 | s:00415aaa | s:undefined FUN_00415a44(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00415a44(uint param_1)\n\n{\n  uint *puVar1;\n  int iVar2;\n  \n  iVar2 = 0;\n  DAT_0043b5d4 = param_1;\n  puVar1 = &DAT_0041ddb0;\n  do {\n    if (param_1 == *puVar1) {\n      DAT_0043b5d0 = *(undefined4 *)(iVar2 * 8 + 0x41ddb4);\n      return;\n    }\n    puVar1 = puVar1 + 2;\n    iVar2 = iVar2 + 1;\n  } while ((int)puVar1 < 0x41df18);\n  if ((0x12 < param_1) && (param_1 < 0x25)) {\n    DAT_0043b5d0 = 0xd;\n    return;\n  }\n  if ((param_1 < 0xbc) \|\| (DAT_0043b5d0 = 8, 0xca < param_1)) {\n    DAT_0043b5d0 = 0x16;\n  }\n  return;\n}\n\n |
| 345 | s:FUN_00415aab | s:00415aab | s:00415aab | s:00415b3f | s:int FUN_00415aab(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint FUN_00415aab(void)\n\n{\n  undefined4 *puVar1;\n  undefined4 *puVar2;\n  int *piVar3;\n  int iVar4;\n  int iVar5;\n  int iVar6;\n  \n  iVar4 = -1;\n  iVar6 = 0;\n  iVar5 = 0;\n  piVar3 = &DAT_0043cb20;\n  do {\n    puVar2 = (undefined4 *)*piVar3;\n    if (puVar2 == (undefined4 *)0x0) {\n      puVar2 = _malloc(0x100);\n      if (puVar2 != (undefined4 *)0x0) {\n        DAT_0043cc20 = DAT_0043cc20 + 0x20;\n        (&DAT_0043cb20)[iVar6] = puVar2;\n        puVar1 = puVar2;\n        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {\n          *(undefined1 *)(puVar2 + 1) = 0;\n          *puVar2 = 0xffffffff;\n          *(undefined1 *)((int)puVar2 + 5) = 10;\n          puVar1 = (undefined4 *)(&DAT_0043cb20)[iVar6];\n        }\n        iVar4 = iVar6 << 5;\n      }\n      return iVar4;\n    }\n    puVar1 = puVar2 + 0x40;\n    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {\n      if ((*(byte *)(puVar2 + 1) & 1) == 0) {\n        *puVar2 = 0xffffffff;\n        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar5;\n        if (iVar4 != -1) {\n          return iVar4;\n        }\n        break;\n      }\n    }\n    piVar3 = piVar3 + 1;\n    iVar6 = iVar6 + 1;\n    iVar5 = iVar5 + 0x20;\n    if (0x43cc1f < (int)piVar3) {\n      return iVar4;\n    }\n  } while( true );\n}\n\n |
| 346 | s:FUN_00415b40 | s:00415b40 | s:00415b40 | s:00415bb6 | s:undefined4 FUN_00415b40(uint param_1, HANDLE param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00415b40(uint param_1,HANDLE param_2)\n\n{\n  int iVar1;\n  DWORD nStdHandle;\n  \n  if (param_1 < DAT_0043cc20) {\n    iVar1 = (param_1 & 0x1f) * 8;\n    if (*(int *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar1) == -1) {\n      if (DAT_0041d794 == 1) {\n        if (param_1 == 0) {\n          nStdHandle = 0xfffffff6;\n        }\n        else if (param_1 == 1) {\n          nStdHandle = 0xfffffff5;\n        }\n        else {\n          if (param_1 != 2) goto LAB_00415b96;\n          nStdHandle = 0xfffffff4;\n        }\n        SetStdHandle(nStdHandle,param_2);\n      }\nLAB_00415b96:\n      *(HANDLE *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar1) = param_2;\n      return 0;\n    }\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return 0xffffffff;\n}\n\n |
| 347 | s:FUN_00415bb7 | s:00415bb7 | s:00415bb7 | s:00415c30 | s:undefined4 FUN_00415bb7(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00415bb7(uint param_1)\n\n{\n  int *piVar1;\n  int iVar2;\n  DWORD nStdHandle;\n  \n  if (param_1 < DAT_0043cc20) {\n    iVar2 = (param_1 & 0x1f) * 8;\n    piVar1 = (int *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar2);\n    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {\n      if (DAT_0041d794 == 1) {\n        if (param_1 == 0) {\n          nStdHandle = 0xfffffff6;\n        }\n        else if (param_1 == 1) {\n          nStdHandle = 0xfffffff5;\n        }\n        else {\n          if (param_1 != 2) goto LAB_00415c10;\n          nStdHandle = 0xfffffff4;\n        }\n        SetStdHandle(nStdHandle,(HANDLE)0x0);\n      }\nLAB_00415c10:\n      *(undefined4 *)((&DAT_0043cb20)[(int)param_1 >> 5] + iVar2) = 0xffffffff;\n      return 0;\n    }\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return 0xffffffff;\n}\n\n |
| 348 | s:FUN_00415c31 | s:00415c31 | s:00415c31 | s:00415c6d | s:undefined4 FUN_00415c31(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00415c31(uint param_1)\n\n{\n  if ((param_1 < DAT_0043cc20) &&\n     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    return *(undefined4 *)((&DAT_0043cb20)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);\n  }\n  DAT_0043b5d4 = 0;\n  DAT_0043b5d0 = 9;\n  return 0xffffffff;\n}\n\n |
| 349 | s:FUN_00415c6e | s:00415c6e | s:00415c6e | s:00415cc4 | s:undefined4 FUN_00415c6e(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00415c6e(uint param_1)\n\n{\n  HANDLE hFile;\n  BOOL BVar1;\n  DWORD DVar2;\n  \n  if ((param_1 < DAT_0043cc20) &&\n     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    hFile = (HANDLE)FUN_00415c31(param_1);\n    BVar1 = FlushFileBuffers(hFile);\n    if (BVar1 == 0) {\n      DVar2 = GetLastError();\n    }\n    else {\n      DVar2 = 0;\n    }\n    if (DVar2 == 0) {\n      return 0;\n    }\n    DAT_0043b5d4 = DVar2;\n  }\n  DAT_0043b5d0 = 9;\n  return 0xffffffff;\n}\n\n |
| 350 | s:FUN_00415cc5 | s:00415cc5 | s:00415cc5 | s:00415cea | s:byte FUN_00415cc5(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbyte __cdecl FUN_00415cc5(uint param_1)\n\n{\n  if (param_1 < DAT_0043cc20) {\n    return *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;\n  }\n  return 0;\n}\n\n |
| 351 | s:FUN_00415cf0 | s:00415cf0 | s:00415cf0 | s:00416024 | s:undefined4 * FUN_00415cf0(undefined4 * param_1, undefined4 * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00415cf0(undefined4 *param_1,undefined4 *param_2,uint param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  undefined4 *puVar3;\n  undefined4 *puVar4;\n  \n  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {\n    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);\n    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);\n    if (((uint)puVar4 & 3) == 0) {\n      uVar1 = param_3 >> 2;\n      uVar2 = param_3 & 3;\n      if (7 < uVar1) {\n        for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n          *puVar4 = *puVar3;\n          puVar3 = puVar3 + -1;\n          puVar4 = puVar4 + -1;\n        }\n        switch(uVar2) {\n        case 0:\n          return param_1;\n        case 2:\n          goto switchD_00415ea7_caseD_2;\n        case 3:\n          goto switchD_00415ea7_caseD_3;\n        }\n        goto switchD_00415ea7_caseD_1;\n      }\n    }\n    else {\n      switch(param_3) {\n      case 0:\n        goto switchD_00415ea7_caseD_0;\n      case 1:\n        goto switchD_00415ea7_caseD_1;\n      case 2:\n        goto switchD_00415ea7_caseD_2;\n      case 3:\n        goto switchD_00415ea7_caseD_3;\n      default:\n        uVar1 = param_3 - ((uint)puVar4 & 3);\n        switch((uint)puVar4 & 3) {\n        case 1:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          puVar3 = (undefined4 *)((int)puVar3 + -1);\n          uVar1 = uVar1 >> 2;\n          puVar4 = (undefined4 *)((int)puVar4 - 1);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415ea7_caseD_2;\n            case 3:\n              goto switchD_00415ea7_caseD_3;\n            }\n            goto switchD_00415ea7_caseD_1;\n          }\n          break;\n        case 2:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          puVar3 = (undefined4 *)((int)puVar3 + -2);\n          puVar4 = (undefined4 *)((int)puVar4 - 2);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415ea7_caseD_2;\n            case 3:\n              goto switchD_00415ea7_caseD_3;\n            }\n            goto switchD_00415ea7_caseD_1;\n          }\n          break;\n        case 3:\n          uVar2 = uVar1 & 3;\n          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n          uVar1 = uVar1 >> 2;\n          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n          puVar3 = (undefined4 *)((int)puVar3 + -3);\n          puVar4 = (undefined4 *)((int)puVar4 - 3);\n          if (7 < uVar1) {\n            for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n              *puVar4 = *puVar3;\n              puVar3 = puVar3 + -1;\n              puVar4 = puVar4 + -1;\n            }\n            switch(uVar2) {\n            case 0:\n              return param_1;\n            case 2:\n              goto switchD_00415ea7_caseD_2;\n            case 3:\n              goto switchD_00415ea7_caseD_3;\n            }\n            goto switchD_00415ea7_caseD_1;\n          }\n        }\n      }\n    }\n    switch(uVar1) {\n    case 7:\n      puVar4[7 - uVar1] = puVar3[7 - uVar1];\n    case 6:\n      puVar4[6 - uVar1] = puVar3[6 - uVar1];\n    case 5:\n      puVar4[5 - uVar1] = puVar3[5 - uVar1];\n    case 4:\n      puVar4[4 - uVar1] = puVar3[4 - uVar1];\n    case 3:\n      puVar4[3 - uVar1] = puVar3[3 - uVar1];\n    case 2:\n      puVar4[2 - uVar1] = puVar3[2 - uVar1];\n    case 1:\n      puVar4[1 - uVar1] = puVar3[1 - uVar1];\n      puVar3 = puVar3 + -uVar1;\n      puVar4 = puVar4 + -uVar1;\n    }\n    switch(uVar2) {\n    case 1:\nswitchD_00415ea7_caseD_1:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      return param_1;\n    case 2:\nswitchD_00415ea7_caseD_2:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      return param_1;\n    case 3:\nswitchD_00415ea7_caseD_3:\n      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);\n      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);\n      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);\n      return param_1;\n    }\nswitchD_00415ea7_caseD_0:\n    return param_1;\n  }\n  puVar3 = param_1;\n  if (((uint)param_1 & 3) == 0) {\n    uVar1 = param_3 >> 2;\n    uVar2 = param_3 & 3;\n    if (7 < uVar1) {\n      for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n        *puVar3 = *param_2;\n        param_2 = param_2 + 1;\n        puVar3 = puVar3 + 1;\n      }\n      switch(uVar2) {\n      case 0:\n        return param_1;\n      case 2:\n        goto switchD_00415d25_caseD_2;\n      case 3:\n        goto switchD_00415d25_caseD_3;\n      }\n      goto switchD_00415d25_caseD_1;\n    }\n  }\n  else {\n    switch(param_3) {\n    case 0:\n      goto switchD_00415d25_caseD_0;\n    case 1:\n      goto switchD_00415d25_caseD_1;\n    case 2:\n      goto switchD_00415d25_caseD_2;\n    case 3:\n      goto switchD_00415d25_caseD_3;\n    default:\n      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);\n      switch((uint)param_1 & 3) {\n      case 1:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);\n        param_2 = (undefined4 *)((int)param_2 + 3);\n        puVar3 = (undefined4 *)((int)param_1 + 3);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00415d25_caseD_2;\n          case 3:\n            goto switchD_00415d25_caseD_3;\n          }\n          goto switchD_00415d25_caseD_1;\n        }\n        break;\n      case 2:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        uVar1 = uVar1 >> 2;\n        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);\n        param_2 = (undefined4 *)((int)param_2 + 2);\n        puVar3 = (undefined4 *)((int)param_1 + 2);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00415d25_caseD_2;\n          case 3:\n            goto switchD_00415d25_caseD_3;\n          }\n          goto switchD_00415d25_caseD_1;\n        }\n        break;\n      case 3:\n        uVar2 = uVar1 & 3;\n        *(undefined1 *)param_1 = *(undefined1 *)param_2;\n        param_2 = (undefined4 *)((int)param_2 + 1);\n        uVar1 = uVar1 >> 2;\n        puVar3 = (undefined4 *)((int)param_1 + 1);\n        if (7 < uVar1) {\n          for (; uVar1 != 0; uVar1 = uVar1 - 1) {\n            *puVar3 = *param_2;\n            param_2 = param_2 + 1;\n            puVar3 = puVar3 + 1;\n          }\n          switch(uVar2) {\n          case 0:\n            return param_1;\n          case 2:\n            goto switchD_00415d25_caseD_2;\n          case 3:\n            goto switchD_00415d25_caseD_3;\n          }\n          goto switchD_00415d25_caseD_1;\n        }\n      }\n    }\n  }\n  switch(uVar1) {\n  case 7:\n    puVar3[uVar1 - 7] = param_2[uVar1 - 7];\n  case 6:\n    puVar3[uVar1 - 6] = param_2[uVar1 - 6];\n  case 5:\n    puVar3[uVar1 - 5] = param_2[uVar1 - 5];\n  case 4:\n    puVar3[uVar1 - 4] = param_2[uVar1 - 4];\n  case 3:\n    puVar3[uVar1 - 3] = param_2[uVar1 - 3];\n  case 2:\n    puVar3[uVar1 - 2] = param_2[uVar1 - 2];\n  case 1:\n    puVar3[uVar1 - 1] = param_2[uVar1 - 1];\n    param_2 = param_2 + uVar1;\n    puVar3 = puVar3 + uVar1;\n  }\n  switch(uVar2) {\n  case 1:\nswitchD_00415d25_caseD_1:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    return param_1;\n  case 2:\nswitchD_00415d25_caseD_2:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    return param_1;\n  case 3:\nswitchD_00415d25_caseD_3:\n    *(undefined1 *)puVar3 = *(undefined1 *)param_2;\n    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);\n    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);\n    return param_1;\n  }\nswitchD_00415d25_caseD_0:\n  return param_1;\n}\n\n |
| 352 | s:FUN_00416025 | s:00416025 | s:00416025 | s:0041608c | s:int FUN_00416025(LPSTR param_1, WCHAR param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00416025(LPSTR param_1,WCHAR param_2)\n\n{\n  LPSTR lpMultiByteStr;\n  int iVar1;\n  \n  lpMultiByteStr = param_1;\n  if (param_1 == (LPSTR)0x0) {\n    return 0;\n  }\n  if (DAT_0043b66c == 0) {\n    if ((ushort)param_2 < 0x100) {\n      *param_1 = (CHAR)param_2;\n      return 1;\n    }\n  }\n  else {\n    param_1 = (LPSTR)0x0;\n    iVar1 = WideCharToMultiByte(DAT_0043b67c,0x220,&param_2,1,lpMultiByteStr,DAT_0041dc44,\n                                (LPCSTR)0x0,(LPBOOL)&param_1);\n    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {\n      return iVar1;\n    }\n  }\n  DAT_0043b5d0 = 0x2a;\n  return -1;\n}\n\n |
| 353 | s:__aulldiv | s:00416090 | s:00416090 | s:004160f7 | s:undefined8 __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __aulldiv\n   \n   Library: Visual Studio */\n\nundefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  ulonglong uVar1;\n  longlong lVar2;\n  uint uVar3;\n  uint uVar4;\n  int iVar5;\n  uint uVar6;\n  uint uVar7;\n  uint uVar8;\n  \n  if (param_4 == 0) {\n    uVar4 = param_2 / param_3;\n    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 \| (ulonglong)param_1) /\n                 (ulonglong)param_3);\n  }\n  else {\n    uVar8 = param_1;\n    uVar6 = param_4;\n    uVar7 = param_2;\n    uVar4 = param_3;\n    do {\n      uVar3 = uVar6 & 1;\n      uVar6 = uVar6 >> 1;\n      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);\n      uVar3 = uVar7 & 1;\n      uVar7 = uVar7 >> 1;\n      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);\n    } while (uVar6 != 0);\n    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;\n    iVar5 = (int)uVar1;\n    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);\n    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);\n    uVar8 = uVar4 + iVar5 * param_4;\n    if (((CARRY4(uVar4,iVar5 * param_4)) \|\| (param_2 < uVar8)) \|\|\n       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {\n      iVar5 = iVar5 + -1;\n    }\n    uVar4 = 0;\n  }\n  return CONCAT44(uVar4,iVar5);\n}\n\n |
| 354 | s:__aullrem | s:00416100 | s:00416100 | s:00416174 | s:undefined8 __aullrem(uint param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __aullrem\n   \n   Library: Visual Studio */\n\nundefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  ulonglong uVar1;\n  longlong lVar2;\n  uint uVar3;\n  uint uVar4;\n  uint uVar5;\n  uint uVar6;\n  int iVar7;\n  int iVar8;\n  uint uVar9;\n  bool bVar10;\n  \n  if (param_4 == 0) {\n    iVar7 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 \| (ulonglong)param_1) %\n                 (ulonglong)param_3);\n    iVar8 = 0;\n  }\n  else {\n    uVar5 = param_1;\n    uVar6 = param_4;\n    uVar9 = param_2;\n    uVar4 = param_3;\n    do {\n      uVar3 = uVar6 & 1;\n      uVar6 = uVar6 >> 1;\n      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);\n      uVar3 = uVar9 & 1;\n      uVar9 = uVar9 >> 1;\n      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);\n    } while (uVar6 != 0);\n    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;\n    uVar4 = (int)uVar1 * param_4;\n    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;\n    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);\n    uVar5 = (uint)lVar2;\n    uVar9 = uVar6 + uVar4;\n    if (((CARRY4(uVar6,uVar4)) \|\| (param_2 < uVar9)) \|\| ((param_2 <= uVar9 && (param_1 < uVar5)))) {\n      bVar10 = uVar5 < param_3;\n      uVar5 = uVar5 - param_3;\n      uVar9 = (uVar9 - param_4) - (uint)bVar10;\n    }\n    iVar7 = -(uVar5 - param_1);\n    iVar8 = -(uint)(uVar5 - param_1 != 0) - ((uVar9 - param_2) - (uint)(uVar5 < param_1));\n  }\n  return CONCAT44(iVar8,iVar7);\n}\n\n |
| 355 | s:FUN_00416175 | s:00416175 | s:00416175 | s:0041642d | s:uint FUN_00416175(LPCSTR param_1, uint param_2, uint param_3, uint param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00416175(LPCSTR param_1,uint param_2,uint param_3,uint param_4)\n\n{\n  byte *pbVar1;\n  uint uVar2;\n  uint uVar3;\n  HANDLE hFile;\n  DWORD DVar4;\n  int iVar5;\n  int iVar6;\n  bool bVar7;\n  _SECURITY_ATTRIBUTES local_20;\n  DWORD local_14;\n  DWORD local_10;\n  DWORD local_c;\n  byte local_5;\n  \n  bVar7 = (param_2 & 0x80) == 0;\n  local_20.nLength = 0xc;\n  local_20.lpSecurityDescriptor = (LPVOID)0x0;\n  if (bVar7) {\n    local_5 = 0;\n  }\n  else {\n    local_5 = 0x10;\n  }\n  local_20.bInheritHandle = (BOOL)bVar7;\n  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 \|\| (DAT_0043b8b0 != 0x8000)))) {\n    local_5 = local_5 \| 0x80;\n  }\n  uVar2 = param_2 & 3;\n  if (uVar2 == 0) {\n    local_10 = 0x80000000;\n  }\n  else if (uVar2 == 1) {\n    local_10 = 0x40000000;\n  }\n  else {\n    if (uVar2 != 2) {\n      DAT_0043b5d0 = 0x16;\n      DAT_0043b5d4 = 0;\n      return 0xffffffff;\n    }\n    local_10 = 0xc0000000;\n  }\n  if (param_3 == 0x10) {\n    local_14 = 0;\n  }\n  else if (param_3 == 0x20) {\n    local_14 = 1;\n  }\n  else if (param_3 == 0x30) {\n    local_14 = 2;\n  }\n  else {\n    if (param_3 != 0x40) {\n      DAT_0043b5d0 = 0x16;\n      DAT_0043b5d4 = 0;\n      return 0xffffffff;\n    }\n    local_14 = 3;\n  }\n  uVar2 = param_2 & 0x700;\n  if (uVar2 < 0x401) {\n    if ((uVar2 == 0x400) \|\| (uVar2 == 0)) {\n      local_c = 3;\n    }\n    else if (uVar2 == 0x100) {\n      local_c = 4;\n    }\n    else {\n      if (uVar2 == 0x200) goto LAB_00416293;\n      if (uVar2 != 0x300) {\n        DAT_0043b5d0 = 0x16;\n        DAT_0043b5d4 = 0;\n        return 0xffffffff;\n      }\n      local_c = 2;\n    }\n  }\n  else {\n    if (uVar2 != 0x500) {\n      if (uVar2 == 0x600) {\nLAB_00416293:\n        local_c = 5;\n        goto LAB_004162a3;\n      }\n      if (uVar2 != 0x700) {\n        DAT_0043b5d0 = 0x16;\n        DAT_0043b5d4 = 0;\n        return 0xffffffff;\n      }\n    }\n    local_c = 1;\n  }\nLAB_004162a3:\n  uVar2 = 0x80;\n  if (((param_2 & 0x100) != 0) && ((~DAT_0043b5d8 & param_4 & 0x80) == 0)) {\n    uVar2 = 1;\n  }\n  if ((param_2 & 0x40) != 0) {\n    uVar2 = uVar2 \| 0x4000000;\n    local_10 = CONCAT13(local_10._3_1_,0x10000);\n  }\n  if ((param_2 & 0x1000) != 0) {\n    uVar2 = uVar2 \| 0x100;\n  }\n  if ((param_2 & 0x20) == 0) {\n    if ((param_2 & 0x10) != 0) {\n      uVar2 = uVar2 \| 0x10000000;\n    }\n  }\n  else {\n    uVar2 = uVar2 \| 0x8000000;\n  }\n  uVar3 = FUN_00415aab();\n  if (uVar3 == 0xffffffff) {\n    DAT_0043b5d4 = 0;\n    DAT_0043b5d0 = 0x18;\n  }\n  else {\n    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,uVar2,(HANDLE)0x0);\n    if (hFile != (HANDLE)0xffffffff) {\n      DVar4 = GetFileType(hFile);\n      if (DVar4 != 0) {\n        if (DVar4 == 2) {\n          local_5 = local_5 \| 0x40;\n        }\n        else if (DVar4 == 3) {\n          local_5 = local_5 \| 8;\n        }\n        FUN_00415b40(uVar3,hFile);\n        iVar6 = (uVar3 & 0x1f) * 8;\n        param_1._3_1_ = local_5 & 0x48;\n        *(byte *)((&DAT_0043cb20)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 \| 1;\n        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {\n          local_14 = FUN_00411c35(uVar3,-1,2);\n          if (local_14 == 0xffffffff) {\n            if (DAT_0043b5d4 != 0x83) {\nLAB_00416404:\n              FUN_00411519(uVar3);\n              return 0xffffffff;\n            }\n          }\n          else {\n            param_3 = param_3 & 0xffffff;\n            iVar5 = FUN_00411704(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);\n            if ((((iVar5 == 0) && (param_3._3_1_ == '\\x1a')) &&\n                (iVar5 = FUN_0041826b(uVar3,local_14), iVar5 == -1)) \|\|\n               (DVar4 = FUN_00411c35(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_00416404;\n          }\n        }\n        if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0)) {\n          pbVar1 = (byte *)((&DAT_0043cb20)[(int)uVar3 >> 5] + 4 + iVar6);\n          *pbVar1 = *pbVar1 \| 0x20;\n        }\n        return uVar3;\n      }\n      CloseHandle(hFile);\n    }\n    DVar4 = GetLastError();\n    FUN_00415a44(DVar4);\n  }\n  return 0xffffffff;\n}\n\n |
| 356 | s:FUN_00416486 | s:00416486 | s:00416486 | s:004165ce | s:BOOL FUN_00416486(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nBOOL __cdecl\nFUN_00416486(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,\n            int param_7)\n\n{\n  WCHAR *pWVar1;\n  BOOL BVar2;\n  int iVar3;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  WCHAR aWStack_2a [5];\n  WORD local_20 [2];\n  undefined1 *local_1c;\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_0041a6c0;\n  puStack_10 = &LAB_004157e0;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  local_1c = (undefined1 *)(aWStack_2a + -7);\n  pWVar1 = aWStack_2a + -7;\n  if (DAT_0043b7a8 == 0) {\n    iVar3 = 1;\n    BVar2 = GetStringTypeW(1,L"",1,local_20);\n    if (BVar2 != 0) {\nLAB_004164f0:\n      DAT_0043b7a8 = iVar3;\n      pWVar1 = (WCHAR *)local_1c;\n      goto LAB_004164f5;\n    }\n    BVar2 = GetStringTypeA(0,1,"",1,local_20);\n    if (BVar2 != 0) {\n      iVar3 = 2;\n      goto LAB_004164f0;\n    }\n  }\n  else {\nLAB_004164f5:\n    local_1c = (undefined1 *)pWVar1;\n    if (DAT_0043b7a8 == 2) {\n      if (param_6 == 0) {\n        param_6 = DAT_0043b66c;\n      }\n      BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);\n      goto LAB_004165bd;\n    }\n    if (DAT_0043b7a8 == 1) {\n      if (param_5 == 0) {\n        param_5 = DAT_0043b67c;\n      }\n      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,\n                                  (LPWSTR)0x0,0);\n      if (iVar3 != 0) {\n        local_8 = 0;\n        FUN_004165d0(unaff_DI);\n        local_1c = (undefined1 *)(aWStack_2a + -7);\n        _memset(aWStack_2a + -7,0,iVar3 * 2);\n        local_8 = 0xffffffff;\n        if ((&uStack00000000 != (undefined1 *)0x38) &&\n           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,aWStack_2a + -7,iVar3), iVar3 != 0\n           )) {\n          BVar2 = GetStringTypeW(param_1,aWStack_2a + -7,iVar3,param_4);\n          goto LAB_004165bd;\n        }\n      }\n    }\n  }\n  BVar2 = 0;\nLAB_004165bd:\n  *unaff_FS_OFFSET = local_14;\n  return BVar2;\n}\n\n |
| 357 | s:FUN_004165d0 | s:004165d0 | s:004165d0 | s:004165fe | s:undefined FUN_004165d0(undefined1 param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Unable to track spacebase fully for stack */\n\nvoid __cdecl FUN_004165d0(undefined1 param_1)\n\n{\n  uint in_EAX;\n  undefined1 *puVar1;\n  undefined4 unaff_retaddr;\n  \n  puVar1 = &param_1;\n  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {\n    puVar1 = puVar1 + -0x1000;\n  }\n  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;\n  return;\n}\n\n |
| 358 | s:FUN_004165ff | s:004165ff | s:004165ff | s:0041665e | s:undefined FUN_004165ff(byte * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004165ff(byte *param_1,uint param_2)\n\n{\n  byte bVar1;\n  ushort uVar2;\n  byte *pbVar3;\n  byte *pbVar4;\n  byte bVar5;\n  bool bVar6;\n  \n  pbVar3 = (byte *)0x0;\n  if (DAT_0043b8cc == 0) {\n    _strrchr((char *)param_1,param_2);\n    return;\n  }\n  do {\n    bVar5 = *param_1;\n    if ((*(byte *)((int)&DAT_0043b9e0 + bVar5 + 1) & 4) == 0) {\n      bVar6 = param_2 == bVar5;\nLAB_00416652:\n      pbVar4 = param_1;\n      if (bVar6) {\n        pbVar3 = param_1;\n      }\n    }\n    else {\n      bVar1 = param_1[1];\n      pbVar4 = param_1 + 1;\n      if (bVar1 == 0) {\n        bVar6 = pbVar3 == (byte *)0x0;\n        param_1 = pbVar4;\n        bVar5 = bVar1;\n        goto LAB_00416652;\n      }\n      uVar2 = CONCAT11(bVar5,bVar1);\n      bVar5 = bVar1;\n      if (param_2 == uVar2) {\n        pbVar3 = param_1;\n      }\n    }\n    param_1 = pbVar4 + 1;\n    if (bVar5 == 0) {\n      return;\n    }\n  } while( true );\n}\n\n |
| 359 | s:FUN_0041665f | s:0041665f | s:0041665f | s:004166d2 | s:uint FUN_0041665f(char * param_1, char * param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0041665f(char *param_1,char *param_2,int param_3)\n\n{\n  char cVar1;\n  char *pcVar2;\n  \n  for (; *param_1 == ';'; param_1 = param_1 + 1) {\n  }\n  param_3 = param_3 + -1;\n  pcVar2 = param_1;\n  if (param_3 != 0) {\n    cVar1 = *param_1;\n    while ((cVar1 != '\\0' && (cVar1 != ';'))) {\n      if (cVar1 == '\\"') {\n        pcVar2 = pcVar2 + 1;\n        while ((cVar1 = *pcVar2, cVar1 != '\\0' && (cVar1 != '\\"'))) {\n          *param_2 = cVar1;\n          param_2 = param_2 + 1;\n          pcVar2 = pcVar2 + 1;\n          param_3 = param_3 + -1;\n          if (param_3 == 0) goto LAB_004166be;\n        }\n        if (*pcVar2 != '\\0') {\n          pcVar2 = pcVar2 + 1;\n        }\n      }\n      else {\n        *param_2 = cVar1;\n        param_2 = param_2 + 1;\n        pcVar2 = pcVar2 + 1;\n        param_3 = param_3 + -1;\n        if (param_3 == 0) {\nLAB_004166be:\n          param_1 = pcVar2;\n          pcVar2 = param_1;\n          goto LAB_004166c5;\n        }\n      }\n      cVar1 = *pcVar2;\n    }\n    for (; *pcVar2 == ';'; pcVar2 = pcVar2 + 1) {\n    }\n  }\nLAB_004166c5:\n  *param_2 = '\\0';\n  return -(uint)(param_1 != pcVar2) & (uint)pcVar2;\n}\n\n |
| 360 | s:FUN_004166d3 | s:004166d3 | s:004166d3 | s:00416745 | s:uint * FUN_004166d3(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_004166d3(uint *param_1,uint param_2)\n\n{\n  ushort uVar1;\n  uint *puVar2;\n  \n  if (DAT_0043b8cc == 0) {\n    puVar2 = FUN_00413f00(param_1,(char)param_2);\n    return puVar2;\n  }\n  while( true ) {\n    uVar1 = (ushort)(byte)*param_1;\n    if (uVar1 == 0) break;\n    if ((*(byte *)((int)&DAT_0043b9e0 + uVar1 + 1) & 4) == 0) {\n      puVar2 = param_1;\n      if (param_2 == uVar1) break;\n    }\n    else {\n      puVar2 = (uint *)((int)param_1 + 1);\n      if (*(byte *)((int)param_1 + 1) == 0) {\n        return (uint *)0x0;\n      }\n      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {\n        return param_1;\n      }\n    }\n    param_1 = (uint *)((int)puVar2 + 1);\n  }\n  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);\n}\n\n |
| 361 | s:FUN_00416746 | s:00416746 | s:00416746 | s:00416924 | s:char * FUN_00416746(int param_1, LPCSTR param_2, char * param_3, LPVOID param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_00416746(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)\n\n{\n  undefined4 *puVar1;\n  byte bVar2;\n  char *pcVar4;\n  char *pcVar3;\n  uint uVar5;\n  undefined4 *puVar6;\n  BOOL BVar7;\n  DWORD DVar8;\n  uint *puVar9;\n  int iVar10;\n  uint uVar11;\n  _STARTUPINFOA local_64;\n  _PROCESS_INFORMATION local_20;\n  char *local_10;\n  DWORD local_c;\n  char local_5;\n  \n  local_5 = '\\0';\n  local_c = 0;\n  if ((param_1 != 0) && (param_1 != 1)) {\n    if (param_1 < 2) {\n      DAT_0043b5d0 = 0x16;\n      DAT_0043b5d4 = 0;\n      return (char *)0xffffffff;\n    }\n    if (3 < param_1) {\n      if (param_1 != 4) {\n        DAT_0043b5d0 = 0x16;\n        DAT_0043b5d4 = 0;\n        return (char *)0xffffffff;\n      }\n      local_5 = '\\x01';\n    }\n  }\n  local_10 = param_3;\n  pcVar3 = param_3;\n  while (*pcVar3 != '\\0') {\n    do {\n      pcVar4 = pcVar3;\n      pcVar3 = pcVar4 + 1;\n    } while (*pcVar3 != '\\0');\n    if (pcVar4[2] != '\\0') {\n      *pcVar3 = ' ';\n      pcVar3 = pcVar4 + 2;\n    }\n  }\n  _memset(&local_64,0,0x44);\n  local_64.cb = 0x44;\n  uVar11 = DAT_0043cc20;\n  uVar5 = DAT_0043cc20;\n  while ((uVar11 != 0 &&\n         (uVar5 = uVar5 - 1,\n         *(char *)((&DAT_0043cb20)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\\0'))) {\n    uVar11 = uVar11 - 1;\n  }\n  uVar5 = uVar11 * 5 + 4;\n  local_64.cbReserved2 = (WORD)uVar5;\n  local_64.lpReserved2 = (LPBYTE)FUN_00410875(uVar5 & 0xffff,1);\n  *(uint *)local_64.lpReserved2 = uVar11;\n  uVar5 = 0;\n  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);\n  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);\n  if (0 < (int)uVar11) {\n    do {\n      puVar1 = (undefined4 *)((&DAT_0043cb20)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);\n      bVar2 = *(byte *)(puVar1 + 1);\n      if ((bVar2 & 0x10) == 0) {\n        *(byte *)puVar9 = bVar2;\n        *puVar6 = *puVar1;\n      }\n      else {\n        *(byte *)puVar9 = 0;\n        *puVar6 = 0xffffffff;\n      }\n      uVar5 = uVar5 + 1;\n      puVar9 = (uint *)((int)puVar9 + 1);\n      puVar6 = puVar6 + 1;\n    } while ((int)uVar5 < (int)uVar11);\n  }\n  if (local_5 != '\\0') {\n    puVar9 = (uint *)((int)local_64.lpReserved2 + 4);\n    iVar10 = 0;\n    puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);\n    while( true ) {\n      if ((int)uVar11 < 3) {\n        uVar5 = uVar11;\n      }\n      else {\n        uVar5 = 3;\n      }\n      if ((int)uVar5 <= iVar10) break;\n      *(undefined1 *)puVar9 = 0;\n      *puVar6 = 0xffffffff;\n      iVar10 = iVar10 + 1;\n      puVar9 = (uint *)((int)puVar9 + 1);\n      puVar6 = puVar6 + 1;\n    }\n    local_c = 8;\n  }\n  DAT_0043b5d0 = 0;\n  DAT_0043b5d4 = 0;\n  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,\n                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);\n  DVar8 = GetLastError();\n  FUN_00410427(local_64.lpReserved2);\n  if (BVar7 == 0) {\n    FUN_00415a44(DVar8);\n    return (char *)0xffffffff;\n  }\n  if (param_1 == 2) {\n                    /* WARNING: Subroutine does not return */\n    __exit(0);\n  }\n  if (param_1 == 0) {\n    WaitForSingleObject(local_20.hProcess,0xffffffff);\n    GetExitCodeProcess(local_20.hProcess,(LPDWORD)&param_3);\n    CloseHandle(local_20.hProcess);\n  }\n  else if (param_1 == 4) {\n    CloseHandle(local_20.hProcess);\n    param_3 = (char *)0x0;\n  }\n  else {\n    param_3 = local_20.hProcess;\n  }\n  CloseHandle(local_20.hThread);\n  return param_3;\n}\n\n |
| 362 | s:FUN_00416925 | s:00416925 | s:00416925 | s:00416b28 | s:undefined4 FUN_00416925(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_00416925(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)\n\n{\n  size_t sVar1;\n  void *pvVar2;\n  size_t sVar3;\n  char *pcVar4;\n  undefined4 uVar5;\n  char cVar6;\n  undefined4 *puVar7;\n  size_t sVar8;\n  uint *puVar9;\n  undefined4 *puVar10;\n  \n  sVar8 = 2;\n  sVar3 = sVar8;\n  for (puVar7 = param_1; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {\n    sVar1 = _strlen((char *)*puVar7);\n    sVar3 = sVar3 + 1 + sVar1;\n  }\n  pvVar2 = _malloc(sVar3);\n  *param_3 = pvVar2;\n  if (pvVar2 == (void *)0x0) {\n    *param_4 = 0;\nLAB_00416a46:\n    DAT_0043b5d0 = 0xc;\n    DAT_0043b5d4 = 8;\nLAB_00416a5a:\n    uVar5 = 0xffffffff;\n  }\n  else {\n    puVar7 = param_2;\n    if (param_2 == (undefined4 *)0x0) {\n      *param_4 = 0;\n      puVar7 = param_4;\n      puVar10 = param_4;\n    }\n    else {\n      for (; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {\n        sVar3 = _strlen((char *)*puVar7);\n        sVar8 = sVar8 + 1 + sVar3;\n      }\n      if (DAT_0043b640 == (char *)0x0) {\n        DAT_0043b640 = FUN_004155b6();\n        if (DAT_0043b640 != (LPSTR)0x0) goto LAB_004169c3;\n        goto LAB_00416a5a;\n      }\nLAB_004169c3:\n      puVar7 = (undefined4 *)0x0;\n      if (*DAT_0043b640 != '\\0') {\n        cVar6 = *DAT_0043b640;\n        pcVar4 = DAT_0043b640;\n        do {\n          if (cVar6 == '=') break;\n          sVar3 = _strlen(pcVar4);\n          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);\n          cVar6 = DAT_0043b640[(int)puVar7];\n          pcVar4 = DAT_0043b640 + (int)puVar7;\n        } while (cVar6 != '\\0');\n      }\n      pcVar4 = DAT_0043b640 + (int)puVar7;\n      puVar10 = puVar7;\n      while ((((*pcVar4 == '=' && (pcVar4[1] != '\\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))\n            ) {\n        sVar3 = _strlen(pcVar4 + 4);\n        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);\n        pcVar4 = DAT_0043b640 + (int)puVar10;\n      }\n      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));\n      *param_4 = pvVar2;\n      if (pvVar2 == (void *)0x0) {\n        FUN_00410427((LPVOID)*param_3);\n        *param_3 = 0;\n        goto LAB_00416a46;\n      }\n    }\n    puVar9 = (uint *)*param_3;\n    param_3 = param_1;\n    if ((uint *)*param_1 != (uint *)0x0) {\n      FUN_00410ba0(puVar9,(uint *)*param_1);\n      param_3 = param_1 + 1;\n      sVar3 = _strlen((char *)*param_1);\n      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);\n      goto LAB_00416a81;\n    }\n    while( true ) {\n      puVar9 = (uint *)((int)puVar9 + 1);\nLAB_00416a81:\n      if ((uint *)*param_3 == (uint *)0x0) break;\n      FUN_00410ba0(puVar9,(uint *)*param_3);\n      sVar3 = _strlen((char *)*param_3);\n      puVar9 = (uint *)((int)puVar9 + sVar3);\n      *(undefined1 *)puVar9 = 0x20;\n      param_3 = param_3 + 1;\n    }\n    *(undefined1 *)((int)puVar9 + -1) = 0;\n    *(undefined1 *)puVar9 = 0;\n    puVar9 = (uint *)*param_4;\n    if (param_2 != (undefined4 *)0x0) {\n      FUN_00411900(puVar9,(undefined4 *)(DAT_0043b640 + (int)puVar7),(int)puVar10 - (int)puVar7);\n      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));\n      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {\n        FUN_00410ba0(puVar9,(uint *)*param_2);\n        sVar3 = _strlen((char *)*param_2);\n        puVar9 = (uint *)((int)puVar9 + sVar3 + 1);\n      }\n    }\n    if (puVar9 != (uint *)0x0) {\n      if (puVar9 == (uint *)*param_4) {\n        *(undefined1 *)puVar9 = 0;\n        puVar9 = (uint *)((int)puVar9 + 1);\n      }\n      *(undefined1 *)puVar9 = 0;\n    }\n    FUN_00410427(DAT_0043b640);\n    DAT_0043b640 = (char *)0x0;\n    uVar5 = 0;\n  }\n  return uVar5;\n}\n\n |
| 363 | s:FUN_00416b29 | s:00416b29 | s:00416b29 | s:00416b5d | s:uint FUN_00416b29(void * this, uint param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_00416b29(void *this,uint param_1,uint param_2)\n\n{\n  uint uVar1;\n  undefined2 in_FPUControlWord;\n  undefined4 local_8;\n  \n  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);\n  uVar1 = FUN_00416b74(local_8);\n  uVar1 = uVar1 & ~param_2 \| param_1 & param_2;\n  FUN_00416c06(uVar1);\n  return uVar1;\n}\n\n |
| 364 | s:FUN_00416b5e | s:00416b5e | s:00416b5e | s:00416b73 | s:undefined FUN_00416b5e(void * this, uint param_1, uint param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00416b5e(void *this,uint param_1,uint param_2)\n\n{\n  FUN_00416b29(this,param_1,param_2 & 0xfff7ffff);\n  return;\n}\n\n |
| 365 | s:FUN_00416b74 | s:00416b74 | s:00416b74 | s:00416c05 | s:uint FUN_00416b74(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00416b74(uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = 0;\n  if ((param_1 & 1) != 0) {\n    uVar1 = 0x10;\n  }\n  if ((param_1 & 4) != 0) {\n    uVar1 = uVar1 \| 8;\n  }\n  if ((param_1 & 8) != 0) {\n    uVar1 = uVar1 \| 4;\n  }\n  if ((param_1 & 0x10) != 0) {\n    uVar1 = uVar1 \| 2;\n  }\n  if ((param_1 & 0x20) != 0) {\n    uVar1 = uVar1 \| 1;\n  }\n  if ((param_1 & 2) != 0) {\n    uVar1 = uVar1 \| 0x80000;\n  }\n  uVar2 = param_1 & 0xc00;\n  if (uVar2 != 0) {\n    if (uVar2 == 0x400) {\n      uVar1 = uVar1 \| 0x100;\n    }\n    else if (uVar2 == 0x800) {\n      uVar1 = uVar1 \| 0x200;\n    }\n    else if (uVar2 == 0xc00) {\n      uVar1 = uVar1 \| 0x300;\n    }\n  }\n  if ((param_1 & 0x300) == 0) {\n    uVar1 = uVar1 \| 0x20000;\n  }\n  else if ((param_1 & 0x300) == 0x200) {\n    uVar1 = uVar1 \| 0x10000;\n  }\n  if ((param_1 & 0x1000) != 0) {\n    uVar1 = uVar1 \| 0x40000;\n  }\n  return uVar1;\n}\n\n |
| 366 | s:FUN_00416c06 | s:00416c06 | s:00416c06 | s:00416c8e | s:uint FUN_00416c06(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00416c06(uint param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = (uint)((param_1 & 0x10) != 0);\n  if ((param_1 & 8) != 0) {\n    uVar1 = uVar1 \| 4;\n  }\n  if ((param_1 & 4) != 0) {\n    uVar1 = uVar1 \| 8;\n  }\n  if ((param_1 & 2) != 0) {\n    uVar1 = uVar1 \| 0x10;\n  }\n  if ((param_1 & 1) != 0) {\n    uVar1 = uVar1 \| 0x20;\n  }\n  if ((param_1 & 0x80000) != 0) {\n    uVar1 = uVar1 \| 2;\n  }\n  uVar2 = param_1 & 0x300;\n  if (uVar2 != 0) {\n    if (uVar2 == 0x100) {\n      uVar1 = uVar1 \| 0x400;\n    }\n    else if (uVar2 == 0x200) {\n      uVar1 = uVar1 \| 0x800;\n    }\n    else if (uVar2 == 0x300) {\n      uVar1 = uVar1 \| 0xc00;\n    }\n  }\n  if ((param_1 & 0x30000) == 0) {\n    uVar1 = uVar1 \| 0x300;\n  }\n  else if ((param_1 & 0x30000) == 0x10000) {\n    uVar1 = uVar1 \| 0x200;\n  }\n  if ((param_1 & 0x40000) != 0) {\n    uVar1 = uVar1 \| 0x1000;\n  }\n  return uVar1;\n}\n\n |
| 367 | s:FUN_00416c8f | s:00416c8f | s:00416c8f | s:00416cd7 | s:undefined4 FUN_00416c8f(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416c8f(int param_1,int param_2)\n\n{\n  int *piVar1;\n  int iVar2;\n  \n  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))\n      != 0) {\n    return 0;\n  }\n  iVar2 = param_2 / 0x20 + 1;\n  if (iVar2 < 3) {\n    piVar1 = (int *)(param_1 + iVar2 * 4);\n    do {\n      if (*piVar1 != 0) {\n        return 0;\n      }\n      iVar2 = iVar2 + 1;\n      piVar1 = piVar1 + 1;\n    } while (iVar2 < 3);\n  }\n  return 1;\n}\n\n |
| 368 | s:FUN_00416cd8 | s:00416cd8 | s:00416cd8 | s:00416d2d | s:undefined FUN_00416cd8(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416cd8(int param_1,int param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  uint *puVar3;\n  \n  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);\n  iVar1 = FUN_004183e7(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);\n  iVar2 = param_2 / 0x20 + -1;\n  if (-1 < iVar2) {\n    puVar3 = (uint *)(param_1 + iVar2 * 4);\n    do {\n      if (iVar1 == 0) {\n        return;\n      }\n      iVar1 = FUN_004183e7(*puVar3,1,puVar3);\n      iVar2 = iVar2 + -1;\n      puVar3 = puVar3 + -1;\n    } while (-1 < iVar2);\n  }\n  return;\n}\n\n |
| 369 | s:FUN_00416d2e | s:00416d2e | s:00416d2e | s:00416db9 | s:undefined4 FUN_00416d2e(int param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416d2e(int param_1,int param_2)\n\n{\n  uint *puVar1;\n  int iVar2;\n  byte bVar3;\n  int iVar4;\n  undefined4 *puVar5;\n  undefined4 local_8;\n  \n  local_8 = 0;\n  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);\n  bVar3 = 0x1f - (char)(param_2 % 0x20);\n  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&\n     (iVar2 = FUN_00416c8f(param_1,param_2 + 1), iVar2 == 0)) {\n    local_8 = FUN_00416cd8(param_1,param_2 + -1);\n  }\n  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);\n  iVar2 = param_2 / 0x20 + 1;\n  if (iVar2 < 3) {\n    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);\n    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {\n      *puVar5 = 0;\n      puVar5 = puVar5 + 1;\n    }\n  }\n  return local_8;\n}\n\n |
| 370 | s:FUN_00416dba | s:00416dba | s:00416dba | s:00416dd4 | s:undefined FUN_00416dba(int param_1, undefined4 * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416dba(int param_1,undefined4 *param_2)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  iVar1 = param_1 - (int)param_2;\n  iVar2 = 3;\n  do {\n    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;\n    param_2 = param_2 + 1;\n    iVar2 = iVar2 + -1;\n  } while (iVar2 != 0);\n  return;\n}\n\n |
| 371 | s:FUN_00416dd5 | s:00416dd5 | s:00416dd5 | s:00416de0 | s:undefined FUN_00416dd5(undefined4 * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416dd5(undefined4 *param_1)\n\n{\n  *param_1 = 0;\n  param_1[1] = 0;\n  param_1[2] = 0;\n  return;\n}\n\n |
| 372 | s:FUN_00416de1 | s:00416de1 | s:00416de1 | s:00416dfb | s:undefined4 FUN_00416de1(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416de1(int *param_1)\n\n{\n  int iVar1;\n  \n  iVar1 = 0;\n  do {\n    if (*param_1 != 0) {\n      return 0;\n    }\n    iVar1 = iVar1 + 1;\n    param_1 = param_1 + 1;\n  } while (iVar1 < 3);\n  return 1;\n}\n\n |
| 373 | s:FUN_00416dfc | s:00416dfc | s:00416dfc | s:00416e88 | s:undefined FUN_00416dfc(uint * param_1, uint param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416dfc(uint *param_1,uint param_2)\n\n{\n  uint uVar1;\n  int iVar2;\n  byte bVar3;\n  int iVar4;\n  int iVar5;\n  uint *puVar6;\n  int local_8;\n  \n  local_8 = 3;\n  iVar2 = (int)param_2 / 0x20;\n  iVar5 = (int)param_2 % 0x20;\n  param_2 = 0;\n  bVar3 = (byte)iVar5;\n  puVar6 = param_1;\n  do {\n    uVar1 = *puVar6;\n    *puVar6 = uVar1 >> (bVar3 & 0x1f) \| param_2;\n    puVar6 = puVar6 + 1;\n    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);\n    local_8 = local_8 + -1;\n  } while (local_8 != 0);\n  iVar5 = 2;\n  iVar4 = 8;\n  do {\n    if (iVar5 < iVar2) {\n      *(undefined4 *)(iVar4 + (int)param_1) = 0;\n    }\n    else {\n      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);\n    }\n    iVar5 = iVar5 + -1;\n    iVar4 = iVar4 + -4;\n  } while (-1 < iVar4);\n  return;\n}\n\n |
| 374 | s:FUN_00416e89 | s:00416e89 | s:00416e89 | s:00416ff4 | s:undefined4 FUN_00416e89(ushort * param_1, uint * param_2, int * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00416e89(ushort *param_1,uint *param_2,int *param_3)\n\n{\n  ushort uVar1;\n  int iVar2;\n  uint uVar3;\n  int iVar4;\n  undefined4 uVar5;\n  undefined4 local_1c [3];\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  uVar1 = param_1[5];\n  local_10 = *(uint *)(param_1 + 3);\n  local_c = *(uint *)(param_1 + 1);\n  uVar3 = uVar1 & 0x7fff;\n  iVar4 = uVar3 - 0x3fff;\n  local_8 = (uint)*param_1 << 0x10;\n  if (iVar4 == -0x3fff) {\n    iVar4 = 0;\n    iVar2 = FUN_00416de1((int *)&local_10);\n    if (iVar2 != 0) {\nLAB_00416fb5:\n      uVar5 = 0;\n      goto LAB_00416fb7;\n    }\n    FUN_00416dd5(&local_10);\n  }\n  else {\n    FUN_00416dba((int)local_1c,&local_10);\n    iVar2 = FUN_00416d2e((int)&local_10,param_3[2]);\n    if (iVar2 != 0) {\n      iVar4 = uVar3 - 0x3ffe;\n    }\n    iVar2 = param_3[1];\n    if (iVar4 < iVar2 - param_3[2]) {\n      FUN_00416dd5(&local_10);\n    }\n    else {\n      if (iVar2 < iVar4) {\n        if (*param_3 <= iVar4) {\n          FUN_00416dd5(&local_10);\n          local_10 = local_10 \| 0x80000000;\n          FUN_00416dfc(&local_10,param_3[3]);\n          iVar4 = param_3[5] + *param_3;\n          uVar5 = 1;\n          goto LAB_00416fb7;\n        }\n        local_10 = local_10 & 0x7fffffff;\n        iVar4 = param_3[5] + iVar4;\n        FUN_00416dfc(&local_10,param_3[3]);\n        goto LAB_00416fb5;\n      }\n      FUN_00416dba((int)&local_10,local_1c);\n      FUN_00416dfc(&local_10,iVar2 - iVar4);\n      FUN_00416d2e((int)&local_10,param_3[2]);\n      FUN_00416dfc(&local_10,param_3[3] + 1);\n    }\n  }\n  iVar4 = 0;\n  uVar5 = 2;\nLAB_00416fb7:\n  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) \|\n             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 \| local_10;\n  if (param_3[4] == 0x40) {\n    param_2[1] = local_10;\n    *param_2 = local_c;\n  }\n  else if (param_3[4] == 0x20) {\n    *param_2 = local_10;\n  }\n  return uVar5;\n}\n\n |
| 375 | s:FUN_00416ff5 | s:00416ff5 | s:00416ff5 | s:0041700a | s:undefined FUN_00416ff5(ushort * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00416ff5(ushort *param_1,uint *param_2)\n\n{\n  FUN_00416e89(param_1,param_2,(int *)&DAT_0041df28);\n  return;\n}\n\n |
| 376 | s:FUN_0041700b | s:0041700b | s:0041700b | s:00417020 | s:undefined FUN_0041700b(ushort * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041700b(ushort *param_1,uint *param_2)\n\n{\n  FUN_00416e89(param_1,param_2,(int *)&DAT_0041df40);\n  return;\n}\n\n |
| 377 | s:FUN_00417021 | s:00417021 | s:00417021 | s:0041704d | s:undefined FUN_00417021(void * this, uint * param_1, byte * param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_00417021(void *this,uint *param_1,byte *param_2)\n\n{\n  ushort local_10 [6];\n  \n  FUN_00418588(this,local_10,(int *)&param_2,param_2,0,0,0,0);\n  FUN_00416ff5(local_10,param_1);\n  return;\n}\n\n |
| 378 | s:FUN_0041704e | s:0041704e | s:0041704e | s:0041707a | s:undefined FUN_0041704e(void * this, uint * param_1, byte * param_2) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __thiscall FUN_0041704e(void *this,uint *param_1,byte *param_2)\n\n{\n  ushort local_10 [6];\n  \n  FUN_00418588(this,local_10,(int *)&param_2,param_2,0,0,0,0);\n  FUN_0041700b(local_10,param_1);\n  return;\n}\n\n |
| 379 | s:FUN_0041707b | s:0041707b | s:0041707b | s:004170f1 | s:undefined FUN_0041707b(char * param_1, int param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_0041707b(char *param_1,int param_2,int param_3)\n\n{\n  char *_Str;\n  char *pcVar1;\n  char *pcVar2;\n  size_t sVar3;\n  char *pcVar4;\n  char cVar5;\n  \n  pcVar1 = param_1;\n  pcVar4 = *(char **)(param_3 + 0xc);\n  _Str = param_1 + 1;\n  *param_1 = '0';\n  pcVar2 = _Str;\n  if (0 < param_2) {\n    param_1 = (char *)param_2;\n    param_2 = 0;\n    do {\n      cVar5 = *pcVar4;\n      if (cVar5 == '\\0') {\n        cVar5 = '0';\n      }\n      else {\n        pcVar4 = pcVar4 + 1;\n      }\n      *pcVar2 = cVar5;\n      pcVar2 = pcVar2 + 1;\n      param_1 = param_1 + -1;\n    } while (param_1 != (char *)0x0);\n  }\n  *pcVar2 = '\\0';\n  if ((-1 < param_2) && ('4' < *pcVar4)) {\n    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {\n      *pcVar2 = '0';\n    }\n    *pcVar2 = *pcVar2 + '\\x01';\n  }\n  if (*pcVar1 == '1') {\n    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;\n  }\n  else {\n    sVar3 = _strlen(_Str);\n    FUN_00415cf0((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);\n  }\n  return;\n}\n\n |
| 380 | s:FUN_004170f2 | s:004170f2 | s:004170f2 | s:00417155 | s:undefined * FUN_004170f2(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nundefined * __cdecl FUN_004170f2(uint param_1)\n\n{\n  undefined4 in_stack_ffffffd8;\n  undefined2 uVar1;\n  uint local_10;\n  uint uStack_c;\n  undefined2 uStack_8;\n  \n  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);\n  FUN_00417156(&local_10,&param_1);\n  _DAT_0043b7d8 = FUN_00418a59(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043b7b0);\n  _DAT_0043b7d0 = (int)DAT_0043b7b2;\n  _DAT_0043b7d4 = (int)DAT_0043b7b0;\n  _DAT_0043b7dc = &DAT_0043b7b4;\n  return &DAT_0043b7d0;\n}\n\n |
| 381 | s:FUN_00417156 | s:00417156 | s:00417156 | s:0041720b | s:undefined FUN_00417156(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00417156(uint *param_1,uint *param_2)\n\n{\n  ushort uVar1;\n  uint uVar2;\n  uint uVar3;\n  int iVar4;\n  uint local_8;\n  \n  uVar1 = *(ushort *)((int)param_2 + 6);\n  uVar3 = (uVar1 & 0x7ff0) >> 4;\n  uVar2 = *param_2;\n  local_8 = 0x80000000;\n  if (uVar3 == 0) {\n    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {\n      param_1[1] = 0;\n      *param_1 = 0;\n      *(undefined2 *)(param_1 + 2) = 0;\n      return;\n    }\n    iVar4 = 0x3c01;\n    local_8 = 0;\n  }\n  else if (uVar3 == 0x7ff) {\n    iVar4 = 0x7fff;\n  }\n  else {\n    iVar4 = uVar3 + 0x3c00;\n  }\n  local_8 = uVar2 >> 0x15 \| (param_2[1] & 0xfffff) << 0xb \| local_8;\n  param_1[1] = local_8;\n  *param_1 = uVar2 << 0xb;\n  while ((local_8 & 0x80000000) == 0) {\n    local_8 = *param_1 >> 0x1f \| local_8 * 2;\n    *param_1 = *param_1 * 2;\n    param_1[1] = local_8;\n    iVar4 = iVar4 + 0xffff;\n  }\n  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 \| (ushort)iVar4;\n  return;\n}\n\n |
| 382 | s:FUN_0041720c | s:0041720c | s:0041720c | s:00417214 | s:undefined FUN_0041720c(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_0041720c(void)\n\n{\n  __amsg_exit(2);\n  return;\n}\n\n |
| 383 | s:FUN_00417215 | s:00417215 | s:00417215 | s:00417229 | s:undefined FUN_00417215(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417215(void)\n\n{\n  if (DAT_0043b898 == 0) {\n    FUN_0041722a();\n    DAT_0043b898 = DAT_0043b898 + 1;\n  }\n  return;\n}\n\n |
| 384 | s:FUN_0041722a | s:0041722a | s:0041722a | s:00417487 | s:undefined FUN_0041722a(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid FUN_0041722a(void)\n\n{\n  char cVar1;\n  char cVar2;\n  uint *_Str1;\n  DWORD DVar3;\n  int iVar4;\n  size_t sVar5;\n  void *this;\n  uint *_Source;\n  int local_4;\n  \n  DAT_0043b7e0 = 0;\n  DAT_0041e000 = 0xffffffff;\n  DAT_0041dff0 = 0xffffffff;\n  _Str1 = (uint *)FUN_004110f9("TZ");\n  if (_Str1 == (uint *)0x0) {\n    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043b7e8);\n    if (DVar3 == 0xffffffff) {\n      return;\n    }\n    DAT_0041df58 = (void *)(DAT_0043b7e8 * 0x3c);\n    DAT_0043b7e0 = 1;\n    if (DAT_0043b82e != 0) {\n      DAT_0041df58 = (void *)((int)DAT_0041df58 + DAT_0043b83c * 0x3c);\n    }\n    if ((DAT_0043b882 == 0) \|\| (DAT_0043b890 == 0)) {\n      DAT_0041df5c = 0;\n      _DAT_0041df60 = 0;\n    }\n    else {\n      DAT_0041df5c = 1;\n      _DAT_0041df60 = (DAT_0043b890 - DAT_0043b83c) * 0x3c;\n    }\n    iVar4 = WideCharToMultiByte(DAT_0043b67c,0x220,(LPCWSTR)&DAT_0043b7ec,-1,PTR_DAT_0041dfe4,0x3f,\n                                (LPCSTR)0x0,&local_4);\n    if ((iVar4 == 0) \|\| (local_4 != 0)) {\n      *PTR_DAT_0041dfe4 = 0;\n    }\n    else {\n      PTR_DAT_0041dfe4[0x3f] = 0;\n    }\n    iVar4 = WideCharToMultiByte(DAT_0043b67c,0x220,(LPCWSTR)&DAT_0043b840,-1,PTR_DAT_0041dfe8,0x3f,\n                                (LPCSTR)0x0,&local_4);\n    if ((iVar4 != 0) && (local_4 == 0)) {\n      PTR_DAT_0041dfe8[0x3f] = 0;\n      return;\n    }\n  }\n  else {\n    if ((char)*_Str1 == '\\0') {\n      return;\n    }\n    if ((DAT_0043b894 != (uint *)0x0) &&\n       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043b894), iVar4 == 0)) {\n      return;\n    }\n    FUN_00410427(DAT_0043b894);\n    sVar5 = _strlen((char *)_Str1);\n    DAT_0043b894 = _malloc(sVar5 + 1);\n    if (DAT_0043b894 == (uint *)0x0) {\n      return;\n    }\n    FUN_00410ba0(DAT_0043b894,_Str1);\n    _strncpy(PTR_DAT_0041dfe4,(char *)_Str1,3);\n    _Source = (uint *)((int)_Str1 + 3);\n    PTR_DAT_0041dfe4[3] = 0;\n    cVar1 = *(char *)_Source;\n    if (cVar1 == '-') {\n      _Source = _Str1 + 1;\n    }\n    iVar4 = FUN_0041067e(this,(byte *)_Source);\n    DAT_0041df58 = (void *)(iVar4 * 0xe10);\n    for (; (cVar2 = (char)*_Source, cVar2 == '+' \|\| (('/' < cVar2 && (cVar2 < ':'))));\n        _Source = (uint *)((int)_Source + 1)) {\n    }\n    if ((char)*_Source == ':') {\n      _Source = (uint *)((int)_Source + 1);\n      iVar4 = FUN_0041067e(DAT_0041df58,(byte *)_Source);\n      DAT_0041df58 = (void *)((int)DAT_0041df58 + iVar4 * 0x3c);\n      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))\n      {\n      }\n      if ((char)*_Source == ':') {\n        _Source = (uint *)((int)_Source + 1);\n        iVar4 = FUN_0041067e(DAT_0041df58,(byte *)_Source);\n        DAT_0041df58 = (void *)((int)DAT_0041df58 + iVar4);\n        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));\n            _Source = (uint *)((int)_Source + 1)) {\n        }\n      }\n    }\n    if (cVar1 == '-') {\n      DAT_0041df58 = (void *)-(int)DAT_0041df58;\n    }\n    DAT_0041df5c = (int)(char)*_Source;\n    if (DAT_0041df5c != 0) {\n      _strncpy(PTR_DAT_0041dfe8,(char *)_Source,3);\n      PTR_DAT_0041dfe8[3] = 0;\n      return;\n    }\n  }\n  *PTR_DAT_0041dfe8 = 0;\n  return;\n}\n\n |
| 385 | s:FUN_00417488 | s:00417488 | s:00417488 | s:00417633 | s:bool FUN_00417488(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nbool __cdecl FUN_00417488(int *param_1)\n\n{\n  int iVar1;\n  bool bVar2;\n  int iVar3;\n  uint uVar4;\n  uint uVar5;\n  uint uVar6;\n  uint uVar7;\n  \n  if (DAT_0041df5c != 0) {\n    uVar6 = param_1[5];\n    if ((uVar6 != DAT_0041dff0) \|\| (uVar6 != DAT_0041e000)) {\n      if (DAT_0043b7e0 == 0) {\n        FUN_00417634(1,1,uVar6,4,1,0,0,2,0,0,0);\n        FUN_00417634(0,1,param_1[5],10,5,0,0,2,0,0,0);\n      }\n      else {\n        if (DAT_0043b880 != 0) {\n          uVar7 = (uint)DAT_0043b886;\n          uVar4 = 0;\n          uVar5 = 0;\n        }\n        else {\n          uVar4 = (uint)DAT_0043b884;\n          uVar7 = 0;\n          uVar5 = (uint)DAT_0043b886;\n        }\n        FUN_00417634(1,(uint)(DAT_0043b880 == 0),uVar6,(uint)DAT_0043b882,uVar5,uVar4,uVar7,\n                     (uint)DAT_0043b888,(uint)DAT_0043b88a,(uint)DAT_0043b88c,(uint)DAT_0043b88e);\n        if (DAT_0043b82c != 0) {\n          uVar7 = (uint)DAT_0043b832;\n          uVar4 = 0;\n          uVar5 = 0;\n          uVar6 = param_1[5];\n        }\n        else {\n          uVar4 = (uint)DAT_0043b830;\n          uVar7 = 0;\n          uVar5 = (uint)DAT_0043b832;\n          uVar6 = param_1[5];\n        }\n        FUN_00417634(0,(uint)(DAT_0043b82c == 0),uVar6,(uint)DAT_0043b82e,uVar5,uVar4,uVar7,\n                     (uint)DAT_0043b834,(uint)DAT_0043b836,(uint)DAT_0043b838,(uint)DAT_0043b83a);\n      }\n    }\n    iVar1 = param_1[7];\n    if (DAT_0041dff4 < DAT_0041e004) {\n      if ((DAT_0041dff4 <= iVar1) && (iVar1 <= DAT_0041e004)) {\n        if ((DAT_0041dff4 < iVar1) && (iVar1 < DAT_0041e004)) {\n          return true;\n        }\nLAB_00417600:\n        iVar3 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;\n        if (iVar1 == DAT_0041dff4) {\n          bVar2 = DAT_0041dff8 <= iVar3;\n        }\n        else {\n          bVar2 = iVar3 < DAT_0041e008;\n        }\n        return bVar2;\n      }\n    }\n    else {\n      if (iVar1 < DAT_0041e004) {\n        return true;\n      }\n      if (DAT_0041dff4 < iVar1) {\n        return true;\n      }\n      if ((iVar1 <= DAT_0041e004) \|\| (DAT_0041dff4 <= iVar1)) goto LAB_00417600;\n    }\n  }\n  return false;\n}\n\n |
| 386 | s:FUN_00417634 | s:00417634 | s:00417634 | s:00417773 | s:undefined FUN_00417634(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11) | a:11 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */\n\nvoid __cdecl\nFUN_00417634(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,\n            int param_8,int param_9,int param_10,int param_11)\n\n{\n  int iVar1;\n  int iVar2;\n  \n  if (param_2 == 1) {\n    if ((param_3 & 3) == 0) {\n      iVar1 = (&DAT_0041e008)[param_4];\n    }\n    else {\n      iVar1 = *(int *)(&DAT_0041e03c + param_4 * 4);\n    }\n    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;\n    if (iVar2 < param_6) {\n      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;\n    }\n    else {\n      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;\n    }\n    if (param_5 == 5) {\n      if ((param_3 & 3) == 0) {\n        iVar2 = *(int *)(&DAT_0041e00c + param_4 * 4);\n      }\n      else {\n        iVar2 = *(int *)(&DAT_0041e040 + param_4 * 4);\n      }\n      if (iVar2 < iVar1) {\n        iVar1 = iVar1 + -7;\n      }\n    }\n  }\n  else {\n    if ((param_3 & 3) == 0) {\n      iVar1 = (&DAT_0041e008)[param_4];\n    }\n    else {\n      iVar1 = *(int *)(&DAT_0041e03c + param_4 * 4);\n    }\n    iVar1 = iVar1 + param_7;\n  }\n  if (param_1 == 1) {\n    DAT_0041dff0 = param_3;\n    DAT_0041dff4 = iVar1;\n    DAT_0041dff8 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;\n    return;\n  }\n  DAT_0041e008 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0041df60 + param_10) * 1000 + param_11;\n  if (DAT_0041e008 < 0) {\n    DAT_0041e008 = DAT_0041e008 + 86400000;\n    DAT_0041e004 = iVar1 + -1;\n  }\n  else {\n    if (DAT_0041e008 < 86400000) {\n      DAT_0041e000 = param_3;\n      DAT_0041e004 = iVar1;\n      return;\n    }\n    DAT_0041e008 = DAT_0041e008 + -86400000;\n    DAT_0041e004 = iVar1 + 1;\n  }\n  DAT_0041e000 = param_3;\n  return;\n}\n\n |
| 387 | s:FUN_00417774 | s:00417774 | s:00417774 | s:0041783b | s:uint FUN_00417774(LPWSTR param_1, byte * param_2, uint param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_00417774(LPWSTR param_1,byte *param_2,uint param_3)\n\n{\n  byte bVar1;\n  int iVar2;\n  \n  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {\n    bVar1 = *param_2;\n    if (bVar1 != 0) {\n      if (DAT_0043b66c == 0) {\n        if (param_1 != (LPWSTR)0x0) {\n          *param_1 = (ushort)bVar1;\n        }\n        return 1;\n      }\n      if ((PTR_DAT_0041da38[(uint)bVar1 * 2 + 1] & 0x80) == 0) {\n        iVar2 = MultiByteToWideChar(DAT_0043b67c,9,(LPCSTR)param_2,1,param_1,\n                                    (uint)(param_1 != (LPWSTR)0x0));\n        if (iVar2 != 0) {\n          return 1;\n        }\n      }\n      else {\n        if (1 < (int)DAT_0041dc44) {\n          if ((int)param_3 < (int)DAT_0041dc44) {\n            DAT_0043b5d0 = 0x2a;\n            return 0xffffffff;\n          }\n          iVar2 = MultiByteToWideChar(DAT_0043b67c,9,(LPCSTR)param_2,DAT_0041dc44,param_1,\n                                      (uint)(param_1 != (LPWSTR)0x0));\n          if (iVar2 != 0) {\n            return DAT_0041dc44;\n          }\n        }\n        if ((DAT_0041dc44 <= param_3) && (param_2[1] != 0)) {\n          return DAT_0041dc44;\n        }\n      }\n      DAT_0043b5d0 = 0x2a;\n      return 0xffffffff;\n    }\n    if (param_1 != (LPWSTR)0x0) {\n      *param_1 = L'\\0';\n    }\n  }\n  return 0;\n}\n\n |
| 388 | s:FUN_0041783c | s:0041783c | s:0041783c | s:00417863 | s:uint FUN_0041783c(void * this, int param_1) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __thiscall FUN_0041783c(void *this,int param_1)\n\n{\n  uint uVar1;\n  \n  if (DAT_0041dc44 < 2) {\n    return (byte)PTR_DAT_0041da38[param_1 * 2] & 8;\n  }\n  uVar1 = FUN_00413847(this,param_1,8);\n  return uVar1;\n}\n\n |
| 389 | s:__allshl | s:00417870 | s:00417870 | s:0041788e | s:longlong __allshl(byte param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __allshl\n   \n   Library: Visual Studio */\n\nlonglong __fastcall __allshl(byte param_1,int param_2)\n\n{\n  uint in_EAX;\n  \n  if (0x3f < param_1) {\n    return 0;\n  }\n  if (param_1 < 0x20) {\n    return CONCAT44(param_2 << (param_1 & 0x1f) \| in_EAX >> 0x20 - (param_1 & 0x1f),\n                    in_EAX << (param_1 & 0x1f));\n  }\n  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;\n}\n\n |
| 390 | s:FUN_0041788f | s:0041788f | s:0041788f | s:004178fc | s:uint FUN_0041788f(uint param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint __cdecl FUN_0041788f(uint param_1,int *param_2)\n\n{\n  uint uVar1;\n  \n  if ((param_1 == 0xffffffff) \|\|\n     ((uVar1 = param_2[3], (uVar1 & 1) == 0 && (((uVar1 & 0x80) == 0 \|\| ((uVar1 & 2) != 0)))))) {\n    return 0xffffffff;\n  }\n  if (param_2[2] == 0) {\n    FUN_00415090(param_2);\n  }\n  if (*param_2 == param_2[2]) {\n    if (param_2[1] != 0) {\n      return 0xffffffff;\n    }\n    *param_2 = *param_2 + 1;\n  }\n  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {\n    *param_2 = *param_2 + -1;\n    *(char *)*param_2 = (char)param_1;\n  }\n  else {\n    *param_2 = *param_2 + -1;\n    if (*(char *)*param_2 != (char)param_1) {\n      *param_2 = (int)((char *)*param_2 + 1);\n      return 0xffffffff;\n    }\n  }\n  param_2[1] = param_2[1] + 1;\n  param_2[3] = param_2[3] & 0xffffffefU \| 1;\n  return param_1 & 0xff;\n}\n\n |
| 391 | s:FUN_004178fd | s:004178fd | s:004178fd | s:00417b79 | s:int FUN_004178fd(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7) | a:7 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl\nFUN_004178fd(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,\n            UINT param_7)\n\n{\n  int iVar1;\n  int iVar2;\n  BOOL BVar3;\n  BYTE *pBVar4;\n  undefined1 unaff_DI;\n  undefined4 *unaff_FS_OFFSET;\n  undefined1 uStack00000000;\n  BYTE aBStack_42 [2];\n  _cpinfo local_40;\n  undefined1 *local_2c;\n  PCNZWCH local_28;\n  int local_24;\n  int local_20;\n  undefined1 *local_1c;\n  undefined4 local_14;\n  undefined1 *puStack_10;\n  undefined *puStack_c;\n  undefined4 local_8;\n  \n  local_8 = 0xffffffff;\n  puStack_c = &DAT_0041a710;\n  puStack_10 = &LAB_004157e0;\n  local_14 = *unaff_FS_OFFSET;\n  *unaff_FS_OFFSET = &local_14;\n  local_1c = (&local_40)[-1].DefaultChar;\n  iVar2 = 1;\n  pBVar4 = (&local_40)[-1].DefaultChar;\n  if (DAT_0043b89c == 0) {\n    iVar1 = CompareStringW(0,0,L"",1,L"",1);\n    if (iVar1 != 0) {\n      DAT_0043b89c = 1;\n      pBVar4 = local_1c;\n      goto LAB_00417970;\n    }\n    iVar1 = CompareStringA(0,0,"",1,"",1);\n    if (iVar1 != 0) {\n      DAT_0043b89c = 2;\n      pBVar4 = local_1c;\n      goto LAB_00417970;\n    }\n  }\n  else {\nLAB_00417970:\n    local_1c = pBVar4;\n    if (0 < param_4) {\n      param_4 = FUN_00413b18((char *)param_3,param_4);\n    }\n    if (0 < param_6) {\n      param_6 = FUN_00413b18((char *)param_5,param_6);\n    }\n    if (DAT_0043b89c == 2) {\n      iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);\n      goto LAB_00417b68;\n    }\n    if (DAT_0043b89c == 1) {\n      if (param_7 == 0) {\n        param_7 = DAT_0043b67c;\n      }\n      if ((param_4 == 0) \|\| (param_6 == 0)) {\n        if (param_4 == param_6) {\nLAB_004179e8:\n          iVar2 = 2;\n          goto LAB_00417b68;\n        }\n        if (1 < param_6) goto LAB_00417b68;\n        if (param_4 < 2) {\n          BVar3 = GetCPInfo(param_7,&local_40);\n          if (BVar3 == 0) goto LAB_00417b66;\n          if (param_4 < 1) {\n            if (0 < param_6) {\n              if (1 < local_40.MaxCharSize) {\n                pBVar4 = local_40.LeadByte;\n                while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {\n                  if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) goto LAB_004179e8;\n                  pBVar4 = pBVar4 + 2;\n                  local_40.LeadByte[0] = *pBVar4;\n                }\n              }\n              goto LAB_00417b68;\n            }\n            goto LAB_00417a7b;\n          }\n          if (1 < local_40.MaxCharSize) {\n            pBVar4 = local_40.LeadByte;\n            while ((local_40.LeadByte[0] != 0 && (pBVar4[1] != 0))) {\n              if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) goto LAB_004179e8;\n              pBVar4 = pBVar4 + 2;\n              local_40.LeadByte[0] = *pBVar4;\n            }\n          }\n        }\n        iVar2 = 3;\n        goto LAB_00417b68;\n      }\nLAB_00417a7b:\n      local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);\n      if (local_20 != 0) {\n        local_8 = 0;\n        FUN_004165d0(unaff_DI);\n        local_8 = 0xffffffff;\n        if (&uStack00000000 != (undefined1 *)0x50) {\n          local_28 = (PCNZWCH)(&local_40)[-1].DefaultChar;\n          local_1c = (&local_40)[-1].DefaultChar;\n          iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,\n                                      (LPWSTR)(&local_40)[-1].DefaultChar,local_20);\n          if (iVar2 != 0) {\n            iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);\n            if (iVar2 != 0) {\n              local_8 = 1;\n              local_24 = iVar2;\n              FUN_004165d0(unaff_DI);\n              local_8 = 0xffffffff;\n              if (&uStack00000000 != (undefined1 *)0x50) {\n                local_2c = (&local_40)[-1].DefaultChar;\n                local_1c = (&local_40)[-1].DefaultChar;\n                iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,\n                                            (LPWSTR)(&local_40)[-1].DefaultChar,iVar2);\n                if (iVar1 != 0) {\n                  iVar2 = CompareStringW(param_1,param_2,local_28,local_20,\n                                         (PCNZWCH)(&local_40)[-1].DefaultChar,iVar2);\n                  goto LAB_00417b68;\n                }\n              }\n            }\n          }\n        }\n      }\n    }\n  }\nLAB_00417b66:\n  iVar2 = 0;\nLAB_00417b68:\n  *unaff_FS_OFFSET = local_14;\n  return iVar2;\n}\n\n |
| 392 | s:FUN_00417b7a | s:00417b7a | s:00417b7a | s:00417d12 | s:undefined4 FUN_00417b7a(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00417b7a(int param_1)\n\n{\n  BYTE *pBVar1;\n  byte *pbVar2;\n  byte bVar3;\n  byte bVar4;\n  UINT CodePage;\n  UINT *pUVar5;\n  BOOL BVar6;\n  uint uVar7;\n  BYTE *pBVar8;\n  int iVar9;\n  byte *pbVar10;\n  int iVar11;\n  byte *pbVar12;\n  undefined4 *puVar13;\n  _cpinfo local_1c;\n  uint local_8;\n  \n  CodePage = FUN_00417d13(param_1);\n  if (CodePage == DAT_0043b8b4) {\n    return 0;\n  }\n  if (CodePage != 0) {\n    iVar11 = 0;\n    pUVar5 = &DAT_0041e088;\n    do {\n      if (*pUVar5 == CodePage) {\n        puVar13 = &DAT_0043b9e0;\n        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {\n          *puVar13 = 0;\n          puVar13 = puVar13 + 1;\n        }\n        local_8 = 0;\n        iVar11 = iVar11 * 0x30;\n        *(undefined1 *)puVar13 = 0;\n        pbVar12 = (byte *)(iVar11 + 0x41e098);\n        do {\n          bVar3 = *pbVar12;\n          pbVar10 = pbVar12;\n          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {\n            uVar7 = (uint)*pbVar10;\n            if (uVar7 <= bVar3) {\n              bVar4 = (&DAT_0041e080)[local_8];\n              do {\n                pbVar2 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);\n                *pbVar2 = *pbVar2 \| bVar4;\n                uVar7 = uVar7 + 1;\n              } while (uVar7 <= bVar3);\n            }\n            pbVar10 = pbVar10 + 2;\n            bVar3 = *pbVar10;\n          }\n          local_8 = local_8 + 1;\n          pbVar12 = pbVar12 + 8;\n        } while (local_8 < 4);\n        DAT_0043b8cc = 1;\n        DAT_0043b8b4 = CodePage;\n        DAT_0043bae4 = FUN_00417d5d(CodePage);\n        DAT_0043b8c0 = *(undefined4 *)(iVar11 + 0x41e08c);\n        DAT_0043b8c4 = *(undefined4 *)(iVar11 + 0x41e090);\n        DAT_0043b8c8 = *(undefined4 *)(iVar11 + 0x41e094);\n        goto LAB_00417d02;\n      }\n      pUVar5 = pUVar5 + 0xc;\n      iVar11 = iVar11 + 1;\n    } while ((int)pUVar5 < 0x41e178);\n    BVar6 = GetCPInfo(CodePage,&local_1c);\n    if (BVar6 == 1) {\n      puVar13 = &DAT_0043b9e0;\n      DAT_0043b8b4 = CodePage;\n      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {\n        *puVar13 = 0;\n        puVar13 = puVar13 + 1;\n      }\n      *(undefined1 *)puVar13 = 0;\n      DAT_0043bae4 = 0;\n      if (local_1c.MaxCharSize < 2) {\n        DAT_0043b8cc = 0;\n      }\n      else {\n        if (local_1c.LeadByte[0] != '\\0') {\n          pBVar8 = local_1c.LeadByte + 1;\n          do {\n            bVar3 = *pBVar8;\n            if (bVar3 == 0) break;\n            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {\n              pbVar12 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);\n              *pbVar12 = *pbVar12 \| 4;\n            }\n            pBVar1 = pBVar8 + 1;\n            pBVar8 = pBVar8 + 2;\n          } while (*pBVar1 != 0);\n        }\n        uVar7 = 1;\n        do {\n          pbVar12 = (byte *)((int)&DAT_0043b9e0 + uVar7 + 1);\n          *pbVar12 = *pbVar12 \| 8;\n          uVar7 = uVar7 + 1;\n        } while (uVar7 < 0xff);\n        DAT_0043bae4 = FUN_00417d5d(CodePage);\n        DAT_0043b8cc = 1;\n      }\n      DAT_0043b8c0 = 0;\n      DAT_0043b8c4 = 0;\n      DAT_0043b8c8 = 0;\n      goto LAB_00417d02;\n    }\n    if (DAT_0043b8a0 == 0) {\n      return 0xffffffff;\n    }\n  }\n  FUN_00417d90();\nLAB_00417d02:\n  FUN_00417db9();\n  return 0;\n}\n\n |
| 393 | s:FUN_00417d13 | s:00417d13 | s:00417d13 | s:00417d5c | s:int FUN_00417d13(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00417d13(int param_1)\n\n{\n  int iVar1;\n  bool bVar2;\n  \n  if (param_1 == -2) {\n    DAT_0043b8a0 = 1;\n                    /* WARNING: Could not recover jumptable at 0x00417d2d. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n    iVar1 = GetOEMCP();\n    return iVar1;\n  }\n  if (param_1 == -3) {\n    DAT_0043b8a0 = 1;\n                    /* WARNING: Could not recover jumptable at 0x00417d42. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n    iVar1 = GetACP();\n    return iVar1;\n  }\n  bVar2 = param_1 == -4;\n  if (bVar2) {\n    param_1 = DAT_0043b67c;\n  }\n  DAT_0043b8a0 = (uint)bVar2;\n  return param_1;\n}\n\n |
| 394 | s:FUN_00417d5d | s:00417d5d | s:00417d5d | s:00417d8f | s:undefined4 FUN_00417d5d(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00417d5d(int param_1)\n\n{\n  if (param_1 == 0x3a4) {\n    return 0x411;\n  }\n  if (param_1 == 0x3a8) {\n    return 0x804;\n  }\n  if (param_1 == 0x3b5) {\n    return 0x412;\n  }\n  if (param_1 == 0x3b6) {\n    return 0x404;\n  }\n  return 0;\n}\n\n |
| 395 | s:FUN_00417d90 | s:00417d90 | s:00417d90 | s:00417db8 | s:undefined FUN_00417d90(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417d90(void)\n\n{\n  int iVar1;\n  undefined4 *puVar2;\n  \n  puVar2 = &DAT_0043b9e0;\n  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {\n    *puVar2 = 0;\n    puVar2 = puVar2 + 1;\n  }\n  *(undefined1 *)puVar2 = 0;\n  DAT_0043b8b4 = 0;\n  DAT_0043b8cc = 0;\n  DAT_0043bae4 = 0;\n  DAT_0043b8c0 = 0;\n  DAT_0043b8c4 = 0;\n  DAT_0043b8c8 = 0;\n  return;\n}\n\n |
| 396 | s:FUN_00417db9 | s:00417db9 | s:00417db9 | s:00417f3d | s:undefined FUN_00417db9(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417db9(void)\n\n{\n  byte *pbVar1;\n  BOOL BVar2;\n  uint uVar3;\n  char cVar4;\n  uint uVar5;\n  uint uVar6;\n  ushort *puVar7;\n  undefined1 uVar8;\n  BYTE *pBVar9;\n  CHAR *pCVar10;\n  WORD local_518 [256];\n  WCHAR local_318 [128];\n  WCHAR local_218 [128];\n  CHAR local_118 [256];\n  _cpinfo local_18;\n  \n  BVar2 = GetCPInfo(DAT_0043b8b4,&local_18);\n  if (BVar2 == 1) {\n    uVar3 = 0;\n    do {\n      local_118[uVar3] = (CHAR)uVar3;\n      uVar3 = uVar3 + 1;\n    } while (uVar3 < 0x100);\n    local_118[0] = ' ';\n    if (local_18.LeadByte[0] != 0) {\n      pBVar9 = local_18.LeadByte + 1;\n      do {\n        uVar3 = (uint)local_18.LeadByte[0];\n        if (uVar3 <= *pBVar9) {\n          uVar5 = (*pBVar9 - uVar3) + 1;\n          uVar6 = uVar5 >> 2;\n          pCVar10 = local_118 + uVar3;\n          while (uVar6 != 0) {\n            uVar6 = uVar6 - 1;\n            builtin_memcpy(pCVar10,"    ",4);\n            pCVar10 = pCVar10 + 4;\n          }\n          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {\n            *pCVar10 = ' ';\n            pCVar10 = pCVar10 + 1;\n          }\n        }\n        local_18.LeadByte[0] = pBVar9[1];\n        pBVar9 = pBVar9 + 2;\n      } while (local_18.LeadByte[0] != 0);\n    }\n    FUN_00416486(1,local_118,0x100,local_518,DAT_0043b8b4,DAT_0043bae4,0);\n    FUN_004138f4(DAT_0043bae4,0x100,local_118,0x100,local_218,0x100,DAT_0043b8b4,0);\n    FUN_004138f4(DAT_0043bae4,0x200,local_118,0x100,local_318,0x100,DAT_0043b8b4,0);\n    uVar3 = 0;\n    puVar7 = local_518;\n    do {\n      if ((*puVar7 & 1) == 0) {\n        if ((*puVar7 & 2) != 0) {\n          pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);\n          *pbVar1 = *pbVar1 \| 0x20;\n          uVar8 = *(undefined1 *)((int)local_318 + uVar3);\n          goto LAB_00417ec5;\n        }\n        (&DAT_0043b8e0)[uVar3] = 0;\n      }\n      else {\n        pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);\n        *pbVar1 = *pbVar1 \| 0x10;\n        uVar8 = *(undefined1 *)((int)local_218 + uVar3);\nLAB_00417ec5:\n        (&DAT_0043b8e0)[uVar3] = uVar8;\n      }\n      uVar3 = uVar3 + 1;\n      puVar7 = puVar7 + 1;\n    } while (uVar3 < 0x100);\n  }\n  else {\n    uVar3 = 0;\n    do {\n      if ((uVar3 < 0x41) \|\| (0x5a < uVar3)) {\n        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {\n          pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);\n          *pbVar1 = *pbVar1 \| 0x20;\n          cVar4 = (char)uVar3 + -0x20;\n          goto LAB_00417f0f;\n        }\n        (&DAT_0043b8e0)[uVar3] = 0;\n      }\n      else {\n        pbVar1 = (byte *)((int)&DAT_0043b9e0 + uVar3 + 1);\n        *pbVar1 = *pbVar1 \| 0x10;\n        cVar4 = (char)uVar3 + ' ';\nLAB_00417f0f:\n        (&DAT_0043b8e0)[uVar3] = cVar4;\n      }\n      uVar3 = uVar3 + 1;\n    } while (uVar3 < 0x100);\n  }\n  return;\n}\n\n |
| 397 | s:FUN_00417f3e | s:00417f3e | s:00417f3e | s:00417f59 | s:undefined FUN_00417f3e(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_00417f3e(void)\n\n{\n  if (DAT_0043cc48 == 0) {\n    FUN_00417b7a(-3);\n    DAT_0043cc48 = 1;\n  }\n  return;\n}\n\n |
| 398 | s:FUN_00417f5a | s:00417f5a | s:00417f5a | s:004180e0 | s:undefined4 FUN_00417f5a(uint * param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_00417f5a(uint *param_1,int param_2)\n\n{\n  uint *puVar1;\n  int iVar2;\n  int *piVar3;\n  size_t sVar4;\n  uint *lpName;\n  undefined1 *puVar5;\n  int *piVar6;\n  bool bVar7;\n  \n  if (param_1 == (uint *)0x0) {\n    return 0xffffffff;\n  }\n  puVar1 = FUN_004166d3(param_1,0x3d);\n  if (puVar1 == (uint *)0x0) {\n    return 0xffffffff;\n  }\n  if (param_1 == puVar1) {\n    return 0xffffffff;\n  }\n  bVar7 = *(char *)((int)puVar1 + 1) == '\\0';\n  if (DAT_0043b5f8 == DAT_0043b5fc) {\n    DAT_0043b5f8 = FUN_00418139(DAT_0043b5f8);\n  }\n  if (DAT_0043b5f8 == (int *)0x0) {\n    if ((param_2 == 0) \|\| (DAT_0043b600 == (undefined4 *)0x0)) {\n      if (bVar7) {\n        return 0;\n      }\n      DAT_0043b5f8 = _malloc(4);\n      if (DAT_0043b5f8 == (int *)0x0) {\n        return 0xffffffff;\n      }\n      *DAT_0043b5f8 = 0;\n      if (DAT_0043b600 == (undefined4 *)0x0) {\n        DAT_0043b600 = _malloc(4);\n        if (DAT_0043b600 == (undefined4 *)0x0) {\n          return 0xffffffff;\n        }\n        *DAT_0043b600 = 0;\n      }\n    }\n    else {\n      iVar2 = FUN_00415022();\n      if (iVar2 != 0) {\n        return 0xffffffff;\n      }\n    }\n  }\n  piVar3 = DAT_0043b5f8;\n  iVar2 = FUN_004180e1((uchar *)param_1,(int)puVar1 - (int)param_1);\n  if ((iVar2 < 0) \|\| (*piVar3 == 0)) {\n    if (bVar7) {\n      return 0;\n    }\n    if (iVar2 < 0) {\n      iVar2 = -iVar2;\n    }\n    piVar3 = FUN_004113d0(piVar3,(uint *)(iVar2 * 4 + 8));\n    if (piVar3 == (int *)0x0) {\n      return 0xffffffff;\n    }\n    piVar3[iVar2] = (int)param_1;\n    piVar3[iVar2 + 1] = 0;\n  }\n  else {\n    if (!bVar7) {\n      piVar3[iVar2] = (int)param_1;\n      goto LAB_0041808e;\n    }\n    piVar6 = piVar3 + iVar2;\n    FUN_00410427((LPVOID)piVar3[iVar2]);\n    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {\n      iVar2 = iVar2 + 1;\n      *piVar6 = piVar6[1];\n    }\n    piVar3 = FUN_004113d0(piVar3,(uint *)(iVar2 << 2));\n    if (piVar3 == (int *)0x0) goto LAB_0041808e;\n  }\n  DAT_0043b5f8 = piVar3;\nLAB_0041808e:\n  if (param_2 != 0) {\n    sVar4 = _strlen((char *)param_1);\n    lpName = _malloc(sVar4 + 2);\n    if (lpName != (uint *)0x0) {\n      FUN_00410ba0(lpName,param_1);\n      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);\n      *puVar5 = 0;\n      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));\n      FUN_00410427(lpName);\n    }\n  }\n  return 0;\n}\n\n |
| 399 | s:FUN_004180e1 | s:004180e1 | s:004180e1 | s:00418138 | s:int FUN_004180e1(uchar * param_1, size_t param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004180e1(uchar *param_1,size_t param_2)\n\n{\n  uchar *_Str2;\n  int iVar1;\n  int *piVar2;\n  \n  _Str2 = (uchar *)*DAT_0043b5f8;\n  piVar2 = DAT_0043b5f8;\n  while( true ) {\n    if (_Str2 == (uchar *)0x0) {\n      return -((int)piVar2 - (int)DAT_0043b5f8 >> 2);\n    }\n    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);\n    if ((iVar1 == 0) &&\n       ((*(char *)(*piVar2 + param_2) == '=' \|\| (*(char *)(*piVar2 + param_2) == '\\0')))) break;\n    _Str2 = (uchar *)piVar2[1];\n    piVar2 = piVar2 + 1;\n  }\n  return (int)piVar2 - (int)DAT_0043b5f8 >> 2;\n}\n\n |
| 400 | s:FUN_00418139 | s:00418139 | s:00418139 | s:0041819f | s:undefined4 * FUN_00418139(int * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 * __cdecl FUN_00418139(int *param_1)\n\n{\n  int iVar1;\n  int *piVar2;\n  undefined4 *puVar3;\n  uint *puVar4;\n  int iVar5;\n  undefined4 *puVar6;\n  \n  iVar5 = 0;\n  if (param_1 == (int *)0x0) {\n    return (undefined4 *)0x0;\n  }\n  iVar1 = *param_1;\n  piVar2 = param_1;\n  while (iVar1 != 0) {\n    piVar2 = piVar2 + 1;\n    iVar5 = iVar5 + 1;\n    iVar1 = *piVar2;\n  }\n  puVar3 = _malloc(iVar5 * 4 + 4);\n  if (puVar3 == (undefined4 *)0x0) {\n    __amsg_exit(9);\n  }\n  puVar4 = (uint *)*param_1;\n  puVar6 = puVar3;\n  while (puVar4 != (uint *)0x0) {\n    param_1 = param_1 + 1;\n    puVar4 = FUN_00418cec(puVar4);\n    *puVar6 = puVar4;\n    puVar6 = puVar6 + 1;\n    puVar4 = (uint *)*param_1;\n  }\n  *puVar6 = 0;\n  return puVar3;\n}\n\n |
| 401 | s:FUN_004181a0 | s:004181a0 | s:004181a0 | s:004181b0 | s:undefined FUN_004181a0(byte param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004181a0(byte param_1)\n\n{\n  FUN_004181b1(param_1,0,4);\n  return;\n}\n\n |
| 402 | s:FUN_004181b1 | s:004181b1 | s:004181b1 | s:004181e1 | s:undefined4 FUN_004181b1(byte param_1, uint param_2, byte param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004181b1(byte param_1,uint param_2,byte param_3)\n\n{\n  uint uVar1;\n  \n  if ((*(byte *)((int)&DAT_0043b9e0 + param_1 + 1) & param_3) == 0) {\n    if (param_2 == 0) {\n      uVar1 = 0;\n    }\n    else {\n      uVar1 = *(ushort *)(&DAT_0041da42 + (uint)param_1 * 2) & param_2;\n    }\n    if (uVar1 == 0) {\n      return 0;\n    }\n  }\n  return 1;\n}\n\n |
| 403 | s:FUN_004181e2 | s:004181e2 | s:004181e2 | s:0041826a | s:int FUN_004181e2(undefined4 param_1, undefined4 param_2, undefined4 param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_004181e2(undefined4 param_1,undefined4 param_2,undefined4 param_3)\n\n{\n  HMODULE hModule;\n  int iVar1;\n  \n  iVar1 = 0;\n  if (DAT_0043b8a4 == (FARPROC)0x0) {\n    hModule = LoadLibraryA("user32.dll");\n    if (hModule != (HMODULE)0x0) {\n      DAT_0043b8a4 = GetProcAddress(hModule,"MessageBoxA");\n      if (DAT_0043b8a4 != (FARPROC)0x0) {\n        DAT_0043b8a8 = GetProcAddress(hModule,"GetActiveWindow");\n        DAT_0043b8ac = GetProcAddress(hModule,"GetLastActivePopup");\n        goto LAB_00418231;\n      }\n    }\n    iVar1 = 0;\n  }\n  else {\nLAB_00418231:\n    if (DAT_0043b8a8 != (FARPROC)0x0) {\n      iVar1 = (*DAT_0043b8a8)();\n      if ((iVar1 != 0) && (DAT_0043b8ac != (FARPROC)0x0)) {\n        iVar1 = (*DAT_0043b8ac)(iVar1);\n      }\n    }\n    iVar1 = (*DAT_0043b8a4)(iVar1,param_1,param_2,param_3);\n  }\n  return iVar1;\n}\n\n |
| 404 | s:FUN_0041826b | s:0041826b | s:0041826b | s:004183b0 | s:int FUN_0041826b(uint param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_0041826b(uint param_1,int param_2)\n\n{\n  DWORD DVar1;\n  DWORD DVar2;\n  int iVar3;\n  DWORD DVar4;\n  int iVar5;\n  HANDLE hFile;\n  BOOL BVar6;\n  undefined1 unaff_BP;\n  int iVar7;\n  char local_1004 [4060];\n  undefined4 uStackY_28;\n  \n  FUN_004165d0(unaff_BP);\n  iVar7 = 0;\n  if ((param_1 < DAT_0043cc20) &&\n     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {\n    DVar1 = FUN_00411c35(param_1,0,1);\n    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00411c35(param_1,0,2), DVar2 != 0xffffffff)) {\n      DVar2 = param_2 - DVar2;\n      if ((int)DVar2 < 1) {\n        if ((int)DVar2 < 0) {\n          FUN_00411c35(param_1,param_2,0);\n          hFile = (HANDLE)FUN_00415c31(param_1);\n          BVar6 = SetEndOfFile(hFile);\n          iVar7 = (BVar6 != 0) - 1;\n          if (iVar7 == -1) {\n            DAT_0043b5d0 = 0xd;\n            DAT_0043b5d4 = GetLastError();\n          }\n        }\n      }\n      else {\n        _memset(local_1004,0,0x1000);\n        uStackY_28 = 0x4182fb;\n        iVar3 = FUN_00418d17(param_1,0x8000);\n        do {\n          DVar4 = 0x1000;\n          if ((int)DVar2 < 0x1000) {\n            DVar4 = DVar2;\n          }\n          iVar5 = FUN_00411de4(param_1,local_1004,DVar4);\n          if (iVar5 == -1) {\n            if (DAT_0043b5d4 == 5) {\n              DAT_0043b5d0 = 0xd;\n            }\n            iVar7 = -1;\n            break;\n          }\n          DVar2 = DVar2 - iVar5;\n        } while (0 < (int)DVar2);\n        FUN_00418d17(param_1,iVar3);\n      }\n      FUN_00411c35(param_1,DVar1,0);\n      return iVar7;\n    }\n  }\n  else {\n    DAT_0043b5d0 = 9;\n  }\n  return -1;\n}\n\n |
| 405 | s:_strrchr | s:004183c0 | s:004183c0 | s:004183e6 | s:char * _strrchr(char * _Str, int _Ch) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    _strrchr\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nchar * __cdecl _strrchr(char *_Str,int _Ch)\n\n{\n  char cVar1;\n  int iVar2;\n  char *pcVar4;\n  char *pcVar3;\n  \n  iVar2 = -1;\n  do {\n    pcVar4 = _Str;\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    pcVar4 = _Str + 1;\n    cVar1 = *_Str;\n    _Str = pcVar4;\n  } while (cVar1 != '\\0');\n  iVar2 = -(iVar2 + 1);\n  pcVar4 = pcVar4 + -1;\n  do {\n    pcVar3 = pcVar4;\n    if (iVar2 == 0) break;\n    iVar2 = iVar2 + -1;\n    pcVar3 = pcVar4 + -1;\n    cVar1 = *pcVar4;\n    pcVar4 = pcVar3;\n  } while ((char)_Ch != cVar1);\n  pcVar3 = pcVar3 + 1;\n  if (*pcVar3 != (char)_Ch) {\n    pcVar3 = (char *)0x0;\n  }\n  return pcVar3;\n}\n\n |
| 406 | s:FUN_004183e7 | s:004183e7 | s:004183e7 | s:00418407 | s:undefined4 FUN_004183e7(uint param_1, uint param_2, uint * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004183e7(uint param_1,uint param_2,uint *param_3)\n\n{\n  uint uVar1;\n  undefined4 uVar2;\n  \n  uVar2 = 0;\n  uVar1 = param_1 + param_2;\n  if ((uVar1 < param_1) \|\| (uVar1 < param_2)) {\n    uVar2 = 1;\n  }\n  *param_3 = uVar1;\n  return uVar2;\n}\n\n |
| 407 | s:___add_12 | s:00418408 | s:00418408 | s:00418465 | s:undefined ___add_12(uint * param_1, uint * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    ___add_12\n   \n   Library: Visual Studio 2003 Release */\n\nvoid __cdecl ___add_12(uint *param_1,uint *param_2)\n\n{\n  int iVar1;\n  \n  iVar1 = FUN_004183e7(*param_1,*param_2,param_1);\n  if (iVar1 != 0) {\n    iVar1 = FUN_004183e7(param_1[1],1,param_1 + 1);\n    if (iVar1 != 0) {\n      param_1[2] = param_1[2] + 1;\n    }\n  }\n  iVar1 = FUN_004183e7(param_1[1],param_2[1],param_1 + 1);\n  if (iVar1 != 0) {\n    param_1[2] = param_1[2] + 1;\n  }\n  FUN_004183e7(param_1[2],param_2[2],param_1 + 2);\n  return;\n}\n\n |
| 408 | s:FUN_00418466 | s:00418466 | s:00418466 | s:00418493 | s:undefined FUN_00418466(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418466(uint *param_1)\n\n{\n  uint uVar1;\n  uint uVar2;\n  \n  uVar1 = *param_1;\n  uVar2 = param_1[1];\n  *param_1 = uVar1 * 2;\n  param_1[1] = uVar2 * 2 \| uVar1 >> 0x1f;\n  param_1[2] = param_1[2] << 1 \| uVar2 >> 0x1f;\n  return;\n}\n\n |
| 409 | s:FUN_00418494 | s:00418494 | s:00418494 | s:004184c0 | s:undefined FUN_00418494(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418494(uint *param_1)\n\n{\n  uint uVar1;\n  \n  uVar1 = param_1[1];\n  param_1[1] = uVar1 >> 1 \| param_1[2] << 0x1f;\n  param_1[2] = param_1[2] >> 1;\n  *param_1 = *param_1 >> 1 \| uVar1 << 0x1f;\n  return;\n}\n\n |
| 410 | s:FUN_004184c1 | s:004184c1 | s:004184c1 | s:00418587 | s:undefined FUN_004184c1(char * param_1, int param_2, uint * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004184c1(char *param_1,int param_2,uint *param_3)\n\n{\n  uint *puVar1;\n  uint local_14;\n  uint local_10;\n  uint local_c;\n  int local_8;\n  \n  puVar1 = param_3;\n  local_8 = 0x404e;\n  *param_3 = 0;\n  param_3[1] = 0;\n  param_3[2] = 0;\n  if (param_2 != 0) {\n    param_3 = (uint *)param_2;\n    do {\n      local_14 = *puVar1;\n      local_10 = puVar1[1];\n      local_c = puVar1[2];\n      FUN_00418466(puVar1);\n      FUN_00418466(puVar1);\n      ___add_12(puVar1,&local_14);\n      FUN_00418466(puVar1);\n      local_10 = 0;\n      local_c = 0;\n      local_14 = (uint)*param_1;\n      ___add_12(puVar1,&local_14);\n      param_1 = param_1 + 1;\n      param_3 = (uint *)((int)param_3 + -1);\n    } while (param_3 != (uint *)0x0);\n  }\n  while (puVar1[2] == 0) {\n    puVar1[2] = puVar1[1] >> 0x10;\n    local_8 = local_8 + 0xfff0;\n    puVar1[1] = *puVar1 >> 0x10 \| puVar1[1] << 0x10;\n    *puVar1 = *puVar1 << 0x10;\n  }\n  while ((puVar1[2] & 0x8000) == 0) {\n    FUN_00418466(puVar1);\n    local_8 = local_8 + 0xffff;\n  }\n  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;\n  return;\n}\n\n |
| 411 | s:FUN_00418588 | s:00418588 | s:00418588 | s:00418a28 | s:undefined4 FUN_00418588(void * this, ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7) | a:8 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __thiscall\nFUN_00418588(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,\n            int param_6,int param_7)\n\n{\n  uint uVar1;\n  char *pcVar2;\n  int iVar3;\n  byte bVar4;\n  byte *pbVar5;\n  byte *pbVar6;\n  int iVar7;\n  byte *pbVar8;\n  char local_60 [23];\n  char local_49;\n  undefined4 local_44;\n  undefined2 uStack_40;\n  byte *local_3e;\n  ushort local_3a;\n  int local_34;\n  int local_30;\n  undefined4 local_2c;\n  int local_28;\n  int local_24;\n  byte *local_20;\n  int local_1c;\n  undefined4 local_18;\n  int local_14;\n  char *local_10;\n  int local_c;\n  uint local_8;\n  \n  local_10 = local_60;\n  local_2c = 0;\n  local_1c = 1;\n  local_8 = 0;\n  local_14 = 0;\n  local_28 = 0;\n  local_24 = 0;\n  local_30 = 0;\n  local_34 = 0;\n  local_20 = (byte *)0x0;\n  local_c = 0;\n  local_18 = 0;\n  pbVar5 = param_3;\n  while( true ) {\n    bVar4 = *pbVar5;\n    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar4);\n    if ((((bVar4 != 0x20) && (bVar4 != 9)) && (bVar4 != 10)) && (bVar4 != 0xd)) break;\n    pbVar5 = pbVar5 + 1;\n  }\n  iVar7 = 0;\nLAB_004185df:\n  iVar3 = 1;\n  bVar4 = *pbVar5;\n  pbVar6 = pbVar5 + 1;\n  switch(iVar7) {\n  case 0:\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) {\nLAB_004185fc:\n      iVar7 = 3;\n      goto LAB_00418820;\n    }\n    if (bVar4 == DAT_0041dc48) goto LAB_0041860b;\n    if (bVar4 == 0x2b) {\n      local_2c = 0;\n      iVar7 = 2;\n      pbVar5 = pbVar6;\n    }\n    else if (bVar4 == 0x2d) {\n      local_2c = 0x8000;\n      iVar7 = 2;\n      pbVar5 = pbVar6;\n    }\n    else {\n      if (bVar4 != 0x30) goto LAB_004188fb;\nLAB_004186bb:\n      iVar7 = iVar3;\n      pbVar5 = pbVar6;\n    }\n    goto LAB_004185df;\n  case 1:\n    if (('0' < (char)bVar4) && (local_14 = iVar3, (char)bVar4 < ':')) goto LAB_004185fc;\n    local_14 = iVar3;\n    if (bVar4 == DAT_0041dc48) goto LAB_00418716;\n    if ((bVar4 == 0x2b) \|\| (bVar4 == 0x2d)) goto LAB_00418690;\n    if (bVar4 == 0x30) goto LAB_004186bb;\n    goto LAB_00418669;\n  case 2:\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_004185fc;\n    if (bVar4 != DAT_0041dc48) {\n      if (bVar4 == 0x30) goto LAB_004186bb;\n      goto LAB_00418870;\n    }\nLAB_0041860b:\n    iVar7 = 5;\n    break;\n  case 3:\n    local_14 = iVar3;\n    while( true ) {\n      if (DAT_0041dc44 < 2) {\n        uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;\n        this = PTR_DAT_0041da38;\n      }\n      else {\n        pbVar5 = (byte *)0x4;\n        uVar1 = FUN_00413847(this,(uint)bVar4,4);\n        this = pbVar5;\n      }\n      if (uVar1 == 0) break;\n      if (local_8 < 0x19) {\n        local_8 = local_8 + 1;\n        pcVar2 = local_10 + 1;\n        *local_10 = bVar4 - 0x30;\n        local_10 = pcVar2;\n      }\n      else {\n        local_c = local_c + 1;\n      }\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\n    if (bVar4 != DAT_0041dc48) goto LAB_0041877d;\nLAB_00418716:\n    iVar7 = 4;\n    pbVar5 = pbVar6;\n    goto LAB_004185df;\n  case 4:\n    local_28 = iVar3;\n    local_14 = iVar3;\n    if (local_8 == 0) {\n      while (bVar4 == 0x30) {\n        local_c = local_c + -1;\n        bVar4 = *pbVar6;\n        pbVar6 = pbVar6 + 1;\n      }\n    }\n    while( true ) {\n      if (DAT_0041dc44 < 2) {\n        uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;\n        this = PTR_DAT_0041da38;\n      }\n      else {\n        pbVar5 = (byte *)0x4;\n        uVar1 = FUN_00413847(this,(uint)bVar4,4);\n        this = pbVar5;\n      }\n      if (uVar1 == 0) break;\n      if (local_8 < 0x19) {\n        local_8 = local_8 + 1;\n        local_c = local_c + -1;\n        pcVar2 = local_10 + 1;\n        *local_10 = bVar4 - 0x30;\n        local_10 = pcVar2;\n      }\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\nLAB_0041877d:\n    if ((bVar4 == 0x2b) \|\| (bVar4 == 0x2d)) {\nLAB_00418690:\n      pbVar6 = pbVar6 + -1;\n      iVar7 = 0xb;\n    }\n    else {\nLAB_00418669:\n      if (((char)bVar4 < 'D') \|\|\n         (('E' < (char)bVar4 && (((char)bVar4 < 'd' \|\| ('e' < (char)bVar4)))))) goto LAB_004188fb;\n      iVar7 = 6;\n    }\n    break;\n  case 5:\n    if (DAT_0041dc44 < 2) {\n      uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;\n      this = PTR_DAT_0041da38;\n      local_28 = iVar3;\n    }\n    else {\n      pbVar5 = (byte *)0x4;\n      local_28 = iVar3;\n      uVar1 = FUN_00413847(this,(uint)bVar4,4);\n      this = pbVar5;\n    }\n    if (uVar1 != 0) {\n      iVar7 = 4;\n      goto LAB_00418821;\n    }\nLAB_00418870:\n    pbVar6 = param_3;\n    goto LAB_00418900;\n  case 6:\n    this = pbVar5 + -1;\n    param_3 = this;\n    if (('0' < (char)bVar4) && ((char)bVar4 < ':')) goto LAB_0041881e;\n    if (bVar4 == 0x2b) goto LAB_00418856;\n    if (bVar4 == 0x2d) goto LAB_0041884a;\n    if (bVar4 != 0x30) goto LAB_004188fe;\nLAB_004187ef:\n    iVar7 = 8;\n    break;\n  case 7:\n    if (((char)bVar4 < '1') \|\| ('9' < (char)bVar4)) {\n      if (bVar4 == 0x30) goto LAB_004187ef;\n      goto LAB_00418870;\n    }\n    goto LAB_0041881e;\n  case 8:\n    while (bVar4 == 0x30) {\n      bVar4 = *pbVar6;\n      pbVar6 = pbVar6 + 1;\n    }\n    local_24 = iVar3;\n    if (((char)bVar4 < '1') \|\| ('9' < (char)bVar4)) goto LAB_004188fb;\nLAB_0041881e:\n    iVar7 = 9;\nLAB_00418820:\nLAB_00418821:\n    pbVar5 = pbVar6 + -1;\n    goto LAB_004185df;\n  case 9:\n    local_24 = 1;\n    pbVar5 = (byte *)0x0;\n    goto LAB_00418881;\n  default:\n    goto switchD_004185eb_caseD_a;\n  case 0xb:\n    if (param_7 != 0) {\n      param_3 = pbVar5;\n      if (bVar4 == 0x2b) {\nLAB_00418856:\n        iVar7 = 7;\n        this = param_3;\n        break;\n      }\n      if (bVar4 != 0x2d) {\nLAB_004188fe:\n        pbVar6 = param_3;\n        goto LAB_00418900;\n      }\nLAB_0041884a:\n      local_1c = -1;\n      iVar7 = 7;\n      this = param_3;\n      pbVar5 = pbVar6;\n      goto LAB_004185df;\n    }\n    iVar7 = 10;\n    pbVar6 = pbVar5;\nswitchD_004185eb_caseD_a:\n    pbVar5 = pbVar6;\n    if (iVar7 == 10) goto LAB_00418900;\n    goto LAB_004185df;\n  }\n  pbVar5 = pbVar6;\n  goto LAB_004185df;\nLAB_00418881:\n  if (DAT_0041dc44 < 2) {\n    uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;\n    this = PTR_DAT_0041da38;\n  }\n  else {\n    pbVar8 = (byte *)0x4;\n    uVar1 = FUN_00413847(this,(uint)bVar4,4);\n    this = pbVar8;\n  }\n  if (uVar1 == 0) goto LAB_004188c8;\n  this = (void *)(int)(char)bVar4;\n  pbVar5 = (byte *)((int)this + (int)pbVar5 * 10 + -0x30);\n  if (0x1450 < (int)pbVar5) goto LAB_004188c3;\n  bVar4 = *pbVar6;\n  pbVar6 = pbVar6 + 1;\n  goto LAB_00418881;\nLAB_004188c3:\n  pbVar5 = (byte *)0x1451;\nLAB_004188c8:\n  local_20 = pbVar5;\n  while( true ) {\n    if (DAT_0041dc44 < 2) {\n      uVar1 = (byte)PTR_DAT_0041da38[(uint)bVar4 * 2] & 4;\n      this = PTR_DAT_0041da38;\n    }\n    else {\n      pbVar5 = (byte *)0x4;\n      uVar1 = FUN_00413847(this,(uint)bVar4,4);\n      this = pbVar5;\n    }\n    if (uVar1 == 0) break;\n    bVar4 = *pbVar6;\n    pbVar6 = pbVar6 + 1;\n  }\nLAB_004188fb:\n  pbVar6 = pbVar6 + -1;\nLAB_00418900:\n  *param_2 = (int)pbVar6;\n  if (local_14 == 0) {\n    local_44._0_2_ = 0;\n    local_3a = 0;\n    local_3e = (byte *)0x0;\n    param_3 = (byte *)0x0;\n    local_18 = 4;\n    goto LAB_00418a0e;\n  }\n  if (local_8 < 0x19) {\n    pcVar2 = local_10;\n  }\n  else {\n    if ('\\x04' < local_49) {\n      local_49 = local_49 + '\\x01';\n    }\n    local_8 = 0x18;\n    local_c = local_c + 1;\n    pcVar2 = local_10 + -1;\n  }\n  if (local_8 == 0) {\n    local_44._0_2_ = 0;\n    local_3a = 0;\n    local_3e = (byte *)0x0;\n    param_3 = (byte *)0x0;\n  }\n  else {\n    while (pcVar2 = pcVar2 + -1, *pcVar2 == '\\0') {\n      local_8 = local_8 - 1;\n      local_c = local_c + 1;\n    }\n    FUN_004184c1(local_60,local_8,&local_44);\n    pbVar5 = local_20;\n    if (local_1c < 0) {\n      pbVar5 = (byte *)-(int)local_20;\n    }\n    pbVar5 = pbVar5 + local_c;\n    if (local_24 == 0) {\n      pbVar5 = pbVar5 + param_5;\n    }\n    if (local_28 == 0) {\n      pbVar5 = pbVar5 + -param_6;\n    }\n    if ((int)pbVar5 < 0x1451) {\n      if (-0x1451 < (int)pbVar5) {\n        FUN_00418fad(&local_44,(uint)pbVar5,param_4);\n        param_3 = (byte *)CONCAT22(uStack_40,local_44._2_2_);\n        goto LAB_00418993;\n      }\n      local_34 = 1;\n    }\n    else {\n      local_30 = 1;\n    }\n    local_3a = (ushort)param_3;\n    local_3e = param_3;\n    local_44._0_2_ = local_3a;\n  }\nLAB_00418993:\n  if (local_30 == 0) {\n    if (local_34 != 0) {\n      local_44._0_2_ = 0;\n      local_3a = 0;\n      local_3e = (byte *)0x0;\n      param_3 = (byte *)0x0;\n      local_18 = 1;\n    }\n  }\n  else {\n    param_3 = (byte *)0x0;\n    local_3a = 0x7fff;\n    local_3e = (byte *)0x80000000;\n    local_44._0_2_ = 0;\n    local_18 = 2;\n  }\nLAB_00418a0e:\n  *(byte **)(param_1 + 3) = local_3e;\n  *(byte **)(param_1 + 1) = param_3;\n  param_1[5] = local_3a \| (ushort)local_2c;\n  *param_1 = (ushort)local_44;\n  return local_18;\n}\n\n |
| 412 | s:FUN_00418a59 | s:00418a59 | s:00418a59 | s:00418ceb | s:undefined4 FUN_00418a59(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6) | a:6 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl\nFUN_00418a59(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)\n\n{\n  short *psVar1;\n  uint uVar2;\n  short *psVar3;\n  char cVar4;\n  uint uVar5;\n  short *psVar6;\n  short *psVar7;\n  short sVar8;\n  int iVar9;\n  int iVar10;\n  char *pcVar11;\n  undefined1 local_20;\n  undefined1 local_1f;\n  undefined1 local_1e;\n  undefined1 local_1d;\n  undefined1 local_1c;\n  undefined1 local_1b;\n  undefined1 local_1a;\n  undefined1 local_19;\n  undefined1 local_18;\n  undefined1 local_17;\n  undefined1 local_16;\n  undefined1 local_15;\n  undefined2 local_14;\n  undefined4 local_12;\n  undefined4 local_e;\n  undefined1 local_a;\n  char cStack_9;\n  undefined4 local_8;\n  \n  psVar3 = param_6;\n  uVar5 = param_3 & 0x7fff;\n  local_20 = 0xcc;\n  local_1f = 0xcc;\n  local_1e = 0xcc;\n  local_1d = 0xcc;\n  local_1c = 0xcc;\n  local_1b = 0xcc;\n  local_1a = 0xcc;\n  local_19 = 0xcc;\n  local_18 = 0xcc;\n  local_17 = 0xcc;\n  local_16 = 0xfb;\n  local_15 = 0x3f;\n  local_8 = 1;\n  if ((param_3 & 0x8000) == 0) {\n    *(undefined1 *)(param_6 + 1) = 0x20;\n  }\n  else {\n    *(undefined1 *)(param_6 + 1) = 0x2d;\n  }\n  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {\nLAB_00418ad0:\n    *psVar3 = 0;\n    *(undefined1 *)(psVar3 + 1) = 0x20;\n    *(undefined1 *)((int)psVar3 + 3) = 1;\n    *(undefined1 *)(psVar3 + 2) = 0x30;\n  }\n  else {\n    if ((short)uVar5 == 0x7fff) {\n      *param_6 = 1;\n      if (((param_2 == 0x80000000) && (param_1 == 0)) \|\| ((param_2 & 0x40000000) != 0)) {\n        if (((param_3 & 0x8000) == 0) \|\| (param_2 != 0xc0000000)) {\n          if ((param_2 != 0x80000000) \|\| (param_1 != 0)) goto LAB_00418b4e;\n          pcVar11 = "1#INF";\n        }\n        else {\n          if (param_1 != 0) {\nLAB_00418b4e:\n            pcVar11 = "1#QNAN";\n            goto LAB_00418b53;\n          }\n          pcVar11 = "1#IND";\n        }\n        FUN_00410ba0((uint *)(param_6 + 2),(uint *)pcVar11);\n        *(undefined1 *)((int)psVar3 + 3) = 5;\n      }\n      else {\n        pcVar11 = "1#SNAN";\nLAB_00418b53:\n        FUN_00410ba0((uint *)(param_6 + 2),(uint *)pcVar11);\n        *(undefined1 *)((int)psVar3 + 3) = 6;\n      }\n      local_8 = 0;\n      goto LAB_00418cbf;\n    }\n    local_14 = 0;\n    local_a = (undefined1)uVar5;\n    cStack_9 = (char)(uVar5 >> 8);\n    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>\n                   0x10);\n    local_e = param_2;\n    local_12 = param_1;\n    FUN_00418fad((int *)&local_14,-(int)sVar8,1);\n    if (0x3ffe < CONCAT11(cStack_9,local_a)) {\n      sVar8 = sVar8 + 1;\n      FUN_00418d8d((int *)&local_14,(int *)&local_20);\n    }\n    *psVar3 = sVar8;\n    if ((param_5 & 1) == 0) {\n      iVar10 = param_4;\n    }\n    else {\n      iVar10 = param_4 + sVar8;\n      if (param_4 + sVar8 < 1) goto LAB_00418ad0;\n    }\n    if (0x15 < iVar10) {\n      iVar10 = 0x15;\n    }\n    iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;\n    local_a = 0;\n    cStack_9 = '\\0';\n    param_6 = (short *)0x8;\n    do {\n      FUN_00418466((uint *)&local_14);\n      param_6 = (short *)((int)param_6 + -1);\n    } while (param_6 != (short *)0x0);\n    if (iVar9 < 0) {\n      param_6 = (short *)0x0;\n      for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {\n        FUN_00418494((uint *)&local_14);\n      }\n    }\n    param_4 = iVar10 + 1;\n    psVar6 = psVar3 + 2;\n    if (0 < param_4) {\n      param_6 = psVar6;\n      uVar5 = local_12;\n      uVar2 = local_e;\n      do {\n        local_e._2_2_ = (undefined2)(uVar2 >> 0x10);\n        local_e._0_2_ = (undefined2)uVar2;\n        local_12._2_2_ = (undefined2)(uVar5 >> 0x10);\n        local_12._0_2_ = (undefined2)uVar5;\n        param_1 = CONCAT22((undefined2)local_12,local_14);\n        param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);\n        param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));\n        local_12 = uVar5;\n        local_e = uVar2;\n        FUN_00418466((uint *)&local_14);\n        FUN_00418466((uint *)&local_14);\n        ___add_12((uint *)&local_14,&param_1);\n        FUN_00418466((uint *)&local_14);\n        cVar4 = cStack_9;\n        cStack_9 = '\\0';\n        psVar6 = (short *)((int)param_6 + 1);\n        param_4 = param_4 + -1;\n        *(char *)param_6 = cVar4 + '0';\n        param_6 = psVar6;\n        uVar5 = local_12;\n        uVar2 = local_e;\n      } while (param_4 != 0);\n    }\n    psVar7 = psVar6 + -1;\n    psVar1 = psVar3 + 2;\n    if ('4' < *(char *)((int)psVar6 + -1)) {\n      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {\n        if ((char)*psVar7 != '9') {\n          if (psVar1 <= psVar7) goto LAB_00418cab;\n          break;\n        }\n        *(char *)psVar7 = '0';\n      }\n      psVar7 = (short *)((int)psVar7 + 1);\n      *psVar3 = *psVar3 + 1;\nLAB_00418cab:\n      *(char *)psVar7 = (char)*psVar7 + '\\x01';\nLAB_00418cad:\n      cVar4 = ((char)psVar7 - (char)psVar3) + -3;\n      *(char *)((int)psVar3 + 3) = cVar4;\n      *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;\n      goto LAB_00418cbf;\n    }\n    for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {\n      if ((char)*psVar7 != '0') {\n        if (psVar1 <= psVar7) goto LAB_00418cad;\n        break;\n      }\n    }\n    *psVar3 = 0;\n    *(undefined1 *)(psVar3 + 1) = 0x20;\n    *(undefined1 *)((int)psVar3 + 3) = 1;\n    *(char *)psVar1 = '0';\n  }\n  *(undefined1 *)((int)psVar3 + 5) = 0;\n  local_8 = 1;\nLAB_00418cbf:\n  return local_8;\n}\n\n |
| 413 | s:FUN_00418cec | s:00418cec | s:00418cec | s:00418d16 | s:uint * FUN_00418cec(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint * __cdecl FUN_00418cec(uint *param_1)\n\n{\n  size_t sVar1;\n  uint *puVar2;\n  \n  if (param_1 != (uint *)0x0) {\n    sVar1 = _strlen((char *)param_1);\n    puVar2 = _malloc(sVar1 + 1);\n    if (puVar2 != (uint *)0x0) {\n      puVar2 = FUN_00410ba0(puVar2,param_1);\n      return puVar2;\n    }\n  }\n  return (uint *)0x0;\n}\n\n |
| 414 | s:FUN_00418d17 | s:00418d17 | s:00418d17 | s:00418d8c | s:int FUN_00418d17(uint param_1, int param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nint __cdecl FUN_00418d17(uint param_1,int param_2)\n\n{\n  byte bVar1;\n  byte bVar2;\n  \n  if (param_1 < DAT_0043cc20) {\n    bVar1 = *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);\n    if ((bVar1 & 1) != 0) {\n      if (param_2 == 0x8000) {\n        bVar2 = bVar1 & 0x7f;\n      }\n      else {\n        if (param_2 != 0x4000) {\n          DAT_0043b5d0 = 0x16;\n          return -1;\n        }\n        bVar2 = bVar1 \| 0x80;\n      }\n      *(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;\n      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;\n    }\n  }\n  DAT_0043b5d0 = 9;\n  return -1;\n}\n\n |
| 415 | s:FUN_00418d8d | s:00418d8d | s:00418d8d | s:00418fac | s:undefined FUN_00418d8d(int * param_1, int * param_2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418d8d(int *param_1,int *param_2)\n\n{\n  int *piVar1;\n  short sVar2;\n  int iVar3;\n  int *piVar4;\n  int *piVar5;\n  ushort uVar6;\n  uint uVar7;\n  int iVar8;\n  ushort uVar9;\n  uint uVar10;\n  ushort uVar11;\n  byte local_28;\n  undefined1 uStack_27;\n  undefined2 uStack_26;\n  short local_24;\n  undefined2 uStack_22;\n  undefined2 local_20;\n  undefined1 uStack_1e;\n  byte bStack_1d;\n  int *local_1c;\n  int local_18;\n  int local_14;\n  ushort *local_10;\n  ushort *local_c;\n  short *local_8;\n  \n  piVar5 = param_2;\n  piVar4 = param_1;\n  local_18 = 0;\n  local_28 = 0;\n  uStack_27 = 0;\n  uStack_26 = 0;\n  local_24 = 0;\n  uStack_22 = 0;\n  local_20 = 0;\n  uStack_1e = 0;\n  bStack_1d = 0;\n  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;\n  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;\n  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;\n  uVar6 = (ushort)uVar7;\n  piVar1 = (int *)(uVar10 + uVar7);\n  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {\n    if ((ushort)piVar1 < 0x3fc0) {\nLAB_00418e30:\n      piVar4[2] = 0;\n      piVar4[1] = 0;\n      *piVar4 = 0;\n      return;\n    }\n    if (((uVar6 != 0) \|\| (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) \|\|\n       ((uVar6 = 0, param_1[1] != 0 \|\| (*param_1 != 0)))) {\n      param_1 = piVar1;\n      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))\n         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_00418e30;\n      local_14 = 0;\n      local_8 = &local_24;\n      param_2 = (int *)0x5;\n      do {\n        if (0 < (int)param_2) {\n          local_c = (ushort *)(local_14 * 2 + (int)piVar4);\n          local_10 = (ushort *)(piVar5 + 2);\n          local_1c = param_2;\n          do {\n            iVar8 = FUN_004183e7(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,\n                                 (uint *)(local_8 + -2));\n            if (iVar8 != 0) {\n              *local_8 = *local_8 + 1;\n            }\n            local_c = local_c + 1;\n            local_10 = local_10 + -1;\n            local_1c = (int *)((int)local_1c + -1);\n          } while (local_1c != (int *)0x0);\n        }\n        local_8 = local_8 + 1;\n        local_14 = local_14 + 1;\n        param_2 = (int *)((int)param_2 + -1);\n      } while (0 < (int)param_2);\n      param_1 = (int *)((int)param_1 + 0xc002);\n      if ((short)(ushort)param_1 < 1) {\nLAB_00418ee4:\n        param_1._0_2_ = (ushort)param_1 - 1;\n        if ((short)(ushort)param_1 < 0) {\n          iVar8 = -(int)(short)(ushort)param_1;\n          param_1._0_2_ = (ushort)param_1 + (short)iVar8;\n          do {\n            if ((local_28 & 1) != 0) {\n              local_18 = local_18 + 1;\n            }\n            FUN_00418494((uint *)&local_28);\n            iVar8 = iVar8 + -1;\n          } while (iVar8 != 0);\n          if (local_18 != 0) {\n            local_28 = local_28 \| 1;\n          }\n        }\n      }\n      else {\n        do {\n          if ((bStack_1d & 0x80) != 0) break;\n          FUN_00418466((uint *)&local_28);\n          param_1 = (int *)((int)param_1 + 0xffff);\n        } while (0 < (short)(ushort)param_1);\n        if ((short)(ushort)param_1 < 1) goto LAB_00418ee4;\n      }\n      if ((0x8000 < CONCAT11(uStack_27,local_28)) \|\|\n         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),\n         iVar8 = CONCAT22(local_24,uStack_26),\n         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {\n        if (CONCAT22(local_24,uStack_26) == -1) {\n          iVar8 = 0;\n          if (CONCAT22(local_20,uStack_22) == -1) {\n            if (CONCAT11(bStack_1d,uStack_1e) == -1) {\n              param_1._0_2_ = (ushort)param_1 + 1;\n              sVar2 = -0x8000;\n              iVar3 = 0;\n              iVar8 = 0;\n            }\n            else {\n              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;\n              iVar3 = 0;\n              iVar8 = 0;\n            }\n          }\n          else {\n            sVar2 = CONCAT11(bStack_1d,uStack_1e);\n            iVar3 = CONCAT22(local_20,uStack_22) + 1;\n          }\n        }\n        else {\n          iVar8 = CONCAT22(local_24,uStack_26) + 1;\n          sVar2 = CONCAT11(bStack_1d,uStack_1e);\n          iVar3 = CONCAT22(local_20,uStack_22);\n        }\n      }\n      local_24 = (short)((uint)iVar8 >> 0x10);\n      uStack_26 = (undefined2)iVar8;\n      local_20 = (undefined2)((uint)iVar3 >> 0x10);\n      uStack_22 = (undefined2)iVar3;\n      bStack_1d = (byte)((ushort)sVar2 >> 8);\n      uStack_1e = (undefined1)sVar2;\n      if (0x7ffe < (ushort)param_1) goto LAB_00418f8d;\n      uVar6 = (ushort)param_1 \| uVar11;\n      *(undefined2 *)piVar4 = uStack_26;\n      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);\n      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));\n    }\n    *(ushort *)((int)piVar4 + 10) = uVar6;\n  }\n  else {\nLAB_00418f8d:\n    piVar4[1] = 0;\n    *piVar4 = 0;\n    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;\n  }\n  return;\n}\n\n |
| 416 | s:FUN_00418fad | s:00418fad | s:00418fad | s:00419028 | s:undefined FUN_00418fad(int * param_1, uint param_2, int param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_00418fad(int *param_1,uint param_2,int param_3)\n\n{\n  uint uVar1;\n  uint uVar2;\n  int iVar3;\n  int *piVar4;\n  undefined2 local_10;\n  undefined4 local_e;\n  undefined2 uStack_a;\n  int iStack_8;\n  \n  iVar3 = 0x41e120;\n  if (param_2 != 0) {\n    if ((int)param_2 < 0) {\n      param_2 = -param_2;\n      iVar3 = 0x41e280;\n    }\n    if (param_3 == 0) {\n      *(undefined2 *)param_1 = 0;\n    }\n    while (param_2 != 0) {\n      iVar3 = iVar3 + 0x54;\n      uVar1 = (int)param_2 >> 3;\n      uVar2 = param_2 & 7;\n      param_2 = uVar1;\n      if (uVar2 != 0) {\n        piVar4 = (int *)(iVar3 + uVar2 * 0xc);\n        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {\n          local_10 = (undefined2)*piVar4;\n          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);\n          local_e._2_2_ = (undefined2)piVar4[1];\n          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);\n          iStack_8 = piVar4[2];\n          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;\n          piVar4 = (int *)&local_10;\n        }\n        FUN_00418d8d(param_1,piVar4);\n      }\n    }\n  }\n  return;\n}\n\n |
| 417 | s:RtlUnwind | s:00419030 | s:00419030 | s:00419035 | s:void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue) | a:4 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)\n\n{\n                    /* WARNING: Could not recover jumptable at 0x00419030. Too many branches */\n                    /* WARNING: Treating indirect jump as call */\n  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);\n  return;\n}\n\n |
| 418 | s:FUN_00419036 | s:00419036 | s:00419036 | s:004190ad | s:DWORD FUN_00419036(uint param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nDWORD __cdecl FUN_00419036(uint param_1)\n\n{\n  DWORD DVar1;\n  DWORD DVar2;\n  \n  if ((DAT_0043cc20 <= param_1) \|\|\n     ((*(byte *)((&DAT_0043cb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) == 0)) {\n    DAT_0043b5d4 = 0;\n    DAT_0043b5d0 = 9;\n    return 0xffffffff;\n  }\n  DVar1 = FUN_00411c35(param_1,0,1);\n  DVar2 = 0xffffffff;\n  if (DVar1 != 0xffffffff) {\n    DVar2 = FUN_00411c35(param_1,0,2);\n    if (DVar1 != DVar2) {\n      FUN_00411c35(param_1,DVar1,0);\n    }\n  }\n  return DVar2;\n}\n\n |
| 419 | s:FUN_004190ae | s:004190ae | s:004190ae | s:004190b5 | s:undefined4 FUN_004190ae(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004190ae(int param_1)\n\n{\n  return *(undefined4 *)(param_1 + 0x10);\n}\n\n |
| 420 | s:FUN_004190b6 | s:004190b6 | s:004190b6 | s:004190df | s:undefined4 FUN_004190b6(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004190b6(LPCSTR param_1)\n\n{\n  BOOL BVar1;\n  uint uVar2;\n  \n  BVar1 = DeleteFileA(param_1);\n  if (BVar1 == 0) {\n    uVar2 = GetLastError();\n  }\n  else {\n    uVar2 = 0;\n  }\n  if (uVar2 == 0) {\n    return 0;\n  }\n  FUN_00415a44(uVar2);\n  return 0xffffffff;\n}\n\n |
| 421 | s:FUN_004190e0 | s:004190e0 | s:004190e0 | s:004190ea | s:undefined FUN_004190e0(LPCSTR param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid __cdecl FUN_004190e0(LPCSTR param_1)\n\n{\n  FUN_004190b6(param_1);\n  return;\n}\n\n |
| 422 | s:__putw | s:004190eb | s:004190eb | s:00419129 | s:int __putw(int _Word, FILE * _File) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __putw\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __putw(int _Word,FILE *_File)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  int iVar3;\n  int *piVar4;\n  \n  pFVar2 = _File;\n  piVar4 = &_Word;\n  iVar3 = 4;\n  do {\n    piVar1 = &pFVar2->_cnt;\n    *piVar1 = *piVar1 + -1;\n    if (*piVar1 < 0) {\n      FUN_00411ccf((int)(char)*piVar4,(int *)pFVar2);\n    }\n    else {\n      *pFVar2->_ptr = (char)*piVar4;\n      pFVar2->_ptr = pFVar2->_ptr + 1;\n    }\n    piVar4 = (int *)((int)piVar4 + 1);\n    iVar3 = iVar3 + -1;\n  } while (iVar3 != 0);\n  if ((pFVar2->_flag & 0x20) == 0) {\n    return _Word;\n  }\n  return -1;\n}\n\n |
| 423 | s:__getw | s:0041912a | s:0041912a | s:00419167 | s:int __getw(FILE * _File) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __getw\n   \n   Library: Visual Studio 2003 Release */\n\nint __cdecl __getw(FILE *_File)\n\n{\n  int *piVar1;\n  FILE *pFVar2;\n  char cVar3;\n  uint uVar4;\n  int iVar5;\n  FILE **ppFVar6;\n  \n  pFVar2 = _File;\n  ppFVar6 = &_File;\n  iVar5 = 4;\n  do {\n    piVar1 = &pFVar2->_cnt;\n    *piVar1 = *piVar1 + -1;\n    if (*piVar1 < 0) {\n      uVar4 = FUN_004111b8(&pFVar2->_ptr);\n      cVar3 = (char)uVar4;\n    }\n    else {\n      cVar3 = *pFVar2->_ptr;\n      pFVar2->_ptr = pFVar2->_ptr + 1;\n    }\n    *(char *)ppFVar6 = cVar3;\n    ppFVar6 = (FILE **)((int)ppFVar6 + 1);\n    iVar5 = iVar5 + -1;\n  } while (iVar5 != 0);\n  if ((pFVar2->_flag & 0x30) == 0) {\n    return (int)_File;\n  }\n  return -1;\n}\n\n |
| 424 | s:__strcmpi | s:00419170 | s:00419170 | s:004191fb | s:int __strcmpi(char * _Str1, char * _Str2) | a:2 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* Library Function - Single Match\n    __strcmpi\n   \n   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */\n\nint __cdecl __strcmpi(char *_Str1,char *_Str2)\n\n{\n  char cVar1;\n  byte bVar2;\n  byte bVar3;\n  byte bVar4;\n  char cVar5;\n  int iVar6;\n  uint uVar7;\n  void *in_ECX;\n  void *this;\n  void *extraout_ECX;\n  uint uVar8;\n  \n  if (DAT_0043b66c == 0) {\n    bVar4 = 0xff;\n    do {\n      do {\n        cVar5 = '\\0';\n        if (bVar4 == 0) goto LAB_004191be;\n        bVar4 = *_Str2;\n        _Str2 = _Str2 + 1;\n        bVar3 = *_Str1;\n        _Str1 = _Str1 + 1;\n      } while (bVar3 == bVar4);\n      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;\n      bVar3 = bVar3 + 0xbf;\n      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;\n    } while (bVar4 == bVar2);\n    cVar5 = (bVar4 < bVar2) * -2 + '\\x01';\nLAB_004191be:\n    iVar6 = (int)cVar5;\n  }\n  else {\n    uVar7 = 0xff;\n    uVar8 = 0;\n    do {\n      do {\n        if ((char)uVar7 == '\\0') {\n          return uVar7;\n        }\n        cVar5 = *_Str2;\n        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);\n        _Str2 = _Str2 + 1;\n        cVar1 = *_Str1;\n        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);\n        _Str1 = _Str1 + 1;\n      } while (cVar5 == cVar1);\n      uVar8 = FUN_00410714(in_ECX,uVar8);\n      uVar7 = FUN_00410714(this,uVar7);\n      in_ECX = extraout_ECX;\n    } while ((byte)uVar8 == (byte)uVar7);\n    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);\n    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);\n  }\n  return iVar6;\n}\n\n |
| 425 | s:FUN_004191fc | s:004191fc | s:004191fc | s:00419299 | s:uint * FUN_004191fc(uint * param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\n/* WARNING: Variable defined which should be unmapped: param_1 */\n\nuint * __cdecl FUN_004191fc(uint *param_1)\n\n{\n  char cVar1;\n  size_t _Size;\n  int iVar2;\n  uint *puVar3;\n  LPWSTR local_8;\n  \n  local_8 = (LPWSTR)0x0;\n  if (DAT_0043b66c == 0) {\n    cVar1 = (char)*param_1;\n    puVar3 = param_1;\n    while (cVar1 != '\\0') {\n      cVar1 = (char)*puVar3;\n      if (('`' < cVar1) && (cVar1 < '{')) {\n        *(char *)puVar3 = cVar1 + -0x20;\n      }\n      puVar3 = (uint *)((int)puVar3 + 1);\n      cVar1 = *(char *)puVar3;\n    }\n  }\n  else {\n    _Size = FUN_004138f4(DAT_0043b66c,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);\n    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&\n       (iVar2 = FUN_004138f4(DAT_0043b66c,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))\n    {\n      FUN_00410ba0(param_1,(uint *)local_8);\n    }\n    FUN_00410427(local_8);\n  }\n  return param_1;\n}\n\n |
| 426 | s:FUN_004192a0 | s:004192a0 | s:004192a0 | s:0041934c | s:undefined4 FUN_004192a0(byte * param_1, char * param_2, void * param_3) | a:3 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nundefined4 __cdecl FUN_004192a0(byte *param_1,char *param_2,void *param_3)\n\n{\n  char cVar1;\n  byte bVar2;\n  ushort uVar3;\n  uint uVar4;\n  undefined4 uVar5;\n  void *this;\n  uint uVar6;\n  bool bVar7;\n  \n  uVar5 = 0;\n  if (param_3 != (void *)0x0) {\n    if (DAT_0043b66c == 0) {\n      do {\n        bVar2 = *param_1;\n        cVar1 = *param_2;\n        uVar3 = CONCAT11(bVar2,cVar1);\n        if (bVar2 == 0) break;\n        uVar3 = CONCAT11(bVar2,cVar1);\n        uVar6 = (uint)uVar3;\n        if (cVar1 == '\\0') break;\n        param_1 = param_1 + 1;\n        param_2 = param_2 + 1;\n        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {\n          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);\n        }\n        uVar3 = (ushort)uVar6;\n        bVar2 = (byte)uVar6;\n        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {\n          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);\n        }\n        bVar2 = (byte)(uVar3 >> 8);\n        bVar7 = bVar2 < (byte)uVar3;\n        if (bVar2 != (byte)uVar3) goto LAB_004192fb;\n        param_3 = (void *)((int)param_3 + -1);\n      } while (param_3 != (void *)0x0);\n      uVar5 = 0;\n      bVar2 = (byte)(uVar3 >> 8);\n      bVar7 = bVar2 < (byte)uVar3;\n      if (bVar2 != (byte)uVar3) {\nLAB_004192fb:\n        uVar5 = 0xffffffff;\n        if (!bVar7) {\n          uVar5 = 1;\n        }\n      }\n    }\n    else {\n      uVar4 = 0;\n      uVar6 = 0;\n      do {\n        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);\n        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);\n        if ((uVar4 == 0) \|\| (uVar6 == 0)) break;\n        param_1 = param_1 + 1;\n        param_2 = param_2 + 1;\n        uVar6 = FUN_00410714(param_3,uVar6);\n        uVar4 = FUN_00410714(this,uVar4);\n        bVar7 = uVar4 < uVar6;\n        if (uVar4 != uVar6) goto LAB_0041933d;\n        param_3 = (void *)((int)param_3 + -1);\n      } while (param_3 != (void *)0x0);\n      uVar5 = 0;\n      bVar7 = uVar4 < uVar6;\n      if (uVar4 != uVar6) {\nLAB_0041933d:\n        uVar5 = 0xffffffff;\n        if (!bVar7) {\n          uVar5 = 1;\n        }\n      }\n    }\n  }\n  return uVar5;\n}\n\n |
| 427 | s:FUN_0041934d | s:0041934d | s:0041934d | s:0041941d | s:uint FUN_0041934d(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nuint FUN_0041934d(void)\n\n{\n  uint uVar1;\n  BOOL BVar2;\n  byte *pbVar3;\n  _INPUT_RECORD local_20;\n  DWORD local_c;\n  DWORD local_8;\n  \n  if (DAT_0041e780 != 0xffffffff) {\n    uVar1 = DAT_0041e780 & 0xff;\n    DAT_0041e780 = 0xffffffff;\n    return uVar1;\n  }\n  if (DAT_0041e784 == (HANDLE)0xffffffff) {\n    return 0xffffffff;\n  }\n  if (DAT_0041e784 == (HANDLE)0xfffffffe) {\n    FUN_004194de();\n  }\n  GetConsoleMode(DAT_0041e784,&local_c);\n  SetConsoleMode(DAT_0041e784,0);\n  do {\n    do {\n      BVar2 = ReadConsoleInputA(DAT_0041e784,&local_20,1,&local_8);\n      if ((BVar2 == 0) \|\| (local_8 == 0)) {\n        uVar1 = 0xffffffff;\n        goto LAB_0041940c;\n      }\n    } while ((local_20.EventType != 1) \|\| (local_20.Event.KeyEvent.bKeyDown == 0));\n    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;\n    if (uVar1 != 0) goto LAB_0041940c;\n    pbVar3 = (byte *)FUN_0041941e((int)&local_20.Event);\n  } while (pbVar3 == (byte *)0x0);\n  uVar1 = (uint)*pbVar3;\n  DAT_0041e780 = (uint)pbVar3[1];\nLAB_0041940c:\n  SetConsoleMode(DAT_0041e784,local_c);\n  return uVar1;\n}\n\n |
| 428 | s:FUN_0041941e | s:0041941e | s:0041941e | s:004194dd | s:char * FUN_0041941e(int param_1) | a:1 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nchar * __cdecl FUN_0041941e(int param_1)\n\n{\n  uint uVar1;\n  char *pcVar2;\n  int iVar3;\n  short *psVar4;\n  \n  uVar1 = *(uint *)(param_1 + 0xc);\n  if ((uVar1 & 0x100) == 0) {\n    if ((uVar1 & 3) == 0) {\n      if ((uVar1 & 0xc) == 0) {\n        if ((uVar1 & 0x10) == 0) {\n          pcVar2 = &DAT_0041e4b8 + (uint)*(ushort *)(param_1 + 8) * 8;\n        }\n        else {\n          pcVar2 = &DAT_0041e4ba + (uint)*(ushort *)(param_1 + 8) * 8;\n        }\n      }\n      else {\n        pcVar2 = &DAT_0041e4bc + (uint)*(ushort *)(param_1 + 8) * 8;\n      }\n    }\n    else {\n      pcVar2 = &DAT_0041e4be + (uint)*(ushort *)(param_1 + 8) * 8;\n    }\n    if (((*pcVar2 != '\\0') && (*pcVar2 != -0x20)) \|\| (pcVar2[1] == '\\0')) {\n      pcVar2 = (char *)0x0;\n    }\n  }\n  else {\n    pcVar2 = (char *)0x0;\n    iVar3 = 0;\n    psVar4 = &DAT_0041e440;\n    do {\n      if (*psVar4 == *(short *)(param_1 + 8)) {\n        if ((uVar1 & 3) != 0) {\n          return (char *)(iVar3 * 10 + 0x41e448);\n        }\n        if ((uVar1 & 0xc) != 0) {\n          return (char *)(iVar3 * 10 + 0x41e446);\n        }\n        if ((uVar1 & 0x10) == 0) {\n          return (char *)(iVar3 * 10 + 0x41e442);\n        }\n        return (char *)(iVar3 * 10 + 0x41e444);\n      }\n      psVar4 = psVar4 + 5;\n      iVar3 = iVar3 + 1;\n    } while ((int)psVar4 < 0x41e4b8);\n  }\n  return pcVar2;\n}\n\n |
| 429 | s:FUN_004194de | s:004194de | s:004194de | s:004194fc | s:undefined FUN_004194de(void) | a:0 | o:2 | s:default | s: | s: | b:false | b:true | s: | b:false | b:false | b:false | b:false | s: | s:\nvoid FUN_004194de(void)\n\n{\n  DAT_0041e784 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);\n  return;\n}\n\n |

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
| 16 | ./parameter_storage | array | 2 |
| 16 | ./parameter_storage/0 | object | 4 |
| 16 | ./parameter_storage/0/ordinal | integer | 0 |
| 16 | ./parameter_storage/0/name | string | param_1 |
| 16 | ./parameter_storage/0/data_type | string | byte * |
| 16 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 16 | ./parameter_storage/1 | object | 4 |
| 16 | ./parameter_storage/1/ordinal | integer | 1 |
| 16 | ./parameter_storage/1/name | string | param_2 |
| 16 | ./parameter_storage/1/data_type | string | undefined4 |
| 16 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 16 | ./return_storage | object | 2 |
| 16 | ./return_storage/data_type | string | undefined |
| 16 | ./return_storage/storage | string | <UNASSIGNED> |
| 17 | ./parameter_storage | array | 3 |
| 17 | ./parameter_storage/0 | object | 4 |
| 17 | ./parameter_storage/0/ordinal | integer | 0 |
| 17 | ./parameter_storage/0/name | string | param_1 |
| 17 | ./parameter_storage/0/data_type | string | int |
| 17 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 17 | ./parameter_storage/1 | object | 4 |
| 17 | ./parameter_storage/1/ordinal | integer | 1 |
| 17 | ./parameter_storage/1/name | string | param_2 |
| 17 | ./parameter_storage/1/data_type | string | int |
| 17 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 17 | ./parameter_storage/2 | object | 4 |
| 17 | ./parameter_storage/2/ordinal | integer | 2 |
| 17 | ./parameter_storage/2/name | string | param_3 |
| 17 | ./parameter_storage/2/data_type | string | undefined4 * |
| 17 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 17 | ./return_storage | object | 2 |
| 17 | ./return_storage/data_type | string | uint |
| 17 | ./return_storage/storage | string | register:00000000:4 |
| 18 | ./parameter_storage | array | 2 |
| 18 | ./parameter_storage/0 | object | 4 |
| 18 | ./parameter_storage/0/ordinal | integer | 0 |
| 18 | ./parameter_storage/0/name | string | param_1 |
| 18 | ./parameter_storage/0/data_type | string | char * |
| 18 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 18 | ./parameter_storage/1 | object | 4 |
| 18 | ./parameter_storage/1/ordinal | integer | 1 |
| 18 | ./parameter_storage/1/name | string | param_2 |
| 18 | ./parameter_storage/1/data_type | string | int * |
| 18 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 18 | ./return_storage | object | 2 |
| 18 | ./return_storage/data_type | string | undefined |
| 18 | ./return_storage/storage | string | <UNASSIGNED> |
| 19 | ./parameter_storage | array | 2 |
| 19 | ./parameter_storage/0 | object | 4 |
| 19 | ./parameter_storage/0/ordinal | integer | 0 |
| 19 | ./parameter_storage/0/name | string | param_1 |
| 19 | ./parameter_storage/0/data_type | string | char * |
| 19 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 19 | ./parameter_storage/1 | object | 4 |
| 19 | ./parameter_storage/1/ordinal | integer | 1 |
| 19 | ./parameter_storage/1/name | string | param_2 |
| 19 | ./parameter_storage/1/data_type | string | undefined4 * |
| 19 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 19 | ./return_storage | object | 2 |
| 19 | ./return_storage/data_type | string | undefined |
| 19 | ./return_storage/storage | string | <UNASSIGNED> |
| 20 | ./parameter_storage | array | 4 |
| 20 | ./parameter_storage/0 | object | 4 |
| 20 | ./parameter_storage/0/ordinal | integer | 0 |
| 20 | ./parameter_storage/0/name | string | param_1 |
| 20 | ./parameter_storage/0/data_type | string | undefined4 |
| 20 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 20 | ./parameter_storage/1 | object | 4 |
| 20 | ./parameter_storage/1/ordinal | integer | 1 |
| 20 | ./parameter_storage/1/name | string | param_2 |
| 20 | ./parameter_storage/1/data_type | string | undefined4 |
| 20 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 20 | ./parameter_storage/2 | object | 4 |
| 20 | ./parameter_storage/2/ordinal | integer | 2 |
| 20 | ./parameter_storage/2/name | string | param_3 |
| 20 | ./parameter_storage/2/data_type | string | int |
| 20 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 20 | ./parameter_storage/3 | object | 4 |
| 20 | ./parameter_storage/3/ordinal | integer | 3 |
| 20 | ./parameter_storage/3/name | string | param_4 |
| 20 | ./parameter_storage/3/data_type | string | undefined * |
| 20 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 20 | ./return_storage | object | 2 |
| 20 | ./return_storage/data_type | string | undefined |
| 20 | ./return_storage/storage | string | <UNASSIGNED> |
| 21 | ./parameter_storage | array | 1 |
| 21 | ./parameter_storage/0 | object | 4 |
| 21 | ./parameter_storage/0/ordinal | integer | 0 |
| 21 | ./parameter_storage/0/name | string | param_1 |
| 21 | ./parameter_storage/0/data_type | string | undefined4 * |
| 21 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 21 | ./return_storage | object | 2 |
| 21 | ./return_storage/data_type | string | undefined |
| 21 | ./return_storage/storage | string | <UNASSIGNED> |
| 22 | ./parameter_storage | array | 1 |
| 22 | ./parameter_storage/0 | object | 4 |
| 22 | ./parameter_storage/0/ordinal | integer | 0 |
| 22 | ./parameter_storage/0/name | string | param_1 |
| 22 | ./parameter_storage/0/data_type | string | int |
| 22 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 22 | ./return_storage | object | 2 |
| 22 | ./return_storage/data_type | string | undefined |
| 22 | ./return_storage/storage | string | <UNASSIGNED> |
| 23 | ./parameter_storage | array | 4 |
| 23 | ./parameter_storage/0 | object | 4 |
| 23 | ./parameter_storage/0/ordinal | integer | 0 |
| 23 | ./parameter_storage/0/name | string | param_1 |
| 23 | ./parameter_storage/0/data_type | string | LPCSTR |
| 23 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 23 | ./parameter_storage/1 | object | 4 |
| 23 | ./parameter_storage/1/ordinal | integer | 1 |
| 23 | ./parameter_storage/1/name | string | param_2 |
| 23 | ./parameter_storage/1/data_type | string | uint * |
| 23 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 23 | ./parameter_storage/2 | object | 4 |
| 23 | ./parameter_storage/2/ordinal | integer | 2 |
| 23 | ./parameter_storage/2/name | string | param_3 |
| 23 | ./parameter_storage/2/data_type | string | char * |
| 23 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 23 | ./parameter_storage/3 | object | 4 |
| 23 | ./parameter_storage/3/ordinal | integer | 3 |
| 23 | ./parameter_storage/3/name | string | param_4 |
| 23 | ./parameter_storage/3/data_type | string | int |
| 23 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 23 | ./return_storage | object | 2 |
| 23 | ./return_storage/data_type | string | int |
| 23 | ./return_storage/storage | string | register:00000000:4 |
| 24 | ./parameter_storage | array | 4 |
| 24 | ./parameter_storage/0 | object | 4 |
| 24 | ./parameter_storage/0/ordinal | integer | 0 |
| 24 | ./parameter_storage/0/name | string | param_1 |
| 24 | ./parameter_storage/0/data_type | string | int * |
| 24 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 24 | ./parameter_storage/1 | object | 4 |
| 24 | ./parameter_storage/1/ordinal | integer | 1 |
| 24 | ./parameter_storage/1/name | string | param_2 |
| 24 | ./parameter_storage/1/data_type | string | int * |
| 24 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 24 | ./parameter_storage/2 | object | 4 |
| 24 | ./parameter_storage/2/ordinal | integer | 2 |
| 24 | ./parameter_storage/2/name | string | param_3 |
| 24 | ./parameter_storage/2/data_type | string | undefined4 |
| 24 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 24 | ./parameter_storage/3 | object | 4 |
| 24 | ./parameter_storage/3/ordinal | integer | 3 |
| 24 | ./parameter_storage/3/name | string | param_4 |
| 24 | ./parameter_storage/3/data_type | string | int |
| 24 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 24 | ./return_storage | object | 2 |
| 24 | ./return_storage/data_type | string | undefined |
| 24 | ./return_storage/storage | string | <UNASSIGNED> |
| 25 | ./parameter_storage | array | 2 |
| 25 | ./parameter_storage/0 | object | 4 |
| 25 | ./parameter_storage/0/ordinal | integer | 0 |
| 25 | ./parameter_storage/0/name | string | param_1 |
| 25 | ./parameter_storage/0/data_type | string | char * |
| 25 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 25 | ./parameter_storage/1 | object | 4 |
| 25 | ./parameter_storage/1/ordinal | integer | 1 |
| 25 | ./parameter_storage/1/name | string | param_2 |
| 25 | ./parameter_storage/1/data_type | string | int * |
| 25 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 25 | ./return_storage | object | 2 |
| 25 | ./return_storage/data_type | string | undefined |
| 25 | ./return_storage/storage | string | <UNASSIGNED> |
| 26 | ./parameter_storage | array | 6 |
| 26 | ./parameter_storage/0 | object | 4 |
| 26 | ./parameter_storage/0/ordinal | integer | 0 |
| 26 | ./parameter_storage/0/name | string | param_1 |
| 26 | ./parameter_storage/0/data_type | string | int |
| 26 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 26 | ./parameter_storage/1 | object | 4 |
| 26 | ./parameter_storage/1/ordinal | integer | 1 |
| 26 | ./parameter_storage/1/name | string | param_2 |
| 26 | ./parameter_storage/1/data_type | string | undefined4 |
| 26 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 26 | ./parameter_storage/2 | object | 4 |
| 26 | ./parameter_storage/2/ordinal | integer | 2 |
| 26 | ./parameter_storage/2/name | string | param_3 |
| 26 | ./parameter_storage/2/data_type | string | undefined4 |
| 26 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 26 | ./parameter_storage/3 | object | 4 |
| 26 | ./parameter_storage/3/ordinal | integer | 3 |
| 26 | ./parameter_storage/3/name | string | param_4 |
| 26 | ./parameter_storage/3/data_type | string | undefined4 |
| 26 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 26 | ./parameter_storage/4 | object | 4 |
| 26 | ./parameter_storage/4/ordinal | integer | 4 |
| 26 | ./parameter_storage/4/name | string | param_5 |
| 26 | ./parameter_storage/4/data_type | string | undefined4 |
| 26 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 26 | ./parameter_storage/5 | object | 4 |
| 26 | ./parameter_storage/5/ordinal | integer | 5 |
| 26 | ./parameter_storage/5/name | string | param_6 |
| 26 | ./parameter_storage/5/data_type | string | undefined2 |
| 26 | ./parameter_storage/5/storage | string | Stack[0x18]:2 |
| 26 | ./return_storage | object | 2 |
| 26 | ./return_storage/data_type | string | undefined |
| 26 | ./return_storage/storage | string | <UNASSIGNED> |
| 27 | ./parameter_storage | array | 4 |
| 27 | ./parameter_storage/0 | object | 4 |
| 27 | ./parameter_storage/0/ordinal | integer | 0 |
| 27 | ./parameter_storage/0/name | string | param_1 |
| 27 | ./parameter_storage/0/data_type | string | int * |
| 27 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 27 | ./parameter_storage/1 | object | 4 |
| 27 | ./parameter_storage/1/ordinal | integer | 1 |
| 27 | ./parameter_storage/1/name | string | param_2 |
| 27 | ./parameter_storage/1/data_type | string | LPCSTR |
| 27 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 27 | ./parameter_storage/2 | object | 4 |
| 27 | ./parameter_storage/2/ordinal | integer | 2 |
| 27 | ./parameter_storage/2/name | string | param_3 |
| 27 | ./parameter_storage/2/data_type | string | int * |
| 27 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 27 | ./parameter_storage/3 | object | 4 |
| 27 | ./parameter_storage/3/ordinal | integer | 3 |
| 27 | ./parameter_storage/3/name | string | param_4 |
| 27 | ./parameter_storage/3/data_type | string | short |
| 27 | ./parameter_storage/3/storage | string | Stack[0x10]:2 |
| 27 | ./return_storage | object | 2 |
| 27 | ./return_storage/data_type | string | undefined |
| 27 | ./return_storage/storage | string | <UNASSIGNED> |
| 28 | ./parameter_storage | array | 3 |
| 28 | ./parameter_storage/0 | object | 4 |
| 28 | ./parameter_storage/0/ordinal | integer | 0 |
| 28 | ./parameter_storage/0/name | string | param_1 |
| 28 | ./parameter_storage/0/data_type | string | int * |
| 28 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 28 | ./parameter_storage/1 | object | 4 |
| 28 | ./parameter_storage/1/ordinal | integer | 1 |
| 28 | ./parameter_storage/1/name | string | param_2 |
| 28 | ./parameter_storage/1/data_type | string | int * |
| 28 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 28 | ./parameter_storage/2 | object | 4 |
| 28 | ./parameter_storage/2/ordinal | integer | 2 |
| 28 | ./parameter_storage/2/name | string | param_3 |
| 28 | ./parameter_storage/2/data_type | string | uint |
| 28 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 28 | ./return_storage | object | 2 |
| 28 | ./return_storage/data_type | string | undefined |
| 28 | ./return_storage/storage | string | <UNASSIGNED> |
| 29 | ./parameter_storage | array | 0 |
| 29 | ./return_storage | object | 2 |
| 29 | ./return_storage/data_type | string | undefined |
| 29 | ./return_storage/storage | string | <UNASSIGNED> |
| 30 | ./parameter_storage | array | 0 |
| 30 | ./return_storage | object | 2 |
| 30 | ./return_storage/data_type | string | undefined4 |
| 30 | ./return_storage/storage | string | register:00000000:4 |
| 31 | ./parameter_storage | array | 0 |
| 31 | ./return_storage | object | 2 |
| 31 | ./return_storage/data_type | string | undefined4 |
| 31 | ./return_storage/storage | string | register:00000000:4 |
| 32 | ./parameter_storage | array | 0 |
| 32 | ./return_storage | object | 2 |
| 32 | ./return_storage/data_type | string | uint |
| 32 | ./return_storage/storage | string | register:00000000:4 |
| 33 | ./parameter_storage | array | 1 |
| 33 | ./parameter_storage/0 | object | 4 |
| 33 | ./parameter_storage/0/ordinal | integer | 0 |
| 33 | ./parameter_storage/0/name | string | param_1 |
| 33 | ./parameter_storage/0/data_type | string | int |
| 33 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 33 | ./return_storage | object | 2 |
| 33 | ./return_storage/data_type | string | undefined |
| 33 | ./return_storage/storage | string | <UNASSIGNED> |
| 34 | ./parameter_storage | array | 0 |
| 34 | ./return_storage | object | 2 |
| 34 | ./return_storage/data_type | string | bool |
| 34 | ./return_storage/storage | string | register:00000000:1 |
| 35 | ./parameter_storage | array | 1 |
| 35 | ./parameter_storage/0 | object | 4 |
| 35 | ./parameter_storage/0/ordinal | integer | 0 |
| 35 | ./parameter_storage/0/name | string | param_1 |
| 35 | ./parameter_storage/0/data_type | string | undefined4 * |
| 35 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 35 | ./return_storage | object | 2 |
| 35 | ./return_storage/data_type | string | undefined |
| 35 | ./return_storage/storage | string | <UNASSIGNED> |
| 36 | ./parameter_storage | array | 5 |
| 36 | ./parameter_storage/0 | object | 4 |
| 36 | ./parameter_storage/0/ordinal | integer | 0 |
| 36 | ./parameter_storage/0/name | string | param_1 |
| 36 | ./parameter_storage/0/data_type | string | undefined4 |
| 36 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 36 | ./parameter_storage/1 | object | 4 |
| 36 | ./parameter_storage/1/ordinal | integer | 1 |
| 36 | ./parameter_storage/1/name | string | param_2 |
| 36 | ./parameter_storage/1/data_type | string | uint * |
| 36 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 36 | ./parameter_storage/2 | object | 4 |
| 36 | ./parameter_storage/2/ordinal | integer | 2 |
| 36 | ./parameter_storage/2/name | string | param_3 |
| 36 | ./parameter_storage/2/data_type | string | char * |
| 36 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 36 | ./parameter_storage/3 | object | 4 |
| 36 | ./parameter_storage/3/ordinal | integer | 3 |
| 36 | ./parameter_storage/3/name | string | param_4 |
| 36 | ./parameter_storage/3/data_type | string | int |
| 36 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 36 | ./parameter_storage/4 | object | 4 |
| 36 | ./parameter_storage/4/ordinal | integer | 4 |
| 36 | ./parameter_storage/4/name | string | param_5 |
| 36 | ./parameter_storage/4/data_type | string | int |
| 36 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 36 | ./return_storage | object | 2 |
| 36 | ./return_storage/data_type | string | char * |
| 36 | ./return_storage/storage | string | register:00000000:4 |
| 37 | ./parameter_storage | array | 3 |
| 37 | ./parameter_storage/0 | object | 4 |
| 37 | ./parameter_storage/0/ordinal | integer | 0 |
| 37 | ./parameter_storage/0/name | string | param_1 |
| 37 | ./parameter_storage/0/data_type | string | undefined4 |
| 37 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 37 | ./parameter_storage/1 | object | 4 |
| 37 | ./parameter_storage/1/ordinal | integer | 1 |
| 37 | ./parameter_storage/1/name | string | param_2 |
| 37 | ./parameter_storage/1/data_type | string | uint * |
| 37 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 37 | ./parameter_storage/2 | object | 4 |
| 37 | ./parameter_storage/2/ordinal | integer | 2 |
| 37 | ./parameter_storage/2/name | string | param_3 |
| 37 | ./parameter_storage/2/data_type | string | char * |
| 37 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 37 | ./return_storage | object | 2 |
| 37 | ./return_storage/data_type | string | undefined4 |
| 37 | ./return_storage/storage | string | register:00000000:4 |
| 38 | ./parameter_storage | array | 2 |
| 38 | ./parameter_storage/0 | object | 4 |
| 38 | ./parameter_storage/0/ordinal | integer | 0 |
| 38 | ./parameter_storage/0/name | string | param_1 |
| 38 | ./parameter_storage/0/data_type | string | char * |
| 38 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 38 | ./parameter_storage/1 | object | 4 |
| 38 | ./parameter_storage/1/ordinal | integer | 1 |
| 38 | ./parameter_storage/1/name | string | param_2 |
| 38 | ./parameter_storage/1/data_type | string | char * |
| 38 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 38 | ./return_storage | object | 2 |
| 38 | ./return_storage/data_type | string | undefined |
| 38 | ./return_storage/storage | string | <UNASSIGNED> |
| 39 | ./parameter_storage | array | 1 |
| 39 | ./parameter_storage/0 | object | 4 |
| 39 | ./parameter_storage/0/ordinal | integer | 0 |
| 39 | ./parameter_storage/0/name | string | param_1 |
| 39 | ./parameter_storage/0/data_type | string | int |
| 39 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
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
| 44 | ./parameter_storage | array | 0 |
| 44 | ./return_storage | object | 2 |
| 44 | ./return_storage/data_type | string | undefined |
| 44 | ./return_storage/storage | string | <UNASSIGNED> |
| 45 | ./parameter_storage | array | 2 |
| 45 | ./parameter_storage/0 | object | 4 |
| 45 | ./parameter_storage/0/ordinal | integer | 0 |
| 45 | ./parameter_storage/0/name | string | param_1 |
| 45 | ./parameter_storage/0/data_type | string | int |
| 45 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 45 | ./parameter_storage/1 | object | 4 |
| 45 | ./parameter_storage/1/ordinal | integer | 1 |
| 45 | ./parameter_storage/1/name | string | param_2 |
| 45 | ./parameter_storage/1/data_type | string | undefined4 |
| 45 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 45 | ./return_storage | object | 2 |
| 45 | ./return_storage/data_type | string | undefined4 |
| 45 | ./return_storage/storage | string | register:00000000:4 |
| 46 | ./parameter_storage | array | 0 |
| 46 | ./return_storage | object | 2 |
| 46 | ./return_storage/data_type | string | undefined |
| 46 | ./return_storage/storage | string | <UNASSIGNED> |
| 47 | ./parameter_storage | array | 2 |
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
| 47 | ./return_storage | object | 2 |
| 47 | ./return_storage/data_type | string | int |
| 47 | ./return_storage/storage | string | register:00000000:4 |
| 48 | ./parameter_storage | array | 3 |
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
| 48 | ./return_storage | object | 2 |
| 48 | ./return_storage/data_type | string | int |
| 48 | ./return_storage/storage | string | register:00000000:4 |
| 49 | ./parameter_storage | array | 4 |
| 49 | ./parameter_storage/0 | object | 4 |
| 49 | ./parameter_storage/0/ordinal | integer | 0 |
| 49 | ./parameter_storage/0/name | string | param_1 |
| 49 | ./parameter_storage/0/data_type | string | int |
| 49 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 49 | ./parameter_storage/1 | object | 4 |
| 49 | ./parameter_storage/1/ordinal | integer | 1 |
| 49 | ./parameter_storage/1/name | string | param_2 |
| 49 | ./parameter_storage/1/data_type | string | undefined4 |
| 49 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 49 | ./parameter_storage/2 | object | 4 |
| 49 | ./parameter_storage/2/ordinal | integer | 2 |
| 49 | ./parameter_storage/2/name | string | param_3 |
| 49 | ./parameter_storage/2/data_type | string | undefined4 |
| 49 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 49 | ./parameter_storage/3 | object | 4 |
| 49 | ./parameter_storage/3/ordinal | integer | 3 |
| 49 | ./parameter_storage/3/name | string | param_4 |
| 49 | ./parameter_storage/3/data_type | string | undefined4 |
| 49 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 49 | ./return_storage | object | 2 |
| 49 | ./return_storage/data_type | string | int |
| 49 | ./return_storage/storage | string | register:00000000:4 |
| 50 | ./parameter_storage | array | 1 |
| 50 | ./parameter_storage/0 | object | 4 |
| 50 | ./parameter_storage/0/ordinal | integer | 0 |
| 50 | ./parameter_storage/0/name | string | param_1 |
| 50 | ./parameter_storage/0/data_type | string | int |
| 50 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 50 | ./return_storage | object | 2 |
| 50 | ./return_storage/data_type | string | undefined |
| 50 | ./return_storage/storage | string | <UNASSIGNED> |
| 51 | ./parameter_storage | array | 4 |
| 51 | ./parameter_storage/0 | object | 4 |
| 51 | ./parameter_storage/0/ordinal | integer | 0 |
| 51 | ./parameter_storage/0/name | string | param_1 |
| 51 | ./parameter_storage/0/data_type | string | undefined4 |
| 51 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 51 | ./parameter_storage/1 | object | 4 |
| 51 | ./parameter_storage/1/ordinal | integer | 1 |
| 51 | ./parameter_storage/1/name | string | param_2 |
| 51 | ./parameter_storage/1/data_type | string | undefined4 |
| 51 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 51 | ./parameter_storage/2 | object | 4 |
| 51 | ./parameter_storage/2/ordinal | integer | 2 |
| 51 | ./parameter_storage/2/name | string | param_3 |
| 51 | ./parameter_storage/2/data_type | string | int |
| 51 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 51 | ./parameter_storage/3 | object | 4 |
| 51 | ./parameter_storage/3/ordinal | integer | 3 |
| 51 | ./parameter_storage/3/name | string | param_4 |
| 51 | ./parameter_storage/3/data_type | string | undefined4 |
| 51 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 51 | ./return_storage | object | 2 |
| 51 | ./return_storage/data_type | string | int |
| 51 | ./return_storage/storage | string | register:00000000:4 |
| 52 | ./parameter_storage | array | 5 |
| 52 | ./parameter_storage/0 | object | 4 |
| 52 | ./parameter_storage/0/ordinal | integer | 0 |
| 52 | ./parameter_storage/0/name | string | param_1 |
| 52 | ./parameter_storage/0/data_type | string | undefined4 * |
| 52 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 52 | ./parameter_storage/1 | object | 4 |
| 52 | ./parameter_storage/1/ordinal | integer | 1 |
| 52 | ./parameter_storage/1/name | string | param_2 |
| 52 | ./parameter_storage/1/data_type | string | undefined4 |
| 52 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 52 | ./parameter_storage/2 | object | 4 |
| 52 | ./parameter_storage/2/ordinal | integer | 2 |
| 52 | ./parameter_storage/2/name | string | param_3 |
| 52 | ./parameter_storage/2/data_type | string | int |
| 52 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 52 | ./parameter_storage/3 | object | 4 |
| 52 | ./parameter_storage/3/ordinal | integer | 3 |
| 52 | ./parameter_storage/3/name | string | param_4 |
| 52 | ./parameter_storage/3/data_type | string | undefined4 |
| 52 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 52 | ./parameter_storage/4 | object | 4 |
| 52 | ./parameter_storage/4/ordinal | integer | 4 |
| 52 | ./parameter_storage/4/name | string | param_5 |
| 52 | ./parameter_storage/4/data_type | string | undefined4 |
| 52 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 52 | ./return_storage | object | 2 |
| 52 | ./return_storage/data_type | string | undefined |
| 52 | ./return_storage/storage | string | <UNASSIGNED> |
| 53 | ./parameter_storage | array | 3 |
| 53 | ./parameter_storage/0 | object | 4 |
| 53 | ./parameter_storage/0/ordinal | integer | 0 |
| 53 | ./parameter_storage/0/name | string | param_1 |
| 53 | ./parameter_storage/0/data_type | string | int |
| 53 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 53 | ./parameter_storage/1 | object | 4 |
| 53 | ./parameter_storage/1/ordinal | integer | 1 |
| 53 | ./parameter_storage/1/name | string | param_2 |
| 53 | ./parameter_storage/1/data_type | string | undefined4 |
| 53 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 53 | ./parameter_storage/2 | object | 4 |
| 53 | ./parameter_storage/2/ordinal | integer | 2 |
| 53 | ./parameter_storage/2/name | string | param_3 |
| 53 | ./parameter_storage/2/data_type | string | undefined4 |
| 53 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 53 | ./return_storage | object | 2 |
| 53 | ./return_storage/data_type | string | undefined |
| 53 | ./return_storage/storage | string | <UNASSIGNED> |
| 54 | ./parameter_storage | array | 1 |
| 54 | ./parameter_storage/0 | object | 4 |
| 54 | ./parameter_storage/0/ordinal | integer | 0 |
| 54 | ./parameter_storage/0/name | string | param_1 |
| 54 | ./parameter_storage/0/data_type | string | int |
| 54 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 54 | ./return_storage | object | 2 |
| 54 | ./return_storage/data_type | string | undefined |
| 54 | ./return_storage/storage | string | <UNASSIGNED> |
| 55 | ./parameter_storage | array | 2 |
| 55 | ./parameter_storage/0 | object | 4 |
| 55 | ./parameter_storage/0/ordinal | integer | 0 |
| 55 | ./parameter_storage/0/name | string | param_1 |
| 55 | ./parameter_storage/0/data_type | string | undefined4 |
| 55 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 55 | ./parameter_storage/1 | object | 4 |
| 55 | ./parameter_storage/1/ordinal | integer | 1 |
| 55 | ./parameter_storage/1/name | string | param_2 |
| 55 | ./parameter_storage/1/data_type | string | int |
| 55 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 55 | ./return_storage | object | 2 |
| 55 | ./return_storage/data_type | string | undefined |
| 55 | ./return_storage/storage | string | <UNASSIGNED> |
| 56 | ./parameter_storage | array | 1 |
| 56 | ./parameter_storage/0 | object | 4 |
| 56 | ./parameter_storage/0/ordinal | integer | 0 |
| 56 | ./parameter_storage/0/name | string | param_1 |
| 56 | ./parameter_storage/0/data_type | string | int * |
| 56 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 56 | ./return_storage | object | 2 |
| 56 | ./return_storage/data_type | string | int * |
| 56 | ./return_storage/storage | string | register:00000000:4 |
| 57 | ./parameter_storage | array | 0 |
| 57 | ./return_storage | object | 2 |
| 57 | ./return_storage/data_type | string | undefined |
| 57 | ./return_storage/storage | string | <UNASSIGNED> |
| 58 | ./parameter_storage | array | 2 |
| 58 | ./parameter_storage/0 | object | 4 |
| 58 | ./parameter_storage/0/ordinal | integer | 0 |
| 58 | ./parameter_storage/0/name | string | param_1 |
| 58 | ./parameter_storage/0/data_type | string | uint |
| 58 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 58 | ./parameter_storage/1 | object | 4 |
| 58 | ./parameter_storage/1/ordinal | integer | 1 |
| 58 | ./parameter_storage/1/name | string | param_2 |
| 58 | ./parameter_storage/1/data_type | string | undefined4 * |
| 58 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 58 | ./return_storage | object | 2 |
| 58 | ./return_storage/data_type | string | undefined |
| 58 | ./return_storage/storage | string | <UNASSIGNED> |
| 59 | ./parameter_storage | array | 2 |
| 59 | ./parameter_storage/0 | object | 4 |
| 59 | ./parameter_storage/0/ordinal | integer | 0 |
| 59 | ./parameter_storage/0/name | string | param_1 |
| 59 | ./parameter_storage/0/data_type | string | uint |
| 59 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 59 | ./parameter_storage/1 | object | 4 |
| 59 | ./parameter_storage/1/ordinal | integer | 1 |
| 59 | ./parameter_storage/1/name | string | param_2 |
| 59 | ./parameter_storage/1/data_type | string | undefined4 * |
| 59 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 59 | ./return_storage | object | 2 |
| 59 | ./return_storage/data_type | string | undefined |
| 59 | ./return_storage/storage | string | <UNASSIGNED> |
| 60 | ./parameter_storage | array | 2 |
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
| 60 | ./return_storage | object | 2 |
| 60 | ./return_storage/data_type | string | undefined |
| 60 | ./return_storage/storage | string | <UNASSIGNED> |
| 61 | ./parameter_storage | array | 1 |
| 61 | ./parameter_storage/0 | object | 4 |
| 61 | ./parameter_storage/0/ordinal | integer | 0 |
| 61 | ./parameter_storage/0/name | string | param_1 |
| 61 | ./parameter_storage/0/data_type | string | undefined4 * |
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
| 62 | ./parameter_storage/1/data_type | string | int |
| 62 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 62 | ./return_storage | object | 2 |
| 62 | ./return_storage/data_type | string | undefined |
| 62 | ./return_storage/storage | string | <UNASSIGNED> |
| 63 | ./parameter_storage | array | 4 |
| 63 | ./parameter_storage/0 | object | 4 |
| 63 | ./parameter_storage/0/ordinal | integer | 0 |
| 63 | ./parameter_storage/0/name | string | param_1 |
| 63 | ./parameter_storage/0/data_type | string | undefined4 |
| 63 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 63 | ./parameter_storage/1 | object | 4 |
| 63 | ./parameter_storage/1/ordinal | integer | 1 |
| 63 | ./parameter_storage/1/name | string | param_2 |
| 63 | ./parameter_storage/1/data_type | string | undefined4 |
| 63 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 63 | ./parameter_storage/2 | object | 4 |
| 63 | ./parameter_storage/2/ordinal | integer | 2 |
| 63 | ./parameter_storage/2/name | string | param_3 |
| 63 | ./parameter_storage/2/data_type | string | undefined4 |
| 63 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 63 | ./parameter_storage/3 | object | 4 |
| 63 | ./parameter_storage/3/ordinal | integer | 3 |
| 63 | ./parameter_storage/3/name | string | param_4 |
| 63 | ./parameter_storage/3/data_type | string | undefined4 |
| 63 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 63 | ./return_storage | object | 2 |
| 63 | ./return_storage/data_type | string | undefined |
| 63 | ./return_storage/storage | string | <UNASSIGNED> |
| 64 | ./parameter_storage | array | 1 |
| 64 | ./parameter_storage/0 | object | 4 |
| 64 | ./parameter_storage/0/ordinal | integer | 0 |
| 64 | ./parameter_storage/0/name | string | param_1 |
| 64 | ./parameter_storage/0/data_type | string | int * |
| 64 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 64 | ./return_storage | object | 2 |
| 64 | ./return_storage/data_type | string | undefined |
| 64 | ./return_storage/storage | string | <UNASSIGNED> |
| 65 | ./parameter_storage | array | 2 |
| 65 | ./parameter_storage/0 | object | 4 |
| 65 | ./parameter_storage/0/ordinal | integer | 0 |
| 65 | ./parameter_storage/0/name | string | param_1 |
| 65 | ./parameter_storage/0/data_type | string | int |
| 65 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 65 | ./parameter_storage/1 | object | 4 |
| 65 | ./parameter_storage/1/ordinal | integer | 1 |
| 65 | ./parameter_storage/1/name | string | param_2 |
| 65 | ./parameter_storage/1/data_type | string | int * |
| 65 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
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
| 67 | ./parameter_storage | array | 0 |
| 67 | ./return_storage | object | 2 |
| 67 | ./return_storage/data_type | string | undefined |
| 67 | ./return_storage/storage | string | <UNASSIGNED> |
| 68 | ./parameter_storage | array | 1 |
| 68 | ./parameter_storage/0 | object | 4 |
| 68 | ./parameter_storage/0/ordinal | integer | 0 |
| 68 | ./parameter_storage/0/name | string | param_1 |
| 68 | ./parameter_storage/0/data_type | string | int |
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
| 70 | ./parameter_storage | array | 1 |
| 70 | ./parameter_storage/0 | object | 4 |
| 70 | ./parameter_storage/0/ordinal | integer | 0 |
| 70 | ./parameter_storage/0/name | string | param_1 |
| 70 | ./parameter_storage/0/data_type | string | uint |
| 70 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 70 | ./return_storage | object | 2 |
| 70 | ./return_storage/data_type | string | undefined |
| 70 | ./return_storage/storage | string | <UNASSIGNED> |
| 71 | ./parameter_storage | array | 1 |
| 71 | ./parameter_storage/0 | object | 4 |
| 71 | ./parameter_storage/0/ordinal | integer | 0 |
| 71 | ./parameter_storage/0/name | string | param_1 |
| 71 | ./parameter_storage/0/data_type | string | uint |
| 71 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 71 | ./return_storage | object | 2 |
| 71 | ./return_storage/data_type | string | undefined |
| 71 | ./return_storage/storage | string | <UNASSIGNED> |
| 72 | ./parameter_storage | array | 1 |
| 72 | ./parameter_storage/0 | object | 4 |
| 72 | ./parameter_storage/0/ordinal | integer | 0 |
| 72 | ./parameter_storage/0/name | string | param_1 |
| 72 | ./parameter_storage/0/data_type | string | int |
| 72 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 72 | ./return_storage | object | 2 |
| 72 | ./return_storage/data_type | string | undefined |
| 72 | ./return_storage/storage | string | <UNASSIGNED> |
| 73 | ./parameter_storage | array | 2 |
| 73 | ./parameter_storage/0 | object | 4 |
| 73 | ./parameter_storage/0/ordinal | integer | 0 |
| 73 | ./parameter_storage/0/name | string | param_1 |
| 73 | ./parameter_storage/0/data_type | string | int |
| 73 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 73 | ./parameter_storage/1 | object | 4 |
| 73 | ./parameter_storage/1/ordinal | integer | 1 |
| 73 | ./parameter_storage/1/name | string | param_2 |
| 73 | ./parameter_storage/1/data_type | string | int |
| 73 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 73 | ./return_storage | object | 2 |
| 73 | ./return_storage/data_type | string | undefined |
| 73 | ./return_storage/storage | string | <UNASSIGNED> |
| 74 | ./parameter_storage | array | 0 |
| 74 | ./return_storage | object | 2 |
| 74 | ./return_storage/data_type | string | int |
| 74 | ./return_storage/storage | string | register:00000000:4 |
| 75 | ./parameter_storage | array | 4 |
| 75 | ./parameter_storage/0 | object | 4 |
| 75 | ./parameter_storage/0/ordinal | integer | 0 |
| 75 | ./parameter_storage/0/name | string | param_1 |
| 75 | ./parameter_storage/0/data_type | string | int |
| 75 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 75 | ./parameter_storage/1 | object | 4 |
| 75 | ./parameter_storage/1/ordinal | integer | 1 |
| 75 | ./parameter_storage/1/name | string | param_2 |
| 75 | ./parameter_storage/1/data_type | string | int |
| 75 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 75 | ./parameter_storage/2 | object | 4 |
| 75 | ./parameter_storage/2/ordinal | integer | 2 |
| 75 | ./parameter_storage/2/name | string | param_3 |
| 75 | ./parameter_storage/2/data_type | string | int |
| 75 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 75 | ./parameter_storage/3 | object | 4 |
| 75 | ./parameter_storage/3/ordinal | integer | 3 |
| 75 | ./parameter_storage/3/name | string | param_4 |
| 75 | ./parameter_storage/3/data_type | string | int |
| 75 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 75 | ./return_storage | object | 2 |
| 75 | ./return_storage/data_type | string | undefined |
| 75 | ./return_storage/storage | string | <UNASSIGNED> |
| 76 | ./parameter_storage | array | 0 |
| 76 | ./return_storage | object | 2 |
| 76 | ./return_storage/data_type | string | undefined |
| 76 | ./return_storage/storage | string | <UNASSIGNED> |
| 77 | ./parameter_storage | array | 1 |
| 77 | ./parameter_storage/0 | object | 4 |
| 77 | ./parameter_storage/0/ordinal | integer | 0 |
| 77 | ./parameter_storage/0/name | string | param_1 |
| 77 | ./parameter_storage/0/data_type | string | int |
| 77 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 77 | ./return_storage | object | 2 |
| 77 | ./return_storage/data_type | string | byte |
| 77 | ./return_storage/storage | string | register:00000000:1 |
| 78 | ./parameter_storage | array | 0 |
| 78 | ./return_storage | object | 2 |
| 78 | ./return_storage/data_type | string | undefined |
| 78 | ./return_storage/storage | string | <UNASSIGNED> |
| 79 | ./parameter_storage | array | 4 |
| 79 | ./parameter_storage/0 | object | 4 |
| 79 | ./parameter_storage/0/ordinal | integer | 0 |
| 79 | ./parameter_storage/0/name | string | param_1 |
| 79 | ./parameter_storage/0/data_type | string | int |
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
| 79 | ./parameter_storage/3/data_type | string | char * |
| 79 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 79 | ./return_storage | object | 2 |
| 79 | ./return_storage/data_type | string | undefined |
| 79 | ./return_storage/storage | string | <UNASSIGNED> |
| 80 | ./parameter_storage | array | 0 |
| 80 | ./return_storage | object | 2 |
| 80 | ./return_storage/data_type | string | undefined |
| 80 | ./return_storage/storage | string | <UNASSIGNED> |
| 81 | ./parameter_storage | array | 2 |
| 81 | ./parameter_storage/0 | object | 4 |
| 81 | ./parameter_storage/0/ordinal | integer | 0 |
| 81 | ./parameter_storage/0/name | string | param_1 |
| 81 | ./parameter_storage/0/data_type | string | int * |
| 81 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 81 | ./parameter_storage/1 | object | 4 |
| 81 | ./parameter_storage/1/ordinal | integer | 1 |
| 81 | ./parameter_storage/1/name | string | param_2 |
| 81 | ./parameter_storage/1/data_type | string | int |
| 81 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 81 | ./return_storage | object | 2 |
| 81 | ./return_storage/data_type | string | undefined |
| 81 | ./return_storage/storage | string | <UNASSIGNED> |
| 82 | ./parameter_storage | array | 4 |
| 82 | ./parameter_storage/0 | object | 4 |
| 82 | ./parameter_storage/0/ordinal | integer | 0 |
| 82 | ./parameter_storage/0/name | string | param_1 |
| 82 | ./parameter_storage/0/data_type | string | int * |
| 82 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 82 | ./parameter_storage/1 | object | 4 |
| 82 | ./parameter_storage/1/ordinal | integer | 1 |
| 82 | ./parameter_storage/1/name | string | param_2 |
| 82 | ./parameter_storage/1/data_type | string | int |
| 82 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 82 | ./parameter_storage/2 | object | 4 |
| 82 | ./parameter_storage/2/ordinal | integer | 2 |
| 82 | ./parameter_storage/2/name | string | param_3 |
| 82 | ./parameter_storage/2/data_type | string | int |
| 82 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 82 | ./parameter_storage/3 | object | 4 |
| 82 | ./parameter_storage/3/ordinal | integer | 3 |
| 82 | ./parameter_storage/3/name | string | param_4 |
| 82 | ./parameter_storage/3/data_type | string | int |
| 82 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 82 | ./return_storage | object | 2 |
| 82 | ./return_storage/data_type | string | undefined |
| 82 | ./return_storage/storage | string | <UNASSIGNED> |
| 83 | ./parameter_storage | array | 0 |
| 83 | ./return_storage | object | 2 |
| 83 | ./return_storage/data_type | string | undefined |
| 83 | ./return_storage/storage | string | <UNASSIGNED> |
| 84 | ./parameter_storage | array | 4 |
| 84 | ./parameter_storage/0 | object | 4 |
| 84 | ./parameter_storage/0/ordinal | integer | 0 |
| 84 | ./parameter_storage/0/name | string | param_1 |
| 84 | ./parameter_storage/0/data_type | string | undefined4 |
| 84 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 84 | ./parameter_storage/1 | object | 4 |
| 84 | ./parameter_storage/1/ordinal | integer | 1 |
| 84 | ./parameter_storage/1/name | string | param_2 |
| 84 | ./parameter_storage/1/data_type | string | undefined4 |
| 84 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 84 | ./parameter_storage/2 | object | 4 |
| 84 | ./parameter_storage/2/ordinal | integer | 2 |
| 84 | ./parameter_storage/2/name | string | param_3 |
| 84 | ./parameter_storage/2/data_type | string | undefined4 |
| 84 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 84 | ./parameter_storage/3 | object | 4 |
| 84 | ./parameter_storage/3/ordinal | integer | 3 |
| 84 | ./parameter_storage/3/name | string | param_4 |
| 84 | ./parameter_storage/3/data_type | string | undefined4 |
| 84 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 84 | ./return_storage | object | 2 |
| 84 | ./return_storage/data_type | string | undefined |
| 84 | ./return_storage/storage | string | <UNASSIGNED> |
| 85 | ./parameter_storage | array | 0 |
| 85 | ./return_storage | object | 2 |
| 85 | ./return_storage/data_type | string | undefined |
| 85 | ./return_storage/storage | string | <UNASSIGNED> |
| 86 | ./parameter_storage | array | 0 |
| 86 | ./return_storage | object | 2 |
| 86 | ./return_storage/data_type | string | undefined |
| 86 | ./return_storage/storage | string | <UNASSIGNED> |
| 87 | ./parameter_storage | array | 0 |
| 87 | ./return_storage | object | 2 |
| 87 | ./return_storage/data_type | string | undefined |
| 87 | ./return_storage/storage | string | <UNASSIGNED> |
| 88 | ./parameter_storage | array | 0 |
| 88 | ./return_storage | object | 2 |
| 88 | ./return_storage/data_type | string | undefined |
| 88 | ./return_storage/storage | string | <UNASSIGNED> |
| 89 | ./parameter_storage | array | 1 |
| 89 | ./parameter_storage/0 | object | 4 |
| 89 | ./parameter_storage/0/ordinal | integer | 0 |
| 89 | ./parameter_storage/0/name | string | param_1 |
| 89 | ./parameter_storage/0/data_type | string | char * |
| 89 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 89 | ./return_storage | object | 2 |
| 89 | ./return_storage/data_type | string | undefined |
| 89 | ./return_storage/storage | string | <UNASSIGNED> |
| 90 | ./parameter_storage | array | 0 |
| 90 | ./return_storage | object | 2 |
| 90 | ./return_storage/data_type | string | undefined |
| 90 | ./return_storage/storage | string | <UNASSIGNED> |
| 91 | ./parameter_storage | array | 0 |
| 91 | ./return_storage | object | 2 |
| 91 | ./return_storage/data_type | string | undefined4 |
| 91 | ./return_storage/storage | string | register:00000000:4 |
| 92 | ./parameter_storage | array | 0 |
| 92 | ./return_storage | object | 2 |
| 92 | ./return_storage/data_type | string | undefined |
| 92 | ./return_storage/storage | string | <UNASSIGNED> |
| 93 | ./parameter_storage | array | 5 |
| 93 | ./parameter_storage/0 | object | 4 |
| 93 | ./parameter_storage/0/ordinal | integer | 0 |
| 93 | ./parameter_storage/0/name | string | param_1 |
| 93 | ./parameter_storage/0/data_type | string | int |
| 93 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 93 | ./parameter_storage/1 | object | 4 |
| 93 | ./parameter_storage/1/ordinal | integer | 1 |
| 93 | ./parameter_storage/1/name | string | param_2 |
| 93 | ./parameter_storage/1/data_type | string | int |
| 93 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 93 | ./parameter_storage/2 | object | 4 |
| 93 | ./parameter_storage/2/ordinal | integer | 2 |
| 93 | ./parameter_storage/2/name | string | param_3 |
| 93 | ./parameter_storage/2/data_type | string | int |
| 93 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 93 | ./parameter_storage/3 | object | 4 |
| 93 | ./parameter_storage/3/ordinal | integer | 3 |
| 93 | ./parameter_storage/3/name | string | param_4 |
| 93 | ./parameter_storage/3/data_type | string | int |
| 93 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 93 | ./parameter_storage/4 | object | 4 |
| 93 | ./parameter_storage/4/ordinal | integer | 4 |
| 93 | ./parameter_storage/4/name | string | param_5 |
| 93 | ./parameter_storage/4/data_type | string | int |
| 93 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 93 | ./return_storage | object | 2 |
| 93 | ./return_storage/data_type | string | undefined |
| 93 | ./return_storage/storage | string | <UNASSIGNED> |
| 94 | ./parameter_storage | array | 5 |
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
| 94 | ./parameter_storage/3/data_type | string | int |
| 94 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 94 | ./parameter_storage/4 | object | 4 |
| 94 | ./parameter_storage/4/ordinal | integer | 4 |
| 94 | ./parameter_storage/4/name | string | param_5 |
| 94 | ./parameter_storage/4/data_type | string | int |
| 94 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 94 | ./return_storage | object | 2 |
| 94 | ./return_storage/data_type | string | undefined |
| 94 | ./return_storage/storage | string | <UNASSIGNED> |
| 95 | ./parameter_storage | array | 3 |
| 95 | ./parameter_storage/0 | object | 4 |
| 95 | ./parameter_storage/0/ordinal | integer | 0 |
| 95 | ./parameter_storage/0/name | string | param_1 |
| 95 | ./parameter_storage/0/data_type | string | int |
| 95 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 95 | ./parameter_storage/1 | object | 4 |
| 95 | ./parameter_storage/1/ordinal | integer | 1 |
| 95 | ./parameter_storage/1/name | string | param_2 |
| 95 | ./parameter_storage/1/data_type | string | int |
| 95 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 95 | ./parameter_storage/2 | object | 4 |
| 95 | ./parameter_storage/2/ordinal | integer | 2 |
| 95 | ./parameter_storage/2/name | string | param_3 |
| 95 | ./parameter_storage/2/data_type | string | char * |
| 95 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 95 | ./return_storage | object | 2 |
| 95 | ./return_storage/data_type | string | undefined |
| 95 | ./return_storage/storage | string | <UNASSIGNED> |
| 96 | ./parameter_storage | array | 1 |
| 96 | ./parameter_storage/0 | object | 4 |
| 96 | ./parameter_storage/0/ordinal | integer | 0 |
| 96 | ./parameter_storage/0/name | string | param_1 |
| 96 | ./parameter_storage/0/data_type | string | byte * |
| 96 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 96 | ./return_storage | object | 2 |
| 96 | ./return_storage/data_type | string | undefined |
| 96 | ./return_storage/storage | string | <UNASSIGNED> |
| 97 | ./parameter_storage | array | 6 |
| 97 | ./parameter_storage/0 | object | 4 |
| 97 | ./parameter_storage/0/ordinal | integer | 0 |
| 97 | ./parameter_storage/0/name | string | param_1 |
| 97 | ./parameter_storage/0/data_type | string | int |
| 97 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 97 | ./parameter_storage/1 | object | 4 |
| 97 | ./parameter_storage/1/ordinal | integer | 1 |
| 97 | ./parameter_storage/1/name | string | param_2 |
| 97 | ./parameter_storage/1/data_type | string | int |
| 97 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 97 | ./parameter_storage/2 | object | 4 |
| 97 | ./parameter_storage/2/ordinal | integer | 2 |
| 97 | ./parameter_storage/2/name | string | param_3 |
| 97 | ./parameter_storage/2/data_type | string | int |
| 97 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 97 | ./parameter_storage/3 | object | 4 |
| 97 | ./parameter_storage/3/ordinal | integer | 3 |
| 97 | ./parameter_storage/3/name | string | param_4 |
| 97 | ./parameter_storage/3/data_type | string | byte * |
| 97 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 97 | ./parameter_storage/4 | object | 4 |
| 97 | ./parameter_storage/4/ordinal | integer | 4 |
| 97 | ./parameter_storage/4/name | string | param_5 |
| 97 | ./parameter_storage/4/data_type | string | int |
| 97 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 97 | ./parameter_storage/5 | object | 4 |
| 97 | ./parameter_storage/5/ordinal | integer | 5 |
| 97 | ./parameter_storage/5/name | string | param_6 |
| 97 | ./parameter_storage/5/data_type | string | int |
| 97 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 97 | ./return_storage | object | 2 |
| 97 | ./return_storage/data_type | string | undefined |
| 97 | ./return_storage/storage | string | <UNASSIGNED> |
| 98 | ./parameter_storage | array | 3 |
| 98 | ./parameter_storage/0 | object | 4 |
| 98 | ./parameter_storage/0/ordinal | integer | 0 |
| 98 | ./parameter_storage/0/name | string | param_1 |
| 98 | ./parameter_storage/0/data_type | string | byte * |
| 98 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 98 | ./parameter_storage/1 | object | 4 |
| 98 | ./parameter_storage/1/ordinal | integer | 1 |
| 98 | ./parameter_storage/1/name | string | param_2 |
| 98 | ./parameter_storage/1/data_type | string | int |
| 98 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 98 | ./parameter_storage/2 | object | 4 |
| 98 | ./parameter_storage/2/ordinal | integer | 2 |
| 98 | ./parameter_storage/2/name | string | param_3 |
| 98 | ./parameter_storage/2/data_type | string | int |
| 98 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 98 | ./return_storage | object | 2 |
| 98 | ./return_storage/data_type | string | undefined |
| 98 | ./return_storage/storage | string | <UNASSIGNED> |
| 99 | ./parameter_storage | array | 2 |
| 99 | ./parameter_storage/0 | object | 4 |
| 99 | ./parameter_storage/0/ordinal | integer | 0 |
| 99 | ./parameter_storage/0/name | string | param_1 |
| 99 | ./parameter_storage/0/data_type | string | byte * |
| 99 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 99 | ./parameter_storage/1 | object | 4 |
| 99 | ./parameter_storage/1/ordinal | integer | 1 |
| 99 | ./parameter_storage/1/name | string | param_2 |
| 99 | ./parameter_storage/1/data_type | string | undefined4 |
| 99 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 99 | ./return_storage | object | 2 |
| 99 | ./return_storage/data_type | string | undefined |
| 99 | ./return_storage/storage | string | <UNASSIGNED> |
| 100 | ./parameter_storage | array | 3 |
| 100 | ./parameter_storage/0 | object | 4 |
| 100 | ./parameter_storage/0/ordinal | integer | 0 |
| 100 | ./parameter_storage/0/name | string | param_1 |
| 100 | ./parameter_storage/0/data_type | string | int |
| 100 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 100 | ./parameter_storage/1 | object | 4 |
| 100 | ./parameter_storage/1/ordinal | integer | 1 |
| 100 | ./parameter_storage/1/name | string | param_2 |
| 100 | ./parameter_storage/1/data_type | string | undefined4 |
| 100 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 100 | ./parameter_storage/2 | object | 4 |
| 100 | ./parameter_storage/2/ordinal | integer | 2 |
| 100 | ./parameter_storage/2/name | string | param_3 |
| 100 | ./parameter_storage/2/data_type | string | byte * |
| 100 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 100 | ./return_storage | object | 2 |
| 100 | ./return_storage/data_type | string | undefined |
| 100 | ./return_storage/storage | string | <UNASSIGNED> |
| 101 | ./parameter_storage | array | 1 |
| 101 | ./parameter_storage/0 | object | 4 |
| 101 | ./parameter_storage/0/ordinal | integer | 0 |
| 101 | ./parameter_storage/0/name | string | param_1 |
| 101 | ./parameter_storage/0/data_type | string | int |
| 101 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 101 | ./return_storage | object | 2 |
| 101 | ./return_storage/data_type | string | undefined |
| 101 | ./return_storage/storage | string | <UNASSIGNED> |
| 102 | ./parameter_storage | array | 3 |
| 102 | ./parameter_storage/0 | object | 4 |
| 102 | ./parameter_storage/0/ordinal | integer | 0 |
| 102 | ./parameter_storage/0/name | string | param_1 |
| 102 | ./parameter_storage/0/data_type | string | int |
| 102 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 102 | ./parameter_storage/1 | object | 4 |
| 102 | ./parameter_storage/1/ordinal | integer | 1 |
| 102 | ./parameter_storage/1/name | string | param_2 |
| 102 | ./parameter_storage/1/data_type | string | undefined4 |
| 102 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 102 | ./parameter_storage/2 | object | 4 |
| 102 | ./parameter_storage/2/ordinal | integer | 2 |
| 102 | ./parameter_storage/2/name | string | param_3 |
| 102 | ./parameter_storage/2/data_type | string | int |
| 102 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 102 | ./return_storage | object | 2 |
| 102 | ./return_storage/data_type | string | undefined |
| 102 | ./return_storage/storage | string | <UNASSIGNED> |
| 103 | ./parameter_storage | array | 4 |
| 103 | ./parameter_storage/0 | object | 4 |
| 103 | ./parameter_storage/0/ordinal | integer | 0 |
| 103 | ./parameter_storage/0/name | string | param_1 |
| 103 | ./parameter_storage/0/data_type | string | int |
| 103 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 103 | ./parameter_storage/1 | object | 4 |
| 103 | ./parameter_storage/1/ordinal | integer | 1 |
| 103 | ./parameter_storage/1/name | string | param_2 |
| 103 | ./parameter_storage/1/data_type | string | int |
| 103 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 103 | ./parameter_storage/2 | object | 4 |
| 103 | ./parameter_storage/2/ordinal | integer | 2 |
| 103 | ./parameter_storage/2/name | string | param_3 |
| 103 | ./parameter_storage/2/data_type | string | uint |
| 103 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 103 | ./parameter_storage/3 | object | 4 |
| 103 | ./parameter_storage/3/ordinal | integer | 3 |
| 103 | ./parameter_storage/3/name | string | param_4 |
| 103 | ./parameter_storage/3/data_type | string | int |
| 103 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 103 | ./return_storage | object | 2 |
| 103 | ./return_storage/data_type | string | undefined |
| 103 | ./return_storage/storage | string | <UNASSIGNED> |
| 104 | ./parameter_storage | array | 5 |
| 104 | ./parameter_storage/0 | object | 4 |
| 104 | ./parameter_storage/0/ordinal | integer | 0 |
| 104 | ./parameter_storage/0/name | string | param_1 |
| 104 | ./parameter_storage/0/data_type | string | int |
| 104 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 104 | ./parameter_storage/1 | object | 4 |
| 104 | ./parameter_storage/1/ordinal | integer | 1 |
| 104 | ./parameter_storage/1/name | string | param_2 |
| 104 | ./parameter_storage/1/data_type | string | undefined4 |
| 104 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 104 | ./parameter_storage/2 | object | 4 |
| 104 | ./parameter_storage/2/ordinal | integer | 2 |
| 104 | ./parameter_storage/2/name | string | param_3 |
| 104 | ./parameter_storage/2/data_type | string | int |
| 104 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 104 | ./parameter_storage/3 | object | 4 |
| 104 | ./parameter_storage/3/ordinal | integer | 3 |
| 104 | ./parameter_storage/3/name | string | param_4 |
| 104 | ./parameter_storage/3/data_type | string | uint |
| 104 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 104 | ./parameter_storage/4 | object | 4 |
| 104 | ./parameter_storage/4/ordinal | integer | 4 |
| 104 | ./parameter_storage/4/name | string | param_5 |
| 104 | ./parameter_storage/4/data_type | string | int |
| 104 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 104 | ./return_storage | object | 2 |
| 104 | ./return_storage/data_type | string | undefined |
| 104 | ./return_storage/storage | string | <UNASSIGNED> |
| 105 | ./parameter_storage | array | 1 |
| 105 | ./parameter_storage/0 | object | 4 |
| 105 | ./parameter_storage/0/ordinal | integer | 0 |
| 105 | ./parameter_storage/0/name | string | param_1 |
| 105 | ./parameter_storage/0/data_type | string | int |
| 105 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 105 | ./return_storage | object | 2 |
| 105 | ./return_storage/data_type | string | undefined |
| 105 | ./return_storage/storage | string | <UNASSIGNED> |
| 106 | ./parameter_storage | array | 1 |
| 106 | ./parameter_storage/0 | object | 4 |
| 106 | ./parameter_storage/0/ordinal | integer | 0 |
| 106 | ./parameter_storage/0/name | string | param_1 |
| 106 | ./parameter_storage/0/data_type | string | int |
| 106 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 106 | ./return_storage | object | 2 |
| 106 | ./return_storage/data_type | string | undefined |
| 106 | ./return_storage/storage | string | <UNASSIGNED> |
| 107 | ./parameter_storage | array | 2 |
| 107 | ./parameter_storage/0 | object | 4 |
| 107 | ./parameter_storage/0/ordinal | integer | 0 |
| 107 | ./parameter_storage/0/name | string | param_1 |
| 107 | ./parameter_storage/0/data_type | string | byte * |
| 107 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 107 | ./parameter_storage/1 | object | 4 |
| 107 | ./parameter_storage/1/ordinal | integer | 1 |
| 107 | ./parameter_storage/1/name | string | param_2 |
| 107 | ./parameter_storage/1/data_type | string | undefined4 |
| 107 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 107 | ./return_storage | object | 2 |
| 107 | ./return_storage/data_type | string | undefined * |
| 107 | ./return_storage/storage | string | register:00000000:4 |
| 108 | ./parameter_storage | array | 2 |
| 108 | ./parameter_storage/0 | object | 4 |
| 108 | ./parameter_storage/0/ordinal | integer | 0 |
| 108 | ./parameter_storage/0/name | string | param_1 |
| 108 | ./parameter_storage/0/data_type | string | undefined4 |
| 108 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 108 | ./parameter_storage/1 | object | 4 |
| 108 | ./parameter_storage/1/ordinal | integer | 1 |
| 108 | ./parameter_storage/1/name | string | param_2 |
| 108 | ./parameter_storage/1/data_type | string | undefined4 |
| 108 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 108 | ./return_storage | object | 2 |
| 108 | ./return_storage/data_type | string | undefined |
| 108 | ./return_storage/storage | string | <UNASSIGNED> |
| 109 | ./parameter_storage | array | 1 |
| 109 | ./parameter_storage/0 | object | 4 |
| 109 | ./parameter_storage/0/ordinal | integer | 0 |
| 109 | ./parameter_storage/0/name | string | param_1 |
| 109 | ./parameter_storage/0/data_type | string | undefined4 |
| 109 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 109 | ./return_storage | object | 2 |
| 109 | ./return_storage/data_type | string | undefined |
| 109 | ./return_storage/storage | string | <UNASSIGNED> |
| 110 | ./parameter_storage | array | 1 |
| 110 | ./parameter_storage/0 | object | 4 |
| 110 | ./parameter_storage/0/ordinal | integer | 0 |
| 110 | ./parameter_storage/0/name | string | param_1 |
| 110 | ./parameter_storage/0/data_type | string | int |
| 110 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 110 | ./return_storage | object | 2 |
| 110 | ./return_storage/data_type | string | undefined |
| 110 | ./return_storage/storage | string | <UNASSIGNED> |
| 111 | ./parameter_storage | array | 1 |
| 111 | ./parameter_storage/0 | object | 4 |
| 111 | ./parameter_storage/0/ordinal | integer | 0 |
| 111 | ./parameter_storage/0/name | string | param_1 |
| 111 | ./parameter_storage/0/data_type | string | uint |
| 111 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 111 | ./return_storage | object | 2 |
| 111 | ./return_storage/data_type | string | undefined |
| 111 | ./return_storage/storage | string | <UNASSIGNED> |
| 112 | ./parameter_storage | array | 1 |
| 112 | ./parameter_storage/0 | object | 4 |
| 112 | ./parameter_storage/0/ordinal | integer | 0 |
| 112 | ./parameter_storage/0/name | string | param_1 |
| 112 | ./parameter_storage/0/data_type | string | int |
| 112 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 112 | ./return_storage | object | 2 |
| 112 | ./return_storage/data_type | string | undefined |
| 112 | ./return_storage/storage | string | <UNASSIGNED> |
| 113 | ./parameter_storage | array | 3 |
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
| 113 | ./parameter_storage/2 | object | 4 |
| 113 | ./parameter_storage/2/ordinal | integer | 2 |
| 113 | ./parameter_storage/2/name | string | param_3 |
| 113 | ./parameter_storage/2/data_type | string | int |
| 113 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 113 | ./return_storage | object | 2 |
| 113 | ./return_storage/data_type | string | undefined |
| 113 | ./return_storage/storage | string | <UNASSIGNED> |
| 114 | ./parameter_storage | array | 6 |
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
| 114 | ./parameter_storage/3 | object | 4 |
| 114 | ./parameter_storage/3/ordinal | integer | 3 |
| 114 | ./parameter_storage/3/name | string | param_4 |
| 114 | ./parameter_storage/3/data_type | string | int |
| 114 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 114 | ./parameter_storage/4 | object | 4 |
| 114 | ./parameter_storage/4/ordinal | integer | 4 |
| 114 | ./parameter_storage/4/name | string | param_5 |
| 114 | ./parameter_storage/4/data_type | string | int |
| 114 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 114 | ./parameter_storage/5 | object | 4 |
| 114 | ./parameter_storage/5/ordinal | integer | 5 |
| 114 | ./parameter_storage/5/name | string | param_6 |
| 114 | ./parameter_storage/5/data_type | string | int |
| 114 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 114 | ./return_storage | object | 2 |
| 114 | ./return_storage/data_type | string | int |
| 114 | ./return_storage/storage | string | register:00000000:4 |
| 115 | ./parameter_storage | array | 5 |
| 115 | ./parameter_storage/0 | object | 4 |
| 115 | ./parameter_storage/0/ordinal | integer | 0 |
| 115 | ./parameter_storage/0/name | string | param_1 |
| 115 | ./parameter_storage/0/data_type | string | int |
| 115 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 115 | ./parameter_storage/1 | object | 4 |
| 115 | ./parameter_storage/1/ordinal | integer | 1 |
| 115 | ./parameter_storage/1/name | string | param_2 |
| 115 | ./parameter_storage/1/data_type | string | int |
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
| 115 | ./parameter_storage/4/data_type | string | int |
| 115 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 115 | ./return_storage | object | 2 |
| 115 | ./return_storage/data_type | string | undefined4 |
| 115 | ./return_storage/storage | string | register:00000000:4 |
| 116 | ./parameter_storage | array | 3 |
| 116 | ./parameter_storage/0 | object | 4 |
| 116 | ./parameter_storage/0/ordinal | integer | 0 |
| 116 | ./parameter_storage/0/name | string | param_1 |
| 116 | ./parameter_storage/0/data_type | string | int |
| 116 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 116 | ./parameter_storage/1 | object | 4 |
| 116 | ./parameter_storage/1/ordinal | integer | 1 |
| 116 | ./parameter_storage/1/name | string | param_2 |
| 116 | ./parameter_storage/1/data_type | string | int |
| 116 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 116 | ./parameter_storage/2 | object | 4 |
| 116 | ./parameter_storage/2/ordinal | integer | 2 |
| 116 | ./parameter_storage/2/name | string | param_3 |
| 116 | ./parameter_storage/2/data_type | string | int |
| 116 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 116 | ./return_storage | object | 2 |
| 116 | ./return_storage/data_type | string | undefined4 |
| 116 | ./return_storage/storage | string | register:00000000:4 |
| 117 | ./parameter_storage | array | 2 |
| 117 | ./parameter_storage/0 | object | 4 |
| 117 | ./parameter_storage/0/ordinal | integer | 0 |
| 117 | ./parameter_storage/0/name | string | param_1 |
| 117 | ./parameter_storage/0/data_type | string | int |
| 117 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 117 | ./parameter_storage/1 | object | 4 |
| 117 | ./parameter_storage/1/ordinal | integer | 1 |
| 117 | ./parameter_storage/1/name | string | param_2 |
| 117 | ./parameter_storage/1/data_type | string | int |
| 117 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 117 | ./return_storage | object | 2 |
| 117 | ./return_storage/data_type | string | int |
| 117 | ./return_storage/storage | string | register:00000000:4 |
| 118 | ./parameter_storage | array | 3 |
| 118 | ./parameter_storage/0 | object | 4 |
| 118 | ./parameter_storage/0/ordinal | integer | 0 |
| 118 | ./parameter_storage/0/name | string | param_1 |
| 118 | ./parameter_storage/0/data_type | string | int |
| 118 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 118 | ./parameter_storage/1 | object | 4 |
| 118 | ./parameter_storage/1/ordinal | integer | 1 |
| 118 | ./parameter_storage/1/name | string | param_2 |
| 118 | ./parameter_storage/1/data_type | string | int |
| 118 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 118 | ./parameter_storage/2 | object | 4 |
| 118 | ./parameter_storage/2/ordinal | integer | 2 |
| 118 | ./parameter_storage/2/name | string | param_3 |
| 118 | ./parameter_storage/2/data_type | string | int |
| 118 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 118 | ./return_storage | object | 2 |
| 118 | ./return_storage/data_type | string | undefined4 |
| 118 | ./return_storage/storage | string | register:00000000:4 |
| 119 | ./parameter_storage | array | 6 |
| 119 | ./parameter_storage/0 | object | 4 |
| 119 | ./parameter_storage/0/ordinal | integer | 0 |
| 119 | ./parameter_storage/0/name | string | param_1 |
| 119 | ./parameter_storage/0/data_type | string | int |
| 119 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 119 | ./parameter_storage/1 | object | 4 |
| 119 | ./parameter_storage/1/ordinal | integer | 1 |
| 119 | ./parameter_storage/1/name | string | param_2 |
| 119 | ./parameter_storage/1/data_type | string | undefined4 |
| 119 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 119 | ./parameter_storage/2 | object | 4 |
| 119 | ./parameter_storage/2/ordinal | integer | 2 |
| 119 | ./parameter_storage/2/name | string | param_3 |
| 119 | ./parameter_storage/2/data_type | string | int |
| 119 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 119 | ./parameter_storage/3 | object | 4 |
| 119 | ./parameter_storage/3/ordinal | integer | 3 |
| 119 | ./parameter_storage/3/name | string | param_4 |
| 119 | ./parameter_storage/3/data_type | string | int |
| 119 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 119 | ./parameter_storage/4 | object | 4 |
| 119 | ./parameter_storage/4/ordinal | integer | 4 |
| 119 | ./parameter_storage/4/name | string | param_5 |
| 119 | ./parameter_storage/4/data_type | string | undefined4 |
| 119 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 119 | ./parameter_storage/5 | object | 4 |
| 119 | ./parameter_storage/5/ordinal | integer | 5 |
| 119 | ./parameter_storage/5/name | string | param_6 |
| 119 | ./parameter_storage/5/data_type | string | uint |
| 119 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 119 | ./return_storage | object | 2 |
| 119 | ./return_storage/data_type | string | undefined |
| 119 | ./return_storage/storage | string | <UNASSIGNED> |
| 120 | ./parameter_storage | array | 6 |
| 120 | ./parameter_storage/0 | object | 4 |
| 120 | ./parameter_storage/0/ordinal | integer | 0 |
| 120 | ./parameter_storage/0/name | string | param_1 |
| 120 | ./parameter_storage/0/data_type | string | int |
| 120 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 120 | ./parameter_storage/1 | object | 4 |
| 120 | ./parameter_storage/1/ordinal | integer | 1 |
| 120 | ./parameter_storage/1/name | string | param_2 |
| 120 | ./parameter_storage/1/data_type | string | undefined4 |
| 120 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 120 | ./parameter_storage/2 | object | 4 |
| 120 | ./parameter_storage/2/ordinal | integer | 2 |
| 120 | ./parameter_storage/2/name | string | param_3 |
| 120 | ./parameter_storage/2/data_type | string | int |
| 120 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 120 | ./parameter_storage/3 | object | 4 |
| 120 | ./parameter_storage/3/ordinal | integer | 3 |
| 120 | ./parameter_storage/3/name | string | param_4 |
| 120 | ./parameter_storage/3/data_type | string | int |
| 120 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 120 | ./parameter_storage/4 | object | 4 |
| 120 | ./parameter_storage/4/ordinal | integer | 4 |
| 120 | ./parameter_storage/4/name | string | param_5 |
| 120 | ./parameter_storage/4/data_type | string | uint |
| 120 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 120 | ./parameter_storage/5 | object | 4 |
| 120 | ./parameter_storage/5/ordinal | integer | 5 |
| 120 | ./parameter_storage/5/name | string | param_6 |
| 120 | ./parameter_storage/5/data_type | string | int |
| 120 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 120 | ./return_storage | object | 2 |
| 120 | ./return_storage/data_type | string | undefined |
| 120 | ./return_storage/storage | string | <UNASSIGNED> |
| 121 | ./parameter_storage | array | 4 |
| 121 | ./parameter_storage/0 | object | 4 |
| 121 | ./parameter_storage/0/ordinal | integer | 0 |
| 121 | ./parameter_storage/0/name | string | param_1 |
| 121 | ./parameter_storage/0/data_type | string | short * |
| 121 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 121 | ./parameter_storage/1 | object | 4 |
| 121 | ./parameter_storage/1/ordinal | integer | 1 |
| 121 | ./parameter_storage/1/name | string | param_2 |
| 121 | ./parameter_storage/1/data_type | string | undefined2 * |
| 121 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 121 | ./parameter_storage/2 | object | 4 |
| 121 | ./parameter_storage/2/ordinal | integer | 2 |
| 121 | ./parameter_storage/2/name | string | param_3 |
| 121 | ./parameter_storage/2/data_type | string | int * |
| 121 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 121 | ./parameter_storage/3 | object | 4 |
| 121 | ./parameter_storage/3/ordinal | integer | 3 |
| 121 | ./parameter_storage/3/name | string | param_4 |
| 121 | ./parameter_storage/3/data_type | string | int * |
| 121 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 121 | ./return_storage | object | 2 |
| 121 | ./return_storage/data_type | string | undefined4 |
| 121 | ./return_storage/storage | string | register:00000000:4 |
| 122 | ./parameter_storage | array | 0 |
| 122 | ./return_storage | object | 2 |
| 122 | ./return_storage/data_type | string | undefined |
| 122 | ./return_storage/storage | string | <UNASSIGNED> |
| 123 | ./parameter_storage | array | 0 |
| 123 | ./return_storage | object | 2 |
| 123 | ./return_storage/data_type | string | undefined |
| 123 | ./return_storage/storage | string | <UNASSIGNED> |
| 124 | ./parameter_storage | array | 1 |
| 124 | ./parameter_storage/0 | object | 4 |
| 124 | ./parameter_storage/0/ordinal | integer | 0 |
| 124 | ./parameter_storage/0/name | string | param_1 |
| 124 | ./parameter_storage/0/data_type | string | int |
| 124 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 124 | ./return_storage | object | 2 |
| 124 | ./return_storage/data_type | string | undefined |
| 124 | ./return_storage/storage | string | <UNASSIGNED> |
| 125 | ./parameter_storage | array | 1 |
| 125 | ./parameter_storage/0 | object | 4 |
| 125 | ./parameter_storage/0/ordinal | integer | 0 |
| 125 | ./parameter_storage/0/name | string | param_1 |
| 125 | ./parameter_storage/0/data_type | string | int |
| 125 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 125 | ./return_storage | object | 2 |
| 125 | ./return_storage/data_type | string | undefined |
| 125 | ./return_storage/storage | string | <UNASSIGNED> |
| 126 | ./parameter_storage | array | 1 |
| 126 | ./parameter_storage/0 | object | 4 |
| 126 | ./parameter_storage/0/ordinal | integer | 0 |
| 126 | ./parameter_storage/0/name | string | param_1 |
| 126 | ./parameter_storage/0/data_type | string | int |
| 126 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 126 | ./return_storage | object | 2 |
| 126 | ./return_storage/data_type | string | undefined |
| 126 | ./return_storage/storage | string | <UNASSIGNED> |
| 127 | ./parameter_storage | array | 1 |
| 127 | ./parameter_storage/0 | object | 4 |
| 127 | ./parameter_storage/0/ordinal | integer | 0 |
| 127 | ./parameter_storage/0/name | string | param_1 |
| 127 | ./parameter_storage/0/data_type | string | uint |
| 127 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 127 | ./return_storage | object | 2 |
| 127 | ./return_storage/data_type | string | undefined |
| 127 | ./return_storage/storage | string | <UNASSIGNED> |
| 128 | ./parameter_storage | array | 3 |
| 128 | ./parameter_storage/0 | object | 4 |
| 128 | ./parameter_storage/0/ordinal | integer | 0 |
| 128 | ./parameter_storage/0/name | string | param_1 |
| 128 | ./parameter_storage/0/data_type | string | undefined4 |
| 128 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 128 | ./parameter_storage/1 | object | 4 |
| 128 | ./parameter_storage/1/ordinal | integer | 1 |
| 128 | ./parameter_storage/1/name | string | param_2 |
| 128 | ./parameter_storage/1/data_type | string | uint |
| 128 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 128 | ./parameter_storage/2 | object | 4 |
| 128 | ./parameter_storage/2/ordinal | integer | 2 |
| 128 | ./parameter_storage/2/name | string | param_3 |
| 128 | ./parameter_storage/2/data_type | string | int |
| 128 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 128 | ./return_storage | object | 2 |
| 128 | ./return_storage/data_type | string | undefined |
| 128 | ./return_storage/storage | string | <UNASSIGNED> |
| 129 | ./parameter_storage | array | 2 |
| 129 | ./parameter_storage/0 | object | 4 |
| 129 | ./parameter_storage/0/ordinal | integer | 0 |
| 129 | ./parameter_storage/0/name | string | param_1 |
| 129 | ./parameter_storage/0/data_type | string | uint |
| 129 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 129 | ./parameter_storage/1 | object | 4 |
| 129 | ./parameter_storage/1/ordinal | integer | 1 |
| 129 | ./parameter_storage/1/name | string | param_2 |
| 129 | ./parameter_storage/1/data_type | string | uint |
| 129 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 129 | ./return_storage | object | 2 |
| 129 | ./return_storage/data_type | string | undefined |
| 129 | ./return_storage/storage | string | <UNASSIGNED> |
| 130 | ./parameter_storage | array | 0 |
| 130 | ./return_storage | object | 2 |
| 130 | ./return_storage/data_type | string | undefined4 |
| 130 | ./return_storage/storage | string | register:00000000:4 |
| 131 | ./parameter_storage | array | 1 |
| 131 | ./parameter_storage/0 | object | 4 |
| 131 | ./parameter_storage/0/ordinal | integer | 0 |
| 131 | ./parameter_storage/0/name | string | param_1 |
| 131 | ./parameter_storage/0/data_type | string | int |
| 131 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 131 | ./return_storage | object | 2 |
| 131 | ./return_storage/data_type | string | undefined |
| 131 | ./return_storage/storage | string | <UNASSIGNED> |
| 132 | ./parameter_storage | array | 3 |
| 132 | ./parameter_storage/0 | object | 4 |
| 132 | ./parameter_storage/0/ordinal | integer | 0 |
| 132 | ./parameter_storage/0/name | string | param_1 |
| 132 | ./parameter_storage/0/data_type | string | int |
| 132 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 132 | ./parameter_storage/1 | object | 4 |
| 132 | ./parameter_storage/1/ordinal | integer | 1 |
| 132 | ./parameter_storage/1/name | string | param_2 |
| 132 | ./parameter_storage/1/data_type | string | int |
| 132 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 132 | ./parameter_storage/2 | object | 4 |
| 132 | ./parameter_storage/2/ordinal | integer | 2 |
| 132 | ./parameter_storage/2/name | string | param_3 |
| 132 | ./parameter_storage/2/data_type | string | char * |
| 132 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 132 | ./return_storage | object | 2 |
| 132 | ./return_storage/data_type | string | undefined |
| 132 | ./return_storage/storage | string | <UNASSIGNED> |
| 133 | ./parameter_storage | array | 3 |
| 133 | ./parameter_storage/0 | object | 4 |
| 133 | ./parameter_storage/0/ordinal | integer | 0 |
| 133 | ./parameter_storage/0/name | string | param_1 |
| 133 | ./parameter_storage/0/data_type | string | int |
| 133 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 133 | ./parameter_storage/1 | object | 4 |
| 133 | ./parameter_storage/1/ordinal | integer | 1 |
| 133 | ./parameter_storage/1/name | string | param_2 |
| 133 | ./parameter_storage/1/data_type | string | undefined4 |
| 133 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 133 | ./parameter_storage/2 | object | 4 |
| 133 | ./parameter_storage/2/ordinal | integer | 2 |
| 133 | ./parameter_storage/2/name | string | param_3 |
| 133 | ./parameter_storage/2/data_type | string | int |
| 133 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 133 | ./return_storage | object | 2 |
| 133 | ./return_storage/data_type | string | undefined |
| 133 | ./return_storage/storage | string | <UNASSIGNED> |
| 134 | ./parameter_storage | array | 4 |
| 134 | ./parameter_storage/0 | object | 4 |
| 134 | ./parameter_storage/0/ordinal | integer | 0 |
| 134 | ./parameter_storage/0/name | string | param_1 |
| 134 | ./parameter_storage/0/data_type | string | int |
| 134 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 134 | ./parameter_storage/1 | object | 4 |
| 134 | ./parameter_storage/1/ordinal | integer | 1 |
| 134 | ./parameter_storage/1/name | string | param_2 |
| 134 | ./parameter_storage/1/data_type | string | undefined4 |
| 134 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 134 | ./parameter_storage/2 | object | 4 |
| 134 | ./parameter_storage/2/ordinal | integer | 2 |
| 134 | ./parameter_storage/2/name | string | param_3 |
| 134 | ./parameter_storage/2/data_type | string | int |
| 134 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 134 | ./parameter_storage/3 | object | 4 |
| 134 | ./parameter_storage/3/ordinal | integer | 3 |
| 134 | ./parameter_storage/3/name | string | param_4 |
| 134 | ./parameter_storage/3/data_type | string | int |
| 134 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 134 | ./return_storage | object | 2 |
| 134 | ./return_storage/data_type | string | undefined |
| 134 | ./return_storage/storage | string | <UNASSIGNED> |
| 135 | ./parameter_storage | array | 2 |
| 135 | ./parameter_storage/0 | object | 4 |
| 135 | ./parameter_storage/0/ordinal | integer | 0 |
| 135 | ./parameter_storage/0/name | string | param_1 |
| 135 | ./parameter_storage/0/data_type | string | int |
| 135 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 135 | ./parameter_storage/1 | object | 4 |
| 135 | ./parameter_storage/1/ordinal | integer | 1 |
| 135 | ./parameter_storage/1/name | string | param_2 |
| 135 | ./parameter_storage/1/data_type | string | int |
| 135 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 135 | ./return_storage | object | 2 |
| 135 | ./return_storage/data_type | string | undefined |
| 135 | ./return_storage/storage | string | <UNASSIGNED> |
| 136 | ./parameter_storage | array | 2 |
| 136 | ./parameter_storage/0 | object | 4 |
| 136 | ./parameter_storage/0/ordinal | integer | 0 |
| 136 | ./parameter_storage/0/name | string | param_1 |
| 136 | ./parameter_storage/0/data_type | string | undefined4 |
| 136 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 136 | ./parameter_storage/1 | object | 4 |
| 136 | ./parameter_storage/1/ordinal | integer | 1 |
| 136 | ./parameter_storage/1/name | string | param_2 |
| 136 | ./parameter_storage/1/data_type | string | int |
| 136 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 136 | ./return_storage | object | 2 |
| 136 | ./return_storage/data_type | string | undefined |
| 136 | ./return_storage/storage | string | <UNASSIGNED> |
| 137 | ./parameter_storage | array | 1 |
| 137 | ./parameter_storage/0 | object | 4 |
| 137 | ./parameter_storage/0/ordinal | integer | 0 |
| 137 | ./parameter_storage/0/name | string | param_1 |
| 137 | ./parameter_storage/0/data_type | string | int |
| 137 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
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
| 138 | ./return_storage/data_type | string | undefined |
| 138 | ./return_storage/storage | string | <UNASSIGNED> |
| 139 | ./parameter_storage | array | 1 |
| 139 | ./parameter_storage/0 | object | 4 |
| 139 | ./parameter_storage/0/ordinal | integer | 0 |
| 139 | ./parameter_storage/0/name | string | param_1 |
| 139 | ./parameter_storage/0/data_type | string | int |
| 139 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 139 | ./return_storage | object | 2 |
| 139 | ./return_storage/data_type | string | int |
| 139 | ./return_storage/storage | string | register:00000000:4 |
| 140 | ./parameter_storage | array | 2 |
| 140 | ./parameter_storage/0 | object | 4 |
| 140 | ./parameter_storage/0/ordinal | integer | 0 |
| 140 | ./parameter_storage/0/name | string | param_1 |
| 140 | ./parameter_storage/0/data_type | string | int |
| 140 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 140 | ./parameter_storage/1 | object | 4 |
| 140 | ./parameter_storage/1/ordinal | integer | 1 |
| 140 | ./parameter_storage/1/name | string | param_2 |
| 140 | ./parameter_storage/1/data_type | string | undefined4 |
| 140 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 140 | ./return_storage | object | 2 |
| 140 | ./return_storage/data_type | string | undefined |
| 140 | ./return_storage/storage | string | <UNASSIGNED> |
| 141 | ./parameter_storage | array | 1 |
| 141 | ./parameter_storage/0 | object | 4 |
| 141 | ./parameter_storage/0/ordinal | integer | 0 |
| 141 | ./parameter_storage/0/name | string | param_1 |
| 141 | ./parameter_storage/0/data_type | string | int |
| 141 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 141 | ./return_storage | object | 2 |
| 141 | ./return_storage/data_type | string | undefined4 |
| 141 | ./return_storage/storage | string | register:00000000:4 |
| 142 | ./parameter_storage | array | 1 |
| 142 | ./parameter_storage/0 | object | 4 |
| 142 | ./parameter_storage/0/ordinal | integer | 0 |
| 142 | ./parameter_storage/0/name | string | param_1 |
| 142 | ./parameter_storage/0/data_type | string | undefined4 |
| 142 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 142 | ./return_storage | object | 2 |
| 142 | ./return_storage/data_type | string | undefined |
| 142 | ./return_storage/storage | string | <UNASSIGNED> |
| 143 | ./parameter_storage | array | 2 |
| 143 | ./parameter_storage/0 | object | 4 |
| 143 | ./parameter_storage/0/ordinal | integer | 0 |
| 143 | ./parameter_storage/0/name | string | param_1 |
| 143 | ./parameter_storage/0/data_type | string | int |
| 143 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 143 | ./parameter_storage/1 | object | 4 |
| 143 | ./parameter_storage/1/ordinal | integer | 1 |
| 143 | ./parameter_storage/1/name | string | param_2 |
| 143 | ./parameter_storage/1/data_type | string | int |
| 143 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 143 | ./return_storage | object | 2 |
| 143 | ./return_storage/data_type | string | int |
| 143 | ./return_storage/storage | string | register:00000000:4 |
| 144 | ./parameter_storage | array | 1 |
| 144 | ./parameter_storage/0 | object | 4 |
| 144 | ./parameter_storage/0/ordinal | integer | 0 |
| 144 | ./parameter_storage/0/name | string | param_1 |
| 144 | ./parameter_storage/0/data_type | string | int |
| 144 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 144 | ./return_storage | object | 2 |
| 144 | ./return_storage/data_type | string | undefined |
| 144 | ./return_storage/storage | string | <UNASSIGNED> |
| 145 | ./parameter_storage | array | 0 |
| 145 | ./return_storage | object | 2 |
| 145 | ./return_storage/data_type | string | int |
| 145 | ./return_storage/storage | string | register:00000000:4 |
| 146 | ./parameter_storage | array | 2 |
| 146 | ./parameter_storage/0 | object | 4 |
| 146 | ./parameter_storage/0/ordinal | integer | 0 |
| 146 | ./parameter_storage/0/name | string | param_1 |
| 146 | ./parameter_storage/0/data_type | string | undefined4 |
| 146 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 146 | ./parameter_storage/1 | object | 4 |
| 146 | ./parameter_storage/1/ordinal | integer | 1 |
| 146 | ./parameter_storage/1/name | string | param_2 |
| 146 | ./parameter_storage/1/data_type | string | char * |
| 146 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 146 | ./return_storage | object | 2 |
| 146 | ./return_storage/data_type | string | undefined |
| 146 | ./return_storage/storage | string | <UNASSIGNED> |
| 147 | ./parameter_storage | array | 1 |
| 147 | ./parameter_storage/0 | object | 4 |
| 147 | ./parameter_storage/0/ordinal | integer | 0 |
| 147 | ./parameter_storage/0/name | string | param_1 |
| 147 | ./parameter_storage/0/data_type | string | undefined4 |
| 147 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 147 | ./return_storage | object | 2 |
| 147 | ./return_storage/data_type | string | undefined4 |
| 147 | ./return_storage/storage | string | register:00000000:4 |
| 148 | ./parameter_storage | array | 0 |
| 148 | ./return_storage | object | 2 |
| 148 | ./return_storage/data_type | string | int |
| 148 | ./return_storage/storage | string | register:00000000:4 |
| 149 | ./parameter_storage | array | 0 |
| 149 | ./return_storage | object | 2 |
| 149 | ./return_storage/data_type | string | int |
| 149 | ./return_storage/storage | string | register:00000000:4 |
| 150 | ./parameter_storage | array | 0 |
| 150 | ./return_storage | object | 2 |
| 150 | ./return_storage/data_type | string | undefined |
| 150 | ./return_storage/storage | string | <UNASSIGNED> |
| 151 | ./parameter_storage | array | 0 |
| 151 | ./return_storage | object | 2 |
| 151 | ./return_storage/data_type | string | undefined |
| 151 | ./return_storage/storage | string | <UNASSIGNED> |
| 152 | ./parameter_storage | array | 0 |
| 152 | ./return_storage | object | 2 |
| 152 | ./return_storage/data_type | string | bool |
| 152 | ./return_storage/storage | string | register:00000000:1 |
| 153 | ./parameter_storage | array | 0 |
| 153 | ./return_storage | object | 2 |
| 153 | ./return_storage/data_type | string | undefined4 |
| 153 | ./return_storage/storage | string | register:00000000:4 |
| 154 | ./parameter_storage | array | 2 |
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
| 154 | ./return_storage | object | 2 |
| 154 | ./return_storage/data_type | string | undefined |
| 154 | ./return_storage/storage | string | <UNASSIGNED> |
| 155 | ./parameter_storage | array | 0 |
| 155 | ./return_storage | object | 2 |
| 155 | ./return_storage/data_type | string | undefined4 |
| 155 | ./return_storage/storage | string | register:00000000:4 |
| 156 | ./parameter_storage | array | 4 |
| 156 | ./parameter_storage/0 | object | 4 |
| 156 | ./parameter_storage/0/ordinal | integer | 0 |
| 156 | ./parameter_storage/0/name | string | param_1 |
| 156 | ./parameter_storage/0/data_type | string | undefined4 |
| 156 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 156 | ./parameter_storage/1 | object | 4 |
| 156 | ./parameter_storage/1/ordinal | integer | 1 |
| 156 | ./parameter_storage/1/name | string | param_2 |
| 156 | ./parameter_storage/1/data_type | string | undefined4 |
| 156 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 156 | ./parameter_storage/2 | object | 4 |
| 156 | ./parameter_storage/2/ordinal | integer | 2 |
| 156 | ./parameter_storage/2/name | string | param_3 |
| 156 | ./parameter_storage/2/data_type | string | undefined4 |
| 156 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 156 | ./parameter_storage/3 | object | 4 |
| 156 | ./parameter_storage/3/ordinal | integer | 3 |
| 156 | ./parameter_storage/3/name | string | param_4 |
| 156 | ./parameter_storage/3/data_type | string | undefined4 |
| 156 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 156 | ./return_storage | object | 2 |
| 156 | ./return_storage/data_type | string | undefined |
| 156 | ./return_storage/storage | string | <UNASSIGNED> |
| 157 | ./parameter_storage | array | 4 |
| 157 | ./parameter_storage/0 | object | 4 |
| 157 | ./parameter_storage/0/ordinal | integer | 0 |
| 157 | ./parameter_storage/0/name | string | param_1 |
| 157 | ./parameter_storage/0/data_type | string | undefined4 |
| 157 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 157 | ./parameter_storage/1 | object | 4 |
| 157 | ./parameter_storage/1/ordinal | integer | 1 |
| 157 | ./parameter_storage/1/name | string | param_2 |
| 157 | ./parameter_storage/1/data_type | string | undefined4 |
| 157 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 157 | ./parameter_storage/2 | object | 4 |
| 157 | ./parameter_storage/2/ordinal | integer | 2 |
| 157 | ./parameter_storage/2/name | string | param_3 |
| 157 | ./parameter_storage/2/data_type | string | undefined4 |
| 157 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 157 | ./parameter_storage/3 | object | 4 |
| 157 | ./parameter_storage/3/ordinal | integer | 3 |
| 157 | ./parameter_storage/3/name | string | param_4 |
| 157 | ./parameter_storage/3/data_type | string | undefined4 |
| 157 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 157 | ./return_storage | object | 2 |
| 157 | ./return_storage/data_type | string | undefined |
| 157 | ./return_storage/storage | string | <UNASSIGNED> |
| 158 | ./parameter_storage | array | 4 |
| 158 | ./parameter_storage/0 | object | 4 |
| 158 | ./parameter_storage/0/ordinal | integer | 0 |
| 158 | ./parameter_storage/0/name | string | param_1 |
| 158 | ./parameter_storage/0/data_type | string | int * |
| 158 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 158 | ./parameter_storage/1 | object | 4 |
| 158 | ./parameter_storage/1/ordinal | integer | 1 |
| 158 | ./parameter_storage/1/name | string | param_2 |
| 158 | ./parameter_storage/1/data_type | string | int * |
| 158 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 158 | ./parameter_storage/2 | object | 4 |
| 158 | ./parameter_storage/2/ordinal | integer | 2 |
| 158 | ./parameter_storage/2/name | string | param_3 |
| 158 | ./parameter_storage/2/data_type | string | int * |
| 158 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 158 | ./parameter_storage/3 | object | 4 |
| 158 | ./parameter_storage/3/ordinal | integer | 3 |
| 158 | ./parameter_storage/3/name | string | param_4 |
| 158 | ./parameter_storage/3/data_type | string | int * |
| 158 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 158 | ./return_storage | object | 2 |
| 158 | ./return_storage/data_type | string | undefined |
| 158 | ./return_storage/storage | string | <UNASSIGNED> |
| 159 | ./parameter_storage | array | 5 |
| 159 | ./parameter_storage/0 | object | 4 |
| 159 | ./parameter_storage/0/ordinal | integer | 0 |
| 159 | ./parameter_storage/0/name | string | param_1 |
| 159 | ./parameter_storage/0/data_type | string | int |
| 159 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 159 | ./parameter_storage/1 | object | 4 |
| 159 | ./parameter_storage/1/ordinal | integer | 1 |
| 159 | ./parameter_storage/1/name | string | param_2 |
| 159 | ./parameter_storage/1/data_type | string | int |
| 159 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 159 | ./parameter_storage/2 | object | 4 |
| 159 | ./parameter_storage/2/ordinal | integer | 2 |
| 159 | ./parameter_storage/2/name | string | param_3 |
| 159 | ./parameter_storage/2/data_type | string | int |
| 159 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 159 | ./parameter_storage/3 | object | 4 |
| 159 | ./parameter_storage/3/ordinal | integer | 3 |
| 159 | ./parameter_storage/3/name | string | param_4 |
| 159 | ./parameter_storage/3/data_type | string | int |
| 159 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 159 | ./parameter_storage/4 | object | 4 |
| 159 | ./parameter_storage/4/ordinal | integer | 4 |
| 159 | ./parameter_storage/4/name | string | param_5 |
| 159 | ./parameter_storage/4/data_type | string | int |
| 159 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 159 | ./return_storage | object | 2 |
| 159 | ./return_storage/data_type | string | int |
| 159 | ./return_storage/storage | string | register:00000000:4 |
| 160 | ./parameter_storage | array | 1 |
| 160 | ./parameter_storage/0 | object | 4 |
| 160 | ./parameter_storage/0/ordinal | integer | 0 |
| 160 | ./parameter_storage/0/name | string | param_1 |
| 160 | ./parameter_storage/0/data_type | string | int |
| 160 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 160 | ./return_storage | object | 2 |
| 160 | ./return_storage/data_type | string | undefined |
| 160 | ./return_storage/storage | string | <UNASSIGNED> |
| 161 | ./parameter_storage | array | 0 |
| 161 | ./return_storage | object | 2 |
| 161 | ./return_storage/data_type | string | undefined4 |
| 161 | ./return_storage/storage | string | register:00000000:4 |
| 162 | ./parameter_storage | array | 1 |
| 162 | ./parameter_storage/0 | object | 4 |
| 162 | ./parameter_storage/0/ordinal | integer | 0 |
| 162 | ./parameter_storage/0/name | string | param_1 |
| 162 | ./parameter_storage/0/data_type | string | uint |
| 162 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 162 | ./return_storage | object | 2 |
| 162 | ./return_storage/data_type | string | int |
| 162 | ./return_storage/storage | string | register:00000000:4 |
| 163 | ./parameter_storage | array | 1 |
| 163 | ./parameter_storage/0 | object | 4 |
| 163 | ./parameter_storage/0/ordinal | integer | 0 |
| 163 | ./parameter_storage/0/name | string | param_1 |
| 163 | ./parameter_storage/0/data_type | string | int * |
| 163 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 163 | ./return_storage | object | 2 |
| 163 | ./return_storage/data_type | string | undefined4 |
| 163 | ./return_storage/storage | string | register:00000000:4 |
| 164 | ./parameter_storage | array | 7 |
| 164 | ./parameter_storage/0 | object | 4 |
| 164 | ./parameter_storage/0/ordinal | integer | 0 |
| 164 | ./parameter_storage/0/name | string | param_1 |
| 164 | ./parameter_storage/0/data_type | string | undefined4 |
| 164 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 164 | ./parameter_storage/1 | object | 4 |
| 164 | ./parameter_storage/1/ordinal | integer | 1 |
| 164 | ./parameter_storage/1/name | string | param_2 |
| 164 | ./parameter_storage/1/data_type | string | uint |
| 164 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 164 | ./parameter_storage/2 | object | 4 |
| 164 | ./parameter_storage/2/ordinal | integer | 2 |
| 164 | ./parameter_storage/2/name | string | param_3 |
| 164 | ./parameter_storage/2/data_type | string | int |
| 164 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 164 | ./parameter_storage/3 | object | 4 |
| 164 | ./parameter_storage/3/ordinal | integer | 3 |
| 164 | ./parameter_storage/3/name | string | param_4 |
| 164 | ./parameter_storage/3/data_type | string | int |
| 164 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 164 | ./parameter_storage/4 | object | 4 |
| 164 | ./parameter_storage/4/ordinal | integer | 4 |
| 164 | ./parameter_storage/4/name | string | param_5 |
| 164 | ./parameter_storage/4/data_type | string | int |
| 164 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 164 | ./parameter_storage/5 | object | 4 |
| 164 | ./parameter_storage/5/ordinal | integer | 5 |
| 164 | ./parameter_storage/5/name | string | param_6 |
| 164 | ./parameter_storage/5/data_type | string | int |
| 164 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 164 | ./parameter_storage/6 | object | 4 |
| 164 | ./parameter_storage/6/ordinal | integer | 6 |
| 164 | ./parameter_storage/6/name | string | param_7 |
| 164 | ./parameter_storage/6/data_type | string | char * |
| 164 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 164 | ./return_storage | object | 2 |
| 164 | ./return_storage/data_type | string | int |
| 164 | ./return_storage/storage | string | register:00000000:4 |
| 165 | ./parameter_storage | array | 1 |
| 165 | ./parameter_storage/0 | object | 4 |
| 165 | ./parameter_storage/0/ordinal | integer | 0 |
| 165 | ./parameter_storage/0/name | string | param_1 |
| 165 | ./parameter_storage/0/data_type | string | int |
| 165 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 165 | ./return_storage | object | 2 |
| 165 | ./return_storage/data_type | string | undefined |
| 165 | ./return_storage/storage | string | <UNASSIGNED> |
| 166 | ./parameter_storage | array | 1 |
| 166 | ./parameter_storage/0 | object | 4 |
| 166 | ./parameter_storage/0/ordinal | integer | 0 |
| 166 | ./parameter_storage/0/name | string | param_1 |
| 166 | ./parameter_storage/0/data_type | string | undefined4 * |
| 166 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 166 | ./return_storage | object | 2 |
| 166 | ./return_storage/data_type | string | undefined4 |
| 166 | ./return_storage/storage | string | register:00000000:4 |
| 167 | ./parameter_storage | array | 1 |
| 167 | ./parameter_storage/0 | object | 4 |
| 167 | ./parameter_storage/0/ordinal | integer | 0 |
| 167 | ./parameter_storage/0/name | string | param_1 |
| 167 | ./parameter_storage/0/data_type | string | int |
| 167 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 167 | ./return_storage | object | 2 |
| 167 | ./return_storage/data_type | string | undefined |
| 167 | ./return_storage/storage | string | <UNASSIGNED> |
| 168 | ./parameter_storage | array | 4 |
| 168 | ./parameter_storage/0 | object | 4 |
| 168 | ./parameter_storage/0/ordinal | integer | 0 |
| 168 | ./parameter_storage/0/name | string | param_1 |
| 168 | ./parameter_storage/0/data_type | string | int |
| 168 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 168 | ./parameter_storage/1 | object | 4 |
| 168 | ./parameter_storage/1/ordinal | integer | 1 |
| 168 | ./parameter_storage/1/name | string | param_2 |
| 168 | ./parameter_storage/1/data_type | string | undefined4 |
| 168 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 168 | ./parameter_storage/2 | object | 4 |
| 168 | ./parameter_storage/2/ordinal | integer | 2 |
| 168 | ./parameter_storage/2/name | string | param_3 |
| 168 | ./parameter_storage/2/data_type | string | undefined4 |
| 168 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 168 | ./parameter_storage/3 | object | 4 |
| 168 | ./parameter_storage/3/ordinal | integer | 3 |
| 168 | ./parameter_storage/3/name | string | param_4 |
| 168 | ./parameter_storage/3/data_type | string | undefined4 |
| 168 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 168 | ./return_storage | object | 2 |
| 168 | ./return_storage/data_type | string | undefined4 |
| 168 | ./return_storage/storage | string | register:00000000:4 |
| 169 | ./parameter_storage | array | 2 |
| 169 | ./parameter_storage/0 | object | 4 |
| 169 | ./parameter_storage/0/ordinal | integer | 0 |
| 169 | ./parameter_storage/0/name | string | param_1 |
| 169 | ./parameter_storage/0/data_type | string | LPCSTR |
| 169 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 169 | ./parameter_storage/1 | object | 4 |
| 169 | ./parameter_storage/1/ordinal | integer | 1 |
| 169 | ./parameter_storage/1/name | string | param_2 |
| 169 | ./parameter_storage/1/data_type | string | char * |
| 169 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 169 | ./return_storage | object | 2 |
| 169 | ./return_storage/data_type | string | undefined4 |
| 169 | ./return_storage/storage | string | register:00000000:4 |
| 170 | ./parameter_storage | array | 0 |
| 170 | ./return_storage | object | 2 |
| 170 | ./return_storage/data_type | string | undefined |
| 170 | ./return_storage/storage | string | <UNASSIGNED> |
| 171 | ./parameter_storage | array | 1 |
| 171 | ./parameter_storage/0 | object | 4 |
| 171 | ./parameter_storage/0/ordinal | integer | 0 |
| 171 | ./parameter_storage/0/name | string | param_1 |
| 171 | ./parameter_storage/0/data_type | string | char * |
| 171 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 171 | ./return_storage | object | 2 |
| 171 | ./return_storage/data_type | string | undefined4 |
| 171 | ./return_storage/storage | string | register:00000000:4 |
| 172 | ./parameter_storage | array | 1 |
| 172 | ./parameter_storage/0 | object | 4 |
| 172 | ./parameter_storage/0/ordinal | integer | 0 |
| 172 | ./parameter_storage/0/name | string | param_1 |
| 172 | ./parameter_storage/0/data_type | string | int |
| 172 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 172 | ./return_storage | object | 2 |
| 172 | ./return_storage/data_type | string | undefined |
| 172 | ./return_storage/storage | string | <UNASSIGNED> |
| 173 | ./parameter_storage | array | 0 |
| 173 | ./return_storage | object | 2 |
| 173 | ./return_storage/data_type | string | undefined4 |
| 173 | ./return_storage/storage | string | register:00000000:4 |
| 174 | ./parameter_storage | array | 1 |
| 174 | ./parameter_storage/0 | object | 4 |
| 174 | ./parameter_storage/0/ordinal | integer | 0 |
| 174 | ./parameter_storage/0/name | string | param_1 |
| 174 | ./parameter_storage/0/data_type | string | int |
| 174 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 174 | ./return_storage | object | 2 |
| 174 | ./return_storage/data_type | string | undefined |
| 174 | ./return_storage/storage | string | <UNASSIGNED> |
| 175 | ./parameter_storage | array | 0 |
| 175 | ./return_storage | object | 2 |
| 175 | ./return_storage/data_type | string | int |
| 175 | ./return_storage/storage | string | register:00000000:4 |
| 176 | ./parameter_storage | array | 3 |
| 176 | ./parameter_storage/0 | object | 4 |
| 176 | ./parameter_storage/0/ordinal | integer | 0 |
| 176 | ./parameter_storage/0/name | string | param_1 |
| 176 | ./parameter_storage/0/data_type | string | int |
| 176 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 176 | ./parameter_storage/1 | object | 4 |
| 176 | ./parameter_storage/1/ordinal | integer | 1 |
| 176 | ./parameter_storage/1/name | string | param_2 |
| 176 | ./parameter_storage/1/data_type | string | int |
| 176 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 176 | ./parameter_storage/2 | object | 4 |
| 176 | ./parameter_storage/2/ordinal | integer | 2 |
| 176 | ./parameter_storage/2/name | string | param_3 |
| 176 | ./parameter_storage/2/data_type | string | int |
| 176 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 176 | ./return_storage | object | 2 |
| 176 | ./return_storage/data_type | string | bool |
| 176 | ./return_storage/storage | string | register:00000000:1 |
| 177 | ./parameter_storage | array | 0 |
| 177 | ./return_storage | object | 2 |
| 177 | ./return_storage/data_type | string | undefined |
| 177 | ./return_storage/storage | string | <UNASSIGNED> |
| 178 | ./parameter_storage | array | 1 |
| 178 | ./parameter_storage/0 | object | 4 |
| 178 | ./parameter_storage/0/ordinal | integer | 0 |
| 178 | ./parameter_storage/0/name | string | param_1 |
| 178 | ./parameter_storage/0/data_type | string | int |
| 178 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 178 | ./return_storage | object | 2 |
| 178 | ./return_storage/data_type | string | char * |
| 178 | ./return_storage/storage | string | register:00000000:4 |
| 179 | ./parameter_storage | array | 1 |
| 179 | ./parameter_storage/0 | object | 4 |
| 179 | ./parameter_storage/0/ordinal | integer | 0 |
| 179 | ./parameter_storage/0/name | string | param_1 |
| 179 | ./parameter_storage/0/data_type | string | char * |
| 179 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 179 | ./return_storage | object | 2 |
| 179 | ./return_storage/data_type | string | undefined |
| 179 | ./return_storage/storage | string | <UNASSIGNED> |
| 180 | ./parameter_storage | array | 1 |
| 180 | ./parameter_storage/0 | object | 4 |
| 180 | ./parameter_storage/0/ordinal | integer | 0 |
| 180 | ./parameter_storage/0/name | string | param_1 |
| 180 | ./parameter_storage/0/data_type | string | LPCSTR |
| 180 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 180 | ./return_storage | object | 2 |
| 180 | ./return_storage/data_type | string | undefined4 |
| 180 | ./return_storage/storage | string | register:00000000:4 |
| 181 | ./parameter_storage | array | 1 |
| 181 | ./parameter_storage/0 | object | 4 |
| 181 | ./parameter_storage/0/ordinal | integer | 0 |
| 181 | ./parameter_storage/0/name | string | param_1 |
| 181 | ./parameter_storage/0/data_type | string | char * |
| 181 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 181 | ./return_storage | object | 2 |
| 181 | ./return_storage/data_type | string | undefined4 |
| 181 | ./return_storage/storage | string | register:00000000:4 |
| 182 | ./parameter_storage | array | 1 |
| 182 | ./parameter_storage/0 | object | 4 |
| 182 | ./parameter_storage/0/ordinal | integer | 0 |
| 182 | ./parameter_storage/0/name | string | param_1 |
| 182 | ./parameter_storage/0/data_type | string | char * |
| 182 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 182 | ./return_storage | object | 2 |
| 182 | ./return_storage/data_type | string | int |
| 182 | ./return_storage/storage | string | register:00000000:4 |
| 183 | ./parameter_storage | array | 2 |
| 183 | ./parameter_storage/0 | object | 4 |
| 183 | ./parameter_storage/0/ordinal | integer | 0 |
| 183 | ./parameter_storage/0/name | string | param_1 |
| 183 | ./parameter_storage/0/data_type | string | LPCSTR |
| 183 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 183 | ./parameter_storage/1 | object | 4 |
| 183 | ./parameter_storage/1/ordinal | integer | 1 |
| 183 | ./parameter_storage/1/name | string | param_2 |
| 183 | ./parameter_storage/1/data_type | string | char * |
| 183 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 183 | ./return_storage | object | 2 |
| 183 | ./return_storage/data_type | string | int * |
| 183 | ./return_storage/storage | string | register:00000000:4 |
| 184 | ./parameter_storage | array | 2 |
| 184 | ./parameter_storage/0 | object | 4 |
| 184 | ./parameter_storage/0/ordinal | integer | 0 |
| 184 | ./parameter_storage/0/name | string | param_1 |
| 184 | ./parameter_storage/0/data_type | string | uint |
| 184 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 184 | ./parameter_storage/1 | object | 4 |
| 184 | ./parameter_storage/1/ordinal | integer | 1 |
| 184 | ./parameter_storage/1/name | string | param_2 |
| 184 | ./parameter_storage/1/data_type | string | int * |
| 184 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 184 | ./return_storage | object | 2 |
| 184 | ./return_storage/data_type | string | undefined |
| 184 | ./return_storage/storage | string | <UNASSIGNED> |
| 185 | ./parameter_storage | array | 2 |
| 185 | ./parameter_storage/0 | object | 4 |
| 185 | ./parameter_storage/0/ordinal | integer | 0 |
| 185 | ./parameter_storage/0/name | string | param_1 |
| 185 | ./parameter_storage/0/data_type | string | int * |
| 185 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 185 | ./parameter_storage/1 | object | 4 |
| 185 | ./parameter_storage/1/ordinal | integer | 1 |
| 185 | ./parameter_storage/1/name | string | param_2 |
| 185 | ./parameter_storage/1/data_type | string | int * |
| 185 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 185 | ./return_storage | object | 2 |
| 185 | ./return_storage/data_type | string | undefined |
| 185 | ./return_storage/storage | string | <UNASSIGNED> |
| 186 | ./parameter_storage | array | 0 |
| 186 | ./return_storage | object | 2 |
| 186 | ./return_storage/data_type | string | undefined |
| 186 | ./return_storage/storage | string | <UNASSIGNED> |
| 187 | ./parameter_storage | array | 1 |
| 187 | ./parameter_storage/0 | object | 4 |
| 187 | ./parameter_storage/0/ordinal | integer | 0 |
| 187 | ./parameter_storage/0/name | string | param_1 |
| 187 | ./parameter_storage/0/data_type | string | int |
| 187 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 187 | ./return_storage | object | 2 |
| 187 | ./return_storage/data_type | string | undefined |
| 187 | ./return_storage/storage | string | <UNASSIGNED> |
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
| 188 | ./return_storage/data_type | string | int |
| 188 | ./return_storage/storage | string | register:00000000:4 |
| 189 | ./parameter_storage | array | 0 |
| 189 | ./return_storage | object | 2 |
| 189 | ./return_storage/data_type | string | undefined4 |
| 189 | ./return_storage/storage | string | register:00000000:4 |
| 190 | ./parameter_storage | array | 1 |
| 190 | ./parameter_storage/0 | object | 4 |
| 190 | ./parameter_storage/0/ordinal | integer | 0 |
| 190 | ./parameter_storage/0/name | string | param_1 |
| 190 | ./parameter_storage/0/data_type | string | int |
| 190 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 190 | ./return_storage | object | 2 |
| 190 | ./return_storage/data_type | string | int |
| 190 | ./return_storage/storage | string | register:00000000:4 |
| 191 | ./parameter_storage | array | 4 |
| 191 | ./parameter_storage/0 | object | 4 |
| 191 | ./parameter_storage/0/ordinal | integer | 0 |
| 191 | ./parameter_storage/0/name | string | param_1 |
| 191 | ./parameter_storage/0/data_type | string | undefined4 |
| 191 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 191 | ./parameter_storage/1 | object | 4 |
| 191 | ./parameter_storage/1/ordinal | integer | 1 |
| 191 | ./parameter_storage/1/name | string | param_2 |
| 191 | ./parameter_storage/1/data_type | string | undefined4 |
| 191 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 191 | ./parameter_storage/2 | object | 4 |
| 191 | ./parameter_storage/2/ordinal | integer | 2 |
| 191 | ./parameter_storage/2/name | string | param_3 |
| 191 | ./parameter_storage/2/data_type | string | undefined4 |
| 191 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 191 | ./parameter_storage/3 | object | 4 |
| 191 | ./parameter_storage/3/ordinal | integer | 3 |
| 191 | ./parameter_storage/3/name | string | param_4 |
| 191 | ./parameter_storage/3/data_type | string | undefined4 |
| 191 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 191 | ./return_storage | object | 2 |
| 191 | ./return_storage/data_type | string | undefined |
| 191 | ./return_storage/storage | string | <UNASSIGNED> |
| 192 | ./parameter_storage | array | 2 |
| 192 | ./parameter_storage/0 | object | 4 |
| 192 | ./parameter_storage/0/ordinal | integer | 0 |
| 192 | ./parameter_storage/0/name | string | param_1 |
| 192 | ./parameter_storage/0/data_type | string | undefined4 |
| 192 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 192 | ./parameter_storage/1 | object | 4 |
| 192 | ./parameter_storage/1/ordinal | integer | 1 |
| 192 | ./parameter_storage/1/name | string | param_2 |
| 192 | ./parameter_storage/1/data_type | string | undefined4 |
| 192 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 192 | ./return_storage | object | 2 |
| 192 | ./return_storage/data_type | string | undefined |
| 192 | ./return_storage/storage | string | <UNASSIGNED> |
| 193 | ./parameter_storage | array | 2 |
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
| 193 | ./return_storage | object | 2 |
| 193 | ./return_storage/data_type | string | undefined |
| 193 | ./return_storage/storage | string | <UNASSIGNED> |
| 194 | ./parameter_storage | array | 0 |
| 194 | ./return_storage | object | 2 |
| 194 | ./return_storage/data_type | string | int |
| 194 | ./return_storage/storage | string | register:00000000:4 |
| 195 | ./parameter_storage | array | 0 |
| 195 | ./return_storage | object | 2 |
| 195 | ./return_storage/data_type | string | undefined |
| 195 | ./return_storage/storage | string | <UNASSIGNED> |
| 196 | ./parameter_storage | array | 4 |
| 196 | ./parameter_storage/0 | object | 4 |
| 196 | ./parameter_storage/0/ordinal | integer | 0 |
| 196 | ./parameter_storage/0/name | string | param_1 |
| 196 | ./parameter_storage/0/data_type | string | undefined4 |
| 196 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 196 | ./parameter_storage/1 | object | 4 |
| 196 | ./parameter_storage/1/ordinal | integer | 1 |
| 196 | ./parameter_storage/1/name | string | param_2 |
| 196 | ./parameter_storage/1/data_type | string | undefined4 |
| 196 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 196 | ./parameter_storage/2 | object | 4 |
| 196 | ./parameter_storage/2/ordinal | integer | 2 |
| 196 | ./parameter_storage/2/name | string | param_3 |
| 196 | ./parameter_storage/2/data_type | string | undefined4 |
| 196 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 196 | ./parameter_storage/3 | object | 4 |
| 196 | ./parameter_storage/3/ordinal | integer | 3 |
| 196 | ./parameter_storage/3/name | string | param_4 |
| 196 | ./parameter_storage/3/data_type | string | undefined4 |
| 196 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 196 | ./return_storage | object | 2 |
| 196 | ./return_storage/data_type | string | bool |
| 196 | ./return_storage/storage | string | register:00000000:1 |
| 197 | ./parameter_storage | array | 5 |
| 197 | ./parameter_storage/0 | object | 4 |
| 197 | ./parameter_storage/0/ordinal | integer | 0 |
| 197 | ./parameter_storage/0/name | string | param_1 |
| 197 | ./parameter_storage/0/data_type | string | undefined4 |
| 197 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 197 | ./parameter_storage/1 | object | 4 |
| 197 | ./parameter_storage/1/ordinal | integer | 1 |
| 197 | ./parameter_storage/1/name | string | param_2 |
| 197 | ./parameter_storage/1/data_type | string | int |
| 197 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 197 | ./parameter_storage/2 | object | 4 |
| 197 | ./parameter_storage/2/ordinal | integer | 2 |
| 197 | ./parameter_storage/2/name | string | param_3 |
| 197 | ./parameter_storage/2/data_type | string | int |
| 197 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 197 | ./parameter_storage/3 | object | 4 |
| 197 | ./parameter_storage/3/ordinal | integer | 3 |
| 197 | ./parameter_storage/3/name | string | param_4 |
| 197 | ./parameter_storage/3/data_type | string | int |
| 197 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 197 | ./parameter_storage/4 | object | 4 |
| 197 | ./parameter_storage/4/ordinal | integer | 4 |
| 197 | ./parameter_storage/4/name | string | param_5 |
| 197 | ./parameter_storage/4/data_type | string | int * |
| 197 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 197 | ./return_storage | object | 2 |
| 197 | ./return_storage/data_type | string | undefined4 |
| 197 | ./return_storage/storage | string | register:00000000:4 |
| 198 | ./parameter_storage | array | 2 |
| 198 | ./parameter_storage/0 | object | 4 |
| 198 | ./parameter_storage/0/ordinal | integer | 0 |
| 198 | ./parameter_storage/0/name | string | param_1 |
| 198 | ./parameter_storage/0/data_type | string | undefined4 * |
| 198 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 198 | ./parameter_storage/1 | object | 4 |
| 198 | ./parameter_storage/1/ordinal | integer | 1 |
| 198 | ./parameter_storage/1/name | string | param_2 |
| 198 | ./parameter_storage/1/data_type | string | undefined4 |
| 198 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 198 | ./return_storage | object | 2 |
| 198 | ./return_storage/data_type | string | undefined4 * |
| 198 | ./return_storage/storage | string | register:00000000:4 |
| 199 | ./parameter_storage | array | 4 |
| 199 | ./parameter_storage/0 | object | 4 |
| 199 | ./parameter_storage/0/ordinal | integer | 0 |
| 199 | ./parameter_storage/0/name | string | param_1 |
| 199 | ./parameter_storage/0/data_type | string | int |
| 199 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 199 | ./parameter_storage/1 | object | 4 |
| 199 | ./parameter_storage/1/ordinal | integer | 1 |
| 199 | ./parameter_storage/1/name | string | param_2 |
| 199 | ./parameter_storage/1/data_type | string | int |
| 199 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 199 | ./parameter_storage/2 | object | 4 |
| 199 | ./parameter_storage/2/ordinal | integer | 2 |
| 199 | ./parameter_storage/2/name | string | param_3 |
| 199 | ./parameter_storage/2/data_type | string | int |
| 199 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 199 | ./parameter_storage/3 | object | 4 |
| 199 | ./parameter_storage/3/ordinal | integer | 3 |
| 199 | ./parameter_storage/3/name | string | param_4 |
| 199 | ./parameter_storage/3/data_type | string | int |
| 199 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 199 | ./return_storage | object | 2 |
| 199 | ./return_storage/data_type | string | int |
| 199 | ./return_storage/storage | string | register:00000000:4 |
| 200 | ./parameter_storage | array | 5 |
| 200 | ./parameter_storage/0 | object | 4 |
| 200 | ./parameter_storage/0/ordinal | integer | 0 |
| 200 | ./parameter_storage/0/name | string | param_1 |
| 200 | ./parameter_storage/0/data_type | string | int |
| 200 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 200 | ./parameter_storage/1 | object | 4 |
| 200 | ./parameter_storage/1/ordinal | integer | 1 |
| 200 | ./parameter_storage/1/name | string | param_2 |
| 200 | ./parameter_storage/1/data_type | string | int |
| 200 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 200 | ./parameter_storage/2 | object | 4 |
| 200 | ./parameter_storage/2/ordinal | integer | 2 |
| 200 | ./parameter_storage/2/name | string | param_3 |
| 200 | ./parameter_storage/2/data_type | string | int * |
| 200 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 200 | ./parameter_storage/3 | object | 4 |
| 200 | ./parameter_storage/3/ordinal | integer | 3 |
| 200 | ./parameter_storage/3/name | string | param_4 |
| 200 | ./parameter_storage/3/data_type | string | int * |
| 200 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 200 | ./parameter_storage/4 | object | 4 |
| 200 | ./parameter_storage/4/ordinal | integer | 4 |
| 200 | ./parameter_storage/4/name | string | param_5 |
| 200 | ./parameter_storage/4/data_type | string | int |
| 200 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 200 | ./return_storage | object | 2 |
| 200 | ./return_storage/data_type | string | bool |
| 200 | ./return_storage/storage | string | register:00000000:1 |
| 201 | ./parameter_storage | array | 8 |
| 201 | ./parameter_storage/0 | object | 4 |
| 201 | ./parameter_storage/0/ordinal | integer | 0 |
| 201 | ./parameter_storage/0/name | string | param_1 |
| 201 | ./parameter_storage/0/data_type | string | uint * |
| 201 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 201 | ./parameter_storage/1 | object | 4 |
| 201 | ./parameter_storage/1/ordinal | integer | 1 |
| 201 | ./parameter_storage/1/name | string | param_2 |
| 201 | ./parameter_storage/1/data_type | string | uint * |
| 201 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 201 | ./parameter_storage/2 | object | 4 |
| 201 | ./parameter_storage/2/ordinal | integer | 2 |
| 201 | ./parameter_storage/2/name | string | param_3 |
| 201 | ./parameter_storage/2/data_type | string | int |
| 201 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 201 | ./parameter_storage/3 | object | 4 |
| 201 | ./parameter_storage/3/ordinal | integer | 3 |
| 201 | ./parameter_storage/3/name | string | param_4 |
| 201 | ./parameter_storage/3/data_type | string | int |
| 201 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 201 | ./parameter_storage/4 | object | 4 |
| 201 | ./parameter_storage/4/ordinal | integer | 4 |
| 201 | ./parameter_storage/4/name | string | param_5 |
| 201 | ./parameter_storage/4/data_type | string | int * |
| 201 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 201 | ./parameter_storage/5 | object | 4 |
| 201 | ./parameter_storage/5/ordinal | integer | 5 |
| 201 | ./parameter_storage/5/name | string | param_6 |
| 201 | ./parameter_storage/5/data_type | string | int |
| 201 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 201 | ./parameter_storage/6 | object | 4 |
| 201 | ./parameter_storage/6/ordinal | integer | 6 |
| 201 | ./parameter_storage/6/name | string | param_7 |
| 201 | ./parameter_storage/6/data_type | string | uint |
| 201 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 201 | ./parameter_storage/7 | object | 4 |
| 201 | ./parameter_storage/7/ordinal | integer | 7 |
| 201 | ./parameter_storage/7/name | string | param_8 |
| 201 | ./parameter_storage/7/data_type | string | uint |
| 201 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 201 | ./return_storage | object | 2 |
| 201 | ./return_storage/data_type | string | int |
| 201 | ./return_storage/storage | string | register:00000000:4 |
| 202 | ./parameter_storage | array | 1 |
| 202 | ./parameter_storage/0 | object | 4 |
| 202 | ./parameter_storage/0/ordinal | integer | 0 |
| 202 | ./parameter_storage/0/name | string | param_1 |
| 202 | ./parameter_storage/0/data_type | string | int * |
| 202 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 202 | ./return_storage | object | 2 |
| 202 | ./return_storage/data_type | string | int * |
| 202 | ./return_storage/storage | string | register:00000000:4 |
| 203 | ./parameter_storage | array | 1 |
| 203 | ./parameter_storage/0 | object | 4 |
| 203 | ./parameter_storage/0/ordinal | integer | 0 |
| 203 | ./parameter_storage/0/name | string | param_1 |
| 203 | ./parameter_storage/0/data_type | string | int * |
| 203 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 203 | ./return_storage | object | 2 |
| 203 | ./return_storage/data_type | string | undefined |
| 203 | ./return_storage/storage | string | <UNASSIGNED> |
| 204 | ./parameter_storage | array | 2 |
| 204 | ./parameter_storage/0 | object | 4 |
| 204 | ./parameter_storage/0/ordinal | integer | 0 |
| 204 | ./parameter_storage/0/name | string | param_1 |
| 204 | ./parameter_storage/0/data_type | string | int * |
| 204 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 204 | ./parameter_storage/1 | object | 4 |
| 204 | ./parameter_storage/1/ordinal | integer | 1 |
| 204 | ./parameter_storage/1/name | string | param_2 |
| 204 | ./parameter_storage/1/data_type | string | size_t |
| 204 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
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
| 209 | ./parameter_storage | array | 0 |
| 209 | ./return_storage | object | 2 |
| 209 | ./return_storage/data_type | string | undefined |
| 209 | ./return_storage/storage | string | <UNASSIGNED> |
| 210 | ./parameter_storage | array | 0 |
| 210 | ./return_storage | object | 2 |
| 210 | ./return_storage/data_type | string | undefined |
| 210 | ./return_storage/storage | string | <UNASSIGNED> |
| 211 | ./parameter_storage | array | 0 |
| 211 | ./return_storage | object | 2 |
| 211 | ./return_storage/data_type | string | undefined |
| 211 | ./return_storage/storage | string | <UNASSIGNED> |
| 212 | ./parameter_storage | array | 0 |
| 212 | ./return_storage | object | 2 |
| 212 | ./return_storage/data_type | string | undefined |
| 212 | ./return_storage/storage | string | <UNASSIGNED> |
| 213 | ./parameter_storage | array | 1 |
| 213 | ./parameter_storage/0 | object | 4 |
| 213 | ./parameter_storage/0/ordinal | integer | 0 |
| 213 | ./parameter_storage/0/name | string | param_1 |
| 213 | ./parameter_storage/0/data_type | string | UINT |
| 213 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 213 | ./return_storage | object | 2 |
| 213 | ./return_storage/data_type | string | undefined |
| 213 | ./return_storage/storage | string | <UNASSIGNED> |
| 214 | ./parameter_storage | array | 1 |
| 214 | ./parameter_storage/0 | object | 4 |
| 214 | ./parameter_storage/0/ordinal | integer | 0 |
| 214 | ./parameter_storage/0/name | string | _Code |
| 214 | ./parameter_storage/0/data_type | string | int |
| 214 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 214 | ./return_storage | object | 2 |
| 214 | ./return_storage/data_type | string | void |
| 214 | ./return_storage/storage | string | <VOID> |
| 215 | ./parameter_storage | array | 3 |
| 215 | ./parameter_storage/0 | object | 4 |
| 215 | ./parameter_storage/0/ordinal | integer | 0 |
| 215 | ./parameter_storage/0/name | string | param_1 |
| 215 | ./parameter_storage/0/data_type | string | UINT |
| 215 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 215 | ./parameter_storage/1 | object | 4 |
| 215 | ./parameter_storage/1/ordinal | integer | 1 |
| 215 | ./parameter_storage/1/name | string | param_2 |
| 215 | ./parameter_storage/1/data_type | string | int |
| 215 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 215 | ./parameter_storage/2 | object | 4 |
| 215 | ./parameter_storage/2/ordinal | integer | 2 |
| 215 | ./parameter_storage/2/name | string | param_3 |
| 215 | ./parameter_storage/2/data_type | string | int |
| 215 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 215 | ./return_storage | object | 2 |
| 215 | ./return_storage/data_type | string | undefined |
| 215 | ./return_storage/storage | string | <UNASSIGNED> |
| 216 | ./parameter_storage | array | 2 |
| 216 | ./parameter_storage/0 | object | 4 |
| 216 | ./parameter_storage/0/ordinal | integer | 0 |
| 216 | ./parameter_storage/0/name | string | param_1 |
| 216 | ./parameter_storage/0/data_type | string | undefined4 * |
| 216 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 216 | ./parameter_storage/1 | object | 4 |
| 216 | ./parameter_storage/1/ordinal | integer | 1 |
| 216 | ./parameter_storage/1/name | string | param_2 |
| 216 | ./parameter_storage/1/data_type | string | undefined4 * |
| 216 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 216 | ./return_storage | object | 2 |
| 216 | ./return_storage/data_type | string | undefined |
| 216 | ./return_storage/storage | string | <UNASSIGNED> |
| 217 | ./parameter_storage | array | 1 |
| 217 | ./parameter_storage/0 | object | 4 |
| 217 | ./parameter_storage/0/ordinal | integer | 0 |
| 217 | ./parameter_storage/0/name | string | param_1 |
| 217 | ./parameter_storage/0/data_type | string | int |
| 217 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 217 | ./return_storage | object | 2 |
| 217 | ./return_storage/data_type | string | undefined |
| 217 | ./return_storage/storage | string | <UNASSIGNED> |
| 218 | ./parameter_storage | array | 1 |
| 218 | ./parameter_storage/0 | object | 4 |
| 218 | ./parameter_storage/0/ordinal | integer | 0 |
| 218 | ./parameter_storage/0/name | string | param_1 |
| 218 | ./parameter_storage/0/data_type | string | int |
| 218 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 218 | ./return_storage | object | 2 |
| 218 | ./return_storage/data_type | string | int |
| 218 | ./return_storage/storage | string | register:00000000:4 |
| 219 | ./parameter_storage | array | 1 |
| 219 | ./parameter_storage/0 | object | 4 |
| 219 | ./parameter_storage/0/ordinal | integer | 0 |
| 219 | ./parameter_storage/0/name | string | param_1 |
| 219 | ./parameter_storage/0/data_type | string | FILE * |
| 219 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 219 | ./return_storage | object | 2 |
| 219 | ./return_storage/data_type | string | undefined4 |
| 219 | ./return_storage/storage | string | register:00000000:4 |
| 220 | ./parameter_storage | array | 4 |
| 220 | ./parameter_storage/0 | object | 4 |
| 220 | ./parameter_storage/0/ordinal | integer | 0 |
| 220 | ./parameter_storage/0/name | string | param_1 |
| 220 | ./parameter_storage/0/data_type | string | char * |
| 220 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 220 | ./parameter_storage/1 | object | 4 |
| 220 | ./parameter_storage/1/ordinal | integer | 1 |
| 220 | ./parameter_storage/1/name | string | param_2 |
| 220 | ./parameter_storage/1/data_type | string | uint |
| 220 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 220 | ./parameter_storage/2 | object | 4 |
| 220 | ./parameter_storage/2/ordinal | integer | 2 |
| 220 | ./parameter_storage/2/name | string | param_3 |
| 220 | ./parameter_storage/2/data_type | string | uint |
| 220 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 220 | ./parameter_storage/3 | object | 4 |
| 220 | ./parameter_storage/3/ordinal | integer | 3 |
| 220 | ./parameter_storage/3/name | string | param_4 |
| 220 | ./parameter_storage/3/data_type | string | int * |
| 220 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 220 | ./return_storage | object | 2 |
| 220 | ./return_storage/data_type | string | uint |
| 220 | ./return_storage/storage | string | register:00000000:4 |
| 221 | ./parameter_storage | array | 3 |
| 221 | ./parameter_storage/0 | object | 4 |
| 221 | ./parameter_storage/0/ordinal | integer | 0 |
| 221 | ./parameter_storage/0/name | string | param_1 |
| 221 | ./parameter_storage/0/data_type | string | int * |
| 221 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 221 | ./parameter_storage/1 | object | 4 |
| 221 | ./parameter_storage/1/ordinal | integer | 1 |
| 221 | ./parameter_storage/1/name | string | param_2 |
| 221 | ./parameter_storage/1/data_type | string | int |
| 221 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 221 | ./parameter_storage/2 | object | 4 |
| 221 | ./parameter_storage/2/ordinal | integer | 2 |
| 221 | ./parameter_storage/2/name | string | param_3 |
| 221 | ./parameter_storage/2/data_type | string | DWORD |
| 221 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 221 | ./return_storage | object | 2 |
| 221 | ./return_storage/data_type | string | int |
| 221 | ./return_storage/storage | string | register:00000000:4 |
| 222 | ./parameter_storage | array | 4 |
| 222 | ./parameter_storage/0 | object | 4 |
| 222 | ./parameter_storage/0/ordinal | integer | 0 |
| 222 | ./parameter_storage/0/name | string | param_1 |
| 222 | ./parameter_storage/0/data_type | string | char * |
| 222 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 222 | ./parameter_storage/1 | object | 4 |
| 222 | ./parameter_storage/1/ordinal | integer | 1 |
| 222 | ./parameter_storage/1/name | string | param_2 |
| 222 | ./parameter_storage/1/data_type | string | uint |
| 222 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 222 | ./parameter_storage/2 | object | 4 |
| 222 | ./parameter_storage/2/ordinal | integer | 2 |
| 222 | ./parameter_storage/2/name | string | param_3 |
| 222 | ./parameter_storage/2/data_type | string | uint |
| 222 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 222 | ./parameter_storage/3 | object | 4 |
| 222 | ./parameter_storage/3/ordinal | integer | 3 |
| 222 | ./parameter_storage/3/name | string | param_4 |
| 222 | ./parameter_storage/3/data_type | string | int * |
| 222 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 222 | ./return_storage | object | 2 |
| 222 | ./return_storage/data_type | string | uint |
| 222 | ./return_storage/storage | string | register:00000000:4 |
| 223 | ./parameter_storage | array | 1 |
| 223 | ./parameter_storage/0 | object | 4 |
| 223 | ./parameter_storage/0/ordinal | integer | 0 |
| 223 | ./parameter_storage/0/name | string | _Size |
| 223 | ./parameter_storage/0/data_type | string | size_t |
| 223 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 223 | ./return_storage | object | 2 |
| 223 | ./return_storage/data_type | string | void * |
| 223 | ./return_storage/storage | string | register:00000000:4 |
| 224 | ./parameter_storage | array | 2 |
| 224 | ./parameter_storage/0 | object | 4 |
| 224 | ./parameter_storage/0/ordinal | integer | 0 |
| 224 | ./parameter_storage/0/name | string | _Size |
| 224 | ./parameter_storage/0/data_type | string | size_t |
| 224 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 224 | ./parameter_storage/1 | object | 4 |
| 224 | ./parameter_storage/1/ordinal | integer | 1 |
| 224 | ./parameter_storage/1/name | string | _NhFlag |
| 224 | ./parameter_storage/1/data_type | string | int |
| 224 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 224 | ./return_storage | object | 2 |
| 224 | ./return_storage/data_type | string | void * |
| 224 | ./return_storage/storage | string | register:00000000:4 |
| 225 | ./parameter_storage | array | 1 |
| 225 | ./parameter_storage/0 | object | 4 |
| 225 | ./parameter_storage/0/ordinal | integer | 0 |
| 225 | ./parameter_storage/0/name | string | param_1 |
| 225 | ./parameter_storage/0/data_type | string | uint * |
| 225 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 225 | ./return_storage | object | 2 |
| 225 | ./return_storage/data_type | string | undefined |
| 225 | ./return_storage/storage | string | <UNASSIGNED> |
| 226 | ./parameter_storage | array | 3 |
| 226 | ./parameter_storage/0 | object | 4 |
| 226 | ./parameter_storage/0/ordinal | integer | 0 |
| 226 | ./parameter_storage/0/name | string | param_1 |
| 226 | ./parameter_storage/0/data_type | string | undefined1 * |
| 226 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 226 | ./parameter_storage/1 | object | 4 |
| 226 | ./parameter_storage/1/ordinal | integer | 1 |
| 226 | ./parameter_storage/1/name | string | param_2 |
| 226 | ./parameter_storage/1/data_type | string | byte * |
| 226 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 226 | ./parameter_storage/2 | object | 4 |
| 226 | ./parameter_storage/2/ordinal | integer | 2 |
| 226 | ./parameter_storage/2/name | string | param_3 |
| 226 | ./parameter_storage/2/data_type | string | undefined4 * |
| 226 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 226 | ./return_storage | object | 2 |
| 226 | ./return_storage/data_type | string | int |
| 226 | ./return_storage/storage | string | register:00000000:4 |
| 227 | ./parameter_storage | array | 2 |
| 227 | ./parameter_storage/0 | object | 4 |
| 227 | ./parameter_storage/0/ordinal | integer | 0 |
| 227 | ./parameter_storage/0/name | string | param_1 |
| 227 | ./parameter_storage/0/data_type | string | uint |
| 227 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 227 | ./parameter_storage/1 | object | 4 |
| 227 | ./parameter_storage/1/ordinal | integer | 1 |
| 227 | ./parameter_storage/1/name | string | param_2 |
| 227 | ./parameter_storage/1/data_type | string | int * |
| 227 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 227 | ./return_storage | object | 2 |
| 227 | ./return_storage/data_type | string | uint |
| 227 | ./return_storage/storage | string | register:00000000:4 |
| 228 | ./parameter_storage | array | 1 |
| 228 | ./parameter_storage/0 | object | 4 |
| 228 | ./parameter_storage/0/ordinal | integer | 0 |
| 228 | ./parameter_storage/0/name | string | param_1 |
| 228 | ./parameter_storage/0/data_type | string | LPVOID |
| 228 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 228 | ./return_storage | object | 2 |
| 228 | ./return_storage/data_type | string | undefined |
| 228 | ./return_storage/storage | string | <UNASSIGNED> |
| 229 | ./parameter_storage | array | 1 |
| 229 | ./parameter_storage/0 | object | 4 |
| 229 | ./parameter_storage/0/ordinal | integer | 0 |
| 229 | ./parameter_storage/0/name | string | param_1 |
| 229 | ./parameter_storage/0/data_type | string | char * |
| 229 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 229 | ./return_storage | object | 2 |
| 229 | ./return_storage/data_type | string | int |
| 229 | ./return_storage/storage | string | register:00000000:4 |
| 230 | ./parameter_storage | array | 3 |
| 230 | ./parameter_storage/0 | object | 4 |
| 230 | ./parameter_storage/0/ordinal | integer | 0 |
| 230 | ./parameter_storage/0/name | string | param_1 |
| 230 | ./parameter_storage/0/data_type | string | LPCSTR |
| 230 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 230 | ./parameter_storage/1 | object | 4 |
| 230 | ./parameter_storage/1/ordinal | integer | 1 |
| 230 | ./parameter_storage/1/name | string | param_2 |
| 230 | ./parameter_storage/1/data_type | string | char * |
| 230 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 230 | ./parameter_storage/2 | object | 4 |
| 230 | ./parameter_storage/2/ordinal | integer | 2 |
| 230 | ./parameter_storage/2/name | string | param_3 |
| 230 | ./parameter_storage/2/data_type | string | uint |
| 230 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 230 | ./return_storage | object | 2 |
| 230 | ./return_storage/data_type | string | undefined |
| 230 | ./return_storage/storage | string | <UNASSIGNED> |
| 231 | ./parameter_storage | array | 2 |
| 231 | ./parameter_storage/0 | object | 4 |
| 231 | ./parameter_storage/0/ordinal | integer | 0 |
| 231 | ./parameter_storage/0/name | string | param_1 |
| 231 | ./parameter_storage/0/data_type | string | LPCSTR |
| 231 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 231 | ./parameter_storage/1 | object | 4 |
| 231 | ./parameter_storage/1/ordinal | integer | 1 |
| 231 | ./parameter_storage/1/name | string | param_2 |
| 231 | ./parameter_storage/1/data_type | string | char * |
| 231 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 231 | ./return_storage | object | 2 |
| 231 | ./return_storage/data_type | string | undefined |
| 231 | ./return_storage/storage | string | <UNASSIGNED> |
| 232 | ./parameter_storage | array | 1 |
| 232 | ./parameter_storage/0 | object | 4 |
| 232 | ./parameter_storage/0/ordinal | integer | 0 |
| 232 | ./parameter_storage/0/name | string | param_1 |
| 232 | ./parameter_storage/0/data_type | string | undefined4 * |
| 232 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 232 | ./return_storage | object | 2 |
| 232 | ./return_storage/data_type | string | uint |
| 232 | ./return_storage/storage | string | register:00000000:4 |
| 233 | ./parameter_storage | array | 3 |
| 233 | ./parameter_storage/0 | object | 4 |
| 233 | ./parameter_storage/0/ordinal | integer | 0 |
| 233 | ./parameter_storage/0/name | string | param_1 |
| 233 | ./parameter_storage/0/data_type | string | undefined1 * |
| 233 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 233 | ./parameter_storage/1 | object | 4 |
| 233 | ./parameter_storage/1/ordinal | integer | 1 |
| 233 | ./parameter_storage/1/name | string | param_2 |
| 233 | ./parameter_storage/1/data_type | string | byte * |
| 233 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 233 | ./parameter_storage/2 | object | 4 |
| 233 | ./parameter_storage/2/ordinal | integer | 2 |
| 233 | ./parameter_storage/2/name | string | param_3 |
| 233 | ./parameter_storage/2/data_type | string | undefined4 |
| 233 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 233 | ./return_storage | object | 2 |
| 233 | ./return_storage/data_type | string | int |
| 233 | ./return_storage/storage | string | register:00000000:4 |
| 234 | ./parameter_storage | array | 2 |
| 234 | ./parameter_storage/0 | object | 4 |
| 234 | ./parameter_storage/0/ordinal | integer | 0 |
| 234 | ./parameter_storage/0/name | string | param_1 |
| 234 | ./parameter_storage/0/data_type | string | byte * |
| 234 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 234 | ./parameter_storage/1 | object | 4 |
| 234 | ./parameter_storage/1/ordinal | integer | 1 |
| 234 | ./parameter_storage/1/name | string | param_2 |
| 234 | ./parameter_storage/1/data_type | string | undefined4 |
| 234 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 234 | ./return_storage | object | 2 |
| 234 | ./return_storage/data_type | string | int |
| 234 | ./return_storage/storage | string | register:00000000:4 |
| 235 | ./parameter_storage | array | 2 |
| 235 | ./parameter_storage/0 | object | 4 |
| 235 | ./parameter_storage/0/ordinal | integer | 0 |
| 235 | ./parameter_storage/0/name | string | this |
| 235 | ./parameter_storage/0/data_type | string | void * |
| 235 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 235 | ./parameter_storage/1 | object | 4 |
| 235 | ./parameter_storage/1/ordinal | integer | 1 |
| 235 | ./parameter_storage/1/name | string | param_1 |
| 235 | ./parameter_storage/1/data_type | string | byte * |
| 235 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 235 | ./return_storage | object | 2 |
| 235 | ./return_storage/data_type | string | int |
| 235 | ./return_storage/storage | string | register:00000000:4 |
| 236 | ./parameter_storage | array | 2 |
| 236 | ./parameter_storage/0 | object | 4 |
| 236 | ./parameter_storage/0/ordinal | integer | 0 |
| 236 | ./parameter_storage/0/name | string | this |
| 236 | ./parameter_storage/0/data_type | string | void * |
| 236 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 236 | ./parameter_storage/1 | object | 4 |
| 236 | ./parameter_storage/1/ordinal | integer | 1 |
| 236 | ./parameter_storage/1/name | string | param_1 |
| 236 | ./parameter_storage/1/data_type | string | byte * |
| 236 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 236 | ./return_storage | object | 2 |
| 236 | ./return_storage/data_type | string | undefined |
| 236 | ./return_storage/storage | string | <UNASSIGNED> |
| 237 | ./parameter_storage | array | 2 |
| 237 | ./parameter_storage/0 | object | 4 |
| 237 | ./parameter_storage/0/ordinal | integer | 0 |
| 237 | ./parameter_storage/0/name | string | this |
| 237 | ./parameter_storage/0/data_type | string | void * |
| 237 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 237 | ./parameter_storage/1 | object | 4 |
| 237 | ./parameter_storage/1/ordinal | integer | 1 |
| 237 | ./parameter_storage/1/name | string | param_1 |
| 237 | ./parameter_storage/1/data_type | string | uint |
| 237 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 237 | ./return_storage | object | 2 |
| 237 | ./return_storage/data_type | string | uint |
| 237 | ./return_storage/storage | string | register:00000000:4 |
| 238 | ./parameter_storage | array | 1 |
| 238 | ./parameter_storage/0 | object | 4 |
| 238 | ./parameter_storage/0/ordinal | integer | 0 |
| 238 | ./parameter_storage/0/name | string | param_1 |
| 238 | ./parameter_storage/0/data_type | string | int |
| 238 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 238 | ./return_storage | object | 2 |
| 238 | ./return_storage/data_type | string | char * |
| 238 | ./return_storage/storage | string | register:00000000:4 |
| 239 | ./parameter_storage | array | 2 |
| 239 | ./parameter_storage/0 | object | 4 |
| 239 | ./parameter_storage/0/ordinal | integer | 0 |
| 239 | ./parameter_storage/0/name | string | param_1 |
| 239 | ./parameter_storage/0/data_type | string | int |
| 239 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 239 | ./parameter_storage/1 | object | 4 |
| 239 | ./parameter_storage/1/ordinal | integer | 1 |
| 239 | ./parameter_storage/1/name | string | param_2 |
| 239 | ./parameter_storage/1/data_type | string | int |
| 239 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 239 | ./return_storage | object | 2 |
| 239 | ./return_storage/data_type | string | int * |
| 239 | ./return_storage/storage | string | register:00000000:4 |
| 240 | ./parameter_storage | array | 2 |
| 240 | ./parameter_storage/0 | object | 4 |
| 240 | ./parameter_storage/0/ordinal | integer | 0 |
| 240 | ./parameter_storage/0/name | string | param_1 |
| 240 | ./parameter_storage/0/data_type | string | uint * |
| 240 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 240 | ./parameter_storage/1 | object | 4 |
| 240 | ./parameter_storage/1/ordinal | integer | 1 |
| 240 | ./parameter_storage/1/name | string | param_2 |
| 240 | ./parameter_storage/1/data_type | string | char * |
| 240 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 240 | ./return_storage | object | 2 |
| 240 | ./return_storage/data_type | string | uint * |
| 240 | ./return_storage/storage | string | register:00000000:4 |
| 241 | ./parameter_storage | array | 0 |
| 241 | ./return_storage | object | 2 |
| 241 | ./return_storage/data_type | string | undefined |
| 241 | ./return_storage/storage | string | <UNASSIGNED> |
| 242 | ./parameter_storage | array | 0 |
| 242 | ./return_storage | object | 2 |
| 242 | ./return_storage/data_type | string | undefined |
| 242 | ./return_storage/storage | string | <UNASSIGNED> |
| 243 | ./parameter_storage | array | 0 |
| 243 | ./return_storage | object | 2 |
| 243 | ./return_storage/data_type | string | longlong |
| 243 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 244 | ./parameter_storage | array | 1 |
| 244 | ./parameter_storage/0 | object | 4 |
| 244 | ./parameter_storage/0/ordinal | integer | 0 |
| 244 | ./parameter_storage/0/name | string | param_1 |
| 244 | ./parameter_storage/0/data_type | string | undefined4 |
| 244 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 244 | ./return_storage | object | 2 |
| 244 | ./return_storage/data_type | string | undefined |
| 244 | ./return_storage/storage | string | <UNASSIGNED> |
| 245 | ./parameter_storage | array | 0 |
| 245 | ./return_storage | object | 2 |
| 245 | ./return_storage/data_type | string | uint |
| 245 | ./return_storage/storage | string | register:00000000:4 |
| 246 | ./parameter_storage | array | 3 |
| 246 | ./parameter_storage/0 | object | 4 |
| 246 | ./parameter_storage/0/ordinal | integer | 0 |
| 246 | ./parameter_storage/0/name | string | _Dest |
| 246 | ./parameter_storage/0/data_type | string | char * |
| 246 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 246 | ./parameter_storage/1 | object | 4 |
| 246 | ./parameter_storage/1/ordinal | integer | 1 |
| 246 | ./parameter_storage/1/name | string | _Source |
| 246 | ./parameter_storage/1/data_type | string | char * |
| 246 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 246 | ./parameter_storage/2 | object | 4 |
| 246 | ./parameter_storage/2/ordinal | integer | 2 |
| 246 | ./parameter_storage/2/name | string | _Count |
| 246 | ./parameter_storage/2/data_type | string | size_t |
| 246 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 246 | ./return_storage | object | 2 |
| 246 | ./return_storage/data_type | string | char * |
| 246 | ./return_storage/storage | string | register:00000000:4 |
| 247 | ./parameter_storage | array | 1 |
| 247 | ./parameter_storage/0 | object | 4 |
| 247 | ./parameter_storage/0/ordinal | integer | 0 |
| 247 | ./parameter_storage/0/name | string | _Str |
| 247 | ./parameter_storage/0/data_type | string | char * |
| 247 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 247 | ./return_storage | object | 2 |
| 247 | ./return_storage/data_type | string | size_t |
| 247 | ./return_storage/storage | string | register:00000000:4 |
| 248 | ./parameter_storage | array | 2 |
| 248 | ./parameter_storage/0 | object | 4 |
| 248 | ./parameter_storage/0/ordinal | integer | 0 |
| 248 | ./parameter_storage/0/name | string | param_1 |
| 248 | ./parameter_storage/0/data_type | string | uint * |
| 248 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 248 | ./parameter_storage/1 | object | 4 |
| 248 | ./parameter_storage/1/ordinal | integer | 1 |
| 248 | ./parameter_storage/1/name | string | param_2 |
| 248 | ./parameter_storage/1/data_type | string | uint * |
| 248 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 248 | ./return_storage | object | 2 |
| 248 | ./return_storage/data_type | string | uint * |
| 248 | ./return_storage/storage | string | register:00000000:4 |
| 249 | ./parameter_storage | array | 2 |
| 249 | ./parameter_storage/0 | object | 4 |
| 249 | ./parameter_storage/0/ordinal | integer | 0 |
| 249 | ./parameter_storage/0/name | string | param_1 |
| 249 | ./parameter_storage/0/data_type | string | uint * |
| 249 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 249 | ./parameter_storage/1 | object | 4 |
| 249 | ./parameter_storage/1/ordinal | integer | 1 |
| 249 | ./parameter_storage/1/name | string | param_2 |
| 249 | ./parameter_storage/1/data_type | string | uint * |
| 249 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 249 | ./return_storage | object | 2 |
| 249 | ./return_storage/data_type | string | uint * |
| 249 | ./return_storage/storage | string | register:00000000:4 |
| 250 | ./parameter_storage | array | 2 |
| 250 | ./parameter_storage/0 | object | 4 |
| 250 | ./parameter_storage/0/ordinal | integer | 0 |
| 250 | ./parameter_storage/0/name | string | _Str1 |
| 250 | ./parameter_storage/0/data_type | string | char * |
| 250 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 250 | ./parameter_storage/1 | object | 4 |
| 250 | ./parameter_storage/1/ordinal | integer | 1 |
| 250 | ./parameter_storage/1/name | string | _Str2 |
| 250 | ./parameter_storage/1/data_type | string | char * |
| 250 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 250 | ./return_storage | object | 2 |
| 250 | ./return_storage/data_type | string | int |
| 250 | ./return_storage/storage | string | register:00000000:4 |
| 251 | ./parameter_storage | array | 2 |
| 251 | ./parameter_storage/0 | object | 4 |
| 251 | ./parameter_storage/0/ordinal | integer | 0 |
| 251 | ./parameter_storage/0/name | string | param_1 |
| 251 | ./parameter_storage/0/data_type | string | uint |
| 251 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 251 | ./parameter_storage/1 | object | 4 |
| 251 | ./parameter_storage/1/ordinal | integer | 1 |
| 251 | ./parameter_storage/1/name | string | param_2 |
| 251 | ./parameter_storage/1/data_type | string | LPDWORD |
| 251 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 251 | ./return_storage | object | 2 |
| 251 | ./return_storage/data_type | string | DWORD |
| 251 | ./return_storage/storage | string | register:00000000:4 |
| 252 | ./parameter_storage | array | 1 |
| 252 | ./parameter_storage/0 | object | 4 |
| 252 | ./parameter_storage/0/ordinal | integer | 0 |
| 252 | ./parameter_storage/0/name | string | param_1 |
| 252 | ./parameter_storage/0/data_type | string | int * |
| 252 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 252 | ./return_storage | object | 2 |
| 252 | ./return_storage/data_type | string | undefined |
| 252 | ./return_storage/storage | string | <UNASSIGNED> |
| 253 | ./parameter_storage | array | 1 |
| 253 | ./parameter_storage/0 | object | 4 |
| 253 | ./parameter_storage/0/ordinal | integer | 0 |
| 253 | ./parameter_storage/0/name | string | param_1 |
| 253 | ./parameter_storage/0/data_type | string | uint |
| 253 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 253 | ./return_storage | object | 2 |
| 253 | ./return_storage/data_type | string | void * |
| 253 | ./return_storage/storage | string | register:00000000:4 |
| 254 | ./parameter_storage | array | 1 |
| 254 | ./parameter_storage/0 | object | 4 |
| 254 | ./parameter_storage/0/ordinal | integer | 0 |
| 254 | ./parameter_storage/0/name | string | param_1 |
| 254 | ./parameter_storage/0/data_type | string | LPVOID |
| 254 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 254 | ./return_storage | object | 2 |
| 254 | ./return_storage/data_type | string | undefined |
| 254 | ./return_storage/storage | string | <UNASSIGNED> |
| 255 | ./parameter_storage | array | 2 |
| 255 | ./parameter_storage/0 | object | 4 |
| 255 | ./parameter_storage/0/ordinal | integer | 0 |
| 255 | ./parameter_storage/0/name | string | param_1 |
| 255 | ./parameter_storage/0/data_type | string | LPCSTR |
| 255 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 255 | ./parameter_storage/1 | object | 4 |
| 255 | ./parameter_storage/1/ordinal | integer | 1 |
| 255 | ./parameter_storage/1/name | string | param_2 |
| 255 | ./parameter_storage/1/data_type | string | uint * |
| 255 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 255 | ./return_storage | object | 2 |
| 255 | ./return_storage/data_type | string | HANDLE |
| 255 | ./return_storage/storage | string | register:00000000:4 |
| 256 | ./parameter_storage | array | 2 |
| 256 | ./parameter_storage/0 | object | 4 |
| 256 | ./parameter_storage/0/ordinal | integer | 0 |
| 256 | ./parameter_storage/0/name | string | param_1 |
| 256 | ./parameter_storage/0/data_type | string | HANDLE |
| 256 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 256 | ./parameter_storage/1 | object | 4 |
| 256 | ./parameter_storage/1/ordinal | integer | 1 |
| 256 | ./parameter_storage/1/name | string | param_2 |
| 256 | ./parameter_storage/1/data_type | string | uint * |
| 256 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 256 | ./return_storage | object | 2 |
| 256 | ./return_storage/data_type | string | undefined4 |
| 256 | ./return_storage/storage | string | register:00000000:4 |
| 257 | ./parameter_storage | array | 1 |
| 257 | ./parameter_storage/0 | object | 4 |
| 257 | ./parameter_storage/0/ordinal | integer | 0 |
| 257 | ./parameter_storage/0/name | string | param_1 |
| 257 | ./parameter_storage/0/data_type | string | HANDLE |
| 257 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 257 | ./return_storage | object | 2 |
| 257 | ./return_storage/data_type | string | undefined4 |
| 257 | ./return_storage/storage | string | register:00000000:4 |
| 258 | ./parameter_storage | array | 1 |
| 258 | ./parameter_storage/0 | object | 4 |
| 258 | ./parameter_storage/0/ordinal | integer | 0 |
| 258 | ./parameter_storage/0/name | string | param_1 |
| 258 | ./parameter_storage/0/data_type | string | FILETIME * |
| 258 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 258 | ./return_storage | object | 2 |
| 258 | ./return_storage/data_type | string | int |
| 258 | ./return_storage/storage | string | register:00000000:4 |
| 259 | ./parameter_storage | array | 3 |
| 259 | ./parameter_storage/0 | object | 4 |
| 259 | ./parameter_storage/0/ordinal | integer | 0 |
| 259 | ./parameter_storage/0/name | string | param_1 |
| 259 | ./parameter_storage/0/data_type | string | char * |
| 259 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 259 | ./parameter_storage/1 | object | 4 |
| 259 | ./parameter_storage/1/ordinal | integer | 1 |
| 259 | ./parameter_storage/1/name | string | param_2 |
| 259 | ./parameter_storage/1/data_type | string | byte * |
| 259 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 259 | ./parameter_storage/2 | object | 4 |
| 259 | ./parameter_storage/2/ordinal | integer | 2 |
| 259 | ./parameter_storage/2/name | string | param_3 |
| 259 | ./parameter_storage/2/data_type | string | undefined4 |
| 259 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 259 | ./return_storage | object | 2 |
| 259 | ./return_storage/data_type | string | undefined |
| 259 | ./return_storage/storage | string | <UNASSIGNED> |
| 260 | ./parameter_storage | array | 3 |
| 260 | ./parameter_storage/0 | object | 4 |
| 260 | ./parameter_storage/0/ordinal | integer | 0 |
| 260 | ./parameter_storage/0/name | string | param_1 |
| 260 | ./parameter_storage/0/data_type | string | char * |
| 260 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 260 | ./parameter_storage/1 | object | 4 |
| 260 | ./parameter_storage/1/ordinal | integer | 1 |
| 260 | ./parameter_storage/1/name | string | param_2 |
| 260 | ./parameter_storage/1/data_type | string | int |
| 260 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 260 | ./parameter_storage/2 | object | 4 |
| 260 | ./parameter_storage/2/ordinal | integer | 2 |
| 260 | ./parameter_storage/2/name | string | param_3 |
| 260 | ./parameter_storage/2/data_type | string | undefined4 * |
| 260 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 260 | ./return_storage | object | 2 |
| 260 | ./return_storage/data_type | string | char * |
| 260 | ./return_storage/storage | string | register:00000000:4 |
| 261 | ./parameter_storage | array | 1 |
| 261 | ./parameter_storage/0 | object | 4 |
| 261 | ./parameter_storage/0/ordinal | integer | 0 |
| 261 | ./parameter_storage/0/name | string | param_1 |
| 261 | ./parameter_storage/0/data_type | string | uchar * |
| 261 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 261 | ./return_storage | object | 2 |
| 261 | ./return_storage/data_type | string | int |
| 261 | ./return_storage/storage | string | register:00000000:4 |
| 262 | ./parameter_storage | array | 3 |
| 262 | ./parameter_storage/0 | object | 4 |
| 262 | ./parameter_storage/0/ordinal | integer | 0 |
| 262 | ./parameter_storage/0/name | string | _Str1 |
| 262 | ./parameter_storage/0/data_type | string | char * |
| 262 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 262 | ./parameter_storage/1 | object | 4 |
| 262 | ./parameter_storage/1/ordinal | integer | 1 |
| 262 | ./parameter_storage/1/name | string | _Str2 |
| 262 | ./parameter_storage/1/data_type | string | char * |
| 262 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 262 | ./parameter_storage/2 | object | 4 |
| 262 | ./parameter_storage/2/ordinal | integer | 2 |
| 262 | ./parameter_storage/2/name | string | _MaxCount |
| 262 | ./parameter_storage/2/data_type | string | size_t |
| 262 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 262 | ./return_storage | object | 2 |
| 262 | ./return_storage/data_type | string | int |
| 262 | ./return_storage/storage | string | register:00000000:4 |
| 263 | ./parameter_storage | array | 1 |
| 263 | ./parameter_storage/0 | object | 4 |
| 263 | ./parameter_storage/0/ordinal | integer | 0 |
| 263 | ./parameter_storage/0/name | string | param_1 |
| 263 | ./parameter_storage/0/data_type | string | undefined4 * |
| 263 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 263 | ./return_storage | object | 2 |
| 263 | ./return_storage/data_type | string | uint |
| 263 | ./return_storage/storage | string | register:00000000:4 |
| 264 | ./parameter_storage | array | 0 |
| 264 | ./return_storage | object | 2 |
| 264 | ./return_storage/data_type | string | undefined |
| 264 | ./return_storage/storage | string | <UNASSIGNED> |
| 265 | ./parameter_storage | array | 1 |
| 265 | ./parameter_storage/0 | object | 4 |
| 265 | ./parameter_storage/0/ordinal | integer | 0 |
| 265 | ./parameter_storage/0/name | string | param_1 |
| 265 | ./parameter_storage/0/data_type | string | int |
| 265 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 265 | ./return_storage | object | 2 |
| 265 | ./return_storage/data_type | string | void |
| 265 | ./return_storage/storage | string | <VOID> |
| 266 | ./parameter_storage | array | 1 |
| 266 | ./parameter_storage/0 | object | 4 |
| 266 | ./parameter_storage/0/ordinal | integer | 0 |
| 266 | ./parameter_storage/0/name | string | param_1 |
| 266 | ./parameter_storage/0/data_type | string | DWORD |
| 266 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 266 | ./return_storage | object | 2 |
| 266 | ./return_storage/data_type | string | undefined |
| 266 | ./return_storage/storage | string | <UNASSIGNED> |
| 267 | ./parameter_storage | array | 2 |
| 267 | ./parameter_storage/0 | object | 4 |
| 267 | ./parameter_storage/0/ordinal | integer | 0 |
| 267 | ./parameter_storage/0/name | string | param_1 |
| 267 | ./parameter_storage/0/data_type | string | int * |
| 267 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 267 | ./parameter_storage/1 | object | 4 |
| 267 | ./parameter_storage/1/ordinal | integer | 1 |
| 267 | ./parameter_storage/1/name | string | param_2 |
| 267 | ./parameter_storage/1/data_type | string | uint * |
| 267 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 267 | ./return_storage | object | 2 |
| 267 | ./return_storage/data_type | string | int * |
| 267 | ./return_storage/storage | string | register:00000000:4 |
| 268 | ./parameter_storage | array | 1 |
| 268 | ./parameter_storage/0 | object | 4 |
| 268 | ./parameter_storage/0/ordinal | integer | 0 |
| 268 | ./parameter_storage/0/name | string | param_1 |
| 268 | ./parameter_storage/0/data_type | string | LPCVOID |
| 268 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 268 | ./return_storage | object | 2 |
| 268 | ./return_storage/data_type | string | SIZE_T |
| 268 | ./return_storage/storage | string | register:00000000:4 |
| 269 | ./parameter_storage | array | 1 |
| 269 | ./parameter_storage/0 | object | 4 |
| 269 | ./parameter_storage/0/ordinal | integer | 0 |
| 269 | ./parameter_storage/0/name | string | param_1 |
| 269 | ./parameter_storage/0/data_type | string | uint |
| 269 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 269 | ./return_storage | object | 2 |
| 269 | ./return_storage/data_type | string | undefined4 |
| 269 | ./return_storage/storage | string | register:00000000:4 |
| 270 | ./parameter_storage | array | 1 |
| 270 | ./parameter_storage/0 | object | 4 |
| 270 | ./parameter_storage/0/ordinal | integer | 0 |
| 270 | ./parameter_storage/0/name | string | _File |
| 270 | ./parameter_storage/0/data_type | string | FILE * |
| 270 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 270 | ./return_storage | object | 2 |
| 270 | ./return_storage/data_type | string | void |
| 270 | ./return_storage/storage | string | <VOID> |
| 271 | ./parameter_storage | array | 1 |
| 271 | ./parameter_storage/0 | object | 4 |
| 271 | ./parameter_storage/0/ordinal | integer | 0 |
| 271 | ./parameter_storage/0/name | string | param_1 |
| 271 | ./parameter_storage/0/data_type | string | int * |
| 271 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 271 | ./return_storage | object | 2 |
| 271 | ./return_storage/data_type | string | int |
| 271 | ./return_storage/storage | string | register:00000000:4 |
| 272 | ./parameter_storage | array | 1 |
| 272 | ./parameter_storage/0 | object | 4 |
| 272 | ./parameter_storage/0/ordinal | integer | 0 |
| 272 | ./parameter_storage/0/name | string | param_1 |
| 272 | ./parameter_storage/0/data_type | string | int * |
| 272 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 272 | ./return_storage | object | 2 |
| 272 | ./return_storage/data_type | string | undefined4 |
| 272 | ./return_storage/storage | string | register:00000000:4 |
| 273 | ./parameter_storage | array | 1 |
| 273 | ./parameter_storage/0 | object | 4 |
| 273 | ./parameter_storage/0/ordinal | integer | 0 |
| 273 | ./parameter_storage/0/name | string | param_1 |
| 273 | ./parameter_storage/0/data_type | string | int |
| 273 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 273 | ./return_storage | object | 2 |
| 273 | ./return_storage/data_type | string | int |
| 273 | ./return_storage/storage | string | register:00000000:4 |
| 274 | ./parameter_storage | array | 3 |
| 274 | ./parameter_storage/0 | object | 4 |
| 274 | ./parameter_storage/0/ordinal | integer | 0 |
| 274 | ./parameter_storage/0/name | string | param_1 |
| 274 | ./parameter_storage/0/data_type | string | uint |
| 274 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 274 | ./parameter_storage/1 | object | 4 |
| 274 | ./parameter_storage/1/ordinal | integer | 1 |
| 274 | ./parameter_storage/1/name | string | param_2 |
| 274 | ./parameter_storage/1/data_type | string | char * |
| 274 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 274 | ./parameter_storage/2 | object | 4 |
| 274 | ./parameter_storage/2/ordinal | integer | 2 |
| 274 | ./parameter_storage/2/name | string | param_3 |
| 274 | ./parameter_storage/2/data_type | string | char * |
| 274 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 274 | ./return_storage | object | 2 |
| 274 | ./return_storage/data_type | string | int |
| 274 | ./return_storage/storage | string | register:00000000:4 |
| 275 | ./parameter_storage | array | 3 |
| 275 | ./parameter_storage/0 | object | 4 |
| 275 | ./parameter_storage/0/ordinal | integer | 0 |
| 275 | ./parameter_storage/0/name | string | param_1 |
| 275 | ./parameter_storage/0/data_type | string | undefined4 * |
| 275 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 275 | ./parameter_storage/1 | object | 4 |
| 275 | ./parameter_storage/1/ordinal | integer | 1 |
| 275 | ./parameter_storage/1/name | string | param_2 |
| 275 | ./parameter_storage/1/data_type | string | undefined4 * |
| 275 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 275 | ./parameter_storage/2 | object | 4 |
| 275 | ./parameter_storage/2/ordinal | integer | 2 |
| 275 | ./parameter_storage/2/name | string | param_3 |
| 275 | ./parameter_storage/2/data_type | string | uint |
| 275 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 275 | ./return_storage | object | 2 |
| 275 | ./return_storage/data_type | string | undefined4 * |
| 275 | ./return_storage/storage | string | register:00000000:4 |
| 276 | ./parameter_storage | array | 3 |
| 276 | ./parameter_storage/0 | object | 4 |
| 276 | ./parameter_storage/0/ordinal | integer | 0 |
| 276 | ./parameter_storage/0/name | string | param_1 |
| 276 | ./parameter_storage/0/data_type | string | uint |
| 276 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 276 | ./parameter_storage/1 | object | 4 |
| 276 | ./parameter_storage/1/ordinal | integer | 1 |
| 276 | ./parameter_storage/1/name | string | param_2 |
| 276 | ./parameter_storage/1/data_type | string | LONG |
| 276 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 276 | ./parameter_storage/2 | object | 4 |
| 276 | ./parameter_storage/2/ordinal | integer | 2 |
| 276 | ./parameter_storage/2/name | string | param_3 |
| 276 | ./parameter_storage/2/data_type | string | DWORD |
| 276 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 276 | ./return_storage | object | 2 |
| 276 | ./return_storage/data_type | string | DWORD |
| 276 | ./return_storage/storage | string | register:00000000:4 |
| 277 | ./parameter_storage | array | 2 |
| 277 | ./parameter_storage/0 | object | 4 |
| 277 | ./parameter_storage/0/ordinal | integer | 0 |
| 277 | ./parameter_storage/0/name | string | param_1 |
| 277 | ./parameter_storage/0/data_type | string | uint |
| 277 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 277 | ./parameter_storage/1 | object | 4 |
| 277 | ./parameter_storage/1/ordinal | integer | 1 |
| 277 | ./parameter_storage/1/name | string | param_2 |
| 277 | ./parameter_storage/1/data_type | string | int * |
| 277 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 277 | ./return_storage | object | 2 |
| 277 | ./return_storage/data_type | string | uint |
| 277 | ./return_storage/storage | string | register:00000000:4 |
| 278 | ./parameter_storage | array | 3 |
| 278 | ./parameter_storage/0 | object | 4 |
| 278 | ./parameter_storage/0/ordinal | integer | 0 |
| 278 | ./parameter_storage/0/name | string | param_1 |
| 278 | ./parameter_storage/0/data_type | string | DWORD |
| 278 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 278 | ./parameter_storage/1 | object | 4 |
| 278 | ./parameter_storage/1/ordinal | integer | 1 |
| 278 | ./parameter_storage/1/name | string | param_2 |
| 278 | ./parameter_storage/1/data_type | string | char * |
| 278 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 278 | ./parameter_storage/2 | object | 4 |
| 278 | ./parameter_storage/2/ordinal | integer | 2 |
| 278 | ./parameter_storage/2/name | string | param_3 |
| 278 | ./parameter_storage/2/data_type | string | DWORD |
| 278 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 278 | ./return_storage | object | 2 |
| 278 | ./return_storage/data_type | string | int |
| 278 | ./return_storage/storage | string | register:00000000:4 |
| 279 | ./parameter_storage | array | 1 |
| 279 | ./parameter_storage/0 | object | 4 |
| 279 | ./parameter_storage/0/ordinal | integer | 0 |
| 279 | ./parameter_storage/0/name | string | param_1 |
| 279 | ./parameter_storage/0/data_type | string | undefined4 |
| 279 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 279 | ./return_storage | object | 2 |
| 279 | ./return_storage/data_type | string | undefined4 |
| 279 | ./return_storage/storage | string | register:00000000:4 |
| 280 | ./parameter_storage | array | 1 |
| 280 | ./parameter_storage/0 | object | 4 |
| 280 | ./parameter_storage/0/ordinal | integer | 0 |
| 280 | ./parameter_storage/0/name | string | param_1 |
| 280 | ./parameter_storage/0/data_type | string | int |
| 280 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 280 | ./return_storage | object | 2 |
| 280 | ./return_storage/data_type | string | undefined4 |
| 280 | ./return_storage/storage | string | register:00000000:4 |
| 281 | ./parameter_storage | array | 0 |
| 281 | ./return_storage | object | 2 |
| 281 | ./return_storage/data_type | string | undefined4 |
| 281 | ./return_storage/storage | string | register:00000000:4 |
| 282 | ./parameter_storage | array | 1 |
| 282 | ./parameter_storage/0 | object | 4 |
| 282 | ./parameter_storage/0/ordinal | integer | 0 |
| 282 | ./parameter_storage/0/name | string | param_1 |
| 282 | ./parameter_storage/0/data_type | string | int |
| 282 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 282 | ./return_storage | object | 2 |
| 282 | ./return_storage/data_type | string | uint |
| 282 | ./return_storage/storage | string | register:00000000:4 |
| 283 | ./parameter_storage | array | 2 |
| 283 | ./parameter_storage/0 | object | 4 |
| 283 | ./parameter_storage/0/ordinal | integer | 0 |
| 283 | ./parameter_storage/0/name | string | param_1 |
| 283 | ./parameter_storage/0/data_type | string | uint * |
| 283 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 283 | ./parameter_storage/1 | object | 4 |
| 283 | ./parameter_storage/1/ordinal | integer | 1 |
| 283 | ./parameter_storage/1/name | string | param_2 |
| 283 | ./parameter_storage/1/data_type | string | uint |
| 283 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 283 | ./return_storage | object | 2 |
| 283 | ./return_storage/data_type | string | undefined |
| 283 | ./return_storage/storage | string | <UNASSIGNED> |
| 284 | ./parameter_storage | array | 1 |
| 284 | ./parameter_storage/0 | object | 4 |
| 284 | ./parameter_storage/0/ordinal | integer | 0 |
| 284 | ./parameter_storage/0/name | string | param_1 |
| 284 | ./parameter_storage/0/data_type | string | uint * |
| 284 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 284 | ./return_storage | object | 2 |
| 284 | ./return_storage/data_type | string | int * |
| 284 | ./return_storage/storage | string | register:00000000:4 |
| 285 | ./parameter_storage | array | 0 |
| 285 | ./return_storage | object | 2 |
| 285 | ./return_storage/data_type | string | undefined4 * |
| 285 | ./return_storage/storage | string | register:00000000:4 |
| 286 | ./parameter_storage | array | 1 |
| 286 | ./parameter_storage/0 | object | 4 |
| 286 | ./parameter_storage/0/ordinal | integer | 0 |
| 286 | ./parameter_storage/0/name | string | param_1 |
| 286 | ./parameter_storage/0/data_type | string | int |
| 286 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 286 | ./return_storage | object | 2 |
| 286 | ./return_storage/data_type | string | int |
| 286 | ./return_storage/storage | string | register:00000000:4 |
| 287 | ./parameter_storage | array | 3 |
| 287 | ./parameter_storage/0 | object | 4 |
| 287 | ./parameter_storage/0/ordinal | integer | 0 |
| 287 | ./parameter_storage/0/name | string | param_1 |
| 287 | ./parameter_storage/0/data_type | string | uint * |
| 287 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 287 | ./parameter_storage/1 | object | 4 |
| 287 | ./parameter_storage/1/ordinal | integer | 1 |
| 287 | ./parameter_storage/1/name | string | param_2 |
| 287 | ./parameter_storage/1/data_type | string | int |
| 287 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 287 | ./parameter_storage/2 | object | 4 |
| 287 | ./parameter_storage/2/ordinal | integer | 2 |
| 287 | ./parameter_storage/2/name | string | param_3 |
| 287 | ./parameter_storage/2/data_type | string | int |
| 287 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 287 | ./return_storage | object | 2 |
| 287 | ./return_storage/data_type | string | undefined4 |
| 287 | ./return_storage/storage | string | register:00000000:4 |
| 288 | ./parameter_storage | array | 3 |
| 288 | ./parameter_storage/0 | object | 4 |
| 288 | ./parameter_storage/0/ordinal | integer | 0 |
| 288 | ./parameter_storage/0/name | string | param_1 |
| 288 | ./parameter_storage/0/data_type | string | int * |
| 288 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 288 | ./parameter_storage/1 | object | 4 |
| 288 | ./parameter_storage/1/ordinal | integer | 1 |
| 288 | ./parameter_storage/1/name | string | param_2 |
| 288 | ./parameter_storage/1/data_type | string | byte * |
| 288 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 288 | ./parameter_storage/2 | object | 4 |
| 288 | ./parameter_storage/2/ordinal | integer | 2 |
| 288 | ./parameter_storage/2/name | string | param_3 |
| 288 | ./parameter_storage/2/data_type | string | undefined4 * |
| 288 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 288 | ./return_storage | object | 2 |
| 288 | ./return_storage/data_type | string | int |
| 288 | ./return_storage/storage | string | register:00000000:4 |
| 289 | ./parameter_storage | array | 3 |
| 289 | ./parameter_storage/0 | object | 4 |
| 289 | ./parameter_storage/0/ordinal | integer | 0 |
| 289 | ./parameter_storage/0/name | string | param_1 |
| 289 | ./parameter_storage/0/data_type | string | uint |
| 289 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 289 | ./parameter_storage/1 | object | 4 |
| 289 | ./parameter_storage/1/ordinal | integer | 1 |
| 289 | ./parameter_storage/1/name | string | param_2 |
| 289 | ./parameter_storage/1/data_type | string | int * |
| 289 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 289 | ./parameter_storage/2 | object | 4 |
| 289 | ./parameter_storage/2/ordinal | integer | 2 |
| 289 | ./parameter_storage/2/name | string | param_3 |
| 289 | ./parameter_storage/2/data_type | string | int * |
| 289 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 289 | ./return_storage | object | 2 |
| 289 | ./return_storage/data_type | string | undefined |
| 289 | ./return_storage/storage | string | <UNASSIGNED> |
| 290 | ./parameter_storage | array | 4 |
| 290 | ./parameter_storage/0 | object | 4 |
| 290 | ./parameter_storage/0/ordinal | integer | 0 |
| 290 | ./parameter_storage/0/name | string | param_1 |
| 290 | ./parameter_storage/0/data_type | string | uint |
| 290 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 290 | ./parameter_storage/1 | object | 4 |
| 290 | ./parameter_storage/1/ordinal | integer | 1 |
| 290 | ./parameter_storage/1/name | string | param_2 |
| 290 | ./parameter_storage/1/data_type | string | int |
| 290 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 290 | ./parameter_storage/2 | object | 4 |
| 290 | ./parameter_storage/2/ordinal | integer | 2 |
| 290 | ./parameter_storage/2/name | string | param_3 |
| 290 | ./parameter_storage/2/data_type | string | int * |
| 290 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 290 | ./parameter_storage/3 | object | 4 |
| 290 | ./parameter_storage/3/ordinal | integer | 3 |
| 290 | ./parameter_storage/3/name | string | param_4 |
| 290 | ./parameter_storage/3/data_type | string | int * |
| 290 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 290 | ./return_storage | object | 2 |
| 290 | ./return_storage/data_type | string | undefined |
| 290 | ./return_storage/storage | string | <UNASSIGNED> |
| 291 | ./parameter_storage | array | 4 |
| 291 | ./parameter_storage/0 | object | 4 |
| 291 | ./parameter_storage/0/ordinal | integer | 0 |
| 291 | ./parameter_storage/0/name | string | param_1 |
| 291 | ./parameter_storage/0/data_type | string | char * |
| 291 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 291 | ./parameter_storage/1 | object | 4 |
| 291 | ./parameter_storage/1/ordinal | integer | 1 |
| 291 | ./parameter_storage/1/name | string | param_2 |
| 291 | ./parameter_storage/1/data_type | string | int |
| 291 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 291 | ./parameter_storage/2 | object | 4 |
| 291 | ./parameter_storage/2/ordinal | integer | 2 |
| 291 | ./parameter_storage/2/name | string | param_3 |
| 291 | ./parameter_storage/2/data_type | string | int * |
| 291 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 291 | ./parameter_storage/3 | object | 4 |
| 291 | ./parameter_storage/3/ordinal | integer | 3 |
| 291 | ./parameter_storage/3/name | string | param_4 |
| 291 | ./parameter_storage/3/data_type | string | int * |
| 291 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 291 | ./return_storage | object | 2 |
| 291 | ./return_storage/data_type | string | undefined |
| 291 | ./return_storage/storage | string | <UNASSIGNED> |
| 292 | ./parameter_storage | array | 1 |
| 292 | ./parameter_storage/0 | object | 4 |
| 292 | ./parameter_storage/0/ordinal | integer | 0 |
| 292 | ./parameter_storage/0/name | string | param_1 |
| 292 | ./parameter_storage/0/data_type | string | int * |
| 292 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 292 | ./return_storage | object | 2 |
| 292 | ./return_storage/data_type | string | undefined4 |
| 292 | ./return_storage/storage | string | register:00000000:4 |
| 293 | ./parameter_storage | array | 1 |
| 293 | ./parameter_storage/0 | object | 4 |
| 293 | ./parameter_storage/0/ordinal | integer | 0 |
| 293 | ./parameter_storage/0/name | string | param_1 |
| 293 | ./parameter_storage/0/data_type | string | int * |
| 293 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 293 | ./return_storage | object | 2 |
| 293 | ./return_storage/data_type | string | undefined8 |
| 293 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 294 | ./parameter_storage | array | 1 |
| 294 | ./parameter_storage/0 | object | 4 |
| 294 | ./parameter_storage/0/ordinal | integer | 0 |
| 294 | ./parameter_storage/0/name | string | param_1 |
| 294 | ./parameter_storage/0/data_type | string | int * |
| 294 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 294 | ./return_storage | object | 2 |
| 294 | ./return_storage/data_type | string | undefined4 |
| 294 | ./return_storage/storage | string | register:00000000:4 |
| 295 | ./parameter_storage | array | 0 |
| 295 | ./return_storage | object | 2 |
| 295 | ./return_storage/data_type | string | undefined |
| 295 | ./return_storage/storage | string | <UNASSIGNED> |
| 296 | ./parameter_storage | array | 4 |
| 296 | ./parameter_storage/0 | object | 4 |
| 296 | ./parameter_storage/0/ordinal | integer | 0 |
| 296 | ./parameter_storage/0/name | string | param_1 |
| 296 | ./parameter_storage/0/data_type | string | LPCSTR |
| 296 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 296 | ./parameter_storage/1 | object | 4 |
| 296 | ./parameter_storage/1/ordinal | integer | 1 |
| 296 | ./parameter_storage/1/name | string | param_2 |
| 296 | ./parameter_storage/1/data_type | string | char * |
| 296 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 296 | ./parameter_storage/2 | object | 4 |
| 296 | ./parameter_storage/2/ordinal | integer | 2 |
| 296 | ./parameter_storage/2/name | string | param_3 |
| 296 | ./parameter_storage/2/data_type | string | uint |
| 296 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 296 | ./parameter_storage/3 | object | 4 |
| 296 | ./parameter_storage/3/ordinal | integer | 3 |
| 296 | ./parameter_storage/3/name | string | param_4 |
| 296 | ./parameter_storage/3/data_type | string | undefined4 * |
| 296 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 296 | ./return_storage | object | 2 |
| 296 | ./return_storage/data_type | string | undefined4 * |
| 296 | ./return_storage/storage | string | register:00000000:4 |
| 297 | ./parameter_storage | array | 0 |
| 297 | ./return_storage | object | 2 |
| 297 | ./return_storage/data_type | string | undefined4 * |
| 297 | ./return_storage/storage | string | register:00000000:4 |
| 298 | ./parameter_storage | array | 1 |
| 298 | ./parameter_storage/0 | object | 4 |
| 298 | ./parameter_storage/0/ordinal | integer | 0 |
| 298 | ./parameter_storage/0/name | string | param_1 |
| 298 | ./parameter_storage/0/data_type | string | undefined4 * |
| 298 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 298 | ./return_storage | object | 2 |
| 298 | ./return_storage/data_type | string | undefined4 |
| 298 | ./return_storage/storage | string | register:00000000:4 |
| 299 | ./parameter_storage | array | 2 |
| 299 | ./parameter_storage/0 | object | 4 |
| 299 | ./parameter_storage/0/ordinal | integer | 0 |
| 299 | ./parameter_storage/0/name | string | param_1 |
| 299 | ./parameter_storage/0/data_type | string | int |
| 299 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 299 | ./parameter_storage/1 | object | 4 |
| 299 | ./parameter_storage/1/ordinal | integer | 1 |
| 299 | ./parameter_storage/1/name | string | param_2 |
| 299 | ./parameter_storage/1/data_type | string | int * |
| 299 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 299 | ./return_storage | object | 2 |
| 299 | ./return_storage/data_type | string | undefined |
| 299 | ./return_storage/storage | string | <UNASSIGNED> |
| 300 | ./parameter_storage | array | 3 |
| 300 | ./parameter_storage/0 | object | 4 |
| 300 | ./parameter_storage/0/ordinal | integer | 0 |
| 300 | ./parameter_storage/0/name | string | this |
| 300 | ./parameter_storage/0/data_type | string | void * |
| 300 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 300 | ./parameter_storage/1 | object | 4 |
| 300 | ./parameter_storage/1/ordinal | integer | 1 |
| 300 | ./parameter_storage/1/name | string | param_1 |
| 300 | ./parameter_storage/1/data_type | string | int |
| 300 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 300 | ./parameter_storage/2 | object | 4 |
| 300 | ./parameter_storage/2/ordinal | integer | 2 |
| 300 | ./parameter_storage/2/name | string | param_2 |
| 300 | ./parameter_storage/2/data_type | string | uint |
| 300 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 300 | ./return_storage | object | 2 |
| 300 | ./return_storage/data_type | string | uint |
| 300 | ./return_storage/storage | string | register:00000000:4 |
| 301 | ./parameter_storage | array | 4 |
| 301 | ./parameter_storage/0 | object | 4 |
| 301 | ./parameter_storage/0/ordinal | integer | 0 |
| 301 | ./parameter_storage/0/name | string | param_1 |
| 301 | ./parameter_storage/0/data_type | string | uint |
| 301 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 301 | ./parameter_storage/1 | object | 4 |
| 301 | ./parameter_storage/1/ordinal | integer | 1 |
| 301 | ./parameter_storage/1/name | string | param_2 |
| 301 | ./parameter_storage/1/data_type | string | int |
| 301 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 301 | ./parameter_storage/2 | object | 4 |
| 301 | ./parameter_storage/2/ordinal | integer | 2 |
| 301 | ./parameter_storage/2/name | string | param_3 |
| 301 | ./parameter_storage/2/data_type | string | uint |
| 301 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 301 | ./parameter_storage/3 | object | 4 |
| 301 | ./parameter_storage/3/ordinal | integer | 3 |
| 301 | ./parameter_storage/3/name | string | param_4 |
| 301 | ./parameter_storage/3/data_type | string | int |
| 301 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 301 | ./return_storage | object | 2 |
| 301 | ./return_storage/data_type | string | longlong |
| 301 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 302 | ./parameter_storage | array | 8 |
| 302 | ./parameter_storage/0 | object | 4 |
| 302 | ./parameter_storage/0/ordinal | integer | 0 |
| 302 | ./parameter_storage/0/name | string | param_1 |
| 302 | ./parameter_storage/0/data_type | string | LCID |
| 302 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 302 | ./parameter_storage/1 | object | 4 |
| 302 | ./parameter_storage/1/ordinal | integer | 1 |
| 302 | ./parameter_storage/1/name | string | param_2 |
| 302 | ./parameter_storage/1/data_type | string | DWORD |
| 302 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 302 | ./parameter_storage/2 | object | 4 |
| 302 | ./parameter_storage/2/ordinal | integer | 2 |
| 302 | ./parameter_storage/2/name | string | param_3 |
| 302 | ./parameter_storage/2/data_type | string | char * |
| 302 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 302 | ./parameter_storage/3 | object | 4 |
| 302 | ./parameter_storage/3/ordinal | integer | 3 |
| 302 | ./parameter_storage/3/name | string | param_4 |
| 302 | ./parameter_storage/3/data_type | string | int |
| 302 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 302 | ./parameter_storage/4 | object | 4 |
| 302 | ./parameter_storage/4/ordinal | integer | 4 |
| 302 | ./parameter_storage/4/name | string | param_5 |
| 302 | ./parameter_storage/4/data_type | string | LPWSTR |
| 302 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 302 | ./parameter_storage/5 | object | 4 |
| 302 | ./parameter_storage/5/ordinal | integer | 5 |
| 302 | ./parameter_storage/5/name | string | param_6 |
| 302 | ./parameter_storage/5/data_type | string | int |
| 302 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 302 | ./parameter_storage/6 | object | 4 |
| 302 | ./parameter_storage/6/ordinal | integer | 6 |
| 302 | ./parameter_storage/6/name | string | param_7 |
| 302 | ./parameter_storage/6/data_type | string | UINT |
| 302 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 302 | ./parameter_storage/7 | object | 4 |
| 302 | ./parameter_storage/7/ordinal | integer | 7 |
| 302 | ./parameter_storage/7/name | string | param_8 |
| 302 | ./parameter_storage/7/data_type | string | int |
| 302 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 302 | ./return_storage | object | 2 |
| 302 | ./return_storage/data_type | string | int |
| 302 | ./return_storage/storage | string | register:00000000:4 |
| 303 | ./parameter_storage | array | 2 |
| 303 | ./parameter_storage/0 | object | 4 |
| 303 | ./parameter_storage/0/ordinal | integer | 0 |
| 303 | ./parameter_storage/0/name | string | param_1 |
| 303 | ./parameter_storage/0/data_type | string | char * |
| 303 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 303 | ./parameter_storage/1 | object | 4 |
| 303 | ./parameter_storage/1/ordinal | integer | 1 |
| 303 | ./parameter_storage/1/name | string | param_2 |
| 303 | ./parameter_storage/1/data_type | string | int |
| 303 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 303 | ./return_storage | object | 2 |
| 303 | ./return_storage/data_type | string | int |
| 303 | ./return_storage/storage | string | register:00000000:4 |
| 304 | ./parameter_storage | array | 4 |
| 304 | ./parameter_storage/0 | object | 4 |
| 304 | ./parameter_storage/0/ordinal | integer | 0 |
| 304 | ./parameter_storage/0/name | string | param_1 |
| 304 | ./parameter_storage/0/data_type | string | int |
| 304 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 304 | ./parameter_storage/1 | object | 4 |
| 304 | ./parameter_storage/1/ordinal | integer | 1 |
| 304 | ./parameter_storage/1/name | string | param_2 |
| 304 | ./parameter_storage/1/data_type | string | uint * |
| 304 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 304 | ./parameter_storage/2 | object | 4 |
| 304 | ./parameter_storage/2/ordinal | integer | 2 |
| 304 | ./parameter_storage/2/name | string | param_3 |
| 304 | ./parameter_storage/2/data_type | string | undefined4 * |
| 304 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 304 | ./parameter_storage/3 | object | 4 |
| 304 | ./parameter_storage/3/ordinal | integer | 3 |
| 304 | ./parameter_storage/3/name | string | param_4 |
| 304 | ./parameter_storage/3/data_type | string | char * |
| 304 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 304 | ./return_storage | object | 2 |
| 304 | ./return_storage/data_type | string | char * |
| 304 | ./return_storage/storage | string | register:00000000:4 |
| 305 | ./parameter_storage | array | 4 |
| 305 | ./parameter_storage/0 | object | 4 |
| 305 | ./parameter_storage/0/ordinal | integer | 0 |
| 305 | ./parameter_storage/0/name | string | param_1 |
| 305 | ./parameter_storage/0/data_type | string | int |
| 305 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 305 | ./parameter_storage/1 | object | 4 |
| 305 | ./parameter_storage/1/ordinal | integer | 1 |
| 305 | ./parameter_storage/1/name | string | param_2 |
| 305 | ./parameter_storage/1/data_type | string | uint * |
| 305 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 305 | ./parameter_storage/2 | object | 4 |
| 305 | ./parameter_storage/2/ordinal | integer | 2 |
| 305 | ./parameter_storage/2/name | string | param_3 |
| 305 | ./parameter_storage/2/data_type | string | undefined4 * |
| 305 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 305 | ./parameter_storage/3 | object | 4 |
| 305 | ./parameter_storage/3/ordinal | integer | 3 |
| 305 | ./parameter_storage/3/name | string | param_4 |
| 305 | ./parameter_storage/3/data_type | string | char * |
| 305 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 305 | ./return_storage | object | 2 |
| 305 | ./return_storage/data_type | string | char * |
| 305 | ./return_storage/storage | string | register:00000000:4 |
| 306 | ./parameter_storage | array | 4 |
| 306 | ./parameter_storage/0 | object | 4 |
| 306 | ./parameter_storage/0/ordinal | integer | 0 |
| 306 | ./parameter_storage/0/name | string | param_1 |
| 306 | ./parameter_storage/0/data_type | string | int |
| 306 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 306 | ./parameter_storage/1 | object | 4 |
| 306 | ./parameter_storage/1/ordinal | integer | 1 |
| 306 | ./parameter_storage/1/name | string | param_2 |
| 306 | ./parameter_storage/1/data_type | string | LPCSTR |
| 306 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 306 | ./parameter_storage/2 | object | 4 |
| 306 | ./parameter_storage/2/ordinal | integer | 2 |
| 306 | ./parameter_storage/2/name | string | param_3 |
| 306 | ./parameter_storage/2/data_type | string | undefined4 * |
| 306 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 306 | ./parameter_storage/3 | object | 4 |
| 306 | ./parameter_storage/3/ordinal | integer | 3 |
| 306 | ./parameter_storage/3/name | string | param_4 |
| 306 | ./parameter_storage/3/data_type | string | char * |
| 306 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 306 | ./return_storage | object | 2 |
| 306 | ./return_storage/data_type | string | char * |
| 306 | ./return_storage/storage | string | register:00000000:4 |
| 307 | ./parameter_storage | array | 2 |
| 307 | ./parameter_storage/0 | object | 4 |
| 307 | ./parameter_storage/0/ordinal | integer | 0 |
| 307 | ./parameter_storage/0/name | string | param_1 |
| 307 | ./parameter_storage/0/data_type | string | LPCSTR |
| 307 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 307 | ./parameter_storage/1 | object | 4 |
| 307 | ./parameter_storage/1/ordinal | integer | 1 |
| 307 | ./parameter_storage/1/name | string | param_2 |
| 307 | ./parameter_storage/1/data_type | string | byte |
| 307 | ./parameter_storage/1/storage | string | Stack[0x8]:1 |
| 307 | ./return_storage | object | 2 |
| 307 | ./return_storage/data_type | string | undefined4 |
| 307 | ./return_storage/storage | string | register:00000000:4 |
| 308 | ./parameter_storage | array | 3 |
| 308 | ./parameter_storage/0 | object | 4 |
| 308 | ./parameter_storage/0/ordinal | integer | 0 |
| 308 | ./parameter_storage/0/name | string | _Dst |
| 308 | ./parameter_storage/0/data_type | string | void * |
| 308 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 308 | ./parameter_storage/1 | object | 4 |
| 308 | ./parameter_storage/1/ordinal | integer | 1 |
| 308 | ./parameter_storage/1/name | string | _Val |
| 308 | ./parameter_storage/1/data_type | string | int |
| 308 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 308 | ./parameter_storage/2 | object | 4 |
| 308 | ./parameter_storage/2/ordinal | integer | 2 |
| 308 | ./parameter_storage/2/name | string | _Size |
| 308 | ./parameter_storage/2/data_type | string | size_t |
| 308 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 308 | ./return_storage | object | 2 |
| 308 | ./return_storage/data_type | string | void * |
| 308 | ./return_storage/storage | string | register:00000000:4 |
| 309 | ./parameter_storage | array | 2 |
| 309 | ./parameter_storage/0 | object | 4 |
| 309 | ./parameter_storage/0/ordinal | integer | 0 |
| 309 | ./parameter_storage/0/name | string | param_1 |
| 309 | ./parameter_storage/0/data_type | string | uint * |
| 309 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 309 | ./parameter_storage/1 | object | 4 |
| 309 | ./parameter_storage/1/ordinal | integer | 1 |
| 309 | ./parameter_storage/1/name | string | param_2 |
| 309 | ./parameter_storage/1/data_type | string | char |
| 309 | ./parameter_storage/1/storage | string | Stack[0x8]:1 |
| 309 | ./return_storage | object | 2 |
| 309 | ./return_storage/data_type | string | uint * |
| 309 | ./return_storage/storage | string | register:00000000:4 |
| 310 | ./parameter_storage | array | 1 |
| 310 | ./parameter_storage/0 | object | 4 |
| 310 | ./parameter_storage/0/ordinal | integer | 0 |
| 310 | ./parameter_storage/0/name | string | param_1 |
| 310 | ./parameter_storage/0/data_type | string | void * |
| 310 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 310 | ./return_storage | object | 2 |
| 310 | ./return_storage/data_type | string | undefined |
| 310 | ./return_storage/storage | string | <UNASSIGNED> |
| 311 | ./parameter_storage | array | 0 |
| 311 | ./return_storage | object | 2 |
| 311 | ./return_storage/data_type | string | undefined4 |
| 311 | ./return_storage/storage | string | register:00000000:4 |
| 312 | ./parameter_storage | array | 0 |
| 312 | ./return_storage | object | 2 |
| 312 | ./return_storage/data_type | string | undefined |
| 312 | ./return_storage/storage | string | <UNASSIGNED> |
| 313 | ./parameter_storage | array | 2 |
| 313 | ./parameter_storage/0 | object | 4 |
| 313 | ./parameter_storage/0/ordinal | integer | 0 |
| 313 | ./parameter_storage/0/name | string | this |
| 313 | ./parameter_storage/0/data_type | string | void * |
| 313 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 313 | ./parameter_storage/1 | object | 4 |
| 313 | ./parameter_storage/1/ordinal | integer | 1 |
| 313 | ./parameter_storage/1/name | string | param_1 |
| 313 | ./parameter_storage/1/data_type | string | char * |
| 313 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 313 | ./return_storage | object | 2 |
| 313 | ./return_storage/data_type | string | undefined |
| 313 | ./return_storage/storage | string | <UNASSIGNED> |
| 314 | ./parameter_storage | array | 3 |
| 314 | ./parameter_storage/0 | object | 4 |
| 314 | ./parameter_storage/0/ordinal | integer | 0 |
| 314 | ./parameter_storage/0/name | string | flag |
| 314 | ./parameter_storage/0/data_type | string | int |
| 314 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 314 | ./parameter_storage/1 | object | 4 |
| 314 | ./parameter_storage/1/ordinal | integer | 1 |
| 314 | ./parameter_storage/1/name | string | argument |
| 314 | ./parameter_storage/1/data_type | string | char * |
| 314 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 314 | ./parameter_storage/2 | object | 4 |
| 314 | ./parameter_storage/2/ordinal | integer | 2 |
| 314 | ./parameter_storage/2/name | string | number |
| 314 | ./parameter_storage/2/data_type | string | char * |
| 314 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 314 | ./return_storage | object | 2 |
| 314 | ./return_storage/data_type | string | void |
| 314 | ./return_storage/storage | string | <VOID> |
| 315 | ./parameter_storage | array | 4 |
| 315 | ./parameter_storage/0 | object | 4 |
| 315 | ./parameter_storage/0/ordinal | integer | 0 |
| 315 | ./parameter_storage/0/name | string | param_1 |
| 315 | ./parameter_storage/0/data_type | string | undefined8 * |
| 315 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 315 | ./parameter_storage/1 | object | 4 |
| 315 | ./parameter_storage/1/ordinal | integer | 1 |
| 315 | ./parameter_storage/1/name | string | param_2 |
| 315 | ./parameter_storage/1/data_type | string | undefined1 * |
| 315 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 315 | ./parameter_storage/2 | object | 4 |
| 315 | ./parameter_storage/2/ordinal | integer | 2 |
| 315 | ./parameter_storage/2/name | string | param_3 |
| 315 | ./parameter_storage/2/data_type | string | int |
| 315 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 315 | ./parameter_storage/3 | object | 4 |
| 315 | ./parameter_storage/3/ordinal | integer | 3 |
| 315 | ./parameter_storage/3/name | string | param_4 |
| 315 | ./parameter_storage/3/data_type | string | int |
| 315 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 315 | ./return_storage | object | 2 |
| 315 | ./return_storage/data_type | string | undefined1 * |
| 315 | ./return_storage/storage | string | register:00000000:4 |
| 316 | ./parameter_storage | array | 3 |
| 316 | ./parameter_storage/0 | object | 4 |
| 316 | ./parameter_storage/0/ordinal | integer | 0 |
| 316 | ./parameter_storage/0/name | string | param_1 |
| 316 | ./parameter_storage/0/data_type | string | undefined8 * |
| 316 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 316 | ./parameter_storage/1 | object | 4 |
| 316 | ./parameter_storage/1/ordinal | integer | 1 |
| 316 | ./parameter_storage/1/name | string | param_2 |
| 316 | ./parameter_storage/1/data_type | string | char * |
| 316 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 316 | ./parameter_storage/2 | object | 4 |
| 316 | ./parameter_storage/2/ordinal | integer | 2 |
| 316 | ./parameter_storage/2/name | string | param_3 |
| 316 | ./parameter_storage/2/data_type | string | size_t |
| 316 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 316 | ./return_storage | object | 2 |
| 316 | ./return_storage/data_type | string | char * |
| 316 | ./return_storage/storage | string | register:00000000:4 |
| 317 | ./parameter_storage | array | 4 |
| 317 | ./parameter_storage/0 | object | 4 |
| 317 | ./parameter_storage/0/ordinal | integer | 0 |
| 317 | ./parameter_storage/0/name | string | param_1 |
| 317 | ./parameter_storage/0/data_type | string | undefined8 * |
| 317 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 317 | ./parameter_storage/1 | object | 4 |
| 317 | ./parameter_storage/1/ordinal | integer | 1 |
| 317 | ./parameter_storage/1/name | string | param_2 |
| 317 | ./parameter_storage/1/data_type | string | char * |
| 317 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 317 | ./parameter_storage/2 | object | 4 |
| 317 | ./parameter_storage/2/ordinal | integer | 2 |
| 317 | ./parameter_storage/2/name | string | param_3 |
| 317 | ./parameter_storage/2/data_type | string | size_t |
| 317 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 317 | ./parameter_storage/3 | object | 4 |
| 317 | ./parameter_storage/3/ordinal | integer | 3 |
| 317 | ./parameter_storage/3/name | string | param_4 |
| 317 | ./parameter_storage/3/data_type | string | int |
| 317 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 317 | ./return_storage | object | 2 |
| 317 | ./return_storage/data_type | string | undefined |
| 317 | ./return_storage/storage | string | <UNASSIGNED> |
| 318 | ./parameter_storage | array | 4 |
| 318 | ./parameter_storage/0 | object | 4 |
| 318 | ./parameter_storage/0/ordinal | integer | 0 |
| 318 | ./parameter_storage/0/name | string | param_1 |
| 318 | ./parameter_storage/0/data_type | string | undefined8 * |
| 318 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 318 | ./parameter_storage/1 | object | 4 |
| 318 | ./parameter_storage/1/ordinal | integer | 1 |
| 318 | ./parameter_storage/1/name | string | param_2 |
| 318 | ./parameter_storage/1/data_type | string | undefined1 * |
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
| 318 | ./return_storage | object | 2 |
| 318 | ./return_storage/data_type | string | undefined |
| 318 | ./return_storage/storage | string | <UNASSIGNED> |
| 319 | ./parameter_storage | array | 3 |
| 319 | ./parameter_storage/0 | object | 4 |
| 319 | ./parameter_storage/0/ordinal | integer | 0 |
| 319 | ./parameter_storage/0/name | string | param_1 |
| 319 | ./parameter_storage/0/data_type | string | undefined8 * |
| 319 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 319 | ./parameter_storage/1 | object | 4 |
| 319 | ./parameter_storage/1/ordinal | integer | 1 |
| 319 | ./parameter_storage/1/name | string | param_2 |
| 319 | ./parameter_storage/1/data_type | string | char * |
| 319 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 319 | ./parameter_storage/2 | object | 4 |
| 319 | ./parameter_storage/2/ordinal | integer | 2 |
| 319 | ./parameter_storage/2/name | string | param_3 |
| 319 | ./parameter_storage/2/data_type | string | size_t |
| 319 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 319 | ./return_storage | object | 2 |
| 319 | ./return_storage/data_type | string | undefined |
| 319 | ./return_storage/storage | string | <UNASSIGNED> |
| 320 | ./parameter_storage | array | 6 |
| 320 | ./parameter_storage/0 | object | 4 |
| 320 | ./parameter_storage/0/ordinal | integer | 0 |
| 320 | ./parameter_storage/0/name | string | arg |
| 320 | ./parameter_storage/0/data_type | string | double * |
| 320 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 320 | ./parameter_storage/1 | object | 4 |
| 320 | ./parameter_storage/1/ordinal | integer | 1 |
| 320 | ./parameter_storage/1/name | string | buffer |
| 320 | ./parameter_storage/1/data_type | string | char * |
| 320 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 320 | ./parameter_storage/2 | object | 4 |
| 320 | ./parameter_storage/2/ordinal | integer | 2 |
| 320 | ./parameter_storage/2/name | string | sizeInBytes |
| 320 | ./parameter_storage/2/data_type | string | size_t |
| 320 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 320 | ./parameter_storage/3 | object | 4 |
| 320 | ./parameter_storage/3/ordinal | integer | 3 |
| 320 | ./parameter_storage/3/name | string | format |
| 320 | ./parameter_storage/3/data_type | string | int |
| 320 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 320 | ./parameter_storage/4 | object | 4 |
| 320 | ./parameter_storage/4/ordinal | integer | 4 |
| 320 | ./parameter_storage/4/name | string | precision |
| 320 | ./parameter_storage/4/data_type | string | int |
| 320 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 320 | ./parameter_storage/5 | object | 4 |
| 320 | ./parameter_storage/5/ordinal | integer | 5 |
| 320 | ./parameter_storage/5/name | string | caps |
| 320 | ./parameter_storage/5/data_type | string | int |
| 320 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 320 | ./return_storage | object | 2 |
| 320 | ./return_storage/data_type | string | errno_t |
| 320 | ./return_storage/storage | string | register:00000000:4 |
| 321 | ./parameter_storage | array | 2 |
| 321 | ./parameter_storage/0 | object | 4 |
| 321 | ./parameter_storage/0/ordinal | integer | 0 |
| 321 | ./parameter_storage/0/name | string | param_1 |
| 321 | ./parameter_storage/0/data_type | string | char * |
| 321 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 321 | ./parameter_storage/1 | object | 4 |
| 321 | ./parameter_storage/1/ordinal | integer | 1 |
| 321 | ./parameter_storage/1/name | string | param_2 |
| 321 | ./parameter_storage/1/data_type | string | int |
| 321 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 321 | ./return_storage | object | 2 |
| 321 | ./return_storage/data_type | string | undefined |
| 321 | ./return_storage/storage | string | <UNASSIGNED> |
| 322 | ./parameter_storage | array | 7 |
| 322 | ./parameter_storage/0 | object | 4 |
| 322 | ./parameter_storage/0/ordinal | integer | 0 |
| 322 | ./parameter_storage/0/name | string | param_1 |
| 322 | ./parameter_storage/0/data_type | string | int |
| 322 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 322 | ./parameter_storage/1 | object | 4 |
| 322 | ./parameter_storage/1/ordinal | integer | 1 |
| 322 | ./parameter_storage/1/name | string | param_2 |
| 322 | ./parameter_storage/1/data_type | string | int |
| 322 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 322 | ./parameter_storage/2 | object | 4 |
| 322 | ./parameter_storage/2/ordinal | integer | 2 |
| 322 | ./parameter_storage/2/name | string | param_3 |
| 322 | ./parameter_storage/2/data_type | string | int |
| 322 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 322 | ./parameter_storage/3 | object | 4 |
| 322 | ./parameter_storage/3/ordinal | integer | 3 |
| 322 | ./parameter_storage/3/name | string | param_4 |
| 322 | ./parameter_storage/3/data_type | string | int |
| 322 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 322 | ./parameter_storage/4 | object | 4 |
| 322 | ./parameter_storage/4/ordinal | integer | 4 |
| 322 | ./parameter_storage/4/name | string | param_5 |
| 322 | ./parameter_storage/4/data_type | string | int |
| 322 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 322 | ./parameter_storage/5 | object | 4 |
| 322 | ./parameter_storage/5/ordinal | integer | 5 |
| 322 | ./parameter_storage/5/name | string | param_6 |
| 322 | ./parameter_storage/5/data_type | string | int |
| 322 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 322 | ./parameter_storage/6 | object | 4 |
| 322 | ./parameter_storage/6/ordinal | integer | 6 |
| 322 | ./parameter_storage/6/name | string | param_7 |
| 322 | ./parameter_storage/6/data_type | string | int |
| 322 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 322 | ./return_storage | object | 2 |
| 322 | ./return_storage/data_type | string | int |
| 322 | ./return_storage/storage | string | register:00000000:4 |
| 323 | ./parameter_storage | array | 4 |
| 323 | ./parameter_storage/0 | object | 4 |
| 323 | ./parameter_storage/0/ordinal | integer | 0 |
| 323 | ./parameter_storage/0/name | string | this |
| 323 | ./parameter_storage/0/data_type | string | void * |
| 323 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 323 | ./parameter_storage/1 | object | 4 |
| 323 | ./parameter_storage/1/ordinal | integer | 1 |
| 323 | ./parameter_storage/1/name | string | param_1 |
| 323 | ./parameter_storage/1/data_type | string | int * |
| 323 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 323 | ./parameter_storage/2 | object | 4 |
| 323 | ./parameter_storage/2/ordinal | integer | 2 |
| 323 | ./parameter_storage/2/name | string | param_2 |
| 323 | ./parameter_storage/2/data_type | string | byte * |
| 323 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 323 | ./parameter_storage/3 | object | 4 |
| 323 | ./parameter_storage/3/ordinal | integer | 3 |
| 323 | ./parameter_storage/3/name | string | param_3 |
| 323 | ./parameter_storage/3/data_type | string | undefined4 * |
| 323 | ./parameter_storage/3/storage | string | Stack[0xc]:4 |
| 323 | ./return_storage | object | 2 |
| 323 | ./return_storage/data_type | string | int |
| 323 | ./return_storage/storage | string | register:00000000:4 |
| 324 | ./parameter_storage | array | 2 |
| 324 | ./parameter_storage/0 | object | 4 |
| 324 | ./parameter_storage/0/ordinal | integer | 0 |
| 324 | ./parameter_storage/0/name | string | this |
| 324 | ./parameter_storage/0/data_type | string | void * |
| 324 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 324 | ./parameter_storage/1 | object | 4 |
| 324 | ./parameter_storage/1/ordinal | integer | 1 |
| 324 | ./parameter_storage/1/name | string | param_1 |
| 324 | ./parameter_storage/1/data_type | string | uint |
| 324 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 324 | ./return_storage | object | 2 |
| 324 | ./return_storage/data_type | string | uint |
| 324 | ./return_storage/storage | string | register:00000000:4 |
| 325 | ./parameter_storage | array | 1 |
| 325 | ./parameter_storage/0 | object | 4 |
| 325 | ./parameter_storage/0/ordinal | integer | 0 |
| 325 | ./parameter_storage/0/name | string | param_1 |
| 325 | ./parameter_storage/0/data_type | string | undefined4 * |
| 325 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 325 | ./return_storage | object | 2 |
| 325 | ./return_storage/data_type | string | uint |
| 325 | ./return_storage/storage | string | register:00000000:4 |
| 326 | ./parameter_storage | array | 2 |
| 326 | ./parameter_storage/0 | object | 4 |
| 326 | ./parameter_storage/0/ordinal | integer | 0 |
| 326 | ./parameter_storage/0/name | string | param_1 |
| 326 | ./parameter_storage/0/data_type | string | uint |
| 326 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 326 | ./parameter_storage/1 | object | 4 |
| 326 | ./parameter_storage/1/ordinal | integer | 1 |
| 326 | ./parameter_storage/1/name | string | param_2 |
| 326 | ./parameter_storage/1/data_type | string | int * |
| 326 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 326 | ./return_storage | object | 2 |
| 326 | ./return_storage/data_type | string | undefined |
| 326 | ./return_storage/storage | string | <UNASSIGNED> |
| 327 | ./parameter_storage | array | 2 |
| 327 | ./parameter_storage/0 | object | 4 |
| 327 | ./parameter_storage/0/ordinal | integer | 0 |
| 327 | ./parameter_storage/0/name | string | param_1 |
| 327 | ./parameter_storage/0/data_type | string | int * |
| 327 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 327 | ./parameter_storage/1 | object | 4 |
| 327 | ./parameter_storage/1/ordinal | integer | 1 |
| 327 | ./parameter_storage/1/name | string | param_2 |
| 327 | ./parameter_storage/1/data_type | string | undefined4 * |
| 327 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 327 | ./return_storage | object | 2 |
| 327 | ./return_storage/data_type | string | uint |
| 327 | ./return_storage/storage | string | register:00000000:4 |
| 328 | ./parameter_storage | array | 3 |
| 328 | ./parameter_storage/0 | object | 4 |
| 328 | ./parameter_storage/0/ordinal | integer | 0 |
| 328 | ./parameter_storage/0/name | string | _Str1 |
| 328 | ./parameter_storage/0/data_type | string | uchar * |
| 328 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 328 | ./parameter_storage/1 | object | 4 |
| 328 | ./parameter_storage/1/ordinal | integer | 1 |
| 328 | ./parameter_storage/1/name | string | _Str2 |
| 328 | ./parameter_storage/1/data_type | string | uchar * |
| 328 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 328 | ./parameter_storage/2 | object | 4 |
| 328 | ./parameter_storage/2/ordinal | integer | 2 |
| 328 | ./parameter_storage/2/name | string | _MaxCount |
| 328 | ./parameter_storage/2/data_type | string | size_t |
| 328 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 328 | ./return_storage | object | 2 |
| 328 | ./return_storage/data_type | string | int |
| 328 | ./return_storage/storage | string | register:00000000:4 |
| 329 | ./parameter_storage | array | 0 |
| 329 | ./return_storage | object | 2 |
| 329 | ./return_storage/data_type | string | undefined4 |
| 329 | ./return_storage/storage | string | register:00000000:4 |
| 330 | ./parameter_storage | array | 1 |
| 330 | ./parameter_storage/0 | object | 4 |
| 330 | ./parameter_storage/0/ordinal | integer | 0 |
| 330 | ./parameter_storage/0/name | string | param_1 |
| 330 | ./parameter_storage/0/data_type | string | undefined4 * |
| 330 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 330 | ./return_storage | object | 2 |
| 330 | ./return_storage/data_type | string | undefined |
| 330 | ./return_storage/storage | string | <UNASSIGNED> |
| 331 | ./parameter_storage | array | 2 |
| 331 | ./parameter_storage/0 | object | 4 |
| 331 | ./parameter_storage/0/ordinal | integer | 0 |
| 331 | ./parameter_storage/0/name | string | param_1 |
| 331 | ./parameter_storage/0/data_type | string | int |
| 331 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 331 | ./parameter_storage/1 | object | 4 |
| 331 | ./parameter_storage/1/ordinal | integer | 1 |
| 331 | ./parameter_storage/1/name | string | param_2 |
| 331 | ./parameter_storage/1/data_type | string | _EXCEPTION_POINTERS * |
| 331 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 331 | ./return_storage | object | 2 |
| 331 | ./return_storage/data_type | string | LONG |
| 331 | ./return_storage/storage | string | register:00000000:4 |
| 332 | ./parameter_storage | array | 1 |
| 332 | ./parameter_storage/0 | object | 4 |
| 332 | ./parameter_storage/0/ordinal | integer | 0 |
| 332 | ./parameter_storage/0/name | string | param_1 |
| 332 | ./parameter_storage/0/data_type | string | int |
| 332 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 332 | ./return_storage | object | 2 |
| 332 | ./return_storage/data_type | string | int * |
| 332 | ./return_storage/storage | string | register:00000000:4 |
| 333 | ./parameter_storage | array | 0 |
| 333 | ./return_storage | object | 2 |
| 333 | ./return_storage/data_type | string | byte * |
| 333 | ./return_storage/storage | string | register:00000000:4 |
| 334 | ./parameter_storage | array | 0 |
| 334 | ./return_storage | object | 2 |
| 334 | ./return_storage/data_type | string | undefined |
| 334 | ./return_storage/storage | string | <UNASSIGNED> |
| 335 | ./parameter_storage | array | 0 |
| 335 | ./return_storage | object | 2 |
| 335 | ./return_storage/data_type | string | undefined |
| 335 | ./return_storage/storage | string | <UNASSIGNED> |
| 336 | ./parameter_storage | array | 5 |
| 336 | ./parameter_storage/0 | object | 4 |
| 336 | ./parameter_storage/0/ordinal | integer | 0 |
| 336 | ./parameter_storage/0/name | string | param_1 |
| 336 | ./parameter_storage/0/data_type | string | byte * |
| 336 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 336 | ./parameter_storage/1 | object | 4 |
| 336 | ./parameter_storage/1/ordinal | integer | 1 |
| 336 | ./parameter_storage/1/name | string | param_2 |
| 336 | ./parameter_storage/1/data_type | string | undefined4 * |
| 336 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 336 | ./parameter_storage/2 | object | 4 |
| 336 | ./parameter_storage/2/ordinal | integer | 2 |
| 336 | ./parameter_storage/2/name | string | param_3 |
| 336 | ./parameter_storage/2/data_type | string | byte * |
| 336 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 336 | ./parameter_storage/3 | object | 4 |
| 336 | ./parameter_storage/3/ordinal | integer | 3 |
| 336 | ./parameter_storage/3/name | string | param_4 |
| 336 | ./parameter_storage/3/data_type | string | int * |
| 336 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 336 | ./parameter_storage/4 | object | 4 |
| 336 | ./parameter_storage/4/ordinal | integer | 4 |
| 336 | ./parameter_storage/4/name | string | param_5 |
| 336 | ./parameter_storage/4/data_type | string | int * |
| 336 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 336 | ./return_storage | object | 2 |
| 336 | ./return_storage/data_type | string | undefined |
| 336 | ./return_storage/storage | string | <UNASSIGNED> |
| 337 | ./parameter_storage | array | 0 |
| 337 | ./return_storage | object | 2 |
| 337 | ./return_storage/data_type | string | LPSTR |
| 337 | ./return_storage/storage | string | register:00000000:4 |
| 338 | ./parameter_storage | array | 1 |
| 338 | ./parameter_storage/0 | object | 4 |
| 338 | ./parameter_storage/0/ordinal | integer | 0 |
| 338 | ./parameter_storage/0/name | string | param_1 |
| 338 | ./parameter_storage/0/data_type | string | PVOID |
| 338 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 338 | ./return_storage | object | 2 |
| 338 | ./return_storage/data_type | string | undefined |
| 338 | ./return_storage/storage | string | <UNASSIGNED> |
| 339 | ./parameter_storage | array | 2 |
| 339 | ./parameter_storage/0 | object | 4 |
| 339 | ./parameter_storage/0/ordinal | integer | 0 |
| 339 | ./parameter_storage/0/name | string | param_1 |
| 339 | ./parameter_storage/0/data_type | string | int |
| 339 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 339 | ./parameter_storage/1 | object | 4 |
| 339 | ./parameter_storage/1/ordinal | integer | 1 |
| 339 | ./parameter_storage/1/name | string | param_2 |
| 339 | ./parameter_storage/1/data_type | string | int |
| 339 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 339 | ./return_storage | object | 2 |
| 339 | ./return_storage/data_type | string | undefined |
| 339 | ./return_storage/storage | string | <UNASSIGNED> |
| 340 | ./parameter_storage | array | 0 |
| 340 | ./return_storage | object | 2 |
| 340 | ./return_storage/data_type | string | undefined |
| 340 | ./return_storage/storage | string | <UNASSIGNED> |
| 341 | ./parameter_storage | array | 1 |
| 341 | ./parameter_storage/0 | object | 4 |
| 341 | ./parameter_storage/0/ordinal | integer | 0 |
| 341 | ./parameter_storage/0/name | string | param_1 |
| 341 | ./parameter_storage/0/data_type | string | int |
| 341 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 341 | ./return_storage | object | 2 |
| 341 | ./return_storage/data_type | string | undefined |
| 341 | ./return_storage/storage | string | <UNASSIGNED> |
| 342 | ./parameter_storage | array | 0 |
| 342 | ./return_storage | object | 2 |
| 342 | ./return_storage/data_type | string | undefined |
| 342 | ./return_storage/storage | string | <UNASSIGNED> |
| 343 | ./parameter_storage | array | 1 |
| 343 | ./parameter_storage/0 | object | 4 |
| 343 | ./parameter_storage/0/ordinal | integer | 0 |
| 343 | ./parameter_storage/0/name | string | param_1 |
| 343 | ./parameter_storage/0/data_type | string | DWORD |
| 343 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 343 | ./return_storage | object | 2 |
| 343 | ./return_storage/data_type | string | undefined |
| 343 | ./return_storage/storage | string | <UNASSIGNED> |
| 344 | ./parameter_storage | array | 1 |
| 344 | ./parameter_storage/0 | object | 4 |
| 344 | ./parameter_storage/0/ordinal | integer | 0 |
| 344 | ./parameter_storage/0/name | string | param_1 |
| 344 | ./parameter_storage/0/data_type | string | uint |
| 344 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 344 | ./return_storage | object | 2 |
| 344 | ./return_storage/data_type | string | undefined |
| 344 | ./return_storage/storage | string | <UNASSIGNED> |
| 345 | ./parameter_storage | array | 0 |
| 345 | ./return_storage | object | 2 |
| 345 | ./return_storage/data_type | string | int |
| 345 | ./return_storage/storage | string | register:00000000:4 |
| 346 | ./parameter_storage | array | 2 |
| 346 | ./parameter_storage/0 | object | 4 |
| 346 | ./parameter_storage/0/ordinal | integer | 0 |
| 346 | ./parameter_storage/0/name | string | param_1 |
| 346 | ./parameter_storage/0/data_type | string | uint |
| 346 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 346 | ./parameter_storage/1 | object | 4 |
| 346 | ./parameter_storage/1/ordinal | integer | 1 |
| 346 | ./parameter_storage/1/name | string | param_2 |
| 346 | ./parameter_storage/1/data_type | string | HANDLE |
| 346 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 346 | ./return_storage | object | 2 |
| 346 | ./return_storage/data_type | string | undefined4 |
| 346 | ./return_storage/storage | string | register:00000000:4 |
| 347 | ./parameter_storage | array | 1 |
| 347 | ./parameter_storage/0 | object | 4 |
| 347 | ./parameter_storage/0/ordinal | integer | 0 |
| 347 | ./parameter_storage/0/name | string | param_1 |
| 347 | ./parameter_storage/0/data_type | string | uint |
| 347 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 347 | ./return_storage | object | 2 |
| 347 | ./return_storage/data_type | string | undefined4 |
| 347 | ./return_storage/storage | string | register:00000000:4 |
| 348 | ./parameter_storage | array | 1 |
| 348 | ./parameter_storage/0 | object | 4 |
| 348 | ./parameter_storage/0/ordinal | integer | 0 |
| 348 | ./parameter_storage/0/name | string | param_1 |
| 348 | ./parameter_storage/0/data_type | string | uint |
| 348 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 348 | ./return_storage | object | 2 |
| 348 | ./return_storage/data_type | string | undefined4 |
| 348 | ./return_storage/storage | string | register:00000000:4 |
| 349 | ./parameter_storage | array | 1 |
| 349 | ./parameter_storage/0 | object | 4 |
| 349 | ./parameter_storage/0/ordinal | integer | 0 |
| 349 | ./parameter_storage/0/name | string | param_1 |
| 349 | ./parameter_storage/0/data_type | string | uint |
| 349 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 349 | ./return_storage | object | 2 |
| 349 | ./return_storage/data_type | string | undefined4 |
| 349 | ./return_storage/storage | string | register:00000000:4 |
| 350 | ./parameter_storage | array | 1 |
| 350 | ./parameter_storage/0 | object | 4 |
| 350 | ./parameter_storage/0/ordinal | integer | 0 |
| 350 | ./parameter_storage/0/name | string | param_1 |
| 350 | ./parameter_storage/0/data_type | string | uint |
| 350 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 350 | ./return_storage | object | 2 |
| 350 | ./return_storage/data_type | string | byte |
| 350 | ./return_storage/storage | string | register:00000000:1 |
| 351 | ./parameter_storage | array | 3 |
| 351 | ./parameter_storage/0 | object | 4 |
| 351 | ./parameter_storage/0/ordinal | integer | 0 |
| 351 | ./parameter_storage/0/name | string | param_1 |
| 351 | ./parameter_storage/0/data_type | string | undefined4 * |
| 351 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 351 | ./parameter_storage/1 | object | 4 |
| 351 | ./parameter_storage/1/ordinal | integer | 1 |
| 351 | ./parameter_storage/1/name | string | param_2 |
| 351 | ./parameter_storage/1/data_type | string | undefined4 * |
| 351 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 351 | ./parameter_storage/2 | object | 4 |
| 351 | ./parameter_storage/2/ordinal | integer | 2 |
| 351 | ./parameter_storage/2/name | string | param_3 |
| 351 | ./parameter_storage/2/data_type | string | uint |
| 351 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 351 | ./return_storage | object | 2 |
| 351 | ./return_storage/data_type | string | undefined4 * |
| 351 | ./return_storage/storage | string | register:00000000:4 |
| 352 | ./parameter_storage | array | 2 |
| 352 | ./parameter_storage/0 | object | 4 |
| 352 | ./parameter_storage/0/ordinal | integer | 0 |
| 352 | ./parameter_storage/0/name | string | param_1 |
| 352 | ./parameter_storage/0/data_type | string | LPSTR |
| 352 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 352 | ./parameter_storage/1 | object | 4 |
| 352 | ./parameter_storage/1/ordinal | integer | 1 |
| 352 | ./parameter_storage/1/name | string | param_2 |
| 352 | ./parameter_storage/1/data_type | string | WCHAR |
| 352 | ./parameter_storage/1/storage | string | Stack[0x8]:2 |
| 352 | ./return_storage | object | 2 |
| 352 | ./return_storage/data_type | string | int |
| 352 | ./return_storage/storage | string | register:00000000:4 |
| 353 | ./parameter_storage | array | 4 |
| 353 | ./parameter_storage/0 | object | 4 |
| 353 | ./parameter_storage/0/ordinal | integer | 0 |
| 353 | ./parameter_storage/0/name | string | param_1 |
| 353 | ./parameter_storage/0/data_type | string | uint |
| 353 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 353 | ./parameter_storage/1 | object | 4 |
| 353 | ./parameter_storage/1/ordinal | integer | 1 |
| 353 | ./parameter_storage/1/name | string | param_2 |
| 353 | ./parameter_storage/1/data_type | string | uint |
| 353 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 353 | ./parameter_storage/2 | object | 4 |
| 353 | ./parameter_storage/2/ordinal | integer | 2 |
| 353 | ./parameter_storage/2/name | string | param_3 |
| 353 | ./parameter_storage/2/data_type | string | uint |
| 353 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 353 | ./parameter_storage/3 | object | 4 |
| 353 | ./parameter_storage/3/ordinal | integer | 3 |
| 353 | ./parameter_storage/3/name | string | param_4 |
| 353 | ./parameter_storage/3/data_type | string | uint |
| 353 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 353 | ./return_storage | object | 2 |
| 353 | ./return_storage/data_type | string | undefined8 |
| 353 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 354 | ./parameter_storage | array | 4 |
| 354 | ./parameter_storage/0 | object | 4 |
| 354 | ./parameter_storage/0/ordinal | integer | 0 |
| 354 | ./parameter_storage/0/name | string | param_1 |
| 354 | ./parameter_storage/0/data_type | string | uint |
| 354 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 354 | ./parameter_storage/1 | object | 4 |
| 354 | ./parameter_storage/1/ordinal | integer | 1 |
| 354 | ./parameter_storage/1/name | string | param_2 |
| 354 | ./parameter_storage/1/data_type | string | uint |
| 354 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 354 | ./parameter_storage/2 | object | 4 |
| 354 | ./parameter_storage/2/ordinal | integer | 2 |
| 354 | ./parameter_storage/2/name | string | param_3 |
| 354 | ./parameter_storage/2/data_type | string | uint |
| 354 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 354 | ./parameter_storage/3 | object | 4 |
| 354 | ./parameter_storage/3/ordinal | integer | 3 |
| 354 | ./parameter_storage/3/name | string | param_4 |
| 354 | ./parameter_storage/3/data_type | string | uint |
| 354 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 354 | ./return_storage | object | 2 |
| 354 | ./return_storage/data_type | string | undefined8 |
| 354 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 355 | ./parameter_storage | array | 4 |
| 355 | ./parameter_storage/0 | object | 4 |
| 355 | ./parameter_storage/0/ordinal | integer | 0 |
| 355 | ./parameter_storage/0/name | string | param_1 |
| 355 | ./parameter_storage/0/data_type | string | LPCSTR |
| 355 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 355 | ./parameter_storage/1 | object | 4 |
| 355 | ./parameter_storage/1/ordinal | integer | 1 |
| 355 | ./parameter_storage/1/name | string | param_2 |
| 355 | ./parameter_storage/1/data_type | string | uint |
| 355 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 355 | ./parameter_storage/2 | object | 4 |
| 355 | ./parameter_storage/2/ordinal | integer | 2 |
| 355 | ./parameter_storage/2/name | string | param_3 |
| 355 | ./parameter_storage/2/data_type | string | uint |
| 355 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 355 | ./parameter_storage/3 | object | 4 |
| 355 | ./parameter_storage/3/ordinal | integer | 3 |
| 355 | ./parameter_storage/3/name | string | param_4 |
| 355 | ./parameter_storage/3/data_type | string | uint |
| 355 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 355 | ./return_storage | object | 2 |
| 355 | ./return_storage/data_type | string | uint |
| 355 | ./return_storage/storage | string | register:00000000:4 |
| 356 | ./parameter_storage | array | 7 |
| 356 | ./parameter_storage/0 | object | 4 |
| 356 | ./parameter_storage/0/ordinal | integer | 0 |
| 356 | ./parameter_storage/0/name | string | param_1 |
| 356 | ./parameter_storage/0/data_type | string | DWORD |
| 356 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 356 | ./parameter_storage/1 | object | 4 |
| 356 | ./parameter_storage/1/ordinal | integer | 1 |
| 356 | ./parameter_storage/1/name | string | param_2 |
| 356 | ./parameter_storage/1/data_type | string | LPCSTR |
| 356 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 356 | ./parameter_storage/2 | object | 4 |
| 356 | ./parameter_storage/2/ordinal | integer | 2 |
| 356 | ./parameter_storage/2/name | string | param_3 |
| 356 | ./parameter_storage/2/data_type | string | int |
| 356 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 356 | ./parameter_storage/3 | object | 4 |
| 356 | ./parameter_storage/3/ordinal | integer | 3 |
| 356 | ./parameter_storage/3/name | string | param_4 |
| 356 | ./parameter_storage/3/data_type | string | LPWORD |
| 356 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 356 | ./parameter_storage/4 | object | 4 |
| 356 | ./parameter_storage/4/ordinal | integer | 4 |
| 356 | ./parameter_storage/4/name | string | param_5 |
| 356 | ./parameter_storage/4/data_type | string | UINT |
| 356 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 356 | ./parameter_storage/5 | object | 4 |
| 356 | ./parameter_storage/5/ordinal | integer | 5 |
| 356 | ./parameter_storage/5/name | string | param_6 |
| 356 | ./parameter_storage/5/data_type | string | LCID |
| 356 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 356 | ./parameter_storage/6 | object | 4 |
| 356 | ./parameter_storage/6/ordinal | integer | 6 |
| 356 | ./parameter_storage/6/name | string | param_7 |
| 356 | ./parameter_storage/6/data_type | string | int |
| 356 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 356 | ./return_storage | object | 2 |
| 356 | ./return_storage/data_type | string | BOOL |
| 356 | ./return_storage/storage | string | register:00000000:4 |
| 357 | ./parameter_storage | array | 1 |
| 357 | ./parameter_storage/0 | object | 4 |
| 357 | ./parameter_storage/0/ordinal | integer | 0 |
| 357 | ./parameter_storage/0/name | string | param_1 |
| 357 | ./parameter_storage/0/data_type | string | undefined1 |
| 357 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 357 | ./return_storage | object | 2 |
| 357 | ./return_storage/data_type | string | undefined |
| 357 | ./return_storage/storage | string | <UNASSIGNED> |
| 358 | ./parameter_storage | array | 2 |
| 358 | ./parameter_storage/0 | object | 4 |
| 358 | ./parameter_storage/0/ordinal | integer | 0 |
| 358 | ./parameter_storage/0/name | string | param_1 |
| 358 | ./parameter_storage/0/data_type | string | byte * |
| 358 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 358 | ./parameter_storage/1 | object | 4 |
| 358 | ./parameter_storage/1/ordinal | integer | 1 |
| 358 | ./parameter_storage/1/name | string | param_2 |
| 358 | ./parameter_storage/1/data_type | string | uint |
| 358 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 358 | ./return_storage | object | 2 |
| 358 | ./return_storage/data_type | string | undefined |
| 358 | ./return_storage/storage | string | <UNASSIGNED> |
| 359 | ./parameter_storage | array | 3 |
| 359 | ./parameter_storage/0 | object | 4 |
| 359 | ./parameter_storage/0/ordinal | integer | 0 |
| 359 | ./parameter_storage/0/name | string | param_1 |
| 359 | ./parameter_storage/0/data_type | string | char * |
| 359 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 359 | ./parameter_storage/1 | object | 4 |
| 359 | ./parameter_storage/1/ordinal | integer | 1 |
| 359 | ./parameter_storage/1/name | string | param_2 |
| 359 | ./parameter_storage/1/data_type | string | char * |
| 359 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 359 | ./parameter_storage/2 | object | 4 |
| 359 | ./parameter_storage/2/ordinal | integer | 2 |
| 359 | ./parameter_storage/2/name | string | param_3 |
| 359 | ./parameter_storage/2/data_type | string | int |
| 359 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 359 | ./return_storage | object | 2 |
| 359 | ./return_storage/data_type | string | uint |
| 359 | ./return_storage/storage | string | register:00000000:4 |
| 360 | ./parameter_storage | array | 2 |
| 360 | ./parameter_storage/0 | object | 4 |
| 360 | ./parameter_storage/0/ordinal | integer | 0 |
| 360 | ./parameter_storage/0/name | string | param_1 |
| 360 | ./parameter_storage/0/data_type | string | uint * |
| 360 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 360 | ./parameter_storage/1 | object | 4 |
| 360 | ./parameter_storage/1/ordinal | integer | 1 |
| 360 | ./parameter_storage/1/name | string | param_2 |
| 360 | ./parameter_storage/1/data_type | string | uint |
| 360 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 360 | ./return_storage | object | 2 |
| 360 | ./return_storage/data_type | string | uint * |
| 360 | ./return_storage/storage | string | register:00000000:4 |
| 361 | ./parameter_storage | array | 4 |
| 361 | ./parameter_storage/0 | object | 4 |
| 361 | ./parameter_storage/0/ordinal | integer | 0 |
| 361 | ./parameter_storage/0/name | string | param_1 |
| 361 | ./parameter_storage/0/data_type | string | int |
| 361 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 361 | ./parameter_storage/1 | object | 4 |
| 361 | ./parameter_storage/1/ordinal | integer | 1 |
| 361 | ./parameter_storage/1/name | string | param_2 |
| 361 | ./parameter_storage/1/data_type | string | LPCSTR |
| 361 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 361 | ./parameter_storage/2 | object | 4 |
| 361 | ./parameter_storage/2/ordinal | integer | 2 |
| 361 | ./parameter_storage/2/name | string | param_3 |
| 361 | ./parameter_storage/2/data_type | string | char * |
| 361 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 361 | ./parameter_storage/3 | object | 4 |
| 361 | ./parameter_storage/3/ordinal | integer | 3 |
| 361 | ./parameter_storage/3/name | string | param_4 |
| 361 | ./parameter_storage/3/data_type | string | LPVOID |
| 361 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 361 | ./return_storage | object | 2 |
| 361 | ./return_storage/data_type | string | char * |
| 361 | ./return_storage/storage | string | register:00000000:4 |
| 362 | ./parameter_storage | array | 4 |
| 362 | ./parameter_storage/0 | object | 4 |
| 362 | ./parameter_storage/0/ordinal | integer | 0 |
| 362 | ./parameter_storage/0/name | string | param_1 |
| 362 | ./parameter_storage/0/data_type | string | undefined4 * |
| 362 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 362 | ./parameter_storage/1 | object | 4 |
| 362 | ./parameter_storage/1/ordinal | integer | 1 |
| 362 | ./parameter_storage/1/name | string | param_2 |
| 362 | ./parameter_storage/1/data_type | string | undefined4 * |
| 362 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 362 | ./parameter_storage/2 | object | 4 |
| 362 | ./parameter_storage/2/ordinal | integer | 2 |
| 362 | ./parameter_storage/2/name | string | param_3 |
| 362 | ./parameter_storage/2/data_type | string | undefined4 * |
| 362 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 362 | ./parameter_storage/3 | object | 4 |
| 362 | ./parameter_storage/3/ordinal | integer | 3 |
| 362 | ./parameter_storage/3/name | string | param_4 |
| 362 | ./parameter_storage/3/data_type | string | undefined4 * |
| 362 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 362 | ./return_storage | object | 2 |
| 362 | ./return_storage/data_type | string | undefined4 |
| 362 | ./return_storage/storage | string | register:00000000:4 |
| 363 | ./parameter_storage | array | 3 |
| 363 | ./parameter_storage/0 | object | 4 |
| 363 | ./parameter_storage/0/ordinal | integer | 0 |
| 363 | ./parameter_storage/0/name | string | this |
| 363 | ./parameter_storage/0/data_type | string | void * |
| 363 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 363 | ./parameter_storage/1 | object | 4 |
| 363 | ./parameter_storage/1/ordinal | integer | 1 |
| 363 | ./parameter_storage/1/name | string | param_1 |
| 363 | ./parameter_storage/1/data_type | string | uint |
| 363 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 363 | ./parameter_storage/2 | object | 4 |
| 363 | ./parameter_storage/2/ordinal | integer | 2 |
| 363 | ./parameter_storage/2/name | string | param_2 |
| 363 | ./parameter_storage/2/data_type | string | uint |
| 363 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 363 | ./return_storage | object | 2 |
| 363 | ./return_storage/data_type | string | uint |
| 363 | ./return_storage/storage | string | register:00000000:4 |
| 364 | ./parameter_storage | array | 3 |
| 364 | ./parameter_storage/0 | object | 4 |
| 364 | ./parameter_storage/0/ordinal | integer | 0 |
| 364 | ./parameter_storage/0/name | string | this |
| 364 | ./parameter_storage/0/data_type | string | void * |
| 364 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 364 | ./parameter_storage/1 | object | 4 |
| 364 | ./parameter_storage/1/ordinal | integer | 1 |
| 364 | ./parameter_storage/1/name | string | param_1 |
| 364 | ./parameter_storage/1/data_type | string | uint |
| 364 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 364 | ./parameter_storage/2 | object | 4 |
| 364 | ./parameter_storage/2/ordinal | integer | 2 |
| 364 | ./parameter_storage/2/name | string | param_2 |
| 364 | ./parameter_storage/2/data_type | string | uint |
| 364 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 364 | ./return_storage | object | 2 |
| 364 | ./return_storage/data_type | string | undefined |
| 364 | ./return_storage/storage | string | <UNASSIGNED> |
| 365 | ./parameter_storage | array | 1 |
| 365 | ./parameter_storage/0 | object | 4 |
| 365 | ./parameter_storage/0/ordinal | integer | 0 |
| 365 | ./parameter_storage/0/name | string | param_1 |
| 365 | ./parameter_storage/0/data_type | string | uint |
| 365 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 365 | ./return_storage | object | 2 |
| 365 | ./return_storage/data_type | string | uint |
| 365 | ./return_storage/storage | string | register:00000000:4 |
| 366 | ./parameter_storage | array | 1 |
| 366 | ./parameter_storage/0 | object | 4 |
| 366 | ./parameter_storage/0/ordinal | integer | 0 |
| 366 | ./parameter_storage/0/name | string | param_1 |
| 366 | ./parameter_storage/0/data_type | string | uint |
| 366 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 366 | ./return_storage | object | 2 |
| 366 | ./return_storage/data_type | string | uint |
| 366 | ./return_storage/storage | string | register:00000000:4 |
| 367 | ./parameter_storage | array | 2 |
| 367 | ./parameter_storage/0 | object | 4 |
| 367 | ./parameter_storage/0/ordinal | integer | 0 |
| 367 | ./parameter_storage/0/name | string | param_1 |
| 367 | ./parameter_storage/0/data_type | string | int |
| 367 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 367 | ./parameter_storage/1 | object | 4 |
| 367 | ./parameter_storage/1/ordinal | integer | 1 |
| 367 | ./parameter_storage/1/name | string | param_2 |
| 367 | ./parameter_storage/1/data_type | string | int |
| 367 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 367 | ./return_storage | object | 2 |
| 367 | ./return_storage/data_type | string | undefined4 |
| 367 | ./return_storage/storage | string | register:00000000:4 |
| 368 | ./parameter_storage | array | 2 |
| 368 | ./parameter_storage/0 | object | 4 |
| 368 | ./parameter_storage/0/ordinal | integer | 0 |
| 368 | ./parameter_storage/0/name | string | param_1 |
| 368 | ./parameter_storage/0/data_type | string | int |
| 368 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 368 | ./parameter_storage/1 | object | 4 |
| 368 | ./parameter_storage/1/ordinal | integer | 1 |
| 368 | ./parameter_storage/1/name | string | param_2 |
| 368 | ./parameter_storage/1/data_type | string | int |
| 368 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 368 | ./return_storage | object | 2 |
| 368 | ./return_storage/data_type | string | undefined |
| 368 | ./return_storage/storage | string | <UNASSIGNED> |
| 369 | ./parameter_storage | array | 2 |
| 369 | ./parameter_storage/0 | object | 4 |
| 369 | ./parameter_storage/0/ordinal | integer | 0 |
| 369 | ./parameter_storage/0/name | string | param_1 |
| 369 | ./parameter_storage/0/data_type | string | int |
| 369 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 369 | ./parameter_storage/1 | object | 4 |
| 369 | ./parameter_storage/1/ordinal | integer | 1 |
| 369 | ./parameter_storage/1/name | string | param_2 |
| 369 | ./parameter_storage/1/data_type | string | int |
| 369 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 369 | ./return_storage | object | 2 |
| 369 | ./return_storage/data_type | string | undefined4 |
| 369 | ./return_storage/storage | string | register:00000000:4 |
| 370 | ./parameter_storage | array | 2 |
| 370 | ./parameter_storage/0 | object | 4 |
| 370 | ./parameter_storage/0/ordinal | integer | 0 |
| 370 | ./parameter_storage/0/name | string | param_1 |
| 370 | ./parameter_storage/0/data_type | string | int |
| 370 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 370 | ./parameter_storage/1 | object | 4 |
| 370 | ./parameter_storage/1/ordinal | integer | 1 |
| 370 | ./parameter_storage/1/name | string | param_2 |
| 370 | ./parameter_storage/1/data_type | string | undefined4 * |
| 370 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 370 | ./return_storage | object | 2 |
| 370 | ./return_storage/data_type | string | undefined |
| 370 | ./return_storage/storage | string | <UNASSIGNED> |
| 371 | ./parameter_storage | array | 1 |
| 371 | ./parameter_storage/0 | object | 4 |
| 371 | ./parameter_storage/0/ordinal | integer | 0 |
| 371 | ./parameter_storage/0/name | string | param_1 |
| 371 | ./parameter_storage/0/data_type | string | undefined4 * |
| 371 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 371 | ./return_storage | object | 2 |
| 371 | ./return_storage/data_type | string | undefined |
| 371 | ./return_storage/storage | string | <UNASSIGNED> |
| 372 | ./parameter_storage | array | 1 |
| 372 | ./parameter_storage/0 | object | 4 |
| 372 | ./parameter_storage/0/ordinal | integer | 0 |
| 372 | ./parameter_storage/0/name | string | param_1 |
| 372 | ./parameter_storage/0/data_type | string | int * |
| 372 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 372 | ./return_storage | object | 2 |
| 372 | ./return_storage/data_type | string | undefined4 |
| 372 | ./return_storage/storage | string | register:00000000:4 |
| 373 | ./parameter_storage | array | 2 |
| 373 | ./parameter_storage/0 | object | 4 |
| 373 | ./parameter_storage/0/ordinal | integer | 0 |
| 373 | ./parameter_storage/0/name | string | param_1 |
| 373 | ./parameter_storage/0/data_type | string | uint * |
| 373 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 373 | ./parameter_storage/1 | object | 4 |
| 373 | ./parameter_storage/1/ordinal | integer | 1 |
| 373 | ./parameter_storage/1/name | string | param_2 |
| 373 | ./parameter_storage/1/data_type | string | uint |
| 373 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 373 | ./return_storage | object | 2 |
| 373 | ./return_storage/data_type | string | undefined |
| 373 | ./return_storage/storage | string | <UNASSIGNED> |
| 374 | ./parameter_storage | array | 3 |
| 374 | ./parameter_storage/0 | object | 4 |
| 374 | ./parameter_storage/0/ordinal | integer | 0 |
| 374 | ./parameter_storage/0/name | string | param_1 |
| 374 | ./parameter_storage/0/data_type | string | ushort * |
| 374 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 374 | ./parameter_storage/1 | object | 4 |
| 374 | ./parameter_storage/1/ordinal | integer | 1 |
| 374 | ./parameter_storage/1/name | string | param_2 |
| 374 | ./parameter_storage/1/data_type | string | uint * |
| 374 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 374 | ./parameter_storage/2 | object | 4 |
| 374 | ./parameter_storage/2/ordinal | integer | 2 |
| 374 | ./parameter_storage/2/name | string | param_3 |
| 374 | ./parameter_storage/2/data_type | string | int * |
| 374 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 374 | ./return_storage | object | 2 |
| 374 | ./return_storage/data_type | string | undefined4 |
| 374 | ./return_storage/storage | string | register:00000000:4 |
| 375 | ./parameter_storage | array | 2 |
| 375 | ./parameter_storage/0 | object | 4 |
| 375 | ./parameter_storage/0/ordinal | integer | 0 |
| 375 | ./parameter_storage/0/name | string | param_1 |
| 375 | ./parameter_storage/0/data_type | string | ushort * |
| 375 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 375 | ./parameter_storage/1 | object | 4 |
| 375 | ./parameter_storage/1/ordinal | integer | 1 |
| 375 | ./parameter_storage/1/name | string | param_2 |
| 375 | ./parameter_storage/1/data_type | string | uint * |
| 375 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 375 | ./return_storage | object | 2 |
| 375 | ./return_storage/data_type | string | undefined |
| 375 | ./return_storage/storage | string | <UNASSIGNED> |
| 376 | ./parameter_storage | array | 2 |
| 376 | ./parameter_storage/0 | object | 4 |
| 376 | ./parameter_storage/0/ordinal | integer | 0 |
| 376 | ./parameter_storage/0/name | string | param_1 |
| 376 | ./parameter_storage/0/data_type | string | ushort * |
| 376 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 376 | ./parameter_storage/1 | object | 4 |
| 376 | ./parameter_storage/1/ordinal | integer | 1 |
| 376 | ./parameter_storage/1/name | string | param_2 |
| 376 | ./parameter_storage/1/data_type | string | uint * |
| 376 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 376 | ./return_storage | object | 2 |
| 376 | ./return_storage/data_type | string | undefined |
| 376 | ./return_storage/storage | string | <UNASSIGNED> |
| 377 | ./parameter_storage | array | 3 |
| 377 | ./parameter_storage/0 | object | 4 |
| 377 | ./parameter_storage/0/ordinal | integer | 0 |
| 377 | ./parameter_storage/0/name | string | this |
| 377 | ./parameter_storage/0/data_type | string | void * |
| 377 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 377 | ./parameter_storage/1 | object | 4 |
| 377 | ./parameter_storage/1/ordinal | integer | 1 |
| 377 | ./parameter_storage/1/name | string | param_1 |
| 377 | ./parameter_storage/1/data_type | string | uint * |
| 377 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 377 | ./parameter_storage/2 | object | 4 |
| 377 | ./parameter_storage/2/ordinal | integer | 2 |
| 377 | ./parameter_storage/2/name | string | param_2 |
| 377 | ./parameter_storage/2/data_type | string | byte * |
| 377 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 377 | ./return_storage | object | 2 |
| 377 | ./return_storage/data_type | string | undefined |
| 377 | ./return_storage/storage | string | <UNASSIGNED> |
| 378 | ./parameter_storage | array | 3 |
| 378 | ./parameter_storage/0 | object | 4 |
| 378 | ./parameter_storage/0/ordinal | integer | 0 |
| 378 | ./parameter_storage/0/name | string | this |
| 378 | ./parameter_storage/0/data_type | string | void * |
| 378 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 378 | ./parameter_storage/1 | object | 4 |
| 378 | ./parameter_storage/1/ordinal | integer | 1 |
| 378 | ./parameter_storage/1/name | string | param_1 |
| 378 | ./parameter_storage/1/data_type | string | uint * |
| 378 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 378 | ./parameter_storage/2 | object | 4 |
| 378 | ./parameter_storage/2/ordinal | integer | 2 |
| 378 | ./parameter_storage/2/name | string | param_2 |
| 378 | ./parameter_storage/2/data_type | string | byte * |
| 378 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 378 | ./return_storage | object | 2 |
| 378 | ./return_storage/data_type | string | undefined |
| 378 | ./return_storage/storage | string | <UNASSIGNED> |
| 379 | ./parameter_storage | array | 3 |
| 379 | ./parameter_storage/0 | object | 4 |
| 379 | ./parameter_storage/0/ordinal | integer | 0 |
| 379 | ./parameter_storage/0/name | string | param_1 |
| 379 | ./parameter_storage/0/data_type | string | char * |
| 379 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 379 | ./parameter_storage/1 | object | 4 |
| 379 | ./parameter_storage/1/ordinal | integer | 1 |
| 379 | ./parameter_storage/1/name | string | param_2 |
| 379 | ./parameter_storage/1/data_type | string | int |
| 379 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 379 | ./parameter_storage/2 | object | 4 |
| 379 | ./parameter_storage/2/ordinal | integer | 2 |
| 379 | ./parameter_storage/2/name | string | param_3 |
| 379 | ./parameter_storage/2/data_type | string | int |
| 379 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 379 | ./return_storage | object | 2 |
| 379 | ./return_storage/data_type | string | undefined |
| 379 | ./return_storage/storage | string | <UNASSIGNED> |
| 380 | ./parameter_storage | array | 1 |
| 380 | ./parameter_storage/0 | object | 4 |
| 380 | ./parameter_storage/0/ordinal | integer | 0 |
| 380 | ./parameter_storage/0/name | string | param_1 |
| 380 | ./parameter_storage/0/data_type | string | uint |
| 380 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 380 | ./return_storage | object | 2 |
| 380 | ./return_storage/data_type | string | undefined * |
| 380 | ./return_storage/storage | string | register:00000000:4 |
| 381 | ./parameter_storage | array | 2 |
| 381 | ./parameter_storage/0 | object | 4 |
| 381 | ./parameter_storage/0/ordinal | integer | 0 |
| 381 | ./parameter_storage/0/name | string | param_1 |
| 381 | ./parameter_storage/0/data_type | string | uint * |
| 381 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 381 | ./parameter_storage/1 | object | 4 |
| 381 | ./parameter_storage/1/ordinal | integer | 1 |
| 381 | ./parameter_storage/1/name | string | param_2 |
| 381 | ./parameter_storage/1/data_type | string | uint * |
| 381 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 381 | ./return_storage | object | 2 |
| 381 | ./return_storage/data_type | string | undefined |
| 381 | ./return_storage/storage | string | <UNASSIGNED> |
| 382 | ./parameter_storage | array | 0 |
| 382 | ./return_storage | object | 2 |
| 382 | ./return_storage/data_type | string | undefined |
| 382 | ./return_storage/storage | string | <UNASSIGNED> |
| 383 | ./parameter_storage | array | 0 |
| 383 | ./return_storage | object | 2 |
| 383 | ./return_storage/data_type | string | undefined |
| 383 | ./return_storage/storage | string | <UNASSIGNED> |
| 384 | ./parameter_storage | array | 0 |
| 384 | ./return_storage | object | 2 |
| 384 | ./return_storage/data_type | string | undefined |
| 384 | ./return_storage/storage | string | <UNASSIGNED> |
| 385 | ./parameter_storage | array | 1 |
| 385 | ./parameter_storage/0 | object | 4 |
| 385 | ./parameter_storage/0/ordinal | integer | 0 |
| 385 | ./parameter_storage/0/name | string | param_1 |
| 385 | ./parameter_storage/0/data_type | string | int * |
| 385 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 385 | ./return_storage | object | 2 |
| 385 | ./return_storage/data_type | string | bool |
| 385 | ./return_storage/storage | string | register:00000000:1 |
| 386 | ./parameter_storage | array | 11 |
| 386 | ./parameter_storage/0 | object | 4 |
| 386 | ./parameter_storage/0/ordinal | integer | 0 |
| 386 | ./parameter_storage/0/name | string | param_1 |
| 386 | ./parameter_storage/0/data_type | string | int |
| 386 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 386 | ./parameter_storage/1 | object | 4 |
| 386 | ./parameter_storage/1/ordinal | integer | 1 |
| 386 | ./parameter_storage/1/name | string | param_2 |
| 386 | ./parameter_storage/1/data_type | string | int |
| 386 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 386 | ./parameter_storage/2 | object | 4 |
| 386 | ./parameter_storage/2/ordinal | integer | 2 |
| 386 | ./parameter_storage/2/name | string | param_3 |
| 386 | ./parameter_storage/2/data_type | string | uint |
| 386 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 386 | ./parameter_storage/3 | object | 4 |
| 386 | ./parameter_storage/3/ordinal | integer | 3 |
| 386 | ./parameter_storage/3/name | string | param_4 |
| 386 | ./parameter_storage/3/data_type | string | int |
| 386 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 386 | ./parameter_storage/4 | object | 4 |
| 386 | ./parameter_storage/4/ordinal | integer | 4 |
| 386 | ./parameter_storage/4/name | string | param_5 |
| 386 | ./parameter_storage/4/data_type | string | int |
| 386 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 386 | ./parameter_storage/5 | object | 4 |
| 386 | ./parameter_storage/5/ordinal | integer | 5 |
| 386 | ./parameter_storage/5/name | string | param_6 |
| 386 | ./parameter_storage/5/data_type | string | int |
| 386 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 386 | ./parameter_storage/6 | object | 4 |
| 386 | ./parameter_storage/6/ordinal | integer | 6 |
| 386 | ./parameter_storage/6/name | string | param_7 |
| 386 | ./parameter_storage/6/data_type | string | int |
| 386 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 386 | ./parameter_storage/7 | object | 4 |
| 386 | ./parameter_storage/7/ordinal | integer | 7 |
| 386 | ./parameter_storage/7/name | string | param_8 |
| 386 | ./parameter_storage/7/data_type | string | int |
| 386 | ./parameter_storage/7/storage | string | Stack[0x20]:4 |
| 386 | ./parameter_storage/8 | object | 4 |
| 386 | ./parameter_storage/8/ordinal | integer | 8 |
| 386 | ./parameter_storage/8/name | string | param_9 |
| 386 | ./parameter_storage/8/data_type | string | int |
| 386 | ./parameter_storage/8/storage | string | Stack[0x24]:4 |
| 386 | ./parameter_storage/9 | object | 4 |
| 386 | ./parameter_storage/9/ordinal | integer | 9 |
| 386 | ./parameter_storage/9/name | string | param_10 |
| 386 | ./parameter_storage/9/data_type | string | int |
| 386 | ./parameter_storage/9/storage | string | Stack[0x28]:4 |
| 386 | ./parameter_storage/10 | object | 4 |
| 386 | ./parameter_storage/10/ordinal | integer | 10 |
| 386 | ./parameter_storage/10/name | string | param_11 |
| 386 | ./parameter_storage/10/data_type | string | int |
| 386 | ./parameter_storage/10/storage | string | Stack[0x2c]:4 |
| 386 | ./return_storage | object | 2 |
| 386 | ./return_storage/data_type | string | undefined |
| 386 | ./return_storage/storage | string | <UNASSIGNED> |
| 387 | ./parameter_storage | array | 3 |
| 387 | ./parameter_storage/0 | object | 4 |
| 387 | ./parameter_storage/0/ordinal | integer | 0 |
| 387 | ./parameter_storage/0/name | string | param_1 |
| 387 | ./parameter_storage/0/data_type | string | LPWSTR |
| 387 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 387 | ./parameter_storage/1 | object | 4 |
| 387 | ./parameter_storage/1/ordinal | integer | 1 |
| 387 | ./parameter_storage/1/name | string | param_2 |
| 387 | ./parameter_storage/1/data_type | string | byte * |
| 387 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 387 | ./parameter_storage/2 | object | 4 |
| 387 | ./parameter_storage/2/ordinal | integer | 2 |
| 387 | ./parameter_storage/2/name | string | param_3 |
| 387 | ./parameter_storage/2/data_type | string | uint |
| 387 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 387 | ./return_storage | object | 2 |
| 387 | ./return_storage/data_type | string | uint |
| 387 | ./return_storage/storage | string | register:00000000:4 |
| 388 | ./parameter_storage | array | 2 |
| 388 | ./parameter_storage/0 | object | 4 |
| 388 | ./parameter_storage/0/ordinal | integer | 0 |
| 388 | ./parameter_storage/0/name | string | this |
| 388 | ./parameter_storage/0/data_type | string | void * |
| 388 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 388 | ./parameter_storage/1 | object | 4 |
| 388 | ./parameter_storage/1/ordinal | integer | 1 |
| 388 | ./parameter_storage/1/name | string | param_1 |
| 388 | ./parameter_storage/1/data_type | string | int |
| 388 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 388 | ./return_storage | object | 2 |
| 388 | ./return_storage/data_type | string | uint |
| 388 | ./return_storage/storage | string | register:00000000:4 |
| 389 | ./parameter_storage | array | 2 |
| 389 | ./parameter_storage/0 | object | 4 |
| 389 | ./parameter_storage/0/ordinal | integer | 0 |
| 389 | ./parameter_storage/0/name | string | param_1 |
| 389 | ./parameter_storage/0/data_type | string | byte |
| 389 | ./parameter_storage/0/storage | string | register:00000004:1 |
| 389 | ./parameter_storage/1 | object | 4 |
| 389 | ./parameter_storage/1/ordinal | integer | 1 |
| 389 | ./parameter_storage/1/name | string | param_2 |
| 389 | ./parameter_storage/1/data_type | string | int |
| 389 | ./parameter_storage/1/storage | string | register:00000008:4 |
| 389 | ./return_storage | object | 2 |
| 389 | ./return_storage/data_type | string | longlong |
| 389 | ./return_storage/storage | string | register:00000008:4,register:00000000:4 |
| 390 | ./parameter_storage | array | 2 |
| 390 | ./parameter_storage/0 | object | 4 |
| 390 | ./parameter_storage/0/ordinal | integer | 0 |
| 390 | ./parameter_storage/0/name | string | param_1 |
| 390 | ./parameter_storage/0/data_type | string | uint |
| 390 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 390 | ./parameter_storage/1 | object | 4 |
| 390 | ./parameter_storage/1/ordinal | integer | 1 |
| 390 | ./parameter_storage/1/name | string | param_2 |
| 390 | ./parameter_storage/1/data_type | string | int * |
| 390 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 390 | ./return_storage | object | 2 |
| 390 | ./return_storage/data_type | string | uint |
| 390 | ./return_storage/storage | string | register:00000000:4 |
| 391 | ./parameter_storage | array | 7 |
| 391 | ./parameter_storage/0 | object | 4 |
| 391 | ./parameter_storage/0/ordinal | integer | 0 |
| 391 | ./parameter_storage/0/name | string | param_1 |
| 391 | ./parameter_storage/0/data_type | string | LCID |
| 391 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 391 | ./parameter_storage/1 | object | 4 |
| 391 | ./parameter_storage/1/ordinal | integer | 1 |
| 391 | ./parameter_storage/1/name | string | param_2 |
| 391 | ./parameter_storage/1/data_type | string | DWORD |
| 391 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 391 | ./parameter_storage/2 | object | 4 |
| 391 | ./parameter_storage/2/ordinal | integer | 2 |
| 391 | ./parameter_storage/2/name | string | param_3 |
| 391 | ./parameter_storage/2/data_type | string | byte * |
| 391 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 391 | ./parameter_storage/3 | object | 4 |
| 391 | ./parameter_storage/3/ordinal | integer | 3 |
| 391 | ./parameter_storage/3/name | string | param_4 |
| 391 | ./parameter_storage/3/data_type | string | int |
| 391 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 391 | ./parameter_storage/4 | object | 4 |
| 391 | ./parameter_storage/4/ordinal | integer | 4 |
| 391 | ./parameter_storage/4/name | string | param_5 |
| 391 | ./parameter_storage/4/data_type | string | byte * |
| 391 | ./parameter_storage/4/storage | string | Stack[0x14]:4 |
| 391 | ./parameter_storage/5 | object | 4 |
| 391 | ./parameter_storage/5/ordinal | integer | 5 |
| 391 | ./parameter_storage/5/name | string | param_6 |
| 391 | ./parameter_storage/5/data_type | string | int |
| 391 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 391 | ./parameter_storage/6 | object | 4 |
| 391 | ./parameter_storage/6/ordinal | integer | 6 |
| 391 | ./parameter_storage/6/name | string | param_7 |
| 391 | ./parameter_storage/6/data_type | string | UINT |
| 391 | ./parameter_storage/6/storage | string | Stack[0x1c]:4 |
| 391 | ./return_storage | object | 2 |
| 391 | ./return_storage/data_type | string | int |
| 391 | ./return_storage/storage | string | register:00000000:4 |
| 392 | ./parameter_storage | array | 1 |
| 392 | ./parameter_storage/0 | object | 4 |
| 392 | ./parameter_storage/0/ordinal | integer | 0 |
| 392 | ./parameter_storage/0/name | string | param_1 |
| 392 | ./parameter_storage/0/data_type | string | int |
| 392 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 392 | ./return_storage | object | 2 |
| 392 | ./return_storage/data_type | string | undefined4 |
| 392 | ./return_storage/storage | string | register:00000000:4 |
| 393 | ./parameter_storage | array | 1 |
| 393 | ./parameter_storage/0 | object | 4 |
| 393 | ./parameter_storage/0/ordinal | integer | 0 |
| 393 | ./parameter_storage/0/name | string | param_1 |
| 393 | ./parameter_storage/0/data_type | string | int |
| 393 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 393 | ./return_storage | object | 2 |
| 393 | ./return_storage/data_type | string | int |
| 393 | ./return_storage/storage | string | register:00000000:4 |
| 394 | ./parameter_storage | array | 1 |
| 394 | ./parameter_storage/0 | object | 4 |
| 394 | ./parameter_storage/0/ordinal | integer | 0 |
| 394 | ./parameter_storage/0/name | string | param_1 |
| 394 | ./parameter_storage/0/data_type | string | int |
| 394 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 394 | ./return_storage | object | 2 |
| 394 | ./return_storage/data_type | string | undefined4 |
| 394 | ./return_storage/storage | string | register:00000000:4 |
| 395 | ./parameter_storage | array | 0 |
| 395 | ./return_storage | object | 2 |
| 395 | ./return_storage/data_type | string | undefined |
| 395 | ./return_storage/storage | string | <UNASSIGNED> |
| 396 | ./parameter_storage | array | 0 |
| 396 | ./return_storage | object | 2 |
| 396 | ./return_storage/data_type | string | undefined |
| 396 | ./return_storage/storage | string | <UNASSIGNED> |
| 397 | ./parameter_storage | array | 0 |
| 397 | ./return_storage | object | 2 |
| 397 | ./return_storage/data_type | string | undefined |
| 397 | ./return_storage/storage | string | <UNASSIGNED> |
| 398 | ./parameter_storage | array | 2 |
| 398 | ./parameter_storage/0 | object | 4 |
| 398 | ./parameter_storage/0/ordinal | integer | 0 |
| 398 | ./parameter_storage/0/name | string | param_1 |
| 398 | ./parameter_storage/0/data_type | string | uint * |
| 398 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 398 | ./parameter_storage/1 | object | 4 |
| 398 | ./parameter_storage/1/ordinal | integer | 1 |
| 398 | ./parameter_storage/1/name | string | param_2 |
| 398 | ./parameter_storage/1/data_type | string | int |
| 398 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 398 | ./return_storage | object | 2 |
| 398 | ./return_storage/data_type | string | undefined4 |
| 398 | ./return_storage/storage | string | register:00000000:4 |
| 399 | ./parameter_storage | array | 2 |
| 399 | ./parameter_storage/0 | object | 4 |
| 399 | ./parameter_storage/0/ordinal | integer | 0 |
| 399 | ./parameter_storage/0/name | string | param_1 |
| 399 | ./parameter_storage/0/data_type | string | uchar * |
| 399 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 399 | ./parameter_storage/1 | object | 4 |
| 399 | ./parameter_storage/1/ordinal | integer | 1 |
| 399 | ./parameter_storage/1/name | string | param_2 |
| 399 | ./parameter_storage/1/data_type | string | size_t |
| 399 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 399 | ./return_storage | object | 2 |
| 399 | ./return_storage/data_type | string | int |
| 399 | ./return_storage/storage | string | register:00000000:4 |
| 400 | ./parameter_storage | array | 1 |
| 400 | ./parameter_storage/0 | object | 4 |
| 400 | ./parameter_storage/0/ordinal | integer | 0 |
| 400 | ./parameter_storage/0/name | string | param_1 |
| 400 | ./parameter_storage/0/data_type | string | int * |
| 400 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 400 | ./return_storage | object | 2 |
| 400 | ./return_storage/data_type | string | undefined4 * |
| 400 | ./return_storage/storage | string | register:00000000:4 |
| 401 | ./parameter_storage | array | 1 |
| 401 | ./parameter_storage/0 | object | 4 |
| 401 | ./parameter_storage/0/ordinal | integer | 0 |
| 401 | ./parameter_storage/0/name | string | param_1 |
| 401 | ./parameter_storage/0/data_type | string | byte |
| 401 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 401 | ./return_storage | object | 2 |
| 401 | ./return_storage/data_type | string | undefined |
| 401 | ./return_storage/storage | string | <UNASSIGNED> |
| 402 | ./parameter_storage | array | 3 |
| 402 | ./parameter_storage/0 | object | 4 |
| 402 | ./parameter_storage/0/ordinal | integer | 0 |
| 402 | ./parameter_storage/0/name | string | param_1 |
| 402 | ./parameter_storage/0/data_type | string | byte |
| 402 | ./parameter_storage/0/storage | string | Stack[0x4]:1 |
| 402 | ./parameter_storage/1 | object | 4 |
| 402 | ./parameter_storage/1/ordinal | integer | 1 |
| 402 | ./parameter_storage/1/name | string | param_2 |
| 402 | ./parameter_storage/1/data_type | string | uint |
| 402 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 402 | ./parameter_storage/2 | object | 4 |
| 402 | ./parameter_storage/2/ordinal | integer | 2 |
| 402 | ./parameter_storage/2/name | string | param_3 |
| 402 | ./parameter_storage/2/data_type | string | byte |
| 402 | ./parameter_storage/2/storage | string | Stack[0xc]:1 |
| 402 | ./return_storage | object | 2 |
| 402 | ./return_storage/data_type | string | undefined4 |
| 402 | ./return_storage/storage | string | register:00000000:4 |
| 403 | ./parameter_storage | array | 3 |
| 403 | ./parameter_storage/0 | object | 4 |
| 403 | ./parameter_storage/0/ordinal | integer | 0 |
| 403 | ./parameter_storage/0/name | string | param_1 |
| 403 | ./parameter_storage/0/data_type | string | undefined4 |
| 403 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 403 | ./parameter_storage/1 | object | 4 |
| 403 | ./parameter_storage/1/ordinal | integer | 1 |
| 403 | ./parameter_storage/1/name | string | param_2 |
| 403 | ./parameter_storage/1/data_type | string | undefined4 |
| 403 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 403 | ./parameter_storage/2 | object | 4 |
| 403 | ./parameter_storage/2/ordinal | integer | 2 |
| 403 | ./parameter_storage/2/name | string | param_3 |
| 403 | ./parameter_storage/2/data_type | string | undefined4 |
| 403 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 403 | ./return_storage | object | 2 |
| 403 | ./return_storage/data_type | string | int |
| 403 | ./return_storage/storage | string | register:00000000:4 |
| 404 | ./parameter_storage | array | 2 |
| 404 | ./parameter_storage/0 | object | 4 |
| 404 | ./parameter_storage/0/ordinal | integer | 0 |
| 404 | ./parameter_storage/0/name | string | param_1 |
| 404 | ./parameter_storage/0/data_type | string | uint |
| 404 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 404 | ./parameter_storage/1 | object | 4 |
| 404 | ./parameter_storage/1/ordinal | integer | 1 |
| 404 | ./parameter_storage/1/name | string | param_2 |
| 404 | ./parameter_storage/1/data_type | string | int |
| 404 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 404 | ./return_storage | object | 2 |
| 404 | ./return_storage/data_type | string | int |
| 404 | ./return_storage/storage | string | register:00000000:4 |
| 405 | ./parameter_storage | array | 2 |
| 405 | ./parameter_storage/0 | object | 4 |
| 405 | ./parameter_storage/0/ordinal | integer | 0 |
| 405 | ./parameter_storage/0/name | string | _Str |
| 405 | ./parameter_storage/0/data_type | string | char * |
| 405 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 405 | ./parameter_storage/1 | object | 4 |
| 405 | ./parameter_storage/1/ordinal | integer | 1 |
| 405 | ./parameter_storage/1/name | string | _Ch |
| 405 | ./parameter_storage/1/data_type | string | int |
| 405 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 405 | ./return_storage | object | 2 |
| 405 | ./return_storage/data_type | string | char * |
| 405 | ./return_storage/storage | string | register:00000000:4 |
| 406 | ./parameter_storage | array | 3 |
| 406 | ./parameter_storage/0 | object | 4 |
| 406 | ./parameter_storage/0/ordinal | integer | 0 |
| 406 | ./parameter_storage/0/name | string | param_1 |
| 406 | ./parameter_storage/0/data_type | string | uint |
| 406 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 406 | ./parameter_storage/1 | object | 4 |
| 406 | ./parameter_storage/1/ordinal | integer | 1 |
| 406 | ./parameter_storage/1/name | string | param_2 |
| 406 | ./parameter_storage/1/data_type | string | uint |
| 406 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 406 | ./parameter_storage/2 | object | 4 |
| 406 | ./parameter_storage/2/ordinal | integer | 2 |
| 406 | ./parameter_storage/2/name | string | param_3 |
| 406 | ./parameter_storage/2/data_type | string | uint * |
| 406 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 406 | ./return_storage | object | 2 |
| 406 | ./return_storage/data_type | string | undefined4 |
| 406 | ./return_storage/storage | string | register:00000000:4 |
| 407 | ./parameter_storage | array | 2 |
| 407 | ./parameter_storage/0 | object | 4 |
| 407 | ./parameter_storage/0/ordinal | integer | 0 |
| 407 | ./parameter_storage/0/name | string | param_1 |
| 407 | ./parameter_storage/0/data_type | string | uint * |
| 407 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 407 | ./parameter_storage/1 | object | 4 |
| 407 | ./parameter_storage/1/ordinal | integer | 1 |
| 407 | ./parameter_storage/1/name | string | param_2 |
| 407 | ./parameter_storage/1/data_type | string | uint * |
| 407 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 407 | ./return_storage | object | 2 |
| 407 | ./return_storage/data_type | string | undefined |
| 407 | ./return_storage/storage | string | <UNASSIGNED> |
| 408 | ./parameter_storage | array | 1 |
| 408 | ./parameter_storage/0 | object | 4 |
| 408 | ./parameter_storage/0/ordinal | integer | 0 |
| 408 | ./parameter_storage/0/name | string | param_1 |
| 408 | ./parameter_storage/0/data_type | string | uint * |
| 408 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 408 | ./return_storage | object | 2 |
| 408 | ./return_storage/data_type | string | undefined |
| 408 | ./return_storage/storage | string | <UNASSIGNED> |
| 409 | ./parameter_storage | array | 1 |
| 409 | ./parameter_storage/0 | object | 4 |
| 409 | ./parameter_storage/0/ordinal | integer | 0 |
| 409 | ./parameter_storage/0/name | string | param_1 |
| 409 | ./parameter_storage/0/data_type | string | uint * |
| 409 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 409 | ./return_storage | object | 2 |
| 409 | ./return_storage/data_type | string | undefined |
| 409 | ./return_storage/storage | string | <UNASSIGNED> |
| 410 | ./parameter_storage | array | 3 |
| 410 | ./parameter_storage/0 | object | 4 |
| 410 | ./parameter_storage/0/ordinal | integer | 0 |
| 410 | ./parameter_storage/0/name | string | param_1 |
| 410 | ./parameter_storage/0/data_type | string | char * |
| 410 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 410 | ./parameter_storage/1 | object | 4 |
| 410 | ./parameter_storage/1/ordinal | integer | 1 |
| 410 | ./parameter_storage/1/name | string | param_2 |
| 410 | ./parameter_storage/1/data_type | string | int |
| 410 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 410 | ./parameter_storage/2 | object | 4 |
| 410 | ./parameter_storage/2/ordinal | integer | 2 |
| 410 | ./parameter_storage/2/name | string | param_3 |
| 410 | ./parameter_storage/2/data_type | string | uint * |
| 410 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 410 | ./return_storage | object | 2 |
| 410 | ./return_storage/data_type | string | undefined |
| 410 | ./return_storage/storage | string | <UNASSIGNED> |
| 411 | ./parameter_storage | array | 8 |
| 411 | ./parameter_storage/0 | object | 4 |
| 411 | ./parameter_storage/0/ordinal | integer | 0 |
| 411 | ./parameter_storage/0/name | string | this |
| 411 | ./parameter_storage/0/data_type | string | void * |
| 411 | ./parameter_storage/0/storage | string | register:00000004:4 |
| 411 | ./parameter_storage/1 | object | 4 |
| 411 | ./parameter_storage/1/ordinal | integer | 1 |
| 411 | ./parameter_storage/1/name | string | param_1 |
| 411 | ./parameter_storage/1/data_type | string | ushort * |
| 411 | ./parameter_storage/1/storage | string | Stack[0x4]:4 |
| 411 | ./parameter_storage/2 | object | 4 |
| 411 | ./parameter_storage/2/ordinal | integer | 2 |
| 411 | ./parameter_storage/2/name | string | param_2 |
| 411 | ./parameter_storage/2/data_type | string | int * |
| 411 | ./parameter_storage/2/storage | string | Stack[0x8]:4 |
| 411 | ./parameter_storage/3 | object | 4 |
| 411 | ./parameter_storage/3/ordinal | integer | 3 |
| 411 | ./parameter_storage/3/name | string | param_3 |
| 411 | ./parameter_storage/3/data_type | string | byte * |
| 411 | ./parameter_storage/3/storage | string | Stack[0xc]:4 |
| 411 | ./parameter_storage/4 | object | 4 |
| 411 | ./parameter_storage/4/ordinal | integer | 4 |
| 411 | ./parameter_storage/4/name | string | param_4 |
| 411 | ./parameter_storage/4/data_type | string | int |
| 411 | ./parameter_storage/4/storage | string | Stack[0x10]:4 |
| 411 | ./parameter_storage/5 | object | 4 |
| 411 | ./parameter_storage/5/ordinal | integer | 5 |
| 411 | ./parameter_storage/5/name | string | param_5 |
| 411 | ./parameter_storage/5/data_type | string | int |
| 411 | ./parameter_storage/5/storage | string | Stack[0x14]:4 |
| 411 | ./parameter_storage/6 | object | 4 |
| 411 | ./parameter_storage/6/ordinal | integer | 6 |
| 411 | ./parameter_storage/6/name | string | param_6 |
| 411 | ./parameter_storage/6/data_type | string | int |
| 411 | ./parameter_storage/6/storage | string | Stack[0x18]:4 |
| 411 | ./parameter_storage/7 | object | 4 |
| 411 | ./parameter_storage/7/ordinal | integer | 7 |
| 411 | ./parameter_storage/7/name | string | param_7 |
| 411 | ./parameter_storage/7/data_type | string | int |
| 411 | ./parameter_storage/7/storage | string | Stack[0x1c]:4 |
| 411 | ./return_storage | object | 2 |
| 411 | ./return_storage/data_type | string | undefined4 |
| 411 | ./return_storage/storage | string | register:00000000:4 |
| 412 | ./parameter_storage | array | 6 |
| 412 | ./parameter_storage/0 | object | 4 |
| 412 | ./parameter_storage/0/ordinal | integer | 0 |
| 412 | ./parameter_storage/0/name | string | param_1 |
| 412 | ./parameter_storage/0/data_type | string | uint |
| 412 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 412 | ./parameter_storage/1 | object | 4 |
| 412 | ./parameter_storage/1/ordinal | integer | 1 |
| 412 | ./parameter_storage/1/name | string | param_2 |
| 412 | ./parameter_storage/1/data_type | string | uint |
| 412 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 412 | ./parameter_storage/2 | object | 4 |
| 412 | ./parameter_storage/2/ordinal | integer | 2 |
| 412 | ./parameter_storage/2/name | string | param_3 |
| 412 | ./parameter_storage/2/data_type | string | uint |
| 412 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 412 | ./parameter_storage/3 | object | 4 |
| 412 | ./parameter_storage/3/ordinal | integer | 3 |
| 412 | ./parameter_storage/3/name | string | param_4 |
| 412 | ./parameter_storage/3/data_type | string | int |
| 412 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 412 | ./parameter_storage/4 | object | 4 |
| 412 | ./parameter_storage/4/ordinal | integer | 4 |
| 412 | ./parameter_storage/4/name | string | param_5 |
| 412 | ./parameter_storage/4/data_type | string | byte |
| 412 | ./parameter_storage/4/storage | string | Stack[0x14]:1 |
| 412 | ./parameter_storage/5 | object | 4 |
| 412 | ./parameter_storage/5/ordinal | integer | 5 |
| 412 | ./parameter_storage/5/name | string | param_6 |
| 412 | ./parameter_storage/5/data_type | string | short * |
| 412 | ./parameter_storage/5/storage | string | Stack[0x18]:4 |
| 412 | ./return_storage | object | 2 |
| 412 | ./return_storage/data_type | string | undefined4 |
| 412 | ./return_storage/storage | string | register:00000000:4 |
| 413 | ./parameter_storage | array | 1 |
| 413 | ./parameter_storage/0 | object | 4 |
| 413 | ./parameter_storage/0/ordinal | integer | 0 |
| 413 | ./parameter_storage/0/name | string | param_1 |
| 413 | ./parameter_storage/0/data_type | string | uint * |
| 413 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 413 | ./return_storage | object | 2 |
| 413 | ./return_storage/data_type | string | uint * |
| 413 | ./return_storage/storage | string | register:00000000:4 |
| 414 | ./parameter_storage | array | 2 |
| 414 | ./parameter_storage/0 | object | 4 |
| 414 | ./parameter_storage/0/ordinal | integer | 0 |
| 414 | ./parameter_storage/0/name | string | param_1 |
| 414 | ./parameter_storage/0/data_type | string | uint |
| 414 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 414 | ./parameter_storage/1 | object | 4 |
| 414 | ./parameter_storage/1/ordinal | integer | 1 |
| 414 | ./parameter_storage/1/name | string | param_2 |
| 414 | ./parameter_storage/1/data_type | string | int |
| 414 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 414 | ./return_storage | object | 2 |
| 414 | ./return_storage/data_type | string | int |
| 414 | ./return_storage/storage | string | register:00000000:4 |
| 415 | ./parameter_storage | array | 2 |
| 415 | ./parameter_storage/0 | object | 4 |
| 415 | ./parameter_storage/0/ordinal | integer | 0 |
| 415 | ./parameter_storage/0/name | string | param_1 |
| 415 | ./parameter_storage/0/data_type | string | int * |
| 415 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 415 | ./parameter_storage/1 | object | 4 |
| 415 | ./parameter_storage/1/ordinal | integer | 1 |
| 415 | ./parameter_storage/1/name | string | param_2 |
| 415 | ./parameter_storage/1/data_type | string | int * |
| 415 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 415 | ./return_storage | object | 2 |
| 415 | ./return_storage/data_type | string | undefined |
| 415 | ./return_storage/storage | string | <UNASSIGNED> |
| 416 | ./parameter_storage | array | 3 |
| 416 | ./parameter_storage/0 | object | 4 |
| 416 | ./parameter_storage/0/ordinal | integer | 0 |
| 416 | ./parameter_storage/0/name | string | param_1 |
| 416 | ./parameter_storage/0/data_type | string | int * |
| 416 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 416 | ./parameter_storage/1 | object | 4 |
| 416 | ./parameter_storage/1/ordinal | integer | 1 |
| 416 | ./parameter_storage/1/name | string | param_2 |
| 416 | ./parameter_storage/1/data_type | string | uint |
| 416 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 416 | ./parameter_storage/2 | object | 4 |
| 416 | ./parameter_storage/2/ordinal | integer | 2 |
| 416 | ./parameter_storage/2/name | string | param_3 |
| 416 | ./parameter_storage/2/data_type | string | int |
| 416 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 416 | ./return_storage | object | 2 |
| 416 | ./return_storage/data_type | string | undefined |
| 416 | ./return_storage/storage | string | <UNASSIGNED> |
| 417 | ./parameter_storage | array | 4 |
| 417 | ./parameter_storage/0 | object | 4 |
| 417 | ./parameter_storage/0/ordinal | integer | 0 |
| 417 | ./parameter_storage/0/name | string | TargetFrame |
| 417 | ./parameter_storage/0/data_type | string | PVOID |
| 417 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 417 | ./parameter_storage/1 | object | 4 |
| 417 | ./parameter_storage/1/ordinal | integer | 1 |
| 417 | ./parameter_storage/1/name | string | TargetIp |
| 417 | ./parameter_storage/1/data_type | string | PVOID |
| 417 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 417 | ./parameter_storage/2 | object | 4 |
| 417 | ./parameter_storage/2/ordinal | integer | 2 |
| 417 | ./parameter_storage/2/name | string | ExceptionRecord |
| 417 | ./parameter_storage/2/data_type | string | PEXCEPTION_RECORD |
| 417 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 417 | ./parameter_storage/3 | object | 4 |
| 417 | ./parameter_storage/3/ordinal | integer | 3 |
| 417 | ./parameter_storage/3/name | string | ReturnValue |
| 417 | ./parameter_storage/3/data_type | string | PVOID |
| 417 | ./parameter_storage/3/storage | string | Stack[0x10]:4 |
| 417 | ./return_storage | object | 2 |
| 417 | ./return_storage/data_type | string | void |
| 417 | ./return_storage/storage | string | <VOID> |
| 418 | ./parameter_storage | array | 1 |
| 418 | ./parameter_storage/0 | object | 4 |
| 418 | ./parameter_storage/0/ordinal | integer | 0 |
| 418 | ./parameter_storage/0/name | string | param_1 |
| 418 | ./parameter_storage/0/data_type | string | uint |
| 418 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 418 | ./return_storage | object | 2 |
| 418 | ./return_storage/data_type | string | DWORD |
| 418 | ./return_storage/storage | string | register:00000000:4 |
| 419 | ./parameter_storage | array | 1 |
| 419 | ./parameter_storage/0 | object | 4 |
| 419 | ./parameter_storage/0/ordinal | integer | 0 |
| 419 | ./parameter_storage/0/name | string | param_1 |
| 419 | ./parameter_storage/0/data_type | string | int |
| 419 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 419 | ./return_storage | object | 2 |
| 419 | ./return_storage/data_type | string | undefined4 |
| 419 | ./return_storage/storage | string | register:00000000:4 |
| 420 | ./parameter_storage | array | 1 |
| 420 | ./parameter_storage/0 | object | 4 |
| 420 | ./parameter_storage/0/ordinal | integer | 0 |
| 420 | ./parameter_storage/0/name | string | param_1 |
| 420 | ./parameter_storage/0/data_type | string | LPCSTR |
| 420 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 420 | ./return_storage | object | 2 |
| 420 | ./return_storage/data_type | string | undefined4 |
| 420 | ./return_storage/storage | string | register:00000000:4 |
| 421 | ./parameter_storage | array | 1 |
| 421 | ./parameter_storage/0 | object | 4 |
| 421 | ./parameter_storage/0/ordinal | integer | 0 |
| 421 | ./parameter_storage/0/name | string | param_1 |
| 421 | ./parameter_storage/0/data_type | string | LPCSTR |
| 421 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 421 | ./return_storage | object | 2 |
| 421 | ./return_storage/data_type | string | undefined |
| 421 | ./return_storage/storage | string | <UNASSIGNED> |
| 422 | ./parameter_storage | array | 2 |
| 422 | ./parameter_storage/0 | object | 4 |
| 422 | ./parameter_storage/0/ordinal | integer | 0 |
| 422 | ./parameter_storage/0/name | string | _Word |
| 422 | ./parameter_storage/0/data_type | string | int |
| 422 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 422 | ./parameter_storage/1 | object | 4 |
| 422 | ./parameter_storage/1/ordinal | integer | 1 |
| 422 | ./parameter_storage/1/name | string | _File |
| 422 | ./parameter_storage/1/data_type | string | FILE * |
| 422 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 422 | ./return_storage | object | 2 |
| 422 | ./return_storage/data_type | string | int |
| 422 | ./return_storage/storage | string | register:00000000:4 |
| 423 | ./parameter_storage | array | 1 |
| 423 | ./parameter_storage/0 | object | 4 |
| 423 | ./parameter_storage/0/ordinal | integer | 0 |
| 423 | ./parameter_storage/0/name | string | _File |
| 423 | ./parameter_storage/0/data_type | string | FILE * |
| 423 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 423 | ./return_storage | object | 2 |
| 423 | ./return_storage/data_type | string | int |
| 423 | ./return_storage/storage | string | register:00000000:4 |
| 424 | ./parameter_storage | array | 2 |
| 424 | ./parameter_storage/0 | object | 4 |
| 424 | ./parameter_storage/0/ordinal | integer | 0 |
| 424 | ./parameter_storage/0/name | string | _Str1 |
| 424 | ./parameter_storage/0/data_type | string | char * |
| 424 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 424 | ./parameter_storage/1 | object | 4 |
| 424 | ./parameter_storage/1/ordinal | integer | 1 |
| 424 | ./parameter_storage/1/name | string | _Str2 |
| 424 | ./parameter_storage/1/data_type | string | char * |
| 424 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 424 | ./return_storage | object | 2 |
| 424 | ./return_storage/data_type | string | int |
| 424 | ./return_storage/storage | string | register:00000000:4 |
| 425 | ./parameter_storage | array | 1 |
| 425 | ./parameter_storage/0 | object | 4 |
| 425 | ./parameter_storage/0/ordinal | integer | 0 |
| 425 | ./parameter_storage/0/name | string | param_1 |
| 425 | ./parameter_storage/0/data_type | string | uint * |
| 425 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 425 | ./return_storage | object | 2 |
| 425 | ./return_storage/data_type | string | uint * |
| 425 | ./return_storage/storage | string | Stack[0x4]:4 |
| 426 | ./parameter_storage | array | 3 |
| 426 | ./parameter_storage/0 | object | 4 |
| 426 | ./parameter_storage/0/ordinal | integer | 0 |
| 426 | ./parameter_storage/0/name | string | param_1 |
| 426 | ./parameter_storage/0/data_type | string | byte * |
| 426 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 426 | ./parameter_storage/1 | object | 4 |
| 426 | ./parameter_storage/1/ordinal | integer | 1 |
| 426 | ./parameter_storage/1/name | string | param_2 |
| 426 | ./parameter_storage/1/data_type | string | char * |
| 426 | ./parameter_storage/1/storage | string | Stack[0x8]:4 |
| 426 | ./parameter_storage/2 | object | 4 |
| 426 | ./parameter_storage/2/ordinal | integer | 2 |
| 426 | ./parameter_storage/2/name | string | param_3 |
| 426 | ./parameter_storage/2/data_type | string | void * |
| 426 | ./parameter_storage/2/storage | string | Stack[0xc]:4 |
| 426 | ./return_storage | object | 2 |
| 426 | ./return_storage/data_type | string | undefined4 |
| 426 | ./return_storage/storage | string | register:00000000:4 |
| 427 | ./parameter_storage | array | 0 |
| 427 | ./return_storage | object | 2 |
| 427 | ./return_storage/data_type | string | uint |
| 427 | ./return_storage/storage | string | register:00000000:4 |
| 428 | ./parameter_storage | array | 1 |
| 428 | ./parameter_storage/0 | object | 4 |
| 428 | ./parameter_storage/0/ordinal | integer | 0 |
| 428 | ./parameter_storage/0/name | string | param_1 |
| 428 | ./parameter_storage/0/data_type | string | int |
| 428 | ./parameter_storage/0/storage | string | Stack[0x4]:4 |
| 428 | ./return_storage | object | 2 |
| 428 | ./return_storage/data_type | string | char * |
| 428 | ./return_storage/storage | string | register:00000000:4 |
| 429 | ./parameter_storage | array | 0 |
| 429 | ./return_storage | object | 2 |
| 429 | ./return_storage/data_type | string | undefined |
| 429 | ./return_storage/storage | string | <UNASSIGNED> |
