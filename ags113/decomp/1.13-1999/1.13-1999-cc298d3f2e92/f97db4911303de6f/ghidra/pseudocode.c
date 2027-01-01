/* DllFunctionCall @ 004011f0 */

void DllFunctionCall(void)

{
                    /* WARNING: Could not recover jumptable at 0x004011f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DllFunctionCall();
  return;
}


/* Ordinal_100 @ 00401310 */

void Ordinal_100(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_100();
  return;
}


/* entry @ 00401318 */

void entry(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,char *param_5
          )

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  char *pcVar7;
  int extraout_ECX;
  char *pcVar8;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined6 uVar9;
  
  uVar9 = Ordinal_100();
  pbVar6 = (byte *)uVar9;
  bVar3 = (byte)uVar9;
  *pbVar6 = *pbVar6 + bVar3;
  *pbVar6 = *pbVar6 + bVar3;
  *pbVar6 = *pbVar6 + bVar3;
  *pbVar6 = *pbVar6 ^ bVar3;
  *pbVar6 = *pbVar6 + bVar3;
  pbVar6 = pbVar6 + 1;
  cVar4 = (char)pbVar6;
  *pbVar6 = *pbVar6 + cVar4;
  *pbVar6 = *pbVar6 + cVar4;
  *pbVar6 = *pbVar6 + cVar4;
  pbVar1 = (byte *)(extraout_ECX + -0x503126cc);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)extraout_ECX;
  bVar5 = cVar4 + (char)((uint)pbVar6 >> 8) * -0x2e;
  pcVar7 = (char *)CONCAT22((short)((uint)pbVar6 >> 0x10),(ushort)bVar5);
  *(int *)(extraout_ECX + 0x540004b) =
       *(int *)(extraout_ECX + 0x540004b) + unaff_EBX + (uint)CARRY1(bVar3,(byte)extraout_ECX);
  pcVar8 = (char *)(extraout_ECX - *(int *)(unaff_EBX + 0xcb));
  *pcVar7 = *pcVar7 + bVar5;
  *pcVar8 = *pcVar8 + bVar5;
  *pcVar7 = *pcVar7 + bVar5;
  *pcVar7 = *pcVar7 + bVar5;
  *pcVar7 = *pcVar7 + bVar5;
  *pcVar7 = *pcVar7 + bVar5;
  pcVar7[0x72] = pcVar7[0x72] + (char)((uint6)uVar9 >> 0x28);
  out(*unaff_ESI,(short)((uint6)uVar9 >> 0x20));
  out(DAT_00401d50,param_3);
  cVar4 = (char)param_5;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


/* FUN_00403f88 @ 00403f88 */

void FUN_00403f88(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_0040b414 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)DllFunctionCall(&PTR_s_kernel32_00403f78);
                    /* WARNING: Could not recover jumptable at 0x00403f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00403f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0040b414)();
  return;
}


/* FUN_00403fd4 @ 00403fd4 */

void FUN_00403fd4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_0040b420 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)DllFunctionCall(&PTR_s_kernel32_00403fc4);
                    /* WARNING: Could not recover jumptable at 0x00403feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00403fdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0040b420)();
  return;
}


/* FUN_00404050 @ 00404050 */

void FUN_00404050(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_0040b438 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)DllFunctionCall(&PTR_s_kernel32_00404040);
                    /* WARNING: Could not recover jumptable at 0x00404067. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00404059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0040b438)();
  return;
}


/* FUN_00405a20 @ 00405a20 */

void FUN_00405a20(wchar_t *param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  undefined4 **ppuVar11;
  undefined4 uVar12;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar13;
  short sVar14;
  wchar_t **ppwVar15;
  undefined4 *unaff_FS_OFFSET;
  bool bVar16;
  wchar_t **ppwStack_60c;
  int *piStack_608;
  wchar_t **ppwStack_604;
  wchar_t **ppwStack_600;
  wchar_t **ppwStack_5fc;
  int *piStack_5f8;
  int *piStack_5f4;
  wchar_t **ppwStack_5f0;
  int *piStack_5ec;
  int *piStack_5e8;
  wchar_t **ppwStack_5e4;
  wchar_t **ppwStack_5e0;
  wchar_t **ppwStack_5dc;
  undefined4 uStack_5d8;
  wchar_t **ppwStack_5d4;
  wchar_t *pwStack_5d0;
  int *piStack_5cc;
  undefined *puStack_5c8;
  wchar_t *pwStack_5c4;
  int *piStack_5c0;
  int *piStack_5bc;
  undefined4 *puStack_5b8;
  wchar_t *pwStack_5b4;
  int *piStack_5b0;
  undefined4 *puStack_5ac;
  int *piStack_5a8;
  undefined4 **ppuStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 **ppuStack_59c;
  int *piStack_598;
  undefined *puStack_594;
  wchar_t *pwStack_590;
  int *piStack_58c;
  undefined4 *puStack_588;
  int *piStack_584;
  undefined4 **ppuStack_580;
  undefined4 *puStack_57c;
  undefined4 **ppuStack_578;
  undefined4 **ppuStack_574;
  wchar_t **ppwStack_570;
  wchar_t **ppwStack_56c;
  undefined4 **ppuStack_568;
  undefined *puStack_564;
  wchar_t *pwStack_560;
  int *piStack_55c;
  int *piStack_558;
  undefined4 **ppuStack_554;
  wchar_t **ppwStack_550;
  wchar_t **ppwStack_54c;
  int *piStack_548;
  undefined *puStack_544;
  wchar_t *pwStack_540;
  int *piStack_53c;
  undefined4 *puStack_538;
  int *piStack_534;
  undefined4 **ppuStack_530;
  undefined4 *puStack_52c;
  undefined4 **ppuStack_528;
  int *piStack_524;
  undefined *puStack_520;
  wchar_t *pwStack_51c;
  int *piStack_518;
  undefined4 *puStack_514;
  int *piStack_510;
  undefined4 **ppuStack_50c;
  undefined4 *puStack_508;
  undefined4 **ppuStack_504;
  int *piStack_500;
  undefined *puStack_4fc;
  int *piStack_4f8;
  int *piStack_4f4;
  undefined4 *puStack_4f0;
  int *piStack_4ec;
  undefined4 **ppuStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 **ppuStack_4e0;
  int *piStack_4dc;
  undefined *puStack_4d8;
  int *piStack_4d4;
  int *piStack_4d0;
  undefined4 *puStack_4cc;
  int *piStack_4c8;
  undefined4 **ppuStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 **ppuStack_4bc;
  int *piStack_4b8;
  undefined *puStack_4b4;
  int *piStack_4b0;
  int *piStack_4ac;
  undefined4 *puStack_4a8;
  int *piStack_4a4;
  undefined4 **ppuStack_4a0;
  undefined4 *puStack_49c;
  undefined4 **ppuStack_498;
  undefined4 **ppuStack_494;
  wchar_t **ppwStack_490;
  wchar_t **ppwStack_48c;
  int *piStack_488;
  wchar_t *pwStack_484;
  int *piStack_480;
  int *piStack_47c;
  undefined4 **ppuStack_478;
  wchar_t **ppwStack_474;
  wchar_t **ppwStack_470;
  undefined4 **ppuStack_46c;
  wchar_t **ppwStack_468;
  wchar_t **ppwStack_464;
  int *piStack_460;
  wchar_t *pwStack_45c;
  int *piStack_458;
  int *piStack_454;
  undefined4 **ppuStack_450;
  wchar_t **ppwStack_44c;
  wchar_t **ppwStack_448;
  int *piStack_444;
  undefined4 uStack_440;
  int **ppiStack_43c;
  undefined4 **ppuStack_438;
  wchar_t **ppwStack_434;
  wchar_t **ppwStack_430;
  int *piStack_42c;
  wchar_t *pwStack_428;
  int *piStack_424;
  int *piStack_420;
  undefined4 **ppuStack_41c;
  wchar_t **ppwStack_418;
  wchar_t **ppwStack_414;
  int *piStack_410;
  undefined4 uStack_40c;
  int **ppiStack_408;
  undefined4 **ppuStack_404;
  wchar_t **ppwStack_400;
  wchar_t **ppwStack_3fc;
  int *piStack_3f8;
  wchar_t *pwStack_3f4;
  int *piStack_3f0;
  int *piStack_3ec;
  undefined4 **ppuStack_3e8;
  wchar_t **ppwStack_3e4;
  wchar_t **ppwStack_3e0;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  int **ppiStack_3d4;
  undefined4 **ppuStack_3d0;
  wchar_t **ppwStack_3cc;
  wchar_t **ppwStack_3c8;
  int *piStack_3c4;
  wchar_t *pwStack_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  undefined4 **ppuStack_3b4;
  wchar_t **ppwStack_3b0;
  wchar_t **ppwStack_3ac;
  int *piStack_3a8;
  undefined4 uStack_3a4;
  int **ppiStack_3a0;
  int *piStack_39c;
  undefined4 uStack_398;
  int *piStack_394;
  int *piStack_390;
  code *pcStack_38c;
  wchar_t *pwStack_388;
  wchar_t *pwStack_384;
  int iStack_380;
  undefined4 *puStack_37c;
  undefined4 *puStack_378;
  code *pcStack_374;
  code *pcStack_370;
  code *pcStack_36c;
  int iStack_368;
  undefined4 uStack_350;
  int *piStack_348;
  undefined4 **ppuStack_340;
  int *piStack_33c;
  undefined4 *puStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  wchar_t *pwStack_324;
  int aiStack_320 [4];
  wchar_t *apwStack_310 [2];
  wchar_t *pwStack_308;
  int *piStack_300;
  int aiStack_2fc [2];
  wchar_t *pwStack_2f4;
  wchar_t *pwStack_2f0;
  wchar_t *pwStack_2ec;
  undefined4 *puStack_2e8;
  wchar_t **ppwStack_2e4;
  wchar_t **ppwStack_2e0;
  wchar_t *pwStack_2dc;
  wchar_t *pwStack_2d8;
  wchar_t *pwStack_2d4;
  wchar_t *pwStack_2d0;
  wchar_t *pwStack_2cc;
  wchar_t *pwStack_2c8;
  wchar_t *pwStack_2c4;
  wchar_t *pwStack_2c0;
  wchar_t *pwStack_2bc;
  wchar_t *pwStack_2b8;
  wchar_t *pwStack_2b4;
  wchar_t *pwStack_2b0;
  wchar_t *pwStack_2ac;
  wchar_t *pwStack_2a8;
  wchar_t *pwStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  wchar_t *pwStack_298;
  undefined *puStack_294;
  wchar_t *pwStack_290;
  wchar_t *pwStack_28c;
  wchar_t *pwStack_288;
  int *piStack_284;
  int *piStack_280;
  int *piStack_27c;
  wchar_t *pwStack_278;
  undefined *puStack_274;
  wchar_t *pwStack_270;
  wchar_t *pwStack_26c;
  wchar_t *pwStack_268;
  int *piStack_264;
  int *piStack_260;
  int *piStack_25c;
  wchar_t *pwStack_258;
  wchar_t *pwStack_254;
  wchar_t *pwStack_250;
  wchar_t *pwStack_24c;
  wchar_t *pwStack_248;
  wchar_t *pwStack_244;
  wchar_t *pwStack_240;
  int iStack_23c;
  int *piStack_238;
  int *piStack_234;
  wchar_t *pwStack_230;
  undefined *puStack_22c;
  wchar_t *pwStack_228;
  wchar_t *pwStack_224;
  wchar_t *pwStack_220;
  int *piStack_21c;
  int *piStack_218;
  int *piStack_214;
  wchar_t *pwStack_210;
  undefined *puStack_20c;
  wchar_t *pwStack_208;
  wchar_t *pwStack_204;
  wchar_t *pwStack_200;
  int *piStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
  wchar_t *pwStack_1f0;
  undefined *puStack_1ec;
  wchar_t *pwStack_1e8;
  wchar_t *pwStack_1e4;
  wchar_t *pwStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  wchar_t *pwStack_1d0;
  undefined *puStack_1cc;
  wchar_t *pwStack_1c8;
  wchar_t *pwStack_1c4;
  wchar_t *pwStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  wchar_t *pwStack_1b0;
  undefined *puStack_1ac;
  wchar_t *pwStack_1a8;
  wchar_t *pwStack_1a4;
  wchar_t *pwStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  wchar_t *pwStack_190;
  wchar_t *pwStack_18c;
  wchar_t *pwStack_188;
  wchar_t *pwStack_184;
  wchar_t *pwStack_180;
  wchar_t *pwStack_17c;
  wchar_t *pwStack_178;
  int *piStack_174;
  wchar_t *pwStack_170;
  wchar_t *pwStack_16c;
  wchar_t *pwStack_168;
  int **ppiStack_164;
  wchar_t *pwStack_160;
  wchar_t *pwStack_15c;
  wchar_t *pwStack_158;
  wchar_t *pwStack_154;
  int *piStack_150;
  wchar_t *pwStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int **ppiStack_140;
  wchar_t *pwStack_13c;
  wchar_t *pwStack_138;
  int **ppiStack_134;
  wchar_t *pwStack_130;
  wchar_t *pwStack_12c;
  wchar_t *pwStack_128;
  wchar_t *pwStack_124;
  int *piStack_120;
  wchar_t *pwStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int **ppiStack_110;
  wchar_t *pwStack_10c;
  wchar_t *pwStack_108;
  int **ppiStack_104;
  wchar_t *pwStack_100;
  wchar_t *pwStack_fc;
  wchar_t *pwStack_f8;
  wchar_t *pwStack_f4;
  int *piStack_f0;
  wchar_t *pwStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int **ppiStack_e0;
  wchar_t *pwStack_dc;
  wchar_t *pwStack_d8;
  int **ppiStack_d4;
  wchar_t *pwStack_d0;
  wchar_t *pwStack_cc;
  wchar_t *pwStack_c8;
  wchar_t *pwStack_c4;
  int *piStack_c0;
  wchar_t *pwStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int **ppiStack_b0;
  wchar_t *pwStack_ac;
  undefined4 uStack_a8;
  wchar_t *pwStack_a4;
  undefined4 uStack_a0;
  short local_5c;
  int local_40;
  int local_3c;
  int *local_38;
  wchar_t local_34 [2];
  undefined4 local_30;
  wchar_t local_2c [6];
  uint local_20;
  wchar_t *local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = (undefined1 *)(local_34 + -0x34);
  iVar7 = *(int *)param_1;
  local_c = &DAT_00401000;
  uStack_a0 = param_1;
  local_8 = 0;
  pwStack_a4 = L"뾋̌";
  (**(code **)(iVar7 + 4))();
  pcVar1 = *(code **)(iVar7 + 0x30c);
  pwStack_a4 = param_1;
  local_1c = (wchar_t *)0x0;
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  local_2c[2] = L'\0';
  local_2c[3] = L'\0';
  local_2c[0] = L'\0';
  local_2c[1] = L'\0';
  local_30 = 0;
  local_34[0] = L'\0';
  local_34[1] = L'\0';
  local_38 = (int *)0x0;
  local_3c = 0;
  local_40 = 0;
  uStack_a8 = 0x405a81;
  uStack_a8 = (*pcVar1)();
  pwStack_ac = local_34;
  ppiStack_b0 = (int **)0x405a8c;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_b0 = &local_38;
  uStack_b4 = 0;
  pwStack_bc = L"쌻ཽ䁪䁨䁁圀ｐ逕䃡謀책喍勠譐謈\xfff8ꂑ";
  piStack_b8 = piVar5;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x40))();
  if ((int)puVar6 < 0) {
    pwStack_bc = (wchar_t *)0x40;
    piStack_c0 = (int *)&DAT_00404140;
    pwStack_cc = L"䖋跌\xe055偒ࢋ\xf88b釿\xa0";
    pwStack_c8 = (wchar_t *)puVar6;
    pwStack_c4 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = local_38;
  pwStack_bc = local_2c + 4;
  piStack_c0 = local_38;
  pwStack_c4 = L"쌻ችꁨ";
  iVar7 = (**(code **)(*local_38 + 0xa0))();
  if (iVar7 < 0) {
    pwStack_c4 = (wchar_t *)0xa0;
    pwStack_c8 = L"仡㎭暙ᇏಷꨀ怀鏓\x14";
    pwStack_cc = (wchar_t *)piVar5;
    ppiStack_d4 = (int **)0x405ad4;
    pwStack_d0 = (wchar_t *)iVar7;
    __vbaHresultCheckObj();
  }
  pcVar4 = __vbaStrMove_exref;
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  pwStack_c4 = (wchar_t *)0x405ae5;
  __vbaStrMove();
  pwStack_c4 = L"຋喍勘喍诜ಉ\a贀㡆偒襖碍\xffff\xffff㯑緃栒܌";
  __vbaStrCopy();
  pwStack_c4 = local_2c;
  pwStack_c8 = local_2c + 2;
  pcVar2 = *(code **)(*(int *)param_1 + 0x70c);
  pwStack_cc = param_1 + 0x1c;
  pwStack_d0 = param_1;
  ppiStack_d4 = (int **)0x405b10;
  ppiStack_e0 = (int **)(*pcVar2)();
  if ((int)ppiStack_e0 < 0) {
    ppiStack_d4 = (int **)0x70c;
    pwStack_d8 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_dc = param_1;
    uStack_e4 = 0x405b26;
    __vbaHresultCheckObj();
  }
  ppiStack_d4 = (int **)local_2c;
  pwStack_d8 = local_2c + 2;
  pwStack_dc = (wchar_t *)0x2;
  ppiStack_e0 = (int **)0x405b36;
  __vbaFreeStrList();
  ppiStack_d4 = &local_38;
  pwStack_d8 = local_34;
  pwStack_dc = (wchar_t *)0x2;
  ppiStack_e0 = (int **)0x405b49;
  __vbaFreeObjList();
  ppiStack_d4 = (int **)param_1;
  pwStack_d8 = (wchar_t *)0x405b53;
  pwStack_d8 = (wchar_t *)(*pcVar1)();
  pwStack_dc = local_34;
  ppiStack_e0 = (int **)0x405b5e;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_e0 = &local_38;
  uStack_e4 = 1;
  pwStack_ec = L"삅ཽ䁪䁨䁁匀ｐ逕䃡謀책喍勠譐謈￘ꂑ";
  piStack_e8 = piVar5;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x40))();
  if ((int)puVar6 < 0) {
    pwStack_ec = (wchar_t *)0x40;
    piStack_f0 = (int *)&DAT_00404140;
    pwStack_fc = (wchar_t *)0x405b7f;
    pwStack_f8 = (wchar_t *)puVar6;
    pwStack_f4 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = local_38;
  pwStack_ec = local_2c + 4;
  piStack_f0 = local_38;
  pwStack_f4 = L"삅ችꁨ";
  iVar7 = (**(code **)(*local_38 + 0xa0))();
  if (iVar7 < 0) {
    pwStack_f4 = (wchar_t *)0xa0;
    pwStack_f8 = L"仡㎭暙ᇏಷꨀ怀鏓\x14";
    pwStack_fc = (wchar_t *)piVar5;
    ppiStack_104 = (int **)0x405ba7;
    pwStack_100 = (wchar_t *)iVar7;
    __vbaHresultCheckObj();
  }
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  pwStack_f4 = (wchar_t *)0x405bb6;
  __vbaStrMove();
  pwStack_f4 = (wchar_t *)0x405bc4;
  __vbaStrCopy();
  pwStack_f4 = local_2c;
  pwStack_f8 = local_2c + 2;
  pwStack_fc = param_1 + 0x1c;
  pwStack_100 = param_1;
  ppiStack_104 = (int **)0x405bd7;
  ppiStack_110 = (int **)(*pcVar2)();
  if ((int)ppiStack_110 < 0) {
    ppiStack_104 = (int **)0x70c;
    pwStack_108 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_10c = param_1;
    uStack_114 = 0x405bed;
    __vbaHresultCheckObj();
  }
  ppiStack_104 = (int **)local_2c;
  pwStack_108 = local_2c + 2;
  pwStack_10c = (wchar_t *)0x2;
  ppiStack_110 = (int **)0x405bfd;
  __vbaFreeStrList();
  ppiStack_104 = &local_38;
  pwStack_108 = local_34;
  pwStack_10c = (wchar_t *)0x2;
  ppiStack_110 = (int **)0x405c10;
  __vbaFreeObjList();
  ppiStack_104 = (int **)param_1;
  pwStack_108 = (wchar_t *)0x405c1a;
  pwStack_108 = (wchar_t *)(*pcVar1)();
  pwStack_10c = local_34;
  ppiStack_110 = (int **)0x405c25;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_110 = &local_38;
  uStack_114 = 2;
  pwStack_11c = L"삅ཽ䁪䁨䁁匀ｐ逕䃡謀책喍勠譐謈￘ꂑ";
  piStack_118 = piVar5;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x40))();
  if ((int)puVar6 < 0) {
    pwStack_11c = (wchar_t *)0x40;
    piStack_120 = (int *)&DAT_00404140;
    pwStack_12c = (wchar_t *)0x405c46;
    pwStack_128 = (wchar_t *)puVar6;
    pwStack_124 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = local_38;
  pwStack_11c = local_2c + 4;
  piStack_120 = local_38;
  pwStack_124 = L"삅ችꁨ";
  iVar7 = (**(code **)(*local_38 + 0xa0))();
  if (iVar7 < 0) {
    pwStack_124 = (wchar_t *)0xa0;
    pwStack_128 = L"仡㎭暙ᇏಷꨀ怀鏓\x14";
    pwStack_12c = (wchar_t *)piVar5;
    ppiStack_134 = (int **)0x405c6e;
    pwStack_130 = (wchar_t *)iVar7;
    __vbaHresultCheckObj();
  }
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  pwStack_124 = (wchar_t *)0x405c7d;
  __vbaStrMove();
  pwStack_124 = (wchar_t *)0x405c8b;
  __vbaStrCopy();
  pwStack_124 = local_2c;
  pwStack_128 = local_2c + 2;
  pwStack_12c = param_1 + 0x1c;
  pwStack_130 = param_1;
  ppiStack_134 = (int **)0x405c9e;
  ppiStack_140 = (int **)(*pcVar2)();
  if ((int)ppiStack_140 < 0) {
    ppiStack_134 = (int **)0x70c;
    pwStack_138 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_13c = param_1;
    uStack_144 = 0x405cb4;
    __vbaHresultCheckObj();
  }
  ppiStack_134 = (int **)local_2c;
  pwStack_138 = local_2c + 2;
  pwStack_13c = (wchar_t *)0x2;
  ppiStack_140 = (int **)0x405cc4;
  __vbaFreeStrList();
  ppiStack_134 = &local_38;
  pwStack_138 = local_34;
  pwStack_13c = (wchar_t *)0x2;
  ppiStack_140 = (int **)0x405cd7;
  __vbaFreeObjList();
  ppiStack_134 = (int **)param_1;
  pwStack_138 = (wchar_t *)0x405ce1;
  pwStack_138 = (wchar_t *)(*pcVar1)();
  pwStack_13c = local_34;
  ppiStack_140 = (int **)0x405cec;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_140 = &local_38;
  uStack_144 = 3;
  pwStack_14c = L"삅ཽ䁪䁨䁁匀ｐ逕䃡謀책喍勠譐謈￘ꂑ";
  piStack_148 = piVar5;
  puVar6 = (undefined *)(**(code **)(*piVar5 + 0x40))();
  if ((int)puVar6 < 0) {
    pwStack_14c = (wchar_t *)0x40;
    piStack_150 = (int *)&DAT_00404140;
    pwStack_15c = (wchar_t *)0x405d0d;
    pwStack_158 = (wchar_t *)puVar6;
    pwStack_154 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = local_38;
  pwStack_14c = local_2c + 4;
  piStack_150 = local_38;
  pwStack_154 = L"삅ችꁨ";
  iVar7 = (**(code **)(*local_38 + 0xa0))();
  if (iVar7 < 0) {
    pwStack_154 = (wchar_t *)0xa0;
    pwStack_158 = L"仡㎭暙ᇏಷꨀ怀鏓\x14";
    pwStack_15c = (wchar_t *)piVar5;
    ppiStack_164 = (int **)0x405d35;
    pwStack_160 = (wchar_t *)iVar7;
    __vbaHresultCheckObj();
  }
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  pwStack_154 = (wchar_t *)0x405d44;
  __vbaStrMove();
  pwStack_154 = (wchar_t *)0x405d52;
  __vbaStrCopy();
  pwStack_154 = local_2c;
  pwStack_158 = local_2c + 2;
  pwStack_15c = param_1 + 0x1c;
  pwStack_160 = param_1;
  ppiStack_164 = (int **)0x405d65;
  pwStack_170 = (wchar_t *)(*pcVar2)();
  if ((int)pwStack_170 < 0) {
    ppiStack_164 = (int **)0x70c;
    pwStack_168 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_16c = param_1;
    piStack_174 = (int *)0x405d7b;
    __vbaHresultCheckObj();
  }
  ppiStack_164 = (int **)local_2c;
  pwStack_168 = local_2c + 2;
  pwStack_16c = (wchar_t *)0x2;
  pwStack_170 = (wchar_t *)0x405d8b;
  __vbaFreeStrList();
  ppiStack_164 = &local_38;
  pwStack_168 = local_34;
  pwStack_16c = (wchar_t *)0x2;
  pwStack_170 = L"ڋ쒃嘌郿̈";
  __vbaFreeObjList();
  ppiStack_164 = (int **)param_1;
  pwStack_168 = L"赐큅ｐ鰕䃡謀跘\xe055卒஋釿¨";
  pwStack_168 = (wchar_t *)(**(code **)(*(int *)param_1 + 0x308))();
  pwStack_16c = local_34;
  pwStack_170 = (wchar_t *)0x405db5;
  piVar5 = (int *)__vbaObjSet();
  pwStack_170 = local_2c + 4;
  pwStack_178 = L"삅ችꡨ";
  piStack_174 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xa8))();
  if (iVar7 < 0) {
    pwStack_178 = (wchar_t *)0xa8;
    pwStack_17c = L"伉㎭暙ᇏಷꨀ怀鏓\x12";
    pwStack_188 = (wchar_t *)0x405dda;
    pwStack_184 = (wchar_t *)iVar7;
    pwStack_180 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_2c[4] = L'\0';
  local_2c[5] = L'\0';
  pwStack_178 = (wchar_t *)0x405de9;
  __vbaStrMove();
  pwStack_178 = (wchar_t *)0x405df7;
  __vbaStrCopy();
  pwStack_178 = local_2c;
  pwStack_17c = local_2c + 2;
  pwStack_180 = param_1 + 0x1c;
  pwStack_184 = param_1;
  pwStack_188 = (wchar_t *)0x405e0a;
  piStack_194 = (int *)(*pcVar2)();
  if ((int)piStack_194 < 0) {
    pwStack_188 = (wchar_t *)0x70c;
    pwStack_18c = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_190 = param_1;
    piStack_198 = (int *)0x405e20;
    __vbaHresultCheckObj();
  }
  pwStack_188 = local_2c;
  pwStack_18c = local_2c + 2;
  pwStack_190 = (wchar_t *)0x2;
  piStack_194 = (int *)0x405e30;
  __vbaFreeStrList();
  pwStack_188 = (wchar_t *)0x405e3c;
  __vbaFreeObj();
  pwStack_188 = param_1;
  pwStack_18c = L"䶍僐ｑ鰕䃡謀跘졅卐ᎋ鋿à";
  pwStack_18c = (wchar_t *)(**(code **)(*(int *)param_1 + 0x318))();
  pwStack_190 = local_34;
  piStack_194 = (int *)0x405e50;
  piVar5 = (int *)__vbaObjSet();
  piStack_194 = &local_3c;
  piStack_19c = (int *)0x405e5f;
  piStack_198 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_19c = (int *)0xe0;
    pwStack_1a0 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_1ac = (undefined *)0x405e75;
    pwStack_1a8 = (wchar_t *)iVar7;
    pwStack_1a4 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_19c = (int *)0x405e91;
  __vbaStrCopy();
  iVar7 = *(int *)param_1;
  piStack_19c = &local_40;
  pwStack_1a0 = local_2c + 4;
  pcVar1 = *(code **)(iVar7 + 0x704);
  pwStack_1a4 = param_1;
  pwStack_1a8 = (wchar_t *)0x405eaa;
  iVar8 = (*pcVar1)();
  if (iVar8 < 0) {
    pwStack_1a8 = (wchar_t *)0x704;
    puStack_1ac = &DAT_00403d84;
    pwStack_1b0 = param_1;
    piStack_1b8 = (int *)0x405ec0;
    piStack_1b4 = (int *)iVar8;
    __vbaHresultCheckObj();
  }
  pwStack_1a8 = L"䶍￐栕䃢嘀鏿̐";
  __vbaFreeStr();
  pwStack_1a8 = (wchar_t *)0x405ed2;
  __vbaFreeObj();
  pwStack_1a8 = param_1;
  puStack_1ac = (undefined *)0x405ed9;
  puStack_1ac = (undefined *)(**(code **)(iVar7 + 0x310))();
  pwStack_1b0 = local_34;
  piStack_1b4 = (int *)0x405ee4;
  piVar5 = (int *)__vbaObjSet();
  piStack_1b4 = &local_3c;
  piStack_1bc = (int *)0x405ef3;
  piStack_1b8 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_1bc = (int *)0xe0;
    pwStack_1c0 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_1cc = (undefined *)0x405f09;
    pwStack_1c8 = (wchar_t *)iVar7;
    pwStack_1c4 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_1bc = (int *)0x405f25;
  __vbaStrCopy();
  piStack_1bc = &local_40;
  pwStack_1c0 = local_2c + 4;
  pwStack_1c4 = param_1;
  pwStack_1c8 = (wchar_t *)0x405f34;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_1c8 = (wchar_t *)0x704;
    puStack_1cc = &DAT_00403d84;
    pwStack_1d0 = param_1;
    piStack_1d8 = (int *)0x405f4a;
    piStack_1d4 = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_1c8 = L"䶍￐栕䃢謀嘆郿̜";
  __vbaFreeStr();
  pwStack_1c8 = (wchar_t *)0x405f5c;
  __vbaFreeObj();
  pwStack_1c8 = param_1;
  puStack_1cc = (undefined *)0x405f65;
  puStack_1cc = (undefined *)(**(code **)(*(int *)param_1 + 0x31c))();
  pwStack_1d0 = local_34;
  piStack_1d4 = (int *)0x405f70;
  piVar5 = (int *)__vbaObjSet();
  piStack_1d4 = &local_3c;
  piStack_1dc = (int *)0x405f7f;
  piStack_1d8 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_1dc = (int *)0xe0;
    pwStack_1e0 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_1ec = (undefined *)0x405f95;
    pwStack_1e8 = (wchar_t *)iVar7;
    pwStack_1e4 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_1dc = (int *)0x405fb1;
  __vbaStrCopy();
  piStack_1dc = &local_40;
  pwStack_1e0 = local_2c + 4;
  pwStack_1e4 = param_1;
  pwStack_1e8 = (wchar_t *)0x405fc0;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_1e8 = (wchar_t *)0x704;
    puStack_1ec = &DAT_00403d84;
    pwStack_1f0 = param_1;
    piStack_1f8 = (int *)0x405fd6;
    piStack_1f4 = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_1e8 = L"䶍￐栕䃢謀嘆郿̔";
  __vbaFreeStr();
  pwStack_1e8 = (wchar_t *)0x405fe8;
  __vbaFreeObj();
  pwStack_1e8 = param_1;
  puStack_1ec = (undefined *)0x405ff1;
  puStack_1ec = (undefined *)(**(code **)(*(int *)param_1 + 0x314))();
  pwStack_1f0 = local_34;
  piStack_1f4 = (int *)0x405ffc;
  piVar5 = (int *)__vbaObjSet();
  piStack_1f4 = &local_3c;
  piStack_1fc = (int *)0x40600b;
  piStack_1f8 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_1fc = (int *)0xe0;
    pwStack_200 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_20c = (undefined *)0x406021;
    pwStack_208 = (wchar_t *)iVar7;
    pwStack_204 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_1fc = (int *)0x40603d;
  __vbaStrCopy();
  piStack_1fc = &local_40;
  pwStack_200 = local_2c + 4;
  pwStack_204 = param_1;
  pwStack_208 = (wchar_t *)0x40604c;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_208 = (wchar_t *)0x704;
    puStack_20c = &DAT_00403d84;
    pwStack_210 = param_1;
    piStack_218 = (int *)0x406062;
    piStack_214 = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_208 = L"䶍￐栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倐鋿̔";
  __vbaFreeStr();
  pwStack_208 = (wchar_t *)0x406074;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_208 = (wchar_t *)&DAT_0040b024;
    puStack_20c = &DAT_00402b70;
    pwStack_210 = L"⒡䂰謀倐鋿̔";
    __vbaNew2();
  }
  puStack_20c = (undefined *)0x40609b;
  pwStack_208 = DAT_0040b024;
  puStack_20c = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x314))();
  pwStack_210 = local_34;
  piStack_214 = (int *)0x4060a6;
  piVar5 = (int *)__vbaObjSet();
  piStack_214 = &local_3c;
  piStack_21c = (int *)0x4060b5;
  piStack_218 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_21c = (int *)0xe0;
    pwStack_220 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_22c = (undefined *)0x4060cb;
    pwStack_228 = (wchar_t *)iVar7;
    pwStack_224 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_21c = (int *)0x4060e7;
  __vbaStrCopy();
  piStack_21c = &local_40;
  pwStack_220 = local_2c + 4;
  pwStack_224 = param_1;
  pwStack_228 = (wchar_t *)0x4060f6;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_228 = (wchar_t *)0x704;
    puStack_22c = &DAT_00403d84;
    pwStack_230 = param_1;
    piStack_238 = (int *)0x40610c;
    piStack_234 = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_228 = L"䶍￐栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倈釿̐";
  __vbaFreeStr();
  pwStack_228 = (wchar_t *)0x40611e;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_228 = (wchar_t *)&DAT_0040b024;
    puStack_22c = &DAT_00402b70;
    pwStack_230 = L"⒡䂰謀倈釿̐";
    __vbaNew2();
  }
  puStack_22c = (undefined *)0x406145;
  pwStack_228 = DAT_0040b024;
  puStack_22c = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x310))();
  pwStack_230 = local_34;
  piStack_234 = (int *)0x406150;
  piVar5 = (int *)__vbaObjSet();
  piStack_234 = &local_3c;
  iStack_23c = 0x40615f;
  piStack_238 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    iStack_23c = 0xe0;
    pwStack_240 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    pwStack_24c = (wchar_t *)0x406175;
    pwStack_248 = (wchar_t *)iVar7;
    pwStack_244 = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  iStack_23c = local_3c;
  pwStack_240 = (wchar_t *)0x40617f;
  __vbaStrI2();
  pwStack_240 = L"䂺䁃贀\xe04dᗿ\xe22c@䖍跜\xe04d赐㡆偑ｖ碕\xffff藿緀栒܌";
  __vbaStrMove();
  pwStack_240 = L"䖍跜\xe04d赐㡆偑ｖ碕\xffff藿緀栒܌";
  __vbaStrCopy();
  pwStack_240 = local_2c + 2;
  pwStack_244 = local_2c + 4;
  pwStack_248 = param_1 + 0x1c;
  pwStack_24c = param_1;
  pwStack_250 = (wchar_t *)0x4061a7;
  piStack_25c = (int *)(*pcVar2)();
  if ((int)piStack_25c < 0) {
    pwStack_250 = (wchar_t *)0x70c;
    pwStack_254 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
    pwStack_258 = param_1;
    piStack_260 = (int *)0x4061bd;
    __vbaHresultCheckObj();
  }
  pwStack_250 = local_2c + 2;
  pwStack_254 = local_2c + 4;
  pwStack_258 = (wchar_t *)0x2;
  piStack_25c = (int *)0x4061cd;
  __vbaFreeStrList();
  pwStack_250 = (wchar_t *)0x4061d9;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_250 = (wchar_t *)&DAT_0040b024;
    pwStack_254 = L"\x01\x03㮨@";
    pwStack_258 = L"⒡䂰謀倈釿̌";
    __vbaNew2();
  }
  pwStack_254 = L"喍僐ｒ鰕䃡謀跘졍卑΋郿à";
  pwStack_250 = DAT_0040b024;
  pwStack_254 = (wchar_t *)(**(code **)(*(int *)DAT_0040b024 + 0x30c))();
  pwStack_258 = local_34;
  piStack_25c = (int *)0x40620b;
  piVar5 = (int *)__vbaObjSet();
  piStack_25c = &local_3c;
  piStack_264 = (int *)0x40621a;
  piStack_260 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_264 = (int *)0xe0;
    pwStack_268 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_274 = (undefined *)0x406230;
    pwStack_270 = (wchar_t *)iVar7;
    pwStack_26c = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_264 = (int *)0x40624c;
  __vbaStrCopy();
  piStack_264 = &local_40;
  pwStack_268 = local_2c + 4;
  pwStack_26c = param_1;
  pwStack_270 = (wchar_t *)0x40625b;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_270 = (wchar_t *)0x704;
    puStack_274 = &DAT_00403d84;
    pwStack_278 = param_1;
    piStack_280 = (int *)0x406271;
    piStack_27c = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_270 = L"䶍￐栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倐鋿̄";
  __vbaFreeStr();
  pwStack_270 = (wchar_t *)0x406283;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_270 = (wchar_t *)&DAT_0040b024;
    puStack_274 = &DAT_00402b70;
    pwStack_278 = L"⒡䂰謀倐鋿̄";
    __vbaNew2();
  }
  puStack_274 = (undefined *)0x4062aa;
  pwStack_270 = DAT_0040b024;
  puStack_274 = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x304))();
  pwStack_278 = local_34;
  piStack_27c = (int *)0x4062b5;
  piVar5 = (int *)__vbaObjSet();
  piStack_27c = &local_3c;
  piStack_284 = (int *)0x4062c4;
  piStack_280 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    piStack_284 = (int *)0xe0;
    pwStack_288 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    puStack_294 = (undefined *)0x4062da;
    pwStack_290 = (wchar_t *)iVar7;
    pwStack_28c = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  local_40 = -(uint)((short)local_3c != 0);
  piStack_284 = (int *)0x4062f6;
  __vbaStrCopy();
  piStack_284 = &local_40;
  pwStack_288 = local_2c + 4;
  pwStack_28c = param_1;
  pwStack_290 = (wchar_t *)0x406305;
  iVar7 = (*pcVar1)();
  if (iVar7 < 0) {
    pwStack_290 = (wchar_t *)0x704;
    puStack_294 = &DAT_00403d84;
    pwStack_298 = param_1;
    piStack_2a0 = (int *)0x40631b;
    piStack_29c = (int *)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_290 = L"䶍￐栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倈釿̀";
  __vbaFreeStr();
  pwStack_290 = (wchar_t *)0x40632d;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_290 = (wchar_t *)&DAT_0040b024;
    puStack_294 = &DAT_00402b70;
    pwStack_298 = L"⒡䂰謀倈釿̀";
    __vbaNew2();
  }
  puStack_294 = (undefined *)0x406354;
  pwStack_290 = DAT_0040b024;
  puStack_294 = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x300))();
  pwStack_298 = local_34;
  piStack_29c = (int *)0x40635f;
  piVar5 = (int *)__vbaObjSet();
  piStack_29c = &local_3c;
  pwStack_2a4 = L"삅ች\xe068";
  piStack_2a0 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe0))();
  if (iVar7 < 0) {
    pwStack_2a4 = (wchar_t *)0xe0;
    pwStack_2a8 = L"仹㎭暙ᇏಷꨀ怀鏓\x16";
    pwStack_2b4 = (wchar_t *)0x406384;
    pwStack_2b0 = (wchar_t *)iVar7;
    pwStack_2ac = (wchar_t *)piVar5;
    __vbaHresultCheckObj();
  }
  bVar16 = (short)local_3c == 0;
  pwStack_2a4 = (wchar_t *)0x406398;
  __vbaFreeObj();
  if (bVar16) {
    pwStack_2a4 = L"鲺䁃贀\xe04d폿喍跜\xe045偒䚍倸ｖ碕\xffff藿緀栒܌";
    __vbaStrCopy();
    pwStack_2a4 = L"喍跜\xe045偒䚍倸ｖ碕\xffff藿緀栒܌";
    __vbaStrCopy();
    pwStack_2a4 = local_2c + 2;
    pwStack_2a8 = local_2c + 4;
    pwStack_2ac = param_1 + 0x1c;
    pwStack_2b0 = param_1;
    pwStack_2b4 = L"삅ች౨\a栀㶄@偖ᗿ\xe190@䶍跜\xe055剑ɪᗿ\xe230@쒃\xe90c¹";
    pwStack_2c0 = (wchar_t *)(*pcVar2)();
    if ((int)pwStack_2c0 < 0) {
      pwStack_2b4 = (wchar_t *)0x70c;
      pwStack_2b8 = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
      pwStack_2bc = param_1;
      pwStack_2c4 = L"䶍跜\xe055剑ɪᗿ\xe230@쒃\xe90c¹";
      __vbaHresultCheckObj();
    }
    pwStack_2b4 = local_2c + 2;
    pwStack_2b8 = local_2c + 4;
    pwStack_2bc = (wchar_t *)0x2;
    pwStack_2c0 = L"쒃\xe90c¹";
    __vbaFreeStrList();
  }
  else {
    if (DAT_0040b024 == (wchar_t *)0x0) {
      pwStack_2a4 = (wchar_t *)&DAT_0040b024;
      pwStack_2a8 = L"\x01\x03㮨@";
      pwStack_2ac = L"⒡䂰謀倈釿˼";
      __vbaNew2();
    }
    pwStack_2a8 = L"喍僐ｒ鰕䃡謀跘\xe04d卑΋郿\xa0";
    pwStack_2a4 = DAT_0040b024;
    pwStack_2a8 = (wchar_t *)(**(code **)(*(int *)DAT_0040b024 + 0x2fc))();
    pwStack_2ac = local_34;
    pwStack_2b0 = (wchar_t *)0x406427;
    piVar5 = (int *)__vbaObjSet();
    pwStack_2b0 = local_2c + 4;
    pwStack_2b8 = L"삅ችꁨ";
    pwStack_2b4 = (wchar_t *)piVar5;
    pwVar9 = (wchar_t *)(**(code **)(*piVar5 + 0xa0))();
    if ((int)pwVar9 < 0) {
      pwStack_2b8 = (wchar_t *)0xa0;
      pwStack_2bc = L"仡㎭暙ᇏಷꨀ怀鏓\x14";
      pwStack_2c8 = (wchar_t *)0x40644c;
      pwStack_2c4 = pwVar9;
      pwStack_2c0 = (wchar_t *)piVar5;
      __vbaHresultCheckObj();
    }
    local_2c[4] = L'\0';
    local_2c[5] = L'\0';
    pwStack_2b8 = (wchar_t *)0x40645b;
    __vbaStrMove();
    pwStack_2b8 = (wchar_t *)0x406469;
    __vbaStrCopy();
    pwStack_2b8 = local_2c;
    pwStack_2bc = local_2c + 2;
    pwStack_2c0 = param_1 + 0x1c;
    pwStack_2c4 = param_1;
    pwStack_2c8 = (wchar_t *)0x40647c;
    pwStack_2d4 = (wchar_t *)(*pcVar2)();
    if ((int)pwStack_2d4 < 0) {
      pwStack_2c8 = (wchar_t *)0x70c;
      pwStack_2cc = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
      pwStack_2d0 = param_1;
      pwStack_2d8 = (wchar_t *)0x406492;
      __vbaHresultCheckObj();
    }
    pwStack_2c8 = local_2c;
    pwStack_2cc = local_2c + 2;
    pwStack_2d0 = (wchar_t *)0x2;
    pwStack_2d4 = (wchar_t *)0x4064a2;
    __vbaFreeStrList();
    pwStack_2c8 = (wchar_t *)0x4064ae;
    __vbaFreeObj();
  }
  if (DAT_0040b038 == (wchar_t *)0x0) {
    pwStack_2b4 = (wchar_t *)&DAT_0040b038;
    pwStack_2b8 = L"\x01\x01㮨@";
    pwStack_2bc = L"㢡䂰謀倈釿̌";
    __vbaNew2();
  }
  pwStack_2b8 = L"喍僐ｒ鰕䃡謀跘졍卑΋郿Ø";
  pwStack_2b4 = DAT_0040b038;
  pwStack_2b8 = (wchar_t *)(**(code **)(*(int *)DAT_0040b038 + 0x30c))();
  pwStack_2bc = local_34;
  pwStack_2c0 = (wchar_t *)0x4064e0;
  pwVar9 = (wchar_t *)__vbaObjSet();
  pwStack_2c0 = (wchar_t *)&local_3c;
  pwStack_2c8 = (wchar_t *)0x4064ef;
  pwStack_2c4 = pwVar9;
  pwVar10 = (wchar_t *)(**(code **)(*(int *)pwVar9 + 0xd8))();
  if ((int)pwVar10 < 0) {
    pwStack_2c8 = (wchar_t *)0xd8;
    pwStack_2cc = L"休㎭暙ᇏಷꨀ怀鏓\x10";
    pwStack_2d8 = L"喋跈큍喉잨\xe445\x01";
    pwStack_2d4 = pwVar10;
    pwStack_2d0 = pwVar9;
    __vbaHresultCheckObj();
  }
  iVar7 = local_3c;
  local_20 = 1;
  pwStack_2c8 = L"警ꡅ㥦\xe445輏ħ";
  __vbaFreeObj();
  while( true ) {
    local_5c = (short)iVar7;
    if (local_5c < (short)local_20) {
      pwStack_2c8 = L"䖋倈ࢋ凿謈\xec4d䖋忼摞ඉ";
                    /* WARNING: Could not recover jumptable at 0x00406689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      __vbaFreeStr();
      return;
    }
    if (DAT_0040b038 == (wchar_t *)0x0) {
      pwStack_2c8 = (wchar_t *)&DAT_0040b038;
      pwStack_2cc = L"\x01\x01㮨@";
      pwStack_2d0 = L"㢡䂰謀倈釿̌";
      __vbaNew2();
    }
    pwStack_2cc = L"喍僐ｒ鰕䃡昀喋诤跘\xe04d䩦΋ད䂀\x01刀ｓ\xe890";
    pwStack_2c8 = DAT_0040b038;
    pwStack_2cc = (wchar_t *)(**(code **)(*(int *)DAT_0040b038 + 0x30c))();
    pwStack_2d0 = local_34;
    pwStack_2d4 = (wchar_t *)0x40655b;
    pwVar9 = (wchar_t *)__vbaObjSet();
    pwStack_2c4 = local_2c + 4;
    pwStack_2c8 = (wchar_t *)CONCAT22(extraout_var,(short)local_20 + -1);
    if (SBORROW2((short)local_20,1)) break;
    pwStack_2d0 = L"삅ች\xe868";
    pwStack_2cc = pwVar9;
    pwVar10 = (wchar_t *)(**(code **)(*(int *)pwVar9 + 0xe8))();
    if ((int)pwVar10 < 0) {
      pwStack_2d0 = (wchar_t *)0xe8;
      pwStack_2d4 = L"休㎭暙ᇏಷꨀ怀鏓\x10";
      ppwStack_2e0 = (wchar_t **)0x40658d;
      pwStack_2dc = pwVar10;
      pwStack_2d8 = pwVar9;
      __vbaHresultCheckObj();
    }
    pwVar9 = (wchar_t *)0x0;
    local_2c[4] = L'\0';
    local_2c[5] = L'\0';
    pwStack_2d0 = L"䶍￐栕䃢謀\xe845ͪｐ䠕䃢謀跐푍\xd7ff䶋凨ᗿ\xe160@喋菨ۨ耏ã";
    __vbaStrMove();
    pwStack_2d0 = L"䖋櫨倃ᗿ\xe248@킋䶍ￔ诗\xe84dｑ怕䃡謀\xe855\xe883༆\xe380";
    __vbaFreeObj();
    pwStack_2d0 = (wchar_t *)0x3;
    pwStack_2d4 = local_1c;
    pwStack_2d8 = L"킋䶍ￔ诗\xe84dｑ怕䃡謀\xe855\xe883༆\xe380";
    Ordinal_616();
    pwStack_2d8 = L"䶋凨ᗿ\xe160@喋菨ۨ耏ã";
    __vbaStrMove();
    pwStack_2d8 = local_1c;
    pwStack_2dc = L"喋菨ۨ耏ã";
    iVar8 = __vbaLenBstr();
    pwStack_2c8 = (wchar_t *)(iVar8 + -6);
    if (SBORROW4(iVar8,6)) break;
    pwStack_2cc = local_1c;
    pwStack_2d0 = (wchar_t *)0x4065d4;
    Ordinal_618();
    pwStack_2d0 = (wchar_t *)0x4065db;
    __vbaStrMove();
    pwStack_2d0 = L"Message ";
    local_30 = 0;
    pwStack_2d4 = (wchar_t *)0x4065eb;
    pwStack_2d4 = (wchar_t *)__vbaStrMove();
    pwStack_2d8 = (wchar_t *)0x4065f2;
    __vbaStrCat();
    pwStack_2d8 = (wchar_t *)0x4065f9;
    __vbaStrMove();
    pwStack_2d8 = local_2c;
    pwStack_2dc = local_2c + 2;
    ppwStack_2e0 = (wchar_t **)(param_1 + 0x1c);
    ppwStack_2e4 = (wchar_t **)param_1;
    puStack_2e8 = (undefined4 *)0x40660c;
    pwStack_2f4 = (wchar_t *)(*pcVar2)();
    if ((int)pwStack_2f4 < 0) {
      puStack_2e8 = (undefined4 *)0x70c;
      pwStack_2ec = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
      pwStack_2f0 = param_1;
      aiStack_2fc[1] = 0x406622;
      __vbaHresultCheckObj();
    }
    puStack_2e8 = &local_30;
    pwStack_2ec = local_2c;
    pwStack_2f0 = local_2c + 2;
    pwStack_2f4 = local_2c + 4;
    aiStack_2fc[1] = 4;
    aiStack_2fc[0] = 0x40663a;
    __vbaFreeStrList();
    if (SCARRY2((short)local_20,1)) break;
    local_20 = (uint)(ushort)((short)local_20 + 1);
  }
  pwStack_2c8 = L"邐邐邐邐邐喐\xec8b\xec83栌ᅦ@ꅤ";
  __vbaErrorOverflow();
  pwVar10 = pwStack_2c0;
  pwStack_2d8 = 
  L"◿\xe1f4@◿\xe208@◿\xe1a8@◿\xe194@◿\xe224@◿\xe174@◿\xe238@◿\xe1ac@◿\xe234@◿\xe228@◿\xe200@◿\xe1d8@◿\xe1fc@◿\xe180@◿\xe158@◿\xe24c@◿\xe154@◿\xe264@◿\xe210@◿\xe1bc@◿\xe1ec@◿\xe260@◿\xe258@◿\xe1d4@◿\xe1a4@◿\xe1e0@◿\xe168@◿\xe164@◿\xe25c@◿\xe198@◿\xe1b0@◿\xe220@◿\xe1e8@◿\xe244@◿\xe1a0@◿\xe170@◿\xe1d0@◿\xe15c@◿\xe1c0@◿\xe17c@◿\xe188@◿\xe1f8@◿\xe18c@◿\xe240@◿\xe1dc@◿\xe1cc@◿\xe16c@◿\xe1b4@◿\xe20c@◿\xe204@◿\xe214@◿\xe184@◿\xe160@◿\xe254@◿\xe248@◿\xe150@◿\xe21c@◿\xe26c@◿\xe268@◿\xe178@◿\xe230@◿\xe22c@◿\xe190@◿\xe19c@◿\xe250@◿\xe218@◿\xe270@◿\xe1b8@◿\xe1f0@◿\xe1c8@◿\xe1e4@◿\xe23c@"
  ;
  pwStack_2dc = (wchar_t *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &pwStack_2dc;
  pwStack_388 = param_1;
  pwStack_2d4 = (wchar_t *)&pcStack_38c;
  pcStack_38c = pcVar4;
  iVar7 = *(int *)pwStack_2c0;
  pwStack_2d0 = L"\a\b猯@獼@猶@\x0f\b瓐@甊@瓗@\a\b痜@痭@痣@\a\b瞤@矈@瞫@\x05\b磨@";
  piStack_390 = (int *)pwStack_2c0;
  pwStack_2cc = (wchar_t *)0x0;
  piStack_394 = (int *)0x406700;
  pwStack_384 = pwVar9;
  iStack_368 = iVar7;
  pwStack_2c8 = local_2c + 0x14;
  (**(code **)(iVar7 + 4))();
  pcStack_36c = *(code **)(iVar7 + 0x30c);
  piStack_394 = (int *)pwVar10;
  ppwStack_2e4 = (wchar_t **)0x0;
  puStack_2e8 = (undefined4 *)0x0;
  pwStack_2ec = (wchar_t *)0x0;
  pwStack_2f0 = (wchar_t *)0x0;
  pwStack_2f4 = (wchar_t *)0x0;
  aiStack_2fc[1] = 0;
  aiStack_2fc[0] = 0;
  piStack_300 = (int *)0x0;
  apwStack_310[0] = (wchar_t *)0x0;
  aiStack_320[0] = 0;
  uStack_330 = 0;
  uStack_334 = 0;
  puStack_338 = (undefined4 *)0x0;
  uStack_398 = 0x406736;
  uStack_398 = (*pcStack_36c)();
  piStack_39c = aiStack_2fc;
  ppiStack_3a0 = (int **)0x406741;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_3a0 = &piStack_300;
  uStack_3a4 = 0;
  ppwStack_3ac = (wchar_t **)0x40674e;
  piStack_3a8 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0x40))();
  if (iVar7 < 0) {
    ppwStack_3ac = (wchar_t **)0x40;
    ppwStack_3b0 = (wchar_t **)&DAT_00404140;
    piStack_3bc = (int *)0x406761;
    piStack_3b8 = (int *)iVar7;
    ppuStack_3b4 = (undefined4 **)piVar5;
    __vbaHresultCheckObj();
  }
  piStack_348 = piStack_300;
  ppwStack_3ac = (wchar_t **)0x406777;
  __vbaStrCopy();
  ppwStack_3ac = (wchar_t **)0x406781;
  __vbaStrCopy();
  ppwStack_3ac = &pwStack_2f0;
  ppwStack_3b0 = &pwStack_2ec;
  pcStack_370 = *(code **)(iStack_368 + 0x700);
  ppuStack_3b4 = &puStack_2e8;
  piStack_3b8 = (int *)((int)pwVar10 + 0x38);
  piStack_3bc = (int *)pwVar10;
  pwStack_3c0 = (wchar_t *)0x4067a6;
  iVar7 = (*pcStack_370)();
  if (iVar7 < 0) {
    pwStack_3c0 = (wchar_t *)0x700;
    piStack_3c4 = (int *)&DAT_00403d84;
    ppwStack_3c8 = (wchar_t **)pwVar10;
    ppuStack_3d0 = (undefined4 **)0x4067bc;
    ppwStack_3cc = (wchar_t **)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_3c0 = pwStack_2f0;
  piStack_3c4 = piStack_348;
  ppwStack_3c8 = (wchar_t **)0x4067cc;
  ppiStack_3d4 = (int **)(**(code **)(*piStack_348 + 0xa4))();
  if ((int)ppiStack_3d4 < 0) {
    ppwStack_3c8 = (wchar_t **)0xa4;
    ppwStack_3cc = (wchar_t **)&DAT_00404150;
    ppuStack_3d0 = (undefined4 **)piStack_348;
    uStack_3d8 = 0x4067e5;
    __vbaHresultCheckObj();
  }
  ppwStack_3c8 = &pwStack_2f0;
  ppwStack_3cc = &pwStack_2ec;
  ppuStack_3d0 = &puStack_2e8;
  ppiStack_3d4 = (int **)0x3;
  uStack_3d8 = 0x4067f9;
  __vbaFreeStrList();
  ppwStack_3c8 = (wchar_t **)&piStack_300;
  ppwStack_3cc = (wchar_t **)aiStack_2fc;
  ppuStack_3d0 = (undefined4 **)0x2;
  ppiStack_3d4 = (int **)0x40680c;
  __vbaFreeObjList();
  ppwStack_3c8 = (wchar_t **)pwVar10;
  ppwStack_3cc = (wchar_t **)0x406816;
  ppwStack_3cc = (wchar_t **)(*pcStack_36c)();
  ppuStack_3d0 = (undefined4 **)aiStack_2fc;
  ppiStack_3d4 = (int **)0x406821;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_3d4 = &piStack_300;
  uStack_3d8 = 1;
  ppwStack_3e0 = (wchar_t **)0x40682f;
  piStack_3dc = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0x40))();
  if (iVar7 < 0) {
    ppwStack_3e0 = (wchar_t **)0x40;
    ppwStack_3e4 = (wchar_t **)&DAT_00404140;
    piStack_3f0 = (int *)0x406842;
    piStack_3ec = (int *)iVar7;
    ppuStack_3e8 = (undefined4 **)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = piStack_300;
  ppwStack_3e0 = (wchar_t **)0x40684f;
  __vbaStrCopy();
  ppwStack_3e0 = (wchar_t **)0x406859;
  __vbaStrCopy();
  ppwStack_3e0 = &pwStack_2f0;
  ppwStack_3e4 = &pwStack_2ec;
  ppuStack_3e8 = &puStack_2e8;
  piStack_3ec = (int *)((int)pwVar10 + 0x38);
  piStack_3f0 = (int *)pwVar10;
  pwStack_3f4 = L"삅ችh\a栀㶄@偖ᗿ\xe190@喋诘刋ｓ꒑";
  iVar7 = (*pcStack_370)();
  if (iVar7 < 0) {
    pwStack_3f4 = (wchar_t *)0x700;
    piStack_3f8 = (int *)&DAT_00403d84;
    ppwStack_3fc = (wchar_t **)pwVar10;
    ppuStack_404 = (undefined4 **)0x406886;
    ppwStack_400 = (wchar_t **)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_3f4 = pwStack_2f0;
  piStack_3f8 = piVar5;
  ppwStack_3fc = (wchar_t **)0x406893;
  ppiStack_408 = (int **)(**(code **)(*piVar5 + 0xa4))();
  if ((int)ppiStack_408 < 0) {
    ppwStack_3fc = (wchar_t **)0xa4;
    ppwStack_400 = (wchar_t **)&DAT_00404150;
    ppuStack_404 = (undefined4 **)piVar5;
    uStack_40c = 0x4068a9;
    __vbaHresultCheckObj();
  }
  ppwStack_3fc = &pwStack_2f0;
  ppwStack_400 = &pwStack_2ec;
  ppuStack_404 = &puStack_2e8;
  ppiStack_408 = (int **)0x3;
  uStack_40c = 0x4068bd;
  __vbaFreeStrList();
  ppwStack_3fc = (wchar_t **)&piStack_300;
  ppwStack_400 = (wchar_t **)aiStack_2fc;
  ppuStack_404 = (undefined4 **)0x2;
  ppiStack_408 = (int **)0x4068d0;
  __vbaFreeObjList();
  ppwStack_3fc = (wchar_t **)pwVar10;
  ppwStack_400 = (wchar_t **)0x4068da;
  ppwStack_400 = (wchar_t **)(*pcStack_36c)();
  ppuStack_404 = (undefined4 **)aiStack_2fc;
  ppiStack_408 = (int **)0x4068e5;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_408 = &piStack_300;
  uStack_40c = 2;
  ppwStack_414 = (wchar_t **)0x4068f3;
  piStack_410 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0x40))();
  if (iVar7 < 0) {
    ppwStack_414 = (wchar_t **)0x40;
    ppwStack_418 = (wchar_t **)&DAT_00404140;
    piStack_424 = (int *)0x406906;
    piStack_420 = (int *)iVar7;
    ppuStack_41c = (undefined4 **)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = piStack_300;
  ppwStack_414 = (wchar_t **)0x406913;
  __vbaStrCopy();
  ppwStack_414 = (wchar_t **)0x40691d;
  __vbaStrCopy();
  ppwStack_414 = &pwStack_2f0;
  ppwStack_418 = &pwStack_2ec;
  ppuStack_41c = &puStack_2e8;
  piStack_420 = (int *)((int)pwVar10 + 0x38);
  piStack_424 = (int *)pwVar10;
  pwStack_428 = L"삅ችh\a栀㶄@偖ᗿ\xe190@䖋诘倓ｓ꒒";
  iVar7 = (*pcStack_370)();
  if (iVar7 < 0) {
    pwStack_428 = (wchar_t *)0x700;
    piStack_42c = (int *)&DAT_00403d84;
    ppwStack_430 = (wchar_t **)pwVar10;
    ppuStack_438 = (undefined4 **)0x40694a;
    ppwStack_434 = (wchar_t **)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_428 = pwStack_2f0;
  piStack_42c = piVar5;
  ppwStack_430 = (wchar_t **)0x406957;
  ppiStack_43c = (int **)(**(code **)(*piVar5 + 0xa4))();
  if ((int)ppiStack_43c < 0) {
    ppwStack_430 = (wchar_t **)0xa4;
    ppwStack_434 = (wchar_t **)&DAT_00404150;
    ppuStack_438 = (undefined4 **)piVar5;
    uStack_440 = 0x40696d;
    __vbaHresultCheckObj();
  }
  ppwStack_430 = &pwStack_2f0;
  ppwStack_434 = &pwStack_2ec;
  ppuStack_438 = &puStack_2e8;
  ppiStack_43c = (int **)0x3;
  uStack_440 = 0x406981;
  __vbaFreeStrList();
  ppwStack_430 = (wchar_t **)&piStack_300;
  ppwStack_434 = (wchar_t **)aiStack_2fc;
  ppuStack_438 = (undefined4 **)0x2;
  ppiStack_43c = (int **)0x406994;
  __vbaFreeObjList();
  ppwStack_430 = (wchar_t **)pwVar10;
  ppwStack_434 = (wchar_t **)0x40699e;
  ppwStack_434 = (wchar_t **)(*pcStack_36c)();
  ppuStack_438 = (undefined4 **)aiStack_2fc;
  ppiStack_43c = (int **)0x4069a9;
  piVar5 = (int *)__vbaObjSet();
  ppiStack_43c = &piStack_300;
  uStack_440 = 3;
  ppwStack_448 = (wchar_t **)0x4069b7;
  piStack_444 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0x40))();
  if (iVar7 < 0) {
    ppwStack_448 = (wchar_t **)0x40;
    ppwStack_44c = (wchar_t **)&DAT_00404140;
    piStack_458 = (int *)0x4069ca;
    piStack_454 = (int *)iVar7;
    ppuStack_450 = (undefined4 **)piVar5;
    __vbaHresultCheckObj();
  }
  piVar5 = piStack_300;
  ppwStack_448 = (wchar_t **)0x4069d7;
  __vbaStrCopy();
  ppwStack_448 = (wchar_t **)0x4069e1;
  __vbaStrCopy();
  ppwStack_448 = &pwStack_2f0;
  ppwStack_44c = &pwStack_2ec;
  ppuStack_450 = &puStack_2e8;
  piStack_454 = (int *)((int)pwVar10 + 0x38);
  piStack_458 = (int *)pwVar10;
  pwStack_45c = L"삅ችh\a栀㶄@偖ᗿ\xe190@䶋诘儃ｓ꒐";
  iVar7 = (*pcStack_370)();
  if (iVar7 < 0) {
    pwStack_45c = (wchar_t *)0x700;
    piStack_460 = (int *)&DAT_00403d84;
    ppwStack_464 = (wchar_t **)pwVar10;
    ppuStack_46c = (undefined4 **)0x406a0e;
    ppwStack_468 = (wchar_t **)iVar7;
    __vbaHresultCheckObj();
  }
  pwStack_45c = pwStack_2f0;
  piStack_460 = piVar5;
  ppwStack_464 = (wchar_t **)0x406a1b;
  ppwStack_470 = (wchar_t **)(**(code **)(*piVar5 + 0xa4))();
  if ((int)ppwStack_470 < 0) {
    ppwStack_464 = (wchar_t **)0xa4;
    ppwStack_468 = (wchar_t **)&DAT_00404150;
    ppuStack_46c = (undefined4 **)piVar5;
    ppwStack_474 = (wchar_t **)0x406a31;
    __vbaHresultCheckObj();
  }
  ppwStack_464 = &pwStack_2f0;
  ppwStack_468 = &pwStack_2ec;
  ppuStack_46c = &puStack_2e8;
  ppwStack_470 = (wchar_t **)0x3;
  ppwStack_474 = (wchar_t **)0x406a45;
  __vbaFreeStrList();
  ppwStack_464 = (wchar_t **)&piStack_300;
  ppwStack_468 = (wchar_t **)aiStack_2fc;
  ppuStack_46c = (undefined4 **)0x2;
  ppwStack_470 = (wchar_t **)0x406a58;
  __vbaFreeObjList();
  iVar7 = iStack_368;
  ppwStack_464 = (wchar_t **)pwVar10;
  ppwStack_468 = (wchar_t **)0x406a68;
  ppwStack_468 = (wchar_t **)(**(code **)(iStack_368 + 0x308))();
  ppuStack_46c = (undefined4 **)aiStack_2fc;
  ppwStack_470 = (wchar_t **)0x406a73;
  ppuStack_340 = (undefined4 **)__vbaObjSet();
  ppwStack_470 = (wchar_t **)0x406a80;
  __vbaStrCopy();
  ppwStack_470 = (wchar_t **)0x406a8a;
  __vbaStrCopy();
  ppwStack_470 = &pwStack_2f0;
  ppwStack_474 = &pwStack_2ec;
  ppuStack_478 = &puStack_2e8;
  piStack_47c = (int *)((int)pwVar10 + 0x38);
  piStack_480 = (int *)pwVar10;
  pwStack_484 = (wchar_t *)0x406aa1;
  iVar8 = (*pcStack_370)();
  if (iVar8 < 0) {
    pwStack_484 = (wchar_t *)0x700;
    piStack_488 = (int *)&DAT_00403d84;
    ppwStack_48c = (wchar_t **)pwVar10;
    ppuStack_494 = (undefined4 **)0x406ab7;
    ppwStack_490 = (wchar_t **)iVar8;
    __vbaHresultCheckObj();
  }
  pwStack_484 = pwStack_2f0;
  piStack_488 = (int *)ppuStack_340;
  ppwStack_48c = (wchar_t **)0x406ac7;
  ppuStack_498 = (undefined4 **)(**(code **)((int)*ppuStack_340 + 0xac))();
  if ((int)ppuStack_498 < 0) {
    ppwStack_48c = (wchar_t **)0xac;
    ppwStack_490 = (wchar_t **)&DAT_004041d4;
    ppuStack_494 = ppuStack_340;
    puStack_49c = (undefined4 *)0x406ae0;
    __vbaHresultCheckObj();
  }
  ppwStack_48c = &pwStack_2f0;
  ppwStack_490 = &pwStack_2ec;
  ppuStack_494 = &puStack_2e8;
  ppuStack_498 = (undefined4 **)0x3;
  puStack_49c = (undefined4 *)0x406af4;
  __vbaFreeStrList();
  ppwStack_48c = (wchar_t **)0x406b00;
  __vbaFreeObj();
  ppwStack_48c = (wchar_t **)pwVar10;
  ppwStack_490 = (wchar_t **)0x406b07;
  ppwStack_490 = (wchar_t **)(**(code **)(iVar7 + 0x318))();
  ppuStack_494 = (undefined4 **)aiStack_2fc;
  ppuStack_498 = (undefined4 **)0x406b12;
  ppuStack_340 = (undefined4 **)__vbaObjSet();
  uStack_334 = 0;
  ppuStack_498 = (undefined4 **)0x406b26;
  __vbaStrCopy();
  pcStack_374 = *(code **)(iVar7 + 0x708);
  ppuStack_498 = &puStack_338;
  puStack_49c = &uStack_334;
  ppuStack_4a0 = &puStack_2e8;
  piStack_4a4 = (int *)pwVar10;
  puStack_4a8 = (undefined4 *)0x406b41;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_4a8 = (undefined4 *)0x708;
    piStack_4ac = (int *)&DAT_00403d84;
    piStack_4b0 = (int *)pwVar10;
    piStack_4b8 = (int *)0x406b57;
    puStack_4b4 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_4a8 = puStack_338;
  piStack_4ac = (int *)ppuStack_340;
  piStack_4b0 = (int *)0x406b67;
  iVar8 = (**(code **)((int)*ppuStack_340 + 0xe4))();
  if (iVar8 < 0) {
    piStack_4b0 = (int *)0xe4;
    puStack_4b4 = &DAT_004041fc;
    piStack_4b8 = (int *)ppuStack_340;
    puStack_4c0 = (undefined4 *)0x406b80;
    ppuStack_4bc = (undefined4 **)iVar8;
    __vbaHresultCheckObj();
  }
  piStack_4b0 = (int *)0x406b89;
  __vbaFreeStr();
  piStack_4b0 = (int *)0x406b92;
  __vbaFreeObj();
  piStack_4b0 = (int *)pwVar10;
  puStack_4b4 = (undefined *)0x406b99;
  puStack_4b4 = (undefined *)(**(code **)(iVar7 + 0x310))();
  piStack_4b8 = aiStack_2fc;
  ppuStack_4bc = (undefined4 **)0x406ba4;
  ppuStack_340 = (undefined4 **)__vbaObjSet();
  uStack_334 = 0xffffffff;
  ppuStack_4bc = (undefined4 **)0x406bb8;
  __vbaStrCopy();
  ppuStack_4bc = &puStack_338;
  puStack_4c0 = &uStack_334;
  ppuStack_4c4 = &puStack_2e8;
  piStack_4c8 = (int *)pwVar10;
  puStack_4cc = (undefined4 *)0x406bcb;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_4cc = (undefined4 *)0x708;
    piStack_4d0 = (int *)&DAT_00403d84;
    piStack_4d4 = (int *)pwVar10;
    piStack_4dc = (int *)0x406be1;
    puStack_4d8 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_4cc = puStack_338;
  piStack_4d0 = (int *)ppuStack_340;
  piStack_4d4 = (int *)0x406bf1;
  iVar8 = (**(code **)((int)*ppuStack_340 + 0xe4))();
  if (iVar8 < 0) {
    piStack_4d4 = (int *)0xe4;
    puStack_4d8 = &DAT_004041fc;
    piStack_4dc = (int *)ppuStack_340;
    puStack_4e4 = (undefined4 *)0x406c0a;
    ppuStack_4e0 = (undefined4 **)iVar8;
    __vbaHresultCheckObj();
  }
  piStack_4d4 = (int *)0x406c13;
  __vbaFreeStr();
  piStack_4d4 = (int *)0x406c1c;
  __vbaFreeObj();
  piStack_4d4 = (int *)pwVar10;
  puStack_4d8 = (undefined *)0x406c23;
  puStack_4d8 = (undefined *)(**(code **)(iVar7 + 0x31c))();
  piStack_4dc = aiStack_2fc;
  ppuStack_4e0 = (undefined4 **)0x406c2e;
  ppuStack_340 = (undefined4 **)__vbaObjSet();
  uStack_334 = 0xffffffff;
  ppuStack_4e0 = (undefined4 **)0x406c42;
  __vbaStrCopy();
  ppuStack_4e0 = &puStack_338;
  puStack_4e4 = &uStack_334;
  ppuStack_4e8 = &puStack_2e8;
  piStack_4ec = (int *)pwVar10;
  puStack_4f0 = (undefined4 *)0x406c55;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_4f0 = (undefined4 *)0x708;
    piStack_4f4 = (int *)&DAT_00403d84;
    piStack_4f8 = (int *)pwVar10;
    piStack_500 = (int *)0x406c6b;
    puStack_4fc = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_4f0 = puStack_338;
  piStack_4f4 = (int *)ppuStack_340;
  piStack_4f8 = (int *)0x406c7b;
  iVar8 = (**(code **)((int)*ppuStack_340 + 0xe4))();
  if (iVar8 < 0) {
    piStack_4f8 = (int *)0xe4;
    puStack_4fc = &DAT_004041fc;
    piStack_500 = (int *)ppuStack_340;
    puStack_508 = (undefined4 *)0x406c94;
    ppuStack_504 = (undefined4 **)iVar8;
    __vbaHresultCheckObj();
  }
  piStack_4f8 = (int *)0x406c9d;
  __vbaFreeStr();
  piStack_4f8 = (int *)0x406ca6;
  __vbaFreeObj();
  piStack_4f8 = (int *)pwVar10;
  puStack_4fc = (undefined *)0x406cad;
  puStack_4fc = (undefined *)(**(code **)(iVar7 + 0x314))();
  piStack_500 = aiStack_2fc;
  ppuStack_504 = (undefined4 **)0x406cb8;
  piVar5 = (int *)__vbaObjSet();
  uStack_334 = 0;
  ppuStack_504 = (undefined4 **)0x406ccb;
  __vbaStrCopy();
  ppuStack_504 = &puStack_338;
  puStack_508 = &uStack_334;
  ppuStack_50c = &puStack_2e8;
  piStack_510 = (int *)pwVar10;
  puStack_514 = (undefined4 *)0x406cde;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_514 = (undefined4 *)0x708;
    piStack_518 = (int *)&DAT_00403d84;
    pwStack_51c = pwVar10;
    piStack_524 = (int *)0x406cf4;
    puStack_520 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_514 = puStack_338;
  pwStack_51c = L"삅ች\xe468";
  piStack_518 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe4))();
  if (iVar7 < 0) {
    pwStack_51c = (wchar_t *)0xe4;
    puStack_520 = &DAT_004041fc;
    puStack_52c = (undefined4 *)0x406d17;
    ppuStack_528 = (undefined4 **)iVar7;
    piStack_524 = piVar5;
    __vbaHresultCheckObj();
  }
  pwStack_51c = L"䶍ￌ栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倐鋿̔";
  __vbaFreeStr();
  pwStack_51c = (wchar_t *)0x406d29;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_51c = (wchar_t *)&DAT_0040b024;
    puStack_520 = &DAT_00402b70;
    piStack_524 = (int *)0x406d42;
    __vbaNew2();
  }
  puStack_520 = (undefined *)0x406d50;
  pwStack_51c = DAT_0040b024;
  puStack_520 = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x314))();
  piStack_524 = aiStack_2fc;
  ppuStack_528 = (undefined4 **)0x406d5b;
  piVar5 = (int *)__vbaObjSet();
  uStack_334 = 0;
  ppuStack_528 = (undefined4 **)0x406d6e;
  __vbaStrCopy();
  ppuStack_528 = &puStack_338;
  puStack_52c = &uStack_334;
  ppuStack_530 = &puStack_2e8;
  piStack_534 = (int *)pwVar10;
  puStack_538 = (undefined4 *)0x406d81;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_538 = (undefined4 *)0x708;
    piStack_53c = (int *)&DAT_00403d84;
    pwStack_540 = pwVar10;
    piStack_548 = (int *)0x406d97;
    puStack_544 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_538 = puStack_338;
  pwStack_540 = L"삅ች\xe468";
  piStack_53c = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe4))();
  if (iVar7 < 0) {
    pwStack_540 = (wchar_t *)0xe4;
    puStack_544 = &DAT_004041fc;
    ppwStack_550 = (wchar_t **)0x406dba;
    ppwStack_54c = (wchar_t **)iVar7;
    piStack_548 = piVar5;
    __vbaHresultCheckObj();
  }
  pwStack_540 = L"䶍ￌ栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倈釿̐";
  __vbaFreeStr();
  pwStack_540 = (wchar_t *)0x406dcc;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_540 = (wchar_t *)&DAT_0040b024;
    puStack_544 = &DAT_00402b70;
    piStack_548 = (int *)0x406de5;
    __vbaNew2();
  }
  puStack_544 = (undefined *)0x406df3;
  pwStack_540 = DAT_0040b024;
  puStack_544 = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x310))();
  piStack_548 = aiStack_2fc;
  ppwStack_54c = (wchar_t **)0x406dfe;
  ppuVar11 = (undefined4 **)__vbaObjSet();
  ppwStack_54c = (wchar_t **)0x406e0d;
  ppuStack_340 = ppuVar11;
  __vbaStrCopy();
  ppwStack_54c = (wchar_t **)0x406e17;
  __vbaStrCopy();
  ppwStack_54c = &pwStack_2f0;
  ppwStack_550 = &pwStack_2ec;
  ppuStack_554 = &puStack_2e8;
  piStack_558 = (int *)((int)pwVar10 + 0x38);
  piStack_55c = (int *)pwVar10;
  pwStack_560 = 
  L"삅ችh\a栀㶄@偖ᗿ\xe190@䖋诘倛ᗿ\xe204@鶉ｐ\xffff嶋讈傍\xffff僿ｓ\xe491";
  iVar7 = (*pcStack_370)();
  if (iVar7 < 0) {
    pwStack_560 = (wchar_t *)0x700;
    puStack_564 = &DAT_00403d84;
    ppuStack_568 = (undefined4 **)pwVar10;
    ppwStack_570 = (wchar_t **)0x406e44;
    ppwStack_56c = (wchar_t **)iVar7;
    __vbaHresultCheckObj();
  }
  puVar3 = *ppuVar11;
  pwStack_560 = pwStack_2f0;
  puStack_564 = (undefined *)0x406e50;
  puStack_564 = (undefined *)__vbaI2Str();
  ppuVar11 = ppuStack_340;
  ppuStack_568 = ppuStack_340;
  ppwStack_56c = (wchar_t **)0x406e67;
  puStack_378 = puVar3;
  ppuStack_578 = (undefined4 **)(*(code *)puVar3[0x39])();
  if ((int)ppuStack_578 < 0) {
    ppwStack_56c = (wchar_t **)0xe4;
    ppwStack_570 = (wchar_t **)&DAT_004041fc;
    ppuStack_574 = ppuVar11;
    puStack_57c = (undefined4 *)0x406e7d;
    __vbaHresultCheckObj();
  }
  ppwStack_56c = &pwStack_2f0;
  ppwStack_570 = &pwStack_2ec;
  ppuStack_574 = &puStack_2e8;
  ppuStack_578 = (undefined4 **)0x3;
  puStack_57c = (undefined4 *)0x406e91;
  __vbaFreeStrList();
  ppwStack_56c = (wchar_t **)0x406e9d;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    ppwStack_56c = &DAT_0040b024;
    ppwStack_570 = (wchar_t **)&DAT_00402b70;
    ppuStack_574 = (undefined4 **)0x406eb6;
    __vbaNew2();
  }
  ppwStack_570 = (wchar_t **)0x406ec4;
  ppwStack_56c = (wchar_t **)DAT_0040b024;
  ppwStack_570 = (wchar_t **)(**(code **)(*(int *)DAT_0040b024 + 0x30c))();
  ppuStack_574 = (undefined4 **)aiStack_2fc;
  ppuStack_578 = (undefined4 **)0x406ecf;
  piVar5 = (int *)__vbaObjSet();
  uStack_334 = 0;
  ppuStack_578 = (undefined4 **)0x406ee2;
  __vbaStrCopy();
  ppuStack_578 = &puStack_338;
  puStack_57c = &uStack_334;
  ppuStack_580 = &puStack_2e8;
  piStack_584 = (int *)pwVar10;
  puStack_588 = (undefined4 *)0x406ef5;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_588 = (undefined4 *)0x708;
    piStack_58c = (int *)&DAT_00403d84;
    pwStack_590 = pwVar10;
    piStack_598 = (int *)0x406f0b;
    puStack_594 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_588 = puStack_338;
  pwStack_590 = L"삅ች\xe468";
  piStack_58c = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe4))();
  if (iVar7 < 0) {
    pwStack_590 = (wchar_t *)0xe4;
    puStack_594 = &DAT_004041fc;
    puStack_5a0 = (undefined4 *)0x406f2e;
    ppuStack_59c = (undefined4 **)iVar7;
    piStack_598 = piVar5;
    __vbaHresultCheckObj();
  }
  pwStack_590 = L"䶍ￌ栕䃢ꄀ뀤@삅ᕵ⑨䂰栀⭰@ᗿ\xe21c@⒡䂰謀倈釿̄";
  __vbaFreeStr();
  pwStack_590 = (wchar_t *)0x406f40;
  __vbaFreeObj();
  if (DAT_0040b024 == (wchar_t *)0x0) {
    pwStack_590 = (wchar_t *)&DAT_0040b024;
    puStack_594 = &DAT_00402b70;
    piStack_598 = (int *)0x406f59;
    __vbaNew2();
  }
  puStack_594 = (undefined *)0x406f67;
  pwStack_590 = DAT_0040b024;
  puStack_594 = (undefined *)(**(code **)(*(int *)DAT_0040b024 + 0x304))();
  piStack_598 = aiStack_2fc;
  ppuStack_59c = (undefined4 **)0x406f72;
  piVar5 = (int *)__vbaObjSet();
  uStack_334 = 0;
  ppuStack_59c = (undefined4 **)0x406f85;
  __vbaStrCopy();
  ppuStack_59c = &puStack_338;
  puStack_5a0 = &uStack_334;
  ppuStack_5a4 = &puStack_2e8;
  piStack_5a8 = (int *)pwVar10;
  puStack_5ac = (undefined4 *)0x406f98;
  puVar6 = (undefined *)(*pcStack_374)();
  if ((int)puVar6 < 0) {
    puStack_5ac = (undefined4 *)0x708;
    piStack_5b0 = (int *)&DAT_00403d84;
    pwStack_5b4 = pwVar10;
    piStack_5bc = (int *)0x406fae;
    puStack_5b8 = (undefined4 *)puVar6;
    __vbaHresultCheckObj();
  }
  puStack_5ac = puStack_338;
  pwStack_5b4 = L"삅ች\xe468";
  piStack_5b0 = piVar5;
  iVar7 = (**(code **)(*piVar5 + 0xe4))();
  if (iVar7 < 0) {
    pwStack_5b4 = (wchar_t *)0xe4;
    puStack_5b8 = (undefined4 *)&DAT_004041fc;
    pwStack_5c4 = 
    L"䶍￠氕䃢贀챍ᗿ\xe268@㢡䂰蔀痀栕뀸@걨䀢＀ᰕ䃢ꄀ뀸@ႋｐಒ\x03倀䖍僌ᗿ\xe19c@\xf88b譗／\xe891\x01蔀緀栒Ǩ"
    ;
    piStack_5c0 = (int *)iVar7;
    piStack_5bc = piVar5;
    __vbaHresultCheckObj();
  }
  pwStack_5b4 = L"䶍ￌ栕䃢ꄀ뀸@삅ᕵ㡨䂰栀⊬@ᗿ\xe21c@㢡䂰謀倐鋿̌";
  __vbaFreeStr();
  pwStack_5b4 = 
  L"㢡䂰蔀痀栕뀸@걨䀢＀ᰕ䃢ꄀ뀸@ႋｐಒ\x03倀䖍僌ᗿ\xe19c@\xf88b譗／\xe891\x01蔀緀栒Ǩ"
  ;
  __vbaFreeObj();
  if (DAT_0040b038 == (wchar_t *)0x0) {
    pwStack_5b4 = (wchar_t *)&DAT_0040b038;
    puStack_5b8 = (undefined4 *)&DAT_004022ac;
    piStack_5bc = (int *)0x406ffc;
    __vbaNew2();
  }
  puStack_5b8 = (undefined4 *)0x40700a;
  pwStack_5b4 = DAT_0040b038;
  puStack_5b8 = (undefined4 *)(**(code **)(*(int *)DAT_0040b038 + 0x30c))();
  piStack_5bc = aiStack_2fc;
  piStack_5c0 = (int *)0x407015;
  piVar5 = (int *)__vbaObjSet();
  pwStack_5c4 = L"삅ች\xe868\x01栀䑠@偗ᗿ\xe190@䶍ￌ栕䃢謀倽䃢묀Ǵ";
  piStack_5c0 = piVar5;
  pwVar9 = (wchar_t *)(**(code **)(*piVar5 + 0x1e8))();
  if ((int)pwVar9 < 0) {
    pwStack_5c4 = (wchar_t *)0x1e8;
    puStack_5c8 = &DAT_00404460;
    ppwStack_5d4 = (wchar_t **)0x407036;
    pwStack_5d0 = pwVar9;
    piStack_5cc = piVar5;
    __vbaHresultCheckObj();
  }
  pwStack_5c4 = L"㶋\xe250@\xf4bb\x01윀碅\xffffǿ";
  __vbaFreeObj();
  pcVar1 = __vbaStrMove_exref;
  uStack_350 = 1;
  ppwStack_2e0 = (wchar_t **)0x1f4;
  while( true ) {
    ppwVar15 = ppwStack_2e0;
    if (999 < (short)ppwStack_2e0) {
      pwStack_5c4 = L"䖋倈ࢋ凿謈\xec4d䖋忼摞ඉ";
                    /* WARNING: Could not recover jumptable at 0x0040737f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      __vbaFreeStr();
      return;
    }
    pwStack_5c4 = pwVar10;
    puStack_5c8 = (undefined *)0x407074;
    puStack_5c8 = (undefined *)(**(code **)(iStack_368 + 0x304))();
    piStack_5cc = aiStack_2fc;
    pwStack_5d0 = (wchar_t *)0x40707f;
    ppuStack_340 = (undefined4 **)__vbaObjSet();
    pwStack_5d0 = 
    L"瑨䁄匀ᗿ\xe150@킋䶍￠僗ᗿ\xe184@킋䶍ￜ跗푍喍凘䖍勜赐㡆噐闿ｘ\xffff삅ችh\a栀㶄@偖ᗿ\xe190@䖋跔롍喍冨읒푅"
    ;
    __vbaStrCopy();
    pwStack_5d0 = L"Message ";
    uStack_5d8 = 0x40709c;
    ppwStack_5d4 = ppwVar15;
    __vbaStrI2();
    uStack_5d8 = 0x4070a3;
    uStack_5d8 = __vbaStrMove();
    ppwStack_5dc = (wchar_t **)0x4070aa;
    __vbaStrCat();
    ppwStack_5dc = (wchar_t **)0x4070b1;
    __vbaStrMove();
    ppwStack_5dc = &pwStack_2f4;
    ppwStack_5e0 = &pwStack_2f0;
    ppwStack_5e4 = &pwStack_2ec;
    piStack_5e8 = (int *)((int)pwVar10 + 0x38);
    piStack_5ec = (int *)pwVar10;
    ppwStack_5f0 = (wchar_t **)0x4070c8;
    piVar5 = (int *)(*pcStack_370)();
    if ((int)piVar5 < 0) {
      ppwStack_5f0 = (wchar_t **)0x700;
      piStack_5f4 = (int *)&DAT_00403d84;
      piStack_5f8 = (int *)pwVar10;
      ppwStack_600 = (wchar_t **)0x4070de;
      ppwStack_5fc = (wchar_t **)piVar5;
      __vbaHresultCheckObj();
    }
    pwStack_308 = pwStack_2f4;
    ppwStack_5f0 = apwStack_310;
    piStack_5f4 = aiStack_320;
    pwStack_2f4 = (wchar_t *)0x0;
    apwStack_310[0] = (wchar_t *)0x8;
    piStack_5f8 = (int *)0x407100;
    Ordinal_520();
    piStack_5f8 = aiStack_320;
    ppwStack_5fc = (wchar_t **)(aiStack_2fc + 1);
    puVar3 = *ppuStack_340;
    ppwStack_600 = (wchar_t **)0x407113;
    ppwStack_600 = (wchar_t **)__vbaStrVarVal();
    ppuVar11 = ppuStack_340;
    ppwStack_604 = (wchar_t **)ppuStack_340;
    piStack_608 = (int *)0x40712a;
    puStack_37c = puVar3;
    iVar7 = (*(code *)puVar3[0x29])();
    if (iVar7 < 0) {
      piStack_608 = (int *)0xa4;
      ppwStack_60c = (wchar_t **)&DAT_00404150;
      __vbaHresultCheckObj(iVar7,ppuVar11);
    }
    piStack_608 = aiStack_2fc + 1;
    ppwStack_60c = &pwStack_2f0;
    __vbaFreeStrList(4,&puStack_2e8,&pwStack_2ec);
    piStack_608 = (int *)0x407164;
    __vbaFreeObj();
    piStack_608 = aiStack_320;
    ppwStack_60c = apwStack_310;
    __vbaFreeVarList(2);
    piStack_608 = (int *)pwVar10;
    ppwStack_60c = (wchar_t **)0x407184;
    ppwStack_60c = (wchar_t **)(**(code **)(iStack_368 + 0x304))();
    piVar5 = (int *)__vbaObjSet(aiStack_2fc);
    iVar7 = (**(code **)(*piVar5 + 0xa0))(piVar5,&puStack_2e8);
    if (iVar7 < 0) {
      __vbaHresultCheckObj(iVar7,piVar5,&DAT_00404150,0xa0);
    }
    puStack_2e8 = (undefined4 *)0x0;
    __vbaStrMove();
    __vbaFreeObj();
    iVar7 = __vbaStrCmp(L"__NONE",ppwStack_2e4);
    ppwVar15 = ppwStack_2e0;
    if (iVar7 == 0) {
      sVar14 = (short)ppwStack_2e0;
      if (sVar14 == 999) {
        __vbaStrCopy();
      }
      if (sVar14 == 0x3e6) {
        __vbaStrCopy();
      }
      if (sVar14 == 0x3e5) {
        __vbaStrCopy();
      }
    }
    iVar7 = __vbaStrCmp(L"__NONE",ppwStack_2e4);
    uVar13 = extraout_var_00;
    if (iVar7 != 0) {
      if (DAT_0040b038 == (wchar_t *)0x0) {
        pwStack_5c4 = (wchar_t *)&DAT_0040b038;
        puStack_5c8 = &DAT_004022ac;
        piStack_5cc = (int *)0x407251;
        __vbaNew2();
      }
      puStack_5c8 = (undefined *)0x40725f;
      pwStack_5c4 = DAT_0040b038;
      puStack_5c8 = (undefined *)(**(code **)(*(int *)DAT_0040b038 + 0x30c))();
      piStack_5cc = aiStack_2fc;
      pwStack_5d0 = L"ᢋ\xec83褐豅쒋઺";
      piStack_33c = (int *)__vbaObjSet();
      iVar7 = *piStack_33c;
      ppwStack_5dc = (wchar_t **)0xa;
      uStack_5d8 = uStack_32c;
      ppwStack_5e0 = ppwStack_2e0;
      ppwStack_5d4 = (wchar_t **)0x80020004;
      pwStack_5d0 = pwStack_324;
      ppwStack_5e4 = (wchar_t **)0x407299;
      __vbaStrI2();
      ppwStack_5e4 = (wchar_t **)0x4072a0;
      ppwStack_5e4 = (wchar_t **)__vbaStrMove();
      piStack_5e8 = (int *)&DAT_004045d4;
      piStack_5ec = (int *)0x4072ac;
      __vbaStrCat();
      piStack_5ec = (int *)0x4072b3;
      piStack_5ec = (int *)__vbaStrMove();
      ppwStack_5f0 = ppwStack_2e4;
      piStack_5f4 = (int *)0x4072be;
      __vbaStrCat();
      piStack_5f4 = (int *)0x4072c5;
      piStack_5f4 = (int *)__vbaStrMove();
      piVar5 = piStack_33c;
      piStack_5f8 = piStack_33c;
      ppwStack_5fc = (wchar_t **)0x4072dc;
      iStack_380 = iVar7;
      piStack_608 = (int *)(**(code **)(iVar7 + 0x1ec))();
      if ((int)piStack_608 < 0) {
        ppwStack_5fc = (wchar_t **)0x1ec;
        ppwStack_600 = (wchar_t **)&DAT_00404460;
        ppwStack_604 = (wchar_t **)piVar5;
        ppwStack_60c = (wchar_t **)0x4072f2;
        __vbaHresultCheckObj();
      }
      ppwStack_5fc = &pwStack_2f0;
      ppwStack_600 = &pwStack_2ec;
      ppwStack_604 = (wchar_t **)&puStack_2e8;
      piStack_608 = (int *)0x3;
      ppwStack_60c = (wchar_t **)0x407306;
      __vbaFreeStrList();
      ppwStack_5fc = (wchar_t **)0x407312;
      __vbaFreeObj();
      ppwVar15 = ppwStack_2e0;
      uVar13 = extraout_var_01;
    }
    if (SCARRY2((short)uStack_350,(short)ppwVar15)) break;
    ppwStack_2e0 = (wchar_t **)CONCAT22(uVar13,(short)uStack_350 + (short)ppwVar15);
  }
  pwStack_5c4 = L"邐邐喐\xec8b\xec83栌ᅦ@ꅤ";
  __vbaErrorOverflow();
  piVar5 = piStack_5bc;
  ppwStack_5d4 = (wchar_t **)&LAB_00401166;
  uStack_5d8 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_5d8;
  piStack_608 = (int *)pwVar10;
  pwStack_5d0 = (wchar_t *)&ppwStack_60c;
  ppwStack_60c = (wchar_t **)pcVar1;
  piStack_5cc = (int *)&DAT_00401020;
  puStack_5c8 = (undefined *)0x0;
  ppwStack_604 = ppwVar15;
  pwStack_5c4 = (wchar_t *)&pwStack_2c8;
  (**(code **)(*piStack_5bc + 4))(piStack_5bc);
  ppwStack_5e0 = (wchar_t **)0x0;
  ppwStack_5e4 = (wchar_t **)0x0;
  piStack_5e8 = (int *)0x0;
  piStack_5ec = (int *)0x0;
  ppwStack_5f0 = (wchar_t **)0x0;
  piStack_5f4 = (int *)0x0;
  piStack_5f8 = (int *)0x0;
  *puStack_5ac = 0;
  __vbaFixstrConstruct(100,&ppwStack_5dc);
  uVar12 = __vbaStrToAnsi(&piStack_5f8,piVar5[0xd]);
  uVar12 = __vbaStrToAnsi(&ppwStack_5f0,ppwStack_5dc,99,uVar12);
  uVar12 = __vbaStrToAnsi(&piStack_5ec,*piStack_5b0,uVar12);
  uVar12 = __vbaStrToAnsi(&piStack_5e8,*(int *)pwStack_5b4,uVar12);
  uVar12 = __vbaStrToAnsi(&ppwStack_5e4,*puStack_5b8,uVar12);
  FUN_00403f88();
  __vbaSetSystemError(uVar12);
  __vbaStrToUnicode(puStack_5b8,ppwStack_5e4);
  __vbaStrToUnicode(pwStack_5b4,piStack_5e8);
  __vbaStrToUnicode(piStack_5b0,piStack_5ec);
  uVar12 = __vbaStrToUnicode(&piStack_5f4,ppwStack_5f0);
  __vbaLsetFixstr(0,ppwStack_5dc,uVar12);
  __vbaStrToUnicode(piVar5 + 0xd,piStack_5f8);
  __vbaFreeStrList(6,&ppwStack_5e4,&piStack_5e8,&piStack_5ec,&ppwStack_5f0,&piStack_5f4,&piStack_5f8
                  );
  __vbaStrCopy();
                    /* WARNING: Could not recover jumptable at 0x0040750d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __vbaFreeStr();
  return;
}


/* FUN_004066c0 @ 004066c0 */

void FUN_004066c0(int *param_1)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  wchar_t *pwVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar10;
  short sVar11;
  undefined4 *unaff_FS_OFFSET;
  code *pcStack_348;
  int *piStack_344;
  int *piStack_340;
  int *piStack_33c;
  int *piStack_338;
  int *piStack_334;
  int *piStack_330;
  undefined4 *puStack_32c;
  int *piStack_328;
  int *piStack_324;
  int *piStack_320;
  int *piStack_31c;
  int *piStack_318;
  undefined4 uStack_314;
  int *piStack_310;
  wchar_t *pwStack_30c;
  int *piStack_308;
  undefined *puStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int *piStack_2f8;
  undefined4 *puStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  undefined4 *puStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 **ppuStack_2d8;
  int *piStack_2d4;
  undefined *puStack_2d0;
  int *piStack_2cc;
  int *piStack_2c8;
  undefined4 *puStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 **ppuStack_2b4;
  int *piStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  int *piStack_2a4;
  undefined *puStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  int *piStack_294;
  int *piStack_290;
  int *piStack_28c;
  int *piStack_288;
  int *piStack_284;
  undefined *puStack_280;
  int *piStack_27c;
  int *piStack_278;
  undefined4 *puStack_274;
  int *piStack_270;
  int *piStack_26c;
  undefined4 *puStack_268;
  undefined4 **ppuStack_264;
  int *piStack_260;
  undefined *puStack_25c;
  int *piStack_258;
  int *piStack_254;
  undefined4 *puStack_250;
  int *piStack_24c;
  int *piStack_248;
  undefined4 *puStack_244;
  undefined4 **ppuStack_240;
  int *piStack_23c;
  undefined *puStack_238;
  int *piStack_234;
  int *piStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined4 **ppuStack_21c;
  int *piStack_218;
  undefined *puStack_214;
  int *piStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  undefined4 **ppuStack_1f8;
  int *piStack_1f4;
  undefined *puStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined4 *puStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 **ppuStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int **ppiStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  int **ppiStack_178;
  int *piStack_174;
  int *piStack_170;
  int **ppiStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int **ppiStack_144;
  int *piStack_140;
  int *piStack_13c;
  int **ppiStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int **ppiStack_110;
  int *piStack_10c;
  int *piStack_108;
  int **ppiStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int **ppiStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  wchar_t *local_60;
  int local_5c [4];
  undefined4 local_4c [2];
  undefined4 local_44;
  int *local_3c;
  int local_38 [3];
  int local_2c [3];
  undefined4 *local_20;
  int *local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  int local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = (undefined1 *)(local_5c + -0x1b);
  iVar1 = *param_1;
  local_c = &DAT_00401010;
  piStack_cc = param_1;
  local_8 = 0;
  piStack_d0 = (int *)0x406700;
  (**(code **)(iVar1 + 4))();
  pcVar2 = *(code **)(iVar1 + 0x30c);
  piStack_d0 = param_1;
  local_20 = (undefined4 *)0x0;
  local_2c[2] = 0;
  local_2c[1] = 0;
  local_2c[0] = 0;
  local_38[2] = 0;
  local_38[1] = 0;
  local_38[0] = 0;
  local_3c = (int *)0x0;
  local_4c[0] = 0;
  local_5c[0] = 0;
  local_6c = 0;
  local_70 = 0;
  local_74 = (undefined4 *)0x0;
  uStack_d4 = 0x406736;
  uStack_d4 = (*pcVar2)();
  piStack_d8 = local_38;
  ppiStack_dc = (int **)0x406741;
  piVar4 = (int *)__vbaObjSet();
  ppiStack_dc = &local_3c;
  uStack_e0 = 0;
  piStack_e8 = (int *)0x40674e;
  piStack_e4 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0x40))();
  if (iVar5 < 0) {
    piStack_e8 = (int *)0x40;
    piStack_ec = (int *)&DAT_00404140;
    piStack_f8 = (int *)0x406761;
    piStack_f4 = (int *)iVar5;
    piStack_f0 = piVar4;
    __vbaHresultCheckObj();
  }
  piVar4 = local_3c;
  piStack_e8 = (int *)0x406777;
  __vbaStrCopy();
  piStack_e8 = (int *)0x406781;
  __vbaStrCopy();
  piStack_e8 = local_38 + 3;
  piStack_ec = local_38 + 4;
  pcVar3 = *(code **)(iVar1 + 0x700);
  piStack_f0 = local_38 + 5;
  piStack_f4 = param_1 + 0xe;
  piStack_f8 = param_1;
  uStack_fc = 0x4067a6;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_fc = 0x700;
    piStack_100 = (int *)&DAT_00403d84;
    ppiStack_104 = (int **)param_1;
    piStack_10c = (int *)0x4067bc;
    piStack_108 = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  uStack_fc = local_2c[0];
  piStack_100 = piVar4;
  ppiStack_104 = (int **)0x4067cc;
  ppiStack_110 = (int **)(**(code **)(*piVar4 + 0xa4))();
  if ((int)ppiStack_110 < 0) {
    ppiStack_104 = (int **)0xa4;
    piStack_108 = (int *)&DAT_00404150;
    piStack_10c = piVar4;
    uStack_114 = 0x4067e5;
    __vbaHresultCheckObj();
  }
  ppiStack_104 = (int **)(local_38 + 3);
  piStack_108 = local_38 + 4;
  piStack_10c = local_38 + 5;
  ppiStack_110 = (int **)0x3;
  uStack_114 = 0x4067f9;
  __vbaFreeStrList();
  ppiStack_104 = &local_3c;
  piStack_108 = local_38;
  piStack_10c = (int *)0x2;
  ppiStack_110 = (int **)0x40680c;
  __vbaFreeObjList();
  ppiStack_104 = (int **)param_1;
  piStack_108 = (int *)0x406816;
  piStack_108 = (int *)(*pcVar2)();
  piStack_10c = local_38;
  ppiStack_110 = (int **)0x406821;
  piVar4 = (int *)__vbaObjSet();
  ppiStack_110 = &local_3c;
  uStack_114 = 1;
  piStack_11c = (int *)0x40682f;
  piStack_118 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0x40))();
  if (iVar5 < 0) {
    piStack_11c = (int *)0x40;
    piStack_120 = (int *)&DAT_00404140;
    piStack_12c = (int *)0x406842;
    piStack_128 = (int *)iVar5;
    piStack_124 = piVar4;
    __vbaHresultCheckObj();
  }
  piVar4 = local_3c;
  piStack_11c = (int *)0x40684f;
  __vbaStrCopy();
  piStack_11c = (int *)0x406859;
  __vbaStrCopy();
  piStack_11c = local_38 + 3;
  piStack_120 = local_38 + 4;
  piStack_124 = local_38 + 5;
  piStack_128 = param_1 + 0xe;
  piStack_12c = param_1;
  uStack_130 = 0x406870;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_130 = 0x700;
    piStack_134 = (int *)&DAT_00403d84;
    ppiStack_138 = (int **)param_1;
    piStack_140 = (int *)0x406886;
    piStack_13c = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  uStack_130 = local_2c[0];
  piStack_134 = piVar4;
  ppiStack_138 = (int **)0x406893;
  ppiStack_144 = (int **)(**(code **)(*piVar4 + 0xa4))();
  if ((int)ppiStack_144 < 0) {
    ppiStack_138 = (int **)0xa4;
    piStack_13c = (int *)&DAT_00404150;
    piStack_140 = piVar4;
    uStack_148 = 0x4068a9;
    __vbaHresultCheckObj();
  }
  ppiStack_138 = (int **)(local_38 + 3);
  piStack_13c = local_38 + 4;
  piStack_140 = local_38 + 5;
  ppiStack_144 = (int **)0x3;
  uStack_148 = 0x4068bd;
  __vbaFreeStrList();
  ppiStack_138 = &local_3c;
  piStack_13c = local_38;
  piStack_140 = (int *)0x2;
  ppiStack_144 = (int **)0x4068d0;
  __vbaFreeObjList();
  ppiStack_138 = (int **)param_1;
  piStack_13c = (int *)0x4068da;
  piStack_13c = (int *)(*pcVar2)();
  piStack_140 = local_38;
  ppiStack_144 = (int **)0x4068e5;
  piVar4 = (int *)__vbaObjSet();
  ppiStack_144 = &local_3c;
  uStack_148 = 2;
  piStack_150 = (int *)0x4068f3;
  piStack_14c = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0x40))();
  if (iVar5 < 0) {
    piStack_150 = (int *)0x40;
    piStack_154 = (int *)&DAT_00404140;
    piStack_160 = (int *)0x406906;
    piStack_15c = (int *)iVar5;
    piStack_158 = piVar4;
    __vbaHresultCheckObj();
  }
  piVar4 = local_3c;
  piStack_150 = (int *)0x406913;
  __vbaStrCopy();
  piStack_150 = (int *)0x40691d;
  __vbaStrCopy();
  piStack_150 = local_38 + 3;
  piStack_154 = local_38 + 4;
  piStack_158 = local_38 + 5;
  piStack_15c = param_1 + 0xe;
  piStack_160 = param_1;
  uStack_164 = 0x406934;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_164 = 0x700;
    piStack_168 = (int *)&DAT_00403d84;
    ppiStack_16c = (int **)param_1;
    piStack_174 = (int *)0x40694a;
    piStack_170 = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  uStack_164 = local_2c[0];
  piStack_168 = piVar4;
  ppiStack_16c = (int **)0x406957;
  ppiStack_178 = (int **)(**(code **)(*piVar4 + 0xa4))();
  if ((int)ppiStack_178 < 0) {
    ppiStack_16c = (int **)0xa4;
    piStack_170 = (int *)&DAT_00404150;
    piStack_174 = piVar4;
    uStack_17c = 0x40696d;
    __vbaHresultCheckObj();
  }
  ppiStack_16c = (int **)(local_38 + 3);
  piStack_170 = local_38 + 4;
  piStack_174 = local_38 + 5;
  ppiStack_178 = (int **)0x3;
  uStack_17c = 0x406981;
  __vbaFreeStrList();
  ppiStack_16c = &local_3c;
  piStack_170 = local_38;
  piStack_174 = (int *)0x2;
  ppiStack_178 = (int **)0x406994;
  __vbaFreeObjList();
  ppiStack_16c = (int **)param_1;
  piStack_170 = (int *)0x40699e;
  piStack_170 = (int *)(*pcVar2)();
  piStack_174 = local_38;
  ppiStack_178 = (int **)0x4069a9;
  piVar4 = (int *)__vbaObjSet();
  ppiStack_178 = &local_3c;
  uStack_17c = 3;
  piStack_184 = (int *)0x4069b7;
  piStack_180 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0x40))();
  if (iVar5 < 0) {
    piStack_184 = (int *)0x40;
    piStack_188 = (int *)&DAT_00404140;
    piStack_194 = (int *)0x4069ca;
    piStack_190 = (int *)iVar5;
    piStack_18c = piVar4;
    __vbaHresultCheckObj();
  }
  piVar4 = local_3c;
  piStack_184 = (int *)0x4069d7;
  __vbaStrCopy();
  piStack_184 = (int *)0x4069e1;
  __vbaStrCopy();
  piStack_184 = local_38 + 3;
  piStack_188 = local_38 + 4;
  piStack_18c = local_38 + 5;
  piStack_190 = param_1 + 0xe;
  piStack_194 = param_1;
  uStack_198 = 0x4069f8;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_198 = 0x700;
    piStack_19c = (int *)&DAT_00403d84;
    ppiStack_1a0 = (int **)param_1;
    piStack_1a8 = (int *)0x406a0e;
    piStack_1a4 = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  uStack_198 = local_2c[0];
  piStack_19c = piVar4;
  ppiStack_1a0 = (int **)0x406a1b;
  piStack_1ac = (int *)(**(code **)(*piVar4 + 0xa4))();
  if ((int)piStack_1ac < 0) {
    ppiStack_1a0 = (int **)0xa4;
    piStack_1a4 = (int *)&DAT_00404150;
    piStack_1a8 = piVar4;
    piStack_1b0 = (int *)0x406a31;
    __vbaHresultCheckObj();
  }
  ppiStack_1a0 = (int **)(local_38 + 3);
  piStack_1a4 = local_38 + 4;
  piStack_1a8 = local_38 + 5;
  piStack_1ac = (int *)0x3;
  piStack_1b0 = (int *)0x406a45;
  __vbaFreeStrList();
  ppiStack_1a0 = &local_3c;
  piStack_1a4 = local_38;
  piStack_1a8 = (int *)0x2;
  piStack_1ac = (int *)0x406a58;
  __vbaFreeObjList();
  ppiStack_1a0 = (int **)param_1;
  piStack_1a4 = (int *)0x406a68;
  piStack_1a4 = (int *)(**(code **)(iVar1 + 0x308))();
  piStack_1a8 = local_38;
  piStack_1ac = (int *)0x406a73;
  piVar4 = (int *)__vbaObjSet();
  piStack_1ac = (int *)0x406a80;
  __vbaStrCopy();
  piStack_1ac = (int *)0x406a8a;
  __vbaStrCopy();
  piStack_1ac = local_38 + 3;
  piStack_1b0 = local_38 + 4;
  piStack_1b4 = local_38 + 5;
  piStack_1b8 = param_1 + 0xe;
  piStack_1bc = param_1;
  uStack_1c0 = 0x406aa1;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_1c0 = 0x700;
    piStack_1c4 = (int *)&DAT_00403d84;
    piStack_1c8 = param_1;
    piStack_1d0 = (int *)0x406ab7;
    piStack_1cc = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  uStack_1c0 = local_2c[0];
  piStack_1c8 = (int *)0x406ac7;
  piStack_1c4 = piVar4;
  ppuStack_1d4 = (undefined4 **)(**(code **)(*piVar4 + 0xac))();
  if ((int)ppuStack_1d4 < 0) {
    piStack_1c8 = (int *)0xac;
    piStack_1cc = (int *)&DAT_004041d4;
    puStack_1d8 = (undefined4 *)0x406ae0;
    piStack_1d0 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_1c8 = local_38 + 3;
  piStack_1cc = local_38 + 4;
  piStack_1d0 = local_38 + 5;
  ppuStack_1d4 = (undefined4 **)0x3;
  puStack_1d8 = (undefined4 *)0x406af4;
  __vbaFreeStrList();
  piStack_1c8 = (int *)0x406b00;
  __vbaFreeObj();
  piStack_1c8 = param_1;
  piStack_1cc = (int *)0x406b07;
  piStack_1cc = (int *)(**(code **)(iVar1 + 0x318))();
  piStack_1d0 = local_38;
  ppuStack_1d4 = (undefined4 **)0x406b12;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0;
  ppuStack_1d4 = (undefined4 **)0x406b26;
  __vbaStrCopy();
  pcVar2 = *(code **)(iVar1 + 0x708);
  ppuStack_1d4 = &local_74;
  puStack_1d8 = &local_70;
  piStack_1dc = local_38 + 5;
  piStack_1e0 = param_1;
  puStack_1e4 = (undefined4 *)0x406b41;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_1e4 = (undefined4 *)0x708;
    piStack_1e8 = (int *)&DAT_00403d84;
    piStack_1ec = param_1;
    piStack_1f4 = (int *)0x406b57;
    puStack_1f0 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_1e4 = local_74;
  piStack_1ec = (int *)0x406b67;
  piStack_1e8 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_1ec = (int *)0xe4;
    puStack_1f0 = &DAT_004041fc;
    puStack_1fc = (undefined4 *)0x406b80;
    ppuStack_1f8 = (undefined4 **)iVar5;
    piStack_1f4 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_1ec = (int *)0x406b89;
  __vbaFreeStr();
  piStack_1ec = (int *)0x406b92;
  __vbaFreeObj();
  piStack_1ec = param_1;
  puStack_1f0 = (undefined *)0x406b99;
  puStack_1f0 = (undefined *)(**(code **)(iVar1 + 0x310))();
  piStack_1f4 = local_38;
  ppuStack_1f8 = (undefined4 **)0x406ba4;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0xffffffff;
  ppuStack_1f8 = (undefined4 **)0x406bb8;
  __vbaStrCopy();
  ppuStack_1f8 = &local_74;
  puStack_1fc = &local_70;
  piStack_200 = local_38 + 5;
  piStack_204 = param_1;
  puStack_208 = (undefined4 *)0x406bcb;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_208 = (undefined4 *)0x708;
    piStack_20c = (int *)&DAT_00403d84;
    piStack_210 = param_1;
    piStack_218 = (int *)0x406be1;
    puStack_214 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_208 = local_74;
  piStack_210 = (int *)0x406bf1;
  piStack_20c = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_210 = (int *)0xe4;
    puStack_214 = &DAT_004041fc;
    puStack_220 = (undefined4 *)0x406c0a;
    ppuStack_21c = (undefined4 **)iVar5;
    piStack_218 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_210 = (int *)0x406c13;
  __vbaFreeStr();
  piStack_210 = (int *)0x406c1c;
  __vbaFreeObj();
  piStack_210 = param_1;
  puStack_214 = (undefined *)0x406c23;
  puStack_214 = (undefined *)(**(code **)(iVar1 + 0x31c))();
  piStack_218 = local_38;
  ppuStack_21c = (undefined4 **)0x406c2e;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0xffffffff;
  ppuStack_21c = (undefined4 **)0x406c42;
  __vbaStrCopy();
  ppuStack_21c = &local_74;
  puStack_220 = &local_70;
  piStack_224 = local_38 + 5;
  piStack_228 = param_1;
  puStack_22c = (undefined4 *)0x406c55;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_22c = (undefined4 *)0x708;
    piStack_230 = (int *)&DAT_00403d84;
    piStack_234 = param_1;
    piStack_23c = (int *)0x406c6b;
    puStack_238 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_22c = local_74;
  piStack_234 = (int *)0x406c7b;
  piStack_230 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_234 = (int *)0xe4;
    puStack_238 = &DAT_004041fc;
    puStack_244 = (undefined4 *)0x406c94;
    ppuStack_240 = (undefined4 **)iVar5;
    piStack_23c = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_234 = (int *)0x406c9d;
  __vbaFreeStr();
  piStack_234 = (int *)0x406ca6;
  __vbaFreeObj();
  piStack_234 = param_1;
  puStack_238 = (undefined *)0x406cad;
  puStack_238 = (undefined *)(**(code **)(iVar1 + 0x314))();
  piStack_23c = local_38;
  ppuStack_240 = (undefined4 **)0x406cb8;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0;
  ppuStack_240 = (undefined4 **)0x406ccb;
  __vbaStrCopy();
  ppuStack_240 = &local_74;
  puStack_244 = &local_70;
  piStack_248 = local_38 + 5;
  piStack_24c = param_1;
  puStack_250 = (undefined4 *)0x406cde;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_250 = (undefined4 *)0x708;
    piStack_254 = (int *)&DAT_00403d84;
    piStack_258 = param_1;
    piStack_260 = (int *)0x406cf4;
    puStack_25c = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_250 = local_74;
  piStack_258 = (int *)0x406d01;
  piStack_254 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_258 = (int *)0xe4;
    puStack_25c = &DAT_004041fc;
    puStack_268 = (undefined4 *)0x406d17;
    ppuStack_264 = (undefined4 **)iVar5;
    piStack_260 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_258 = (int *)0x406d20;
  __vbaFreeStr();
  piStack_258 = (int *)0x406d29;
  __vbaFreeObj();
  if (DAT_0040b024 == (int *)0x0) {
    piStack_258 = (int *)&DAT_0040b024;
    puStack_25c = &DAT_00402b70;
    piStack_260 = (int *)0x406d42;
    __vbaNew2();
  }
  puStack_25c = (undefined *)0x406d50;
  piStack_258 = DAT_0040b024;
  puStack_25c = (undefined *)(**(code **)(*DAT_0040b024 + 0x314))();
  piStack_260 = local_38;
  ppuStack_264 = (undefined4 **)0x406d5b;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0;
  ppuStack_264 = (undefined4 **)0x406d6e;
  __vbaStrCopy();
  ppuStack_264 = &local_74;
  puStack_268 = &local_70;
  piStack_26c = local_38 + 5;
  piStack_270 = param_1;
  puStack_274 = (undefined4 *)0x406d81;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_274 = (undefined4 *)0x708;
    piStack_278 = (int *)&DAT_00403d84;
    piStack_27c = param_1;
    piStack_284 = (int *)0x406d97;
    puStack_280 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_274 = local_74;
  piStack_27c = (int *)0x406da4;
  piStack_278 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_27c = (int *)0xe4;
    puStack_280 = &DAT_004041fc;
    piStack_28c = (int *)0x406dba;
    piStack_288 = (int *)iVar5;
    piStack_284 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_27c = (int *)0x406dc3;
  __vbaFreeStr();
  piStack_27c = (int *)0x406dcc;
  __vbaFreeObj();
  if (DAT_0040b024 == (int *)0x0) {
    piStack_27c = (int *)&DAT_0040b024;
    puStack_280 = &DAT_00402b70;
    piStack_284 = (int *)0x406de5;
    __vbaNew2();
  }
  puStack_280 = (undefined *)0x406df3;
  piStack_27c = DAT_0040b024;
  puStack_280 = (undefined *)(**(code **)(*DAT_0040b024 + 0x310))();
  piStack_284 = local_38;
  piStack_288 = (int *)0x406dfe;
  piVar4 = (int *)__vbaObjSet();
  piStack_288 = (int *)0x406e0d;
  __vbaStrCopy();
  piStack_288 = (int *)0x406e17;
  __vbaStrCopy();
  piStack_288 = local_38 + 3;
  piStack_28c = local_38 + 4;
  piStack_290 = local_38 + 5;
  piStack_294 = param_1 + 0xe;
  piStack_298 = param_1;
  uStack_29c = 0x406e2e;
  iVar5 = (*pcVar3)();
  if (iVar5 < 0) {
    uStack_29c = 0x700;
    puStack_2a0 = &DAT_00403d84;
    piStack_2a4 = param_1;
    piStack_2ac = (int *)0x406e44;
    piStack_2a8 = (int *)iVar5;
    __vbaHresultCheckObj();
  }
  iVar5 = *piVar4;
  uStack_29c = local_2c[0];
  puStack_2a0 = (undefined *)0x406e50;
  puStack_2a0 = (undefined *)__vbaI2Str();
  piStack_2a8 = (int *)0x406e67;
  piStack_2a4 = piVar4;
  ppuStack_2b4 = (undefined4 **)(**(code **)(iVar5 + 0xe4))();
  if ((int)ppuStack_2b4 < 0) {
    piStack_2a8 = (int *)0xe4;
    piStack_2ac = (int *)&DAT_004041fc;
    puStack_2b8 = (undefined4 *)0x406e7d;
    piStack_2b0 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_2a8 = local_38 + 3;
  piStack_2ac = local_38 + 4;
  piStack_2b0 = local_38 + 5;
  ppuStack_2b4 = (undefined4 **)0x3;
  puStack_2b8 = (undefined4 *)0x406e91;
  __vbaFreeStrList();
  piStack_2a8 = (int *)0x406e9d;
  __vbaFreeObj();
  if (DAT_0040b024 == (int *)0x0) {
    piStack_2a8 = (int *)&DAT_0040b024;
    piStack_2ac = (int *)&DAT_00402b70;
    piStack_2b0 = (int *)0x406eb6;
    __vbaNew2();
  }
  piStack_2ac = (int *)0x406ec4;
  piStack_2a8 = DAT_0040b024;
  piStack_2ac = (int *)(**(code **)(*DAT_0040b024 + 0x30c))();
  piStack_2b0 = local_38;
  ppuStack_2b4 = (undefined4 **)0x406ecf;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0;
  ppuStack_2b4 = (undefined4 **)0x406ee2;
  __vbaStrCopy();
  ppuStack_2b4 = &local_74;
  puStack_2b8 = &local_70;
  piStack_2bc = local_38 + 5;
  piStack_2c0 = param_1;
  puStack_2c4 = (undefined4 *)0x406ef5;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_2c4 = (undefined4 *)0x708;
    piStack_2c8 = (int *)&DAT_00403d84;
    piStack_2cc = param_1;
    piStack_2d4 = (int *)0x406f0b;
    puStack_2d0 = puVar6;
    __vbaHresultCheckObj();
  }
  puStack_2c4 = local_74;
  piStack_2cc = (int *)0x406f18;
  piStack_2c8 = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_2cc = (int *)0xe4;
    puStack_2d0 = &DAT_004041fc;
    puStack_2dc = (undefined4 *)0x406f2e;
    ppuStack_2d8 = (undefined4 **)iVar5;
    piStack_2d4 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_2cc = (int *)0x406f37;
  __vbaFreeStr();
  piStack_2cc = (int *)0x406f40;
  __vbaFreeObj();
  if (DAT_0040b024 == (int *)0x0) {
    piStack_2cc = (int *)&DAT_0040b024;
    puStack_2d0 = &DAT_00402b70;
    piStack_2d4 = (int *)0x406f59;
    __vbaNew2();
  }
  puStack_2d0 = (undefined *)0x406f67;
  piStack_2cc = DAT_0040b024;
  puStack_2d0 = (undefined *)(**(code **)(*DAT_0040b024 + 0x304))();
  piStack_2d4 = local_38;
  ppuStack_2d8 = (undefined4 **)0x406f72;
  piVar4 = (int *)__vbaObjSet();
  local_70 = 0;
  ppuStack_2d8 = (undefined4 **)0x406f85;
  __vbaStrCopy();
  ppuStack_2d8 = &local_74;
  puStack_2dc = &local_70;
  piStack_2e0 = local_38 + 5;
  piStack_2e4 = param_1;
  puStack_2e8 = (undefined4 *)0x406f98;
  puVar6 = (undefined *)(*pcVar2)();
  if ((int)puVar6 < 0) {
    puStack_2e8 = (undefined4 *)0x708;
    piStack_2ec = (int *)&DAT_00403d84;
    piStack_2f0 = param_1;
    piStack_2f8 = (int *)0x406fae;
    puStack_2f4 = (undefined4 *)puVar6;
    __vbaHresultCheckObj();
  }
  puStack_2e8 = local_74;
  piStack_2f0 = (int *)0x406fbb;
  piStack_2ec = piVar4;
  iVar5 = (**(code **)(*piVar4 + 0xe4))();
  if (iVar5 < 0) {
    piStack_2f0 = (int *)0xe4;
    puStack_2f4 = (undefined4 *)&DAT_004041fc;
    piStack_300 = (int *)0x406fd1;
    piStack_2fc = (int *)iVar5;
    piStack_2f8 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_2f0 = (int *)0x406fda;
  __vbaFreeStr();
  piStack_2f0 = (int *)0x406fe3;
  __vbaFreeObj();
  if (DAT_0040b038 == (int *)0x0) {
    piStack_2f0 = (int *)&DAT_0040b038;
    puStack_2f4 = (undefined4 *)&DAT_004022ac;
    piStack_2f8 = (int *)0x406ffc;
    __vbaNew2();
  }
  puStack_2f4 = (undefined4 *)0x40700a;
  piStack_2f0 = DAT_0040b038;
  puStack_2f4 = (undefined4 *)(**(code **)(*DAT_0040b038 + 0x30c))();
  piStack_2f8 = local_38;
  piStack_2fc = (int *)0x407015;
  piVar4 = (int *)__vbaObjSet();
  piStack_300 = (int *)0x407020;
  piStack_2fc = piVar4;
  pwVar7 = (wchar_t *)(**(code **)(*piVar4 + 0x1e8))();
  if ((int)pwVar7 < 0) {
    piStack_300 = (int *)0x1e8;
    puStack_304 = &DAT_00404460;
    piStack_310 = (int *)0x407036;
    pwStack_30c = pwVar7;
    piStack_308 = piVar4;
    __vbaHresultCheckObj();
  }
  piStack_300 = (int *)0x40703f;
  __vbaFreeObj();
  pcVar2 = __vbaStrMove_exref;
  local_1c = (int *)0x1f4;
  while( true ) {
    piVar4 = local_1c;
    if (999 < (short)local_1c) {
      piStack_300 = (int *)&LAB_00407386;
                    /* WARNING: Could not recover jumptable at 0x0040737f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      __vbaFreeStr();
      return;
    }
    piStack_300 = param_1;
    puStack_304 = (undefined *)0x407074;
    puStack_304 = (undefined *)(**(code **)(iVar1 + 0x304))();
    piStack_308 = local_38;
    pwStack_30c = (wchar_t *)0x40707f;
    piVar8 = (int *)__vbaObjSet();
    pwStack_30c = 
    L"瑨䁄匀ᗿ\xe150@킋䶍￠僗ᗿ\xe184@킋䶍ￜ跗푍喍凘䖍勜赐㡆噐闿ｘ\xffff삅ችh\a栀㶄@偖ᗿ\xe190@䖋跔롍喍冨읒푅"
    ;
    __vbaStrCopy();
    pwStack_30c = L"Message ";
    uStack_314 = 0x40709c;
    piStack_310 = piVar4;
    __vbaStrI2();
    uStack_314 = 0x4070a3;
    uStack_314 = __vbaStrMove();
    piStack_318 = (int *)0x4070aa;
    __vbaStrCat();
    piStack_318 = (int *)0x4070b1;
    __vbaStrMove();
    piStack_318 = local_38 + 2;
    piStack_31c = local_38 + 3;
    piStack_320 = local_38 + 4;
    piStack_324 = param_1 + 0xe;
    piStack_328 = param_1;
    puStack_32c = (undefined4 *)0x4070c8;
    piVar4 = (int *)(*pcVar3)();
    if ((int)piVar4 < 0) {
      puStack_32c = (undefined4 *)0x700;
      piStack_330 = (int *)&DAT_00403d84;
      piStack_334 = param_1;
      piStack_33c = (int *)0x4070de;
      piStack_338 = piVar4;
      __vbaHresultCheckObj();
    }
    local_44 = local_38[2];
    puStack_32c = local_4c;
    piStack_330 = local_5c;
    local_38[2] = 0;
    local_4c[0] = 8;
    piStack_334 = (int *)0x407100;
    Ordinal_520();
    piStack_334 = local_5c;
    piStack_338 = local_38 + 1;
    iVar5 = *piVar8;
    piStack_33c = (int *)0x407113;
    piStack_33c = (int *)__vbaStrVarVal();
    piStack_344 = (int *)0x40712a;
    piStack_340 = piVar8;
    iVar5 = (**(code **)(iVar5 + 0xa4))();
    if (iVar5 < 0) {
      piStack_344 = (int *)0xa4;
      pcStack_348 = (code *)&DAT_00404150;
      __vbaHresultCheckObj(iVar5,piVar8);
    }
    piStack_344 = local_38 + 1;
    pcStack_348 = (code *)(local_38 + 3);
    __vbaFreeStrList(4,local_38 + 5,local_38 + 4);
    piStack_344 = (int *)0x407164;
    __vbaFreeObj();
    piStack_344 = local_5c;
    pcStack_348 = (code *)local_4c;
    __vbaFreeVarList(2);
    piStack_344 = param_1;
    pcStack_348 = (code *)0x407184;
    pcStack_348 = (code *)(**(code **)(iVar1 + 0x304))();
    piVar4 = (int *)__vbaObjSet(local_38);
    iVar5 = (**(code **)(*piVar4 + 0xa0))(piVar4,local_38 + 5);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,piVar4,&DAT_00404150,0xa0);
    }
    local_2c[2] = 0;
    __vbaStrMove();
    __vbaFreeObj();
    iVar5 = __vbaStrCmp(L"__NONE",local_20);
    piVar4 = local_1c;
    if (iVar5 == 0) {
      sVar11 = (short)local_1c;
      if (sVar11 == 999) {
        __vbaStrCopy();
      }
      if (sVar11 == 0x3e6) {
        __vbaStrCopy();
      }
      if (sVar11 == 0x3e5) {
        __vbaStrCopy();
      }
    }
    iVar5 = __vbaStrCmp(L"__NONE",local_20);
    uVar10 = extraout_var;
    if (iVar5 != 0) {
      if (DAT_0040b038 == (int *)0x0) {
        piStack_300 = (int *)&DAT_0040b038;
        puStack_304 = &DAT_004022ac;
        piStack_308 = (int *)0x407251;
        __vbaNew2();
      }
      puStack_304 = (undefined *)0x40725f;
      piStack_300 = DAT_0040b038;
      puStack_304 = (undefined *)(**(code **)(*DAT_0040b038 + 0x30c))();
      piStack_308 = local_38;
      pwStack_30c = L"ᢋ\xec83褐豅쒋઺";
      piVar4 = (int *)__vbaObjSet();
      iVar5 = *piVar4;
      piStack_318 = (int *)0xa;
      uStack_314 = local_68;
      piStack_31c = local_1c;
      piStack_310 = (int *)0x80020004;
      pwStack_30c = local_60;
      piStack_320 = (int *)0x407299;
      __vbaStrI2();
      piStack_320 = (int *)0x4072a0;
      piStack_320 = (int *)__vbaStrMove();
      piStack_324 = (int *)&DAT_004045d4;
      piStack_328 = (int *)0x4072ac;
      __vbaStrCat();
      piStack_328 = (int *)0x4072b3;
      piStack_328 = (int *)__vbaStrMove();
      puStack_32c = local_20;
      piStack_330 = (int *)0x4072be;
      __vbaStrCat();
      piStack_330 = (int *)0x4072c5;
      piStack_330 = (int *)__vbaStrMove();
      piStack_338 = (int *)0x4072dc;
      piStack_334 = piVar4;
      piStack_344 = (int *)(**(code **)(iVar5 + 0x1ec))();
      if ((int)piStack_344 < 0) {
        piStack_338 = (int *)0x1ec;
        piStack_33c = (int *)&DAT_00404460;
        pcStack_348 = (code *)0x4072f2;
        piStack_340 = piVar4;
        __vbaHresultCheckObj();
      }
      piStack_338 = local_38 + 3;
      piStack_33c = local_38 + 4;
      piStack_340 = local_38 + 5;
      piStack_344 = (int *)0x3;
      pcStack_348 = (code *)0x407306;
      __vbaFreeStrList();
      piStack_338 = (int *)0x407312;
      __vbaFreeObj();
      piVar4 = local_1c;
      uVar10 = extraout_var_00;
    }
    if (SCARRY2((short)piVar4,1)) break;
    local_1c = (int *)CONCAT22(uVar10,(short)piVar4 + 1);
  }
  piStack_300 = (int *)0x4073ab;
  __vbaErrorOverflow();
  piVar8 = piStack_2f8;
  piStack_310 = (int *)&LAB_00401166;
  uStack_314 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_314;
  piStack_344 = param_1;
  pwStack_30c = (wchar_t *)&pcStack_348;
  pcStack_348 = pcVar2;
  piStack_308 = (int *)&DAT_00401020;
  puStack_304 = (undefined *)0x0;
  piStack_340 = piVar4;
  piStack_300 = local_38 + 0xd;
  (**(code **)(*piStack_2f8 + 4))(piStack_2f8);
  piStack_31c = (int *)0x0;
  piStack_320 = (int *)0x0;
  piStack_324 = (int *)0x0;
  piStack_328 = (int *)0x0;
  puStack_32c = (undefined4 *)0x0;
  piStack_330 = (int *)0x0;
  piStack_334 = (int *)0x0;
  *puStack_2e8 = 0;
  __vbaFixstrConstruct(100,&piStack_318);
  uVar9 = __vbaStrToAnsi(&piStack_334,piVar8[0xd]);
  uVar9 = __vbaStrToAnsi(&puStack_32c,piStack_318,99,uVar9);
  uVar9 = __vbaStrToAnsi(&piStack_328,*piStack_2ec,uVar9);
  uVar9 = __vbaStrToAnsi(&piStack_324,*piStack_2f0,uVar9);
  uVar9 = __vbaStrToAnsi(&piStack_320,*puStack_2f4,uVar9);
  FUN_00403f88();
  __vbaSetSystemError(uVar9);
  __vbaStrToUnicode(puStack_2f4,piStack_320);
  __vbaStrToUnicode(piStack_2f0,piStack_324);
  __vbaStrToUnicode(piStack_2ec,piStack_328);
  uVar9 = __vbaStrToUnicode(&piStack_330,puStack_32c);
  __vbaLsetFixstr(0,piStack_318,uVar9);
  __vbaStrToUnicode(piVar8 + 0xd,piStack_334);
  __vbaFreeStrList(6,&piStack_320,&piStack_324,&piStack_328,&puStack_32c,&piStack_330,&piStack_334);
  __vbaStrCopy();
                    /* WARNING: Could not recover jumptable at 0x0040750d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __vbaFreeStr();
  return;
}


/* FUN_004073b0 @ 004073b0 */

void FUN_004073b0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_3e [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_3e + -0xe;
  local_c = &DAT_00401020;
  local_8 = 0;
  (**(code **)(*param_1 + 4))(param_1);
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  *param_5 = 0;
  __vbaFixstrConstruct(100,&local_1c);
  uVar1 = __vbaStrToAnsi(&local_38,param_1[0xd]);
  uVar1 = __vbaStrToAnsi(&local_30,local_1c,99,uVar1);
  uVar1 = __vbaStrToAnsi(&local_2c,*param_4,uVar1);
  uVar1 = __vbaStrToAnsi(&local_28,*param_3,uVar1);
  uVar1 = __vbaStrToAnsi(&local_24,*param_2,uVar1);
  FUN_00403f88();
  __vbaSetSystemError(uVar1);
  __vbaStrToUnicode(param_2,local_24);
  __vbaStrToUnicode(param_3,local_28);
  __vbaStrToUnicode(param_4,local_2c);
  uVar1 = __vbaStrToUnicode(&local_34,local_30);
  __vbaLsetFixstr(0,local_1c,uVar1);
  __vbaStrToUnicode(param_1 + 0xd,local_38);
  __vbaFreeStrList(6,&local_24,&local_28,&local_2c,&local_30,&local_34,&local_38);
  __vbaStrCopy();
                    /* WARNING: Could not recover jumptable at 0x0040750d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __vbaFreeStr();
  return;
}


/* FUN_00407540 @ 00407540 */

void FUN_00407540(int *param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_2a [10];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_2a + -0xe;
  iVar1 = *param_1;
  local_c = &DAT_00401030;
  local_8 = 0;
  (**(code **)(iVar1 + 4))(param_1);
  local_1c = 0;
  local_20 = 0;
  __vbaStrCopy();
  if (*param_3 == -1) {
    __vbaStrCopy();
  }
  __vbaStrCopy();
  iVar1 = (**(code **)(iVar1 + 0x70c))(param_1,&local_20,param_2,&local_1c);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,param_1,&DAT_00403d84,0x70c);
  }
  __vbaFreeStr();
                    /* WARNING: Could not recover jumptable at 0x004075f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __vbaFreeStr();
  return;
}


/* FUN_00407620 @ 00407620 */

void FUN_00407620(int *param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_5e [14];
  undefined4 local_50 [2];
  undefined4 *local_48;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_5e + -0xe;
  sVar3 = 0;
  iVar1 = *param_1;
  local_c = &DAT_00401040;
  local_8 = 0;
  (**(code **)(iVar1 + 4))(param_1);
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_2c[0] = 0;
  local_30 = 0;
  local_40[0] = 0;
  local_50[0] = 0;
  __vbaStrCopy();
  if (*param_3 == 0) {
    __vbaStrCopy();
  }
  __vbaStrCopy();
  iVar1 = (**(code **)(iVar1 + 0x700))(param_1,local_2c,param_2,&local_1c,&local_30);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,param_1,&DAT_00403d84,0x700);
  }
  local_30 = 0;
  __vbaStrMove();
  __vbaFreeStr();
  Ordinal_616(local_20,1);
  __vbaStrMove();
  local_48 = &local_1c;
  local_50[0] = 0x4008;
  Ordinal_524(local_40,local_50);
  uVar2 = __vbaStrVarVal(local_2c,local_40);
  Ordinal_517(uVar2);
  __vbaStrMove();
  __vbaFreeStr();
  __vbaFreeVar();
  iVar1 = __vbaStrCmp(&DAT_00404608,local_1c);
  if (iVar1 == 0) {
    sVar3 = -1;
  }
  iVar1 = __vbaStrCmp(&DAT_00404610,local_1c);
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  iVar1 = __vbaStrCmp(&DAT_00404618,local_1c);
  if (iVar1 == 0) {
    sVar3 = -1;
  }
  iVar1 = __vbaStrCmp(&DAT_004044cc,local_1c);
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  if (sVar3 == -1) {
    local_24 = 1;
  }
  if (sVar3 == 0) {
    local_24 = 0;
  }
  __vbaFreeStr(&LAB_004077d9);
                    /* WARNING: Could not recover jumptable at 0x004077d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __vbaFreeStr();
  return;
}


/* FUN_00407810 @ 00407810 */

void __cdecl FUN_00407810(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_36 [10];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_36 + -0xe;
  local_c = &DAT_00401050;
  local_8 = 0;
  (**(code **)(*param_1 + 4))(param_1);
  local_20[0] = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  uVar1 = __vbaStrToAnsi(&local_2c,param_1[0xd]);
  uVar1 = __vbaStrToAnsi(&local_28,*param_4,uVar1);
  uVar1 = __vbaStrToAnsi(&local_24,*param_3,uVar1);
  uVar1 = __vbaStrToAnsi(local_20,*param_2,uVar1);
  FUN_00403fd4();
  __vbaSetSystemError(uVar1);
  __vbaStrToUnicode(param_2,local_20[0]);
  __vbaStrToUnicode(param_3,local_24);
  __vbaStrToUnicode(param_4,local_28);
  __vbaStrToUnicode(param_1 + 0xd,local_2c);
  __vbaI2I4();
  __vbaFreeStrList(4,local_20,&local_24,&local_28,&local_2c);
  return;
}


/* FUN_00407930 @ 00407930 */

undefined4 FUN_00407930(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_46 [18];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_18;
  piVar2 = (int *)(param_1 & 0xfffffffe);
  local_10 = auStack_46 + -0xe;
  local_8 = param_1 & 1;
  local_c = &DAT_00401060;
  (**(code **)(*piVar2 + 4))(piVar2);
  if (DAT_0040b024 == (int *)0x0) {
    __vbaNew2(&DAT_00402b70,&DAT_0040b024);
  }
  piVar1 = DAT_0040b024;
  iVar3 = (**(code **)(*DAT_0040b024 + 0x2b0))
                    (DAT_0040b024,2,local_24,1,local_1c,10,local_34,0x80020004,local_2c);
  if (iVar3 < 0) {
    __vbaHresultCheckObj(iVar3,piVar1,&DAT_00404274,0x2b0);
  }
  local_8 = 0;
  (**(code **)(*piVar2 + 8))(piVar2);
  *unaff_FS_OFFSET = local_18;
  return local_8;
}


/* FUN_00407a20 @ 00407a20 */

void __cdecl FUN_00407a20(uint param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_3e [22];
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_3e + -0xe;
  piVar6 = (int *)(param_1 & 0xfffffffe);
  local_8 = param_1 & 1;
  iVar5 = *piVar6;
  local_c = &DAT_00401068;
  (**(code **)(iVar5 + 4))(piVar6);
  pcVar1 = *(code **)(iVar5 + 0x308);
  local_1c = 0;
  uVar2 = (*pcVar1)(piVar6);
  piVar3 = (int *)__vbaObjSet(&local_1c,uVar2);
  iVar4 = (**(code **)(*piVar3 + 0x1ec))(piVar3,&DAT_004044c0,10,local_28,0x80020004,local_20);
  if (iVar4 < 0) {
    __vbaHresultCheckObj(iVar4,piVar3,&DAT_004041d4,0x1ec);
  }
  __vbaFreeObj();
  uVar2 = (*pcVar1)(piVar6);
  piVar3 = (int *)__vbaObjSet(&local_1c,uVar2);
  iVar4 = (**(code **)(*piVar3 + 0x1ec))(piVar3,&DAT_00404620,10,local_28,0x80020004,local_20);
  if (iVar4 < 0) {
    __vbaHresultCheckObj(iVar4,piVar3,&DAT_004041d4,0x1ec);
  }
  __vbaFreeObj();
  uVar2 = (*pcVar1)(piVar6);
  piVar3 = (int *)__vbaObjSet(&local_1c,uVar2);
  iVar4 = (**(code **)(*piVar3 + 0x1ec))(piVar3,&DAT_0040462c,10,local_28,0x80020004,local_20);
  if (iVar4 < 0) {
    __vbaHresultCheckObj(iVar4,piVar3,&DAT_004041d4,0x1ec);
  }
  __vbaFreeObj();
  uVar2 = (*pcVar1)(piVar6);
  piVar3 = (int *)__vbaObjSet(&local_1c,uVar2);
  iVar4 = (**(code **)(*piVar3 + 0x1ec))(piVar3,&DAT_00404638,10,local_28,0x80020004,local_20);
  if (iVar4 < 0) {
    __vbaHresultCheckObj(iVar4,piVar3,&DAT_004041d4,0x1ec);
  }
  __vbaFreeObj();
  __vbaStrCopy();
  __vbaStrCopy();
  if (DAT_0040b010 == (int *)0x0) {
    __vbaNew2(&DAT_00403084,&DAT_0040b010);
  }
  piVar3 = DAT_0040b010;
  iVar4 = (**(code **)(*DAT_0040b010 + 0xa4))(DAT_0040b010,0xb);
  if (iVar4 < 0) {
    __vbaHresultCheckObj(iVar4,piVar3,&DAT_00403d54,0xa4);
  }
  iVar5 = (**(code **)(iVar5 + 0x6fc))(piVar6);
  if (iVar5 < 0) {
    __vbaHresultCheckObj(iVar5,piVar6,&DAT_00403d84,0x6fc);
  }
  if (DAT_0040b010 == (int *)0x0) {
    __vbaNew2(&DAT_00403084,&DAT_0040b010);
  }
  piVar3 = DAT_0040b010;
  iVar5 = (**(code **)(*DAT_0040b010 + 0xa4))(DAT_0040b010,0);
  if (iVar5 < 0) {
    __vbaHresultCheckObj(iVar5,piVar3,&DAT_00403d54,0xa4);
  }
  return;
}


/* FUN_00407ce0 @ 00407ce0 */

undefined4 FUN_00407ce0(uint param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_b4 [128];
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_18;
  piVar1 = (int *)(param_1 & 0xfffffffe);
  local_10 = auStackY_b4 + 0x88;
  local_8 = param_1 & 1;
  local_c = &DAT_00401078;
  (**(code **)(*piVar1 + 4))(piVar1);
  __vbaEnd();
  local_8 = 0;
  (**(code **)(*piVar1 + 8))(piVar1);
  *unaff_FS_OFFSET = local_18;
  return local_8;
}


/* FUN_00407d50 @ 00407d50 */

void FUN_00407d50(uint param_1,short *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *unaff_EBX;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  code *pcStack_17c;
  code *pcStack_178;
  code *pcStack_174;
  int iStack_170;
  int iStack_16c;
  code *pcStack_168;
  int iStack_164;
  code *pcStack_14c;
  code *pcStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  wchar_t *pwStack_124;
  code *pcStack_120;
  wchar_t *pwStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  undefined4 *puStack_110;
  undefined1 *puStack_10c;
  wchar_t *pwStack_108;
  code *pcStack_104;
  undefined4 uStack_100;
  code *pcStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  wchar_t *pwStack_f0;
  short *psStack_ec;
  code *pcStack_e8;
  undefined4 local_b8 [13];
  undefined4 local_84;
  wchar_t *local_7c;
  undefined4 local_74 [2];
  undefined4 local_6c;
  undefined4 local_64 [2];
  undefined4 local_5c;
  undefined4 local_54 [2];
  undefined4 local_4c;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 local_34;
  code *local_30;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *local_18;
  undefined *local_14;
  uint local_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_1c = &LAB_00401166;
  uStack_20 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_20;
  local_18 = (undefined1 *)(local_b8 + -0xb);
  local_14 = &DAT_00401080;
  local_10 = param_1 & 1;
  pcVar7 = (code *)(param_1 & 0xfffffffe);
  local_c = 0;
  psStack_ec = (short *)0x407d98;
  pcStack_e8 = pcVar7;
  (**(code **)(*(int *)pcVar7 + 4))();
  local_24 = 0;
  local_30 = (code *)0x0;
  local_34 = 0;
  local_44[0] = 0;
  local_54[0] = 0;
  local_64[0] = 0;
  local_74[0] = 0;
  local_84 = 0;
  local_b8[0] = 0;
  pcVar6 = pcVar7;
  if (*param_2 == 0) {
    psStack_ec = *(short **)(pcVar7 + 0x34);
    pwStack_f0 = L"untitled";
    puStack_f4 = (undefined4 *)0x407dd1;
    iVar1 = __vbaStrCmp();
    pcVar8 = __vbaLenBstr_exref;
    if (iVar1 == 0) {
      local_6c = 0x80020004;
      local_74[0] = 10;
      local_5c = 0x80020004;
      local_64[0] = 10;
      local_4c = 0x80020004;
      local_54[0] = 10;
      local_7c = L"You must save this project before you can edit the script.";
      local_84 = 8;
      puStack_f4 = (undefined4 *)0x407e0b;
      __vbaVarDup();
      puStack_f4 = local_74;
      puStack_f8 = local_64;
      pcStack_fc = (code *)local_54;
      uStack_100 = 0x40;
      pcStack_104 = (code *)local_44;
      pwStack_108 = 
      L"喍劐䖍傠䶍冰喍勀⿩\xffff\xffffᐕ䃢退邐邐邐喐\xec8b\xec83栔ᅦ@ꅤ";
      Ordinal_595();
      puStack_110 = local_74;
      pcStack_114 = (code *)local_64;
      pcStack_118 = (code *)local_54;
      pwStack_11c = (wchar_t *)local_44;
      pcStack_120 = (code *)0x4;
      pwStack_124 = 
      L"쒃４頕䃡鬀\xf068䂁\xeb00败큍ᗿ\xe26c@䶍冐喍加䖍傰䶍净Ѫᗿ\xe16c@쒃쌔䶍诠氵䃢＀跖푍\xe6ff诃ࡅႋｐࡒ䖋说\xe44d襤\r"
      ;
      __vbaFreeVarList();
      goto LAB_004081ac;
    }
    puStack_f4 = *(undefined4 **)(pcVar7 + 0x34);
    puStack_f8 = (undefined4 *)0x407e2a;
    iVar1 = __vbaLenBstr();
    puStack_f8 = (undefined4 *)(iVar1 + -3);
    if (!SBORROW4(iVar1,3)) {
      pcStack_fc = *(code **)(pcVar7 + 0x34);
      uStack_100 = 0x407e3e;
      Ordinal_616();
      unaff_EBX = __vbaStrMove_exref;
      uStack_100 = 0x407e4b;
      uStack_100 = __vbaStrMove();
      pcStack_104 = (code *)&DAT_004046d8;
      pwStack_108 = L"킋䶍￠跓큍ᗿ\xe26c@\xe468䁆謀\xe055ｒ萕䃡褀졅䗇ࣀ";
      __vbaStrCat();
      pwStack_108 = L"䶍￐氕䃢栀䛤@喋勠ᗿ\xe184@䖉쟈쁅\b";
      __vbaStrMove();
      pwStack_108 = L"\xe468䁆謀\xe055ｒ萕䃡褀졅䗇ࣀ";
      __vbaFreeStr();
      pwStack_108 = L"notepad ";
      puStack_10c = (undefined1 *)local_24;
      puStack_110 = (undefined4 *)0x407e76;
      local_3c = __vbaStrCat();
      local_44[0] = 8;
      puStack_110 = (undefined4 *)0x1;
      pcStack_114 = (code *)local_44;
      pcStack_118 = (code *)0x407e8c;
      Ordinal_600();
      pcStack_118 = (code *)0x407e97;
      __vbaFreeVar();
      goto LAB_00407ea5;
    }
  }
  else {
    unaff_EBX = __vbaStrMove_exref;
    pcVar8 = __vbaLenBstr_exref;
LAB_00407ea5:
    psStack_ec = *(short **)(pcVar7 + 0x34);
    pwStack_f0 = 
    L"\xe883༄뺀\x03倀嚋刴ᗿ\xe248@킋䶍ￔ诓‵䃢樀謁푅桐䛼@j훿삅㥴Ū䶋凔ﱨ䁆樀＀诖诘푕ｒ⯗࿃璀\x03倀䖋僔ᗿ\xe254@킋䶍诔倝䃢＀\xebd3讴్警㌱曒ﺃ༁슕쀳荦˾锏藀࿐超"
    ;
    iVar1 = (*pcVar8)();
    puStack_f8 = (undefined4 *)(iVar1 + -4);
    if (!SBORROW4(iVar1,4)) {
      pcStack_fc = *(code **)(pcVar7 + 0x34);
      uStack_100 = 0x407ebf;
      Ordinal_616();
      uStack_100 = 0x407ec6;
      (*unaff_EBX)();
      pcVar6 = __vbaInStr_exref;
      while( true ) {
        uStack_100 = 1;
        pcStack_104 = local_30;
        pwStack_108 = L"\\";
        puStack_10c = (undefined1 *)0x0;
        puStack_110 = (undefined4 *)0x407edb;
        iVar1 = __vbaInStr();
        if (iVar1 == 0) break;
        puStack_110 = (undefined4 *)0x1;
        pcStack_114 = local_30;
        pcStack_118 = (code *)&DAT_004046fc;
        pwStack_11c = (wchar_t *)0x0;
        pcStack_120 = (code *)0x407eee;
        unaff_EBX = (code *)__vbaInStr();
        pcStack_120 = local_30;
        pwStack_124 = L"쌫耏ʹ";
        iVar1 = (*pcVar8)();
        puStack_f8 = (undefined4 *)(iVar1 - (int)unaff_EBX);
        if (SBORROW4(iVar1,(int)unaff_EBX)) goto LAB_00408272;
        pcStack_fc = local_30;
        uStack_100 = 0x407f09;
        Ordinal_618();
        unaff_EBX = __vbaStrMove_exref;
        uStack_100 = 0x407f16;
        __vbaStrMove();
      }
      if (*param_2 == 2 || *param_2 == 1) {
        local_b8[0] = 1;
        puStack_110 = local_b8;
        pcStack_118 = (code *)0x407f55;
        pcStack_114 = pcVar7;
        pwVar2 = (wchar_t *)(**(code **)(*(int *)pcVar7 + 0x720))();
        if ((int)pwVar2 < 0) {
          pcStack_118 = (code *)0x720;
          pwStack_11c = L"㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲";
          pcStack_128 = (code *)0x407f6b;
          pwStack_124 = pwVar2;
          pcStack_120 = pcVar7;
          __vbaHresultCheckObj();
        }
        pcVar7 = __vbaOnError_exref;
        pcStack_118 = (code *)0x1;
        pwStack_11c = L"Ѩ䁇謀푅譐萵䃡＀诖跐큍폿桐䜘@훿䖉쟈쁅\b";
        __vbaOnError();
        pcVar6 = __vbaStrCat_exref;
        pwStack_11c = L"ac.bat ";
        pcStack_120 = local_30;
        pwStack_124 = L"킋䶍￐僓ᡨ䁇＀觖졅䗇ࣀ";
        __vbaStrCat();
        pwStack_124 = L"桐䜘@훿䖉쟈쁅\b";
        pwStack_124 = (wchar_t *)(*unaff_EBX)();
        pcStack_128 = (code *)0x404718;
        pcStack_12c = (code *)0x407f95;
        local_3c = __vbaStrCat();
        local_44[0] = 8;
        pcStack_12c = (code *)0x1;
        puStack_130 = local_44;
        uStack_134 = 0x407fab;
        Ordinal_600();
        uStack_134 = 0x407fb6;
        __vbaFreeStr();
        uStack_134 = 0x407fbf;
        __vbaFreeVar();
        uStack_134 = 0;
        uStack_138 = 0x407fc3;
        __vbaOnError();
      }
      else {
        pcVar6 = __vbaStrCat_exref;
        pcVar7 = __vbaOnError_exref;
      }
      if (*param_2 == 2) {
        if (DAT_0040b010 == (code *)0x0) {
          puStack_110 = &DAT_0040b010;
          pcStack_114 = (code *)&DAT_00403084;
          pcStack_118 = (code *)0x407ff7;
          __vbaNew2();
        }
        pcVar7 = DAT_0040b010;
        puStack_110 = (undefined4 *)0xb;
        pcStack_114 = DAT_0040b010;
        pcStack_118 = (code *)0x408008;
        pwVar2 = (wchar_t *)(**(code **)(*(int *)DAT_0040b010 + 0xa4))();
        if ((int)pwVar2 < 0) {
          pcStack_118 = (code *)0xa4;
          pwStack_11c = 
          L"㑣컙햯ᇒ䮙䀀⬅쮋㒂컙햯ᇒ䮙䀀⬅쮋㑢컙햯ᇒ䮙䀀⬅쮋㒁컙햯ᇒ䮙䀀⬅쮋伺㎭暙ᇏಷꨀ怀鏓潆浲"
          ;
          pcStack_120 = pcVar7;
          pcStack_128 = (code *)0x40801e;
          pwStack_124 = pwVar2;
          __vbaHresultCheckObj();
        }
        pcStack_118 = (code *)0x408024;
        Ordinal_598();
        pcStack_118 = (code *)0x1388;
        pwStack_11c = L"ᗿ\xe18c@Ⴁ䂰蔀痀栐뀐@葨䀰＀ᰕ䃢謀ွ䂰謀樏圀釿¤";
        FUN_00404050();
        pwStack_11c = L"Ⴁ䂰蔀痀栐뀐@葨䀰＀ᰕ䃢謀ွ䂰謀樏圀釿¤";
        __vbaSetSystemError();
        if (DAT_0040b010 == (code *)0x0) {
          pwStack_11c = (wchar_t *)&DAT_0040b010;
          pcStack_120 = (code *)&DAT_00403084;
          pwStack_124 = L"㶋뀐@ྋjｗ꒑";
          __vbaNew2();
        }
        pcVar7 = DAT_0040b010;
        pwStack_11c = (wchar_t *)0x0;
        pcStack_120 = DAT_0040b010;
        pwStack_124 = L"삅ችꑨ";
        puVar3 = (undefined4 *)(**(code **)(*(int *)DAT_0040b010 + 0xa4))();
        if ((int)puVar3 < 0) {
          pwStack_124 = (wchar_t *)0xa4;
          pcStack_128 = (code *)&DAT_00403d54;
          pcStack_12c = pcVar7;
          uStack_134 = 0x408074;
          puStack_130 = puVar3;
          __vbaHresultCheckObj();
        }
        pwStack_124 = L"ac.bat ";
        pcStack_128 = local_30;
        pcStack_12c = (code *)0x40807f;
        local_3c = (*pcVar6)();
        local_44[0] = 8;
        pcStack_12c = (code *)0x2;
        puStack_130 = local_44;
        uStack_134 = 0x408095;
        Ordinal_600();
        uStack_134 = 0x4080a0;
        __vbaFreeVar();
        pcVar7 = __vbaOnError_exref;
      }
      if (*param_2 == 3) {
        puStack_110 = (undefined4 *)0x1;
        pcStack_114 = (code *)0x4080b3;
        (*pcVar7)();
        pcStack_114 = (code *)0x404704;
        pcStack_118 = local_30;
        pwStack_11c = L"킋䶍￐僓と䁇＀觖졅䗇ࣀ";
        (*pcVar6)();
        pwStack_11c = L"桐䜰@훿䖉쟈쁅\b";
        pwStack_11c = (wchar_t *)(*unaff_EBX)();
        pcStack_120 = (code *)0x404730;
        pwStack_124 = L"䖉쟈쁅\b";
        local_3c = (*pcVar6)();
        local_44[0] = 8;
        pwStack_124 = (wchar_t *)0x2;
        pcStack_128 = (code *)local_44;
        pcStack_12c = (code *)0x4080e3;
        Ordinal_600();
        pcStack_12c = (code *)0x4080ee;
        __vbaFreeStr();
        pcStack_12c = (code *)0x4080f7;
        __vbaFreeVar();
        pcStack_12c = (code *)0x0;
        puStack_130 = (undefined4 *)0x4080fb;
        (*pcVar7)();
      }
      if (*param_2 == 4) {
        puStack_110 = (undefined4 *)0x2;
        pcStack_114 = (code *)0x40810c;
        (*pcVar7)();
        local_7c = L"roommake.exe";
        local_84 = 8;
        pcStack_114 = (code *)0x408126;
        __vbaVarDup();
        pcStack_114 = (code *)0x3;
        pcStack_118 = (code *)local_44;
        pwStack_11c = (wchar_t *)0x408132;
        Ordinal_600();
        pwStack_11c = L"j\xd7ff槫ҹȀ覀額સ";
        __vbaFreeVar();
        pwStack_11c = (wchar_t *)0x0;
        pcStack_120 = (code *)0x408141;
        (*pcVar7)();
      }
LAB_004081ac:
      puStack_110 = (undefined4 *)0x4081b2;
      __vbaExitProc();
      puStack_110 = (undefined4 *)&LAB_004081f0;
      pcStack_114 = (code *)0x4081ea;
      __vbaFreeStr();
                    /* WARNING: Could not recover jumptable at 0x004081ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      __vbaFreeStr();
      return;
    }
  }
LAB_00408272:
  puStack_f8 = (undefined4 *)0x408278;
  __vbaErrorOverflow();
  puStack_110 = (undefined4 *)&LAB_00401166;
  pcStack_114 = (code *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &pcStack_114;
  puStack_10c = (undefined1 *)&pcStack_17c;
  pwStack_108 = L"\x15\x10裹@";
  pcStack_104 = (code *)((uint)pwStack_f0 & 1);
  piVar9 = (int *)((uint)pwStack_f0 & 0xfffffffe);
  uStack_100 = 0;
  iVar1 = *piVar9;
  pcStack_17c = pcVar8;
  pcStack_178 = pcVar6;
  pcStack_174 = unaff_EBX;
  iStack_164 = iVar1;
  puStack_f8 = (undefined4 *)(auStack_8 + 4);
  pwStack_f0 = (wchar_t *)piVar9;
  (**(code **)(iVar1 + 4))(piVar9);
  pcStack_118 = (code *)0x0;
  pwStack_11c = (wchar_t *)0x0;
  pcStack_120 = (code *)0x0;
  puStack_130 = (undefined4 *)0x0;
  uStack_140 = 0;
  if (*psStack_ec == 4) {
    __vbaEnd();
  }
  if (*psStack_ec == 1) {
    iVar4 = __vbaStrCmp(L"untitled",piVar9[0xd]);
    if (iVar4 != 0) {
      if (DAT_0040b43c == (code *)0x0) {
        __vbaNew2(&DAT_00404938,&DAT_0040b43c);
      }
      pcVar6 = DAT_0040b43c;
      iVar4 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
      if (iVar4 < 0) {
        __vbaHresultCheckObj(iVar4,pcVar6,&DAT_00404928,0x18);
      }
      pcVar6 = pcStack_120;
      iVar4 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0xb);
      if (iVar4 < 0) {
        __vbaHresultCheckObj(iVar4,pcVar6,&DAT_00404948,0x7c);
      }
      pcVar6 = __vbaFreeObj_exref;
      __vbaFreeObj();
      iVar1 = (**(code **)(iVar1 + 0x6f8))(piVar9);
      if (iVar1 < 0) {
        __vbaHresultCheckObj(iVar1,piVar9,&DAT_00403d84,0x6f8);
      }
      if (DAT_0040b43c == (code *)0x0) {
        __vbaNew2(&DAT_00404938,&DAT_0040b43c);
      }
      pcVar7 = DAT_0040b43c;
      iVar1 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
      if (iVar1 < 0) {
        __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404928,0x18);
      }
      pcVar7 = pcStack_120;
      iVar1 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0);
      if (iVar1 < 0) {
        __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404948,0x7c);
      }
      __vbaFreeObj();
      iVar1 = iStack_164;
      goto LAB_00408314;
    }
    *psStack_ec = 2;
  }
  pcVar6 = __vbaFreeObj_exref;
LAB_00408314:
  if (*psStack_ec == 2) {
    pcStack_168 = *(code **)(iVar1 + 0x300);
    uVar5 = (*pcStack_168)(piVar9,7,3,uStack_13c,0,uStack_134);
    pcVar7 = __vbaObjSet_exref;
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,2,8,uStack_13c,L"Save your project as...",uStack_134);
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,3,8,uStack_13c,L"AC project files (*.ini)|*.ini",uStack_134);
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,0x12,0xb,uStack_13c,0xffffffff,uStack_134);
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    __vbaOnError(1);
    uVar5 = (*pcStack_168)(piVar9,0x1f,0);
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    __vbaLateIdCall(uVar5);
    (*pcVar6)();
    __vbaOnError(0);
    uVar5 = (*pcStack_168)(piVar9,1,0);
    uVar5 = __vbaObjSet(&pcStack_120,uVar5);
    uVar5 = __vbaLateIdCallLd(&puStack_130,uVar5);
    __vbaStrVarMove(uVar5);
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    (*pcVar6)();
    __vbaFreeVar();
    if (DAT_0040b010 == (code *)0x0) {
      __vbaNew2(&DAT_00403084,&DAT_0040b010);
    }
    pcStack_144 = DAT_0040b010;
    iVar1 = *(int *)DAT_0040b010;
    __vbaStrCat(piVar9[0xd],L"Project Manager - [");
    uVar5 = __vbaStrMove();
    __vbaStrCat(&DAT_00404a00,uVar5);
    uVar5 = __vbaStrMove();
    pcVar6 = pcStack_144;
    iStack_16c = iVar1;
    iVar1 = (**(code **)(iVar1 + 0x54))(pcStack_144,uVar5);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar6,&DAT_00403d54,0x54);
    }
    __vbaFreeStrList(2,&pcStack_118,&pwStack_11c);
    if (DAT_0040b43c == (code *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    pcVar6 = DAT_0040b43c;
    iVar1 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar6,&DAT_00404928,0x18);
    }
    pcVar6 = pcStack_120;
    iVar1 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0xb);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar6,&DAT_00404948,0x7c);
    }
    pcVar6 = __vbaFreeObj_exref;
    __vbaFreeObj();
    iVar1 = (**(code **)(iStack_164 + 0x6f8))(piVar9);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,piVar9,&DAT_00403d84,0x6f8);
    }
    if (DAT_0040b43c == (code *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    pcStack_144 = DAT_0040b43c;
    iVar1 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcStack_144,&DAT_00404928,0x18);
    }
    pcStack_14c = pcStack_120;
    iVar1 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcStack_14c,&DAT_00404948,0x7c);
    }
    __vbaFreeObj();
  }
  else {
    pcVar7 = __vbaObjSet_exref;
  }
  if (*psStack_ec == 0) {
    pcStack_168 = *(code **)(iStack_164 + 0x300);
    uVar5 = (*pcStack_168)(piVar9,2,8,uStack_13c,L"Select your game project file",uStack_134);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,3,8,uStack_13c,L"AC project files (*.ini)|*.ini",uStack_134);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,7,3,uStack_13c,0x1000,uStack_134);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    uVar5 = (*pcStack_168)(piVar9,0x12,0xb,uStack_13c,0xffffffff,uStack_134);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    __vbaLateIdSt(uVar5);
    (*pcVar6)();
    __vbaOnError(1);
    uVar5 = (*pcStack_168)(piVar9,0x1e,0);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    __vbaLateIdCall(uVar5);
    (*pcVar6)();
    __vbaOnError(0);
    uVar5 = (*pcStack_168)(piVar9,1,0);
    uVar5 = (*pcVar7)(&pcStack_120,uVar5);
    uVar5 = __vbaLateIdCallLd(&puStack_130,uVar5);
    __vbaStrVarMove(uVar5);
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    (*pcVar6)();
    __vbaFreeVar();
    if (DAT_0040b010 == (code *)0x0) {
      __vbaNew2(&DAT_00403084,&DAT_0040b010);
    }
    pcStack_144 = DAT_0040b010;
    iStack_170 = *(int *)DAT_0040b010;
    __vbaStrCat(piVar9[0xd],L"Project Manager - [");
    uVar5 = __vbaStrMove();
    __vbaStrCat(&DAT_00404a00,uVar5);
    uVar5 = __vbaStrMove();
    pcVar7 = pcStack_144;
    iVar1 = (**(code **)(iStack_170 + 0x54))(pcStack_144,uVar5);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00403d54,0x54);
    }
    __vbaFreeStrList(2,&pcStack_118,&pwStack_11c);
    if (DAT_0040b43c == (code *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    pcVar7 = DAT_0040b43c;
    iVar1 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404928,0x18);
    }
    pcVar7 = pcStack_120;
    iVar1 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0xb);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404948,0x7c);
    }
    (*pcVar6)();
    iVar1 = (**(code **)(iStack_164 + 0x6fc))(piVar9);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,piVar9,&DAT_00403d84,0x6fc);
    }
    if (DAT_0040b43c == (code *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    pcVar7 = DAT_0040b43c;
    iVar1 = (**(code **)(*(int *)DAT_0040b43c + 0x18))(DAT_0040b43c,&pcStack_120);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404928,0x18);
    }
    pcVar7 = pcStack_120;
    iVar1 = (**(code **)(*(int *)pcStack_120 + 0x7c))(pcStack_120,0);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,pcVar7,&DAT_00404948,0x7c);
    }
    (*pcVar6)();
  }
  __vbaExitProc();
  return;
}


/* FUN_00408280 @ 00408280 */

void __cdecl FUN_00408280(uint param_1,short *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_7a [50];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c [4];
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *local_18;
  undefined *local_14;
  uint local_10;
  undefined4 local_c;
  
  puStack_1c = &LAB_00401166;
  uStack_20 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_20;
  local_18 = auStack_7a + -0xe;
  local_14 = &DAT_004010b0;
  local_10 = param_1 & 1;
  piVar8 = (int *)(param_1 & 0xfffffffe);
  local_c = 0;
  iVar5 = *piVar8;
  (**(code **)(iVar5 + 4))(piVar8);
  local_24 = 0;
  local_28 = 0;
  local_2c = (int *)0x0;
  local_3c[0] = 0;
  if (*param_2 == 4) {
    __vbaEnd();
  }
  if (*param_2 == 1) {
    iVar3 = __vbaStrCmp(L"untitled",piVar8[0xd]);
    if (iVar3 != 0) {
      if (DAT_0040b43c == (int *)0x0) {
        __vbaNew2(&DAT_00404938,&DAT_0040b43c);
      }
      piVar2 = DAT_0040b43c;
      iVar3 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
      if (iVar3 < 0) {
        __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404928,0x18);
      }
      piVar2 = local_2c;
      iVar3 = (**(code **)(*local_2c + 0x7c))(local_2c,0xb);
      if (iVar3 < 0) {
        __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404948,0x7c);
      }
      pcVar6 = __vbaFreeObj_exref;
      __vbaFreeObj();
      iVar3 = (**(code **)(iVar5 + 0x6f8))(piVar8);
      if (iVar3 < 0) {
        __vbaHresultCheckObj(iVar3,piVar8,&DAT_00403d84,0x6f8);
      }
      if (DAT_0040b43c == (int *)0x0) {
        __vbaNew2(&DAT_00404938,&DAT_0040b43c);
      }
      piVar2 = DAT_0040b43c;
      iVar3 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
      if (iVar3 < 0) {
        __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404928,0x18);
      }
      piVar2 = local_2c;
      iVar3 = (**(code **)(*local_2c + 0x7c))(local_2c,0);
      if (iVar3 < 0) {
        __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404948,0x7c);
      }
      __vbaFreeObj();
      goto LAB_00408314;
    }
    *param_2 = 2;
  }
  pcVar6 = __vbaFreeObj_exref;
LAB_00408314:
  if (*param_2 == 2) {
    pcVar1 = *(code **)(iVar5 + 0x300);
    uVar4 = (*pcVar1)(piVar8,7,3,local_48,0,local_40);
    pcVar7 = __vbaObjSet_exref;
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,2,8,local_48,L"Save your project as...",local_40);
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,3,8,local_48,L"AC project files (*.ini)|*.ini",local_40);
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,0x12,0xb,local_48,0xffffffff,local_40);
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    __vbaOnError(1);
    uVar4 = (*pcVar1)(piVar8,0x1f,0);
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    __vbaLateIdCall(uVar4);
    (*pcVar6)();
    __vbaOnError(0);
    uVar4 = (*pcVar1)(piVar8,1,0);
    uVar4 = __vbaObjSet(&local_2c,uVar4);
    uVar4 = __vbaLateIdCallLd(local_3c,uVar4);
    __vbaStrVarMove(uVar4);
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    (*pcVar6)();
    __vbaFreeVar();
    if (DAT_0040b010 == (int *)0x0) {
      __vbaNew2(&DAT_00403084,&DAT_0040b010);
    }
    piVar2 = DAT_0040b010;
    iVar3 = *DAT_0040b010;
    __vbaStrCat(piVar8[0xd],L"Project Manager - [");
    uVar4 = __vbaStrMove();
    __vbaStrCat(&DAT_00404a00,uVar4);
    uVar4 = __vbaStrMove();
    iVar3 = (**(code **)(iVar3 + 0x54))(piVar2,uVar4);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00403d54,0x54);
    }
    __vbaFreeStrList(2,&local_24,&local_28);
    if (DAT_0040b43c == (int *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    piVar2 = DAT_0040b43c;
    iVar3 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404928,0x18);
    }
    piVar2 = local_2c;
    iVar3 = (**(code **)(*local_2c + 0x7c))(local_2c,0xb);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404948,0x7c);
    }
    pcVar6 = __vbaFreeObj_exref;
    __vbaFreeObj();
    iVar3 = (**(code **)(iVar5 + 0x6f8))(piVar8);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar8,&DAT_00403d84,0x6f8);
    }
    if (DAT_0040b43c == (int *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    piVar2 = DAT_0040b43c;
    iVar3 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404928,0x18);
    }
    piVar2 = local_2c;
    iVar3 = (**(code **)(*local_2c + 0x7c))(local_2c,0);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404948,0x7c);
    }
    __vbaFreeObj();
  }
  else {
    pcVar7 = __vbaObjSet_exref;
  }
  if (*param_2 == 0) {
    pcVar1 = *(code **)(iVar5 + 0x300);
    uVar4 = (*pcVar1)(piVar8,2,8,local_48,L"Select your game project file",local_40);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,3,8,local_48,L"AC project files (*.ini)|*.ini",local_40);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,7,3,local_48,0x1000,local_40);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    uVar4 = (*pcVar1)(piVar8,0x12,0xb,local_48,0xffffffff,local_40);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    __vbaLateIdSt(uVar4);
    (*pcVar6)();
    __vbaOnError(1);
    uVar4 = (*pcVar1)(piVar8,0x1e,0);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    __vbaLateIdCall(uVar4);
    (*pcVar6)();
    __vbaOnError(0);
    uVar4 = (*pcVar1)(piVar8,1,0);
    uVar4 = (*pcVar7)(&local_2c,uVar4);
    uVar4 = __vbaLateIdCallLd(local_3c,uVar4);
    __vbaStrVarMove(uVar4);
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    (*pcVar6)();
    __vbaFreeVar();
    if (DAT_0040b010 == (int *)0x0) {
      __vbaNew2(&DAT_00403084,&DAT_0040b010);
    }
    piVar2 = DAT_0040b010;
    iVar3 = *DAT_0040b010;
    __vbaStrCat(piVar8[0xd],L"Project Manager - [");
    uVar4 = __vbaStrMove();
    __vbaStrCat(&DAT_00404a00,uVar4);
    uVar4 = __vbaStrMove();
    iVar3 = (**(code **)(iVar3 + 0x54))(piVar2,uVar4);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00403d54,0x54);
    }
    __vbaFreeStrList(2,&local_24,&local_28);
    if (DAT_0040b43c == (int *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    piVar2 = DAT_0040b43c;
    iVar3 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404928,0x18);
    }
    piVar2 = local_2c;
    iVar3 = (**(code **)(*local_2c + 0x7c))(local_2c,0xb);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404948,0x7c);
    }
    (*pcVar6)();
    iVar5 = (**(code **)(iVar5 + 0x6fc))(piVar8);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,piVar8,&DAT_00403d84,0x6fc);
    }
    if (DAT_0040b43c == (int *)0x0) {
      __vbaNew2(&DAT_00404938,&DAT_0040b43c);
    }
    piVar8 = DAT_0040b43c;
    iVar5 = (**(code **)(*DAT_0040b43c + 0x18))(DAT_0040b43c,&local_2c);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,piVar8,&DAT_00404928,0x18);
    }
    piVar8 = local_2c;
    iVar5 = (**(code **)(*local_2c + 0x7c))(local_2c,0);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,piVar8,&DAT_00404948,0x7c);
    }
    (*pcVar6)();
  }
  __vbaExitProc();
  return;
}


/* FUN_00408a40 @ 00408a40 */

undefined4 FUN_00408a40(uint param_1,short *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_46 [18];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_18;
  piVar2 = (int *)(param_1 & 0xfffffffe);
  local_10 = auStack_46 + -0xe;
  local_8 = param_1 & 1;
  local_c = &DAT_004010d8;
  (**(code **)(*piVar2 + 4))(piVar2);
  if (*param_2 == 0) {
    if (DAT_0040b038 == (int *)0x0) {
      __vbaNew2(&DAT_004022ac,&DAT_0040b038);
    }
    piVar1 = DAT_0040b038;
    iVar3 = (**(code **)(*DAT_0040b038 + 0x2b0))
                      (DAT_0040b038,2,local_24,1,local_1c,10,local_34,0x80020004,local_2c);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar1,&DAT_004043ac,0x2b0);
    }
  }
  if (*param_2 == 1) {
    if (DAT_0040b024 == (int *)0x0) {
      __vbaNew2(&DAT_00402b70,&DAT_0040b024);
    }
    piVar1 = DAT_0040b024;
    iVar3 = (**(code **)(*DAT_0040b024 + 0x2b0))
                      (DAT_0040b024,2,local_24,1,local_1c,10,local_34,0x80020004,local_2c);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar1,&DAT_00404274,0x2b0);
    }
  }
  local_8 = 0;
  (**(code **)(*piVar2 + 8))(piVar2);
  *unaff_FS_OFFSET = local_18;
  return local_8;
}


/* FUN_00408bd0 @ 00408bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408bd0(uint param_1)

{
  code *pcVar1;
  float10 fVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  float10 fVar8;
  undefined1 auStack_c2 [22];
  undefined4 local_ac [13];
  undefined4 local_78;
  wchar_t *local_70;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_c2 + -0xe;
  piVar6 = (int *)(param_1 & 0xfffffffe);
  local_8 = param_1 & 1;
  iVar5 = *piVar6;
  local_c = &DAT_004010e8;
  (**(code **)(iVar5 + 4))(piVar6);
  pcVar1 = *(code **)(iVar5 + 0x30c);
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_38[0] = 0;
  local_48[0] = 0;
  local_58[0] = 0;
  local_68[0] = 0;
  local_78 = 0;
  local_ac[0] = 0;
  uVar3 = (*pcVar1)(piVar6);
  piVar4 = (int *)__vbaObjSet(&local_24,uVar3);
  iVar5 = (**(code **)(*piVar4 + 0xf8))(piVar4,&local_1c);
  if (iVar5 < 0) {
    __vbaHresultCheckObj(iVar5,piVar4,&DAT_00404460,0xf8);
  }
  Ordinal_616(local_1c,3);
  uVar3 = __vbaStrMove();
  Ordinal_581(uVar3);
  fVar8 = (float10)__vbaFpR8();
  fVar2 = (float10)_DAT_004010e0;
  __vbaFreeStrList(2,&local_1c,&local_20);
  __vbaFreeObj();
  if (fVar8 < fVar2) {
    uVar3 = (*pcVar1)(piVar6);
    piVar4 = (int *)__vbaObjSet(&local_24,uVar3);
    iVar5 = (**(code **)(*piVar4 + 0xe0))(piVar4,local_ac);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,piVar4,&DAT_00404460,0xe0);
    }
    bVar7 = -1 < (short)local_ac[0];
    __vbaFreeObj();
    if (bVar7) {
      uVar3 = (*pcVar1)(piVar6);
      piVar4 = (int *)__vbaObjSet(&local_28,uVar3);
      uVar3 = (*pcVar1)(piVar6);
      piVar6 = (int *)__vbaObjSet(&local_24,uVar3);
      iVar5 = (**(code **)(*piVar6 + 0xe0))(piVar6,local_ac);
      if (iVar5 < 0) {
        __vbaHresultCheckObj(iVar5,piVar6,&DAT_00404460,0xe0);
      }
      iVar5 = (**(code **)(*piVar4 + 0x1f0))(piVar4,local_ac[0]);
      if (iVar5 < 0) {
        __vbaHresultCheckObj(iVar5,piVar4,&DAT_00404460,0x1f0);
      }
      __vbaFreeObjList(2,&local_24,&local_28);
    }
  }
  else {
    local_60 = 0x80020004;
    local_50 = 0x80020004;
    local_40 = 0x80020004;
    local_68[0] = 10;
    local_58[0] = 10;
    local_48[0] = 10;
    local_70 = L"You can\'t remove the three compulsory messages.";
    local_78 = 8;
    __vbaVarDup();
    Ordinal_595(local_38,0x40,local_48,local_58,local_68);
    __vbaFreeVarList(4,local_38,local_48,local_58,local_68);
  }
  return;
}


/* FUN_00408e80 @ 00408e80 */

undefined4 FUN_00408e80(uint param_1)

{
  code *pcVar1;
  float10 fVar2;
  code *pcVar3;
  int **ppiVar4;
  int **ppiVar5;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int ***pppiVar12;
  int *piVar13;
  undefined4 uVar14;
  int ***pppiVar15;
  undefined2 extraout_var;
  int *piVar16;
  short sVar17;
  undefined4 *unaff_FS_OFFSET;
  bool bVar18;
  float10 fVar19;
  int *piStack_320;
  int **ppiStack_31c;
  int **ppiStack_318;
  undefined *puStack_314;
  int ***pppiStack_310;
  int ***pppiStack_30c;
  int ***pppiStack_308;
  int ***pppiStack_304;
  int ***pppiStack_300;
  int ***pppiStack_2fc;
  int ***pppiStack_2f8;
  int **ppiStack_2f4;
  int ***pppiStack_2f0;
  int ***pppiStack_2ec;
  int ***pppiStack_2e8;
  int ***pppiStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  int **ppiStack_2d8;
  int *piStack_2d4;
  int ***pppiStack_2d0;
  int ***pppiStack_2cc;
  undefined *puStack_2c8;
  int ***pppiStack_2c4;
  int ***pppiStack_2c0;
  undefined4 uStack_2bc;
  int **ppiStack_2b8;
  undefined4 uStack_2b4;
  int ***pppiStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined *puStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  code *pcStack_298;
  int iStack_294;
  int *piStack_290;
  undefined8 uStack_28c;
  int iStack_284;
  int **ppiStack_280;
  int *piStack_27c;
  int *piStack_278;
  int **ppiStack_274;
  int *piStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  int *piStack_260;
  int **ppiStack_25c;
  int *piStack_258;
  int *piStack_254;
  undefined4 *puStack_250;
  int *piStack_24c;
  undefined *puStack_248;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  int *piStack_238;
  undefined *puStack_234;
  int ***pppiStack_230;
  int *piStack_22c;
  int **ppiStack_228;
  int **ppiStack_224;
  wchar_t *pwStack_220;
  int ***pppiStack_21c;
  int **ppiStack_218;
  undefined *puStack_214;
  int *piStack_210;
  int **ppiStack_20c;
  int **ppiStack_208;
  int **ppiStack_204;
  undefined *puStack_200;
  int ***pppiStack_1fc;
  int **ppiStack_1f8;
  int iStack_1f4;
  int ***pppiStack_1f0;
  undefined *puStack_1ec;
  int ***pppiStack_1e8;
  int ***pppiStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  int **ppiStack_1c8;
  int **ppiStack_1c4;
  int **ppiStack_1c0;
  int *piStack_1bc;
  int **ppiStack_1b8;
  int **ppiStack_1b4;
  int ***pppiStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int **ppiStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  int *piStack_180;
  undefined *puStack_17c;
  int ***pppiStack_178;
  int *piStack_174;
  undefined4 *puStack_170;
  int *piStack_16c;
  undefined *puStack_168;
  int *piStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int **ppiStack_158;
  int *piStack_154;
  undefined *puStack_150;
  int *piStack_14c;
  int *piStack_148;
  undefined4 *puStack_144;
  int **ppiStack_140;
  int **ppiStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  int iStack_128;
  int *piStack_124;
  undefined *puStack_120;
  int ***pppiStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int **ppiStack_110;
  int *piStack_10c;
  undefined *puStack_108;
  int *piStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  int **ppiStack_f8;
  undefined *puStack_f4;
  int *piStack_f0;
  int **ppiStack_ec;
  wchar_t *pwStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  int ***pppiStack_dc;
  int **ppiStack_d8;
  int **ppiStack_d4;
  int **ppiStack_d0;
  undefined *puStack_cc;
  int ***pppiStack_c8;
  int **ppiStack_c4;
  undefined4 *puStack_c0;
  int **ppiStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  int **local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int **local_44;
  int local_40;
  int *local_3c;
  int local_38 [2];
  int **local_30;
  int local_2c [3];
  int *local_20;
  int **local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  int *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  piVar16 = (int *)(param_1 & 0xfffffffe);
  local_10 = local_38 + -0x1d;
  local_8 = param_1 & 1;
  iVar9 = *piVar16;
  local_c = &DAT_004010f8;
  piStack_b4 = (int *)0x408ec3;
  piStack_b0 = piVar16;
  (**(code **)(iVar9 + 4))();
  pcVar1 = *(code **)(iVar9 + 0x30c);
  local_1c = (int **)0x0;
  local_20 = (int *)0x0;
  local_2c[2] = 0;
  local_2c[1] = 0;
  local_2c[0] = 0;
  local_30 = (int **)0x0;
  local_38[1] = 0;
  local_38[0] = 0;
  local_3c = (int *)0x0;
  local_40 = 0;
  local_50 = 0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  uStack_b8 = 0x408efe;
  piStack_b4 = piVar16;
  uStack_b8 = (*pcVar1)();
  pcVar3 = __vbaObjSet_exref;
  ppiStack_bc = (int **)&local_30;
  puStack_c0 = (undefined4 *)0x408f0b;
  ppiVar4 = (int **)__vbaObjSet();
  puStack_c0 = &local_64;
  pppiStack_c8 = (int ***)0x408f1a;
  ppiStack_c4 = ppiVar4;
  ppiVar5 = (int **)(*(code *)(*ppiVar4)[0x38])();
  if ((int)ppiVar5 < 0) {
    pppiStack_c8 = (int ***)0xe0;
    puStack_cc = &DAT_00404460;
    ppiStack_d8 = (int **)0x408f30;
    ppiStack_d4 = ppiVar5;
    ppiStack_d0 = ppiVar4;
    __vbaHresultCheckObj();
  }
  bVar18 = -1 < (short)local_64;
  pppiStack_c8 = (int ***)0x408f46;
  __vbaFreeObj();
  if (bVar18) {
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_c8 = (int ***)&DAT_0040b04c;
      puStack_cc = &DAT_004026cc;
      ppiStack_d0 = (int **)0x408f68;
      __vbaNew2();
    }
    puStack_cc = (undefined *)0x408f76;
    pppiStack_c8 = DAT_0040b04c;
    puStack_cc = (undefined *)(*(code *)(*DAT_0040b04c)[0xc2])();
    ppiStack_d0 = (int **)&local_30;
    ppiStack_d4 = (int **)0x408f7d;
    ppiVar4 = (int **)__vbaObjSet();
    ppiStack_d4 = &local_20;
    pppiStack_dc = (int ***)0x408f89;
    ppiStack_d8 = ppiVar4;
    pwVar6 = (wchar_t *)(*(code *)(*ppiVar4)[0x14])();
    if ((int)pwVar6 < 0) {
      pppiStack_dc = (int ***)0x50;
      puStack_e0 = &DAT_00404c3c;
      ppiStack_ec = (int **)0x408f9c;
      pwStack_e8 = pwVar6;
      ppiStack_e4 = ppiVar4;
      __vbaHresultCheckObj();
    }
    local_20 = (int *)0x0;
    pppiStack_dc = (int ***)0x408faf;
    __vbaStrMove();
    pppiStack_dc = (int ***)0x408fb8;
    __vbaFreeObj();
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_dc = (int ***)&DAT_0040b04c;
      puStack_e0 = &DAT_004026cc;
      ppiStack_e4 = (int **)0x408fd1;
      __vbaNew2();
    }
    puStack_e0 = (undefined *)0x408fdf;
    pppiStack_dc = DAT_0040b04c;
    puStack_e0 = (undefined *)(*(code *)(*DAT_0040b04c)[0xc2])();
    ppiStack_e4 = (int **)&local_30;
    pwStack_e8 = 
    L"\xf08b屨䁍嘀ڋ僿蕔緀樏桔䰼@偖ᗿ\xe190@䶍ￔ栕䃢匀闿､\xffff䶍僔ｑ诗跰ꁅ噐ᚋ鋿à"
    ;
    ppiVar4 = (int **)__vbaObjSet();
    pwStack_e8 = L"Modify the message text by changing it in the box below:";
    piStack_f0 = (int *)0x408ff3;
    ppiStack_ec = ppiVar4;
    puVar7 = (undefined4 *)(*(code *)(*ppiVar4)[0x15])();
    if ((int)puVar7 < 0) {
      piStack_f0 = (int *)0x54;
      puStack_f4 = &DAT_00404c3c;
      piStack_100 = (int *)0x409006;
      puStack_fc = puVar7;
      ppiStack_f8 = ppiVar4;
      __vbaHresultCheckObj();
    }
    piStack_f0 = (int *)0x40900f;
    __vbaFreeObj();
    puStack_f4 = (undefined *)0x409016;
    piStack_f0 = piVar16;
    puStack_f4 = (undefined *)(*pcVar1)();
    ppiStack_f8 = (int **)&local_30;
    puStack_fc = (undefined4 *)0x40901d;
    piVar8 = (int *)__vbaObjSet();
    puStack_fc = &local_64;
    piStack_104 = (int *)0x40902c;
    piStack_100 = piVar8;
    ppiVar4 = (int **)(**(code **)(*piVar8 + 0xe0))();
    if ((int)ppiVar4 < 0) {
      piStack_104 = (int *)0xe0;
      puStack_108 = &DAT_00404460;
      uStack_114 = 0x409042;
      ppiStack_110 = ppiVar4;
      piStack_10c = piVar8;
      __vbaHresultCheckObj();
    }
    puStack_108 = (undefined *)0x409049;
    piStack_104 = piVar16;
    puStack_108 = (undefined *)(*pcVar1)();
    piStack_10c = local_38 + 1;
    ppiStack_110 = (int **)0x409050;
    piVar8 = (int *)__vbaObjSet();
    ppiStack_110 = &local_20;
    uStack_114 = local_64;
    pppiStack_11c = (int ***)0x409063;
    piStack_118 = piVar8;
    iVar9 = (**(code **)(*piVar8 + 0xe8))();
    if (iVar9 < 0) {
      pppiStack_11c = (int ***)0xe8;
      puStack_120 = &DAT_00404460;
      piStack_12c = (int *)0x409079;
      iStack_128 = iVar9;
      piStack_124 = piVar8;
      __vbaHresultCheckObj();
    }
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_11c = (int ***)&DAT_0040b04c;
      puStack_120 = &DAT_004026cc;
      piStack_124 = (int *)0x409092;
      __vbaNew2();
    }
    puStack_120 = (undefined *)0x4090a0;
    pppiStack_11c = DAT_0040b04c;
    puStack_120 = (undefined *)(*(code *)(*DAT_0040b04c)[0xc1])();
    piStack_124 = local_38;
    iStack_128 = 0x4090a7;
    piVar8 = (int *)__vbaObjSet();
    iStack_128 = 3;
    piStack_12c = local_20;
    iVar9 = *piVar8;
    uStack_130 = 0x4090b7;
    Ordinal_616();
    uStack_130 = 0x4090c2;
    uStack_130 = __vbaStrMove();
    piStack_138 = (int *)0x4090ca;
    piStack_134 = piVar8;
    puStack_144 = (undefined4 *)(**(code **)(iVar9 + 0xa4))();
    if ((int)puStack_144 < 0) {
      piStack_138 = (int *)0xa4;
      ppiStack_13c = (int **)&DAT_00404150;
      piStack_148 = (int *)0x4090e0;
      ppiStack_140 = (int **)piVar8;
      __vbaHresultCheckObj();
    }
    piStack_138 = local_2c + 2;
    ppiStack_13c = &local_20;
    ppiStack_140 = (int **)0x2;
    puStack_144 = (undefined4 *)0x4090f0;
    __vbaFreeStrList();
    piStack_138 = local_38;
    ppiStack_13c = (int **)(local_38 + 1);
    ppiStack_140 = (int **)&local_30;
    puStack_144 = (undefined4 *)0x3;
    piStack_148 = (int *)0x409107;
    __vbaFreeObjList();
    ppiStack_13c = (int **)0x409116;
    piStack_138 = piVar16;
    ppiStack_13c = (int **)(*pcVar1)();
    ppiStack_140 = (int **)&local_30;
    puStack_144 = (undefined4 *)0x40911d;
    piVar8 = (int *)__vbaObjSet();
    puStack_144 = &local_64;
    piStack_14c = (int *)0x40912c;
    piStack_148 = piVar8;
    ppiVar4 = (int **)(**(code **)(*piVar8 + 0xe0))();
    if ((int)ppiVar4 < 0) {
      piStack_14c = (int *)0xe0;
      puStack_150 = &DAT_00404460;
      uStack_15c = 0x409142;
      ppiStack_158 = ppiVar4;
      piStack_154 = piVar8;
      __vbaHresultCheckObj();
    }
    puStack_150 = (undefined *)0x409148;
    piStack_14c = piVar16;
    puStack_150 = (undefined *)(*pcVar1)();
    piStack_154 = local_38 + 1;
    ppiStack_158 = (int **)0x40914f;
    piVar8 = (int *)__vbaObjSet();
    ppiStack_158 = &local_20;
    uStack_15c = local_64;
    piStack_164 = (int *)0x409162;
    piStack_160 = piVar8;
    puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0xe8))();
    if ((int)puVar7 < 0) {
      piStack_164 = (int *)0xe8;
      puStack_168 = &DAT_00404460;
      piStack_174 = (int *)0x409178;
      puStack_170 = puVar7;
      piStack_16c = piVar8;
      __vbaHresultCheckObj();
    }
    puStack_168 = (undefined *)0x40917e;
    piStack_164 = piVar16;
    puStack_168 = (undefined *)(*pcVar1)();
    piStack_16c = local_38;
    puStack_170 = (undefined4 *)0x409185;
    piVar8 = (int *)__vbaObjSet();
    puStack_170 = &local_68;
    pppiStack_178 = (int ***)0x409194;
    piStack_174 = piVar8;
    piVar10 = (int *)(**(code **)(*piVar8 + 0xe0))();
    if ((int)piVar10 < 0) {
      pppiStack_178 = (int ***)0xe0;
      puStack_17c = &DAT_00404460;
      uStack_188 = 0x4091aa;
      piStack_184 = piVar10;
      piStack_180 = piVar8;
      __vbaHresultCheckObj();
    }
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_178 = (int ***)&DAT_0040b04c;
      puStack_17c = &DAT_004026cc;
      piStack_180 = (int *)0x4091c3;
      __vbaNew2();
    }
    puStack_17c = (undefined *)0x4091d1;
    pppiStack_178 = DAT_0040b04c;
    puStack_17c = (undefined *)(*(code *)(*DAT_0040b04c)[0xc0])();
    piStack_180 = &local_40;
    piStack_184 = (int *)0x4091d8;
    piVar8 = (int *)__vbaObjSet();
    uStack_188 = 0x4091e4;
    piStack_184 = piVar16;
    uStack_188 = (*pcVar1)();
    ppiStack_18c = &local_3c;
    piStack_190 = (int *)0x4091eb;
    piVar10 = (int *)__vbaObjSet();
    piStack_190 = local_2c + 2;
    uStack_194 = local_68;
    iStack_19c = 0x4091fe;
    piStack_198 = piVar10;
    iVar9 = (**(code **)(*piVar10 + 0xe8))();
    if (iVar9 < 0) {
      iStack_19c = 0xe8;
      piStack_1a0 = (int *)&DAT_00404460;
      piStack_1ac = (int *)0x409214;
      puStack_1a8 = (undefined *)iVar9;
      piStack_1a4 = piVar10;
      __vbaHresultCheckObj();
    }
    iVar9 = *piVar8;
    iStack_19c = local_2c[2];
    piStack_1a0 = (int *)0x409220;
    iVar11 = __vbaLenBstr();
    piStack_1a0 = (int *)(iVar11 + -6);
    if (SBORROW4(iVar11,6)) {
      piStack_1a0 = (int *)0x409614;
      __vbaErrorOverflow();
      pppiStack_1b0 = (int ***)&LAB_00401166;
      ppiStack_1b4 = (int **)*unaff_FS_OFFSET;
      *unaff_FS_OFFSET = &ppiStack_1b4;
      piStack_1a4 = (int *)((uint)piStack_198 & 1);
      piStack_29c = (int *)((uint)piStack_198 & 0xfffffffe);
      piStack_1ac = (int *)&pcStack_298;
      pcStack_298 = pcVar3;
      puStack_1a8 = &DAT_00401108;
      ppiStack_280 = (int **)*piStack_29c;
      piStack_2a0 = (int *)0x409668;
      iStack_294 = iVar9;
      piStack_290 = piVar8;
      piStack_1a0 = local_2c + 10;
      piStack_198 = piStack_29c;
      (**(code **)((int)ppiStack_280 + 4))();
      ppiStack_1c4 = (int **)0x0;
      ppiStack_1c8 = (int **)0x0;
      piStack_1cc = (int *)0x0;
      iStack_1d0 = 0;
      ppiStack_1d4 = (int **)0x0;
      uStack_1d8 = 0;
      pppiStack_1e8 = (int ***)0x0;
      ppiStack_1f8 = (int **)0x0;
      ppiStack_208 = (int **)0x0;
      ppiStack_218 = (int **)0x0;
      ppiStack_228 = (int **)0x0;
      ppiStack_25c = (int **)0x0;
      do {
        if (DAT_0040b04c == (int ***)0x0) {
          piStack_2a0 = (int *)&DAT_0040b04c;
          puStack_2a4 = &DAT_004026cc;
          uStack_2a8 = 0x4096b6;
          __vbaNew2();
        }
        pppiVar12 = DAT_0040b04c;
        uStack_2ac = 10;
        ppiStack_228 = (int **)0x2;
        uStack_2a8 = puStack_234;
        pppiStack_2c0 = DAT_0040b04c;
        puStack_2a4 = (undefined *)0x80020004;
        pwStack_220 = (wchar_t *)0x1;
        piStack_2a0 = piStack_22c;
        uStack_2bc = 2;
        ppiStack_2b8 = ppiStack_224;
        uStack_2b4 = 1;
        pppiStack_2b0 = pppiStack_21c;
        pppiStack_2c4 = (int ***)0x409716;
        pppiVar15 = (int ***)(*(code *)(*DAT_0040b04c)[0xac])();
        if ((int)pppiVar15 < 0) {
          pppiStack_2c4 = (int ***)0x2b0;
          puStack_2c8 = &DAT_00404ce4;
          pppiStack_2cc = pppiVar12;
          piStack_2d4 = (int *)0x40972c;
          pppiStack_2d0 = pppiVar15;
          __vbaHresultCheckObj();
        }
        if (DAT_0040b04c == (int ***)0x0) {
          pppiStack_2c4 = (int ***)&DAT_0040b04c;
          puStack_2c8 = &DAT_004026cc;
          pppiStack_2cc = (int ***)0x409745;
          __vbaNew2();
        }
        puStack_2c8 = (undefined *)0x409753;
        pppiStack_2c4 = DAT_0040b04c;
        puStack_2c8 = (undefined *)(*(code *)(*DAT_0040b04c)[0xc1])();
        pppiStack_2cc = &ppiStack_1d4;
        pppiStack_2d0 = (int ***)0x409760;
        piVar16 = (int *)__vbaObjSet();
        pppiStack_2d0 = &ppiStack_1c4;
        ppiStack_2d8 = (int **)0x40976f;
        piStack_2d4 = piVar16;
        pppiVar12 = (int ***)(**(code **)(*piVar16 + 0xa0))();
        if ((int)pppiVar12 < 0) {
          ppiStack_2d8 = (int **)0xa0;
          piStack_2dc = (int *)&DAT_00404150;
          pppiStack_2e8 = (int ***)0x409785;
          pppiStack_2e4 = pppiVar12;
          piStack_2e0 = piVar16;
          __vbaHresultCheckObj();
        }
        ppiStack_2d8 = ppiStack_1c4;
        piStack_2dc = (int *)0x40978f;
        ppiStack_1c0 = (int **)__vbaI2Str();
        piStack_2dc = (int *)0x40979b;
        __vbaFreeStr();
        piStack_2dc = (int *)0x4097a4;
        __vbaFreeObj();
        piStack_2dc = piStack_198;
        piStack_1bc = (int *)0x0;
        pcVar1 = *(code **)((int)ppiStack_280 + 0x30c);
        piStack_2e0 = (int *)0x4097bd;
        piStack_2e0 = (int *)(*pcVar1)();
        pppiStack_2e4 = &ppiStack_1d4;
        pppiStack_2e8 = (int ***)0x4097c4;
        pppiVar12 = (int ***)__vbaObjSet();
        pppiStack_2e8 = &ppiStack_25c;
        pppiStack_2f0 = (int ***)0x4097d6;
        pppiStack_2ec = pppiVar12;
        ppiVar4 = (int **)(*(code *)(*pppiVar12)[0x36])();
        if ((int)ppiVar4 < 0) {
          pppiStack_2f0 = (int ***)0xd8;
          ppiStack_2f4 = (int **)&DAT_00404460;
          pppiStack_300 = (int ***)0x4097ec;
          pppiStack_2fc = (int ***)ppiVar4;
          pppiStack_2f8 = pppiVar12;
          __vbaHresultCheckObj();
        }
        ppiStack_274 = ppiStack_25c;
        pppiStack_2f0 = (int ***)0x409806;
        __vbaFreeObj();
        piVar16 = (int *)0x1;
        while( true ) {
          sVar17 = (short)piVar16;
          if ((short)ppiStack_274 < sVar17) break;
          pppiStack_2f0 = (int ***)piStack_198;
          ppiStack_2f4 = (int **)0x409819;
          ppiStack_2f4 = (int **)(*pcVar1)();
          pppiStack_2f8 = &ppiStack_1d4;
          pppiStack_2fc = (int ***)0x409824;
          ppiVar4 = (int **)__vbaObjSet();
          pppiStack_2ec = &ppiStack_1c4;
          pppiStack_2f0 = (int ***)CONCAT22(extraout_var,sVar17 + -1);
          if (SBORROW2(sVar17,1)) {
LAB_00409b03:
            pppiStack_2f0 = (int ***)0x409b09;
            __vbaErrorOverflow();
            pppiStack_300 = (int ***)&LAB_00401166;
            pppiStack_304 = (int ***)*unaff_FS_OFFSET;
            *unaff_FS_OFFSET = &pppiStack_304;
            piVar8 = (int *)((uint)pppiStack_2e8 & 0xfffffffe);
            pppiStack_2fc = (int ***)&piStack_320;
            ppiStack_2f4 = (int **)((uint)pppiStack_2e8 & 1);
            pppiStack_2f8 = (int ***)&DAT_00401118;
            piStack_320 = piVar16;
            ppiStack_31c = ppiVar4;
            ppiStack_318 = (int **)pcVar1;
            pppiStack_2f0 = (int ***)&piStack_1a0;
            pppiStack_2e8 = (int ***)piVar8;
            (**(code **)(*piVar8 + 4))(piVar8);
            if (DAT_0040b038 == (int *)0x0) {
              __vbaNew2(&DAT_004022ac,&DAT_0040b038);
            }
            piVar16 = DAT_0040b038;
            iVar9 = (**(code **)(*DAT_0040b038 + 0x2b4))(DAT_0040b038);
            if (iVar9 < 0) {
              __vbaHresultCheckObj(iVar9,piVar16,&DAT_004043ac,0x2b4);
            }
            ppiStack_2f4 = (int **)0x0;
            (**(code **)((int)*pppiStack_2e8 + 8))(pppiStack_2e8);
            *unaff_FS_OFFSET = pppiStack_304;
            return ppiStack_2f4;
          }
          pppiStack_2f8 = (int ***)0x40983f;
          ppiStack_2f4 = ppiVar4;
          pppiVar12 = (int ***)(*(code *)(*ppiVar4)[0x3a])();
          if ((int)pppiVar12 < 0) {
            pppiStack_2f8 = (int ***)0xe8;
            pppiStack_2fc = (int ***)&DAT_00404460;
            pppiStack_308 = (int ***)0x409855;
            pppiStack_304 = pppiVar12;
            pppiStack_300 = (int ***)ppiVar4;
            __vbaHresultCheckObj();
          }
          pppiStack_2f8 = (int ***)0x3;
          pppiStack_2fc = (int ***)ppiStack_1c4;
          pppiStack_300 = (int ***)0x409861;
          Ordinal_616();
          pppiStack_300 = (int ***)0x40986c;
          pppiStack_300 = (int ***)__vbaStrMove();
          pppiStack_304 = (int ***)0x409873;
          fVar19 = (float10)__vbaR8Str();
          iStack_284 = (int)(short)ppiStack_1c0;
          uStack_28c = (double)iStack_284;
          fVar2 = (float10)iStack_284;
          pppiStack_304 = &ppiStack_1c8;
          pppiStack_308 = &ppiStack_1c4;
          pppiStack_30c = (int ***)0x2;
          pppiStack_310 = (int ***)0x4098af;
          __vbaFreeStrList();
          pppiStack_304 = (int ***)0x4098bb;
          __vbaFreeObj();
          ppiVar4 = (int **)-(uint)(fVar19 == fVar2);
          if ((short)ppiVar4 != 0) {
            piStack_1bc = (int *)0x1;
          }
          if (SCARRY2(sVar17,1)) goto LAB_00409b03;
          piVar16 = (int *)(uint)(ushort)(sVar17 + 1);
        }
        if ((short)piStack_1bc != 1) {
          pppiStack_2f0 = (int ***)piStack_198;
          ppiStack_2f4 = (int **)0x40996b;
          ppiStack_2f4 = (int **)(**(code **)((int)ppiStack_280 + 0x30c))();
          pppiStack_2f8 = (int ***)&uStack_1d8;
          pppiStack_2fc = (int ***)0x409978;
          piVar16 = (int *)__vbaObjSet();
          pwStack_220 = (wchar_t *)0x80020004;
          ppiStack_228 = (int **)0xa;
          if (DAT_0040b04c == (int ***)0x0) {
            pppiStack_2fc = (int ***)&DAT_0040b04c;
            pppiStack_300 = (int ***)&DAT_004026cc;
            pppiStack_304 = (int ***)0x4099a4;
            __vbaNew2();
          }
          pppiStack_300 = (int ***)0x4099b2;
          pppiStack_2fc = DAT_0040b04c;
          pppiStack_300 = (int ***)(*(code *)(*DAT_0040b04c)[0xc0])();
          pppiStack_304 = &ppiStack_1d4;
          pppiStack_308 = (int ***)0x4099b9;
          piVar8 = (int *)__vbaObjSet();
          pppiStack_308 = &ppiStack_1c8;
          pppiStack_310 = (int ***)0x4099c8;
          pppiStack_30c = (int ***)piVar8;
          ppiStack_31c = (int **)(**(code **)(*piVar8 + 0xa0))();
          if ((int)ppiStack_31c < 0) {
            pppiStack_310 = (int ***)0xa0;
            puStack_314 = &DAT_00404150;
            piStack_320 = (int *)0x4099de;
            ppiStack_318 = (int **)piVar8;
            __vbaHresultCheckObj();
          }
          iVar9 = *piVar16;
          ppiStack_31c = ppiStack_228;
          ppiStack_318 = ppiStack_224;
          puStack_314 = (undefined *)pwStack_220;
          pppiStack_310 = pppiStack_21c;
          piStack_320 = (int *)ppiStack_1c0;
          __vbaStrI2();
          uVar14 = __vbaStrMove();
          __vbaStrCat(&DAT_004045d4,uVar14);
          uVar14 = __vbaStrMove();
          __vbaStrCat(ppiStack_1c8,uVar14);
          uVar14 = __vbaStrMove();
          iVar9 = (**(code **)(iVar9 + 0x1ec))(piVar16,uVar14);
          if (iVar9 < 0) {
            __vbaHresultCheckObj(iVar9,piVar16,&DAT_00404460,0x1ec);
          }
          __vbaFreeStrList(4,&ppiStack_1c4,&piStack_1cc,&ppiStack_1c8,&iStack_1d0);
          uVar14 = __vbaFreeObjList(2,&ppiStack_1d4,&uStack_1d8);
          return uVar14;
        }
        piStack_210 = (int *)0x80020004;
        ppiStack_218 = (int **)0xa;
        puStack_200 = (undefined *)0x80020004;
        ppiStack_208 = (int **)0xa;
        pppiStack_1f0 = (int ***)0x80020004;
        ppiStack_1f8 = (int **)0xa;
        pwStack_220 = L"A message with that number already exists. Try a different number.";
        ppiStack_228 = (int **)0x8;
        pppiStack_2f0 = (int ***)0x409921;
        __vbaVarDup();
        pppiStack_2f0 = &ppiStack_218;
        ppiStack_2f4 = (int **)&ppiStack_208;
        pppiStack_2f8 = &ppiStack_1f8;
        pppiStack_300 = (int ***)&pppiStack_1e8;
        pppiStack_2fc = (int ***)0x40;
        pppiStack_304 = (int ***)0x409939;
        Ordinal_595();
        pppiStack_304 = &ppiStack_218;
        pppiStack_308 = &ppiStack_208;
        pppiStack_30c = &ppiStack_1f8;
        pppiStack_310 = (int ***)&pppiStack_1e8;
        puStack_314 = (undefined *)0x4;
        ppiStack_318 = (int **)0x409951;
        __vbaFreeVarList();
      } while( true );
    }
    piStack_1a4 = local_20;
    puStack_1a8 = (undefined *)0x409234;
    Ordinal_618();
    puStack_1a8 = (undefined *)0x40923f;
    puStack_1a8 = (undefined *)__vbaStrMove();
    pppiStack_1b0 = (int ***)0x409247;
    piStack_1ac = piVar8;
    piStack_1bc = (int *)(**(code **)(iVar9 + 0xa4))();
    if ((int)piStack_1bc < 0) {
      pppiStack_1b0 = (int ***)0xa4;
      ppiStack_1b4 = (int **)&DAT_00404150;
      ppiStack_1c0 = (int **)0x40925d;
      ppiStack_1b8 = (int **)piVar8;
      __vbaHresultCheckObj();
    }
    pppiStack_1b0 = (int ***)(local_2c + 1);
    ppiStack_1b4 = &local_20;
    ppiStack_1b8 = (int **)(local_2c + 2);
    piStack_1bc = (int *)0x3;
    ppiStack_1c0 = (int **)0x409271;
    __vbaFreeStrList();
    pppiStack_1b0 = (int ***)&local_40;
    ppiStack_1b4 = &local_3c;
    ppiStack_1b8 = (int **)local_38;
    piStack_1bc = local_38 + 1;
    ppiStack_1c0 = (int **)&local_30;
    ppiStack_1c4 = (int **)0x5;
    ppiStack_1c8 = (int **)0x409290;
    __vbaFreeObjList();
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_1b0 = (int ***)&DAT_0040b04c;
      ppiStack_1b4 = (int **)&DAT_004026cc;
      ppiStack_1b8 = (int **)0x4092ac;
      __vbaNew2();
    }
    ppiStack_1b4 = (int **)0x4092ba;
    pppiStack_1b0 = DAT_0040b04c;
    ppiStack_1b4 = (int **)(*(code *)(*DAT_0040b04c)[0xc1])();
    ppiStack_1b8 = (int **)&local_30;
    piStack_1bc = (int *)0x4092c1;
    piVar8 = (int *)__vbaObjSet();
    piStack_1bc = (int *)0x0;
    ppiStack_1c4 = (int **)0x4092ce;
    ppiStack_1c0 = (int **)piVar8;
    iVar9 = (**(code **)(*piVar8 + 0x8c))();
    if (iVar9 < 0) {
      ppiStack_1c4 = (int **)0x8c;
      ppiStack_1c8 = (int **)&DAT_00404150;
      ppiStack_1d4 = (int **)0x4092e4;
      iStack_1d0 = iVar9;
      piStack_1cc = piVar8;
      __vbaHresultCheckObj();
    }
    ppiStack_1c4 = (int **)0x4092ed;
    __vbaFreeObj();
    if (DAT_0040b04c == (int ***)0x0) {
      ppiStack_1c4 = (int **)&DAT_0040b04c;
      ppiStack_1c8 = (int **)&DAT_004026cc;
      piStack_1cc = (int *)0x409306;
      __vbaNew2();
    }
    pppiVar12 = DAT_0040b04c;
    iStack_1d0 = 10;
    local_50 = 2;
    piStack_1cc = local_5c;
    pppiStack_1e4 = DAT_0040b04c;
    ppiStack_1c8 = (int **)0x80020004;
    ppiStack_1c4 = local_54;
    uStack_1e0 = 2;
    uStack_1dc = local_4c;
    uStack_1d8 = 1;
    ppiStack_1d4 = local_44;
    pppiStack_1e8 = (int ***)0x40935a;
    iVar9 = (*(code *)(*DAT_0040b04c)[0xac])();
    if (iVar9 < 0) {
      pppiStack_1e8 = (int ***)0x2b0;
      puStack_1ec = &DAT_00404ce4;
      pppiStack_1f0 = pppiVar12;
      ppiStack_1f8 = (int **)0x409370;
      iStack_1f4 = iVar9;
      __vbaHresultCheckObj();
    }
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_1e8 = (int ***)&DAT_0040b04c;
      puStack_1ec = &DAT_004026cc;
      pppiStack_1f0 = (int ***)0x409389;
      __vbaNew2();
    }
    puStack_1ec = (undefined *)0x409397;
    pppiStack_1e8 = DAT_0040b04c;
    puStack_1ec = (undefined *)(*(code *)(*DAT_0040b04c)[0xc1])();
    pppiStack_1f0 = &local_30;
    iStack_1f4 = 0x40939e;
    ppiVar4 = (int **)__vbaObjSet();
    iStack_1f4 = -1;
    pppiStack_1fc = (int ***)0x4093ab;
    ppiStack_1f8 = ppiVar4;
    ppiVar5 = (int **)(*(code *)(*ppiVar4)[0x23])();
    if ((int)ppiVar5 < 0) {
      pppiStack_1fc = (int ***)0x8c;
      puStack_200 = &DAT_00404150;
      ppiStack_20c = (int **)0x4093c1;
      ppiStack_208 = ppiVar5;
      ppiStack_204 = ppiVar4;
      __vbaHresultCheckObj();
    }
    pppiStack_1fc = (int ***)0x4093cc;
    __vbaFreeObj();
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_1fc = (int ***)&DAT_0040b04c;
      puStack_200 = &DAT_004026cc;
      ppiStack_204 = (int **)0x4093e5;
      __vbaNew2();
    }
    puStack_200 = (undefined *)0x4093f3;
    pppiStack_1fc = DAT_0040b04c;
    puStack_200 = (undefined *)(*(code *)(*DAT_0040b04c)[0xc2])();
    ppiStack_204 = (int **)&local_30;
    ppiStack_208 = (int **)0x4093fa;
    ppiVar4 = (int **)__vbaObjSet();
    ppiStack_208 = local_1c;
    piStack_210 = (int *)0x409406;
    ppiStack_20c = ppiVar4;
    pppiVar12 = (int ***)(*(code *)(*ppiVar4)[0x15])();
    if ((int)pppiVar12 < 0) {
      piStack_210 = (int *)0x54;
      puStack_214 = &DAT_00404c3c;
      pwStack_220 = 
      L"䶍ￔ诓ࡕｒ撕\xffff僿䖍僈\xd7ff䖉ꆀ끌@삅ᕵ䱨䂰栀⛌@ᗿ\xe21c@䲡䂰謀倈釿̄"
      ;
      pppiStack_21c = pppiVar12;
      ppiStack_218 = ppiVar4;
      __vbaHresultCheckObj();
    }
    piStack_210 = (int *)0x40941e;
    __vbaFreeObj();
    puStack_214 = (undefined *)0x409428;
    piStack_210 = piVar16;
    puStack_214 = (undefined *)(*pcVar1)();
    ppiStack_218 = &local_3c;
    pppiStack_21c = (int ***)0x40942f;
    piVar8 = (int *)__vbaObjSet();
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_21c = (int ***)&DAT_0040b04c;
      pwStack_220 = L"\x01\x02㮨@";
      ppiStack_224 = (int **)0x40944b;
      __vbaNew2();
    }
    pwStack_220 = L"喍僔ｒ诗跰\xe44d噑ڋ郿\xa0";
    pppiStack_21c = DAT_0040b04c;
    pwStack_220 = (wchar_t *)(*(code *)(*DAT_0040b04c)[0xc1])();
    ppiStack_224 = (int **)&local_30;
    ppiStack_228 = (int **)0x409460;
    piVar10 = (int *)__vbaObjSet();
    ppiStack_228 = &local_20;
    pppiStack_230 = (int ***)0x40946f;
    piStack_22c = piVar10;
    piVar13 = (int *)(**(code **)(*piVar10 + 0xa0))();
    if ((int)piVar13 < 0) {
      pppiStack_230 = (int ***)0xa0;
      puStack_234 = &DAT_00404150;
      piStack_240 = (int *)0x409487;
      piStack_23c = piVar13;
      piStack_238 = piVar10;
      __vbaHresultCheckObj();
    }
    if (DAT_0040b04c == (int ***)0x0) {
      pppiStack_230 = (int ***)&DAT_0040b04c;
      puStack_234 = &DAT_004026cc;
      piStack_238 = (int *)0x4094a8;
      __vbaNew2();
    }
    puStack_234 = (undefined *)0x4094b6;
    pppiStack_230 = DAT_0040b04c;
    puStack_234 = (undefined *)(*(code *)(*DAT_0040b04c)[0xc0])();
    piStack_238 = local_38 + 1;
    piStack_23c = (int *)0x4094bd;
    piVar10 = (int *)__vbaObjSet();
    piStack_23c = local_2c + 2;
    piStack_244 = (int *)0x4094cc;
    piStack_240 = piVar10;
    puVar7 = (undefined4 *)(**(code **)(*piVar10 + 0xa0))();
    if ((int)puVar7 < 0) {
      piStack_244 = (int *)0xa0;
      puStack_248 = &DAT_00404150;
      piStack_254 = (int *)0x4094de;
      puStack_250 = puVar7;
      piStack_24c = piVar10;
      __vbaHresultCheckObj();
    }
    puStack_248 = (undefined *)0x4094e8;
    piStack_244 = piVar16;
    puStack_248 = (undefined *)(*pcVar1)();
    piStack_24c = local_38;
    puStack_250 = (undefined4 *)0x4094ef;
    piVar16 = (int *)__vbaObjSet();
    puStack_250 = &local_64;
    piStack_258 = (int *)0x4094fe;
    piStack_254 = piVar16;
    iVar9 = (**(code **)(*piVar16 + 0xe0))();
    if (iVar9 < 0) {
      piStack_258 = (int *)0xe0;
      ppiStack_25c = (int **)&DAT_00404460;
      uStack_268 = 0x409510;
      iStack_264 = iVar9;
      piStack_260 = piVar16;
      __vbaHresultCheckObj();
    }
    piStack_258 = local_20;
    iVar9 = *piVar8;
    ppiStack_25c = (int **)&DAT_004045d4;
    piStack_260 = (int *)0x409526;
    __vbaStrCat();
    piStack_260 = (int *)0x409533;
    piStack_260 = (int *)__vbaStrMove();
    iStack_264 = local_2c[2];
    uStack_268 = 0x40953a;
    __vbaStrCat();
    uStack_268 = 0x409541;
    uStack_268 = __vbaStrMove();
    uStack_26c = local_64;
    ppiStack_274 = (int **)0x409550;
    piStack_270 = piVar8;
    ppiStack_280 = (int **)(**(code **)(iVar9 + 0xec))();
    if ((int)ppiStack_280 < 0) {
      ppiStack_274 = (int **)0xec;
      piStack_278 = (int *)&DAT_00404460;
      iStack_284 = 0x409566;
      piStack_27c = piVar8;
      __vbaHresultCheckObj();
    }
    ppiStack_274 = (int **)local_2c;
    piStack_278 = local_2c + 2;
    piStack_27c = local_2c + 1;
    ppiStack_280 = &local_20;
    iStack_284 = 4;
    uStack_28c = (double)CONCAT44(0x40957e,(undefined4)uStack_28c);
    __vbaFreeStrList();
    ppiStack_274 = &local_3c;
    piStack_278 = local_38;
    piStack_27c = local_38 + 1;
    ppiStack_280 = (int **)&local_30;
    iStack_284 = 4;
    uStack_28c = (double)CONCAT44(0x409599,(undefined4)uStack_28c);
    __vbaFreeObjList();
  }
  local_8 = 0;
  pppiStack_c8 = (int ***)&LAB_004095ef;
                    /* WARNING: Could not recover jumptable at 0x004095e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar14 = __vbaFreeStr();
  return uVar14;
}


/* FUN_00409620 @ 00409620 */

undefined4 __cdecl FUN_00409620(uint param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_var;
  short sVar8;
  uint uVar9;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar10;
  uint uStack_184;
  int *piStack_180;
  code *pcStack_17c;
  undefined *puStack_178;
  undefined4 *puStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  int *piStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  short local_d8;
  undefined4 local_c0 [10];
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  wchar_t *local_84;
  undefined4 local_80;
  int local_7c [2];
  undefined4 local_74;
  int local_6c [2];
  undefined4 local_64;
  int local_5c [2];
  undefined4 local_54;
  undefined4 local_4c [4];
  undefined4 local_3c;
  int local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_8 = param_1 & 1;
  piVar5 = (int *)(param_1 & 0xfffffffe);
  local_10 = (undefined1 *)(local_c0 + -0xf);
  local_c = &DAT_00401108;
  iVar7 = *piVar5;
  puStack_104 = (undefined4 *)0x409668;
  piStack_100 = piVar5;
  (**(code **)(iVar7 + 4))();
  local_38[4] = 0;
  local_38[3] = 0;
  local_38[2] = 0;
  local_38[1] = 0;
  local_38[0] = 0;
  local_3c = 0;
  local_4c[0] = 0;
  local_5c[0] = 0;
  local_6c[0] = 0;
  local_7c[0] = 0;
  local_8c = 0;
  local_c0[0] = 0;
  do {
    if (DAT_0040b04c == (int *)0x0) {
      puStack_104 = &DAT_0040b04c;
      puStack_108 = &DAT_004026cc;
      uStack_10c = 0x4096b6;
      __vbaNew2();
    }
    piVar3 = DAT_0040b04c;
    uStack_110 = 10;
    local_8c = 2;
    uStack_10c = local_98;
    piStack_124 = DAT_0040b04c;
    puStack_108 = (undefined *)0x80020004;
    local_84 = (wchar_t *)0x1;
    puStack_104 = (undefined4 *)local_90;
    uStack_120 = 2;
    uStack_11c = local_88;
    uStack_118 = 1;
    uStack_114 = local_80;
    piStack_128 = (int *)0x409716;
    piVar2 = (int *)(**(code **)(*DAT_0040b04c + 0x2b0))();
    if ((int)piVar2 < 0) {
      piStack_128 = (int *)0x2b0;
      puStack_12c = &DAT_00404ce4;
      piStack_130 = piVar3;
      piStack_138 = (int *)0x40972c;
      piStack_134 = piVar2;
      __vbaHresultCheckObj();
    }
    if (DAT_0040b04c == (int *)0x0) {
      piStack_128 = (int *)&DAT_0040b04c;
      puStack_12c = &DAT_004026cc;
      piStack_130 = (int *)0x409745;
      __vbaNew2();
    }
    puStack_12c = (undefined *)0x409753;
    piStack_128 = DAT_0040b04c;
    puStack_12c = (undefined *)(**(code **)(*DAT_0040b04c + 0x304))();
    piStack_130 = local_38;
    piStack_134 = (int *)0x409760;
    piVar3 = (int *)__vbaObjSet();
    piStack_134 = local_38 + 4;
    iStack_13c = 0x40976f;
    piStack_138 = piVar3;
    piVar2 = (int *)(**(code **)(*piVar3 + 0xa0))();
    if ((int)piVar2 < 0) {
      iStack_13c = 0xa0;
      piStack_140 = (int *)&DAT_00404150;
      piStack_14c = (undefined4 *)0x409785;
      piStack_148 = piVar2;
      piStack_144 = piVar3;
      __vbaHresultCheckObj();
    }
    iStack_13c = local_38[4];
    piStack_140 = (int *)0x40978f;
    local_24 = __vbaI2Str();
    piStack_140 = (int *)0x40979b;
    __vbaFreeStr();
    piStack_140 = (int *)0x4097a4;
    __vbaFreeObj();
    local_20 = 0;
    pcVar1 = *(code **)(iVar7 + 0x30c);
    piStack_144 = (int *)0x4097bd;
    piStack_140 = piVar5;
    piStack_144 = (int *)(*pcVar1)();
    piStack_148 = local_38;
    piStack_14c = (int *)0x4097c4;
    piVar3 = (int *)__vbaObjSet();
    piStack_14c = local_c0;
    piStack_154 = (int *)0x4097d6;
    piStack_150 = piVar3;
    iVar4 = (**(code **)(*piVar3 + 0xd8))();
    if (iVar4 < 0) {
      piStack_154 = (int *)0xd8;
      piStack_158 = (int *)&DAT_00404460;
      piStack_164 = (undefined4 *)0x4097ec;
      piStack_160 = (int *)iVar4;
      piStack_15c = piVar3;
      __vbaHresultCheckObj();
    }
    uVar6 = local_c0[0];
    piStack_154 = (int *)0x409806;
    __vbaFreeObj();
    uVar9 = 1;
    while( true ) {
      local_d8 = (short)uVar6;
      sVar8 = (short)uVar9;
      piStack_154 = piVar5;
      if (local_d8 < sVar8) break;
      piStack_158 = (int *)0x409819;
      piStack_158 = (int *)(*pcVar1)();
      piStack_15c = local_38;
      piStack_160 = (int *)0x409824;
      piVar3 = (int *)__vbaObjSet();
      piStack_150 = local_38 + 4;
      piStack_154 = (int *)CONCAT22(extraout_var,sVar8 + -1);
      if (SBORROW2(sVar8,1)) {
LAB_00409b03:
        piStack_154 = (int *)0x409b09;
        __vbaErrorOverflow();
        piStack_164 = (int *)&LAB_00401166;
        piStack_168 = (int *)*unaff_FS_OFFSET;
        *unaff_FS_OFFSET = &piStack_168;
        piVar5 = (int *)((uint)piStack_14c & 0xfffffffe);
        piStack_160 = (int *)&uStack_184;
        piStack_158 = (int *)((uint)piStack_14c & 1);
        piStack_15c = (int *)&DAT_00401118;
        uStack_184 = uVar9;
        piStack_180 = piVar3;
        pcStack_17c = pcVar1;
        piStack_154 = local_38 + 0xd;
        piStack_14c = piVar5;
        (**(code **)(*piVar5 + 4))(piVar5);
        if (DAT_0040b038 == (int *)0x0) {
          __vbaNew2(&DAT_004022ac,&DAT_0040b038);
        }
        piVar5 = DAT_0040b038;
        iVar7 = (**(code **)(*DAT_0040b038 + 0x2b4))(DAT_0040b038);
        if (iVar7 < 0) {
          __vbaHresultCheckObj(iVar7,piVar5,&DAT_004043ac,0x2b4);
        }
        piStack_158 = (int *)0x0;
        (**(code **)(*piStack_14c + 8))(piStack_14c);
        *unaff_FS_OFFSET = piStack_168;
        return piStack_158;
      }
      piStack_15c = (int *)0x40983f;
      piStack_158 = piVar3;
      piVar2 = (int *)(**(code **)(*piVar3 + 0xe8))();
      if ((int)piVar2 < 0) {
        piStack_15c = (int *)0xe8;
        piStack_160 = (int *)&DAT_00404460;
        piStack_16c = (int *)0x409855;
        piStack_168 = piVar2;
        piStack_164 = piVar3;
        __vbaHresultCheckObj();
      }
      piStack_15c = (int *)0x3;
      piStack_160 = (int *)local_38[4];
      piStack_164 = (int *)0x409861;
      Ordinal_616();
      piStack_164 = (int *)0x40986c;
      piStack_164 = (int *)__vbaStrMove();
      piStack_168 = (int *)0x409873;
      fVar10 = (float10)__vbaR8Str();
      iVar4 = (int)(short)local_24;
      piStack_168 = local_38 + 3;
      piStack_16c = local_38 + 4;
      piStack_170 = (int *)0x2;
      puStack_174 = (undefined4 *)0x4098af;
      __vbaFreeStrList();
      piStack_168 = (int *)0x4098bb;
      __vbaFreeObj();
      piVar3 = (int *)-(uint)(fVar10 == (float10)iVar4);
      if ((short)piVar3 != 0) {
        local_20 = 1;
      }
      if (SCARRY2(sVar8,1)) goto LAB_00409b03;
      uVar9 = (uint)(ushort)(sVar8 + 1);
    }
    if ((short)local_20 != 1) {
      piStack_158 = (int *)0x40996b;
      piStack_158 = (int *)(**(code **)(iVar7 + 0x30c))();
      piStack_15c = &local_3c;
      piStack_160 = (int *)0x409978;
      piVar5 = (int *)__vbaObjSet();
      local_84 = (wchar_t *)0x80020004;
      local_8c = 10;
      if (DAT_0040b04c == (int *)0x0) {
        piStack_160 = (int *)&DAT_0040b04c;
        piStack_164 = (int *)&DAT_004026cc;
        piStack_168 = (int *)0x4099a4;
        __vbaNew2();
      }
      piStack_164 = (int *)0x4099b2;
      piStack_160 = DAT_0040b04c;
      piStack_164 = (int *)(**(code **)(*DAT_0040b04c + 0x300))();
      piStack_168 = local_38;
      piStack_16c = (int *)0x4099b9;
      piVar3 = (int *)__vbaObjSet();
      piStack_16c = local_38 + 3;
      puStack_174 = (undefined4 *)0x4099c8;
      piStack_170 = piVar3;
      piStack_180 = (int *)(**(code **)(*piVar3 + 0xa0))();
      if ((int)piStack_180 < 0) {
        puStack_174 = (undefined4 *)0xa0;
        puStack_178 = &DAT_00404150;
        uStack_184 = 0x4099de;
        pcStack_17c = (code *)piVar3;
        __vbaHresultCheckObj();
      }
      iVar7 = *piVar5;
      piStack_180 = (int *)local_8c;
      pcStack_17c = (code *)local_88;
      puStack_178 = (undefined *)local_84;
      puStack_174 = (undefined4 *)local_80;
      uStack_184 = local_24;
      __vbaStrI2();
      uVar6 = __vbaStrMove();
      __vbaStrCat(&DAT_004045d4,uVar6);
      uVar6 = __vbaStrMove();
      __vbaStrCat(local_38[3],uVar6);
      uVar6 = __vbaStrMove();
      iVar7 = (**(code **)(iVar7 + 0x1ec))(piVar5,uVar6);
      if (iVar7 < 0) {
        __vbaHresultCheckObj(iVar7,piVar5,&DAT_00404460,0x1ec);
      }
      __vbaFreeStrList(4,local_38 + 4,local_38 + 2,local_38 + 3,local_38 + 1);
      uVar6 = __vbaFreeObjList(2,local_38,&local_3c);
      return uVar6;
    }
    local_74 = 0x80020004;
    local_7c[0] = 10;
    local_64 = 0x80020004;
    local_6c[0] = 10;
    local_54 = 0x80020004;
    local_5c[0] = 10;
    local_84 = L"A message with that number already exists. Try a different number.";
    local_8c = 8;
    piStack_154 = (int *)0x409921;
    __vbaVarDup();
    piStack_154 = local_7c;
    piStack_158 = local_6c;
    piStack_15c = local_5c;
    piStack_164 = local_4c;
    piStack_160 = (int *)0x40;
    piStack_168 = (int *)0x409939;
    Ordinal_595();
    piStack_168 = local_7c;
    piStack_16c = local_6c;
    piStack_170 = local_5c;
    puStack_174 = local_4c;
    puStack_178 = (undefined *)0x4;
    pcStack_17c = (code *)0x409951;
    __vbaFreeVarList();
  } while( true );
}


/* FUN_00409b10 @ 00409b10 */

undefined4 FUN_00409b10(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_26 [14];
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_18;
  piVar2 = (int *)(param_1 & 0xfffffffe);
  local_10 = auStack_26 + -0xe;
  local_8 = param_1 & 1;
  local_c = &DAT_00401118;
  (**(code **)(*piVar2 + 4))(piVar2);
  if (DAT_0040b038 == (int *)0x0) {
    __vbaNew2(&DAT_004022ac,&DAT_0040b038);
  }
  piVar1 = DAT_0040b038;
  iVar3 = (**(code **)(*DAT_0040b038 + 0x2b4))(DAT_0040b038);
  if (iVar3 < 0) {
    __vbaHresultCheckObj(iVar3,piVar1,&DAT_004043ac,0x2b4);
  }
  local_8 = 0;
  (**(code **)(*piVar2 + 8))(piVar2);
  *unaff_FS_OFFSET = local_18;
  return local_8;
}


/* FUN_00409bc0 @ 00409bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00409bc0(uint param_1)

{
  code *pcVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 auStack_ca [30];
  undefined4 local_ac [13];
  undefined4 local_78;
  wchar_t *local_70;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_ca + -0xe;
  piVar7 = (int *)(param_1 & 0xfffffffe);
  local_8 = param_1 & 1;
  iVar6 = *piVar7;
  local_c = &DAT_00401130;
  (**(code **)(iVar6 + 4))(piVar7);
  pcVar1 = *(code **)(iVar6 + 0x304);
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_38[0] = 0;
  local_48[0] = 0;
  local_58[0] = 0;
  local_68[0] = 0;
  local_78 = 0;
  local_ac[0] = 0;
  uVar4 = (*pcVar1)(piVar7);
  piVar5 = (int *)__vbaObjSet(&local_24,uVar4);
  iVar6 = (**(code **)(*piVar5 + 0x88))(piVar5,local_ac);
  if (iVar6 < 0) {
    __vbaHresultCheckObj(iVar6,piVar5,&DAT_00404150,0x88);
  }
  bVar8 = (short)local_ac[0] != 0;
  __vbaFreeObj();
  if (bVar8) {
    uVar4 = (*pcVar1)(piVar7);
    piVar5 = (int *)__vbaObjSet(&local_24,uVar4);
    iVar6 = (**(code **)(*piVar5 + 0xa0))(piVar5,&local_1c);
    if (iVar6 < 0) {
      __vbaHresultCheckObj(iVar6,piVar5,&DAT_00404150,0xa0);
    }
    Ordinal_581(local_1c);
    fVar9 = (float10)__vbaFpR8();
    fVar2 = (float10)_DAT_00401120;
    uVar4 = (*pcVar1)(piVar7);
    piVar5 = (int *)__vbaObjSet(&local_28,uVar4);
    iVar6 = (**(code **)(*piVar5 + 0xa0))(piVar5,&local_20);
    if (iVar6 < 0) {
      __vbaHresultCheckObj(iVar6,piVar5,&DAT_00404150,0xa0);
    }
    Ordinal_581(local_20);
    fVar10 = (float10)__vbaFpR8();
    fVar3 = (float10)_DAT_00401128;
    __vbaFreeStrList(2,&local_1c,&local_20);
    __vbaFreeObjList(2,&local_24,&local_28);
    if (fVar9 < fVar2 || fVar3 < fVar10) {
      local_60 = 0x80020004;
      local_50 = 0x80020004;
      local_40 = 0x80020004;
      local_68[0] = 10;
      local_58[0] = 10;
      local_48[0] = 10;
      local_70 = L"The message number must be between 500 and 996.";
      local_78 = 8;
      __vbaVarDup();
      Ordinal_595(local_38,0x40,local_48,local_58,local_68);
      __vbaFreeVarList(4,local_38,local_48,local_58,local_68);
      return;
    }
  }
  if (DAT_0040b04c == (int *)0x0) {
    __vbaNew2(&DAT_004026cc,&DAT_0040b04c);
  }
  piVar5 = DAT_0040b04c;
  iVar6 = (**(code **)(*DAT_0040b04c + 0x2b4))(DAT_0040b04c);
  if (iVar6 < 0) {
    __vbaHresultCheckObj(iVar6,piVar5,&DAT_00404ce4,0x2b4);
  }
  return;
}


/* FUN_00409e90 @ 00409e90 */

void __cdecl FUN_00409e90(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined1 auStack_32 [18];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  uStack_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_18;
  local_10 = auStack_32 + -0xe;
  piVar5 = (int *)(param_1 & 0xfffffffe);
  local_8 = param_1 & 1;
  iVar4 = *piVar5;
  local_c = &DAT_00401140;
  (**(code **)(iVar4 + 4))(piVar5);
  local_1c = 0;
  local_20 = 0;
  uVar1 = (**(code **)(iVar4 + 0x300))(piVar5);
  piVar2 = (int *)__vbaObjSet(&local_1c,uVar1);
  iVar3 = (**(code **)(*piVar2 + 0xe0))(piVar2,&local_20);
  if (iVar3 < 0) {
    __vbaHresultCheckObj(iVar3,piVar2,&DAT_004041fc,0xe0);
  }
  bVar6 = (short)local_20 == 1;
  __vbaFreeObj();
  if (bVar6) {
    uVar1 = (**(code **)(iVar4 + 0x2fc))(piVar5);
    piVar2 = (int *)__vbaObjSet(&local_1c,uVar1);
    iVar3 = (**(code **)(*piVar2 + 0x8c))(piVar2,0xffffffff);
    if (iVar3 < 0) {
      __vbaHresultCheckObj(iVar3,piVar2,&DAT_00404150,0x8c);
    }
    __vbaFreeObj();
  }
  uVar1 = (**(code **)(iVar4 + 0x300))(piVar5);
  piVar2 = (int *)__vbaObjSet(&local_1c,uVar1);
  iVar3 = (**(code **)(*piVar2 + 0xe0))(piVar2,&local_20);
  if (iVar3 < 0) {
    __vbaHresultCheckObj(iVar3,piVar2,&DAT_004041fc,0xe0);
  }
  bVar6 = (short)local_20 == 0;
  __vbaFreeObj();
  if (bVar6) {
    uVar1 = (**(code **)(iVar4 + 0x2fc))(piVar5);
    piVar2 = (int *)__vbaObjSet(&local_1c,uVar1);
    iVar4 = (**(code **)(*piVar2 + 0x8c))(piVar2,0);
    if (iVar4 < 0) {
      __vbaHresultCheckObj(iVar4,piVar2,&DAT_00404150,0x8c);
    }
    __vbaFreeObj();
  }
  return;
}


/* FUN_0040a040 @ 0040a040 */

undefined4 FUN_0040a040(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_26 [14];
  undefined4 local_18;
  undefined1 *puStack_14;
  undefined1 *local_10;
  undefined1 *local_c;
  uint local_8;
  
  puStack_14 = &LAB_00401166;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_18;
  piVar2 = (int *)(param_1 & 0xfffffffe);
  local_10 = auStack_26 + -0xe;
  local_8 = param_1 & 1;
  local_c = &LAB_00401150;
  (**(code **)(*piVar2 + 4))(piVar2);
  if (DAT_0040b024 == (int *)0x0) {
    __vbaNew2(&DAT_00402b70,&DAT_0040b024);
  }
  piVar1 = DAT_0040b024;
  iVar3 = (**(code **)(*DAT_0040b024 + 0x2b4))(DAT_0040b024);
  if (iVar3 < 0) {
    __vbaHresultCheckObj(iVar3,piVar1,&DAT_00404274,0x2b4);
  }
  local_8 = 0;
  (**(code **)(*piVar2 + 8))(piVar2);
  *unaff_FS_OFFSET = local_18;
  return local_8;
}


