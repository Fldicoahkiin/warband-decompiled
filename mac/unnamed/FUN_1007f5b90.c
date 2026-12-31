// FUN_1007f5b90  macOS 0x1007f5b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f5b90(undefined4 param_1,ulong param_2,ulong param_3,int param_4)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  char cVar36;
  undefined1 auVar37 [12];
  undefined1 auVar38 [12];
  undefined4 *puVar39;
  long lVar40;
  int *piVar41;
  short *psVar42;
  ushort *puVar43;
  uint *puVar44;
  ulong *puVar45;
  ulong uVar46;
  undefined4 *puVar47;
  ulong uVar48;
  ulong uVar49;
  char *pcVar50;
  byte *pbVar51;
  undefined2 uVar54;
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar65 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar73 [16];
  undefined1 auVar80 [16];
  undefined1 auVar79 [16];
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  
  auVar65 = _DAT_100b46150;
  auVar82 = _DAT_100b46140;
  auVar59 = _DAT_100b46130;
  auVar60 = _DAT_100b46120;
  switch(param_1) {
  case 1:
    lVar40 = FUN_1007fcbd0(7);
    auVar58 = _DAT_100b461a0;
    auVar65 = _DAT_100b46170;
    auVar82 = _DAT_100b46160;
    auVar59 = _DAT_100b46140;
    auVar60 = _DAT_100b46130;
    switch(*(undefined2 *)(lVar40 + 0x10)) {
    case 1:
      if (0 < param_4) {
        uVar48 = (ulong)(param_4 - 1);
        uVar49 = uVar48 + 1 & 0x1ffffffe0;
        uVar46 = 0;
        if ((uVar49 != 0) &&
           ((param_2 + uVar48 < param_3 || (uVar46 = 0, uVar48 + param_3 < param_2)))) {
          uVar46 = 0;
          do {
            pcVar50 = (char *)(param_2 + uVar46);
            cVar6 = pcVar50[1];
            cVar7 = pcVar50[2];
            cVar8 = pcVar50[3];
            cVar9 = pcVar50[4];
            cVar10 = pcVar50[5];
            cVar11 = pcVar50[6];
            cVar12 = pcVar50[7];
            cVar13 = pcVar50[8];
            cVar14 = pcVar50[9];
            cVar15 = pcVar50[10];
            cVar16 = pcVar50[0xb];
            cVar17 = pcVar50[0xc];
            cVar18 = pcVar50[0xd];
            cVar19 = pcVar50[0xe];
            cVar20 = pcVar50[0xf];
            pcVar1 = (char *)(param_2 + 0x10 + uVar46);
            cVar21 = *pcVar1;
            cVar22 = pcVar1[1];
            cVar23 = pcVar1[2];
            cVar24 = pcVar1[3];
            cVar25 = pcVar1[4];
            cVar26 = pcVar1[5];
            cVar27 = pcVar1[6];
            cVar28 = pcVar1[7];
            cVar29 = pcVar1[8];
            cVar30 = pcVar1[9];
            cVar31 = pcVar1[10];
            cVar32 = pcVar1[0xb];
            cVar33 = pcVar1[0xc];
            cVar34 = pcVar1[0xd];
            cVar35 = pcVar1[0xe];
            cVar36 = pcVar1[0xf];
            pbVar51 = (byte *)(param_3 + uVar46);
            *pbVar51 = ~-(*pcVar50 == '\0') & 1;
            pbVar51[1] = ~-(cVar6 == '\0') & 1;
            pbVar51[2] = ~-(cVar7 == '\0') & 1;
            pbVar51[3] = ~-(cVar8 == '\0') & 1;
            pbVar51[4] = ~-(cVar9 == '\0') & 1;
            pbVar51[5] = ~-(cVar10 == '\0') & 1;
            pbVar51[6] = ~-(cVar11 == '\0') & 1;
            pbVar51[7] = ~-(cVar12 == '\0') & 1;
            pbVar51[8] = ~-(cVar13 == '\0') & 1;
            pbVar51[9] = ~-(cVar14 == '\0') & 1;
            pbVar51[10] = ~-(cVar15 == '\0') & 1;
            pbVar51[0xb] = ~-(cVar16 == '\0') & 1;
            pbVar51[0xc] = ~-(cVar17 == '\0') & 1;
            pbVar51[0xd] = ~-(cVar18 == '\0') & 1;
            pbVar51[0xe] = ~-(cVar19 == '\0') & 1;
            pbVar51[0xf] = ~-(cVar20 == '\0') & 1;
            pbVar51 = (byte *)(param_3 + 0x10 + uVar46);
            *pbVar51 = ~-(cVar21 == '\0') & 1;
            pbVar51[1] = ~-(cVar22 == '\0') & 1;
            pbVar51[2] = ~-(cVar23 == '\0') & 1;
            pbVar51[3] = ~-(cVar24 == '\0') & 1;
            pbVar51[4] = ~-(cVar25 == '\0') & 1;
            pbVar51[5] = ~-(cVar26 == '\0') & 1;
            pbVar51[6] = ~-(cVar27 == '\0') & 1;
            pbVar51[7] = ~-(cVar28 == '\0') & 1;
            pbVar51[8] = ~-(cVar29 == '\0') & 1;
            pbVar51[9] = ~-(cVar30 == '\0') & 1;
            pbVar51[10] = ~-(cVar31 == '\0') & 1;
            pbVar51[0xb] = ~-(cVar32 == '\0') & 1;
            pbVar51[0xc] = ~-(cVar33 == '\0') & 1;
            pbVar51[0xd] = ~-(cVar34 == '\0') & 1;
            pbVar51[0xe] = ~-(cVar35 == '\0') & 1;
            pbVar51[0xf] = ~-(cVar36 == '\0') & 1;
            uVar46 = uVar46 + 0x20;
          } while (uVar49 != uVar46);
          uVar46 = uVar49;
        }
        if (uVar48 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          lVar40 = param_3 + uVar46;
          pcVar50 = (char *)(param_2 + uVar46);
          do {
            *(bool *)lVar40 = *pcVar50 != '\0';
            lVar40 = lVar40 + 1;
            pcVar50 = pcVar50 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 2:
      if (0 < param_4) {
        uVar48 = (ulong)(param_4 - 1);
        uVar49 = uVar48 + 1 & 0x1fffffff0;
        uVar46 = 0;
        if ((uVar49 != 0) &&
           ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 2 < param_2)))) {
          uVar46 = 0;
          do {
            uVar3 = *(ulong *)(param_2 + uVar46);
            auVar72._8_6_ = 0;
            auVar72._0_8_ = uVar3;
            auVar72[0xe] = (char)(uVar3 >> 0x38);
            auVar72[0xf] = auVar58[7];
            auVar71._14_2_ = auVar72._14_2_;
            auVar71._8_5_ = 0;
            auVar71._0_8_ = uVar3;
            auVar71[0xd] = auVar58[6];
            auVar70._13_3_ = auVar71._13_3_;
            auVar70._8_4_ = 0;
            auVar70._0_8_ = uVar3;
            auVar70[0xc] = (char)(uVar3 >> 0x30);
            auVar69._12_4_ = auVar70._12_4_;
            auVar69._8_3_ = 0;
            auVar69._0_8_ = uVar3;
            auVar69[0xb] = auVar58[5];
            auVar68._11_5_ = auVar69._11_5_;
            auVar68._8_2_ = 0;
            auVar68._0_8_ = uVar3;
            auVar68[10] = (char)(uVar3 >> 0x28);
            auVar67._10_6_ = auVar68._10_6_;
            auVar67[8] = 0;
            auVar67._0_8_ = uVar3;
            auVar67[9] = auVar58[4];
            auVar66._9_7_ = auVar67._9_7_;
            auVar66[8] = (char)(uVar3 >> 0x20);
            auVar66._0_8_ = uVar3;
            auVar73._8_8_ = auVar66._8_8_;
            auVar73[7] = auVar58[3];
            auVar73[6] = (char)(uVar3 >> 0x18);
            auVar73[5] = auVar58[2];
            auVar73[4] = (char)(uVar3 >> 0x10);
            auVar73[3] = auVar58[1];
            auVar73[2] = (char)(uVar3 >> 8);
            auVar73[0] = (undefined1)uVar3;
            auVar73[1] = auVar58[0];
            auVar73 = auVar73 & auVar58;
            uVar3 = *(ulong *)(param_2 + 8 + uVar46);
            auVar80._8_6_ = 0;
            auVar80._0_8_ = uVar3;
            auVar80[0xe] = (char)(uVar3 >> 0x38);
            auVar80[0xf] = auVar58[7];
            auVar79._14_2_ = auVar80._14_2_;
            auVar79._8_5_ = 0;
            auVar79._0_8_ = uVar3;
            auVar79[0xd] = auVar58[6];
            auVar78._13_3_ = auVar79._13_3_;
            auVar78._8_4_ = 0;
            auVar78._0_8_ = uVar3;
            auVar78[0xc] = (char)(uVar3 >> 0x30);
            auVar77._12_4_ = auVar78._12_4_;
            auVar77._8_3_ = 0;
            auVar77._0_8_ = uVar3;
            auVar77[0xb] = auVar58[5];
            auVar76._11_5_ = auVar77._11_5_;
            auVar76._8_2_ = 0;
            auVar76._0_8_ = uVar3;
            auVar76[10] = (char)(uVar3 >> 0x28);
            auVar75._10_6_ = auVar76._10_6_;
            auVar75[8] = 0;
            auVar75._0_8_ = uVar3;
            auVar75[9] = auVar58[4];
            auVar74._9_7_ = auVar75._9_7_;
            auVar74[8] = (char)(uVar3 >> 0x20);
            auVar74._0_8_ = uVar3;
            auVar81._8_8_ = auVar74._8_8_;
            auVar81[7] = auVar58[3];
            auVar81[6] = (char)(uVar3 >> 0x18);
            auVar81[5] = auVar58[2];
            auVar81[4] = (char)(uVar3 >> 0x10);
            auVar81[3] = auVar58[1];
            auVar81[2] = (char)(uVar3 >> 8);
            auVar81[0] = (undefined1)uVar3;
            auVar81[1] = auVar58[0];
            auVar81 = auVar81 & auVar58;
            puVar43 = (ushort *)(param_3 + uVar46 * 2);
            *puVar43 = ~-(ushort)(auVar73._0_2_ == 0) & 1;
            puVar43[1] = ~-(ushort)(auVar73._2_2_ == 0) & 1;
            puVar43[2] = ~-(ushort)(auVar73._4_2_ == 0) & 1;
            puVar43[3] = ~-(ushort)(auVar73._6_2_ == 0) & 1;
            puVar43[4] = ~-(ushort)(auVar73._8_2_ == 0) & 1;
            puVar43[5] = ~-(ushort)(auVar73._10_2_ == 0) & 1;
            puVar43[6] = ~-(ushort)(auVar73._12_2_ == 0) & 1;
            puVar43[7] = ~-(ushort)(auVar73._14_2_ == 0) & 1;
            puVar43 = (ushort *)(param_3 + 0x10 + uVar46 * 2);
            *puVar43 = ~-(ushort)(auVar81._0_2_ == 0) & 1;
            puVar43[1] = ~-(ushort)(auVar81._2_2_ == 0) & 1;
            puVar43[2] = ~-(ushort)(auVar81._4_2_ == 0) & 1;
            puVar43[3] = ~-(ushort)(auVar81._6_2_ == 0) & 1;
            puVar43[4] = ~-(ushort)(auVar81._8_2_ == 0) & 1;
            puVar43[5] = ~-(ushort)(auVar81._10_2_ == 0) & 1;
            puVar43[6] = ~-(ushort)(auVar81._12_2_ == 0) & 1;
            puVar43[7] = ~-(ushort)(auVar81._14_2_ == 0) & 1;
            uVar46 = uVar46 + 0x10;
          } while (uVar49 != uVar46);
          uVar46 = uVar49;
        }
        if (uVar48 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          puVar43 = (ushort *)(param_3 + uVar46 * 2);
          pcVar50 = (char *)(param_2 + uVar46);
          do {
            *puVar43 = (ushort)(*pcVar50 != '\0');
            puVar43 = puVar43 + 1;
            pcVar50 = pcVar50 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 4:
      if (0 < param_4) {
        uVar48 = (ulong)(param_4 - 1);
        uVar49 = uVar48 + 1 & 0x1fffffff8;
        uVar46 = 0;
        if ((uVar49 != 0) &&
           ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
          uVar46 = 0;
          do {
            auVar82 = pshufb(ZEXT416(*(uint *)(param_2 + uVar46)),auVar60);
            auVar82 = auVar82 & auVar59;
            auVar65 = pshufb(ZEXT416(*(uint *)(param_2 + 4 + uVar46)),auVar60);
            auVar65 = auVar65 & auVar59;
            puVar44 = (uint *)(param_3 + uVar46 * 4);
            *puVar44 = ~-(uint)(auVar82._0_4_ == 0) & 1;
            puVar44[1] = ~-(uint)(auVar82._4_4_ == 0) & 1;
            puVar44[2] = ~-(uint)(auVar82._8_4_ == 0) & 1;
            puVar44[3] = ~-(uint)(auVar82._12_4_ == 0) & 1;
            puVar44 = (uint *)(param_3 + 0x10 + uVar46 * 4);
            *puVar44 = ~-(uint)(auVar65._0_4_ == 0) & 1;
            puVar44[1] = ~-(uint)(auVar65._4_4_ == 0) & 1;
            puVar44[2] = ~-(uint)(auVar65._8_4_ == 0) & 1;
            puVar44[3] = ~-(uint)(auVar65._12_4_ == 0) & 1;
            uVar46 = uVar46 + 8;
          } while (uVar49 != uVar46);
          uVar46 = uVar49;
        }
        if (uVar48 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          puVar44 = (uint *)(param_3 + uVar46 * 4);
          pcVar50 = (char *)(param_2 + uVar46);
          do {
            *puVar44 = (uint)(*pcVar50 != '\0');
            puVar44 = puVar44 + 1;
            pcVar50 = pcVar50 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
      break;
    case 8:
      if (0 < param_4) {
        uVar48 = (ulong)(param_4 - 1);
        uVar49 = uVar48 + 1 & 0x1fffffffc;
        uVar46 = 0;
        if ((uVar49 != 0) &&
           ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 8 < param_2)))) {
          uVar46 = 0;
          do {
            auVar60 = pshufb(ZEXT216(*(ushort *)(param_2 + uVar46)),auVar82);
            auVar60 = auVar60 & auVar65;
            auVar59 = pshufb(ZEXT216(*(ushort *)(param_2 + 2 + uVar46)),auVar82);
            auVar59 = auVar59 & auVar65;
            puVar44 = (uint *)(param_3 + uVar46 * 8);
            *puVar44 = ~-(uint)(auVar60._0_4_ == 0 && auVar60._4_4_ == 0) & 1;
            puVar44[1] = 0;
            puVar44[2] = ~-(uint)(auVar60._8_4_ == 0 && auVar60._12_4_ == 0) & 1;
            puVar44[3] = 0;
            puVar44 = (uint *)(param_3 + 0x10 + uVar46 * 8);
            *puVar44 = ~-(uint)(auVar59._0_4_ == 0 && auVar59._4_4_ == 0) & 1;
            puVar44[1] = 0;
            puVar44[2] = ~-(uint)(auVar59._8_4_ == 0 && auVar59._12_4_ == 0) & 1;
            puVar44[3] = 0;
            uVar46 = uVar46 + 4;
          } while (uVar49 != uVar46);
          uVar46 = uVar49;
        }
        if (uVar48 + 1 != uVar46) {
          param_4 = param_4 - (int)uVar46;
          puVar45 = (ulong *)(param_3 + uVar46 * 8);
          pcVar50 = (char *)(param_2 + uVar46);
          do {
            *puVar45 = (ulong)(*pcVar50 != '\0');
            puVar45 = puVar45 + 1;
            pcVar50 = pcVar50 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
    break;
  case 2:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          auVar60 = pshufb(ZEXT416(*(uint *)(param_2 + uVar46)),auVar65);
          auVar59 = pshufb(ZEXT416(*(uint *)(param_2 + 4 + uVar46)),auVar65);
          piVar41 = (int *)(param_3 + uVar46 * 4);
          *piVar41 = auVar60._0_4_ >> 0x18;
          piVar41[1] = auVar60._4_4_ >> 0x18;
          piVar41[2] = auVar60._8_4_ >> 0x18;
          piVar41[3] = auVar60._12_4_ >> 0x18;
          piVar41 = (int *)(param_3 + 0x10 + uVar46 * 4);
          *piVar41 = auVar59._0_4_ >> 0x18;
          piVar41[1] = auVar59._4_4_ >> 0x18;
          piVar41[2] = auVar59._8_4_ >> 0x18;
          piVar41[3] = auVar59._12_4_ >> 0x18;
          uVar46 = uVar46 + 8;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        pcVar50 = (char *)(param_2 + uVar46);
        piVar41 = (int *)(param_3 + uVar46 * 4);
        param_4 = param_4 - (int)uVar46;
        do {
          *piVar41 = (int)*pcVar50;
          pcVar50 = pcVar50 + 1;
          piVar41 = piVar41 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 3:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          auVar60 = pshufb(ZEXT416(*(uint *)(param_2 + uVar46)),auVar65);
          auVar59 = pshufb(ZEXT416(*(uint *)(param_2 + 4 + uVar46)),auVar65);
          piVar41 = (int *)(param_3 + uVar46 * 4);
          *piVar41 = auVar60._0_4_ >> 0x18;
          piVar41[1] = auVar60._4_4_ >> 0x18;
          piVar41[2] = auVar60._8_4_ >> 0x18;
          piVar41[3] = auVar60._12_4_ >> 0x18;
          piVar41 = (int *)(param_3 + 0x10 + uVar46 * 4);
          *piVar41 = auVar59._0_4_ >> 0x18;
          piVar41[1] = auVar59._4_4_ >> 0x18;
          piVar41[2] = auVar59._8_4_ >> 0x18;
          piVar41[3] = auVar59._12_4_ >> 0x18;
          uVar46 = uVar46 + 8;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        pcVar50 = (char *)(param_2 + uVar46);
        piVar41 = (int *)(param_3 + uVar46 * 4);
        param_4 = param_4 - (int)uVar46;
        do {
          *piVar41 = (int)*pcVar50;
          pcVar50 = pcVar50 + 1;
          piVar41 = piVar41 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 4:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          auVar60 = pshufb(ZEXT416(*(uint *)(param_2 + uVar46)),auVar59);
          auVar65 = pshufb(ZEXT416(*(uint *)(param_2 + 4 + uVar46)),auVar59);
          *(undefined1 (*) [16])(param_3 + uVar46 * 4) = auVar60 & auVar82;
          *(undefined1 (*) [16])(param_3 + 0x10 + uVar46 * 4) = auVar65 & auVar82;
          uVar46 = uVar46 + 8;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        pbVar51 = (byte *)(param_2 + uVar46);
        puVar44 = (uint *)(param_3 + uVar46 * 4);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar44 = (uint)*pbVar51;
          pbVar51 = pbVar51 + 1;
          puVar44 = puVar44 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 5:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 * 2 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          uVar3 = *(ulong *)(param_2 + uVar46 * 2);
          uVar54 = (undefined2)(uVar3 >> 0x30);
          auVar53._8_4_ = 0;
          auVar53._0_8_ = uVar3;
          auVar53._12_2_ = uVar54;
          auVar53._14_2_ = uVar54;
          uVar54 = (undefined2)(uVar3 >> 0x20);
          auVar52._12_4_ = auVar53._12_4_;
          auVar52._8_2_ = 0;
          auVar52._0_8_ = uVar3;
          auVar52._10_2_ = uVar54;
          auVar60._10_6_ = auVar52._10_6_;
          auVar60._8_2_ = uVar54;
          auVar60._0_8_ = uVar3;
          uVar54 = (undefined2)(uVar3 >> 0x10);
          auVar37._4_8_ = auVar60._8_8_;
          auVar37._2_2_ = uVar54;
          auVar37._0_2_ = uVar54;
          uVar2 = *(ulong *)(param_2 + 8 + uVar46 * 2);
          uVar54 = (undefined2)(uVar2 >> 0x30);
          auVar57._8_4_ = 0;
          auVar57._0_8_ = uVar2;
          auVar57._12_2_ = uVar54;
          auVar57._14_2_ = uVar54;
          uVar54 = (undefined2)(uVar2 >> 0x20);
          auVar56._12_4_ = auVar57._12_4_;
          auVar56._8_2_ = 0;
          auVar56._0_8_ = uVar2;
          auVar56._10_2_ = uVar54;
          auVar55._10_6_ = auVar56._10_6_;
          auVar55._8_2_ = uVar54;
          auVar55._0_8_ = uVar2;
          uVar54 = (undefined2)(uVar2 >> 0x10);
          auVar38._4_8_ = auVar55._8_8_;
          auVar38._2_2_ = uVar54;
          auVar38._0_2_ = uVar54;
          piVar41 = (int *)(param_3 + uVar46 * 4);
          *piVar41 = (int)(short)uVar3;
          piVar41[1] = auVar37._0_4_ >> 0x10;
          piVar41[2] = auVar60._8_4_ >> 0x10;
          piVar41[3] = auVar52._12_4_ >> 0x10;
          piVar41 = (int *)(param_3 + 0x10 + uVar46 * 4);
          *piVar41 = (int)(short)uVar2;
          piVar41[1] = auVar38._0_4_ >> 0x10;
          piVar41[2] = auVar55._8_4_ >> 0x10;
          piVar41[3] = auVar56._12_4_ >> 0x10;
          uVar46 = uVar46 + 8;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        psVar42 = (short *)(param_2 + uVar46 * 2);
        piVar41 = (int *)(param_3 + uVar46 * 4);
        param_4 = param_4 - (int)uVar46;
        do {
          *piVar41 = (int)*psVar42;
          psVar42 = psVar42 + 1;
          piVar41 = piVar41 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 6:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffff8;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 * 2 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          uVar3 = *(ulong *)(param_2 + uVar46 * 2);
          auVar82._8_4_ = 0;
          auVar82._0_8_ = uVar3;
          auVar82._12_2_ = (short)(uVar3 >> 0x30);
          auVar82._14_2_ = auVar60._6_2_;
          auVar65._12_4_ = auVar82._12_4_;
          auVar65._8_2_ = 0;
          auVar65._0_8_ = uVar3;
          auVar65._10_2_ = auVar60._4_2_;
          auVar59._10_6_ = auVar65._10_6_;
          auVar59._8_2_ = (short)(uVar3 >> 0x20);
          auVar59._0_8_ = uVar3;
          auVar58._8_8_ = auVar59._8_8_;
          auVar58._6_2_ = auVar60._2_2_;
          auVar58._4_2_ = (short)(uVar3 >> 0x10);
          auVar58._0_2_ = (undefined2)uVar3;
          auVar58._2_2_ = auVar60._0_2_;
          uVar3 = *(ulong *)(param_2 + 8 + uVar46 * 2);
          auVar64._8_4_ = 0;
          auVar64._0_8_ = uVar3;
          auVar64._12_2_ = (short)(uVar3 >> 0x30);
          auVar64._14_2_ = auVar60._6_2_;
          auVar63._12_4_ = auVar64._12_4_;
          auVar63._8_2_ = 0;
          auVar63._0_8_ = uVar3;
          auVar63._10_2_ = auVar60._4_2_;
          auVar62._10_6_ = auVar63._10_6_;
          auVar62._8_2_ = (short)(uVar3 >> 0x20);
          auVar62._0_8_ = uVar3;
          auVar61._8_8_ = auVar62._8_8_;
          auVar61._6_2_ = auVar60._2_2_;
          auVar61._4_2_ = (short)(uVar3 >> 0x10);
          auVar61._0_2_ = (undefined2)uVar3;
          auVar61._2_2_ = auVar60._0_2_;
          *(undefined1 (*) [16])(param_3 + uVar46 * 4) = auVar58 & auVar60;
          *(undefined1 (*) [16])(param_3 + 0x10 + uVar46 * 4) = auVar61 & auVar60;
          uVar46 = uVar46 + 8;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        puVar43 = (ushort *)(param_2 + uVar46 * 2);
        puVar44 = (uint *)(param_3 + uVar46 * 4);
        param_4 = param_4 - (int)uVar46;
        do {
          *puVar44 = (uint)*puVar43;
          puVar43 = puVar43 + 1;
          puVar44 = puVar44 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    break;
  case 7:
  case 8:
    FUN_10080c4b0(param_3,param_2,param_4 << 2);
    return;
  case 9:
  case 10:
    if (0 < param_4) {
      uVar48 = (ulong)(param_4 - 1);
      uVar49 = uVar48 + 1 & 0x1fffffffc;
      uVar46 = 0;
      if ((uVar49 != 0) &&
         ((param_2 + uVar48 * 8 < param_3 || (uVar46 = 0, param_3 + uVar48 * 4 < param_2)))) {
        uVar46 = 0;
        do {
          puVar39 = (undefined4 *)(param_2 + uVar46 * 8);
          puVar47 = (undefined4 *)(param_2 + 0x10 + uVar46 * 8);
          uVar4 = *puVar47;
          uVar5 = puVar47[2];
          *(ulong *)(param_3 + uVar46 * 4) = CONCAT44(puVar39[2],*puVar39);
          *(ulong *)(param_3 + 8 + uVar46 * 4) = CONCAT44(uVar5,uVar4);
          uVar46 = uVar46 + 4;
        } while (uVar49 != uVar46);
        uVar46 = uVar49;
      }
      if (uVar48 + 1 != uVar46) {
        param_4 = param_4 - (int)uVar46;
        puVar39 = (undefined4 *)(param_3 + uVar46 * 4);
        puVar47 = (undefined4 *)(param_2 + uVar46 * 8);
        do {
          *puVar39 = *puVar47;
          puVar39 = puVar39 + 1;
          puVar47 = puVar47 + 2;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}

