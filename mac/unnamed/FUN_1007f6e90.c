// FUN_1007f6e90  macOS 0x1007f6e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f6e90(ulong param_1,undefined4 param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  short *psVar42;
  int *piVar43;
  long *plVar44;
  ulong uVar45;
  ulong uVar46;
  undefined2 *puVar47;
  ulong uVar48;
  undefined1 *puVar49;
  char *pcVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  
  auVar53 = _DAT_100b462f0;
  auVar52 = _DAT_100b462e0;
  switch(param_2) {
  case 1:
    lVar39 = FUN_1007fcbd0(7);
    auVar58 = _DAT_100b46340;
    auVar57 = _DAT_100b46330;
    auVar55 = _DAT_100b46320;
    auVar51 = _DAT_100b46310;
    auVar53 = _DAT_100b46300;
    auVar52 = _DAT_100b462f0;
    switch(*(undefined2 *)(lVar39 + 0x10)) {
    case 1:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar48 = uVar46 + 1 & 0x1ffffffe0;
        uVar45 = 0;
        if ((uVar48 != 0) &&
           ((param_1 + uVar46 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            pcVar50 = (char *)(param_1 + uVar45);
            cVar8 = pcVar50[1];
            cVar9 = pcVar50[2];
            cVar10 = pcVar50[3];
            cVar11 = pcVar50[4];
            cVar12 = pcVar50[5];
            cVar13 = pcVar50[6];
            cVar14 = pcVar50[7];
            cVar15 = pcVar50[8];
            cVar16 = pcVar50[9];
            cVar17 = pcVar50[10];
            cVar18 = pcVar50[0xb];
            cVar19 = pcVar50[0xc];
            cVar20 = pcVar50[0xd];
            cVar21 = pcVar50[0xe];
            cVar22 = pcVar50[0xf];
            pcVar2 = (char *)(param_1 + 0x10 + uVar45);
            cVar23 = *pcVar2;
            cVar24 = pcVar2[1];
            cVar25 = pcVar2[2];
            cVar26 = pcVar2[3];
            cVar27 = pcVar2[4];
            cVar28 = pcVar2[5];
            cVar29 = pcVar2[6];
            cVar30 = pcVar2[7];
            cVar31 = pcVar2[8];
            cVar32 = pcVar2[9];
            cVar33 = pcVar2[10];
            cVar34 = pcVar2[0xb];
            cVar35 = pcVar2[0xc];
            cVar36 = pcVar2[0xd];
            cVar37 = pcVar2[0xe];
            cVar38 = pcVar2[0xf];
            pbVar1 = (byte *)(param_3 + uVar45);
            *pbVar1 = ~-(*pcVar50 == '\0') & 1;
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
            pbVar1 = (byte *)(param_3 + 0x10 + uVar45);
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
            uVar45 = uVar45 + 0x20;
          } while (uVar48 != uVar45);
          uVar45 = uVar48;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar39 = param_3 + uVar45;
          pcVar50 = (char *)(param_1 + uVar45);
          do {
            *(bool *)lVar39 = *pcVar50 != '\0';
            lVar39 = lVar39 + 1;
            pcVar50 = pcVar50 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 2:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar48 = uVar46 + 1 & 0x1fffffff0;
        uVar45 = 0;
        if ((uVar48 != 0) &&
           ((param_1 + uVar46 * 2 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            psVar42 = (short *)(param_1 + uVar45 * 2);
            psVar3 = (short *)(param_1 + 0x10 + uVar45 * 2);
            auVar54._0_2_ = -(ushort)(*psVar42 == 0);
            auVar54._2_2_ = -(ushort)(psVar42[1] == 0);
            auVar54._4_2_ = -(ushort)(psVar42[2] == 0);
            auVar54._6_2_ = -(ushort)(psVar42[3] == 0);
            auVar54._8_2_ = -(ushort)(psVar42[4] == 0);
            auVar54._10_2_ = -(ushort)(psVar42[5] == 0);
            auVar54._12_2_ = -(ushort)(psVar42[6] == 0);
            auVar54._14_2_ = -(ushort)(psVar42[7] == 0);
            auVar56._0_2_ = -(ushort)(*psVar3 == 0);
            auVar56._2_2_ = -(ushort)(psVar3[1] == 0);
            auVar56._4_2_ = -(ushort)(psVar3[2] == 0);
            auVar56._6_2_ = -(ushort)(psVar3[3] == 0);
            auVar56._8_2_ = -(ushort)(psVar3[4] == 0);
            auVar56._10_2_ = -(ushort)(psVar3[5] == 0);
            auVar56._12_2_ = -(ushort)(psVar3[6] == 0);
            auVar56._14_2_ = -(ushort)(psVar3[7] == 0);
            auVar52 = pshufb(~auVar54 & auVar57,auVar58);
            *(long *)(param_3 + uVar45) = auVar52._0_8_;
            auVar52 = pshufb(~auVar56 & auVar57,auVar58);
            *(long *)(param_3 + 8 + uVar45) = auVar52._0_8_;
            uVar45 = uVar45 + 0x10;
          } while (uVar48 != uVar45);
          uVar45 = uVar48;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar39 = param_3 + uVar45;
          psVar42 = (short *)(param_1 + uVar45 * 2);
          do {
            *(bool *)lVar39 = *psVar42 != 0;
            lVar39 = lVar39 + 1;
            psVar42 = psVar42 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 4:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar48 = uVar46 + 1 & 0x1fffffff8;
        uVar45 = 0;
        if ((uVar48 != 0) &&
           ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            piVar43 = (int *)(param_1 + uVar45 * 4);
            piVar4 = (int *)(param_1 + 0x10 + uVar45 * 4);
            auVar53._0_4_ = -(uint)(*piVar43 == 0);
            auVar53._4_4_ = -(uint)(piVar43[1] == 0);
            auVar53._8_4_ = -(uint)(piVar43[2] == 0);
            auVar53._12_4_ = -(uint)(piVar43[3] == 0);
            auVar51._0_4_ = -(uint)(*piVar4 == 0);
            auVar51._4_4_ = -(uint)(piVar4[1] == 0);
            auVar51._8_4_ = -(uint)(piVar4[2] == 0);
            auVar51._12_4_ = -(uint)(piVar4[3] == 0);
            auVar53 = pshufb(~auVar53 & auVar55,auVar52);
            *(int *)(param_3 + uVar45) = auVar53._0_4_;
            auVar53 = pshufb(~auVar51 & auVar55,auVar52);
            *(int *)(param_3 + 4 + uVar45) = auVar53._0_4_;
            uVar45 = uVar45 + 8;
          } while (uVar48 != uVar45);
          uVar45 = uVar48;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar39 = param_3 + uVar45;
          piVar43 = (int *)(param_1 + uVar45 * 4);
          do {
            *(bool *)lVar39 = *piVar43 != 0;
            lVar39 = lVar39 + 1;
            piVar43 = piVar43 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 8:
      if (0 < param_4) {
        uVar46 = (ulong)(param_4 - 1);
        uVar48 = uVar46 + 1 & 0x1fffffffc;
        uVar45 = 0;
        if ((uVar48 != 0) &&
           ((param_1 + uVar46 * 8 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
          uVar45 = 0;
          do {
            piVar43 = (int *)(param_1 + uVar45 * 8);
            piVar4 = (int *)(param_1 + 0x10 + uVar45 * 8);
            auVar52._0_4_ = -(uint)(*piVar43 == 0);
            auVar52._4_4_ = -(uint)(piVar43[1] == 0);
            auVar52._8_4_ = -(uint)(piVar43[2] == 0);
            auVar52._12_4_ = -(uint)(piVar43[3] == 0);
            auVar58._4_4_ = auVar52._0_4_;
            auVar58._0_4_ = auVar52._4_4_;
            auVar58._8_4_ = auVar52._12_4_;
            auVar58._12_4_ = auVar52._8_4_;
            auVar57._0_4_ = -(uint)(*piVar4 == 0);
            auVar57._4_4_ = -(uint)(piVar4[1] == 0);
            auVar57._8_4_ = -(uint)(piVar4[2] == 0);
            auVar57._12_4_ = -(uint)(piVar4[3] == 0);
            auVar55._4_4_ = auVar57._0_4_;
            auVar55._0_4_ = auVar57._4_4_;
            auVar55._8_4_ = auVar57._12_4_;
            auVar55._12_4_ = auVar57._8_4_;
            auVar52 = pshufb(~(auVar58 & auVar52) & auVar53,auVar51);
            *(short *)(param_3 + uVar45) = auVar52._0_2_;
            auVar52 = pshufb(~(auVar55 & auVar57) & auVar53,auVar51);
            *(short *)(param_3 + 2 + uVar45) = auVar52._0_2_;
            uVar45 = uVar45 + 4;
          } while (uVar48 != uVar45);
          uVar45 = uVar48;
        }
        if (uVar46 + 1 != uVar45) {
          param_4 = param_4 - (int)uVar45;
          lVar39 = param_3 + uVar45;
          plVar44 = (long *)(param_1 + uVar45 * 8);
          do {
            *(bool *)lVar39 = *plVar44 != 0;
            lVar39 = lVar39 + 1;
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
      uVar48 = uVar46 + 1 & 0x1fffffff8;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar52 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 4);
          auVar51 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 4),auVar53);
          *(int *)(param_3 + uVar45) = auVar51._0_4_;
          auVar52 = pshufb(auVar52,auVar53);
          *(int *)(param_3 + 4 + uVar45) = auVar52._0_4_;
          uVar45 = uVar45 + 8;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        puVar40 = (undefined1 *)(param_1 + uVar45 * 4);
        puVar49 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar49 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar49 = puVar49 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 3:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffff8;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar52 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 4);
          auVar51 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 4),auVar53);
          *(int *)(param_3 + uVar45) = auVar51._0_4_;
          auVar52 = pshufb(auVar52,auVar53);
          *(int *)(param_3 + 4 + uVar45) = auVar52._0_4_;
          uVar45 = uVar45 + 8;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        puVar40 = (undefined1 *)(param_1 + uVar45 * 4);
        puVar49 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar49 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar49 = puVar49 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffff8;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, uVar46 + param_3 < param_1)))) {
        uVar45 = 0;
        do {
          auVar52 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 4);
          auVar51 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 4),auVar53);
          *(int *)(param_3 + uVar45) = auVar51._0_4_;
          auVar52 = pshufb(auVar52,auVar53);
          *(int *)(param_3 + 4 + uVar45) = auVar52._0_4_;
          uVar45 = uVar45 + 8;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        puVar40 = (undefined1 *)(param_1 + uVar45 * 4);
        puVar49 = (undefined1 *)(param_3 + uVar45);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar49 = *puVar40;
          puVar40 = puVar40 + 4;
          puVar49 = puVar49 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 5:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffff8;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, param_3 + uVar46 * 2 < param_1)))) {
        uVar45 = 0;
        do {
          auVar53 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 4);
          auVar51 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 4),auVar52);
          *(long *)(param_3 + uVar45 * 2) = auVar51._0_8_;
          auVar53 = pshufb(auVar53,auVar52);
          *(long *)(param_3 + 8 + uVar45 * 2) = auVar53._0_8_;
          uVar45 = uVar45 + 8;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        puVar41 = (undefined2 *)(param_1 + uVar45 * 4);
        puVar47 = (undefined2 *)(param_3 + uVar45 * 2);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar47 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar47 = puVar47 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 6:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffff8;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, param_3 + uVar46 * 2 < param_1)))) {
        uVar45 = 0;
        do {
          auVar53 = *(undefined1 (*) [16])(param_1 + 0x10 + uVar45 * 4);
          auVar51 = pshufb(*(undefined1 (*) [16])(param_1 + uVar45 * 4),auVar52);
          *(long *)(param_3 + uVar45 * 2) = auVar51._0_8_;
          auVar53 = pshufb(auVar53,auVar52);
          *(long *)(param_3 + 8 + uVar45 * 2) = auVar53._0_8_;
          uVar45 = uVar45 + 8;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        puVar41 = (undefined2 *)(param_1 + uVar45 * 4);
        puVar47 = (undefined2 *)(param_3 + uVar45 * 2);
        param_4 = param_4 - (int)uVar45;
        do {
          *puVar47 = *puVar41;
          puVar41 = puVar41 + 2;
          puVar47 = puVar47 + 1;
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
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, param_3 + uVar46 * 8 < param_1)))) {
        uVar45 = 0;
        do {
          iVar5 = *(int *)(param_1 + 4 + uVar45 * 4);
          iVar6 = *(int *)(param_1 + 0xc + uVar45 * 4);
          iVar7 = *(int *)(param_1 + 8 + uVar45 * 4);
          plVar44 = (long *)(param_3 + uVar45 * 8);
          *plVar44 = (long)*(int *)(param_1 + uVar45 * 4);
          plVar44[1] = (long)iVar5;
          plVar44 = (long *)(param_3 + 0x10 + uVar45 * 8);
          *plVar44 = (long)iVar7;
          plVar44[1] = (long)iVar6;
          uVar45 = uVar45 + 4;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        piVar43 = (int *)(param_1 + uVar45 * 4);
        plVar44 = (long *)(param_3 + uVar45 * 8);
        param_4 = param_4 - (int)uVar45;
        do {
          *plVar44 = (long)*piVar43;
          piVar43 = piVar43 + 1;
          plVar44 = plVar44 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 10:
    if (0 < param_4) {
      uVar46 = (ulong)(param_4 - 1);
      uVar48 = uVar46 + 1 & 0x1fffffffc;
      uVar45 = 0;
      if ((uVar48 != 0) &&
         ((param_1 + uVar46 * 4 < param_3 || (uVar45 = 0, param_3 + uVar46 * 8 < param_1)))) {
        uVar45 = 0;
        do {
          iVar5 = *(int *)(param_1 + 4 + uVar45 * 4);
          iVar6 = *(int *)(param_1 + 0xc + uVar45 * 4);
          iVar7 = *(int *)(param_1 + 8 + uVar45 * 4);
          plVar44 = (long *)(param_3 + uVar45 * 8);
          *plVar44 = (long)*(int *)(param_1 + uVar45 * 4);
          plVar44[1] = (long)iVar5;
          plVar44 = (long *)(param_3 + 0x10 + uVar45 * 8);
          *plVar44 = (long)iVar7;
          plVar44[1] = (long)iVar6;
          uVar45 = uVar45 + 4;
        } while (uVar48 != uVar45);
        uVar45 = uVar48;
      }
      if (uVar46 + 1 != uVar45) {
        piVar43 = (int *)(param_1 + uVar45 * 4);
        plVar44 = (long *)(param_3 + uVar45 * 8);
        param_4 = param_4 - (int)uVar45;
        do {
          *plVar44 = (long)*piVar43;
          piVar43 = piVar43 + 1;
          plVar44 = plVar44 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}

