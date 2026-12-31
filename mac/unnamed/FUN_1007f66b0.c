// FUN_1007f66b0  macOS 0x1007f66b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f66b0(ulong param_1,undefined4 param_2,ulong param_3,int param_4)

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
  undefined4 uVar36;
  undefined4 uVar37;
  long lVar38;
  undefined1 *puVar39;
  undefined2 *puVar40;
  undefined4 *puVar41;
  short *psVar42;
  int *piVar43;
  long *plVar44;
  ulong uVar45;
  ulong uVar46;
  undefined2 *puVar47;
  undefined4 *puVar48;
  ulong uVar49;
  undefined1 *puVar50;
  char *pcVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  
  auVar54 = _DAT_100b46270;
  auVar53 = _DAT_100b46260;
  switch(param_2) {
  case 1:
    lVar38 = FUN_1007fcbd0(9);
    auVar59 = _DAT_100b462c0;
    auVar58 = _DAT_100b462b0;
    auVar56 = _DAT_100b462a0;
    auVar52 = _DAT_100b46290;
    auVar54 = _DAT_100b46280;
    auVar53 = _DAT_100b46270;
    switch(*(undefined2 *)(lVar38 + 0x10)) {
    case 1:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar49 = uVar46 + 1 & 0x1ffffffe0;
        uVar45 = 0;
        if ((uVar49 != 0) &&
           ((param_1 + uVar46 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            pcVar51 = (char *)(param_1 + uVar45);
            cVar5 = pcVar51[1];
            cVar6 = pcVar51[2];
            cVar7 = pcVar51[3];
            cVar8 = pcVar51[4];
            cVar9 = pcVar51[5];
            cVar10 = pcVar51[6];
            cVar11 = pcVar51[7];
            cVar12 = pcVar51[8];
            cVar13 = pcVar51[9];
            cVar14 = pcVar51[10];
            cVar15 = pcVar51[0xb];
            cVar16 = pcVar51[0xc];
            cVar17 = pcVar51[0xd];
            cVar18 = pcVar51[0xe];
            cVar19 = pcVar51[0xf];
            pcVar2 = (char *)(param_1 + 0x10 + uVar45);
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
            pbVar1 = (byte *)(param_3 + uVar45);
            *pbVar1 = ~-(*pcVar51 == '\0') & 1;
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
            pbVar1 = (byte *)(param_3 + 0x10 + uVar45);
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
            uVar45 = uVar45 + 0x20;
          } while (uVar49 != uVar45);
          uVar45 = uVar49;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar38 = param_3 + uVar45;
          pcVar51 = (char *)(param_1 + uVar45);
          do {
            *(bool *)lVar38 = *pcVar51 != '\0';
            lVar38 = lVar38 + 1;
            pcVar51 = pcVar51 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 2:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar49 = uVar46 + 1 & 0x1fffffff0;
        uVar45 = 0;
        if ((uVar49 != 0) &&
           ((param_1 + uVar46 * 2 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            psVar42 = (short *)(param_1 + uVar45 * 2);
            psVar3 = (short *)(param_1 + 0x10 + uVar45 * 2);
            auVar55._0_2_ = -(ushort)(*psVar42 == 0);
            auVar55._2_2_ = -(ushort)(psVar42[1] == 0);
            auVar55._4_2_ = -(ushort)(psVar42[2] == 0);
            auVar55._6_2_ = -(ushort)(psVar42[3] == 0);
            auVar55._8_2_ = -(ushort)(psVar42[4] == 0);
            auVar55._10_2_ = -(ushort)(psVar42[5] == 0);
            auVar55._12_2_ = -(ushort)(psVar42[6] == 0);
            auVar55._14_2_ = -(ushort)(psVar42[7] == 0);
            auVar57._0_2_ = -(ushort)(*psVar3 == 0);
            auVar57._2_2_ = -(ushort)(psVar3[1] == 0);
            auVar57._4_2_ = -(ushort)(psVar3[2] == 0);
            auVar57._6_2_ = -(ushort)(psVar3[3] == 0);
            auVar57._8_2_ = -(ushort)(psVar3[4] == 0);
            auVar57._10_2_ = -(ushort)(psVar3[5] == 0);
            auVar57._12_2_ = -(ushort)(psVar3[6] == 0);
            auVar57._14_2_ = -(ushort)(psVar3[7] == 0);
            auVar53 = pshufb(~auVar55 & auVar58,auVar59);
            *(long *)(param_3 + uVar45) = auVar53._0_8_;
            auVar53 = pshufb(~auVar57 & auVar58,auVar59);
            *(long *)(param_3 + 8 + uVar45) = auVar53._0_8_;
            uVar45 = uVar45 + 0x10;
          } while (uVar49 != uVar45);
          uVar45 = uVar49;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar38 = param_3 + uVar45;
          psVar42 = (short *)(param_1 + uVar45 * 2);
          do {
            *(bool *)lVar38 = *psVar42 != 0;
            lVar38 = lVar38 + 1;
            psVar42 = psVar42 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 4:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar49 = uVar46 + 1 & 0x1fffffff8;
        uVar45 = 0;
        if ((uVar49 != 0) &&
           ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            piVar43 = (int *)(param_1 + uVar45 * 4);
            piVar4 = (int *)(param_1 + 0x10 + uVar45 * 4);
            auVar53._0_4_ = -(uint)(*piVar43 == 0);
            auVar53._4_4_ = -(uint)(piVar43[1] == 0);
            auVar53._8_4_ = -(uint)(piVar43[2] == 0);
            auVar53._12_4_ = -(uint)(piVar43[3] == 0);
            auVar54._0_4_ = -(uint)(*piVar4 == 0);
            auVar54._4_4_ = -(uint)(piVar4[1] == 0);
            auVar54._8_4_ = -(uint)(piVar4[2] == 0);
            auVar54._12_4_ = -(uint)(piVar4[3] == 0);
            auVar53 = pshufb(~auVar53 & auVar52,auVar56);
            *(int *)(param_3 + uVar45) = auVar53._0_4_;
            auVar53 = pshufb(~auVar54 & auVar52,auVar56);
            *(int *)(param_3 + 4 + uVar45) = auVar53._0_4_;
            uVar45 = uVar45 + 8;
          } while (uVar49 != uVar45);
          uVar45 = uVar49;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar38 = param_3 + uVar45;
          piVar43 = (int *)(param_1 + uVar45 * 4);
          do {
            *(bool *)lVar38 = *piVar43 != 0;
            lVar38 = lVar38 + 1;
            piVar43 = piVar43 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 8:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar49 = uVar46 + 1 & 0x1fffffffc;
        uVar45 = 0;
        if ((uVar49 != 0) &&
           ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            piVar43 = (int *)(param_1 + uVar45 * 8);
            piVar4 = (int *)(param_1 + 0x10 + uVar45 * 8);
            auVar52._0_4_ = -(uint)(*piVar43 == 0);
            auVar52._4_4_ = -(uint)(piVar43[1] == 0);
            auVar52._8_4_ = -(uint)(piVar43[2] == 0);
            auVar52._12_4_ = -(uint)(piVar43[3] == 0);
            auVar59._4_4_ = auVar52._0_4_;
            auVar59._0_4_ = auVar52._4_4_;
            auVar59._8_4_ = auVar52._12_4_;
            auVar59._12_4_ = auVar52._8_4_;
            auVar58._0_4_ = -(uint)(*piVar4 == 0);
            auVar58._4_4_ = -(uint)(piVar4[1] == 0);
            auVar58._8_4_ = -(uint)(piVar4[2] == 0);
            auVar58._12_4_ = -(uint)(piVar4[3] == 0);
            auVar56._4_4_ = auVar58._0_4_;
            auVar56._0_4_ = auVar58._4_4_;
            auVar56._8_4_ = auVar58._12_4_;
            auVar56._12_4_ = auVar58._8_4_;
            auVar52 = pshufb(~(auVar59 & auVar52) & auVar54,auVar53);
            *(short *)(param_3 + uVar45) = auVar52._0_2_;
            auVar52 = pshufb(~(auVar56 & auVar58) & auVar54,auVar53);
            *(short *)(param_3 + 2 + uVar45) = auVar52._0_2_;
            uVar45 = uVar45 + 4;
          } while (uVar49 != uVar45);
          uVar45 = uVar49;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar38 = param_3 + uVar45;
          plVar44 = (long *)(param_1 + uVar45 * 8);
          do {
            *(bool *)lVar38 = *plVar44 != 0;
            lVar38 = lVar38 + 1;
            plVar44 = plVar44 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
    break;
  case 2:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar53 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 8);
          auVar52 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 8),auVar54);
          *(short *)(param_3 + uVar45) = auVar52._0_2_;
          auVar53 = pshufb(auVar53,auVar54);
          *(short *)(param_3 + 2 + uVar45) = auVar53._0_2_;
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar39 = (undefined1 *)(param_1 + uVar45 * 8);
        puVar50 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar50 = *puVar39;
          puVar39 = puVar39 + 8;
          puVar50 = puVar50 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 3:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar53 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 8);
          auVar52 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 8),auVar54);
          *(short *)(param_3 + uVar45) = auVar52._0_2_;
          auVar53 = pshufb(auVar53,auVar54);
          *(short *)(param_3 + 2 + uVar45) = auVar53._0_2_;
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar39 = (undefined1 *)(param_1 + uVar45 * 8);
        puVar50 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar50 = *puVar39;
          puVar39 = puVar39 + 8;
          puVar50 = puVar50 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar53 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 8);
          auVar52 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 8),auVar54);
          *(short *)(param_3 + uVar45) = auVar52._0_2_;
          auVar53 = pshufb(auVar53,auVar54);
          *(short *)(param_3 + 2 + uVar45) = auVar53._0_2_;
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar39 = (undefined1 *)(param_1 + uVar45 * 8);
        puVar50 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar50 = *puVar39;
          puVar39 = puVar39 + 8;
          puVar50 = puVar50 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 5:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, param_3 + uVar46 * 2 < param_1)))) {
        uVar45 = 0;
        do {
          auVar54 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 8);
          auVar52 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 8),auVar53);
          *(int *)(param_3 + uVar45 * 2) = auVar52._0_4_;
          auVar54 = pshufb(auVar54,auVar53);
          *(int *)(param_3 + 4 + uVar45 * 2) = auVar54._0_4_;
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar40 = (undefined2 *)(param_1 + uVar45 * 8);
        puVar47 = (undefined2 *)(param_3 + uVar45 * 2);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar47 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar47 = puVar47 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 6:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, param_3 + uVar46 * 2 < param_1)))) {
        uVar45 = 0;
        do {
          auVar54 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 8);
          auVar52 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 8),auVar53);
          *(int *)(param_3 + uVar45 * 2) = auVar52._0_4_;
          auVar54 = pshufb(auVar54,auVar53);
          *(int *)(param_3 + 4 + uVar45 * 2) = auVar54._0_4_;
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar40 = (undefined2 *)(param_1 + uVar45 * 8);
        puVar47 = (undefined2 *)(param_3 + uVar45 * 2);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar47 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar47 = puVar47 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 7:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, param_3 + uVar46 * 4 < param_1)))) {
        uVar45 = 0;
        do {
          puVar41 = (undefined4 *)(param_1 + uVar45 * 8);
          puVar48 = (undefined4 *)(param_1 + 0x10 + uVar45 * 8);
          uVar36 = *puVar48;
          uVar37 = puVar48[2];
          *(ulong *)(param_3 + uVar45 * 4) = CONCAT44(puVar41[2],*puVar41);
          *(ulong *)(param_3 + 8 + uVar45 * 4) = CONCAT44(uVar37,uVar36);
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar41 = (undefined4 *)(param_1 + uVar45 * 8);
        puVar48 = (undefined4 *)(param_3 + uVar45 * 4);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar48 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar48 = puVar48 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 8:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar49 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar49 != 0) &&
         ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, param_3 + uVar46 * 4 < param_1)))) {
        uVar45 = 0;
        do {
          puVar41 = (undefined4 *)(param_1 + uVar45 * 8);
          puVar48 = (undefined4 *)(param_1 + 0x10 + uVar45 * 8);
          uVar36 = *puVar48;
          uVar37 = puVar48[2];
          *(ulong *)(param_3 + uVar45 * 4) = CONCAT44(puVar41[2],*puVar41);
          *(ulong *)(param_3 + 8 + uVar45 * 4) = CONCAT44(uVar37,uVar36);
          uVar45 = uVar45 + 4;
        } while (uVar49 != uVar45);
        uVar45 = uVar49;
      }
      if (uVar46 + 1 != uVar45) {
        puVar41 = (undefined4 *)(param_1 + uVar45 * 8);
        puVar48 = (undefined4 *)(param_3 + uVar45 * 4);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar48 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar48 = puVar48 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 9:
  case 10:
    FUN_10080c4b0(param_3,param_1,param_4 << 3);
    return;
  }
  return;
}

