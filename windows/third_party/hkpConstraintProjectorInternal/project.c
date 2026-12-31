// hkpConstraintProjectorInternal::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float)  Windows 0x6e1400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006e1400(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  LPVOID pvVar15;
  float fVar16;
  int iVar17;
  char *pcVar18;
  float *pfVar19;
  int *piVar20;
  float *pfVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  float10 fVar25;
  code *pcVar26;
  float local_9ec [3];
  undefined1 local_9de;
  byte bStack_9dd;
  float local_9dc;
  float local_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  int *local_9b8;
  char cStack_9b1;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_970;
  undefined4 *puStack_96c;
  uint uStack_968;
  uint uStack_964;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_954;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float fStack_944;
  float local_934;
  float fStack_930;
  float fStack_92c;
  float fStack_928;
  float fStack_924;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 local_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  int *local_874;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_864;
  int local_85c;
  int local_854;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float local_838 [4];
  float fStack_828;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_804;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
  float fStack_7a4;
  float fStack_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_780;
  float fStack_77c;
  float fStack_778;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  float fStack_674;
  float fStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  float fStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  float fStack_648;
  undefined4 uStack_644;
  float fStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  float fStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  float fStack_618;
  undefined4 uStack_614;
  float fStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  float fStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  float fStack_5e8;
  undefined4 uStack_5e4;
  float fStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  float fStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  float fStack_5b8;
  undefined4 uStack_5b4;
  float fStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  float fStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  float fStack_588;
  undefined4 uStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  float fStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  float fStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  float fStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  float fStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  float fStack_4f8;
  undefined4 uStack_4f4;
  float fStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  float fStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  float fStack_4c8;
  undefined4 uStack_4c4;
  float fStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  float fStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  float fStack_498;
  undefined4 uStack_494;
  float fStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  float fStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  float fStack_468;
  undefined4 uStack_464;
  float fStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  float fStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  float fStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [48];
  undefined1 auStack_3d0 [48];
  undefined1 auStack_3a0 [48];
  undefined1 auStack_370 [48];
  undefined1 auStack_340 [48];
  undefined1 auStack_310 [48];
  undefined1 auStack_2e0 [48];
  undefined1 auStack_2b0 [48];
  undefined1 auStack_280 [48];
  undefined1 auStack_250 [48];
  undefined1 auStack_220 [48];
  undefined1 auStack_1f0 [48];
  undefined1 auStack_1c0 [48];
  undefined1 auStack_190 [48];
  undefined1 auStack_160 [48];
  undefined1 auStack_130 [48];
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  local_9b8 = param_1;
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar2 = "Ltproject";
    puVar2[3] = "Stinitialize";
    uVar6 = rdtsc();
    local_904 = (undefined4)uVar6;
    puVar2[1] = local_904;
    *(undefined4 **)((int)pvVar15 + 4) = puVar2 + 4;
  }
  fVar3 = (float)param_2[1];
  local_9ec[2] = fVar3;
  FUN_00655ad0();
  if ((int)(param_1[0x12] & 0x3fffffffU) < (int)fVar3) {
    fVar16 = (float)((param_1[0x12] & 0x3fffffffU) * 2);
    if ((int)fVar16 <= (int)fVar3) {
      fVar16 = fVar3;
    }
    FUN_00645390(param_1 + 0x10,fVar16,0x160);
  }
  local_874 = param_1 + 0x13;
  iVar17 = (int)fVar3 * 2;
  if ((int)(param_1[0x15] & 0x3fffffffU) < iVar17) {
    iVar24 = (param_1[0x15] & 0x3fffffffU) * 2;
    if (iVar24 <= iVar17) {
      iVar24 = iVar17;
    }
    FUN_00645390(local_874,iVar24,0x80);
  }
  FUN_00655da0(iVar17);
  local_9d8 = 0.0;
  if (0 < (int)fVar3) {
    do {
      piVar20 = local_9b8;
      iVar17 = *(int *)(*param_2 + (int)local_9d8 * 4);
      piVar23 = local_9b8 + 0x10;
      local_838[0] = *(float *)(iVar17 + 0x14);
      local_838[1] = (float)*(undefined4 *)(iVar17 + 0x18);
      if (local_9b8[0x11] == (local_9b8[0x12] & 0x3fffffffU)) {
        FUN_00645410(piVar23,0x160);
      }
      piVar13 = local_874;
      iVar17 = piVar20[0x11];
      pfVar21 = (float *)(iVar17 * 0x160 + *piVar23);
      piVar20[0x11] = iVar17 + 1;
      local_9ec[0] = 0.0;
      local_9ec[1] = 0.0;
      local_934 = 0.0;
      do {
        uVar4 = *(undefined4 *)((int)local_838 + (int)local_934);
        iVar17 = FUN_00655620(uVar4);
        if (local_854 < iVar17) {
          FUN_006555a0(uVar4,local_9b8[0x14]);
          if (piVar13[1] == (piVar13[2] & 0x3fffffffU)) {
            FUN_00645410(piVar13,0x80);
          }
          iVar17 = piVar13[1];
          piVar13[1] = iVar17 + 1;
          *(int *)((int)local_9ec + (int)local_934) = iVar17 * 0x80 + *piVar13;
          FUN_006e1200(uVar4,param_4);
        }
        else {
          iVar17 = FUN_00655620(uVar4);
          *(int *)((int)local_9ec + (int)local_934) =
               *(int *)(local_85c + 4 + iVar17 * 8) * 0x80 + *piVar13;
        }
        fVar16 = local_9ec[1];
        fVar3 = local_9ec[0];
        local_934 = (float)((int)local_934 + 4);
      } while ((int)local_934 < 8);
      local_9dc = *(float *)(*param_2 + (int)local_9d8 * 4);
      *pfVar21 = local_9dc;
      pfVar21[1] = *(float *)((int)local_9dc + 0xc);
      pfVar21[2] = local_9ec[0];
      pfVar21[3] = local_9ec[1];
      pcVar18 = (char *)FUN_006d4370(&local_9de,(int *)pfVar21[1]);
      *(bool *)(pfVar21 + 0x55) = *pcVar18 != '\0';
      *(undefined1 *)((int)pfVar21 + 0x155) = 0;
      *(undefined1 *)((int)pfVar21 + 0x156) = 0;
      *(undefined1 *)(pfVar21 + 0x56) = 0;
      pfVar21[0x50] = 1.0;
      pfVar21[0x51] = 1.0;
      iVar17 = *(int *)pfVar21[1];
      pfVar21[0x52] = 0.0;
      pcVar26 = *(code **)(iVar17 + 0x20);
      pfVar21[0x53] = 0.0;
      pfVar21[0x54] = 0.0;
      pfVar21[0x30] = DAT_02dad250;
      pfVar21[0x31] = DAT_02dad254;
      pfVar21[0x32] = DAT_02dad258;
      pfVar21[0x33] = DAT_02dad25c;
      pfVar21[0x34] = DAT_02dad250;
      pfVar21[0x35] = DAT_02dad254;
      pfVar21[0x36] = DAT_02dad258;
      pfVar21[0x37] = DAT_02dad25c;
      fStack_9d4 = (float)(*pcVar26)();
      if (fStack_9d4 == 1.4013e-45) {
        *(undefined1 *)((int)pfVar21 + 0x155) = 1;
      }
      else if (fStack_9d4 == 2.8026e-45) {
        *(undefined1 *)((int)pfVar21 + 0x155) = 1;
        *(undefined1 *)((int)pfVar21 + 0x156) = 1;
      }
      else if (fStack_9d4 == 9.80909e-45) {
        *(undefined1 *)((int)pfVar21 + 0x156) = 1;
      }
      if (*(char *)(pfVar21 + 0x55) != '\0') {
        FUN_006ae8f0(pfVar21 + 4,pfVar21 + 8);
        fVar7 = pfVar21[4] - *(float *)((int)fVar3 + 0x20);
        fVar8 = pfVar21[5] - *(float *)((int)fVar3 + 0x24);
        fVar9 = pfVar21[6] - *(float *)((int)fVar3 + 0x28);
        fVar1 = *(float *)((int)fVar3 + 0x3c);
        fVar10 = fVar1 * fVar1 - 0.5;
        fVar11 = *(float *)((int)fVar3 + 0x38) * fVar9 +
                 *(float *)((int)fVar3 + 0x34) * fVar8 + fVar7 * *(float *)((int)fVar3 + 0x30);
        local_838[2] = *(float *)((int)fVar3 + 0x38) * fVar8 - *(float *)((int)fVar3 + 0x34) * fVar9
        ;
        local_838[3] = *(float *)((int)fVar3 + 0x30) * fVar9 - fVar7 * *(float *)((int)fVar3 + 0x38)
        ;
        fStack_828 = fVar7 * *(float *)((int)fVar3 + 0x34) - *(float *)((int)fVar3 + 0x30) * fVar8;
        fStack_990 = local_838[2] * fVar1 + fVar11 * *(float *)((int)fVar3 + 0x30) + fVar7 * fVar10;
        fStack_98c = fVar1 * local_838[3] + fVar11 * *(float *)((int)fVar3 + 0x34) + fVar8 * fVar10;
        fStack_988 = fVar1 * fStack_828 + fVar11 * *(float *)((int)fVar3 + 0x38) + fVar9 * fVar10;
        fStack_984 = fVar1 * 0.0 +
                     fVar11 * *(float *)((int)fVar3 + 0x3c) +
                     (pfVar21[7] - *(float *)((int)fVar3 + 0x2c)) * fVar10;
        fStack_9a0 = fStack_990 + fStack_990;
        fStack_99c = fStack_98c + fStack_98c;
        fStack_998 = fStack_988 + fStack_988;
        fStack_994 = fStack_984 + fStack_984;
        pfVar21[4] = fStack_9a0;
        pfVar21[5] = fStack_99c;
        pfVar21[6] = fStack_998;
        pfVar21[7] = fStack_994;
        fVar7 = pfVar21[8] - *(float *)((int)fVar16 + 0x20);
        fVar8 = pfVar21[9] - *(float *)((int)fVar16 + 0x24);
        fVar9 = pfVar21[10] - *(float *)((int)fVar16 + 0x28);
        fVar3 = *(float *)((int)fVar16 + 0x3c);
        fVar1 = fVar3 * fVar3 - 0.5;
        local_9dc = *(float *)((int)fVar16 + 0x38) * fVar9 +
                    fVar7 * *(float *)((int)fVar16 + 0x30) + *(float *)((int)fVar16 + 0x34) * fVar8;
        fStack_720 = *(float *)((int)fVar16 + 0x38) * fVar8 - *(float *)((int)fVar16 + 0x34) * fVar9
        ;
        fStack_71c = *(float *)((int)fVar16 + 0x30) * fVar9 - fVar7 * *(float *)((int)fVar16 + 0x38)
        ;
        fStack_718 = fVar7 * *(float *)((int)fVar16 + 0x34) - *(float *)((int)fVar16 + 0x30) * fVar8
        ;
        fStack_9b0 = fStack_720 * fVar3 + local_9dc * *(float *)((int)fVar16 + 0x30) + fVar7 * fVar1
        ;
        fStack_9ac = fVar3 * fStack_71c + local_9dc * *(float *)((int)fVar16 + 0x34) + fVar8 * fVar1
        ;
        fStack_9a8 = fVar3 * fStack_718 + local_9dc * *(float *)((int)fVar16 + 0x38) + fVar9 * fVar1
        ;
        fStack_9a4 = fVar3 * 0.0 +
                     local_9dc * *(float *)((int)fVar16 + 0x3c) +
                     (pfVar21[0xb] - *(float *)((int)fVar16 + 0x2c)) * fVar1;
        fStack_9d0 = fStack_9b0 + fStack_9b0;
        fStack_9cc = fStack_9ac + fStack_9ac;
        fStack_9c8 = fStack_9a8 + fStack_9a8;
        fStack_9c4 = fStack_9a4 + fStack_9a4;
        pfVar21[8] = fStack_9d0;
        pfVar21[9] = fStack_9cc;
        pfVar21[10] = fStack_9c8;
        pfVar21[0xb] = fStack_9c4;
      }
      if ((*(char *)((int)pfVar21 + 0x155) != '\0') || (*(char *)((int)pfVar21 + 0x156) != '\0')) {
        if (fStack_9d4 == 1.4013e-45) {
          fVar3 = pfVar21[1];
          pfVar21[0x1c] = *(float *)((int)fVar3 + 0x20);
          pfVar21[0x1d] = *(float *)((int)fVar3 + 0x24);
          pfVar21[0x1e] = *(float *)((int)fVar3 + 0x28);
          pfVar21[0x1f] = *(float *)((int)fVar3 + 0x2c);
          pfVar21[0x20] = *(float *)((int)fVar3 + 0x60);
          pfVar21[0x21] = *(float *)((int)fVar3 + 100);
          pfVar21[0x22] = *(float *)((int)fVar3 + 0x68);
          pfVar21[0x23] = *(float *)((int)fVar3 + 0x6c);
        }
        else if (fStack_9d4 == 2.8026e-45) {
          fVar3 = pfVar21[1];
          pfVar21[0x1c] = *(float *)((int)fVar3 + 0x20);
          pfVar21[0x1d] = *(float *)((int)fVar3 + 0x24);
          pfVar21[0x1e] = *(float *)((int)fVar3 + 0x28);
          pfVar21[0x1f] = *(float *)((int)fVar3 + 0x2c);
          pfVar21[0x20] = *(float *)((int)fVar3 + 0x60);
          pfVar21[0x21] = *(float *)((int)fVar3 + 100);
          pfVar21[0x22] = *(float *)((int)fVar3 + 0x68);
          pfVar21[0x23] = *(float *)((int)fVar3 + 0x6c);
          if (*(char *)((int)fVar3 + 0xc2) == '\0') {
            *(undefined1 *)((int)pfVar21 + 0x156) = 0;
          }
          else {
            pfVar21[0x2c] = *(float *)((int)fVar3 + 0x20);
            pfVar21[0x2d] = *(float *)((int)fVar3 + 0x24);
            pfVar21[0x2e] = *(float *)((int)fVar3 + 0x28);
            pfVar21[0x2f] = *(float *)((int)fVar3 + 0x2c);
            pfVar21[0x24] = *(float *)((int)fVar3 + 0x40);
            pfVar21[0x25] = *(float *)((int)fVar3 + 0x44);
            pfVar21[0x26] = *(float *)((int)fVar3 + 0x48);
            pfVar21[0x27] = *(float *)((int)fVar3 + 0x4c);
            pfVar21[0x28] = *(float *)((int)fVar3 + 0x80);
            pfVar21[0x29] = *(float *)((int)fVar3 + 0x84);
            pfVar21[0x2a] = *(float *)((int)fVar3 + 0x88);
            pfVar21[0x2b] = *(float *)((int)fVar3 + 0x8c);
            local_9dc = (*(float *)((int)fVar3 + 200) - *(float *)((int)fVar3 + 0xc4)) * 0.5;
            pfVar21[0x52] = local_9dc;
            pfVar21[0x53] = -(local_9dc + *(float *)((int)fVar3 + 0xc4));
          }
        }
        else if (fStack_9d4 == 9.80909e-45) {
          fVar3 = pfVar21[1];
          if (*(char *)((int)fVar3 + 0x112) == '\0') {
            *(undefined1 *)((int)pfVar21 + 0x156) = 0;
          }
          else {
            *(undefined1 *)((int)pfVar21 + 0x157) = 1;
            pfVar19 = (float *)((*(byte *)((int)fVar3 + 0x113) + 2) * 0x10 + (int)fVar3);
            pfVar21[0x24] = *pfVar19;
            pfVar21[0x25] = pfVar19[1];
            pfVar21[0x26] = pfVar19[2];
            pfVar21[0x27] = pfVar19[3];
            pfVar19 = (float *)((*(byte *)((int)fVar3 + 0x114) + 6) * 0x10 + (int)fVar3);
            pfVar21[0x28] = *pfVar19;
            pfVar21[0x29] = pfVar19[1];
            pfVar21[0x2a] = pfVar19[2];
            pfVar21[0x2b] = pfVar19[3];
            pfVar21[0x52] = *(float *)((int)fVar3 + 0x11c);
            pfVar21[0x53] = 0.0;
          }
        }
      }
      pfVar21[0x50] = (float)local_9b8[5] * pfVar21[0x50] * (float)local_9b8[3];
      pfVar21[0x51] = pfVar21[0x51] * (float)local_9b8[6] * (float)local_9b8[3];
      if (pfVar21[0x50] <= 0.0) {
        *(undefined1 *)(pfVar21 + 0x55) = 0;
      }
      if (pfVar21[0x51] <= 0.0) {
        *(undefined1 *)((int)pfVar21 + 0x155) = 0;
      }
      local_9d8 = (float)((int)local_9d8 + 1);
    } while ((int)local_9d8 < (int)local_9ec[2]);
  }
  iVar17 = local_9b8[0x14];
  if ((int)(local_9b8[0x18] & 0x3fffffffU) < iVar17) {
    iVar24 = (local_9b8[0x18] & 0x3fffffffU) * 2;
    if (iVar24 <= iVar17) {
      iVar24 = iVar17;
    }
    FUN_00645390(local_9b8 + 0x16,iVar24,4);
  }
  piVar20 = local_9b8;
  fStack_7a4 = (float)local_9b8[0x14];
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar2 = "Stsolve";
    uVar6 = rdtsc();
    uStack_90c = (undefined4)uVar6;
    puVar2[1] = uStack_90c;
    *(undefined4 **)((int)pvVar15 + 4) = puVar2 + 3;
  }
  if (*(char *)((int)piVar20 + 0x3d) == '\0') {
    fStack_9d4 = (float)piVar20[1];
    local_838[0] = (float)piVar20[0xc] - (float)piVar20[0xb];
    if (0 < (int)fStack_9d4) {
      local_9dc = 0.0;
      do {
        local_9dc = (float)((int)local_9dc + 1);
        fStack_9d4 = ((float)(int)local_9dc * local_838[0]) / (float)(int)fStack_9d4 +
                     (float)local_9b8[0xb];
        if ((fStack_9d4 < 1.0) && (iVar17 = local_9b8[0x14], 0 < iVar17)) {
          pfVar21 = (float *)*local_874 + 6;
          pfVar19 = (float *)*local_874;
          do {
            iVar17 = iVar17 + -1;
            *pfVar19 = *pfVar19 * fStack_9d4;
            pfVar21[-5] = pfVar21[-5] * fStack_9d4;
            pfVar21[-4] = pfVar21[-4] * fStack_9d4;
            pfVar21[-3] = pfVar21[-3] * fStack_9d4;
            pfVar21[-2] = fStack_9d4 * pfVar21[-2];
            pfVar21[-1] = pfVar21[-1] * fStack_9d4;
            *pfVar21 = *pfVar21 * fStack_9d4;
            pfVar21[1] = fStack_9d4 * pfVar21[1];
            pfVar21 = pfVar21 + 0x20;
            pfVar19 = pfVar19 + 0x20;
          } while (iVar17 != 0);
        }
        iVar17 = local_9b8[0x14];
        local_934 = (float)local_9b8[0x11];
        if (0 < iVar17) {
          iVar24 = 0;
          do {
            iVar22 = *local_874 + iVar24;
            if (*(char *)(iVar22 + 0x78) == '\0') {
              if ((_DAT_02db0f70 & 1) == 0) {
                _DAT_02db0f70 = _DAT_02db0f70 | 1;
              }
              *(float *)(iVar22 + 0x40) = _DAT_02db0f40;
              *(undefined4 *)(iVar22 + 0x44) = _DAT_02db0f44;
              *(undefined4 *)(iVar22 + 0x48) = _DAT_02db0f48;
              *(undefined4 *)(iVar22 + 0x4c) = _DAT_02db0f4c;
              *(undefined4 *)(iVar22 + 0x50) = _DAT_02db0f50;
              *(float *)(iVar22 + 0x54) = _DAT_02db0f54;
              *(undefined4 *)(iVar22 + 0x58) = _DAT_02db0f58;
              *(undefined4 *)(iVar22 + 0x5c) = _DAT_02db0f5c;
              *(undefined4 *)(iVar22 + 0x60) = _DAT_02db0f60;
              *(undefined4 *)(iVar22 + 100) = _DAT_02db0f64;
              *(float *)(iVar22 + 0x68) = _DAT_02db0f68;
              *(undefined4 *)(iVar22 + 0x6c) = _DAT_02db0f6c;
              uVar4 = 0;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar22 + 0x74) + 0xe0) + 0x24))(auStack_2e0);
              FUN_006484d0(iVar22 + 0x30);
              FUN_0064e1b0(&uStack_430);
              FUN_0064f2d0(auStack_40);
              FUN_0064f2d0(auStack_2e0);
              *(undefined4 *)(iVar22 + 0x40) = uStack_430;
              *(undefined4 *)(iVar22 + 0x44) = uStack_42c;
              *(undefined4 *)(iVar22 + 0x48) = uStack_428;
              *(undefined4 *)(iVar22 + 0x4c) = uStack_424;
              *(undefined4 *)(iVar22 + 0x50) = uStack_420;
              *(undefined4 *)(iVar22 + 0x54) = uStack_41c;
              *(undefined4 *)(iVar22 + 0x58) = uStack_418;
              *(undefined4 *)(iVar22 + 0x5c) = uStack_414;
              *(undefined4 *)(iVar22 + 0x60) = uStack_410;
              *(undefined4 *)(iVar22 + 100) = uStack_40c;
              *(undefined4 *)(iVar22 + 0x68) = uStack_408;
              *(undefined4 *)(iVar22 + 0x6c) = uStack_404;
              uVar4 = *(undefined4 *)(*(int *)(iVar22 + 0x74) + 0x1ac);
            }
            iVar24 = iVar24 + 0x80;
            *(undefined4 *)(iVar22 + 0x70) = uVar4;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        if (0 < (int)local_934) {
          fStack_970 = 0.0;
          fStack_9d4 = local_934;
          do {
            iVar17 = local_9b8[0x10] + (int)fStack_970;
            if ((*(char *)(*(int *)(iVar17 + 8) + 0x78) == '\0') &&
               (*(char *)(*(int *)(iVar17 + 0xc) + 0x78) == '\0')) {
              cVar14 = '\0';
            }
            else {
              cVar14 = '\x01';
            }
            *(char *)(iVar17 + 0x158) = cVar14;
            if (cVar14 != '\0') {
              *(float *)(iVar17 + 0xd0) = DAT_02dad250;
              *(float *)(iVar17 + 0xd4) = DAT_02dad254;
              *(float *)(iVar17 + 0xd8) = DAT_02dad258;
              *(float *)(iVar17 + 0xdc) = DAT_02dad25c;
              *(float *)(iVar17 + 0xc0) = DAT_02dad250;
              *(float *)(iVar17 + 0xc4) = DAT_02dad254;
              *(float *)(iVar17 + 200) = DAT_02dad258;
              *(float *)(iVar17 + 0xcc) = DAT_02dad25c;
              if (*(char *)(iVar17 + 0x154) != '\0') {
                iVar24 = *(int *)(iVar17 + 8);
                fVar3 = *(float *)(iVar24 + 0x3c);
                fVar16 = fVar3 * fVar3 - 0.5;
                fVar1 = *(float *)(iVar17 + 0x18) * *(float *)(iVar24 + 0x38) +
                        *(float *)(iVar17 + 0x14) * *(float *)(iVar24 + 0x34) +
                        *(float *)(iVar17 + 0x10) * *(float *)(iVar24 + 0x30);
                fStack_6b0 = *(float *)(iVar17 + 0x18) * *(float *)(iVar24 + 0x34) -
                             *(float *)(iVar17 + 0x14) * *(float *)(iVar24 + 0x38);
                fStack_6ac = *(float *)(iVar17 + 0x10) * *(float *)(iVar24 + 0x38) -
                             *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x18);
                fStack_6a8 = *(float *)(iVar17 + 0x14) * *(float *)(iVar24 + 0x30) -
                             *(float *)(iVar17 + 0x10) * *(float *)(iVar24 + 0x34);
                fStack_9d0 = fStack_6b0 * fVar3 +
                             fVar1 * *(float *)(iVar24 + 0x30) + fVar16 * *(float *)(iVar17 + 0x10);
                fStack_9cc = fStack_6ac * fVar3 +
                             fVar1 * *(float *)(iVar24 + 0x34) + *(float *)(iVar17 + 0x14) * fVar16;
                fStack_9c8 = fStack_6a8 * fVar3 +
                             fVar1 * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar17 + 0x18);
                iVar22 = *(int *)(iVar17 + 0xc);
                fStack_9c4 = fVar1 * *(float *)(iVar24 + 0x3c) + fVar16 * *(float *)(iVar17 + 0x1c)
                             + fVar3 * 0.0;
                fStack_930 = *(float *)(iVar24 + 0x20) + fStack_9d0 + fStack_9d0;
                fStack_92c = *(float *)(iVar24 + 0x24) + fStack_9cc + fStack_9cc;
                fStack_928 = *(float *)(iVar24 + 0x28) + fStack_9c8 + fStack_9c8;
                fStack_924 = *(float *)(iVar24 + 0x2c) + fStack_9c4 + fStack_9c4;
                *(float *)(iVar17 + 0x30) = fStack_930;
                *(float *)(iVar17 + 0x34) = fStack_92c;
                *(float *)(iVar17 + 0x38) = fStack_928;
                *(float *)(iVar17 + 0x3c) = fStack_924;
                fVar3 = *(float *)(iVar22 + 0x3c);
                fVar16 = fVar3 * fVar3 - 0.5;
                local_9ec[2] = *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x28) +
                               *(float *)(iVar17 + 0x20) * *(float *)(iVar22 + 0x30) +
                               *(float *)(iVar17 + 0x24) * *(float *)(iVar22 + 0x34);
                fStack_710 = *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x28) -
                             *(float *)(iVar17 + 0x24) * *(float *)(iVar22 + 0x38);
                fStack_70c = *(float *)(iVar17 + 0x20) * *(float *)(iVar22 + 0x38) -
                             *(float *)(iVar22 + 0x30) * *(float *)(iVar17 + 0x28);
                fStack_708 = *(float *)(iVar17 + 0x24) * *(float *)(iVar22 + 0x30) -
                             *(float *)(iVar17 + 0x20) * *(float *)(iVar22 + 0x34);
                fStack_9b0 = fStack_710 * fVar3 +
                             local_9ec[2] * *(float *)(iVar22 + 0x30) +
                             fVar16 * *(float *)(iVar17 + 0x20);
                fStack_9ac = fStack_70c * fVar3 +
                             local_9ec[2] * *(float *)(iVar22 + 0x34) +
                             *(float *)(iVar17 + 0x24) * fVar16;
                fStack_9a8 = fStack_708 * fVar3 +
                             local_9ec[2] * *(float *)(iVar22 + 0x38) +
                             fVar16 * *(float *)(iVar17 + 0x28);
                fStack_9a4 = local_9ec[2] * *(float *)(iVar22 + 0x3c) +
                             fVar16 * *(float *)(iVar17 + 0x2c) + fVar3 * 0.0;
                fStack_950 = *(float *)(iVar22 + 0x20) + fStack_9b0 + fStack_9b0;
                fStack_94c = *(float *)(iVar22 + 0x24) + fStack_9ac + fStack_9ac;
                fStack_948 = *(float *)(iVar22 + 0x28) + fStack_9a8 + fStack_9a8;
                fStack_944 = *(float *)(iVar22 + 0x2c) + fStack_9a4 + fStack_9a4;
                *(float *)(iVar17 + 0x40) = fStack_950;
                *(float *)(iVar17 + 0x44) = fStack_94c;
                *(float *)(iVar17 + 0x48) = fStack_948;
                *(float *)(iVar17 + 0x4c) = fStack_944;
                *(float *)(iVar17 + 0x50) = *(float *)(iVar17 + 0x30) - *(float *)(iVar24 + 0x20);
                *(float *)(iVar17 + 0x54) = *(float *)(iVar17 + 0x34) - *(float *)(iVar24 + 0x24);
                *(float *)(iVar17 + 0x58) = *(float *)(iVar17 + 0x38) - *(float *)(iVar24 + 0x28);
                *(float *)(iVar17 + 0x5c) = *(float *)(iVar17 + 0x3c) - *(float *)(iVar24 + 0x2c);
                *(float *)(iVar17 + 0x60) = *(float *)(iVar17 + 0x30) - *(float *)(iVar22 + 0x20);
                *(float *)(iVar17 + 100) = *(float *)(iVar17 + 0x34) - *(float *)(iVar22 + 0x24);
                *(float *)(iVar17 + 0x68) = *(float *)(iVar17 + 0x38) - *(float *)(iVar22 + 0x28);
                *(float *)(iVar17 + 0x6c) = *(float *)(iVar17 + 0x3c) - *(float *)(iVar22 + 0x2c);
                *(float *)(iVar17 + 0xc0) = *(float *)(iVar17 + 0x40) - *(float *)(iVar17 + 0x30);
                *(float *)(iVar17 + 0xc4) = *(float *)(iVar17 + 0x44) - *(float *)(iVar17 + 0x34);
                *(float *)(iVar17 + 200) = *(float *)(iVar17 + 0x48) - *(float *)(iVar17 + 0x38);
                *(float *)(iVar17 + 0xcc) = *(float *)(iVar17 + 0x4c) - *(float *)(iVar17 + 0x3c);
              }
              if (*(char *)(iVar17 + 0x155) != '\0') {
                iVar24 = *(int *)(iVar17 + 8);
                fVar3 = *(float *)(iVar24 + 0x3c);
                pfVar21 = (float *)(iVar24 + 0x30);
                fVar16 = fVar3 * fVar3 - 0.5;
                fVar1 = *(float *)(iVar17 + 0x78) * *(float *)(iVar24 + 0x38) +
                        *(float *)(iVar17 + 0x70) * *pfVar21 +
                        *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x74);
                fStack_690 = *(float *)(iVar17 + 0x78) * *(float *)(iVar24 + 0x34) -
                             *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x74);
                fStack_68c = *(float *)(iVar17 + 0x70) * *(float *)(iVar24 + 0x38) -
                             *(float *)(iVar17 + 0x78) * *pfVar21;
                iVar22 = *(int *)(iVar17 + 0xc);
                pfVar19 = (float *)(iVar22 + 0x30);
                fStack_688 = *pfVar21 * *(float *)(iVar17 + 0x74) -
                             *(float *)(iVar17 + 0x70) * *(float *)(iVar24 + 0x34);
                fStack_8d0 = fStack_690 * fVar3 +
                             fVar1 * *pfVar21 + fVar16 * *(float *)(iVar17 + 0x70);
                fStack_8cc = fVar3 * fStack_68c +
                             fVar1 * *(float *)(iVar24 + 0x34) + fVar16 * *(float *)(iVar17 + 0x74);
                fStack_8c8 = fVar3 * fStack_688 +
                             fVar1 * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar17 + 0x78);
                fStack_7d0 = fStack_8d0 + fStack_8d0;
                fStack_7cc = fStack_8cc + fStack_8cc;
                fStack_7c8 = fStack_8c8 + fStack_8c8;
                fVar3 = *(float *)(iVar22 + 0x3c);
                fVar16 = fVar3 * fVar3 - 0.5;
                fVar1 = *(float *)(iVar17 + 0x88) * *(float *)(iVar22 + 0x38) +
                        *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x84) +
                        *pfVar19 * *(float *)(iVar17 + 0x80);
                fStack_700 = *(float *)(iVar17 + 0x88) * *(float *)(iVar22 + 0x34) -
                             *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x84);
                fStack_6fc = *(float *)(iVar17 + 0x80) * *(float *)(iVar22 + 0x38) -
                             *pfVar19 * *(float *)(iVar17 + 0x88);
                fStack_6f8 = *pfVar19 * *(float *)(iVar17 + 0x84) -
                             *(float *)(iVar17 + 0x80) * *(float *)(iVar22 + 0x34);
                fStack_900 = fStack_700 * fVar3 +
                             fVar16 * *(float *)(iVar17 + 0x80) + fVar1 * *pfVar19;
                fStack_8fc = fVar3 * fStack_6fc +
                             fVar1 * *(float *)(iVar22 + 0x34) + fVar16 * *(float *)(iVar17 + 0x84);
                fStack_8f8 = fVar3 * fStack_6f8 +
                             fVar1 * *(float *)(iVar22 + 0x38) + fVar16 * *(float *)(iVar17 + 0x88);
                fStack_7e0 = fStack_900 + fStack_900;
                fStack_7dc = fStack_8fc + fStack_8fc;
                fStack_7d8 = fStack_8f8 + fStack_8f8;
                *(float *)(iVar17 + 0xd0) = fStack_7cc * fStack_7d8 - fStack_7c8 * fStack_7dc;
                *(float *)(iVar17 + 0xd4) = fStack_7e0 * fStack_7c8 - fStack_7d0 * fStack_7d8;
                *(float *)(iVar17 + 0xd8) = fStack_7dc * fStack_7d0 - fStack_7cc * fStack_7e0;
                *(undefined4 *)(iVar17 + 0xdc) = 0;
                local_9ec[2] = *(float *)(iVar17 + 0xd8) * *(float *)(iVar17 + 0xd8) +
                               *(float *)(iVar17 + 0xd0) * *(float *)(iVar17 + 0xd0) +
                               *(float *)(iVar17 + 0xd4) * *(float *)(iVar17 + 0xd4);
                fVar25 = (float10)FUN_00623ff0();
                local_9ec[2] = (float)fVar25;
                fVar3 = 0.0;
                if (local_9ec[2] <= 0.0) {
                  *(float *)(iVar17 + 0xd0) = DAT_02dad250;
                  *(float *)(iVar17 + 0xd4) = DAT_02dad254;
                  *(float *)(iVar17 + 0xd8) = DAT_02dad258;
                  *(float *)(iVar17 + 0xdc) = DAT_02dad25c;
                }
                else {
                  fVar16 = fStack_7d8 * fStack_7c8 +
                           fStack_7e0 * fStack_7d0 + fStack_7dc * fStack_7cc;
                  local_9d8 = ABS(fVar16);
                  if (local_9d8 < 1.0) {
                    fVar25 = (float10)FUN_00628330();
                    fVar3 = (float)fVar25;
                  }
                  else if (fVar16 <= 0.0) {
                    fVar3 = 3.1415927;
                  }
                  local_9ec[2] = fVar3 / local_9ec[2];
                  *(float *)(iVar17 + 0xd0) = local_9ec[2] * *(float *)(iVar17 + 0xd0);
                  *(float *)(iVar17 + 0xd4) = *(float *)(iVar17 + 0xd4) * local_9ec[2];
                  *(float *)(iVar17 + 0xd8) = local_9ec[2] * *(float *)(iVar17 + 0xd8);
                  *(float *)(iVar17 + 0xdc) = local_9ec[2] * *(float *)(iVar17 + 0xdc);
                  local_9d8 = fVar3;
                }
              }
              if (*(char *)(iVar17 + 0x156) != '\0') {
                iVar24 = *(int *)(iVar17 + 8);
                fVar3 = *(float *)(iVar24 + 0x3c);
                fVar16 = fVar3 * fVar3 - 0.5;
                fVar1 = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x98) +
                        *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x94) +
                        *(float *)(iVar17 + 0x90) * *(float *)(iVar24 + 0x30);
                fStack_6e0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x98) -
                             *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x94);
                fStack_6dc = *(float *)(iVar17 + 0x90) * *(float *)(iVar24 + 0x38) -
                             *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x98);
                fStack_6d8 = *(float *)(iVar17 + 0x94) * *(float *)(iVar24 + 0x30) -
                             *(float *)(iVar17 + 0x90) * *(float *)(iVar24 + 0x34);
                fStack_8c0 = fStack_6e0 * fVar3 +
                             fVar1 * *(float *)(iVar24 + 0x30) + fVar16 * *(float *)(iVar17 + 0x90);
                fStack_8bc = fVar3 * fStack_6dc +
                             fVar1 * *(float *)(iVar24 + 0x34) + fVar16 * *(float *)(iVar17 + 0x94);
                fStack_8b8 = fVar1 * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar17 + 0x98)
                             + fStack_6d8 * fVar3;
                fStack_780 = fStack_8c0 + fStack_8c0;
                fStack_77c = fStack_8bc + fStack_8bc;
                fStack_778 = fStack_8b8 + fStack_8b8;
                iVar22 = *(int *)(iVar17 + 0xc);
                fVar3 = *(float *)(iVar22 + 0x3c);
                pfVar21 = (float *)(iVar22 + 0x30);
                fVar16 = fVar3 * fVar3 - 0.5;
                fVar1 = *(float *)(iVar17 + 0xa8) * *(float *)(iVar22 + 0x38) +
                        *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0xa4) +
                        *pfVar21 * *(float *)(iVar17 + 0xa0);
                fStack_6c0 = *(float *)(iVar17 + 0xa8) * *(float *)(iVar22 + 0x34) -
                             *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0xa4);
                fStack_6bc = *(float *)(iVar17 + 0xa0) * *(float *)(iVar22 + 0x38) -
                             *(float *)(iVar17 + 0xa8) * *pfVar21;
                fStack_6b8 = *pfVar21 * *(float *)(iVar17 + 0xa4) -
                             *(float *)(iVar17 + 0xa0) * *(float *)(iVar22 + 0x34);
                fStack_8e0 = fStack_6c0 * fVar3 +
                             fVar1 * *pfVar21 + fVar16 * *(float *)(iVar17 + 0xa0);
                fStack_8dc = fVar3 * fStack_6bc +
                             fVar1 * *(float *)(iVar22 + 0x34) + fVar16 * *(float *)(iVar17 + 0xa4);
                fStack_8d8 = fVar3 * fStack_6b8 +
                             fVar1 * *(float *)(iVar22 + 0x38) + fVar16 * *(float *)(iVar17 + 0xa8);
                fStack_990 = fStack_8e0 + fStack_8e0;
                fStack_98c = fStack_8dc + fStack_8dc;
                fStack_988 = fStack_8d8 + fStack_8d8;
                if (*(char *)(iVar17 + 0x157) == '\0') {
                  fVar3 = *(float *)(iVar24 + 0x3c);
                  fVar16 = fVar3 * fVar3 - 0.5;
                  local_9ec[2] = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0xb8) +
                                 *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0xb4) +
                                 *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0xb0);
                  fStack_7c0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0xb8) -
                               *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0xb4);
                  fStack_7bc = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0xb0) -
                               *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0xb8);
                  fStack_7b8 = *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0xb4) -
                               *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0xb0);
                  fStack_9a0 = fVar3 * fStack_7c0 +
                               local_9ec[2] * *(float *)(iVar24 + 0x30) +
                               fVar16 * *(float *)(iVar17 + 0xb0);
                  fStack_99c = fVar3 * fStack_7bc +
                               local_9ec[2] * *(float *)(iVar24 + 0x34) +
                               fVar16 * *(float *)(iVar17 + 0xb4);
                  fStack_998 = fVar3 * fStack_7b8 +
                               local_9ec[2] * *(float *)(iVar24 + 0x38) +
                               fVar16 * *(float *)(iVar17 + 0xb8);
                  fStack_994 = fVar3 * 0.0 +
                               local_9ec[2] * *(float *)(iVar24 + 0x3c) +
                               fVar16 * *(float *)(iVar17 + 0xbc);
                  fStack_8b0 = fStack_9a0 + fStack_9a0;
                  fStack_8ac = fStack_99c + fStack_99c;
                  fStack_8a8 = fStack_998 + fStack_998;
                  fStack_8a4 = fStack_994 + fStack_994;
                  FUN_00653580(&fStack_8b0,-*(float *)(iVar17 + 0x14c));
                  fVar3 = fStack_7e4 * fStack_7e4 - 0.5;
                  fVar16 = fStack_7e8 * fStack_988 +
                           fStack_990 * fStack_7f0 + fStack_7ec * fStack_98c;
                  fStack_850 = fStack_7ec * fStack_988 - fStack_98c * fStack_7e8;
                  fStack_84c = fStack_990 * fStack_7e8 - fStack_7f0 * fStack_988;
                  fStack_848 = fStack_98c * fStack_7f0 - fStack_7ec * fStack_990;
                  fStack_8f0 = fStack_7e4 * fStack_850 + fVar16 * fStack_7f0 + fVar3 * fStack_990;
                  fStack_8ec = fStack_84c * fStack_7e4 + fStack_7ec * fVar16 + fStack_98c * fVar3;
                  fStack_8e8 = fStack_7e4 * fStack_848 + fStack_988 * fVar3 + fStack_7e8 * fVar16;
                  fStack_990 = fStack_8f0 + fStack_8f0;
                  fStack_98c = fStack_8ec + fStack_8ec;
                  fStack_988 = fStack_8e8 + fStack_8e8;
                  fStack_8b0 = fStack_77c * fStack_988 - fStack_778 * fStack_98c;
                  fStack_8ac = fStack_990 * fStack_778 - fStack_780 * fStack_988;
                  fStack_8a8 = fStack_98c * fStack_780 - fStack_77c * fStack_990;
                  fStack_8a4 = 0.0;
                  local_9ec[2] = fStack_8a8 * fStack_8a8 +
                                 fStack_8b0 * fStack_8b0 + fStack_8ac * fStack_8ac;
                  fVar25 = (float10)FUN_00623ff0();
                  local_9ec[2] = (float)fVar25;
                  if (0.0 < local_9ec[2]) {
                    local_9d8 = fStack_988 * fStack_778 +
                                fStack_990 * fStack_780 + fStack_98c * fStack_77c;
                    fVar25 = (float10)FUN_006533a0(local_9d8);
                    local_9d8 = (float)(fVar25 - (float10)*(float *)(iVar17 + 0x148));
                    *(float *)(iVar17 + 0x150) = local_9d8;
                    if (local_9d8 < 0.0) {
                      *(undefined4 *)(iVar17 + 0x150) = 0;
                    }
                    local_9ec[2] = *(float *)(iVar17 + 0x150) / local_9ec[2];
                    fStack_8b0 = local_9ec[2] * fStack_8b0;
                    fStack_8ac = fStack_8ac * local_9ec[2];
                    fStack_8a8 = fStack_8a8 * local_9ec[2];
                    fVar3 = local_9ec[2] * fStack_8a4;
                    *(float *)(iVar17 + 0xd0) = *(float *)(iVar17 + 0xd0) + fStack_8b0;
                    *(float *)(iVar17 + 0xd4) = fStack_8ac + *(float *)(iVar17 + 0xd4);
                    *(float *)(iVar17 + 0xd8) = *(float *)(iVar17 + 0xd8) + fStack_8a8;
                    fStack_8a4 = fVar3;
                    goto LAB_006e3274;
                  }
                }
                else {
                  fStack_8a0 = fStack_77c * fStack_988 - fStack_778 * fStack_98c;
                  fStack_89c = fStack_990 * fStack_778 - fStack_780 * fStack_988;
                  fStack_898 = fStack_98c * fStack_780 - fStack_77c * fStack_990;
                  local_9ec[2] = fStack_898 * fStack_898 +
                                 fStack_8a0 * fStack_8a0 + fStack_89c * fStack_89c;
                  fVar25 = (float10)FUN_00623ff0();
                  local_9ec[2] = (float)fVar25;
                  if (0.0 < local_9ec[2]) {
                    local_9d8 = fStack_988 * fStack_778 +
                                fStack_990 * fStack_780 + fStack_98c * fStack_77c;
                    fVar25 = (float10)FUN_006533a0(local_9d8);
                    local_9d8 = (float)(fVar25 - (float10)*(float *)(iVar17 + 0x148));
                    *(float *)(iVar17 + 0x150) = local_9d8;
                    if (local_9d8 < 0.0) {
                      *(undefined4 *)(iVar17 + 0x150) = 0;
                    }
                    local_9ec[2] = *(float *)(iVar17 + 0x150) / local_9ec[2];
                    fStack_8a0 = local_9ec[2] * fStack_8a0;
                    fStack_89c = local_9ec[2] * fStack_89c;
                    fStack_898 = local_9ec[2] * fStack_898;
                    fVar3 = local_9ec[2] * 0.0;
                    *(float *)(iVar17 + 0xd0) = fStack_8a0 + *(float *)(iVar17 + 0xd0);
                    *(float *)(iVar17 + 0xd4) = fStack_89c + *(float *)(iVar17 + 0xd4);
                    *(float *)(iVar17 + 0xd8) = *(float *)(iVar17 + 0xd8) + fStack_898;
                    fStack_894 = fVar3;
LAB_006e3274:
                    *(float *)(iVar17 + 0xdc) = fVar3 + *(float *)(iVar17 + 0xdc);
                  }
                }
              }
              if (*(char *)(iVar17 + 0x154) != '\0') {
                iVar24 = *(int *)(iVar17 + 8);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  if ((_DAT_02db0f70 & 1) == 0) {
                    _DAT_02db0f70 = _DAT_02db0f70 | 1;
                  }
                  fStack_4c0 = _DAT_02db0f40;
                  uStack_4bc = _DAT_02db0f44;
                  uStack_4b8 = _DAT_02db0f48;
                  uStack_4b4 = _DAT_02db0f4c;
                  uStack_4b0 = _DAT_02db0f50;
                  fStack_4ac = _DAT_02db0f54;
                  uStack_4a8 = _DAT_02db0f58;
                  uStack_4a4 = _DAT_02db0f5c;
                  uStack_4a0 = _DAT_02db0f60;
                  uStack_49c = _DAT_02db0f64;
                  fStack_498 = _DAT_02db0f68;
                  uStack_494 = _DAT_02db0f6c;
                }
                else {
                  (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x24))(auStack_a0);
                  FUN_0064e5e0(iVar17 + 0x50);
                  local_9ec[2] = *(float *)(iVar24 + 0x70);
                  local_9d8 = *(float *)(iVar24 + 0x70);
                  local_9ec[0] = *(float *)(iVar24 + 0x70);
                  uStack_66c = 0;
                  uStack_668 = 0;
                  uStack_664 = 0;
                  uStack_660 = 0;
                  uStack_658 = 0;
                  uStack_654 = 0;
                  uStack_650 = 0;
                  uStack_64c = 0;
                  uStack_644 = 0;
                  fStack_670 = local_9ec[2];
                  fStack_65c = local_9d8;
                  fStack_648 = local_9ec[0];
                  FUN_0064eff0(auStack_a0,auStack_340);
                  FUN_0064eff0(auStack_340,auStack_160);
                  FUN_0064ea80(auStack_100);
                  fStack_4c0 = fStack_670;
                  uStack_4bc = uStack_66c;
                  uStack_4b8 = uStack_668;
                  uStack_4b4 = uStack_664;
                  uStack_4b0 = uStack_660;
                  fStack_4ac = fStack_65c;
                  uStack_4a8 = uStack_658;
                  uStack_4a4 = uStack_654;
                  uStack_4a0 = uStack_650;
                  uStack_49c = uStack_64c;
                  fStack_498 = fStack_648;
                  uStack_494 = uStack_644;
                }
                FUN_00648b40(&fStack_4c0);
                iVar24 = *(int *)(iVar17 + 0xc);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  if ((_DAT_02db0f70 & 1) == 0) {
                    _DAT_02db0f70 = _DAT_02db0f70 | 1;
                  }
                  fStack_580 = _DAT_02db0f40;
                  uStack_57c = _DAT_02db0f44;
                  uStack_578 = _DAT_02db0f48;
                  uStack_574 = _DAT_02db0f4c;
                  uStack_570 = _DAT_02db0f50;
                  fStack_56c = _DAT_02db0f54;
                  uStack_568 = _DAT_02db0f58;
                  uStack_564 = _DAT_02db0f5c;
                  uStack_560 = _DAT_02db0f60;
                  uStack_55c = _DAT_02db0f64;
                  fStack_558 = _DAT_02db0f68;
                  uStack_554 = _DAT_02db0f6c;
                }
                else {
                  (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x24))(auStack_1c0);
                  FUN_0064e5e0(iVar17 + 0x60);
                  local_9ec[0] = *(float *)(iVar24 + 0x70);
                  local_9ec[2] = *(float *)(iVar24 + 0x70);
                  local_9d8 = *(float *)(iVar24 + 0x70);
                  uStack_5dc = 0;
                  uStack_5d8 = 0;
                  uStack_5d4 = 0;
                  uStack_5d0 = 0;
                  uStack_5c8 = 0;
                  uStack_5c4 = 0;
                  uStack_5c0 = 0;
                  uStack_5bc = 0;
                  uStack_5b4 = 0;
                  fStack_5e0 = local_9ec[0];
                  fStack_5cc = local_9ec[2];
                  fStack_5b8 = local_9d8;
                  FUN_0064eff0(auStack_1c0,auStack_3d0);
                  FUN_0064eff0(auStack_3d0,auStack_280);
                  FUN_0064ea80(auStack_220);
                  fStack_580 = fStack_5e0;
                  uStack_57c = uStack_5dc;
                  uStack_578 = uStack_5d8;
                  uStack_574 = uStack_5d4;
                  uStack_570 = uStack_5d0;
                  fStack_56c = fStack_5cc;
                  uStack_568 = uStack_5c8;
                  uStack_564 = uStack_5c4;
                  uStack_560 = uStack_5c0;
                  uStack_55c = uStack_5bc;
                  fStack_558 = fStack_5b8;
                  uStack_554 = uStack_5b4;
                }
                FUN_0064ea10(&fStack_580);
                FUN_0064e8a0();
              }
              if ((*(char *)(iVar17 + 0x155) != '\0') || (*(char *)(iVar17 + 0x156) != '\0')) {
                iVar24 = *(int *)(iVar17 + 8);
                if (*(char *)(iVar24 + 0x78) == '\0') {
                  if ((_DAT_02db0f70 & 1) == 0) {
                    _DAT_02db0f70 = _DAT_02db0f70 | 1;
                  }
                  fStack_640 = _DAT_02db0f40;
                  uStack_63c = _DAT_02db0f44;
                  uStack_638 = _DAT_02db0f48;
                  uStack_634 = _DAT_02db0f4c;
                  uStack_630 = _DAT_02db0f50;
                  fStack_62c = _DAT_02db0f54;
                  uStack_628 = _DAT_02db0f58;
                  uStack_624 = _DAT_02db0f5c;
                  uStack_620 = _DAT_02db0f60;
                  uStack_61c = _DAT_02db0f64;
                  fStack_618 = _DAT_02db0f68;
                  uStack_614 = _DAT_02db0f6c;
                }
                else {
                  fStack_640 = *(float *)(iVar24 + 0x40);
                  uStack_63c = *(undefined4 *)(iVar24 + 0x44);
                  uStack_638 = *(undefined4 *)(iVar24 + 0x48);
                  uStack_634 = *(undefined4 *)(iVar24 + 0x4c);
                  uStack_630 = *(undefined4 *)(iVar24 + 0x50);
                  fStack_62c = *(float *)(iVar24 + 0x54);
                  uStack_628 = *(undefined4 *)(iVar24 + 0x58);
                  uStack_624 = *(undefined4 *)(iVar24 + 0x5c);
                  uStack_620 = *(undefined4 *)(iVar24 + 0x60);
                  uStack_61c = *(undefined4 *)(iVar24 + 100);
                  fStack_618 = *(float *)(iVar24 + 0x68);
                  uStack_614 = *(undefined4 *)(iVar24 + 0x6c);
                }
                FUN_00648b40(&fStack_640);
                iVar17 = *(int *)(iVar17 + 0xc);
                if (*(char *)(iVar17 + 0x78) == '\0') {
                  if ((_DAT_02db0f70 & 1) == 0) {
                    _DAT_02db0f70 = _DAT_02db0f70 | 1;
                  }
                  fStack_490 = _DAT_02db0f40;
                  uStack_48c = _DAT_02db0f44;
                  uStack_488 = _DAT_02db0f48;
                  uStack_484 = _DAT_02db0f4c;
                  uStack_480 = _DAT_02db0f50;
                  fStack_47c = _DAT_02db0f54;
                  uStack_478 = _DAT_02db0f58;
                  uStack_474 = _DAT_02db0f5c;
                  uStack_470 = _DAT_02db0f60;
                  uStack_46c = _DAT_02db0f64;
                  fStack_468 = _DAT_02db0f68;
                  uStack_464 = _DAT_02db0f6c;
                }
                else {
                  fStack_490 = *(float *)(iVar17 + 0x40);
                  uStack_48c = *(undefined4 *)(iVar17 + 0x44);
                  uStack_488 = *(undefined4 *)(iVar17 + 0x48);
                  uStack_484 = *(undefined4 *)(iVar17 + 0x4c);
                  uStack_480 = *(undefined4 *)(iVar17 + 0x50);
                  fStack_47c = *(float *)(iVar17 + 0x54);
                  uStack_478 = *(undefined4 *)(iVar17 + 0x58);
                  uStack_474 = *(undefined4 *)(iVar17 + 0x5c);
                  uStack_470 = *(undefined4 *)(iVar17 + 0x60);
                  uStack_46c = *(undefined4 *)(iVar17 + 100);
                  fStack_468 = *(float *)(iVar17 + 0x68);
                  uStack_464 = *(undefined4 *)(iVar17 + 0x6c);
                }
                FUN_0064ea10(&fStack_490);
                FUN_0064e8a0();
              }
            }
            fStack_970 = (float)((int)fStack_970 + 0x160);
            fStack_9d4 = (float)((int)fStack_9d4 + -1);
          } while (fStack_9d4 != 0.0);
        }
        if (*local_9b8 == 1) {
          pcVar26 = FUN_006e0960;
          iVar17 = local_9b8[0x10];
LAB_006e3a3f:
          FUN_006e1380(iVar17,local_934,pcVar26);
        }
        else if (*local_9b8 == 2) {
          iVar17 = local_9b8[0x10];
          pcVar26 = FUN_006e0910;
          goto LAB_006e3a3f;
        }
        local_9d8 = 0.0;
        if (0 < local_9b8[2]) {
          do {
            piVar20 = local_9b8;
            if (0 < (int)local_934) {
              fStack_970 = local_934;
              iVar17 = 0;
              do {
                local_9ec[2] = (float)piVar20[7];
                iVar24 = piVar20[0x10] + iVar17;
                fStack_9d4 = (float)piVar20[8];
                if (*(char *)(iVar24 + 0x158) != '\0') {
                  if ((*(char *)(iVar24 + 0x155) != '\0') || (*(char *)(iVar24 + 0x156) != '\0')) {
                    iVar22 = *(int *)(iVar24 + 8);
                    iVar5 = *(int *)(iVar24 + 0xc);
                    fStack_720 = *(float *)(iVar22 + 0x10) - *(float *)(iVar5 + 0x10);
                    fStack_71c = *(float *)(iVar22 + 0x14) - *(float *)(iVar5 + 0x14);
                    fStack_718 = *(float *)(iVar22 + 0x18) - *(float *)(iVar5 + 0x18);
                    fStack_714 = *(float *)(iVar22 + 0x1c) - *(float *)(iVar5 + 0x1c);
                    fStack_960 = *(float *)(iVar24 + 0xd0) - fStack_720;
                    fStack_95c = *(float *)(iVar24 + 0xd4) - fStack_71c;
                    fStack_958 = *(float *)(iVar24 + 0xd8) - fStack_718;
                    fStack_954 = *(float *)(iVar24 + 0xdc) - fStack_714;
                    FUN_006462f0(iVar24 + 0x110,&fStack_960);
                    fVar3 = *(float *)(iVar24 + 0x144);
                    fStack_960 = fVar3 * fStack_960;
                    fStack_95c = fVar3 * fStack_95c;
                    fStack_958 = fVar3 * fStack_958;
                    fStack_954 = fVar3 * fStack_954;
                    fVar3 = fStack_9d4 * fStack_9d4;
                    local_9ec[0] = fVar3;
                    fStack_6d0 = fStack_960;
                    fStack_6cc = fStack_95c;
                    fStack_6c8 = fStack_958;
                    fStack_6c4 = fStack_954;
                    if ((0.0 < fVar3) &&
                       (local_9ec[0] = fStack_95c * fStack_95c + fStack_960 * fStack_960 +
                                       fStack_958 * fStack_958, fVar3 < local_9ec[0])) {
                      fVar25 = (float10)FUN_00623ff0();
                      local_9ec[0] = (1.0 / (float)fVar25) * fStack_9d4;
                      fStack_6d0 = local_9ec[0] * fStack_960;
                      fStack_6cc = local_9ec[0] * fStack_95c;
                      fStack_6c8 = local_9ec[0] * fStack_958;
                      fStack_6c4 = local_9ec[0] * fStack_954;
                    }
                    fStack_960 = fStack_6d0;
                    fStack_95c = fStack_6cc;
                    fStack_958 = fStack_6c8;
                    fStack_954 = fStack_6c4;
                    iVar22 = *(int *)(iVar24 + 8);
                    FUN_006462f0(iVar22 + 0x40,&fStack_960);
                    *(float *)(iVar22 + 0x10) = *(float *)(iVar22 + 0x10) + fStack_7a0;
                    *(float *)(iVar22 + 0x14) = fStack_79c + *(float *)(iVar22 + 0x14);
                    *(float *)(iVar22 + 0x18) = fStack_798 + *(float *)(iVar22 + 0x18);
                    *(float *)(iVar22 + 0x1c) = *(float *)(iVar22 + 0x1c) + fStack_794;
                    fStack_960 = -fStack_960;
                    fStack_95c = -fStack_95c;
                    fStack_958 = -fStack_958;
                    fStack_954 = -fStack_954;
                    iVar22 = *(int *)(iVar24 + 0xc);
                    FUN_006462f0(iVar22 + 0x40,&fStack_960);
                    *(float *)(iVar22 + 0x10) = fStack_770 + *(float *)(iVar22 + 0x10);
                    *(float *)(iVar22 + 0x14) = *(float *)(iVar22 + 0x14) + fStack_76c;
                    *(float *)(iVar22 + 0x18) = fStack_768 + *(float *)(iVar22 + 0x18);
                    *(float *)(iVar22 + 0x1c) = fStack_764 + *(float *)(iVar22 + 0x1c);
                    piVar20 = local_9b8;
                  }
                  if (*(char *)(iVar24 + 0x154) != '\0') {
                    pfVar21 = *(float **)(iVar24 + 0xc);
                    fStack_740 = *pfVar21 +
                                 (pfVar21[5] * *(float *)(iVar24 + 0x68) -
                                 pfVar21[6] * *(float *)(iVar24 + 100));
                    fStack_73c = pfVar21[1] +
                                 (pfVar21[6] * *(float *)(iVar24 + 0x60) -
                                 pfVar21[4] * *(float *)(iVar24 + 0x68));
                    fStack_738 = pfVar21[2] +
                                 (pfVar21[4] * *(float *)(iVar24 + 100) -
                                 pfVar21[5] * *(float *)(iVar24 + 0x60));
                    pfVar19 = *(float **)(iVar24 + 8);
                    fStack_734 = pfVar21[3] + 0.0;
                    fStack_730 = (pfVar19[5] * *(float *)(iVar24 + 0x58) -
                                 pfVar19[6] * *(float *)(iVar24 + 0x54)) + *pfVar19;
                    fStack_72c = pfVar19[1] +
                                 (*(float *)(iVar24 + 0x50) * pfVar19[6] -
                                 pfVar19[4] * *(float *)(iVar24 + 0x58));
                    fStack_728 = pfVar19[2] +
                                 (pfVar19[4] * *(float *)(iVar24 + 0x54) -
                                 *(float *)(iVar24 + 0x50) * pfVar19[5]);
                    fStack_724 = pfVar19[3] + 0.0;
                    local_838[2] = fStack_730 - fStack_740;
                    local_838[3] = fStack_72c - fStack_73c;
                    fStack_828 = fStack_728 - fStack_738;
                    fStack_824 = fStack_724 - fStack_734;
                    fStack_980 = *(float *)(iVar24 + 0xc0) - local_838[2];
                    fStack_97c = *(float *)(iVar24 + 0xc4) - local_838[3];
                    fStack_978 = *(float *)(iVar24 + 200) - fStack_828;
                    fStack_974 = *(float *)(iVar24 + 0xcc) - fStack_824;
                    FUN_006462f0(iVar24 + 0xe0,&fStack_980);
                    fVar3 = *(float *)(iVar24 + 0x140);
                    fStack_980 = fVar3 * fStack_980;
                    fStack_97c = fVar3 * fStack_97c;
                    fStack_978 = fVar3 * fStack_978;
                    fStack_974 = fVar3 * fStack_974;
                    fStack_6f0 = fStack_980;
                    fStack_6ec = fStack_97c;
                    fStack_6e8 = fStack_978;
                    fStack_6e4 = fStack_974;
                    if ((0.0 < local_9ec[2] * local_9ec[2]) &&
                       (local_9ec[0] = fStack_978 * fStack_978 +
                                       fStack_97c * fStack_97c + fStack_980 * fStack_980,
                       local_9ec[2] * local_9ec[2] < local_9ec[0])) {
                      fVar25 = (float10)FUN_00623ff0();
                      fStack_6e4 = (1.0 / (float)fVar25) * local_9ec[2];
                      fStack_6f0 = fStack_6e4 * fStack_980;
                      fStack_6ec = fStack_6e4 * fStack_97c;
                      fStack_6e8 = fStack_6e4 * fStack_978;
                      fStack_6e4 = fStack_6e4 * fStack_974;
                    }
                    fStack_980 = fStack_6f0;
                    fStack_97c = fStack_6ec;
                    fStack_978 = fStack_6e8;
                    fStack_974 = fStack_6e4;
                    pfVar21 = *(float **)(iVar24 + 8);
                    fVar3 = pfVar21[0x1c];
                    *pfVar21 = *pfVar21 + fVar3 * fStack_6f0;
                    pfVar21[1] = fVar3 * fStack_6ec + pfVar21[1];
                    pfVar21[2] = fVar3 * fStack_6e8 + pfVar21[2];
                    pfVar21[3] = fVar3 * fStack_6e4 + pfVar21[3];
                    local_9ec[0] = fStack_6f0 * *(float *)(iVar24 + 0x58) -
                                   fStack_6e8 * *(float *)(iVar24 + 0x50);
                    fStack_9d4 = fStack_6ec * *(float *)(iVar24 + 0x50) -
                                 *(float *)(iVar24 + 0x54) * fStack_6f0;
                    fStack_820 = *(float *)(iVar24 + 0x54) * fStack_6e8 -
                                 fStack_6ec * *(float *)(iVar24 + 0x58);
                    fStack_814 = 0.0;
                    fStack_81c = local_9ec[0];
                    fStack_818 = fStack_9d4;
                    FUN_006462f0(pfVar21 + 0x10,&fStack_820);
                    pfVar21[4] = pfVar21[4] + fStack_820;
                    pfVar21[5] = pfVar21[5] + fStack_81c;
                    pfVar21[6] = fStack_818 + pfVar21[6];
                    pfVar21[7] = fStack_814 + pfVar21[7];
                    fStack_980 = -fStack_980;
                    fStack_97c = -fStack_97c;
                    fStack_978 = -fStack_978;
                    fStack_974 = -fStack_974;
                    pfVar21 = *(float **)(iVar24 + 0xc);
                    fVar3 = pfVar21[0x1c];
                    *pfVar21 = fVar3 * fStack_980 + *pfVar21;
                    pfVar21[1] = fVar3 * fStack_97c + pfVar21[1];
                    pfVar21[2] = fVar3 * fStack_978 + pfVar21[2];
                    pfVar21[3] = fVar3 * fStack_974 + pfVar21[3];
                    local_9ec[0] = fStack_980 * *(float *)(iVar24 + 0x68) -
                                   fStack_978 * *(float *)(iVar24 + 0x60);
                    fStack_9d4 = fStack_97c * *(float *)(iVar24 + 0x60) -
                                 *(float *)(iVar24 + 100) * fStack_980;
                    fStack_810 = fStack_978 * *(float *)(iVar24 + 100) -
                                 *(float *)(iVar24 + 0x68) * fStack_97c;
                    fStack_804 = 0.0;
                    fStack_80c = local_9ec[0];
                    fStack_808 = fStack_9d4;
                    FUN_006462f0(pfVar21 + 0x10,&fStack_810);
                    pfVar21[4] = fStack_810 + pfVar21[4];
                    pfVar21[5] = fStack_80c + pfVar21[5];
                    pfVar21[6] = fStack_808 + pfVar21[6];
                    pfVar21[7] = pfVar21[7] + fStack_804;
                    piVar20 = local_9b8;
                  }
                }
                iVar17 = iVar17 + 0x160;
                fStack_970 = (float)((int)fStack_970 + -1);
              } while (fStack_970 != 0.0);
              fStack_970 = 0.0;
            }
            local_9d8 = (float)((int)local_9d8 + 1);
          } while ((int)local_9d8 < piVar20[2]);
        }
        piVar20 = local_9b8;
        if (0 < (int)fStack_7a4) {
          iVar17 = 0;
          fStack_970 = fStack_7a4;
          do {
            fStack_9d4 = (float)piVar20[9];
            iVar24 = *local_874;
            fStack_6a0 = *(float *)(iVar17 + iVar24);
            fStack_69c = *(float *)(iVar17 + 4 + iVar24);
            pfVar21 = (float *)(iVar17 + iVar24);
            fStack_698 = pfVar21[2];
            fStack_694 = pfVar21[3];
            if ((0.0 < fStack_9d4 * fStack_9d4) &&
               (local_9ec[0] = pfVar21[2] * pfVar21[2] +
                               *pfVar21 * *pfVar21 + pfVar21[1] * pfVar21[1],
               fStack_9d4 * fStack_9d4 < local_9ec[0])) {
              fVar25 = (float10)FUN_00623ff0();
              fStack_9d4 = (1.0 / (float)fVar25) * fStack_9d4;
              fStack_6a0 = fStack_9d4 * *pfVar21;
              fStack_69c = fStack_9d4 * pfVar21[1];
              fStack_698 = fStack_9d4 * pfVar21[2];
              fStack_694 = fStack_9d4 * pfVar21[3];
            }
            *pfVar21 = fStack_6a0;
            pfVar21[1] = fStack_69c;
            pfVar21[2] = fStack_698;
            pfVar21[3] = fStack_694;
            fStack_678 = pfVar21[6];
            fStack_9d4 = (float)piVar20[10];
            fStack_680 = pfVar21[4];
            fStack_67c = pfVar21[5];
            fVar3 = fStack_9d4 * fStack_9d4;
            fStack_674 = pfVar21[7];
            local_9ec[0] = fVar3;
            if ((0.0 < fVar3) &&
               (local_9ec[0] = pfVar21[6] * pfVar21[6] +
                               pfVar21[4] * pfVar21[4] + pfVar21[5] * pfVar21[5],
               fVar3 < local_9ec[0])) {
              fVar25 = (float10)FUN_00623ff0();
              local_9ec[0] = (1.0 / (float)fVar25) * fStack_9d4;
              fStack_680 = local_9ec[0] * pfVar21[4];
              fStack_67c = pfVar21[5] * local_9ec[0];
              fStack_678 = pfVar21[6] * local_9ec[0];
              fStack_674 = local_9ec[0] * pfVar21[7];
            }
            pfVar21[4] = fStack_680;
            pfVar21[5] = fStack_67c;
            pfVar21[6] = fStack_678;
            pfVar21[7] = fStack_674;
            if (*(char *)(pfVar21 + 0x1e) != '\0') {
              fStack_870 = DAT_00865260;
              fStack_86c = DAT_00865264;
              fStack_868 = DAT_00865268;
              fStack_864 = DAT_0086526c;
              local_9ec[0] = pfVar21[6] * pfVar21[6] +
                             pfVar21[4] * pfVar21[4] + pfVar21[5] * pfVar21[5];
              fVar25 = (float10)FUN_00623ff0();
              local_9ec[0] = (float)fVar25;
              fStack_9d4 = local_9ec[0];
              if (0.0 < local_9ec[0]) {
                local_9ec[2] = local_9ec[0] * 0.5;
                fVar25 = (float10)FUN_00629f00();
                fVar3 = (float)fVar25;
                local_9ec[0] = 1.0 / fStack_9d4;
                fStack_870 = local_9ec[0] * fVar3 * pfVar21[4];
                fStack_86c = pfVar21[5] * fVar3 * local_9ec[0];
                fStack_868 = local_9ec[0] * fVar3 * pfVar21[6];
                fVar25 = (float10)FUN_00629d40();
                local_9ec[0] = (float)fVar25;
                fStack_864 = local_9ec[0];
              }
              FUN_006533f0(&fStack_870,pfVar21 + 0xc);
              FUN_0064f5e0();
              pfVar21[8] = *pfVar21 + pfVar21[8];
              pfVar21[9] = pfVar21[1] + pfVar21[9];
              pfVar21[10] = pfVar21[2] + pfVar21[10];
              pfVar21[0xb] = pfVar21[3] + pfVar21[0xb];
              piVar20 = local_9b8;
            }
            iVar17 = iVar17 + 0x80;
            fStack_970 = (float)((int)fStack_970 + -1);
          } while (fStack_970 != 0.0);
        }
        fStack_9d4 = (float)piVar20[1];
      } while ((int)local_9dc < (int)fStack_9d4);
      piVar20 = local_9b8;
    }
  }
  else {
    iVar17 = piVar20[0x14];
    local_9ec[0] = (float)piVar20[0x11];
    if (0 < iVar17) {
      iVar24 = 0;
      do {
        iVar22 = *local_874 + iVar24;
        if (*(char *)(iVar22 + 0x78) == '\0') {
          if ((_DAT_02db0f70 & 1) == 0) {
            _DAT_02db0f70 = _DAT_02db0f70 | 1;
          }
          FUN_00648b40(&DAT_02db0f40);
          uVar4 = 0;
        }
        else {
          (**(code **)(*(int *)(*(int *)(iVar22 + 0x74) + 0xe0) + 0x24))(auStack_310);
          FUN_006484d0(iVar22 + 0x30);
          FUN_0064e1b0(auStack_400);
          FUN_0064f2d0(auStack_d0);
          FUN_0064f2d0(auStack_310);
          FUN_00648b40(auStack_400);
          uVar4 = *(undefined4 *)(*(int *)(iVar22 + 0x74) + 0x1ac);
        }
        iVar24 = iVar24 + 0x80;
        *(undefined4 *)(iVar22 + 0x70) = uVar4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      piVar20 = local_9b8;
    }
    if (0 < (int)local_9ec[0]) {
      local_9d8 = 0.0;
      fStack_9d4 = local_9ec[0];
      do {
        iVar17 = piVar20[0x10] + (int)local_9d8;
        if ((*(char *)(*(int *)(iVar17 + 8) + 0x78) == '\0') &&
           (*(char *)(*(int *)(iVar17 + 0xc) + 0x78) == '\0')) {
          cVar14 = '\0';
        }
        else {
          cVar14 = '\x01';
        }
        *(char *)(iVar17 + 0x158) = cVar14;
        if (cVar14 != '\0') {
          *(float *)(iVar17 + 0xd0) = DAT_02dad250;
          *(float *)(iVar17 + 0xd4) = DAT_02dad254;
          *(float *)(iVar17 + 0xd8) = DAT_02dad258;
          *(float *)(iVar17 + 0xdc) = DAT_02dad25c;
          *(float *)(iVar17 + 0xc0) = DAT_02dad250;
          *(float *)(iVar17 + 0xc4) = DAT_02dad254;
          *(float *)(iVar17 + 200) = DAT_02dad258;
          *(float *)(iVar17 + 0xcc) = DAT_02dad25c;
          if (*(char *)(iVar17 + 0x154) != '\0') {
            iVar24 = *(int *)(iVar17 + 8);
            fVar3 = *(float *)(iVar24 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x18) +
                    *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x10) +
                    *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x14);
            fStack_850 = *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x18) -
                         *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x14);
            fStack_84c = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x10) -
                         *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x18);
            fStack_848 = *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x14) -
                         *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x10);
            fStack_9d0 = fStack_850 * fVar3 +
                         fVar16 * *(float *)(iVar17 + 0x10) + fVar1 * *(float *)(iVar24 + 0x30);
            fStack_9cc = fStack_84c * fVar3 +
                         *(float *)(iVar24 + 0x34) * fVar1 + fVar16 * *(float *)(iVar17 + 0x14);
            fStack_9c8 = fStack_848 * fVar3 +
                         *(float *)(iVar24 + 0x38) * fVar1 + *(float *)(iVar17 + 0x18) * fVar16;
            iVar22 = *(int *)(iVar17 + 0xc);
            fStack_9c4 = fVar1 * *(float *)(iVar24 + 0x3c) + fVar16 * *(float *)(iVar17 + 0x1c) +
                         fVar3 * 0.0;
            fStack_950 = *(float *)(iVar24 + 0x20) + fStack_9d0 + fStack_9d0;
            fStack_94c = *(float *)(iVar24 + 0x24) + fStack_9cc + fStack_9cc;
            fStack_948 = *(float *)(iVar24 + 0x28) + fStack_9c8 + fStack_9c8;
            fStack_944 = *(float *)(iVar24 + 0x2c) + fStack_9c4 + fStack_9c4;
            *(float *)(iVar17 + 0x30) = fStack_950;
            *(float *)(iVar17 + 0x34) = fStack_94c;
            *(float *)(iVar17 + 0x38) = fStack_948;
            *(float *)(iVar17 + 0x3c) = fStack_944;
            fVar3 = *(float *)(iVar22 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            local_9ec[0] = *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x28) +
                           *(float *)(iVar22 + 0x30) * *(float *)(iVar17 + 0x20) +
                           *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x24);
            fStack_7c0 = *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x28) -
                         *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x24);
            fStack_7bc = *(float *)(iVar17 + 0x20) * *(float *)(iVar22 + 0x38) -
                         *(float *)(iVar22 + 0x30) * *(float *)(iVar17 + 0x28);
            fStack_7b8 = *(float *)(iVar22 + 0x30) * *(float *)(iVar17 + 0x24) -
                         *(float *)(iVar17 + 0x20) * *(float *)(iVar22 + 0x34);
            fStack_9b0 = fStack_7c0 * fVar3 +
                         fVar16 * *(float *)(iVar17 + 0x20) +
                         local_9ec[0] * *(float *)(iVar22 + 0x30);
            fStack_9ac = fVar3 * fStack_7bc +
                         *(float *)(iVar22 + 0x34) * local_9ec[0] +
                         fVar16 * *(float *)(iVar17 + 0x24);
            fStack_9a8 = fVar3 * fStack_7b8 +
                         *(float *)(iVar22 + 0x38) * local_9ec[0] +
                         *(float *)(iVar17 + 0x28) * fVar16;
            fStack_9a4 = local_9ec[0] * *(float *)(iVar22 + 0x3c) +
                         fVar16 * *(float *)(iVar17 + 0x2c) + fVar3 * 0.0;
            fStack_930 = fStack_9b0 + fStack_9b0 + *(float *)(iVar22 + 0x20);
            fStack_92c = *(float *)(iVar22 + 0x24) + fStack_9ac + fStack_9ac;
            fStack_928 = *(float *)(iVar22 + 0x28) + fStack_9a8 + fStack_9a8;
            fStack_924 = *(float *)(iVar22 + 0x2c) + fStack_9a4 + fStack_9a4;
            *(float *)(iVar17 + 0x40) = fStack_930;
            *(float *)(iVar17 + 0x44) = fStack_92c;
            *(float *)(iVar17 + 0x48) = fStack_928;
            *(float *)(iVar17 + 0x4c) = fStack_924;
            *(float *)(iVar17 + 0x50) = *(float *)(iVar17 + 0x30) - *(float *)(iVar24 + 0x20);
            *(float *)(iVar17 + 0x54) = *(float *)(iVar17 + 0x34) - *(float *)(iVar24 + 0x24);
            *(float *)(iVar17 + 0x58) = *(float *)(iVar17 + 0x38) - *(float *)(iVar24 + 0x28);
            *(float *)(iVar17 + 0x5c) = *(float *)(iVar17 + 0x3c) - *(float *)(iVar24 + 0x2c);
            *(float *)(iVar17 + 0x60) = *(float *)(iVar17 + 0x30) - *(float *)(iVar22 + 0x20);
            *(float *)(iVar17 + 100) = *(float *)(iVar17 + 0x34) - *(float *)(iVar22 + 0x24);
            *(float *)(iVar17 + 0x68) = *(float *)(iVar17 + 0x38) - *(float *)(iVar22 + 0x28);
            *(float *)(iVar17 + 0x6c) = *(float *)(iVar17 + 0x3c) - *(float *)(iVar22 + 0x2c);
            *(float *)(iVar17 + 0xc0) = *(float *)(iVar17 + 0x40) - *(float *)(iVar17 + 0x30);
            *(float *)(iVar17 + 0xc4) = *(float *)(iVar17 + 0x44) - *(float *)(iVar17 + 0x34);
            *(float *)(iVar17 + 200) = *(float *)(iVar17 + 0x48) - *(float *)(iVar17 + 0x38);
            *(float *)(iVar17 + 0xcc) = *(float *)(iVar17 + 0x4c) - *(float *)(iVar17 + 0x3c);
          }
          if (*(char *)(iVar17 + 0x155) != '\0') {
            iVar24 = *(int *)(iVar17 + 8);
            fVar3 = *(float *)(iVar24 + 0x3c);
            pfVar21 = (float *)(iVar24 + 0x30);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x78) +
                    *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x74) +
                    *(float *)(iVar17 + 0x70) * *pfVar21;
            fStack_6c0 = *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x78) -
                         *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x74);
            fStack_6bc = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x70) -
                         *(float *)(iVar17 + 0x78) * *pfVar21;
            iVar22 = *(int *)(iVar17 + 0xc);
            pfVar19 = (float *)(iVar22 + 0x30);
            fStack_6b8 = *(float *)(iVar17 + 0x74) * *pfVar21 -
                         *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x70);
            fStack_8f0 = fStack_6c0 * fVar3 + fVar1 * *pfVar21 + fVar16 * *(float *)(iVar17 + 0x70);
            fStack_8ec = fVar3 * fStack_6bc +
                         *(float *)(iVar24 + 0x34) * fVar1 + *(float *)(iVar17 + 0x74) * fVar16;
            fStack_8e8 = fVar3 * fStack_6b8 +
                         fVar1 * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar17 + 0x78);
            fStack_7e0 = fStack_8f0 + fStack_8f0;
            fStack_7dc = fStack_8ec + fStack_8ec;
            fStack_7d8 = fStack_8e8 + fStack_8e8;
            fVar3 = *(float *)(iVar22 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x88) +
                    *(float *)(iVar17 + 0x80) * *pfVar19 +
                    *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x84);
            fStack_6e0 = *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0x88) -
                         *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0x84);
            fStack_6dc = *(float *)(iVar17 + 0x80) * *(float *)(iVar22 + 0x38) -
                         *pfVar19 * *(float *)(iVar17 + 0x88);
            fStack_6d8 = *(float *)(iVar17 + 0x84) * *pfVar19 -
                         *(float *)(iVar17 + 0x80) * *(float *)(iVar22 + 0x34);
            fStack_8e0 = fStack_6e0 * fVar3 + fVar1 * *pfVar19 + fVar16 * *(float *)(iVar17 + 0x80);
            fStack_8dc = fVar3 * fStack_6dc +
                         fVar1 * *(float *)(iVar22 + 0x34) + fVar16 * *(float *)(iVar17 + 0x84);
            fStack_8d8 = fVar3 * fStack_6d8 +
                         fVar1 * *(float *)(iVar22 + 0x38) + fVar16 * *(float *)(iVar17 + 0x88);
            fStack_7d0 = fStack_8e0 + fStack_8e0;
            fStack_7cc = fStack_8dc + fStack_8dc;
            fStack_7c8 = fStack_8d8 + fStack_8d8;
            *(float *)(iVar17 + 0xd0) = fStack_7dc * fStack_7c8 - fStack_7d8 * fStack_7cc;
            *(float *)(iVar17 + 0xd4) = fStack_7d0 * fStack_7d8 - fStack_7e0 * fStack_7c8;
            *(float *)(iVar17 + 0xd8) = fStack_7cc * fStack_7e0 - fStack_7dc * fStack_7d0;
            *(undefined4 *)(iVar17 + 0xdc) = 0;
            local_9ec[0] = *(float *)(iVar17 + 0xd8) * *(float *)(iVar17 + 0xd8) +
                           *(float *)(iVar17 + 0xd0) * *(float *)(iVar17 + 0xd0) +
                           *(float *)(iVar17 + 0xd4) * *(float *)(iVar17 + 0xd4);
            fVar25 = (float10)FUN_00623ff0();
            local_9dc = (float)fVar25;
            if (local_9dc <= 0.0) {
              *(float *)(iVar17 + 0xd0) = DAT_02dad250;
              *(float *)(iVar17 + 0xd4) = DAT_02dad254;
              *(float *)(iVar17 + 0xd8) = DAT_02dad258;
              *(float *)(iVar17 + 0xdc) = DAT_02dad25c;
              local_9ec[0] = local_9dc;
            }
            else {
              local_9ec[0] = fStack_7c8 * fStack_7d8 +
                             fStack_7d0 * fStack_7e0 + fStack_7cc * fStack_7dc;
              fVar25 = (float10)FUN_006533a0(local_9ec[0]);
              local_9ec[0] = (float)(fVar25 / (float10)local_9dc);
              *(float *)(iVar17 + 0xd0) = local_9ec[0] * *(float *)(iVar17 + 0xd0);
              *(float *)(iVar17 + 0xd4) = local_9ec[0] * *(float *)(iVar17 + 0xd4);
              *(float *)(iVar17 + 0xd8) = local_9ec[0] * *(float *)(iVar17 + 0xd8);
              *(float *)(iVar17 + 0xdc) = local_9ec[0] * *(float *)(iVar17 + 0xdc);
            }
          }
          if (*(char *)(iVar17 + 0x156) != '\0') {
            iVar24 = *(int *)(iVar17 + 8);
            fVar3 = *(float *)(iVar24 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar17 + 0x98) * *(float *)(iVar24 + 0x38) +
                    *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0x94) +
                    *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x90);
            fStack_700 = *(float *)(iVar17 + 0x98) * *(float *)(iVar24 + 0x34) -
                         *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0x94);
            fStack_6fc = *(float *)(iVar17 + 0x90) * *(float *)(iVar24 + 0x38) -
                         *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x98);
            fStack_6f8 = *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0x94) -
                         *(float *)(iVar17 + 0x90) * *(float *)(iVar24 + 0x34);
            fStack_8c0 = fStack_700 * fVar3 +
                         fVar1 * *(float *)(iVar24 + 0x30) + fVar16 * *(float *)(iVar17 + 0x90);
            fStack_8bc = fVar3 * fStack_6fc +
                         fVar1 * *(float *)(iVar24 + 0x34) + fVar16 * *(float *)(iVar17 + 0x94);
            fStack_8b8 = fVar1 * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar17 + 0x98) +
                         fStack_6f8 * fVar3;
            fStack_870 = fStack_8c0 + fStack_8c0;
            fStack_86c = fStack_8bc + fStack_8bc;
            fStack_868 = fStack_8b8 + fStack_8b8;
            iVar22 = *(int *)(iVar17 + 0xc);
            fVar3 = *(float *)(iVar22 + 0x3c);
            pfVar21 = (float *)(iVar22 + 0x30);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0xa8) +
                    *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0xa4) +
                    *(float *)(iVar17 + 0xa0) * *pfVar21;
            fStack_690 = *(float *)(iVar22 + 0x34) * *(float *)(iVar17 + 0xa8) -
                         *(float *)(iVar22 + 0x38) * *(float *)(iVar17 + 0xa4);
            fStack_68c = *(float *)(iVar17 + 0xa0) * *(float *)(iVar22 + 0x38) -
                         *pfVar21 * *(float *)(iVar17 + 0xa8);
            fStack_688 = *(float *)(iVar17 + 0xa4) * *pfVar21 -
                         *(float *)(iVar17 + 0xa0) * *(float *)(iVar22 + 0x34);
            fStack_900 = fStack_690 * fVar3 + fVar1 * *pfVar21 + fVar16 * *(float *)(iVar17 + 0xa0);
            fStack_8fc = fVar3 * fStack_68c +
                         fVar1 * *(float *)(iVar22 + 0x34) + fVar16 * *(float *)(iVar17 + 0xa4);
            fStack_8f8 = fVar3 * fStack_688 +
                         fVar1 * *(float *)(iVar22 + 0x38) + fVar16 * *(float *)(iVar17 + 0xa8);
            fStack_990 = fStack_900 + fStack_900;
            fStack_98c = fStack_8fc + fStack_8fc;
            fStack_988 = fStack_8f8 + fStack_8f8;
            if (*(char *)(iVar17 + 0x157) == '\0') {
              fVar3 = *(float *)(iVar24 + 0x3c);
              fVar16 = fVar3 * fVar3 - 0.5;
              local_9ec[0] = *(float *)(iVar24 + 0x38) * *(float *)(iVar17 + 0xb8) +
                             *(float *)(iVar17 + 0xb0) * *(float *)(iVar24 + 0x30) +
                             *(float *)(iVar17 + 0xb4) * *(float *)(iVar24 + 0x34);
              fStack_710 = *(float *)(iVar24 + 0x34) * *(float *)(iVar17 + 0xb8) -
                           *(float *)(iVar17 + 0xb4) * *(float *)(iVar24 + 0x38);
              fStack_70c = *(float *)(iVar17 + 0xb0) * *(float *)(iVar24 + 0x38) -
                           *(float *)(iVar24 + 0x30) * *(float *)(iVar17 + 0xb8);
              fStack_708 = *(float *)(iVar17 + 0xb4) * *(float *)(iVar24 + 0x30) -
                           *(float *)(iVar17 + 0xb0) * *(float *)(iVar24 + 0x34);
              fStack_9a0 = fVar3 * fStack_710 +
                           fVar16 * *(float *)(iVar17 + 0xb0) +
                           local_9ec[0] * *(float *)(iVar24 + 0x30);
              fStack_99c = fVar3 * fStack_70c +
                           local_9ec[0] * *(float *)(iVar24 + 0x34) +
                           *(float *)(iVar17 + 0xb4) * fVar16;
              fStack_998 = fVar3 * fStack_708 +
                           local_9ec[0] * *(float *)(iVar24 + 0x38) +
                           fVar16 * *(float *)(iVar17 + 0xb8);
              fStack_994 = fVar3 * 0.0 +
                           local_9ec[0] * *(float *)(iVar24 + 0x3c) +
                           fVar16 * *(float *)(iVar17 + 0xbc);
              fStack_890 = fStack_9a0 + fStack_9a0;
              fStack_88c = fStack_99c + fStack_99c;
              fStack_888 = fStack_998 + fStack_998;
              fStack_884 = fStack_994 + fStack_994;
              FUN_00653580(&fStack_890,-*(float *)(iVar17 + 0x14c));
              fVar3 = fStack_7f4 * fStack_7f4 - 0.5;
              fVar16 = fStack_7f8 * fStack_988 + fStack_7fc * fStack_98c + fStack_800 * fStack_990;
              fStack_6b0 = fStack_7fc * fStack_988 - fStack_98c * fStack_7f8;
              fStack_6ac = fStack_990 * fStack_7f8 - fStack_800 * fStack_988;
              fStack_6a8 = fStack_98c * fStack_800 - fStack_7fc * fStack_990;
              fStack_8d0 = fStack_7f4 * fStack_6b0 + fVar16 * fStack_800 + fVar3 * fStack_990;
              fStack_8cc = fStack_6ac * fStack_7f4 + fStack_7fc * fVar16 + fStack_98c * fVar3;
              fStack_8c8 = fStack_7f4 * fStack_6a8 + fStack_988 * fVar3 + fStack_7f8 * fVar16;
              fStack_990 = fStack_8d0 + fStack_8d0;
              fStack_98c = fStack_8cc + fStack_8cc;
              fStack_988 = fStack_8c8 + fStack_8c8;
              fStack_890 = fStack_86c * fStack_988 - fStack_868 * fStack_98c;
              fStack_88c = fStack_990 * fStack_868 - fStack_870 * fStack_988;
              fStack_888 = fStack_98c * fStack_870 - fStack_86c * fStack_990;
              fStack_884 = 0.0;
              local_9ec[0] = fStack_888 * fStack_888 +
                             fStack_88c * fStack_88c + fStack_890 * fStack_890;
              fVar25 = (float10)FUN_00623ff0();
              local_9dc = (float)fVar25;
              local_9ec[0] = local_9dc;
              if (0.0 < local_9dc) {
                local_9ec[0] = fStack_988 * fStack_868 +
                               fStack_98c * fStack_86c + fStack_990 * fStack_870;
                fVar25 = (float10)FUN_006533a0(local_9ec[0]);
                fStack_970 = (float)(fVar25 - (float10)*(float *)(iVar17 + 0x148));
                *(float *)(iVar17 + 0x150) = fStack_970;
                if (fStack_970 < 0.0) {
                  *(undefined4 *)(iVar17 + 0x150) = 0;
                }
                local_9ec[0] = *(float *)(iVar17 + 0x150) / local_9dc;
                fStack_890 = local_9ec[0] * fStack_890;
                fStack_88c = fStack_88c * local_9ec[0];
                fStack_888 = fStack_888 * local_9ec[0];
                fStack_884 = local_9ec[0] * fStack_884;
                *(float *)(iVar17 + 0xd0) = fStack_890 + *(float *)(iVar17 + 0xd0);
                *(float *)(iVar17 + 0xd4) = *(float *)(iVar17 + 0xd4) + fStack_88c;
                *(float *)(iVar17 + 0xd8) = fStack_888 + *(float *)(iVar17 + 0xd8);
                fVar3 = *(float *)(iVar17 + 0xdc) + fStack_884;
                goto LAB_006e5a1f;
              }
            }
            else {
              fStack_8a0 = fStack_86c * fStack_988 - fStack_868 * fStack_98c;
              fStack_89c = fStack_990 * fStack_868 - fStack_870 * fStack_988;
              fStack_898 = fStack_98c * fStack_870 - fStack_86c * fStack_990;
              local_9ec[0] = fStack_898 * fStack_898 +
                             fStack_89c * fStack_89c + fStack_8a0 * fStack_8a0;
              fVar25 = (float10)FUN_00623ff0();
              local_9dc = (float)fVar25;
              local_9ec[0] = local_9dc;
              if (0.0 < local_9dc) {
                local_9ec[0] = fStack_988 * fStack_868 +
                               fStack_98c * fStack_86c + fStack_990 * fStack_870;
                fVar25 = (float10)FUN_006533a0(local_9ec[0]);
                fStack_970 = (float)(fVar25 - (float10)*(float *)(iVar17 + 0x148));
                *(float *)(iVar17 + 0x150) = fStack_970;
                if (fStack_970 < 0.0) {
                  *(undefined4 *)(iVar17 + 0x150) = 0;
                }
                local_9ec[0] = *(float *)(iVar17 + 0x150) / local_9dc;
                fStack_8a0 = local_9ec[0] * fStack_8a0;
                fStack_89c = local_9ec[0] * fStack_89c;
                fStack_898 = local_9ec[0] * fStack_898;
                fStack_894 = local_9ec[0] * 0.0;
                *(float *)(iVar17 + 0xd0) = fStack_8a0 + *(float *)(iVar17 + 0xd0);
                *(float *)(iVar17 + 0xd4) = *(float *)(iVar17 + 0xd4) + fStack_89c;
                *(float *)(iVar17 + 0xd8) = fStack_898 + *(float *)(iVar17 + 0xd8);
                fVar3 = *(float *)(iVar17 + 0xdc) + fStack_894;
LAB_006e5a1f:
                *(float *)(iVar17 + 0xdc) = fVar3;
              }
            }
          }
          if (*(char *)(iVar17 + 0x154) != '\0') {
            iVar24 = *(int *)(iVar17 + 8);
            if (*(char *)(iVar24 + 0x78) == '\0') {
              if ((_DAT_02db0f70 & 1) == 0) {
                _DAT_02db0f70 = _DAT_02db0f70 | 1;
              }
              fStack_550 = _DAT_02db0f40;
              uStack_54c = _DAT_02db0f44;
              uStack_548 = _DAT_02db0f48;
              uStack_544 = _DAT_02db0f4c;
              uStack_540 = _DAT_02db0f50;
              fStack_53c = _DAT_02db0f54;
              uStack_538 = _DAT_02db0f58;
              uStack_534 = _DAT_02db0f5c;
              uStack_530 = _DAT_02db0f60;
              uStack_52c = _DAT_02db0f64;
              fStack_528 = _DAT_02db0f68;
              uStack_524 = _DAT_02db0f6c;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x24))(auStack_190);
              FUN_0064e5e0(iVar17 + 0x50);
              local_9ec[0] = *(float *)(iVar24 + 0x70);
              local_838[0] = *(float *)(iVar24 + 0x70);
              local_9dc = *(float *)(iVar24 + 0x70);
              uStack_45c = 0;
              uStack_458 = 0;
              uStack_454 = 0;
              uStack_450 = 0;
              uStack_448 = 0;
              uStack_444 = 0;
              uStack_440 = 0;
              uStack_43c = 0;
              uStack_434 = 0;
              fStack_460 = local_9ec[0];
              fStack_44c = local_838[0];
              fStack_438 = local_9dc;
              FUN_0064eff0(auStack_190,auStack_370);
              FUN_0064eff0(auStack_370,auStack_1f0);
              FUN_0064ea80(auStack_2b0);
              fStack_550 = fStack_460;
              uStack_54c = uStack_45c;
              uStack_548 = uStack_458;
              uStack_544 = uStack_454;
              uStack_540 = uStack_450;
              fStack_53c = fStack_44c;
              uStack_538 = uStack_448;
              uStack_534 = uStack_444;
              uStack_530 = uStack_440;
              uStack_52c = uStack_43c;
              fStack_528 = fStack_438;
              uStack_524 = uStack_434;
            }
            FUN_00648b40(&fStack_550);
            iVar24 = *(int *)(iVar17 + 0xc);
            if (*(char *)(iVar24 + 0x78) == '\0') {
              if ((_DAT_02db0f70 & 1) == 0) {
                _DAT_02db0f70 = _DAT_02db0f70 | 1;
              }
              fStack_5b0 = _DAT_02db0f40;
              uStack_5ac = _DAT_02db0f44;
              uStack_5a8 = _DAT_02db0f48;
              uStack_5a4 = _DAT_02db0f4c;
              uStack_5a0 = _DAT_02db0f50;
              fStack_59c = _DAT_02db0f54;
              uStack_598 = _DAT_02db0f58;
              uStack_594 = _DAT_02db0f5c;
              uStack_590 = _DAT_02db0f60;
              uStack_58c = _DAT_02db0f64;
              fStack_588 = _DAT_02db0f68;
              uStack_584 = _DAT_02db0f6c;
            }
            else {
              (**(code **)(*(int *)(*(int *)(iVar24 + 0x74) + 0xe0) + 0x24))(auStack_130);
              FUN_0064e5e0(iVar17 + 0x60);
              local_9ec[0] = *(float *)(iVar24 + 0x70);
              local_838[0] = *(float *)(iVar24 + 0x70);
              local_9dc = *(float *)(iVar24 + 0x70);
              uStack_4ec = 0;
              uStack_4e8 = 0;
              uStack_4e4 = 0;
              uStack_4e0 = 0;
              uStack_4d8 = 0;
              uStack_4d4 = 0;
              uStack_4d0 = 0;
              uStack_4cc = 0;
              uStack_4c4 = 0;
              fStack_4f0 = local_9ec[0];
              fStack_4dc = local_838[0];
              fStack_4c8 = local_9dc;
              FUN_0064eff0(auStack_130,auStack_3a0);
              FUN_0064eff0(auStack_3a0,auStack_70);
              FUN_0064ea80(auStack_250);
              fStack_5b0 = fStack_4f0;
              uStack_5ac = uStack_4ec;
              uStack_5a8 = uStack_4e8;
              uStack_5a4 = uStack_4e4;
              uStack_5a0 = uStack_4e0;
              fStack_59c = fStack_4dc;
              uStack_598 = uStack_4d8;
              uStack_594 = uStack_4d4;
              uStack_590 = uStack_4d0;
              uStack_58c = uStack_4cc;
              fStack_588 = fStack_4c8;
              uStack_584 = uStack_4c4;
            }
            FUN_0064ea10(&fStack_5b0);
            FUN_0064e8a0();
            piVar20 = local_9b8;
          }
          if ((*(char *)(iVar17 + 0x155) != '\0') || (*(char *)(iVar17 + 0x156) != '\0')) {
            iVar24 = *(int *)(iVar17 + 8);
            if (*(char *)(iVar24 + 0x78) == '\0') {
              if ((_DAT_02db0f70 & 1) == 0) {
                _DAT_02db0f70 = _DAT_02db0f70 | 1;
              }
              fStack_610 = _DAT_02db0f40;
              uStack_60c = _DAT_02db0f44;
              uStack_608 = _DAT_02db0f48;
              uStack_604 = _DAT_02db0f4c;
              uStack_600 = _DAT_02db0f50;
              fStack_5fc = _DAT_02db0f54;
              uStack_5f8 = _DAT_02db0f58;
              uStack_5f4 = _DAT_02db0f5c;
              uStack_5f0 = _DAT_02db0f60;
              uStack_5ec = _DAT_02db0f64;
              fStack_5e8 = _DAT_02db0f68;
              uStack_5e4 = _DAT_02db0f6c;
            }
            else {
              fStack_610 = *(float *)(iVar24 + 0x40);
              uStack_60c = *(undefined4 *)(iVar24 + 0x44);
              uStack_608 = *(undefined4 *)(iVar24 + 0x48);
              uStack_604 = *(undefined4 *)(iVar24 + 0x4c);
              uStack_600 = *(undefined4 *)(iVar24 + 0x50);
              fStack_5fc = *(float *)(iVar24 + 0x54);
              uStack_5f8 = *(undefined4 *)(iVar24 + 0x58);
              uStack_5f4 = *(undefined4 *)(iVar24 + 0x5c);
              uStack_5f0 = *(undefined4 *)(iVar24 + 0x60);
              uStack_5ec = *(undefined4 *)(iVar24 + 100);
              fStack_5e8 = *(float *)(iVar24 + 0x68);
              uStack_5e4 = *(undefined4 *)(iVar24 + 0x6c);
            }
            FUN_00648b40(&fStack_610);
            iVar17 = *(int *)(iVar17 + 0xc);
            if (*(char *)(iVar17 + 0x78) == '\0') {
              if ((_DAT_02db0f70 & 1) == 0) {
                _DAT_02db0f70 = _DAT_02db0f70 | 1;
              }
              fStack_520 = _DAT_02db0f40;
              uStack_51c = _DAT_02db0f44;
              uStack_518 = _DAT_02db0f48;
              uStack_514 = _DAT_02db0f4c;
              uStack_510 = _DAT_02db0f50;
              fStack_50c = _DAT_02db0f54;
              uStack_508 = _DAT_02db0f58;
              uStack_504 = _DAT_02db0f5c;
              uStack_500 = _DAT_02db0f60;
              uStack_4fc = _DAT_02db0f64;
              fStack_4f8 = _DAT_02db0f68;
              uStack_4f4 = _DAT_02db0f6c;
            }
            else {
              fStack_520 = *(float *)(iVar17 + 0x40);
              uStack_51c = *(undefined4 *)(iVar17 + 0x44);
              uStack_518 = *(undefined4 *)(iVar17 + 0x48);
              uStack_514 = *(undefined4 *)(iVar17 + 0x4c);
              uStack_510 = *(undefined4 *)(iVar17 + 0x50);
              fStack_50c = *(float *)(iVar17 + 0x54);
              uStack_508 = *(undefined4 *)(iVar17 + 0x58);
              uStack_504 = *(undefined4 *)(iVar17 + 0x5c);
              uStack_500 = *(undefined4 *)(iVar17 + 0x60);
              uStack_4fc = *(undefined4 *)(iVar17 + 100);
              fStack_4f8 = *(float *)(iVar17 + 0x68);
              uStack_4f4 = *(undefined4 *)(iVar17 + 0x6c);
            }
            FUN_0064ea10(&fStack_520);
            FUN_0064e8a0();
          }
        }
        local_9d8 = (float)((int)local_9d8 + 0x160);
        fStack_9d4 = (float)((int)fStack_9d4 + -1);
      } while (fStack_9d4 != 0.0);
    }
  }
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar2 = "Stproject hierarchy";
    uVar6 = rdtsc();
    uStack_910 = (undefined4)uVar6;
    puVar2[1] = uStack_910;
    *(undefined4 **)((int)pvVar15 + 4) = puVar2 + 3;
  }
  if ((char)piVar20[0xf] != '\0') {
    puStack_96c = (undefined4 *)0x0;
    uStack_968 = 0;
    uStack_964 = 0x80000000;
    uVar12 = local_9b8[0x14] * 2;
    cStack_9b1 = '\0';
    if (0 < (int)uVar12) {
      FUN_00645390(&puStack_96c,uVar12 & ((int)uVar12 < 0) - 1,4);
    }
    do {
      piVar20 = local_9b8;
      iVar17 = 0;
      uStack_968 = 0;
      local_9dc = 0.0;
      if (0 < local_9b8[0x11]) {
        do {
          iVar24 = piVar20[0x10] + iVar17;
          if (*(char *)(iVar24 + 0x154) != '\0') {
            iVar22 = *(int *)(iVar24 + 8);
            fVar3 = *(float *)(iVar22 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            fVar1 = *(float *)(iVar22 + 0x38) * *(float *)(iVar24 + 0x18) +
                    *(float *)(iVar24 + 0x10) * *(float *)(iVar22 + 0x30) +
                    *(float *)(iVar22 + 0x34) * *(float *)(iVar24 + 0x14);
            fStack_850 = *(float *)(iVar22 + 0x34) * *(float *)(iVar24 + 0x18) -
                         *(float *)(iVar22 + 0x38) * *(float *)(iVar24 + 0x14);
            fStack_84c = *(float *)(iVar24 + 0x10) * *(float *)(iVar22 + 0x38) -
                         *(float *)(iVar24 + 0x18) * *(float *)(iVar22 + 0x30);
            fStack_848 = *(float *)(iVar22 + 0x30) * *(float *)(iVar24 + 0x14) -
                         *(float *)(iVar24 + 0x10) * *(float *)(iVar22 + 0x34);
            fStack_9d0 = fStack_850 * fVar3 +
                         fVar1 * *(float *)(iVar22 + 0x30) + fVar16 * *(float *)(iVar24 + 0x10);
            fStack_9cc = fVar3 * fStack_84c +
                         fVar1 * *(float *)(iVar22 + 0x34) + fVar16 * *(float *)(iVar24 + 0x14);
            fStack_9c8 = fVar3 * fStack_848 +
                         fVar1 * *(float *)(iVar22 + 0x38) + fVar16 * *(float *)(iVar24 + 0x18);
            fStack_9c4 = fVar1 * *(float *)(iVar22 + 0x3c) + fVar16 * *(float *)(iVar24 + 0x1c) +
                         fVar3 * 0.0;
            iVar5 = *(int *)(iVar24 + 0xc);
            fStack_9a0 = fStack_9d0 + fStack_9d0 + *(float *)(iVar22 + 0x20);
            fStack_99c = *(float *)(iVar22 + 0x24) + fStack_9cc + fStack_9cc;
            fStack_998 = *(float *)(iVar22 + 0x28) + fStack_9c8 + fStack_9c8;
            fStack_994 = *(float *)(iVar22 + 0x2c) + fStack_9c4 + fStack_9c4;
            fVar3 = *(float *)(iVar5 + 0x3c);
            fVar16 = fVar3 * fVar3 - 0.5;
            local_9ec[0] = *(float *)(iVar5 + 0x38) * *(float *)(iVar24 + 0x28) +
                           *(float *)(iVar24 + 0x24) * *(float *)(iVar5 + 0x34) +
                           *(float *)(iVar5 + 0x30) * *(float *)(iVar24 + 0x20);
            fStack_7c0 = *(float *)(iVar5 + 0x34) * *(float *)(iVar24 + 0x28) -
                         *(float *)(iVar24 + 0x24) * *(float *)(iVar5 + 0x38);
            fStack_7bc = *(float *)(iVar5 + 0x38) * *(float *)(iVar24 + 0x20) -
                         *(float *)(iVar5 + 0x30) * *(float *)(iVar24 + 0x28);
            fStack_7b8 = *(float *)(iVar24 + 0x24) * *(float *)(iVar5 + 0x30) -
                         *(float *)(iVar5 + 0x34) * *(float *)(iVar24 + 0x20);
            fStack_9b0 = fStack_7c0 * fVar3 +
                         local_9ec[0] * *(float *)(iVar5 + 0x30) +
                         fVar16 * *(float *)(iVar24 + 0x20);
            fStack_9ac = fVar3 * fStack_7bc +
                         local_9ec[0] * *(float *)(iVar5 + 0x34) +
                         *(float *)(iVar24 + 0x24) * fVar16;
            fStack_9a8 = fVar3 * fStack_7b8 +
                         local_9ec[0] * *(float *)(iVar5 + 0x38) +
                         fVar16 * *(float *)(iVar24 + 0x28);
            fStack_9a4 = fVar3 * 0.0 +
                         local_9ec[0] * *(float *)(iVar5 + 0x3c) +
                         fVar16 * *(float *)(iVar24 + 0x2c);
            fStack_990 = fStack_9b0 + fStack_9b0 + *(float *)(iVar5 + 0x20);
            fStack_98c = *(float *)(iVar5 + 0x24) + fStack_9ac + fStack_9ac;
            fStack_988 = *(float *)(iVar5 + 0x28) + fStack_9a8 + fStack_9a8;
            fStack_984 = *(float *)(iVar5 + 0x2c) + fStack_9a4 + fStack_9a4;
            if (*(char *)(iVar22 + 0x78) == '\0') {
              if (*(char *)(iVar5 + 0x78) != '\0') {
                local_9ec[0] = (float)piVar20[4];
                fStack_930 = local_9ec[0] * (fStack_9a0 - fStack_990);
                fStack_92c = local_9ec[0] * (fStack_99c - fStack_98c);
                fStack_928 = local_9ec[0] * (fStack_998 - fStack_988);
                fStack_924 = local_9ec[0] * (fStack_994 - fStack_984);
                *(float *)(iVar5 + 0x20) = fStack_930 + *(float *)(iVar5 + 0x20);
                *(float *)(iVar5 + 0x24) = fStack_92c + *(float *)(iVar5 + 0x24);
                *(float *)(iVar5 + 0x28) = *(float *)(iVar5 + 0x28) + fStack_928;
                *(float *)(iVar5 + 0x2c) = fStack_924 + *(float *)(iVar5 + 0x2c);
                if (uStack_968 == (uStack_964 & 0x3fffffff)) {
                  FUN_00645410(&puStack_96c,4);
                }
                puStack_96c[uStack_968] = *(undefined4 *)(iVar24 + 0xc);
                goto LAB_006e674e;
              }
            }
            else if (*(char *)(iVar5 + 0x78) == '\0') {
              local_9ec[0] = (float)piVar20[4];
              fStack_950 = local_9ec[0] * (fStack_990 - fStack_9a0);
              fStack_94c = local_9ec[0] * (fStack_98c - fStack_99c);
              fStack_948 = local_9ec[0] * (fStack_988 - fStack_998);
              fStack_944 = local_9ec[0] * (fStack_984 - fStack_994);
              *(float *)(iVar22 + 0x20) = fStack_950 + *(float *)(iVar22 + 0x20);
              *(float *)(iVar22 + 0x24) = *(float *)(iVar22 + 0x24) + fStack_94c;
              *(float *)(iVar22 + 0x28) = fStack_948 + *(float *)(iVar22 + 0x28);
              *(float *)(iVar22 + 0x2c) = *(float *)(iVar22 + 0x2c) + fStack_944;
              if (uStack_968 == (uStack_964 & 0x3fffffff)) {
                FUN_00645410(&puStack_96c,4);
              }
              puStack_96c[uStack_968] = *(undefined4 *)(iVar24 + 8);
LAB_006e674e:
              uStack_968 = uStack_968 + 1;
            }
          }
          local_9dc = (float)((int)local_9dc + 1);
          iVar17 = iVar17 + 0x160;
        } while ((int)local_9dc < piVar20[0x11]);
      }
      if (cStack_9b1 == '\0') {
        iVar17 = 0;
        cStack_9b1 = '\x01';
        if (0 < local_9b8[0x14]) {
          iVar24 = 0;
          do {
            iVar22 = *local_874;
            if (*(int *)(iVar24 + 0x74 + iVar22) == param_3) {
              if (uStack_968 == (uStack_964 & 0x3fffffff)) {
                FUN_00645410(&puStack_96c,4);
              }
              puStack_96c[uStack_968] = iVar24 + iVar22;
              uStack_968 = uStack_968 + 1;
            }
            iVar17 = iVar17 + 1;
            iVar24 = iVar24 + 0x80;
          } while (iVar17 < local_9b8[0x14]);
        }
      }
      uVar12 = uStack_964;
      iVar17 = 0;
      if ((int)uStack_968 < 1) break;
      do {
        *(undefined1 *)(puStack_96c[iVar17] + 0x78) = 0;
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)uStack_968);
    } while (0 < (int)uStack_968);
    if (-1 < (int)uStack_964) {
      pvVar15 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar15,puStack_96c,uVar12 * 4,0x18);
    }
  }
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar2 = "Stapply transformations";
    uVar6 = rdtsc();
    uStack_914 = (undefined4)uVar6;
    puVar2[1] = uStack_914;
    *(undefined4 **)((int)pvVar15 + 4) = puVar2 + 3;
  }
  if ((0.0 < (float)local_9b8[0xd]) || (cStack_9b1 = '\0', 0.0 < (float)local_9b8[0xe])) {
    cStack_9b1 = '\x01';
  }
  local_838[0] = 1.0 - (float)local_9b8[0xd];
  fStack_9d4 = 1.0 - (float)local_9b8[0xe];
  if (0 < (int)fStack_7a4) {
    iVar17 = 0;
    local_9dc = fStack_7a4;
    do {
      iVar24 = *local_874 + iVar17;
      if ((*(float *)(*local_874 + 0x70 + iVar17) != 0.0) &&
         (pcVar18 = (char *)FUN_006a37d0(*(void **)(iVar24 + 0x74),&bStack_9dd), *pcVar18 != '\0'))
      {
        fVar3 = *(float *)(iVar24 + 0x3c);
        iVar22 = *(int *)(iVar24 + 0x74);
        pfVar21 = (float *)(iVar24 + 0x30);
        fVar16 = fVar3 * fVar3 - 0.5;
        local_9ec[0] = *(float *)(iVar22 + 0x178) * *(float *)(iVar24 + 0x38) +
                       *(float *)(iVar24 + 0x34) * *(float *)(iVar22 + 0x174) +
                       *(float *)(iVar22 + 0x170) * *pfVar21;
        fStack_850 = *(float *)(iVar22 + 0x178) * *(float *)(iVar24 + 0x34) -
                     *(float *)(iVar24 + 0x38) * *(float *)(iVar22 + 0x174);
        fStack_84c = *(float *)(iVar24 + 0x38) * *(float *)(iVar22 + 0x170) -
                     *(float *)(iVar22 + 0x178) * *pfVar21;
        fStack_848 = *(float *)(iVar22 + 0x174) * *pfVar21 -
                     *(float *)(iVar24 + 0x34) * *(float *)(iVar22 + 0x170);
        fStack_9d0 = fVar3 * fStack_850 +
                     local_9ec[0] * *pfVar21 + fVar16 * *(float *)(iVar22 + 0x170);
        fStack_9cc = fVar3 * fStack_84c +
                     local_9ec[0] * *(float *)(iVar24 + 0x34) + fVar16 * *(float *)(iVar22 + 0x174);
        fStack_9c8 = fVar3 * fStack_848 +
                     local_9ec[0] * *(float *)(iVar24 + 0x38) + fVar16 * *(float *)(iVar22 + 0x178);
        fStack_9c4 = fVar3 * 0.0 +
                     local_9ec[0] * *(float *)(iVar24 + 0x3c) + fVar16 * *(float *)(iVar22 + 0x17c);
        local_838[2] = fStack_9d0 + fStack_9d0;
        local_838[3] = fStack_9cc + fStack_9cc;
        fStack_828 = fStack_9c8 + fStack_9c8;
        fStack_824 = fStack_9c4 + fStack_9c4;
        fStack_790 = *(float *)(iVar24 + 0x20) - local_838[2];
        fStack_78c = *(float *)(iVar24 + 0x24) - local_838[3];
        fStack_788 = *(float *)(iVar24 + 0x28) - fStack_828;
        fStack_784 = *(float *)(iVar24 + 0x2c) - fStack_824;
        FUN_006afc60(&fStack_790,pfVar21);
        if (cStack_9b1 != '\0') {
          fStack_750 = local_838[0] * *(float *)(iVar22 + 0x1b0);
          fStack_74c = *(float *)(iVar22 + 0x1b4) * local_838[0];
          fStack_748 = *(float *)(iVar22 + 0x1b8) * local_838[0];
          fStack_744 = local_838[0] * *(float *)(iVar22 + 0x1bc);
          fStack_760 = fStack_9d4 * *(float *)(iVar22 + 0x1c0);
          fStack_75c = *(float *)(iVar22 + 0x1c4) * fStack_9d4;
          fStack_758 = *(float *)(iVar22 + 0x1c8) * fStack_9d4;
          fStack_754 = fStack_9d4 * *(float *)(iVar22 + 0x1cc);
          (**(code **)(*(int *)(iVar22 + 0xe0) + 0x40))(&fStack_750);
          (**(code **)(*(int *)(iVar22 + 0xe0) + 0x44))(&fStack_764);
        }
      }
      iVar17 = iVar17 + 0x80;
      local_9dc = (float)((int)local_9dc + -1);
    } while (local_9dc != 0.0);
    local_9dc = 0.0;
  }
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar2 = &DAT_007c0b54;
    uVar6 = rdtsc();
    uStack_908 = (undefined4)uVar6;
    puVar2[1] = uStack_908;
    *(undefined4 **)((int)pvVar15 + 4) = puVar2 + 3;
  }
  FUN_00655b10();
  return;
}

