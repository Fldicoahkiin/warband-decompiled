// FUN_1007f7690  macOS 0x1007f7690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f7690(int param_1,ulong param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  long lVar36;
  short *psVar37;
  int *piVar38;
  ulong uVar39;
  long *plVar40;
  ulong uVar41;
  ulong uVar42;
  char *pcVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  
  if (param_1 == 1) {
    FUN_10080c4b0(param_3,param_2,param_4);
    return;
  }
  lVar36 = FUN_1007fcbd0();
  auVar50 = _DAT_100b463b0;
  auVar49 = _DAT_100b463a0;
  auVar46 = _DAT_100b46390;
  auVar51 = _DAT_100b46380;
  auVar48 = _DAT_100b46370;
  auVar45 = _DAT_100b46360;
  switch(*(undefined2 *)(lVar36 + 0x10)) {
  case 1:
    if (0 < param_4) {
      uVar42 = (ulong)(param_4 - 1);
      uVar39 = uVar42 + 1 & 0x1ffffffe0;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_2 + uVar42 < param_3 || (uVar41 = 0, uVar42 + param_3 < param_2)))) {
        uVar41 = 0;
        do {
          pcVar43 = (char *)(param_2 + uVar41);
          cVar5 = pcVar43[1];
          cVar6 = pcVar43[2];
          cVar7 = pcVar43[3];
          cVar8 = pcVar43[4];
          cVar9 = pcVar43[5];
          cVar10 = pcVar43[6];
          cVar11 = pcVar43[7];
          cVar12 = pcVar43[8];
          cVar13 = pcVar43[9];
          cVar14 = pcVar43[10];
          cVar15 = pcVar43[0xb];
          cVar16 = pcVar43[0xc];
          cVar17 = pcVar43[0xd];
          cVar18 = pcVar43[0xe];
          cVar19 = pcVar43[0xf];
          pcVar2 = (char *)(param_2 + 0x10 + uVar41);
          cVar20 = *pcVar2;
          cVar21 = pcVar2[1];
          cVar22 = pcVar2[2];
          cVar23 = pcVar2[3];
          cVar24 = pcVar2[4];
          cVar25 = pcVar2[5];
          cVar26 = pcVar2[6];
          cVar27 = pcVar2[7];
          cVar28 = pcVar2[8];
          cVar29 = pcVar2[9];
          cVar30 = pcVar2[10];
          cVar31 = pcVar2[0xb];
          cVar32 = pcVar2[0xc];
          cVar33 = pcVar2[0xd];
          cVar34 = pcVar2[0xe];
          cVar35 = pcVar2[0xf];
          pbVar1 = (byte *)(param_3 + uVar41);
          *pbVar1 = ~-(*pcVar43 == '\0') & 1;
          pbVar1[1] = ~-(cVar5 == '\0') & 1;
          pbVar1[2] = ~-(cVar6 == '\0') & 1;
          pbVar1[3] = ~-(cVar7 == '\0') & 1;
          pbVar1[4] = ~-(cVar8 == '\0') & 1;
          pbVar1[5] = ~-(cVar9 == '\0') & 1;
          pbVar1[6] = ~-(cVar10 == '\0') & 1;
          pbVar1[7] = ~-(cVar11 == '\0') & 1;
          pbVar1[8] = ~-(cVar12 == '\0') & 1;
          pbVar1[9] = ~-(cVar13 == '\0') & 1;
          pbVar1[10] = ~-(cVar14 == '\0') & 1;
          pbVar1[0xb] = ~-(cVar15 == '\0') & 1;
          pbVar1[0xc] = ~-(cVar16 == '\0') & 1;
          pbVar1[0xd] = ~-(cVar17 == '\0') & 1;
          pbVar1[0xe] = ~-(cVar18 == '\0') & 1;
          pbVar1[0xf] = ~-(cVar19 == '\0') & 1;
          pbVar1 = (byte *)(param_3 + 0x10 + uVar41);
          *pbVar1 = ~-(cVar20 == '\0') & 1;
          pbVar1[1] = ~-(cVar21 == '\0') & 1;
          pbVar1[2] = ~-(cVar22 == '\0') & 1;
          pbVar1[3] = ~-(cVar23 == '\0') & 1;
          pbVar1[4] = ~-(cVar24 == '\0') & 1;
          pbVar1[5] = ~-(cVar25 == '\0') & 1;
          pbVar1[6] = ~-(cVar26 == '\0') & 1;
          pbVar1[7] = ~-(cVar27 == '\0') & 1;
          pbVar1[8] = ~-(cVar28 == '\0') & 1;
          pbVar1[9] = ~-(cVar29 == '\0') & 1;
          pbVar1[10] = ~-(cVar30 == '\0') & 1;
          pbVar1[0xb] = ~-(cVar31 == '\0') & 1;
          pbVar1[0xc] = ~-(cVar32 == '\0') & 1;
          pbVar1[0xd] = ~-(cVar33 == '\0') & 1;
          pbVar1[0xe] = ~-(cVar34 == '\0') & 1;
          pbVar1[0xf] = ~-(cVar35 == '\0') & 1;
          uVar41 = uVar41 + 0x20;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar42 + 1 != uVar41) {
        pcVar43 = (char *)(param_2 + uVar41);
        lVar36 = param_3 + uVar41;
        param_4 = param_4 - (int)uVar41;
        do {
          *(bool *)lVar36 = *pcVar43 != '\0';
          pcVar43 = pcVar43 + 1;
          lVar36 = lVar36 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 2:
    if (0 < param_4) {
      uVar42 = (ulong)(param_4 - 1);
      uVar39 = uVar42 + 1 & 0x1fffffff0;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_2 + uVar42 * 2 < param_3 || (uVar41 = 0, uVar42 + param_3 < param_2)))) {
        uVar41 = 0;
        do {
          psVar37 = (short *)(param_2 + uVar41 * 2);
          psVar3 = (short *)(param_2 + 0x10 + uVar41 * 2);
          auVar44._0_2_ = -(ushort)(*psVar37 == 0);
          auVar44._2_2_ = -(ushort)(psVar37[1] == 0);
          auVar44._4_2_ = -(ushort)(psVar37[2] == 0);
          auVar44._6_2_ = -(ushort)(psVar37[3] == 0);
          auVar44._8_2_ = -(ushort)(psVar37[4] == 0);
          auVar44._10_2_ = -(ushort)(psVar37[5] == 0);
          auVar44._12_2_ = -(ushort)(psVar37[6] == 0);
          auVar44._14_2_ = -(ushort)(psVar37[7] == 0);
          auVar47._0_2_ = -(ushort)(*psVar3 == 0);
          auVar47._2_2_ = -(ushort)(psVar3[1] == 0);
          auVar47._4_2_ = -(ushort)(psVar3[2] == 0);
          auVar47._6_2_ = -(ushort)(psVar3[3] == 0);
          auVar47._8_2_ = -(ushort)(psVar3[4] == 0);
          auVar47._10_2_ = -(ushort)(psVar3[5] == 0);
          auVar47._12_2_ = -(ushort)(psVar3[6] == 0);
          auVar47._14_2_ = -(ushort)(psVar3[7] == 0);
          auVar45 = pshufb(~auVar44 & auVar49,auVar50);
          *(long *)(param_3 + uVar41) = auVar45._0_8_;
          auVar45 = pshufb(~auVar47 & auVar49,auVar50);
          *(long *)(param_3 + 8 + uVar41) = auVar45._0_8_;
          uVar41 = uVar41 + 0x10;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar42 + 1 != uVar41) {
        psVar37 = (short *)(param_2 + uVar41 * 2);
        lVar36 = param_3 + uVar41;
        param_4 = param_4 - (int)uVar41;
        do {
          *(bool *)lVar36 = *psVar37 != 0;
          psVar37 = psVar37 + 1;
          lVar36 = lVar36 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar42 = (ulong)(param_4 - 1);
      uVar39 = uVar42 + 1 & 0x1fffffff8;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_2 + uVar42 * 4 < param_3 || (uVar41 = 0, uVar42 + param_3 < param_2)))) {
        uVar41 = 0;
        do {
          piVar38 = (int *)(param_2 + uVar41 * 4);
          piVar4 = (int *)(param_2 + 0x10 + uVar41 * 4);
          auVar45._0_4_ = -(uint)(*piVar38 == 0);
          auVar45._4_4_ = -(uint)(piVar38[1] == 0);
          auVar45._8_4_ = -(uint)(piVar38[2] == 0);
          auVar45._12_4_ = -(uint)(piVar38[3] == 0);
          auVar48._0_4_ = -(uint)(*piVar4 == 0);
          auVar48._4_4_ = -(uint)(piVar4[1] == 0);
          auVar48._8_4_ = -(uint)(piVar4[2] == 0);
          auVar48._12_4_ = -(uint)(piVar4[3] == 0);
          auVar45 = pshufb(~auVar45 & auVar51,auVar46);
          *(int *)(param_3 + uVar41) = auVar45._0_4_;
          auVar45 = pshufb(~auVar48 & auVar51,auVar46);
          *(int *)(param_3 + 4 + uVar41) = auVar45._0_4_;
          uVar41 = uVar41 + 8;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar42 + 1 != uVar41) {
        piVar38 = (int *)(param_2 + uVar41 * 4);
        lVar36 = param_3 + uVar41;
        param_4 = param_4 - (int)uVar41;
        do {
          *(bool *)lVar36 = *piVar38 != 0;
          piVar38 = piVar38 + 1;
          lVar36 = lVar36 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 8:
    if (0 < param_4) {
      uVar42 = (ulong)(param_4 - 1);
      uVar39 = uVar42 + 1 & 0x1fffffffc;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_2 + uVar42 * 8 < param_3 || (uVar41 = 0, uVar42 + param_3 < param_2)))) {
        uVar41 = 0;
        do {
          piVar38 = (int *)(param_2 + uVar41 * 8);
          piVar4 = (int *)(param_2 + 0x10 + uVar41 * 8);
          auVar51._0_4_ = -(uint)(*piVar38 == 0);
          auVar51._4_4_ = -(uint)(piVar38[1] == 0);
          auVar51._8_4_ = -(uint)(piVar38[2] == 0);
          auVar51._12_4_ = -(uint)(piVar38[3] == 0);
          auVar50._4_4_ = auVar51._0_4_;
          auVar50._0_4_ = auVar51._4_4_;
          auVar50._8_4_ = auVar51._12_4_;
          auVar50._12_4_ = auVar51._8_4_;
          auVar49._0_4_ = -(uint)(*piVar4 == 0);
          auVar49._4_4_ = -(uint)(piVar4[1] == 0);
          auVar49._8_4_ = -(uint)(piVar4[2] == 0);
          auVar49._12_4_ = -(uint)(piVar4[3] == 0);
          auVar46._4_4_ = auVar49._0_4_;
          auVar46._0_4_ = auVar49._4_4_;
          auVar46._8_4_ = auVar49._12_4_;
          auVar46._12_4_ = auVar49._8_4_;
          auVar51 = pshufb(~(auVar50 & auVar51) & auVar45,auVar48);
          *(short *)(param_3 + uVar41) = auVar51._0_2_;
          auVar51 = pshufb(~(auVar46 & auVar49) & auVar45,auVar48);
          *(short *)(param_3 + 2 + uVar41) = auVar51._0_2_;
          uVar41 = uVar41 + 4;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar42 + 1 != uVar41) {
        plVar40 = (long *)(param_2 + uVar41 * 8);
        lVar36 = param_3 + uVar41;
        param_4 = param_4 - (int)uVar41;
        do {
          *(bool *)lVar36 = *plVar40 != 0;
          plVar40 = plVar40 + 1;
          lVar36 = lVar36 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}

