// FUN_1007f6310  macOS 0x1007f6310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f6310(ulong param_1,int param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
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
  undefined1 auVar35 [16];
  long lVar36;
  ushort *puVar37;
  uint *puVar38;
  ulong uVar39;
  ulong *puVar40;
  ulong uVar41;
  char *pcVar42;
  ulong uVar43;
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  undefined1 auVar49 [16];
  undefined1 auVar48 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  
  if (param_2 == 1) {
    FUN_10080c4b0(param_3,param_1,param_4);
    return;
  }
  lVar36 = FUN_1007fcbd0(param_2);
  auVar35 = _DAT_100b46230;
  auVar59 = _DAT_100b46210;
  auVar57 = _DAT_100b46200;
  auVar58 = _DAT_100b461e0;
  auVar56 = _DAT_100b461d0;
  switch(*(undefined2 *)(lVar36 + 0x10)) {
  case 1:
    if (0 < param_4) {
      uVar43 = (ulong)(param_4 - 1);
      uVar39 = uVar43 + 1 & 0x1ffffffe0;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_1 + uVar43 < param_3 || (uVar41 = 0, uVar43 + param_3 < param_1)))) {
        uVar41 = 0;
        do {
          pcVar42 = (char *)(param_1 + uVar41);
          cVar4 = pcVar42[1];
          cVar5 = pcVar42[2];
          cVar6 = pcVar42[3];
          cVar7 = pcVar42[4];
          cVar8 = pcVar42[5];
          cVar9 = pcVar42[6];
          cVar10 = pcVar42[7];
          cVar11 = pcVar42[8];
          cVar12 = pcVar42[9];
          cVar13 = pcVar42[10];
          cVar14 = pcVar42[0xb];
          cVar15 = pcVar42[0xc];
          cVar16 = pcVar42[0xd];
          cVar17 = pcVar42[0xe];
          cVar18 = pcVar42[0xf];
          pcVar2 = (char *)(param_1 + 0x10 + uVar41);
          cVar19 = *pcVar2;
          cVar20 = pcVar2[1];
          cVar21 = pcVar2[2];
          cVar22 = pcVar2[3];
          cVar23 = pcVar2[4];
          cVar24 = pcVar2[5];
          cVar25 = pcVar2[6];
          cVar26 = pcVar2[7];
          cVar27 = pcVar2[8];
          cVar28 = pcVar2[9];
          cVar29 = pcVar2[10];
          cVar30 = pcVar2[0xb];
          cVar31 = pcVar2[0xc];
          cVar32 = pcVar2[0xd];
          cVar33 = pcVar2[0xe];
          cVar34 = pcVar2[0xf];
          pbVar1 = (byte *)(param_3 + uVar41);
          *pbVar1 = ~-(*pcVar42 == '\0') & 1;
          pbVar1[1] = ~-(cVar4 == '\0') & 1;
          pbVar1[2] = ~-(cVar5 == '\0') & 1;
          pbVar1[3] = ~-(cVar6 == '\0') & 1;
          pbVar1[4] = ~-(cVar7 == '\0') & 1;
          pbVar1[5] = ~-(cVar8 == '\0') & 1;
          pbVar1[6] = ~-(cVar9 == '\0') & 1;
          pbVar1[7] = ~-(cVar10 == '\0') & 1;
          pbVar1[8] = ~-(cVar11 == '\0') & 1;
          pbVar1[9] = ~-(cVar12 == '\0') & 1;
          pbVar1[10] = ~-(cVar13 == '\0') & 1;
          pbVar1[0xb] = ~-(cVar14 == '\0') & 1;
          pbVar1[0xc] = ~-(cVar15 == '\0') & 1;
          pbVar1[0xd] = ~-(cVar16 == '\0') & 1;
          pbVar1[0xe] = ~-(cVar17 == '\0') & 1;
          pbVar1[0xf] = ~-(cVar18 == '\0') & 1;
          pbVar1 = (byte *)(param_3 + 0x10 + uVar41);
          *pbVar1 = ~-(cVar19 == '\0') & 1;
          pbVar1[1] = ~-(cVar20 == '\0') & 1;
          pbVar1[2] = ~-(cVar21 == '\0') & 1;
          pbVar1[3] = ~-(cVar22 == '\0') & 1;
          pbVar1[4] = ~-(cVar23 == '\0') & 1;
          pbVar1[5] = ~-(cVar24 == '\0') & 1;
          pbVar1[6] = ~-(cVar25 == '\0') & 1;
          pbVar1[7] = ~-(cVar26 == '\0') & 1;
          pbVar1[8] = ~-(cVar27 == '\0') & 1;
          pbVar1[9] = ~-(cVar28 == '\0') & 1;
          pbVar1[10] = ~-(cVar29 == '\0') & 1;
          pbVar1[0xb] = ~-(cVar30 == '\0') & 1;
          pbVar1[0xc] = ~-(cVar31 == '\0') & 1;
          pbVar1[0xd] = ~-(cVar32 == '\0') & 1;
          pbVar1[0xe] = ~-(cVar33 == '\0') & 1;
          pbVar1[0xf] = ~-(cVar34 == '\0') & 1;
          uVar41 = uVar41 + 0x20;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar43 + 1 != uVar41) {
        lVar36 = param_3 + uVar41;
        pcVar42 = (char *)(param_1 + uVar41);
        param_4 = param_4 - (int)uVar41;
        do {
          *(bool *)lVar36 = *pcVar42 != '\0';
          lVar36 = lVar36 + 1;
          pcVar42 = pcVar42 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 2:
    if (0 < param_4) {
      uVar43 = (ulong)(param_4 - 1);
      uVar39 = uVar43 + 1 & 0x1fffffff0;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_1 + uVar43 < param_3 || (uVar41 = 0, param_3 + uVar43 * 2 < param_1)))) {
        uVar41 = 0;
        do {
          uVar3 = *(ulong *)(param_1 + uVar41);
          auVar46._8_6_ = 0;
          auVar46._0_8_ = uVar3;
          auVar46[0xe] = (char)(uVar3 >> 0x38);
          auVar46[0xf] = auVar35[7];
          auVar45._14_2_ = auVar46._14_2_;
          auVar45._8_5_ = 0;
          auVar45._0_8_ = uVar3;
          auVar45[0xd] = auVar35[6];
          auVar44._13_3_ = auVar45._13_3_;
          auVar44._8_4_ = 0;
          auVar44._0_8_ = uVar3;
          auVar44[0xc] = (char)(uVar3 >> 0x30);
          auVar57._12_4_ = auVar44._12_4_;
          auVar57._8_3_ = 0;
          auVar57._0_8_ = uVar3;
          auVar57[0xb] = auVar35[5];
          auVar58._11_5_ = auVar57._11_5_;
          auVar58._8_2_ = 0;
          auVar58._0_8_ = uVar3;
          auVar58[10] = (char)(uVar3 >> 0x28);
          auVar56._10_6_ = auVar58._10_6_;
          auVar56[8] = 0;
          auVar56._0_8_ = uVar3;
          auVar56[9] = auVar35[4];
          auVar59._9_7_ = auVar56._9_7_;
          auVar59[8] = (char)(uVar3 >> 0x20);
          auVar59._0_8_ = uVar3;
          auVar47._8_8_ = auVar59._8_8_;
          auVar47[7] = auVar35[3];
          auVar47[6] = (char)(uVar3 >> 0x18);
          auVar47[5] = auVar35[2];
          auVar47[4] = (char)(uVar3 >> 0x10);
          auVar47[3] = auVar35[1];
          auVar47[2] = (char)(uVar3 >> 8);
          auVar47[0] = (undefined1)uVar3;
          auVar47[1] = auVar35[0];
          auVar47 = auVar47 & auVar35;
          uVar3 = *(ulong *)(param_1 + 8 + uVar41);
          auVar54._8_6_ = 0;
          auVar54._0_8_ = uVar3;
          auVar54[0xe] = (char)(uVar3 >> 0x38);
          auVar54[0xf] = auVar35[7];
          auVar53._14_2_ = auVar54._14_2_;
          auVar53._8_5_ = 0;
          auVar53._0_8_ = uVar3;
          auVar53[0xd] = auVar35[6];
          auVar52._13_3_ = auVar53._13_3_;
          auVar52._8_4_ = 0;
          auVar52._0_8_ = uVar3;
          auVar52[0xc] = (char)(uVar3 >> 0x30);
          auVar51._12_4_ = auVar52._12_4_;
          auVar51._8_3_ = 0;
          auVar51._0_8_ = uVar3;
          auVar51[0xb] = auVar35[5];
          auVar50._11_5_ = auVar51._11_5_;
          auVar50._8_2_ = 0;
          auVar50._0_8_ = uVar3;
          auVar50[10] = (char)(uVar3 >> 0x28);
          auVar49._10_6_ = auVar50._10_6_;
          auVar49[8] = 0;
          auVar49._0_8_ = uVar3;
          auVar49[9] = auVar35[4];
          auVar48._9_7_ = auVar49._9_7_;
          auVar48[8] = (char)(uVar3 >> 0x20);
          auVar48._0_8_ = uVar3;
          auVar55._8_8_ = auVar48._8_8_;
          auVar55[7] = auVar35[3];
          auVar55[6] = (char)(uVar3 >> 0x18);
          auVar55[5] = auVar35[2];
          auVar55[4] = (char)(uVar3 >> 0x10);
          auVar55[3] = auVar35[1];
          auVar55[2] = (char)(uVar3 >> 8);
          auVar55[0] = (undefined1)uVar3;
          auVar55[1] = auVar35[0];
          auVar55 = auVar55 & auVar35;
          puVar37 = (ushort *)(param_3 + uVar41 * 2);
          *puVar37 = ~-(ushort)(auVar47._0_2_ == 0) & 1;
          puVar37[1] = ~-(ushort)(auVar47._2_2_ == 0) & 1;
          puVar37[2] = ~-(ushort)(auVar47._4_2_ == 0) & 1;
          puVar37[3] = ~-(ushort)(auVar47._6_2_ == 0) & 1;
          puVar37[4] = ~-(ushort)(auVar47._8_2_ == 0) & 1;
          puVar37[5] = ~-(ushort)(auVar47._10_2_ == 0) & 1;
          puVar37[6] = ~-(ushort)(auVar47._12_2_ == 0) & 1;
          puVar37[7] = ~-(ushort)(auVar47._14_2_ == 0) & 1;
          puVar37 = (ushort *)(param_3 + 0x10 + uVar41 * 2);
          *puVar37 = ~-(ushort)(auVar55._0_2_ == 0) & 1;
          puVar37[1] = ~-(ushort)(auVar55._2_2_ == 0) & 1;
          puVar37[2] = ~-(ushort)(auVar55._4_2_ == 0) & 1;
          puVar37[3] = ~-(ushort)(auVar55._6_2_ == 0) & 1;
          puVar37[4] = ~-(ushort)(auVar55._8_2_ == 0) & 1;
          puVar37[5] = ~-(ushort)(auVar55._10_2_ == 0) & 1;
          puVar37[6] = ~-(ushort)(auVar55._12_2_ == 0) & 1;
          puVar37[7] = ~-(ushort)(auVar55._14_2_ == 0) & 1;
          uVar41 = uVar41 + 0x10;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar43 + 1 != uVar41) {
        puVar37 = (ushort *)(param_3 + uVar41 * 2);
        pcVar42 = (char *)(param_1 + uVar41);
        param_4 = param_4 - (int)uVar41;
        do {
          *puVar37 = (ushort)(*pcVar42 != '\0');
          puVar37 = puVar37 + 1;
          pcVar42 = pcVar42 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar43 = (ulong)(param_4 - 1);
      uVar39 = uVar43 + 1 & 0x1fffffff8;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_1 + uVar43 < param_3 || (uVar41 = 0, param_3 + uVar43 * 4 < param_1)))) {
        uVar41 = 0;
        do {
          auVar56 = pshufb(ZEXT416(*(uint *)(param_1 + uVar41)),auVar57);
          auVar56 = auVar56 & auVar59;
          auVar58 = pshufb(ZEXT416(*(uint *)(param_1 + 4 + uVar41)),auVar57);
          auVar58 = auVar58 & auVar59;
          puVar38 = (uint *)(param_3 + uVar41 * 4);
          *puVar38 = ~-(uint)(auVar56._0_4_ == 0) & 1;
          puVar38[1] = ~-(uint)(auVar56._4_4_ == 0) & 1;
          puVar38[2] = ~-(uint)(auVar56._8_4_ == 0) & 1;
          puVar38[3] = ~-(uint)(auVar56._12_4_ == 0) & 1;
          puVar38 = (uint *)(param_3 + 0x10 + uVar41 * 4);
          *puVar38 = ~-(uint)(auVar58._0_4_ == 0) & 1;
          puVar38[1] = ~-(uint)(auVar58._4_4_ == 0) & 1;
          puVar38[2] = ~-(uint)(auVar58._8_4_ == 0) & 1;
          puVar38[3] = ~-(uint)(auVar58._12_4_ == 0) & 1;
          uVar41 = uVar41 + 8;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar43 + 1 != uVar41) {
        puVar38 = (uint *)(param_3 + uVar41 * 4);
        pcVar42 = (char *)(param_1 + uVar41);
        param_4 = param_4 - (int)uVar41;
        do {
          *puVar38 = (uint)(*pcVar42 != '\0');
          puVar38 = puVar38 + 1;
          pcVar42 = pcVar42 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 8:
    if (0 < param_4) {
      uVar43 = (ulong)(param_4 - 1);
      uVar39 = uVar43 + 1 & 0x1fffffffc;
      uVar41 = 0;
      if ((uVar39 != 0) &&
         ((param_1 + uVar43 < param_3 || (uVar41 = 0, param_3 + uVar43 * 8 < param_1)))) {
        uVar41 = 0;
        do {
          auVar57 = pshufb(ZEXT216(*(ushort *)(param_1 + uVar41)),auVar56);
          auVar57 = auVar57 & auVar58;
          auVar59 = pshufb(ZEXT216(*(ushort *)(param_1 + 2 + uVar41)),auVar56);
          auVar59 = auVar59 & auVar58;
          puVar38 = (uint *)(param_3 + uVar41 * 8);
          *puVar38 = ~-(uint)(auVar57._0_4_ == 0 && auVar57._4_4_ == 0) & 1;
          puVar38[1] = 0;
          puVar38[2] = ~-(uint)(auVar57._8_4_ == 0 && auVar57._12_4_ == 0) & 1;
          puVar38[3] = 0;
          puVar38 = (uint *)(param_3 + 0x10 + uVar41 * 8);
          *puVar38 = ~-(uint)(auVar59._0_4_ == 0 && auVar59._4_4_ == 0) & 1;
          puVar38[1] = 0;
          puVar38[2] = ~-(uint)(auVar59._8_4_ == 0 && auVar59._12_4_ == 0) & 1;
          puVar38[3] = 0;
          uVar41 = uVar41 + 4;
        } while (uVar39 != uVar41);
        uVar41 = uVar39;
      }
      if (uVar43 + 1 != uVar41) {
        puVar40 = (ulong *)(param_3 + uVar41 * 8);
        pcVar42 = (char *)(param_1 + uVar41);
        param_4 = param_4 - (int)uVar41;
        do {
          *puVar40 = (ulong)(*pcVar42 != '\0');
          puVar40 = puVar40 + 1;
          pcVar42 = pcVar42 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}

