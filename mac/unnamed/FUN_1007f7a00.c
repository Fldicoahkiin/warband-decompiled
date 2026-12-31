// FUN_1007f7a00  macOS 0x1007f7a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f7a00(ulong param_1,undefined4 param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  char *pcVar3;
  short *psVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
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
  char cVar36;
  char cVar37;
  char cVar38;
  long lVar39;
  undefined1 *puVar40;
  undefined2 *puVar41;
  uint *puVar42;
  short *psVar43;
  int *piVar44;
  long *plVar45;
  ulong uVar46;
  ulong uVar47;
  undefined2 *puVar48;
  ulong *puVar49;
  ulong uVar50;
  undefined1 *puVar51;
  char *pcVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  
  auVar55 = _DAT_100b463f0;
  auVar54 = _DAT_100b463e0;
  switch(param_2) {
  case 1:
    lVar39 = FUN_1007fcbd0(8);
    auVar60 = _DAT_100b46440;
    auVar59 = _DAT_100b46430;
    auVar57 = _DAT_100b46420;
    auVar53 = _DAT_100b46410;
    auVar55 = _DAT_100b46400;
    auVar54 = _DAT_100b463f0;
    switch(*(undefined2 *)(lVar39 + 0x10)) {
    case 1:
      if (0 < param_4) {
        uVar47 = (ulong)(param_4 - 1);
        uVar50 = uVar47 + 1 & 0x1ffffffe0;
        uVar46 = 0;
        if ((uVar50 != 0) &&
           ((param_1 + uVar47 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
          uVar46 = 0;
          do {
            pcVar52 = (char *)(param_1 + uVar46);
            cVar8 = pcVar52[1];
            cVar9 = pcVar52[2];
            cVar10 = pcVar52[3];
            cVar11 = pcVar52[4];
            cVar12 = pcVar52[5];
            cVar13 = pcVar52[6];
            cVar14 = pcVar52[7];
            cVar15 = pcVar52[8];
            cVar16 = pcVar52[9];
            cVar17 = pcVar52[10];
            cVar18 = pcVar52[0xb];
            cVar19 = pcVar52[0xc];
            cVar20 = pcVar52[0xd];
            cVar21 = pcVar52[0xe];
            cVar22 = pcVar52[0xf];
            pcVar3 = (char *)(param_1 + 0x10 + uVar46);
            cVar23 = *pcVar3;
            cVar24 = pcVar3[1];
            cVar25 = pcVar3[2];
            cVar26 = pcVar3[3];
            cVar27 = pcVar3[4];
            cVar28 = pcVar3[5];
            cVar29 = pcVar3[6];
            cVar30 = pcVar3[7];
            cVar31 = pcVar3[8];
            cVar32 = pcVar3[9];
            cVar33 = pcVar3[10];
            cVar34 = pcVar3[0xb];
            cVar35 = pcVar3[0xc];
            cVar36 = pcVar3[0xd];
            cVar37 = pcVar3[0xe];
            cVar38 = pcVar3[0xf];
            pbVar1 = (byte *)(param_3 + uVar46);
            *pbVar1 = ~-(*pcVar52 == '\0') & 1;
            pbVar1[1] = ~-(cVar8 == '\0') & 1;
            pbVar1[2] = ~-(cVar9 == '\0') & 1;
            pbVar1[3] = ~-(cVar10 == '\0') & 1;
            pbVar1[4] = ~-(cVar11 == '\0') & 1;
            pbVar1[5] = ~-(cVar12 == '\0') & 1;
            pbVar1[6] = ~-(cVar13 == '\0') & 1;
            pbVar1[7] = ~-(cVar14 == '\0') & 1;
            pbVar1[8] = ~-(cVar15 == '\0') & 1;
            pbVar1[9] = ~-(cVar16 == '\0') & 1;
            pbVar1[10] = ~-(cVar17 == '\0') & 1;
            pbVar1[0xb] = ~-(cVar18 == '\0') & 1;
            pbVar1[0xc] = ~-(cVar19 == '\0') & 1;
            pbVar1[0xd] = ~-(cVar20 == '\0') & 1;
            pbVar1[0xe] = ~-(cVar21 == '\0') & 1;
            pbVar1[0xf] = ~-(cVar22 == '\0') & 1;
            pbVar1 = (byte *)(param_3 + 0x10 + uVar46);
            *pbVar1 = ~-(cVar23 == '\0') & 1;
            pbVar1[1] = ~-(cVar24 == '\0') & 1;
            pbVar1[2] = ~-(cVar25 == '\0') & 1;
            pbVar1[3] = ~-(cVar26 == '\0') & 1;
            pbVar1[4] = ~-(cVar27 == '\0') & 1;
            pbVar1[5] = ~-(cVar28 == '\0') & 1;
            pbVar1[6] = ~-(cVar29 == '\0') & 1;
            pbVar1[7] = ~-(cVar30 == '\0') & 1;
            pbVar1[8] = ~-(cVar31 == '\0') & 1;
            pbVar1[9] = ~-(cVar32 == '\0') & 1;
            pbVar1[10] = ~-(cVar33 == '\0') & 1;
            pbVar1[0xb] = ~-(cVar34 == '\0') & 1;
            pbVar1[0xc] = ~-(cVar35 == '\0') & 1;
            pbVar1[0xd] = ~-(cVar36 == '\0') & 1;
            pbVar1[0xe] = ~-(cVar37 == '\0') & 1;
            pbVar1[0xf] = ~-(cVar38 == '\0') & 1;
            uVar46 = uVar46 + 0x20;
          } while (uVar50 != uVar46);
          uVar46 = uVar50;
        }
        if (uVar47 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          lVar39 = param_3 + uVar46;
          pcVar52 = (char *)(param_1 + uVar46);
          do {
            *(bool *)lVar39 = *pcVar52 != '\0';
            lVar39 = lVar39 + 1;
            pcVar52 = pcVar52 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 2:
      if (0 < param_4) {
        uVar47 = (ulong)(param_4 - 1);
        uVar50 = uVar47 + 1 & 0x1fffffff0;
        uVar46 = 0;
        if ((uVar50 != 0) &&
           ((param_1 + uVar47 * 2 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
          uVar46 = 0;
          do {
            psVar43 = (short *)(param_1 + uVar46 * 2);
            psVar4 = (short *)(param_1 + 0x10 + uVar46 * 2);
            auVar56._0_2_ = -(ushort)(*psVar43 == 0);
            auVar56._2_2_ = -(ushort)(psVar43[1] == 0);
            auVar56._4_2_ = -(ushort)(psVar43[2] == 0);
            auVar56._6_2_ = -(ushort)(psVar43[3] == 0);
            auVar56._8_2_ = -(ushort)(psVar43[4] == 0);
            auVar56._10_2_ = -(ushort)(psVar43[5] == 0);
            auVar56._12_2_ = -(ushort)(psVar43[6] == 0);
            auVar56._14_2_ = -(ushort)(psVar43[7] == 0);
            auVar58._0_2_ = -(ushort)(*psVar4 == 0);
            auVar58._2_2_ = -(ushort)(psVar4[1] == 0);
            auVar58._4_2_ = -(ushort)(psVar4[2] == 0);
            auVar58._6_2_ = -(ushort)(psVar4[3] == 0);
            auVar58._8_2_ = -(ushort)(psVar4[4] == 0);
            auVar58._10_2_ = -(ushort)(psVar4[5] == 0);
            auVar58._12_2_ = -(ushort)(psVar4[6] == 0);
            auVar58._14_2_ = -(ushort)(psVar4[7] == 0);
            auVar54 = pshufb(~auVar56 & auVar59,auVar60);
            *(long *)(param_3 + uVar46) = auVar54._0_8_;
            auVar54 = pshufb(~auVar58 & auVar59,auVar60);
            *(long *)(param_3 + 8 + uVar46) = auVar54._0_8_;
            uVar46 = uVar46 + 0x10;
          } while (uVar50 != uVar46);
          uVar46 = uVar50;
        }
        if (uVar47 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          lVar39 = param_3 + uVar46;
          psVar43 = (short *)(param_1 + uVar46 * 2);
          do {
            *(bool *)lVar39 = *psVar43 != 0;
            lVar39 = lVar39 + 1;
            psVar43 = psVar43 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 4:
      if (0 < param_4) {
        uVar47 = (ulong)(param_4 - 1);
        uVar50 = uVar47 + 1 & 0x1fffffff8;
        uVar46 = 0;
        if ((uVar50 != 0) &&
           ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
          uVar46 = 0;
          do {
            piVar44 = (int *)(param_1 + uVar46 * 4);
            piVar5 = (int *)(param_1 + 0x10 + uVar46 * 4);
            auVar55._0_4_ = -(uint)(*piVar44 == 0);
            auVar55._4_4_ = -(uint)(piVar44[1] == 0);
            auVar55._8_4_ = -(uint)(piVar44[2] == 0);
            auVar55._12_4_ = -(uint)(piVar44[3] == 0);
            auVar53._0_4_ = -(uint)(*piVar5 == 0);
            auVar53._4_4_ = -(uint)(piVar5[1] == 0);
            auVar53._8_4_ = -(uint)(piVar5[2] == 0);
            auVar53._12_4_ = -(uint)(piVar5[3] == 0);
            auVar55 = pshufb(~auVar55 & auVar57,auVar54);
            *(int *)(param_3 + uVar46) = auVar55._0_4_;
            auVar55 = pshufb(~auVar53 & auVar57,auVar54);
            *(int *)(param_3 + 4 + uVar46) = auVar55._0_4_;
            uVar46 = uVar46 + 8;
          } while (uVar50 != uVar46);
          uVar46 = uVar50;
        }
        if (uVar47 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          lVar39 = param_3 + uVar46;
          piVar44 = (int *)(param_1 + uVar46 * 4);
          do {
            *(bool *)lVar39 = *piVar44 != 0;
            lVar39 = lVar39 + 1;
            piVar44 = piVar44 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 8:
      if (0 < param_4) {
        uVar47 = (ulong)(param_4 - 1);
        uVar50 = uVar47 + 1 & 0x1fffffffc;
        uVar46 = 0;
        if ((uVar50 != 0) &&
           ((param_1 + uVar47 * 8 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
          uVar46 = 0;
          do {
            piVar44 = (int *)(param_1 + uVar46 * 8);
            piVar5 = (int *)(param_1 + 0x10 + uVar46 * 8);
            auVar54._0_4_ = -(uint)(*piVar44 == 0);
            auVar54._4_4_ = -(uint)(piVar44[1] == 0);
            auVar54._8_4_ = -(uint)(piVar44[2] == 0);
            auVar54._12_4_ = -(uint)(piVar44[3] == 0);
            auVar60._4_4_ = auVar54._0_4_;
            auVar60._0_4_ = auVar54._4_4_;
            auVar60._8_4_ = auVar54._12_4_;
            auVar60._12_4_ = auVar54._8_4_;
            auVar59._0_4_ = -(uint)(*piVar5 == 0);
            auVar59._4_4_ = -(uint)(piVar5[1] == 0);
            auVar59._8_4_ = -(uint)(piVar5[2] == 0);
            auVar59._12_4_ = -(uint)(piVar5[3] == 0);
            auVar57._4_4_ = auVar59._0_4_;
            auVar57._0_4_ = auVar59._4_4_;
            auVar57._8_4_ = auVar59._12_4_;
            auVar57._12_4_ = auVar59._8_4_;
            auVar54 = pshufb(~(auVar60 & auVar54) & auVar55,auVar53);
            *(short *)(param_3 + uVar46) = auVar54._0_2_;
            auVar54 = pshufb(~(auVar57 & auVar59) & auVar55,auVar53);
            *(short *)(param_3 + 2 + uVar46) = auVar54._0_2_;
            uVar46 = uVar46 + 4;
          } while (uVar50 != uVar46);
          uVar46 = uVar50;
        }
        if (uVar47 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          lVar39 = param_3 + uVar46;
          plVar45 = (long *)(param_1 + uVar46 * 8);
          do {
            *(bool *)lVar39 = *plVar45 != 0;
            lVar39 = lVar39 + 1;
            plVar45 = plVar45 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
    break;
  case 2:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
        uVar46 = 0;
        do {
          auVar54 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar46 * 4);
          auVar53 = pshufb(*(undefined1 (*) [16])(param_1 + uVar46 * 4),auVar55);
          *(int *)(param_3 + uVar46) = auVar53._0_4_;
          auVar54 = pshufb(auVar54,auVar55);
          *(int *)(param_3 + 4 + uVar46) = auVar54._0_4_;
          uVar46 = uVar46 + 8;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar40 = (undefined1 *)(param_1 + uVar46 * 4);
        puVar51 = (undefined1 *)(param_3 + uVar46);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar51 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar51 = puVar51 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 3:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
        uVar46 = 0;
        do {
          auVar54 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar46 * 4);
          auVar53 = pshufb(*(undefined1 (*) [16])(param_1 + uVar46 * 4),auVar55);
          *(int *)(param_3 + uVar46) = auVar53._0_4_;
          auVar54 = pshufb(auVar54,auVar55);
          *(int *)(param_3 + 4 + uVar46) = auVar54._0_4_;
          uVar46 = uVar46 + 8;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar40 = (undefined1 *)(param_1 + uVar46 * 4);
        puVar51 = (undefined1 *)(param_3 + uVar46);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar51 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar51 = puVar51 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, uVar47 + param_3 < param_1)))) {
        uVar46 = 0;
        do {
          auVar54 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar46 * 4);
          auVar53 = pshufb(*(undefined1 (*) [16])(param_1 + uVar46 * 4),auVar55);
          *(int *)(param_3 + uVar46) = auVar53._0_4_;
          auVar54 = pshufb(auVar54,auVar55);
          *(int *)(param_3 + 4 + uVar46) = auVar54._0_4_;
          uVar46 = uVar46 + 8;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar40 = (undefined1 *)(param_1 + uVar46 * 4);
        puVar51 = (undefined1 *)(param_3 + uVar46);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar51 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar51 = puVar51 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 5:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, param_3 + uVar47 * 2 < param_1)))) {
        uVar46 = 0;
        do {
          auVar55 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar46 * 4);
          auVar53 = pshufb(*(undefined1 (*) [16])(param_1 + uVar46 * 4),auVar54);
          *(long *)(param_3 + uVar46 * 2) = auVar53._0_8_;
          auVar55 = pshufb(auVar55,auVar54);
          *(long *)(param_3 + 8 + uVar46 * 2) = auVar55._0_8_;
          uVar46 = uVar46 + 8;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar41 = (undefined2 *)(param_1 + uVar46 * 4);
        puVar48 = (undefined2 *)(param_3 + uVar46 * 2);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar48 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar48 = puVar48 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 6:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, param_3 + uVar47 * 2 < param_1)))) {
        uVar46 = 0;
        do {
          auVar55 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar46 * 4);
          auVar53 = pshufb(*(undefined1 (*) [16])(param_1 + uVar46 * 4),auVar54);
          *(long *)(param_3 + uVar46 * 2) = auVar53._0_8_;
          auVar55 = pshufb(auVar55,auVar54);
          *(long *)(param_3 + 8 + uVar46 * 2) = auVar55._0_8_;
          uVar46 = uVar46 + 8;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar41 = (undefined2 *)(param_1 + uVar46 * 4);
        puVar48 = (undefined2 *)(param_3 + uVar46 * 2);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar48 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar48 = puVar48 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 7:
  case 8:
    FUN_10080c4b0(param_3,param_1,param_4 << 2);
    return;
  case 9:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffffc;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, param_3 + uVar47 * 8 < param_1)))) {
        uVar46 = 0;
        do {
          uVar6 = *(undefined8 *)(param_1 + uVar46 * 4);
          uVar7 = *(undefined8 *)(param_1 + 8 + uVar46 * 4);
          puVar2 = (undefined4 *)(param_3 + uVar46 * 8);
          *puVar2 = (int)uVar6;
          puVar2[1] = 0;
          puVar2[2] = (int)((ulong)uVar6 >> 0x20);
          puVar2[3] = 0;
          puVar2 = (undefined4 *)(param_3 + 0x10 + uVar46 * 8);
          *puVar2 = (int)uVar7;
          puVar2[1] = 0;
          puVar2[2] = (int)((ulong)uVar7 >> 0x20);
          puVar2[3] = 0;
          uVar46 = uVar46 + 4;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar42 = (uint *)(param_1 + uVar46 * 4);
        puVar49 = (ulong *)(param_3 + uVar46 * 8);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar49 = (ulong)*puVar42;
          puVar42 = puVar42 + 1;
          puVar49 = puVar49 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 10:
    if (0 < param_4) {
      uVar47 = (ulong)(param_4 - 1);
      uVar50 = uVar47 + 1 & 0x1fffffffc;
      uVar46 = 0;
      if ((uVar50 != 0) &&
         ((param_1 + uVar47 * 4 < param_3 || (uVar46 = 0, param_3 + uVar47 * 8 < param_1)))) {
        uVar46 = 0;
        do {
          uVar6 = *(undefined8 *)(param_1 + uVar46 * 4);
          uVar7 = *(undefined8 *)(param_1 + 8 + uVar46 * 4);
          puVar2 = (undefined4 *)(param_3 + uVar46 * 8);
          *puVar2 = (int)uVar6;
          puVar2[1] = 0;
          puVar2[2] = (int)((ulong)uVar6 >> 0x20);
          puVar2[3] = 0;
          puVar2 = (undefined4 *)(param_3 + 0x10 + uVar46 * 8);
          *puVar2 = (int)uVar7;
          puVar2[1] = 0;
          puVar2[2] = (int)((ulong)uVar7 >> 0x20);
          puVar2[3] = 0;
          uVar46 = uVar46 + 4;
        } while (uVar50 != uVar46);
        uVar46 = uVar50;
      }
      if (uVar47 + 1 != uVar46) {
        puVar42 = (uint *)(param_1 + uVar46 * 4);
        puVar49 = (ulong *)(param_3 + uVar46 * 8);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar49 = (ulong)*puVar42;
          puVar42 = puVar42 + 1;
          puVar49 = puVar49 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}

