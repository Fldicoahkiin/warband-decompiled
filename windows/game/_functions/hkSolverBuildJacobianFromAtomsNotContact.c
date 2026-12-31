// hkSolverBuildJacobianFromAtomsNotContact(hkpConstraintAtom const*, int, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Windows 0x788830

void FUN_00788830(ushort *param_1,int param_2,float *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  short *psVar12;
  undefined4 *puVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  ushort *puVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  char *pcVar22;
  uint uVar23;
  bool bVar24;
  float10 fVar25;
  float10 fVar26;
  int local_a48;
  ushort *local_a40;
  float local_a3c;
  int local_a38;
  float local_a34;
  char *local_a24;
  float local_a20 [8];
  float local_a00;
  float *local_9f0;
  float *local_9ec;
  float *local_9e8;
  float *local_9e4;
  float local_9e0;
  float local_9dc;
  float local_9d8;
  undefined4 *local_9d4;
  int local_9d0;
  undefined4 local_9cc;
  int local_9c8;
  float *local_9c0;
  char local_9b9;
  double local_9b8;
  float local_9b0;
  float local_9ac;
  float local_9a8;
  float local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  float local_994;
  float local_990;
  float local_98c;
  float local_988;
  float local_984;
  float local_980;
  float local_97c;
  float local_978;
  float local_974;
  float local_970;
  undefined4 *local_96c;
  float local_968;
  float local_964;
  float local_960;
  float local_95c;
  float local_958;
  float local_954;
  float local_950;
  float local_94c;
  float local_948;
  float local_944;
  float local_940;
  float local_93c;
  float local_938;
  float local_934;
  float local_930 [4];
  float local_920;
  float local_91c;
  float local_918;
  float local_914;
  float local_910;
  undefined4 *local_90c;
  float local_908;
  float local_904;
  undefined4 local_900;
  undefined4 local_8fc;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  float local_8e0;
  float local_8dc;
  float local_8d8;
  float local_8d0 [7];
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a4;
  float local_8a0 [11];
  float local_874;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  float local_860 [8];
  float local_840;
  float local_83c;
  float local_838;
  float local_830;
  float local_82c;
  float local_828;
  float local_820;
  float local_81c;
  float local_818;
  float local_810;
  float local_80c;
  float local_808;
  float local_800;
  float local_7fc;
  float local_7f8;
  float local_7f0;
  float local_7ec;
  float local_7e8;
  float local_7e4;
  double local_7e0;
  undefined8 local_7d8;
  float local_7d0;
  float local_7cc;
  float local_7c8;
  float local_7c0;
  float local_7bc;
  float local_7b8;
  float local_7b4;
  float local_7b0;
  float *local_7ac;
  undefined4 local_7a8;
  undefined4 local_7a4;
  float local_7a0;
  float local_79c;
  undefined4 local_798;
  undefined4 local_794;
  undefined4 local_790;
  undefined4 local_78c;
  undefined4 local_788;
  undefined4 local_784;
  float local_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_760;
  float local_75c;
  float local_758;
  ushort *local_748;
  float local_744;
  float local_730;
  float local_72c;
  float local_728;
  float local_720;
  float local_71c;
  float local_718;
  float local_710;
  undefined4 *local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  undefined4 local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  undefined4 local_688;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_674;
  uint local_664;
  float local_660;
  float local_65c;
  float local_658;
  undefined4 local_648;
  undefined4 local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_630;
  float local_62c;
  float local_628;
  float local_620;
  float local_61c;
  float local_618;
  float local_610;
  float local_60c;
  float local_608;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e0;
  float local_5dc;
  float local_5d8;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_590;
  float local_58c;
  float local_588;
  float local_580;
  float local_57c;
  float local_578;
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_550;
  float local_54c;
  float local_548;
  float local_540;
  float local_53c;
  float local_538;
  float local_530;
  float local_52c;
  float local_528;
  float local_520;
  float local_51c;
  float local_518;
  float local_510;
  float local_50c;
  float local_508;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_490;
  float local_48c;
  float local_488;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_430 [4];
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  undefined1 local_410 [16];
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  undefined1 local_3e0 [56];
  int local_3a8 [6];
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  undefined4 *local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float *local_33c;
  undefined4 local_338;
  undefined4 local_334;
  float local_330;
  float local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  float *local_310;
  undefined4 *local_30c;
  undefined4 local_308;
  uint local_304;
  undefined1 local_300 [16];
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  undefined1 local_2e0 [16];
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  undefined1 local_2b0 [64];
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1f0 [8];
  float local_1d0;
  float local_1b0;
  float local_1ac;
  float local_190 [12];
  undefined1 *local_160;
  float *local_15c;
  float local_130 [12];
  undefined1 *local_100;
  float *local_fc;
  float local_d0 [24];
  float local_70 [27];
  
  pfVar14 = local_a20;
  for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
    *pfVar14 = *param_3;
    param_3 = param_3 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_748 = (ushort *)((int)param_1 + param_2);
  local_8d0[0] = *local_9e8;
  local_8d0[1] = local_9e8[1];
  local_8d0[2] = local_9e8[2];
  local_8d0[3] = local_9e8[3];
  local_8d0[4] = local_9e8[4];
  local_8d0[5] = local_9e8[5];
  local_8d0[6] = local_9e8[6];
  local_8b4 = local_9e8[7];
  local_8b0 = local_9e8[8];
  local_8ac = local_9e8[9];
  local_8a8 = local_9e8[10];
  local_8a4 = local_9e8[0xb];
  local_8a0[0] = local_9e8[0xc];
  local_8a0[1] = local_9e8[0xd];
  local_8a0[2] = local_9e8[0xe];
  local_8a0[3] = local_9e8[0xf];
  local_940 = *local_9e4;
  local_93c = local_9e4[1];
  local_938 = local_9e4[2];
  local_934 = local_9e4[3];
  local_960 = local_9e4[4];
  local_95c = local_9e4[5];
  local_958 = local_9e4[6];
  local_954 = local_9e4[7];
  local_9b0 = local_9e4[8];
  local_9ac = local_9e4[9];
  local_9a8 = local_9e4[10];
  local_9a4 = local_9e4[0xb];
  local_9a0 = local_9e4[0xc];
  local_99c = local_9e4[0xd];
  local_8a0[4] = *local_9e4;
  local_8a0[5] = local_9e4[1];
  pfVar14 = (float *)*param_4;
  local_8a0[6] = local_9e4[2];
  local_998 = local_9e4[0xe];
  local_8a0[7] = local_9e4[3];
  local_994 = local_9e4[0xf];
  local_8a0[8] = local_9e4[4];
  local_8a0[9] = local_9e4[5];
  local_8a0[10] = local_9e4[6];
  local_874 = local_9e4[7];
  local_870 = local_9e4[8];
  local_86c = local_9e4[9];
  local_868 = local_9e4[10];
  local_864 = local_9e4[0xb];
  local_860[0] = local_9e4[0xc];
  local_860[1] = local_9e4[0xd];
  local_860[2] = local_9e4[0xe];
  local_860[3] = local_9e4[0xf];
  pfVar14[2] = (float)local_9d4;
  *(short *)(pfVar14 + 1) = (short)local_9d0;
  *(short *)((int)pfVar14 + 6) = (short)local_9cc;
  pfVar14[3] = local_9d8;
  *pfVar14 = *pfVar14 + 1.1920929e-07;
  *(undefined1 *)pfVar14 = 1;
  *(undefined1 *)((int)pfVar14 + 1) = 8;
  *param_4 = (int)(pfVar14 + 4);
  if ((ushort *)((int)param_1 + param_2) <= param_1) {
    return;
  }
  pfVar14 = local_9e8;
  pfVar18 = local_9e4;
  do {
    puVar13 = local_9d4;
    fVar6 = 0.0;
    uVar8 = *param_1;
joined_r0x00788bf6:
    if (uVar8 < 0x1d) {
      switch(uVar8) {
      case 0:
        goto switchD_00788bfc_caseD_0;
      case 1:
        *param_4 = *param_4 + -0x10;
        (**(code **)(param_1 + 2))(*(undefined4 *)(param_1 + 4),local_a20,param_4);
        iVar16 = 800000;
        goto LAB_00788c33;
      case 2:
        iVar16 = 3;
        local_620 = *pfVar14;
        local_61c = pfVar14[1];
        local_618 = pfVar14[2];
        local_610 = pfVar14[4];
        local_60c = pfVar14[5];
        local_608 = pfVar14[6];
        local_600 = pfVar14[8];
        local_5fc = pfVar14[9];
        local_5f8 = pfVar14[10];
        pfVar19 = local_8a0 + 2;
        pfVar21 = (float *)(param_1 + 0x24);
        do {
          fVar6 = pfVar21[-2];
          iVar16 = iVar16 + -1;
          fVar4 = pfVar21[-1];
          fVar5 = *pfVar21;
          pfVar19[-2] = fVar5 * local_600 + fVar4 * local_610 + fVar6 * local_620;
          pfVar19[-1] = fVar5 * local_5fc + fVar6 * local_61c + fVar4 * local_60c;
          *pfVar19 = fVar5 * local_5f8 + fVar4 * local_608 + local_618 * fVar6;
          pfVar19[1] = 0.0;
          pfVar19 = pfVar19 + -4;
          pfVar21 = pfVar21 + -4;
        } while (-1 < iVar16);
        iVar16 = 3;
        local_8a0[0] = local_8a0[0] + pfVar14[0xc];
        local_8a0[1] = pfVar14[0xd] + local_8a0[1];
        local_8a0[2] = pfVar14[0xe] + local_8a0[2];
        local_8a0[3] = pfVar14[0xf] + local_8a0[3];
        local_5a0 = *pfVar18;
        local_59c = pfVar18[1];
        local_598 = pfVar18[2];
        local_590 = pfVar18[4];
        local_58c = pfVar18[5];
        local_588 = pfVar18[6];
        local_580 = pfVar18[8];
        local_57c = pfVar18[9];
        local_578 = pfVar18[10];
        pfVar19 = local_860 + 2;
        pfVar21 = (float *)(param_1 + 0x44);
        do {
          fVar6 = pfVar21[-2];
          iVar16 = iVar16 + -1;
          fVar4 = pfVar21[-1];
          fVar5 = *pfVar21;
          pfVar19[-2] = fVar5 * local_580 + fVar4 * local_590 + fVar6 * local_5a0;
          pfVar19[-1] = fVar5 * local_57c + fVar6 * local_59c + fVar4 * local_58c;
          *pfVar19 = fVar5 * local_578 + fVar4 * local_588 + local_598 * fVar6;
          pfVar19[1] = 0.0;
          pfVar19 = pfVar19 + -4;
          pfVar21 = pfVar21 + -4;
        } while (-1 < iVar16);
        param_1 = param_1 + 0x48;
        local_860[0] = pfVar18[0xc] + local_860[0];
        local_860[1] = pfVar18[0xd] + local_860[1];
        local_860[2] = pfVar18[0xe] + local_860[2];
        local_860[3] = pfVar18[0xf] + local_860[3];
        break;
      case 3:
        fVar6 = *(float *)(param_1 + 8);
        fVar4 = *(float *)(param_1 + 10);
        fVar5 = *(float *)(param_1 + 0xc);
        local_8a0[0] = fVar6 * *pfVar14 + fVar4 * pfVar14[4] + fVar5 * pfVar14[8] + pfVar14[0xc];
        local_8a0[1] = pfVar14[9] * fVar5 + pfVar14[5] * fVar4 + pfVar14[1] * fVar6 + pfVar14[0xd];
        local_8a0[2] = fVar6 * pfVar14[2] + pfVar14[6] * fVar4 + pfVar14[10] * fVar5 + pfVar14[0xe];
        local_8a0[3] = 0.0;
        fVar6 = *(float *)(param_1 + 0x10);
        fVar4 = *(float *)(param_1 + 0x12);
        fVar5 = *(float *)(param_1 + 0x14);
        local_860[0] = fVar4 * pfVar18[4] + fVar6 * *pfVar18 + fVar5 * pfVar18[8] + pfVar18[0xc];
        local_860[1] = pfVar18[9] * fVar5 + pfVar18[1] * fVar6 + pfVar18[5] * fVar4 + pfVar18[0xd];
        param_1 = param_1 + 0x18;
        local_860[2] = fVar5 * pfVar18[10] + pfVar18[6] * fVar4 + pfVar18[2] * fVar6 + pfVar18[0xe];
        local_860[3] = 0.0;
        break;
      case 4:
        iVar16 = 3;
        local_560 = *pfVar14;
        local_55c = pfVar14[1];
        local_558 = pfVar14[2];
        local_550 = pfVar14[4];
        local_54c = pfVar14[5];
        local_548 = pfVar14[6];
        local_540 = pfVar14[8];
        local_53c = pfVar14[9];
        local_538 = pfVar14[10];
        pfVar19 = local_8a0 + 2;
        pfVar21 = (float *)(param_1 + 0x24);
        do {
          fVar6 = pfVar21[-2];
          iVar16 = iVar16 + -1;
          fVar4 = pfVar21[-1];
          fVar5 = *pfVar21;
          pfVar19[-2] = fVar5 * local_540 + fVar6 * local_560 + fVar4 * local_550;
          pfVar19[-1] = fVar5 * local_53c + fVar6 * local_55c + fVar4 * local_54c;
          *pfVar19 = fVar5 * local_538 + fVar6 * local_558 + local_548 * fVar4;
          pfVar19[1] = 0.0;
          pfVar19 = pfVar19 + -4;
          pfVar21 = pfVar21 + -4;
        } while (-1 < iVar16);
        iVar16 = 3;
        local_520 = *pfVar18;
        local_51c = pfVar18[1];
        local_518 = pfVar18[2];
        local_510 = pfVar18[4];
        local_50c = pfVar18[5];
        local_508 = pfVar18[6];
        local_500 = pfVar18[8];
        local_4fc = pfVar18[9];
        local_4f8 = pfVar18[10];
        pfVar19 = local_860 + 2;
        pfVar21 = (float *)(param_1 + 0x3c);
        do {
          fVar6 = pfVar21[-2];
          iVar16 = iVar16 + -1;
          fVar4 = pfVar21[-1];
          fVar5 = *pfVar21;
          pfVar19[-2] = fVar6 * local_520 + fVar4 * local_510 + fVar5 * local_500;
          pfVar19[-1] = local_4fc * fVar5 + local_51c * fVar6 + local_50c * fVar4;
          *pfVar19 = fVar6 * local_518 + local_508 * fVar4 + local_4f8 * fVar5;
          pfVar19[1] = 0.0;
          pfVar19 = pfVar19 + -4;
          pfVar21 = pfVar21 + -4;
        } while (-1 < iVar16);
        param_1 = param_1 + 0x38;
        break;
      case 5:
        FUN_00785070(local_a20,local_8d0,local_8a0 + 4,param_4);
        param_1 = param_1 + 4;
        iVar16 = 0x18;
        goto LAB_00788c39;
      case 6:
        local_990 = local_8a0[0];
        local_98c = local_8a0[1];
        local_988 = local_8a0[2];
        local_984 = local_8a0[3];
        local_980 = local_860[0];
        local_97c = local_860[1];
        local_978 = local_860[2];
        local_974 = local_860[3];
        local_960 = local_8a0[0] - local_860[0];
        local_95c = local_8a0[1] - local_860[1];
        local_958 = local_8a0[2] - local_860[2];
        local_954 = local_8a0[3] - local_860[3];
        fVar26 = (float10)FUN_00623ff0();
        local_a3c = (float)fVar26;
        if (NAN(local_a3c) || local_a3c < 1.1920929e-07 == (local_a3c == 1.1920929e-07)) {
          local_964 = 1.0 / local_a3c;
          local_970 = local_964 * local_960;
          local_96c = (undefined4 *)(local_95c * local_964);
          local_968 = local_958 * local_964;
          local_964 = local_964 * local_954;
        }
        else {
          local_970 = DAT_02dad200;
          local_96c = DAT_02dad204;
          local_968 = DAT_02dad208;
          local_964 = DAT_02dad20c;
          local_a3c = 0.0;
        }
        FUN_007824f0(&local_990,local_a20,param_4,*(float *)(param_1 + 2) - local_a3c);
        iVar16 = 8;
        param_1 = param_1 + 4;
        goto LAB_00788c39;
      case 7:
        uVar15 = (uint)(byte)param_1[1];
        local_930[0] = local_8a0[0];
        local_930[1] = local_8a0[1];
        local_930[2] = local_8a0[2];
        local_930[3] = local_8a0[3];
        local_920 = local_860[0];
        local_91c = local_860[1];
        local_918 = local_860[2];
        local_914 = local_860[3];
        local_910 = local_8a0[uVar15 * 4 + 4];
        local_90c = (undefined4 *)local_8a0[uVar15 * 4 + 5];
        local_908 = local_8a0[uVar15 * 4 + 6];
        local_904 = local_8a0[uVar15 * 4 + 7];
        FUN_00781f10(local_930,local_a20,param_4);
        param_1 = param_1 + 2;
        iVar16 = 8;
        goto LAB_00788c39;
      case 8:
        uVar15 = (uint)(byte)param_1[1];
        local_930[0] = local_8a0[0];
        local_930[1] = local_8a0[1];
        local_930[2] = local_8a0[2];
        local_930[3] = local_8a0[3];
        local_920 = local_860[0];
        local_91c = local_860[1];
        local_918 = local_860[2];
        local_914 = local_860[3];
        local_910 = local_8a0[uVar15 * 4 + 4];
        local_90c = (undefined4 *)local_8a0[uVar15 * 4 + 5];
        local_908 = local_8a0[uVar15 * 4 + 6];
        local_904 = local_8a0[uVar15 * 4 + 7];
        local_900 = *(undefined4 *)(param_1 + 2);
        local_8fc = *(undefined4 *)(param_1 + 4);
        FUN_00782a50(local_930,local_a20,param_4);
        iVar16 = 8;
        goto LAB_00788c33;
      case 9:
        uVar15 = (uint)(byte)param_1[1];
        local_930[0] = local_8a0[0];
        local_930[1] = local_8a0[1];
        local_930[2] = local_8a0[2];
        local_930[3] = local_8a0[3];
        local_920 = local_860[0];
        local_91c = local_860[1];
        local_918 = local_860[2];
        local_914 = local_860[3];
        local_900 = *(undefined4 *)(param_1 + 2);
        local_8fc = *(undefined4 *)(param_1 + 4);
        local_910 = local_8a0[uVar15 * 4 + 4];
        local_90c = (undefined4 *)local_8a0[uVar15 * 4 + 5];
        local_908 = local_8a0[uVar15 * 4 + 6];
        local_904 = local_8a0[uVar15 * 4 + 7];
        FUN_00782d60(local_930,local_a20,param_4);
        iVar16 = 8;
LAB_00788c33:
        param_1 = param_1 + 6;
        goto LAB_00788c39;
      case 10:
        if (((char)param_1[1] == '\0') || (*(float *)(param_1 + 2) <= 0.0)) {
          pfVar14 = (float *)*param_4;
          *(undefined1 *)(pfVar14 + 1) = 1;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
          iVar16 = 8;
          param_1 = param_1 + 4;
        }
        else {
          uVar15 = (uint)*(byte *)((int)param_1 + 3);
          local_930[0] = local_8a0[0];
          local_930[1] = local_8a0[1];
          local_930[2] = local_8a0[2];
          local_90c = local_9d4;
          local_930[3] = local_8a0[3];
          local_920 = local_8a0[uVar15 * 4 + 4];
          local_91c = local_8a0[uVar15 * 4 + 5];
          local_918 = local_8a0[uVar15 * 4 + 6];
          local_914 = local_8a0[uVar15 * 4 + 7];
          local_910 = *(float *)(param_1 + 2);
          FUN_00781c50(local_930,local_a20,param_4);
          iVar16 = 8;
          param_1 = param_1 + 4;
        }
        goto LAB_00788c39;
      case 0xb:
        pcVar22 = (char *)((int)(short)param_1[2] + (int)local_9d4);
        pfVar14 = (float *)((int)(short)param_1[3] + (int)local_9d4);
        if (((char)param_1[1] == '\0') || (iVar16 = *(int *)(param_1 + 6), iVar16 == 0)) {
          pfVar14 = (float *)*param_4;
          *(undefined1 *)(pfVar14 + 1) = 1;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
        }
        else {
          if (*pcVar22 == '\0') {
            *pfVar14 = *(float *)(param_1 + 4);
          }
          iVar9 = *param_4;
          local_7a8 = 0;
          local_7a4 = 0;
          FUN_007903c0(local_8a0 + (uint)*(byte *)((int)param_1 + 3) * 4 + 4,local_8a0,local_a20,
                       iVar9,&local_7b0);
          local_7ac = local_a20;
          local_7a8 = *local_9d4;
          local_530 = local_8a0[0] - local_860[0];
          uVar15 = (uint)*(byte *)((int)param_1 + 3);
          local_52c = local_8a0[1] - local_860[1];
          local_7a4 = local_9d4[1];
          local_528 = local_8a0[2] - local_860[2];
          local_7a0 = *(float *)(param_1 + 4) - *pfVar14;
          local_79c = *pfVar14 -
                      (local_8a0[uVar15 * 4 + 6] * (local_8a0[2] - local_860[2]) +
                      (local_8a0[0] - local_860[0]) * local_8a0[uVar15 * 4 + 4] +
                      local_8a0[uVar15 * 4 + 5] * (local_8a0[1] - local_860[1]));
          FUN_00790150(iVar16,&local_7b0,&local_990);
          FUN_00790660(&local_990,local_a20,iVar9,param_4);
          if ((*(float *)(param_1 + 4) != *pfVar14) || (*pcVar22 == '\0')) {
            *pfVar14 = *(float *)(param_1 + 4);
            *pcVar22 = '\x01';
            param_1 = param_1 + 8;
            iVar16 = 8;
            goto LAB_00788c39;
          }
        }
        param_1 = param_1 + 8;
        iVar16 = 8;
        goto LAB_00788c39;
      case 0xc:
        uVar15 = (uint)(byte)param_1[1];
        uVar23 = (uint)(byte)(&DAT_0084b961)[uVar15];
        uVar20 = (uint)(byte)(&DAT_0084b962)[uVar15];
        pfVar14 = (float *)((int)local_8a0 + uVar23 + 0x10);
        local_990 = local_8d0[uVar15 * 4];
        local_98c = local_8d0[uVar15 * 4 + 1];
        local_988 = local_8d0[uVar15 * 4 + 2];
        pfVar18 = (float *)((int)local_8a0 + uVar20 + 0x10);
        local_984 = local_8d0[uVar15 * 4 + 3];
        local_970 = *pfVar14;
        local_96c = (undefined4 *)*(undefined4 *)((int)local_8a0 + uVar23 + 0x14);
        local_968 = (float)*(undefined4 *)((int)local_8a0 + uVar23 + 0x18);
        local_964 = (float)*(undefined4 *)((int)local_8a0 + uVar23 + 0x1c);
        local_980 = *pfVar18;
        local_97c = (float)*(undefined4 *)((int)local_8a0 + uVar20 + 0x14);
        local_978 = (float)*(undefined4 *)((int)local_8a0 + uVar20 + 0x18);
        local_974 = *(float *)((int)local_8a0 + uVar20 + 0x1c);
        FUN_007817e0(&local_990,local_a20,param_4);
        local_970 = *pfVar18;
        local_96c = *(undefined4 **)((int)local_8a0 + uVar20 + 0x14);
        local_968 = *(float *)((int)local_8a0 + uVar20 + 0x18);
        local_964 = *(float *)((int)local_8a0 + uVar20 + 0x1c);
        local_980 = -*pfVar14;
        local_97c = -*(float *)((int)local_8a0 + uVar23 + 0x14);
        local_978 = -*(float *)((int)local_8a0 + uVar23 + 0x18);
        local_974 = -*(float *)((int)local_8a0 + uVar23 + 0x1c);
        FUN_007817e0(&local_990,local_a20,param_4);
        param_1 = param_1 + 2;
        iVar16 = 0x10;
        goto LAB_00788c39;
      case 0xd:
        uVar15 = (uint)(byte)param_1[1];
        if (uVar15 < *(byte *)((int)param_1 + 3) + uVar15) {
          do {
            uVar23 = (uint)(byte)(&DAT_0084b960)[uVar15];
            local_920 = *(float *)((int)local_8d0 + uVar23);
            local_91c = *(float *)((int)local_8d0 + uVar23 + 4);
            local_918 = *(float *)((int)local_8d0 + uVar23 + 8);
            uVar20 = (uint)(byte)(&DAT_0084b961)[uVar15];
            local_914 = *(float *)((int)local_8d0 + uVar23 + 0xc);
            local_930[0] = *(float *)((int)local_8d0 + uVar20);
            local_930[1] = *(float *)((int)local_8d0 + uVar20 + 4);
            local_930[2] = *(float *)((int)local_8d0 + uVar20 + 8);
            uVar23 = (uint)(byte)(&DAT_0084b962)[uVar15];
            local_930[3] = *(float *)((int)local_8d0 + uVar20 + 0xc);
            local_910 = *(float *)((int)local_8a0 + uVar23 + 0x10);
            local_90c = *(undefined4 **)((int)local_8a0 + uVar23 + 0x14);
            local_908 = *(float *)((int)local_8a0 + uVar23 + 0x18);
            local_904 = *(float *)((int)local_8a0 + uVar23 + 0x1c);
            FUN_007817e0(local_930,local_a20,param_4);
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < (int)((uint)(byte)param_1[1] + (uint)*(byte *)((int)param_1 + 3)));
          pfVar14 = local_9e8;
          pfVar18 = local_9e4;
        }
        local_a40 = (ushort *)((int)param_1 + 3);
        local_9d4 = local_9d4 + (uint)*(byte *)local_a40 * 2;
        param_1 = param_1 + 2;
        local_9c8 = local_9c8 + (uint)*(byte *)local_a40 * 8;
        break;
      case 0xe:
        if ((char)param_1[1] == '\0') {
          bVar24 = true;
        }
        else {
          uVar15 = (uint)*(byte *)((int)param_1 + 3);
          uVar20 = (uint)(byte)(&DAT_0084b961)[uVar15];
          local_7e4 = *(float *)(param_1 + 6) * local_9e0;
          uVar23 = (uint)(byte)(&DAT_0084b962)[uVar15];
          local_800 = local_8d0[uVar15 * 4];
          local_7fc = local_8d0[uVar15 * 4 + 1];
          local_7f8 = local_8d0[uVar15 * 4 + 2];
          local_640 = *(float *)((int)local_8d0 + uVar20);
          local_63c = *(float *)((int)local_8d0 + uVar20 + 4);
          local_638 = *(float *)((int)local_8d0 + uVar20 + 8);
          local_5e0 = *(float *)((int)local_8a0 + uVar23 + 0x10);
          local_5dc = *(float *)((int)local_8a0 + uVar23 + 0x14);
          local_5d8 = *(float *)((int)local_8a0 + uVar23 + 0x18);
          local_490 = local_8a0[uVar15 * 4 + 4];
          local_48c = local_8a0[uVar15 * 4 + 5];
          local_488 = local_8a0[uVar15 * 4 + 6];
          local_7f0 = *(float *)(param_1 + 2);
          local_7ec = *(float *)(param_1 + 4);
          local_5f0 = local_5dc * local_488 - local_5d8 * local_48c;
          local_5ec = local_490 * local_5d8 - local_5e0 * local_488;
          local_5e8 = local_5e0 * local_48c - local_490 * local_5dc;
          fVar26 = (float10)FUN_007568b0(local_5d8 * local_638 +
                                         local_63c * local_5dc + local_640 * local_5e0,
                                         local_5e8 * local_638 +
                                         local_640 * local_5f0 + local_63c * local_5ec);
          local_7e8 = (float)fVar26;
          fVar6 = (float)local_9d4[1] * -1.0;
          if (3.1415927 < fVar6 - local_7e8) {
            do {
              local_7e8 = local_7e8 + 6.2831855;
            } while (3.1415927 < fVar6 - local_7e8);
          }
          while (3.1415927 < local_7e8 - fVar6) {
            local_7e8 = local_7e8 - 6.2831855;
          }
          bVar24 = false;
        }
        local_9d4 = local_9d4 + 2;
        local_9c8 = local_9c8 + 8;
        param_1 = param_1 + 8;
LAB_00789e17:
        if (bVar24) {
          pfVar14 = (float *)*param_4;
          *(undefined1 *)(pfVar14 + 1) = 1;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
          pfVar14 = local_9e8;
          pfVar18 = local_9e4;
        }
        else {
LAB_0078a3a5:
          local_4c0 = -local_800;
          pfVar14 = (float *)*param_4;
          local_4bc = -local_7fc;
          local_4b8 = -local_7f8;
          *pfVar14 = local_9f0[0x1c] * local_7f8 +
                     local_9f0[0x14] * local_800 + local_9f0[0x18] * local_7fc;
          pfVar14[1] = local_9f0[0x1d] * local_7f8 +
                       local_9f0[0x15] * local_800 + local_9f0[0x19] * local_7fc;
          pfVar14[2] = local_7f8 * local_9f0[0x1e] +
                       local_9f0[0x1a] * local_7fc + local_9f0[0x16] * local_800;
          pfVar14[3] = 0.0;
          pfVar14[4] = local_4bc * local_9ec[0x18] + local_4c0 * local_9ec[0x14] +
                       local_4b8 * local_9ec[0x1c];
          pfVar14[5] = local_9ec[0x1d] * local_4b8 +
                       local_9ec[0x19] * local_4bc + local_9ec[0x15] * local_4c0;
          pfVar14[6] = local_9ec[0x16] * local_4c0 + local_9ec[0x1a] * local_4bc +
                       local_9ec[0x1e] * local_4b8;
          pfVar14[7] = 0.0;
          fVar6 = *pfVar14;
          fVar4 = pfVar14[1];
          fVar5 = pfVar14[2];
          fVar1 = local_9f0[0xc];
          fVar2 = local_9f0[0xd];
          fVar3 = local_9f0[0xe];
          local_770 = local_9ec[0xc] * pfVar14[4] * pfVar14[4];
          local_76c = local_9ec[0xd] * pfVar14[5] * pfVar14[5];
          local_768 = local_9ec[0xe] * pfVar14[6] * pfVar14[6];
          *param_4 = (int)(pfVar14 + 0xc);
          local_860[4] = local_770 + fVar1 * fVar6 * fVar6;
          local_860[5] = local_76c + fVar2 * fVar4 * fVar4;
          local_860[6] = local_768 + fVar3 * fVar5 * fVar5;
          pfVar14[3] = local_7e4 / (local_860[5] + local_860[4] + local_860[6] + 1.1920929e-07);
          fVar6 = -local_a20[2];
          pfVar14[7] = fVar6 * local_7e8;
          pfVar14[8] = local_7f0 * fVar6 * local_7e4;
          pfVar14[9] = fVar6 * local_7ec * local_7e4;
          pfVar14[10] = local_7e4;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 0xd;
          pfVar14 = local_9e8;
          pfVar18 = local_9e4;
        }
        break;
      case 0xf:
        uVar15 = (uint)(byte)param_1[2];
        local_7f0 = *(float *)(param_1 + 4);
        uVar23 = (uint)*(byte *)((int)param_1 + 3);
        local_7ec = *(float *)(param_1 + 6);
        local_8f0 = local_8d0[uVar23 * 4] + local_8a0[uVar23 * 4 + 4];
        local_8ec = local_8d0[uVar23 * 4 + 1] + local_8a0[uVar23 * 4 + 5];
        local_8e8 = local_8d0[uVar23 * 4 + 2] + local_8a0[uVar23 * 4 + 6];
        fVar26 = (float10)FUN_00623ff0();
        fVar6 = (float)fVar26;
        if (fVar6 <= 1e-16) {
          local_774 = 0.0;
          local_8f0 = local_8a0[uVar23 * 4 + 4];
          local_8ec = local_8a0[uVar23 * 4 + 5];
          local_8e8 = local_8a0[uVar23 * 4 + 6];
        }
        else {
          local_774 = fVar6 * 0.5;
          fVar6 = 1.0 / fVar6;
          local_8f0 = fVar6 * local_8f0;
          local_8ec = fVar6 * local_8ec;
          local_8e8 = fVar6 * local_8e8;
        }
        local_240 = local_8ec * local_8a0[uVar15 * 4 + 6] - local_8e8 * local_8a0[uVar15 * 4 + 5];
        local_23c = local_8a0[uVar15 * 4 + 4] * local_8e8 - local_8f0 * local_8a0[uVar15 * 4 + 6];
        local_238 = local_8f0 * local_8a0[uVar15 * 4 + 5] - local_8a0[uVar15 * 4 + 4] * local_8ec;
        local_230 = local_23c * local_8e8 - local_238 * local_8ec;
        fVar26 = (float10)FUN_007568b0(local_238 * local_8d0[uVar15 * 4 + 2] +
                                       local_23c * local_8d0[uVar15 * 4 + 1] +
                                       local_8d0[uVar15 * 4] * local_240,
                                       (local_240 * local_8ec - local_23c * local_8f0) *
                                       local_8d0[uVar15 * 4 + 2] +
                                       local_230 * local_8d0[uVar15 * 4] +
                                       (local_238 * local_8f0 - local_240 * local_8e8) *
                                       local_8d0[uVar15 * 4 + 1]);
        local_7e8 = (float)fVar26;
        local_800 = local_8f0;
        local_7fc = local_8ec;
        local_9d4 = local_9d4 + 2;
        local_7f8 = local_8e8;
        pfVar14 = (float *)(param_1 + 8);
        param_1 = param_1 + 10;
        local_9c8 = local_9c8 + 8;
        local_7e4 = local_774 * local_774 * *pfVar14 * local_9e0;
        goto LAB_0078a3a5;
      case 0x10:
        uVar23 = (uint)(byte)param_1[2];
        uVar15 = (uint)*(byte *)((int)param_1 + 3);
        pfVar14 = local_8a0 + uVar23 * 4 + 4;
        pfVar18 = local_8d0 + uVar15 * 4;
        local_7d0 = local_8a0[uVar23 * 4 + 6] * local_8d0[uVar15 * 4 + 1] -
                    local_8a0[uVar23 * 4 + 5] * local_8d0[uVar15 * 4 + 2];
        local_7cc = *pfVar14 * local_8d0[uVar15 * 4 + 2] - *pfVar18 * local_8a0[uVar23 * 4 + 6];
        local_7c8 = *pfVar18 * local_8a0[uVar23 * 4 + 5] - local_8d0[uVar15 * 4 + 1] * *pfVar14;
        if (1.1920929e-07 <= local_7c8 * local_7c8 + local_7d0 * local_7d0 + local_7cc * local_7cc)
        {
          fVar6 = *pfVar18;
          bVar7 = *(byte *)((int)param_1 + 5);
          fVar4 = *pfVar14;
          fVar5 = local_8d0[uVar15 * 4 + 1];
          fVar1 = local_8a0[uVar23 * 4 + 5];
          fVar2 = local_8a0[uVar23 * 4 + 6];
          fVar3 = local_8d0[uVar15 * 4 + 2];
          fVar26 = (float10)FUN_00623ff0();
          fVar25 = (float10)FUN_007568b0((float)fVar26,fVar2 * fVar3 + fVar5 * fVar1 + fVar6 * fVar4
                                        );
          local_7e8 = (float)(fVar25 * (float10)*(float *)(&DAT_0084b980 + (uint)bVar7 * 4) +
                             (float10)*(float *)(&DAT_0084b978 + (uint)bVar7 * 4));
          bVar24 = false;
          local_7e4 = *(float *)(param_1 + 8) * local_9e0;
          fVar6 = 1.0 / (float)fVar26;
          local_7d0 = fVar6 * local_7d0;
          local_7cc = fVar6 * local_7cc;
          local_7c8 = fVar6 * local_7c8;
          fVar6 = *(float *)(&DAT_0084b984 + (uint)*(byte *)((int)param_1 + 5) * -4);
          local_800 = fVar6 * local_7d0;
          local_7fc = fVar6 * local_7cc;
          local_7f8 = fVar6 * local_7c8;
          local_7f0 = *(float *)(param_1 + 4);
          local_7ec = *(float *)(param_1 + 6);
          if (1 < (byte)param_1[3]) {
            local_9c0 = (float *)((uint)(byte)param_1[3] + (int)local_9d4);
            local_a3c = *local_9c0;
            fVar6 = (float)local_9d4[1];
            local_a34 = local_7e8 - local_a3c;
            fVar5 = -fVar6 - local_a34;
            fVar1 = local_a20[3] * 0.5;
            fVar26 = (float10)FUN_0064e0d0(local_a3c * 0.05,fVar1);
            fVar4 = (float)fVar26;
            local_a3c = local_a3c - fVar4;
            local_a34 = fVar4 + local_a34;
            if (((fVar4 + fVar4 + fVar1) * 0.5 < -fVar5) && (-fVar6 != 0.0)) {
              local_a3c = local_a3c - fVar5;
              local_a34 = fVar5 + local_a34;
            }
            fVar26 = (float10)FUN_0064e0d0(local_a3c,0x34000000);
            *local_9c0 = (float)fVar26;
            local_7e8 = local_a34;
          }
        }
        else {
          bVar24 = true;
        }
        local_9d4 = local_9d4 + 2;
        local_9c8 = local_9c8 + 8;
        param_1 = param_1 + 10;
        goto LAB_00789e17;
      case 0x11:
        if (((char)param_1[1] == '\0') || (*(float *)(param_1 + 4) == 0.0)) {
          pfVar14 = (float *)*param_4;
          puVar11 = param_1 + 2;
          *(char *)(pfVar14 + 1) = (char)param_1[2];
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
          param_1 = param_1 + 6;
          iVar16 = (uint)(byte)*puVar11 * 8;
        }
        else {
          local_304 = (uint)(byte)param_1[2];
          local_308 = *(undefined4 *)(param_1 + 4);
          local_310 = local_8d0 + (uint)*(byte *)((int)param_1 + 3) * 4;
          puVar11 = param_1 + 2;
          local_30c = local_9d4;
          FUN_00781a00(&local_310,local_a20,param_4);
          param_1 = param_1 + 6;
          iVar16 = (uint)(byte)*puVar11 * 8;
        }
        goto LAB_00788c39;
      case 0x12:
        pfVar14 = (float *)((int)(short)param_1[3] + (int)local_9d4);
        pcVar22 = (char *)((int)(short)param_1[2] + (int)local_9d4);
        local_9b8 = (double)CONCAT44(local_9b8._4_4_,*(int *)(param_1 + 8));
        if ((*(int *)(param_1 + 8) == 0) || ((char)param_1[1] == '\0')) {
          pfVar14 = (float *)*param_4;
          *(undefined1 *)(pfVar14 + 1) = 1;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
          goto LAB_0078abc8;
        }
        uVar20 = (uint)*(byte *)((int)param_1 + 3);
        uVar23 = (uint)(byte)(&DAT_0084b961)[uVar20];
        uVar15 = (uint)(byte)(&DAT_0084b962)[uVar20];
        pfVar18 = (float *)((int)local_8a0 + uVar15 + 0x10);
        local_4a0 = local_8a0[uVar20 * 4 + 6] * *(float *)((int)local_8a0 + uVar15 + 0x14) -
                    local_8a0[uVar20 * 4 + 5] * *(float *)((int)local_8a0 + uVar15 + 0x18);
        local_49c = *(float *)((int)local_8a0 + uVar15 + 0x18) * local_8a0[uVar20 * 4 + 4] -
                    *pfVar18 * local_8a0[uVar20 * 4 + 6];
        local_498 = *pfVar18 * local_8a0[uVar20 * 4 + 5] -
                    local_8a0[uVar20 * 4 + 4] * *(float *)((int)local_8a0 + uVar15 + 0x14);
        fVar26 = (float10)FUN_007568b0(*(float *)((int)local_8a0 + uVar15 + 0x18) *
                                       *(float *)((int)local_8d0 + uVar23 + 8) +
                                       *pfVar18 * *(float *)((int)local_8d0 + uVar23) +
                                       *(float *)((int)local_8d0 + uVar23 + 4) *
                                       *(float *)((int)local_8a0 + uVar15 + 0x14),
                                       local_498 * *(float *)((int)local_8d0 + uVar23 + 8) +
                                       *(float *)((int)local_8d0 + uVar23 + 4) * local_49c +
                                       *(float *)((int)local_8d0 + uVar23) * local_4a0);
        local_a3c = (float)fVar26;
        if (param_1[4] != 0) {
          fVar6 = *(float *)((short)param_1[4] + 4 + (int)local_9d4) * -1.0;
          if (3.1415927 < fVar6 - local_a3c) {
            do {
              local_a3c = local_a3c + 6.2831855;
            } while (3.1415927 < fVar6 - local_a3c);
          }
          for (; 3.1415927 < local_a3c - fVar6; local_a3c = local_a3c - 6.2831855) {
          }
        }
        if (*pcVar22 == '\0') {
          *pfVar14 = local_a3c;
        }
        uVar15 = (uint)*(byte *)((int)param_1 + 3);
        local_7a8 = 0;
        local_7a4 = 0;
        pfVar18 = (float *)*param_4;
        local_9c0 = local_9f0;
        local_5d0 = -local_8d0[uVar15 * 4];
        local_5cc = -local_8d0[uVar15 * 4 + 1];
        local_5c8 = -local_8d0[uVar15 * 4 + 2];
        fVar6 = local_8d0[uVar15 * 4];
        fVar4 = local_8d0[uVar15 * 4 + 1];
        fVar5 = local_8d0[uVar15 * 4 + 2];
        *pfVar18 = fVar4 * local_9f0[0x18] + fVar6 * local_9f0[0x14] + fVar5 * local_9f0[0x1c];
        pfVar18[1] = local_9f0[0x1d] * fVar5 + local_9f0[0x15] * fVar6 + local_9f0[0x19] * fVar4;
        pfVar18[2] = fVar5 * local_9f0[0x1e] + local_9f0[0x1a] * fVar4 + local_9f0[0x16] * fVar6;
        pfVar18[3] = 0.0;
        pfVar18[4] = local_5d0 * local_9ec[0x14] + local_5cc * local_9ec[0x18] +
                     local_5c8 * local_9ec[0x1c];
        local_7ac = local_a20;
        pfVar18[5] = local_9ec[0x1d] * local_5c8 +
                     local_9ec[0x19] * local_5cc + local_9ec[0x15] * local_5d0;
        pfVar18[6] = local_5d0 * local_9ec[0x16] + local_9ec[0x1a] * local_5cc +
                     local_9ec[0x1e] * local_5c8;
        pfVar18[7] = 0.0;
        local_760 = local_9ec[0xc] * pfVar18[4] * pfVar18[4];
        local_75c = local_9ec[0xd] * pfVar18[5] * pfVar18[5];
        local_758 = local_9ec[0xe] * pfVar18[6] * pfVar18[6];
        local_840 = local_760 + local_9f0[0xc] * *pfVar18 * *pfVar18;
        local_83c = local_75c + local_9f0[0xd] * pfVar18[1] * pfVar18[1];
        local_838 = local_758 + local_9f0[0xe] * pfVar18[2] * pfVar18[2];
        local_7b0 = 1.0 / (local_83c + local_840 + local_838 + 1.1920929e-07);
        pfVar18[3] = local_7b0;
        local_7a8 = *local_9d4;
        local_7a4 = local_9d4[1];
        local_7a0 = *(float *)(param_1 + 6) - *pfVar14;
        local_79c = *pfVar14 - local_a3c;
        FUN_00790150(local_9b8._0_4_,&local_7b0,&local_990);
        pfVar19 = (float *)*param_4;
        pfVar18[7] = local_a20[2] * local_990;
        *pfVar19 = *pfVar19 + 1.1920929e-07;
        *(undefined1 *)pfVar19 = 0xf;
        *param_4 = (int)(pfVar19 + 0x10);
        pfVar19[8] = local_a20[1] * local_988;
        pfVar19[9] = local_984 * local_a20[1];
        pfVar19[10] = local_98c;
        pfVar19[0xb] = local_980;
        pfVar19[0xc] = local_97c;
        if ((*(float *)(param_1 + 6) == *pfVar14) && (*pcVar22 != '\0')) {
LAB_0078abc8:
          param_1 = param_1 + 10;
          iVar16 = 8;
        }
        else {
          *pfVar14 = *(float *)(param_1 + 6);
          *pcVar22 = '\x01';
          param_1 = param_1 + 10;
          iVar16 = 8;
        }
LAB_00788c39:
        local_9d4 = (undefined4 *)((int)local_9d4 + iVar16);
        local_9c8 = local_9c8 + iVar16;
        pfVar14 = local_9e8;
        pfVar18 = local_9e4;
        break;
      case 0x13:
        uVar8 = param_1[3];
        local_a24 = (char *)((int)(short)param_1[2] + (int)local_9d4);
        if ((char)param_1[1] == '\0') {
          pfVar14 = (float *)*param_4;
          *(undefined1 *)(pfVar14 + 1) = 3;
          param_1 = param_1 + 0x28;
          *pfVar14 = *pfVar14 + 1.1920929e-07;
          *(undefined1 *)pfVar14 = 3;
          *param_4 = (int)(pfVar14 + 4);
          iVar16 = 0x18;
        }
        else {
          FUN_0064eef0(local_930,pfVar18,param_1 + 8);
          local_7a8 = 0;
          local_7a4 = 0;
          local_7ac = local_a20;
          local_a40 = param_1 + 0x20;
          local_3a8[0] = 0;
          local_3a8[1] = 1;
          local_3a8[2] = 2;
          local_3a8[3] = 1;
          local_3a8[4] = 0;
          local_3a8[5] = 0;
          local_a38 = 0;
          local_a3c = 0.0;
          do {
            iVar16 = *(int *)local_a40;
            if (iVar16 == 0) {
              pfVar14 = (float *)*param_4;
              *(undefined1 *)(pfVar14 + 1) = 1;
              *pfVar14 = *pfVar14 + 1.1920929e-07;
              *(undefined1 *)pfVar14 = 3;
              *param_4 = (int)(pfVar14 + 4);
            }
            else {
              iVar9 = *(int *)((int)local_3a8 + (int)local_a3c + 0xc);
              pfVar14 = local_8a0 + iVar9 * 4 + 4;
              iVar10 = *(int *)((int)local_3a8 + (int)local_a3c);
              local_820 = local_8d0[iVar10 * 4] + local_8a0[iVar10 * 4 + 4];
              local_9c0 = local_8a0 + iVar10 * 4 + 4;
              local_81c = local_8d0[iVar10 * 4 + 1] + local_8a0[iVar10 * 4 + 5];
              local_818 = local_8d0[iVar10 * 4 + 2] + local_8a0[iVar10 * 4 + 6];
              local_9b8._0_4_ =
                   local_818 * local_818 + local_81c * local_81c + local_820 * local_820;
              fVar26 = (float10)FUN_00623ff0();
              if ((float)fVar26 <= 1e-16) {
                local_820 = *local_9c0;
                local_81c = local_9c0[1];
                local_818 = local_9c0[2];
              }
              else {
                fVar6 = 1.0 / (float)fVar26;
                local_820 = fVar6 * local_820;
                local_81c = fVar6 * local_81c;
                local_818 = fVar6 * local_818;
              }
              local_270 = local_81c * local_8a0[iVar9 * 4 + 6] -
                          local_818 * local_8a0[iVar9 * 4 + 5];
              local_26c = local_818 * *pfVar14 - local_820 * local_8a0[iVar9 * 4 + 6];
              local_268 = local_820 * local_8a0[iVar9 * 4 + 5] - local_81c * *pfVar14;
              fVar4 = local_268 * local_820 - local_270 * local_818;
              local_9b8 = (double)CONCAT44(local_9b8._4_4_,fVar4);
              fVar6 = local_81c * local_270 - local_26c * local_820;
              local_7e0 = (double)CONCAT44(local_7e0._4_4_,fVar6);
              local_260 = local_26c * local_818 - local_268 * local_81c;
              fVar5 = local_26c * local_8d0[iVar9 * 4 + 1] + local_8d0[iVar9 * 4] * local_270 +
                      local_8d0[iVar9 * 4 + 2] * local_268;
              local_7d8._0_4_ = (float *)fVar5;
              local_7e0._0_4_ =
                   fVar6 * local_8d0[iVar9 * 4 + 2] +
                   fVar4 * local_8d0[iVar9 * 4 + 1] + local_8d0[iVar9 * 4] * local_260;
              fVar26 = (float10)FUN_007568b0(fVar5,local_7e0._0_4_);
              local_684 = (float)fVar26;
              local_7d8._0_4_ = local_930 + iVar9 * 4;
              local_8e0 = *local_9c0 + local_930[iVar10 * 4];
              local_8dc = local_930[iVar10 * 4 + 1] + local_9c0[1];
              local_8d8 = local_930[iVar10 * 4 + 2] + local_9c0[2];
              fVar26 = (float10)FUN_00623ff0();
              pfVar18 = (float *)local_7d8;
              if ((float)fVar26 <= 1e-16) {
                local_8e0 = *local_9c0;
                local_8dc = local_9c0[1];
                local_8d8 = local_9c0[2];
              }
              else {
                fVar6 = 1.0 / (float)fVar26;
                local_8e0 = fVar6 * local_8e0;
                local_8dc = fVar6 * local_8dc;
                local_8d8 = fVar6 * local_8d8;
              }
              local_210 = local_8dc * local_8a0[iVar9 * 4 + 6] -
                          local_8d8 * local_8a0[iVar9 * 4 + 5];
              local_20c = *pfVar14 * local_8d8 - local_8e0 * local_8a0[iVar9 * 4 + 6];
              local_208 = local_8e0 * local_8a0[iVar9 * 4 + 5] - *pfVar14 * local_8dc;
              fVar6 = local_8dc * local_210 - local_20c * local_8e0;
              local_7e0 = (double)CONCAT44(local_7e0._4_4_,fVar6);
              local_200 = local_20c * local_8d8 - local_208 * local_8dc;
              fVar4 = local_20c * ((float *)local_7d8)[1] + *(float *)local_7d8 * local_210 +
                      ((float *)local_7d8)[2] * local_208;
              local_7d8 = (double)CONCAT44(local_7d8._4_4_,fVar4);
              fVar26 = (float10)FUN_007568b0(fVar4,fVar6 * pfVar18[2] +
                                                   *pfVar18 * local_200 +
                                                   (local_208 * local_8e0 - local_210 * local_8d8) *
                                                   pfVar18[1]);
              local_744 = (float)fVar26;
              if (*local_a24 == '\0') {
                *(float *)((int)puVar13 + (int)local_a3c + (int)(short)uVar8) = local_684;
                *local_a24 = '\x01';
              }
              local_4e0 = -local_8e0;
              pfVar14 = (float *)*param_4;
              local_4dc = -local_8dc;
              local_4d8 = -local_8d8;
              *pfVar14 = local_9f0[0x1c] * local_8d8 +
                         local_8e0 * local_9f0[0x14] + local_9f0[0x18] * local_8dc;
              pfVar14[1] = local_9f0[0x1d] * local_8d8 +
                           local_9f0[0x15] * local_8e0 + local_9f0[0x19] * local_8dc;
              pfVar14[2] = local_8d8 * local_9f0[0x1e] +
                           local_9f0[0x1a] * local_8dc + local_9f0[0x16] * local_8e0;
              pfVar14[3] = 0.0;
              pfVar14[4] = local_4e0 * local_9ec[0x14] + local_4dc * local_9ec[0x18] +
                           local_4d8 * local_9ec[0x1c];
              pfVar14[5] = local_9ec[0x1d] * local_4d8 +
                           local_9ec[0x15] * local_4e0 + local_9ec[0x19] * local_4dc;
              pfVar14[6] = local_4e0 * local_9ec[0x16] + local_9ec[0x1a] * local_4dc +
                           local_9ec[0x1e] * local_4d8;
              pfVar14[7] = 0.0;
              local_9a0 = pfVar14[4] * pfVar14[4] * local_9ec[0xc];
              local_99c = local_9ec[0xd] * pfVar14[5] * pfVar14[5];
              local_998 = local_9ec[0xe] * pfVar14[6] * pfVar14[6];
              local_810 = local_9a0 + *pfVar14 * *pfVar14 * local_9f0[0xc];
              local_80c = local_99c + local_9f0[0xd] * pfVar14[1] * pfVar14[1];
              local_808 = local_998 + local_9f0[0xe] * pfVar14[2] * pfVar14[2];
              local_7b0 = 1.0 / (local_810 + local_80c + local_808 + 1.1920929e-07);
              pfVar14[3] = local_7b0;
              local_7a8 = *(undefined4 *)((int)local_9d4 + local_a38);
              local_7a4 = *(undefined4 *)((int)local_9d4 + local_a38 + 4);
              local_7a0 = local_744 - *(float *)((int)puVar13 + (int)local_a3c + (int)(short)uVar8);
              local_79c = *(float *)((int)puVar13 + (int)local_a3c + (int)(short)uVar8) - local_684;
              FUN_00790150(iVar16,&local_7b0,&local_990);
              pfVar14[7] = local_990 * local_a20[2];
              pfVar14 = (float *)*param_4;
              *pfVar14 = *pfVar14 + 1.1920929e-07;
              *(undefined1 *)pfVar14 = 0xf;
              *param_4 = (int)(pfVar14 + 0x10);
              pfVar14[8] = local_988 * local_a20[1];
              pfVar14[9] = local_984 * local_a20[1];
              pfVar14[10] = local_98c;
              pfVar14[0xb] = local_980;
              pfVar14[0xc] = local_97c;
              if (local_744 != *(float *)((int)puVar13 + (int)local_a3c + (int)(short)uVar8)) {
                *(float *)((int)puVar13 + (int)local_a3c + (int)(short)uVar8) = local_744;
              }
            }
            local_a24 = local_a24 + 1;
            local_a40 = local_a40 + 2;
            local_a3c = (float)((int)local_a3c + 4);
            local_a38 = local_a38 + 8;
          } while (local_a38 < 0x18);
          param_1 = param_1 + 0x28;
          iVar16 = 0x18;
        }
        goto LAB_00788c39;
      case 0x14:
        pfVar14 = (float *)*param_4;
        local_460 = *(float *)(param_1 + 8);
        local_45c = *(float *)(param_1 + 10);
        local_458 = *(float *)(param_1 + 0xc);
        local_454 = *(float *)(param_1 + 0xe);
        local_450 = *(float *)(param_1 + 0x10);
        local_44c = *(float *)(param_1 + 0x12);
        local_448 = *(float *)(param_1 + 0x14);
        local_444 = *(float *)(param_1 + 0x16);
        local_440 = *(float *)(param_1 + 0x18);
        local_43c = *(float *)(param_1 + 0x1a);
        local_710 = local_460 - local_8a0[0];
        local_70c = (undefined4 *)(local_45c - local_8a0[1]);
        local_708 = local_458 - local_8a0[2];
        local_704 = local_454 - local_8a0[3];
        local_700 = local_860[0] - local_450;
        local_6fc = local_860[1] - local_44c;
        local_6f8 = local_860[2] - local_448;
        local_6f4 = local_860[3] - local_444;
        fVar4 = local_708 * local_708 + (float)local_70c * (float)local_70c + local_710 * local_710;
        if (fVar4 <= 1.1920929e-07) {
          local_710 = DAT_02dad200;
          local_70c = DAT_02dad204;
          local_708 = DAT_02dad208;
          local_704 = DAT_02dad20c;
        }
        else {
          if (fVar4 != 0.0) {
            fVar26 = (float10)FUN_00623ff0();
            fVar6 = 1.0 / (float)fVar26;
          }
          local_710 = fVar6 * local_710;
          local_70c = (undefined4 *)((float)local_70c * fVar6);
          local_708 = local_708 * fVar6;
          local_704 = fVar6 * local_704;
        }
        fVar6 = 0.0;
        fVar4 = local_6f8 * local_6f8 + local_6fc * local_6fc + local_700 * local_700;
        if (fVar4 <= 1.1920929e-07) {
          local_700 = -DAT_02dad200;
          local_6fc = -(float)DAT_02dad204;
          local_6f8 = -DAT_02dad208;
          local_6f4 = -DAT_02dad20c;
        }
        else {
          if (fVar4 != 0.0) {
            fVar26 = (float10)FUN_00623ff0();
            fVar6 = 1.0 / (float)fVar26;
          }
          local_700 = fVar6 * local_700;
          local_6fc = local_6fc * fVar6;
          local_6f8 = local_6f8 * fVar6;
          local_6f4 = fVar6 * local_6f4;
        }
        local_730 = local_8a0[0];
        local_72c = local_8a0[1];
        local_728 = local_8a0[2];
        local_720 = local_860[0];
        local_71c = local_860[1];
        local_718 = local_860[2];
        local_6c8 = local_a20[2];
        local_6c4 = local_a00;
        local_940 = local_43c * local_700;
        local_93c = local_6fc * local_43c;
        local_938 = local_6f8 * local_43c;
        local_934 = local_6f4 * local_43c;
        *pfVar14 = local_710;
        pfVar14[1] = (float)local_70c;
        pfVar14[2] = local_708;
        pfVar14[3] = local_704;
        pfVar14[4] = local_940;
        pfVar14[5] = local_93c;
        pfVar14[6] = local_938;
        pfVar14[7] = local_934;
        local_660 = local_8a0[0] - local_9f0[0x10];
        local_65c = local_8a0[1] - local_9f0[0x11];
        local_658 = local_8a0[2] - local_9f0[0x12];
        local_630 = local_860[0] - local_9ec[0x10];
        local_62c = local_860[1] - local_9ec[0x11];
        local_628 = local_860[2] - local_9ec[0x12];
        local_5c0 = local_65c * local_708 - local_658 * (float)local_70c;
        local_5bc = local_658 * local_710 - local_660 * local_708;
        local_5b8 = (float)local_70c * local_660 - local_65c * local_710;
        local_4f0 = local_93c * local_628 - local_938 * local_62c;
        local_4ec = local_630 * local_938 - local_940 * local_628;
        local_4e8 = local_62c * local_940 - local_630 * local_93c;
        pfVar14[8] = local_5bc * local_9f0[0x18] + local_5c0 * local_9f0[0x14] +
                     local_5b8 * local_9f0[0x1c];
        pfVar14[9] = local_9f0[0x1d] * local_5b8 +
                     local_9f0[0x15] * local_5c0 + local_9f0[0x19] * local_5bc;
        pfVar14[10] = local_5b8 * local_9f0[0x1e] +
                      local_9f0[0x1a] * local_5bc + local_9f0[0x16] * local_5c0;
        pfVar14[0xb] = 0.0;
        pfVar14[0xc] = local_4f0 * local_9ec[0x14] + local_4ec * local_9ec[0x18] +
                       local_4e8 * local_9ec[0x1c];
        pfVar14[0xd] = local_9ec[0x1d] * local_4e8 +
                       local_9ec[0x15] * local_4f0 + local_9ec[0x19] * local_4ec;
        pfVar14[0xe] = local_4f0 * local_9ec[0x16] + local_9ec[0x1a] * local_4ec +
                       local_9ec[0x1e] * local_4e8;
        pfVar14[0xf] = 0.0;
        local_9b0 = local_9ec[0xc] * pfVar14[0xc] * pfVar14[0xc];
        local_9ac = local_9ec[0xd] * pfVar14[0xd] * pfVar14[0xd];
        local_9a8 = local_9ec[0xe] * pfVar14[0xe] * pfVar14[0xe];
        local_830 = local_9b0 + pfVar14[8] * pfVar14[8] * local_9f0[0xc];
        local_82c = local_9ac + local_9f0[0xd] * pfVar14[9] * pfVar14[9];
        local_828 = local_9a8 + local_9f0[0xe] * pfVar14[10] * pfVar14[10];
        pfVar14[0xb] = local_a00 /
                       (local_43c * local_43c * local_9ec[0xf] + local_9f0[0xf] + 1.1920929e-07 +
                       local_830 + local_82c + local_828);
        local_4b0 = local_460 - local_8a0[0];
        local_4ac = local_45c - local_8a0[1];
        local_4a8 = local_458 - local_8a0[2];
        local_5b0 = local_860[0] - local_450;
        local_5ac = local_860[1] - local_44c;
        local_5a8 = local_860[2] - local_448;
        local_7d8 = (double)local_4b0;
        local_7e0 = (double)local_4a8;
        fVar26 = (float10)FUN_00623ff0();
        local_9b8 = (double)((float)fVar26 * local_43c);
        fVar26 = (float10)FUN_00623ff0();
        *param_4 = (int)(pfVar14 + 0x10);
        param_1 = param_1 + 0x20;
        iVar16 = 8;
        pfVar14[3] = (((float)fVar26 + (float)local_9b8) - local_440) * local_6c8;
        *pfVar14 = *pfVar14 + 1.1920929e-07;
        *(undefined1 *)pfVar14 = 0xb;
        goto LAB_00788c39;
      default:
        goto switchD_00788bfc_caseD_15;
      case 0x17:
        *param_4 = *param_4 + -0x10;
        fVar6 = *(float *)(param_1 + 0x10);
        pfVar14 = local_a20;
        pfVar18 = local_1f0;
        for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
          *pfVar18 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar18 = pfVar18 + 1;
        }
        local_1d0 = fVar6 * local_a00;
        local_1b0 = local_9e0 * fVar6;
        puVar11 = *(ushort **)(param_1 + 10);
        local_1ac = fVar6 * local_9dc;
        uVar8 = *puVar11;
        while (0x16 < uVar8) {
          puVar11 = *(ushort **)(puVar11 + 10);
          uVar8 = *puVar11;
        }
        uVar15 = (uint)puVar11[2];
        uVar23 = (uint)(byte)puVar11[5];
        puVar17 = puVar11 + (uint)puVar11[3] * 0x10 + 0x18;
        local_a40 = (ushort *)0x0;
        if (3 < uVar15) {
          local_a48 = (uVar15 - 4 >> 2) + 1;
          local_a40 = (ushort *)(local_a48 * 4);
          pfVar14 = (float *)(puVar11 + 0x36);
          do {
            fVar6 = (*(float *)(param_1 + 0x12) * local_a20[1] * local_a20[0]) /
                    *(float *)(param_1 + 0x10) + pfVar14[-8];
            if (fVar6 < *(float *)(puVar17 + 8)) {
              *(float *)(puVar17 + 8) = fVar6;
            }
            fVar6 = (*(float *)(param_1 + 0x12) * local_a20[1] * local_a20[0]) /
                    *(float *)(param_1 + 0x10) + *pfVar14;
            if (fVar6 < *(float *)((int)puVar17 + uVar23 + 0x10)) {
              *(float *)((int)puVar17 + uVar23 + 0x10) = fVar6;
            }
            fVar6 = (*(float *)(param_1 + 0x12) * local_a20[1] * local_a20[0]) /
                    *(float *)(param_1 + 0x10) + pfVar14[8];
            if (fVar6 < *(float *)(puVar17 + uVar23 + 8)) {
              *(float *)(puVar17 + uVar23 + 8) = fVar6;
            }
            fVar6 = (*(float *)(param_1 + 0x12) * local_a20[1] * local_a20[0]) /
                    *(float *)(param_1 + 0x10) + pfVar14[0x10];
            if (fVar6 < *(float *)((int)puVar17 + uVar23 * 3 + 0x10)) {
              *(float *)((int)puVar17 + uVar23 * 3 + 0x10) = fVar6;
            }
            puVar17 = puVar17 + uVar23 * 2;
            pfVar14 = pfVar14 + 0x20;
            local_a48 = local_a48 + -1;
          } while (local_a48 != 0);
        }
        if ((int)local_a40 < (int)uVar15) {
          pfVar18 = (float *)(puVar17 + 8);
          iVar16 = uVar15 - (int)local_a40;
          pfVar14 = (float *)(puVar11 + (int)local_a40 * 0x10 + 0x26);
          do {
            fVar6 = (*(float *)(param_1 + 0x12) * local_a20[1] * local_a20[0]) /
                    *(float *)(param_1 + 0x10) + *pfVar14;
            if (fVar6 < *pfVar18) {
              *pfVar18 = fVar6;
            }
            pfVar18 = (float *)((int)pfVar18 + uVar23);
            pfVar14 = pfVar14 + 8;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        psVar12 = *(short **)(param_1 + 10);
        if (*psVar12 == 0x16) {
          local_648 = CONCAT31(local_648._1_3_,1);
          FUN_007a7e30(psVar12,local_1f0,local_648,param_4);
        }
        else {
          FUN_00788830(psVar12,param_1[9],local_1f0,param_4);
        }
        param_1 = param_1 + 0x18;
        pfVar14 = local_9e8;
        pfVar18 = local_9e4;
        break;
      case 0x18:
        local_698 = *(float *)(param_1 + 0x14);
        local_6a0 = *(float *)(param_1 + 0x10);
        pfVar14 = local_a20;
        pfVar18 = local_130;
        for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
          *pfVar18 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar18 = pfVar18 + 1;
        }
        local_69c = *(float *)(param_1 + 0x12);
        psVar12 = *(short **)(param_1 + 10);
        uVar8 = param_1[9];
        local_680 = *(float *)(param_1 + 0x18);
        local_67c = *(float *)(param_1 + 0x1a);
        local_694 = *(float *)(param_1 + 0x16);
        local_674 = *(float *)(param_1 + 0x1e);
        local_678 = *(float *)(param_1 + 0x1c);
        FUN_0078ca50(local_9f0);
        FUN_0078ca50(local_9ec);
        local_2d0 = local_6a0 * local_2d0;
        local_100 = local_300;
        local_fc = local_430;
        local_2cc = local_69c * local_2cc;
        local_2c8 = local_698 * local_2c8;
        local_2c4 = local_694 * local_2c4;
        local_400 = local_680 * local_400;
        local_3fc = local_67c * local_3fc;
        local_3f8 = local_678 * local_3f8;
        local_3f4 = local_674 * local_3f4;
        FUN_00781700(&local_2d0,&local_400,param_4);
        if (*psVar12 == 0x16) {
          local_644 = CONCAT31(local_644._1_3_,1);
          FUN_007a7e30(psVar12,local_130,local_644);
        }
        else {
          FUN_00788830(psVar12,uVar8,local_130,param_4);
        }
        FUN_00781700(local_9f0 + 0xc,local_9ec + 0xc,param_4);
        goto LAB_0078c4d9;
      case 0x19:
        *param_4 = *param_4 + -0x10;
        puVar11 = *(ushort **)(param_1 + 10);
        pfVar14 = local_a20;
        pfVar18 = local_d0;
        for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
          *pfVar18 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar18 = pfVar18 + 1;
        }
        uVar8 = *puVar11;
        while (0x16 < uVar8) {
          puVar11 = *(ushort **)(puVar11 + 10);
          uVar8 = *puVar11;
        }
        FUN_007a7d30(puVar11 + 8);
        psVar12 = *(short **)(param_1 + 10);
        if (*psVar12 == 0x16) {
          local_6a4 = CONCAT31(local_6a4._1_3_,1);
          FUN_007a7e30(psVar12,local_d0,local_6a4,param_4);
        }
        else {
          FUN_00788830(psVar12,param_1[9],local_d0,param_4);
        }
        param_1 = param_1 + 0x10;
        pfVar14 = local_9e8;
        pfVar18 = local_9e4;
        break;
      case 0x1a:
        local_7bc = *(float *)(param_1 + 0x12);
        local_7b8 = *(float *)(param_1 + 0x14);
        local_7c0 = *(float *)(param_1 + 0x10);
        local_7b4 = *(float *)(param_1 + 0x16);
        pfVar14 = local_a20;
        pfVar18 = local_70;
        for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
          *pfVar18 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar18 = pfVar18 + 1;
        }
        iVar16 = *(int *)(param_1 + 10);
        *param_4 = *param_4 + -0x10;
        FUN_00787ac0((uint)*(ushort *)(iVar16 + 6) * 0x20 + 0x30 + iVar16,
                     *(undefined1 *)(iVar16 + 10));
        local_9b9 = local_9d0 == 0;
        if ((bool)local_9b9) {
          FUN_006d7de0(local_9ec);
          local_7c0 = -local_7c0;
          local_9ec = local_430;
          local_7bc = -local_7bc;
          local_7b8 = -local_7b8;
        }
        else {
          FUN_006d7de0(local_9f0);
          local_9f0 = local_430;
        }
        local_6bc = *(float *)(iVar16 + 0x44);
        local_6c0 = *(float *)(iVar16 + 0x40);
        local_6b8 = *(float *)(iVar16 + 0x48);
        local_6b4 = *(float *)(iVar16 + 0x4c);
        bVar24 = local_9b9 != '\0';
        fVar6 = local_6b8 * local_7b8 + local_7bc * local_6bc + local_7c0 * local_6c0;
        local_950 = -(local_7c0 - fVar6 * local_6c0);
        local_94c = -(local_7bc - fVar6 * local_6bc);
        local_948 = -(local_7b8 - fVar6 * local_6b8);
        local_944 = -(local_7b4 - local_6b4 * fVar6);
        FUN_00781760(&local_950,bVar24,param_4);
        local_420 = local_950 + local_420;
        local_41c = local_41c + local_94c;
        local_418 = local_418 + local_948;
        local_414 = local_414 + local_944;
        local_664 = local_664 & 0xffffff00;
        FUN_007a7e30(iVar16,local_70,local_664,param_4);
        local_950 = -local_950;
        local_94c = -local_94c;
        local_948 = -local_948;
        local_944 = -local_944;
        FUN_00781760(&local_950,bVar24,param_4);
        param_1 = param_1 + 0x18;
        pfVar14 = local_9e8;
        pfVar18 = local_9e4;
        break;
      case 0x1b:
        *param_4 = *param_4 + -0x10;
        param_1 = param_1 + 0x10;
        goto switchD_00788bfc_caseD_15;
      case 0x1c:
        pfVar18 = local_a20;
        pfVar19 = local_190;
        for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
          *pfVar19 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          pfVar19 = pfVar19 + 1;
        }
        psVar12 = *(short **)(param_1 + 10);
        uVar8 = param_1[9];
        FUN_00646270(pfVar14,param_1 + 0x10);
        FUN_00646270(local_9e4,param_1 + 0x18);
        FUN_0078ca50(local_9f0);
        FUN_0078ca50(local_9ec);
        local_2c0 = local_570 + local_2c0;
        local_15c = local_430;
        local_160 = local_300;
        local_2bc = local_56c + local_2bc;
        local_2b8 = local_568 + local_2b8;
        local_2b4 = local_2b4 + local_564;
        local_3f0 = local_4d0 + local_3f0;
        local_3ec = local_3ec + local_4cc;
        local_3e8 = local_3e8 + local_4c8;
        local_3e4 = local_3e4 + local_4c4;
        FUN_0064e5e0(&local_570);
        FUN_0064e5e0(&local_4d0);
        local_390 = local_990;
        local_38c = local_98c;
        local_388 = local_988;
        local_384 = local_984;
        local_380 = local_980;
        local_37c = local_97c;
        local_378 = local_978;
        local_374 = local_974;
        local_370 = local_970;
        local_36c = local_96c;
        local_368 = local_968;
        local_364 = local_964;
        FUN_0064f0e0(&local_390,local_2b0);
        FUN_00648b40(&local_7b0);
        FUN_0064f0e0(&local_390,local_3e0);
        local_930[0] = local_990;
        local_930[1] = local_98c;
        local_930[2] = local_988;
        local_930[3] = local_984;
        local_920 = local_980;
        local_91c = local_97c;
        local_918 = local_978;
        local_914 = local_974;
        local_910 = local_970;
        local_90c = local_96c;
        local_908 = local_968;
        local_904 = local_964;
        FUN_0064eaf0(0xbf800000);
        local_340 = local_7b0;
        local_33c = local_7ac;
        local_338 = local_7a8;
        local_334 = local_7a4;
        local_330 = local_7a0;
        local_32c = local_79c;
        local_328 = local_798;
        local_324 = local_794;
        local_320 = local_790;
        local_31c = local_78c;
        local_318 = local_788;
        local_314 = local_784;
        FUN_0064eaf0(0xbf800000);
        FUN_006462f0(local_930,local_2e0);
        FUN_006462f0(&local_340,local_410);
        local_2f0 = local_350 + local_2f0;
        local_2ec = local_34c + local_2ec;
        local_2e8 = local_348 + local_2e8;
        local_2e4 = local_344 + local_2e4;
        local_420 = local_360 + local_420;
        local_41c = local_35c + local_41c;
        local_418 = local_358 + local_418;
        local_414 = local_354 + local_414;
        FUN_007817a0(local_930,&local_340,param_4);
        if (*psVar12 == 0x16) {
          local_688 = CONCAT31(local_688._1_3_,1);
          FUN_007a7e30(psVar12,local_190,local_688);
        }
        else {
          FUN_00788830(psVar12,uVar8,local_190,param_4);
        }
        FUN_007817a0(&local_990,&local_7b0,param_4);
LAB_0078c4d9:
        param_1 = param_1 + 0x20;
        pfVar14 = local_9e8;
        pfVar18 = local_9e4;
      }
    }
    else {
switchD_00788bfc_caseD_15:
    }
    if (local_748 <= param_1) {
      return;
    }
  } while( true );
switchD_00788bfc_caseD_0:
  param_1 = (ushort *)((int)param_1 + 0xfU & 0xfffffff0);
  uVar8 = *param_1;
  goto joined_r0x00788bf6;
}

