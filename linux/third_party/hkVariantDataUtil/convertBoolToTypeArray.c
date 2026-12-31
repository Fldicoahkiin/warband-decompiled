// hkVariantDataUtil::convertBoolToTypeArray(hkBool const*, hkClassMember::Type, void*, int)  Linux 0x1105a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkVariantDataUtil::convertBoolToTypeArray(hkBool const*, hkClassMember::Type, void*, int) */

void hkVariantDataUtil::convertBoolToTypeArray
               (undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16],ulong param_4)

{
  char *pcVar1;
  byte *pbVar2;
  short sVar3;
  undefined1 auVar4 [15];
  undefined1 auVar5 [14];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [14];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [14];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [14];
  undefined1 auVar20 [15];
  undefined1 auVar21 [14];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [13];
  undefined1 auVar29 [13];
  undefined1 auVar30 [13];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  undefined1 auVar54 [15];
  unkuint9 Var55;
  undefined1 auVar56 [15];
  undefined1 auVar57 [11];
  undefined1 auVar58 [15];
  undefined1 auVar59 [14];
  undefined1 auVar60 [13];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [11];
  undefined1 auVar67 [15];
  undefined1 auVar68 [14];
  undefined1 auVar69 [13];
  uint6 uVar70;
  void *pvVar71;
  void *pvVar72;
  void *pvVar73;
  void *pvVar74;
  void *pvVar75;
  void *pvVar76;
  void *pvVar77;
  void *pvVar78;
  void *pvVar79;
  void *pvVar80;
  void *pvVar81;
  void *pvVar82;
  void *pvVar83;
  void *pvVar84;
  void *pvVar85;
  void *pvVar86;
  undefined1 auVar87 [16];
  long lVar88;
  undefined1 (*pauVar89) [16];
  uint uVar90;
  undefined1 (*pauVar91) [16];
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined2 uVar112;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar113 [16];
  
  uVar90 = (uint)param_4;
  if (param_2 == 1) {
    hkString::memCpy(param_3,param_1,uVar90);
    return;
  }
  lVar88 = hkClassMember::getClassMemberTypeProperties(param_2);
  auVar87 = _DAT_01446140;
  sVar3 = *(short *)(lVar88 + 0x10);
  if (sVar3 == 2) {
    if (0 < (int)uVar90) {
      uVar93 = uVar90 >> 4;
      uVar94 = uVar93 << 4;
      if ((param_1 < (undefined1 (*) [16])((long)*param_3 + (long)(int)uVar90 * 2) &&
           param_3 < (undefined1 (*) [16])((long)*param_1 + (long)(int)uVar90) || uVar90 < 0x10) ||
         (uVar93 == 0)) {
        uVar94 = 0;
      }
      else {
        lVar88 = 0;
        uVar92 = 0;
        do {
          pcVar1 = (char *)((long)*param_1 + lVar88);
          uVar92 = uVar92 + 1;
          auVar100[0] = -(*pcVar1 == '\0');
          auVar100[1] = -(pcVar1[1] == '\0');
          auVar100[2] = -(pcVar1[2] == '\0');
          auVar100[3] = -(pcVar1[3] == '\0');
          auVar100[4] = -(pcVar1[4] == '\0');
          auVar100[5] = -(pcVar1[5] == '\0');
          auVar100[6] = -(pcVar1[6] == '\0');
          auVar100[7] = -(pcVar1[7] == '\0');
          auVar100[8] = -(pcVar1[8] == '\0');
          auVar100[9] = -(pcVar1[9] == '\0');
          auVar100[10] = -(pcVar1[10] == '\0');
          auVar100[0xb] = -(pcVar1[0xb] == '\0');
          auVar100[0xc] = -(pcVar1[0xc] == '\0');
          auVar100[0xd] = -(pcVar1[0xd] == '\0');
          auVar100[0xe] = -(pcVar1[0xe] == '\0');
          auVar100[0xf] = -(pcVar1[0xf] == '\0');
          auVar100 = ~auVar100 & auVar87;
          auVar96[1] = 0;
          auVar96[0] = auVar100[8];
          auVar96[2] = auVar100[9];
          auVar96[3] = 0;
          auVar96[4] = auVar100[10];
          auVar96[5] = 0;
          auVar96[6] = auVar100[0xb];
          auVar96[7] = 0;
          auVar96[8] = auVar100[0xc];
          auVar96[9] = 0;
          auVar96[10] = auVar100[0xd];
          auVar96[0xb] = 0;
          auVar96[0xc] = auVar100[0xe];
          auVar96[0xd] = 0;
          auVar96[0xe] = auVar100[0xf];
          auVar96[0xf] = 0;
          auVar6[0xd] = 0;
          auVar6._0_13_ = auVar100._0_13_;
          auVar6[0xe] = auVar100[7];
          auVar10[0xc] = auVar100[6];
          auVar10._0_12_ = auVar100._0_12_;
          auVar10._13_2_ = auVar6._13_2_;
          auVar13[0xb] = 0;
          auVar13._0_11_ = auVar100._0_11_;
          auVar13._12_3_ = auVar10._12_3_;
          auVar17[10] = auVar100[5];
          auVar17._0_10_ = auVar100._0_10_;
          auVar17._11_4_ = auVar13._11_4_;
          auVar26[9] = 0;
          auVar26._0_9_ = auVar100._0_9_;
          auVar26._10_5_ = auVar17._10_5_;
          auVar32[8] = auVar100[4];
          auVar32._0_8_ = auVar100._0_8_;
          auVar32._9_6_ = auVar26._9_6_;
          auVar61._7_8_ = 0;
          auVar61._0_7_ = auVar32._8_7_;
          auVar62._1_8_ = SUB158(auVar61 << 0x40,7);
          auVar62[0] = auVar100[3];
          auVar62._9_6_ = 0;
          auVar63._1_10_ = SUB1510(auVar62 << 0x30,5);
          auVar63[0] = auVar100[2];
          auVar63._11_4_ = 0;
          auVar35[2] = auVar100[1];
          auVar35._0_2_ = auVar100._0_2_;
          auVar35._3_12_ = SUB1512(auVar63 << 0x20,3);
          auVar102._0_2_ = auVar100._0_2_ & 0xff;
          auVar102._2_13_ = auVar35._2_13_;
          auVar102[0xf] = 0;
          *(undefined1 (*) [16])(param_3[1] + lVar88 * 2) = auVar96;
          *(undefined1 (*) [16])((long)*param_3 + lVar88 * 2) = auVar102;
          lVar88 = lVar88 + 0x10;
        } while (uVar92 < uVar93);
        if (uVar90 == uVar94) {
          return;
        }
      }
      lVar88 = 0;
      do {
        *(ushort *)((long)*param_3 + lVar88 * 2 + (long)(int)uVar94 * 2) =
             (ushort)(*(char *)((long)*param_1 + lVar88 + (int)uVar94) != '\0');
        lVar88 = lVar88 + 1;
      } while ((int)(uVar94 + (int)lVar88) < (int)uVar90);
      return;
    }
  }
  else if (sVar3 < 3) {
    if ((sVar3 == 1) && (0 < (int)uVar90)) {
      uVar93 = uVar90 >> 4;
      uVar94 = uVar93 << 4;
      if ((param_1 < param_3 + 1 && param_3 < param_1 + 1 || uVar90 < 0x10) || (uVar93 == 0)) {
        uVar94 = 0;
      }
      else {
        lVar88 = 0;
        uVar92 = 0;
        do {
          pcVar1 = (char *)((long)*param_1 + lVar88);
          cVar39 = pcVar1[1];
          cVar40 = pcVar1[2];
          cVar41 = pcVar1[3];
          cVar42 = pcVar1[4];
          cVar43 = pcVar1[5];
          cVar44 = pcVar1[6];
          cVar45 = pcVar1[7];
          cVar46 = pcVar1[8];
          cVar47 = pcVar1[9];
          cVar48 = pcVar1[10];
          cVar49 = pcVar1[0xb];
          cVar50 = pcVar1[0xc];
          cVar51 = pcVar1[0xd];
          cVar52 = pcVar1[0xe];
          cVar53 = pcVar1[0xf];
          uVar92 = uVar92 + 1;
          pbVar2 = (byte *)((long)*param_3 + lVar88);
          *pbVar2 = ~-(*pcVar1 == '\0') & 1;
          pbVar2[1] = ~-(cVar39 == '\0') & 1;
          pbVar2[2] = ~-(cVar40 == '\0') & 1;
          pbVar2[3] = ~-(cVar41 == '\0') & 1;
          pbVar2[4] = ~-(cVar42 == '\0') & 1;
          pbVar2[5] = ~-(cVar43 == '\0') & 1;
          pbVar2[6] = ~-(cVar44 == '\0') & 1;
          pbVar2[7] = ~-(cVar45 == '\0') & 1;
          pbVar2[8] = ~-(cVar46 == '\0') & 1;
          pbVar2[9] = ~-(cVar47 == '\0') & 1;
          pbVar2[10] = ~-(cVar48 == '\0') & 1;
          pbVar2[0xb] = ~-(cVar49 == '\0') & 1;
          pbVar2[0xc] = ~-(cVar50 == '\0') & 1;
          pbVar2[0xd] = ~-(cVar51 == '\0') & 1;
          pbVar2[0xe] = ~-(cVar52 == '\0') & 1;
          pbVar2[0xf] = ~-(cVar53 == '\0') & 1;
          lVar88 = lVar88 + 0x10;
        } while (uVar92 < uVar93);
        if (uVar90 == uVar94) {
          return;
        }
      }
      lVar88 = 0;
      do {
        *(bool *)((long)*param_3 + lVar88 + (int)uVar94) =
             *(char *)((long)*param_1 + lVar88 + (int)uVar94) != '\0';
        lVar88 = lVar88 + 1;
      } while ((int)(uVar94 + (int)lVar88) < (int)uVar90);
      return;
    }
  }
  else if (sVar3 == 4) {
    if (0 < (int)uVar90) {
      uVar94 = (uint)(param_4 >> 4);
      uVar93 = uVar94 << 4;
      if ((param_1 < (undefined1 (*) [16])((long)*param_3 + (long)(int)uVar90 * 4) &&
           param_3 < (undefined1 (*) [16])((long)*param_1 + (long)(int)uVar90) || uVar90 < 0x10) ||
         (uVar93 == 0)) {
        uVar93 = 0;
      }
      else {
        lVar88 = 0;
        uVar92 = 0;
        do {
          pcVar1 = (char *)((long)*param_1 + lVar88);
          uVar92 = uVar92 + 1;
          auVar97[0] = -(*pcVar1 == '\0');
          auVar97[1] = -(pcVar1[1] == '\0');
          auVar97[2] = -(pcVar1[2] == '\0');
          auVar97[3] = -(pcVar1[3] == '\0');
          auVar97[4] = -(pcVar1[4] == '\0');
          auVar97[5] = -(pcVar1[5] == '\0');
          auVar97[6] = -(pcVar1[6] == '\0');
          auVar97[7] = -(pcVar1[7] == '\0');
          auVar97[8] = -(pcVar1[8] == '\0');
          auVar97[9] = -(pcVar1[9] == '\0');
          auVar97[10] = -(pcVar1[10] == '\0');
          auVar97[0xb] = -(pcVar1[0xb] == '\0');
          auVar97[0xc] = -(pcVar1[0xc] == '\0');
          auVar97[0xd] = -(pcVar1[0xd] == '\0');
          auVar97[0xe] = -(pcVar1[0xe] == '\0');
          auVar97[0xf] = -(pcVar1[0xf] == '\0');
          auVar100 = ~auVar97 & auVar87;
          uVar95 = CONCAT13(0,CONCAT12(auVar100[9],(ushort)auVar100[8]));
          auVar7[0xd] = 0;
          auVar7._0_13_ = auVar100._0_13_;
          auVar7[0xe] = auVar100[7];
          auVar11[0xc] = auVar100[6];
          auVar11._0_12_ = auVar100._0_12_;
          auVar11._13_2_ = auVar7._13_2_;
          auVar14[0xb] = 0;
          auVar14._0_11_ = auVar100._0_11_;
          auVar14._12_3_ = auVar11._12_3_;
          auVar18[10] = auVar100[5];
          auVar18._0_10_ = auVar100._0_10_;
          auVar18._11_4_ = auVar14._11_4_;
          auVar27[9] = 0;
          auVar27._0_9_ = auVar100._0_9_;
          auVar27._10_5_ = auVar18._10_5_;
          auVar33[8] = auVar100[4];
          auVar33._0_8_ = auVar100._0_8_;
          auVar33._9_6_ = auVar27._9_6_;
          auVar64._7_8_ = 0;
          auVar64._0_7_ = auVar33._8_7_;
          Var55 = CONCAT81(SUB158(auVar64 << 0x40,7),auVar100[3]);
          auVar65._9_6_ = 0;
          auVar65._0_9_ = Var55;
          auVar66._1_10_ = SUB1510(auVar65 << 0x30,5);
          auVar66[0] = auVar100[2];
          auVar67._11_4_ = 0;
          auVar67._0_11_ = auVar66;
          auVar36[2] = auVar100[1];
          auVar36._0_2_ = auVar100._0_2_;
          auVar36._3_12_ = SUB1512(auVar67 << 0x20,3);
          auVar38._2_13_ = auVar36._2_13_;
          auVar38._0_2_ = auVar100._0_2_ & 0xff;
          auVar103._2_2_ = 0;
          auVar103._0_2_ = auVar33._8_2_;
          auVar103._4_2_ = auVar18._10_2_;
          auVar103._6_2_ = 0;
          auVar103._8_2_ = auVar11._12_2_;
          auVar103._10_2_ = 0;
          auVar103[0xc] = auVar100[7];
          auVar103._13_3_ = 0;
          *(undefined1 (*) [16])(param_3[1] + lVar88 * 4) = auVar103;
          auVar8._10_2_ = 0;
          auVar8._0_10_ = auVar38._0_10_;
          auVar8._12_2_ = (short)Var55;
          auVar68._2_4_ = auVar8._10_4_;
          auVar68._0_2_ = auVar66._0_2_;
          auVar68._6_8_ = 0;
          auVar19._4_2_ = auVar36._2_2_;
          auVar19._0_4_ = auVar38._0_4_;
          auVar19._6_8_ = SUB148(auVar68 << 0x40,6);
          auVar107._0_4_ = auVar38._0_4_ & 0xffff;
          auVar107._4_10_ = auVar19._4_10_;
          auVar107._14_2_ = 0;
          auVar28[0xc] = auVar100[0xb];
          auVar28._0_12_ = ZEXT112(auVar100[0xc]) << 0x40;
          auVar29._10_3_ = auVar28._10_3_;
          auVar29._0_10_ = (unkuint10)auVar100[10] << 0x40;
          auVar69._5_8_ = 0;
          auVar69._0_5_ = auVar29._8_5_;
          auVar30[4] = auVar100[9];
          auVar30._0_4_ = uVar95;
          auVar30[5] = 0;
          auVar30._6_7_ = SUB137(auVar69 << 0x40,6);
          auVar104._0_4_ = uVar95 & 0xffff;
          auVar104._4_9_ = auVar30._4_9_;
          auVar104._13_3_ = 0;
          *(undefined1 (*) [16])((long)*param_3 + lVar88 * 4) = auVar107;
          auVar98._1_3_ = 0;
          auVar98[0] = auVar100[0xc];
          auVar98[4] = auVar100[0xd];
          auVar98._5_3_ = 0;
          auVar98[8] = auVar100[0xe];
          auVar98._9_3_ = 0;
          auVar98[0xc] = auVar100[0xf];
          auVar98._13_3_ = 0;
          *(undefined1 (*) [16])(param_3[2] + lVar88 * 4) = auVar104;
          *(undefined1 (*) [16])(param_3[3] + lVar88 * 4) = auVar98;
          lVar88 = lVar88 + 0x10;
        } while (uVar92 < (uVar94 & 0xfffffff));
        if (uVar90 == uVar93) {
          return;
        }
      }
      lVar88 = 0;
      do {
        *(uint *)((long)*param_3 + lVar88 * 4 + (long)(int)uVar93 * 4) =
             (uint)(*(char *)((long)*param_1 + lVar88 + (int)uVar93) != '\0');
        lVar88 = lVar88 + 1;
      } while ((int)(uVar93 + (int)lVar88) < (int)uVar90);
      return;
    }
  }
  else if ((sVar3 == 8) && (0 < (int)uVar90)) {
    uVar93 = uVar90 >> 4;
    uVar94 = uVar93 * 0x10;
    if ((param_1 < (undefined1 (*) [16])((long)*param_3 + (long)(int)uVar90 * 8) &&
         param_3 < (undefined1 (*) [16])((long)*param_1 + (long)(int)uVar90) || uVar90 < 0x10) ||
       (uVar93 == 0)) {
      uVar94 = 0;
    }
    else {
      uVar92 = 0;
      pauVar89 = param_3;
      pauVar91 = param_1;
      do {
        pvVar71 = *pauVar91;
        pvVar72 = *pauVar91;
        pvVar73 = *pauVar91;
        pvVar74 = *pauVar91;
        pvVar75 = *pauVar91;
        pvVar76 = *pauVar91;
        pvVar77 = *pauVar91;
        pvVar78 = *pauVar91;
        pvVar79 = *pauVar91;
        pvVar80 = *pauVar91;
        pvVar81 = *pauVar91;
        pvVar82 = *pauVar91;
        pvVar83 = *pauVar91;
        pvVar84 = *pauVar91;
        pvVar85 = *pauVar91;
        pvVar86 = *pauVar91;
        uVar92 = uVar92 + 1;
        pauVar91 = pauVar91 + 1;
        auVar99[0] = -(*(char *)pvVar71 == '\0');
        auVar99[1] = -(*(char *)((long)pvVar72 + 1) == '\0');
        auVar99[2] = -(*(char *)((long)pvVar73 + 2) == '\0');
        auVar99[3] = -(*(char *)((long)pvVar74 + 3) == '\0');
        auVar99[4] = -(*(char *)((long)pvVar75 + 4) == '\0');
        auVar99[5] = -(*(char *)((long)pvVar76 + 5) == '\0');
        auVar99[6] = -(*(char *)((long)pvVar77 + 6) == '\0');
        auVar99[7] = -(*(char *)((long)pvVar78 + 7) == '\0');
        auVar99[8] = -(*(char *)((long)pvVar79 + 8) == '\0');
        auVar99[9] = -(*(char *)((long)pvVar80 + 9) == '\0');
        auVar99[10] = -(*(char *)((long)pvVar81 + 10) == '\0');
        auVar99[0xb] = -(*(char *)((long)pvVar82 + 0xb) == '\0');
        auVar99[0xc] = -(*(char *)((long)pvVar83 + 0xc) == '\0');
        auVar99[0xd] = -(*(char *)((long)pvVar84 + 0xd) == '\0');
        auVar99[0xe] = -(*(char *)((long)pvVar85 + 0xe) == '\0');
        auVar99[0xf] = -(*(char *)((long)pvVar86 + 0xf) == '\0');
        auVar100 = ~auVar99 & auVar87;
        uVar95 = CONCAT13(0,CONCAT12(auVar100[9],(ushort)auVar100[8]));
        auVar4[0xd] = 0;
        auVar4._0_13_ = auVar100._0_13_;
        auVar4[0xe] = auVar100[7];
        auVar9[0xc] = auVar100[6];
        auVar9._0_12_ = auVar100._0_12_;
        auVar9._13_2_ = auVar4._13_2_;
        auVar12[0xb] = 0;
        auVar12._0_11_ = auVar100._0_11_;
        auVar12._12_3_ = auVar9._12_3_;
        auVar15[10] = auVar100[5];
        auVar15._0_10_ = auVar100._0_10_;
        auVar15._11_4_ = auVar12._11_4_;
        auVar20[9] = 0;
        auVar20._0_9_ = auVar100._0_9_;
        auVar20._10_5_ = auVar15._10_5_;
        auVar31[8] = auVar100[4];
        auVar31._0_8_ = auVar100._0_8_;
        auVar31._9_6_ = auVar20._9_6_;
        auVar54._7_8_ = 0;
        auVar54._0_7_ = auVar31._8_7_;
        Var55 = CONCAT81(SUB158(auVar54 << 0x40,7),auVar100[3]);
        auVar56._9_6_ = 0;
        auVar56._0_9_ = Var55;
        auVar57._1_10_ = SUB1510(auVar56 << 0x30,5);
        auVar57[0] = auVar100[2];
        auVar58._11_4_ = 0;
        auVar58._0_11_ = auVar57;
        auVar34[2] = auVar100[1];
        auVar34._0_2_ = auVar100._0_2_;
        auVar34._3_12_ = SUB1512(auVar58 << 0x20,3);
        auVar37._2_13_ = auVar34._2_13_;
        auVar37._0_2_ = auVar100._0_2_ & 0xff;
        uVar112 = (undefined2)Var55;
        auVar5._10_2_ = 0;
        auVar5._0_10_ = auVar37._0_10_;
        auVar5._12_2_ = uVar112;
        uVar70 = CONCAT42(auVar5._10_4_,auVar57._0_2_);
        auVar59._6_8_ = 0;
        auVar59._0_6_ = uVar70;
        auVar16._4_2_ = auVar34._2_2_;
        auVar16._0_4_ = auVar37._0_4_;
        auVar16._6_8_ = SUB148(auVar59 << 0x40,6);
        auVar21._4_10_ = auVar16._4_10_;
        auVar21._0_4_ = auVar37._0_4_ & 0xffff;
        auVar22[0xc] = auVar100[0xb];
        auVar22._0_12_ = ZEXT112(auVar100[0xc]) << 0x40;
        auVar23._10_3_ = auVar22._10_3_;
        auVar23._0_10_ = (unkuint10)auVar100[10] << 0x40;
        auVar60._5_8_ = 0;
        auVar60._0_5_ = auVar23._8_5_;
        auVar24[4] = auVar100[9];
        auVar24._0_4_ = uVar95;
        auVar24[5] = 0;
        auVar24._6_7_ = SUB137(auVar60 << 0x40,6);
        auVar25._4_9_ = auVar24._4_9_;
        auVar25._0_4_ = uVar95 & 0xffff;
        auVar110._0_8_ = (ulong)uVar70 & 0xffffffff;
        auVar110._8_2_ = uVar112;
        auVar110._10_6_ = 0;
        pauVar89[1] = auVar110;
        auVar108._2_6_ = 0;
        auVar108._0_2_ = auVar9._12_2_;
        auVar108[8] = auVar100[7];
        auVar108._9_7_ = 0;
        pauVar89[3] = auVar108;
        auVar105._0_8_ = (ulong)auVar23._8_5_ & 0xffffffff;
        auVar105[8] = auVar100[0xb];
        auVar105._9_7_ = 0;
        pauVar89[5] = auVar105;
        auVar111._0_8_ = (ulong)CONCAT24(auVar15._10_2_,(uint)auVar31._8_2_) & 0xffffffff;
        auVar111._8_2_ = auVar15._10_2_;
        auVar111._10_6_ = 0;
        auVar113._0_8_ = auVar21._0_8_ & 0xffffffff;
        auVar113._8_4_ = auVar16._4_4_;
        auVar113._12_4_ = 0;
        auVar109._0_8_ = auVar25._0_8_ & 0xffffffff;
        auVar109._8_4_ = auVar24._4_4_;
        auVar109._12_4_ = 0;
        auVar106._0_8_ = (ulong)CONCAT14(auVar100[0xd],(uint)auVar100[0xc]) & 0xffffffff;
        auVar106[8] = auVar100[0xd];
        auVar106._9_7_ = 0;
        *pauVar89 = auVar113;
        auVar101._1_7_ = 0;
        auVar101[0] = auVar100[0xe];
        auVar101[8] = auVar100[0xf];
        auVar101._9_7_ = 0;
        pauVar89[2] = auVar111;
        pauVar89[4] = auVar109;
        pauVar89[6] = auVar106;
        pauVar89[7] = auVar101;
        pauVar89 = pauVar89 + 8;
      } while (uVar92 < uVar93);
      if (uVar90 == uVar94) {
        return;
      }
    }
    lVar88 = 0;
    do {
      *(ulong *)((long)*param_3 + lVar88 * 8 + (long)(int)uVar94 * 8) =
           (ulong)(*(char *)((long)*param_1 + lVar88 + (int)uVar94) != '\0');
      lVar88 = lVar88 + 1;
    } while ((int)(uVar94 + (int)lVar88) < (int)uVar90);
    return;
  }
                    /* WARNING: Read-only address (ram,0x01446140) is written */
  return;
}

