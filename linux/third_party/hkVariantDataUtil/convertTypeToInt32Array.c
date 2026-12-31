// hkVariantDataUtil::convertTypeToInt32Array(hkClassMember::Type, void const*, int*, int)  Linux 0x1106600

/* hkVariantDataUtil::convertTypeToInt32Array(hkClassMember::Type, void const*, int*, int) */

void hkVariantDataUtil::convertTypeToInt32Array
               (undefined4 param_1,void *param_2,void *param_3,uint param_4)

{
  short *psVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [14];
  undefined1 auVar8 [15];
  undefined1 auVar9 [14];
  undefined1 auVar10 [15];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [12];
  unkbyte10 Var27;
  undefined1 auVar28 [14];
  undefined1 auVar29 [12];
  undefined1 auVar30 [15];
  unkuint9 Var31;
  undefined1 auVar32 [15];
  undefined1 auVar33 [11];
  undefined1 auVar34 [15];
  undefined1 auVar35 [14];
  undefined1 auVar36 [13];
  long lVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined2 uVar41;
  undefined4 uVar42;
  undefined6 uVar43;
  undefined8 uVar44;
  undefined1 auVar45 [12];
  undefined1 auVar46 [12];
  undefined1 auVar47 [14];
  undefined1 auVar48 [14];
  short sVar52;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  uint uVar53;
  short sVar71;
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar70 [16];
  char cVar72;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  undefined1 auVar73 [16];
  undefined1 auVar79 [16];
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar85 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar80 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar95 [16];
  undefined1 auVar94 [16];
  undefined1 auVar93 [16];
  undefined1 auVar92 [16];
  undefined1 auVar99 [16];
  undefined1 auVar98 [16];
  undefined1 auVar97 [16];
  undefined1 auVar96 [16];
  undefined1 auVar100 [16];
  
  switch(param_1) {
  default:
    return;
  case 1:
    convertBoolToTypeArray(param_2,7,param_3);
    return;
  case 2:
    break;
  case 3:
    if ((int)param_4 < 1) {
      return;
    }
    uVar39 = param_4 >> 4;
    uVar40 = uVar39 * 0x10;
    if ((param_2 < (void *)((long)param_3 + (long)(int)param_4 * 4) &&
         param_3 < (void *)((long)(int)param_4 + (long)param_2) || param_4 < 0x10) || (uVar39 == 0))
    {
      uVar40 = 0;
    }
    else {
      lVar37 = 0;
      uVar38 = 0;
      do {
        auVar73 = *(undefined1 (*) [16])((long)param_2 + lVar37);
        uVar38 = uVar38 + 1;
        cVar72 = -(auVar73[0] < '\0');
        cVar88 = -(auVar73[8] < '\0');
        cVar89 = -(auVar73[9] < SUB161((undefined1  [16])0x0,9));
        cVar90 = -(auVar73[10] < SUB161((undefined1  [16])0x0,10));
        cVar91 = -(auVar73[0xb] < SUB161((undefined1  [16])0x0,0xb));
        auVar69._0_14_ = auVar73._0_14_;
        auVar69[0xe] = auVar73[7];
        auVar69[0xf] = -(auVar73[7] < '\0');
        auVar68._14_2_ = auVar69._14_2_;
        auVar68._0_13_ = auVar73._0_13_;
        auVar68[0xd] = -(auVar73[6] < '\0');
        auVar67._13_3_ = auVar68._13_3_;
        auVar67._0_12_ = auVar73._0_12_;
        auVar67[0xc] = auVar73[6];
        auVar66._12_4_ = auVar67._12_4_;
        auVar66._0_11_ = auVar73._0_11_;
        auVar66[0xb] = -(auVar73[5] < '\0');
        auVar65._11_5_ = auVar66._11_5_;
        auVar65._0_10_ = auVar73._0_10_;
        auVar65[10] = auVar73[5];
        auVar64._10_6_ = auVar65._10_6_;
        auVar64._0_9_ = auVar73._0_9_;
        auVar64[9] = -(auVar73[4] < '\0');
        auVar63._9_7_ = auVar64._9_7_;
        auVar63._0_8_ = auVar73._0_8_;
        auVar63[8] = auVar73[4];
        Var27 = CONCAT91(CONCAT81(auVar63._8_8_,-(auVar73[3] < '\0')),auVar73[3]);
        auVar29._2_10_ = Var27;
        auVar29[1] = -(auVar73[2] < '\0');
        auVar29[0] = auVar73[2];
        auVar28._2_12_ = auVar29;
        auVar28[1] = -(auVar73[1] < '\0');
        auVar28[0] = auVar73[1];
        auVar62._0_2_ = CONCAT11(cVar72,auVar73[0]);
        auVar62._2_14_ = auVar28;
        uVar41 = CONCAT11(cVar88,auVar73[8]);
        uVar42 = CONCAT13(cVar89,CONCAT12(auVar73[9],uVar41));
        uVar43 = CONCAT15(cVar90,CONCAT14(auVar73[10],uVar42));
        uVar44 = CONCAT17(cVar91,CONCAT16(auVar73[0xb],uVar43));
        auVar46._0_10_ =
             CONCAT19(-(auVar73[0xc] < SUB161((undefined1  [16])0x0,0xc)),
                      CONCAT18(auVar73[0xc],uVar44));
        auVar46[10] = auVar73[0xd];
        auVar46[0xb] = -(auVar73[0xd] < SUB161((undefined1  [16])0x0,0xd));
        auVar48[0xc] = auVar73[0xe];
        auVar48._0_12_ = auVar46;
        auVar48[0xd] = -(auVar73[0xe] < SUB161((undefined1  [16])0x0,0xe));
        auVar51[0xe] = auVar73[0xf];
        auVar51._0_14_ = auVar48;
        auVar51[0xf] = -(auVar73[0xf] < SUB161((undefined1  [16])0x0,0xf));
        sVar71 = (short)Var27;
        psVar1 = (short *)((long)param_3 + lVar37 * 4 + 0x10);
        *psVar1 = auVar63._8_2_;
        psVar1[1] = -(ushort)(auVar63._8_2_ < 0);
        psVar1[2] = auVar65._10_2_;
        psVar1[3] = -(ushort)(auVar65._10_2_ < SUB162((undefined1  [16])0x0,10));
        psVar1[4] = auVar67._12_2_;
        psVar1[5] = -(ushort)(auVar67._12_2_ < SUB162((undefined1  [16])0x0,0xc));
        psVar1[6] = auVar68._14_2_;
        psVar1[7] = -(ushort)(auVar68._14_2_ < SUB162((undefined1  [16])0x0,0xe));
        sVar52 = (short)((unkuint10)auVar46._0_10_ >> 0x40);
        auVar99._0_12_ = auVar62._0_12_;
        auVar99._12_2_ = sVar71;
        auVar99._14_2_ = -(ushort)(sVar71 < 0);
        auVar98._12_4_ = auVar99._12_4_;
        auVar98._0_10_ = auVar62._0_10_;
        auVar98._10_2_ = -(ushort)(auVar29._0_2_ < 0);
        auVar97._10_6_ = auVar98._10_6_;
        auVar97._0_8_ = auVar62._0_8_;
        auVar97._8_2_ = auVar29._0_2_;
        auVar96._8_8_ = auVar97._8_8_;
        auVar96._6_2_ = -(ushort)(auVar28._0_2_ < 0);
        auVar96._4_2_ = auVar28._0_2_;
        auVar96._2_2_ = -(ushort)(cVar72 < '\0');
        auVar96._0_2_ = auVar62._0_2_;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4) = auVar96;
        auVar85._12_2_ = (short)((ulong)uVar44 >> 0x30);
        auVar85._0_12_ = auVar46;
        auVar85._14_2_ = -(ushort)(cVar91 < '\0');
        auVar84._12_4_ = auVar85._12_4_;
        auVar84._10_2_ = -(ushort)(cVar90 < '\0');
        auVar84._0_10_ = auVar46._0_10_;
        auVar83._10_6_ = auVar84._10_6_;
        auVar83._8_2_ = (short)((uint6)uVar43 >> 0x20);
        auVar83._0_8_ = uVar44;
        auVar82._8_8_ = auVar83._8_8_;
        auVar82._6_2_ = -(ushort)(cVar89 < '\0');
        auVar82._0_6_ = uVar43;
        auVar81._6_10_ = auVar82._6_10_;
        auVar81._4_2_ = (short)((uint)uVar42 >> 0x10);
        auVar81._0_4_ = uVar42;
        auVar80._4_12_ = auVar81._4_12_;
        auVar80._2_2_ = -(ushort)(cVar88 < '\0');
        auVar80._0_2_ = uVar41;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4 + 0x20) = auVar80;
        psVar1 = (short *)((long)param_3 + lVar37 * 4 + 0x30);
        *psVar1 = sVar52;
        psVar1[1] = -(ushort)(sVar52 < 0);
        psVar1[2] = auVar46._10_2_;
        psVar1[3] = -(ushort)(auVar46._10_2_ < SUB162((undefined1  [16])0x0,10));
        psVar1[4] = auVar48._12_2_;
        psVar1[5] = -(ushort)(auVar48._12_2_ < SUB162((undefined1  [16])0x0,0xc));
        psVar1[6] = auVar51._14_2_;
        psVar1[7] = -(ushort)(auVar51._14_2_ < SUB162((undefined1  [16])0x0,0xe));
        lVar37 = lVar37 + 0x10;
      } while (uVar38 < uVar39);
      if (param_4 == uVar40) {
        return;
      }
    }
    lVar37 = 0;
    do {
      *(int *)((long)param_3 + lVar37 * 4 + (long)(int)uVar40 * 4) =
           (int)*(char *)((long)param_2 + lVar37 + (int)uVar40);
      lVar37 = lVar37 + 1;
    } while ((int)(uVar40 + (int)lVar37) < (int)param_4);
    return;
  case 4:
    if ((int)param_4 < 1) {
      return;
    }
    uVar39 = param_4 >> 4;
    uVar40 = uVar39 * 0x10;
    if ((param_2 < (void *)((long)param_3 + (long)(int)param_4 * 4) &&
         param_3 < (void *)((long)(int)param_4 + (long)param_2) || param_4 < 0x10) || (uVar39 == 0))
    {
      uVar40 = 0;
    }
    else {
      lVar37 = 0;
      uVar38 = 0;
      do {
        auVar73 = *(undefined1 (*) [16])((long)param_2 + lVar37);
        uVar38 = uVar38 + 1;
        uVar53 = CONCAT13(0,CONCAT12(auVar73[9],(ushort)auVar73[8]));
        auVar5[0xd] = 0;
        auVar5._0_13_ = auVar73._0_13_;
        auVar5[0xe] = auVar73[7];
        auVar6[0xc] = auVar73[6];
        auVar6._0_12_ = auVar73._0_12_;
        auVar6._13_2_ = auVar5._13_2_;
        auVar8[0xb] = 0;
        auVar8._0_11_ = auVar73._0_11_;
        auVar8._12_3_ = auVar6._12_3_;
        auVar10[10] = auVar73[5];
        auVar10._0_10_ = auVar73._0_10_;
        auVar10._11_4_ = auVar8._11_4_;
        auVar14[9] = 0;
        auVar14._0_9_ = auVar73._0_9_;
        auVar14._10_5_ = auVar10._10_5_;
        auVar15[8] = auVar73[4];
        auVar15._0_8_ = auVar73._0_8_;
        auVar15._9_6_ = auVar14._9_6_;
        auVar30._7_8_ = 0;
        auVar30._0_7_ = auVar15._8_7_;
        Var31 = CONCAT81(SUB158(auVar30 << 0x40,7),auVar73[3]);
        auVar32._9_6_ = 0;
        auVar32._0_9_ = Var31;
        auVar33._1_10_ = SUB1510(auVar32 << 0x30,5);
        auVar33[0] = auVar73[2];
        auVar34._11_4_ = 0;
        auVar34._0_11_ = auVar33;
        auVar16[2] = auVar73[1];
        auVar16._0_2_ = auVar73._0_2_;
        auVar16._3_12_ = SUB1512(auVar34 << 0x20,3);
        auVar17._2_13_ = auVar16._2_13_;
        auVar17._0_2_ = auVar73._0_2_ & 0xff;
        auVar86._2_2_ = 0;
        auVar86._0_2_ = auVar15._8_2_;
        auVar86._4_2_ = auVar10._10_2_;
        auVar86._6_2_ = 0;
        auVar86._8_2_ = auVar6._12_2_;
        auVar86._10_2_ = 0;
        auVar86[0xc] = auVar73[7];
        auVar86._13_3_ = 0;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4 + 0x10) = auVar86;
        auVar3._10_2_ = 0;
        auVar3._0_10_ = auVar17._0_10_;
        auVar3._12_2_ = (short)Var31;
        auVar35._2_4_ = auVar3._10_4_;
        auVar35._0_2_ = auVar33._0_2_;
        auVar35._6_8_ = 0;
        auVar9._4_2_ = auVar16._2_2_;
        auVar9._0_4_ = auVar17._0_4_;
        auVar9._6_8_ = SUB148(auVar35 << 0x40,6);
        auVar100._0_4_ = auVar17._0_4_ & 0xffff;
        auVar100._4_10_ = auVar9._4_10_;
        auVar100._14_2_ = 0;
        auVar11[0xc] = auVar73[0xb];
        auVar11._0_12_ = ZEXT112(auVar73[0xc]) << 0x40;
        auVar12._10_3_ = auVar11._10_3_;
        auVar12._0_10_ = (unkuint10)auVar73[10] << 0x40;
        auVar36._5_8_ = 0;
        auVar36._0_5_ = auVar12._8_5_;
        auVar13[4] = auVar73[9];
        auVar13._0_4_ = uVar53;
        auVar13[5] = 0;
        auVar13._6_7_ = SUB137(auVar36 << 0x40,6);
        auVar87._0_4_ = uVar53 & 0xffff;
        auVar87._4_9_ = auVar13._4_9_;
        auVar87._13_3_ = 0;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4) = auVar100;
        auVar70._1_3_ = 0;
        auVar70[0] = auVar73[0xc];
        auVar70[4] = auVar73[0xd];
        auVar70._5_3_ = 0;
        auVar70[8] = auVar73[0xe];
        auVar70._9_3_ = 0;
        auVar70[0xc] = auVar73[0xf];
        auVar70._13_3_ = 0;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4 + 0x20) = auVar87;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 4 + 0x30) = auVar70;
        lVar37 = lVar37 + 0x10;
      } while (uVar38 < uVar39);
      if (param_4 == uVar40) {
        return;
      }
    }
    lVar37 = 0;
    do {
      *(uint *)((long)param_3 + lVar37 * 4 + (long)(int)uVar40 * 4) =
           (uint)*(byte *)((long)param_2 + lVar37 + (int)uVar40);
      lVar37 = lVar37 + 1;
    } while ((int)(uVar40 + (int)lVar37) < (int)param_4);
    return;
  case 5:
    if ((int)param_4 < 1) {
      return;
    }
    uVar39 = param_4 >> 3;
    uVar40 = uVar39 * 8;
    if ((param_2 < (void *)((long)param_3 + (long)(int)param_4 * 4) &&
         param_3 < (void *)((long)param_2 + (long)(int)param_4 * 2) || param_4 < 9) || (uVar39 == 0)
       ) {
      uVar40 = 0;
    }
    else {
      lVar37 = 0;
      uVar38 = 0;
      do {
        psVar1 = (short *)((long)param_2 + lVar37);
        sVar52 = *psVar1;
        sVar71 = psVar1[1];
        sVar18 = psVar1[2];
        sVar19 = psVar1[3];
        sVar20 = psVar1[4];
        sVar21 = psVar1[5];
        sVar22 = psVar1[6];
        sVar23 = psVar1[7];
        uVar38 = uVar38 + 1;
        psVar1 = (short *)((long)param_3 + lVar37 * 2);
        *psVar1 = sVar52;
        psVar1[1] = -(ushort)(sVar52 < 0);
        psVar1[2] = sVar71;
        psVar1[3] = -(ushort)(sVar71 < 0);
        psVar1[4] = sVar18;
        psVar1[5] = -(ushort)(sVar18 < 0);
        psVar1[6] = sVar19;
        psVar1[7] = -(ushort)(sVar19 < 0);
        psVar1 = (short *)((long)param_3 + lVar37 * 2 + 0x10);
        *psVar1 = sVar20;
        psVar1[1] = -(ushort)(sVar20 < 0);
        psVar1[2] = sVar21;
        psVar1[3] = -(ushort)(sVar21 < SUB162((undefined1  [16])0x0,10));
        psVar1[4] = sVar22;
        psVar1[5] = -(ushort)(sVar22 < SUB162((undefined1  [16])0x0,0xc));
        psVar1[6] = sVar23;
        psVar1[7] = -(ushort)(sVar23 < SUB162((undefined1  [16])0x0,0xe));
        lVar37 = lVar37 + 0x10;
      } while (uVar38 < uVar39);
      if (param_4 == uVar40) {
        return;
      }
    }
    lVar37 = 0;
    do {
      *(int *)((long)param_3 + lVar37 * 4 + (long)(int)uVar40 * 4) =
           (int)*(short *)((long)param_2 + lVar37 * 2 + (long)(int)uVar40 * 2);
      lVar37 = lVar37 + 1;
    } while ((int)(uVar40 + (int)lVar37) < (int)param_4);
    return;
  case 6:
    if ((int)param_4 < 1) {
      return;
    }
    uVar39 = param_4 >> 3;
    uVar40 = uVar39 * 8;
    if ((param_2 < (void *)((long)param_3 + (long)(int)param_4 * 4) &&
         param_3 < (void *)((long)param_2 + (long)(int)param_4 * 2) || param_4 < 9) || (uVar39 == 0)
       ) {
      uVar40 = 0;
    }
    else {
      lVar37 = 0;
      uVar38 = 0;
      do {
        auVar73 = *(undefined1 (*) [16])((long)param_2 + lVar37);
        uVar38 = uVar38 + 1;
        auVar49._2_2_ = 0;
        auVar49._0_2_ = auVar73._8_2_;
        auVar49._4_2_ = auVar73._10_2_;
        auVar49._6_2_ = 0;
        auVar49._8_2_ = auVar73._12_2_;
        auVar49._10_2_ = 0;
        auVar49._12_2_ = auVar73._14_2_;
        auVar49._14_2_ = 0;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 2 + 0x10) = auVar49;
        auVar2._10_2_ = 0;
        auVar2._0_10_ = auVar73._0_10_;
        auVar2._12_2_ = auVar73._6_2_;
        auVar4._8_2_ = auVar73._4_2_;
        auVar4._0_8_ = auVar73._0_8_;
        auVar4._10_4_ = auVar2._10_4_;
        auVar24._6_8_ = 0;
        auVar24._0_6_ = auVar4._8_6_;
        auVar7._4_2_ = auVar73._2_2_;
        auVar7._0_4_ = auVar73._0_4_;
        auVar7._6_8_ = SUB148(auVar24 << 0x40,6);
        auVar73._0_4_ = auVar73._0_4_ & 0xffff;
        auVar73._4_10_ = auVar7._4_10_;
        auVar73._14_2_ = 0;
        *(undefined1 (*) [16])((long)param_3 + lVar37 * 2) = auVar73;
        lVar37 = lVar37 + 0x10;
      } while (uVar38 < uVar39);
      if (param_4 == uVar40) {
        return;
      }
    }
    lVar37 = 0;
    do {
      *(uint *)((long)param_3 + lVar37 * 4 + (long)(int)uVar40 * 4) =
           (uint)*(ushort *)((long)param_2 + lVar37 * 2 + (long)(int)uVar40 * 2);
      lVar37 = lVar37 + 1;
    } while ((int)(uVar40 + (int)lVar37) < (int)param_4);
    return;
  case 7:
  case 8:
    hkString::memCpy(param_3,param_2,param_4 * 4);
    return;
  case 9:
  case 10:
    convertInt64ToTypeArray(param_2,7,param_3);
    return;
  }
  if ((int)param_4 < 1) {
    return;
  }
  uVar39 = param_4 >> 4;
  uVar40 = uVar39 * 0x10;
  if ((param_2 < (void *)((long)param_3 + (long)(int)param_4 * 4) &&
       param_3 < (void *)((long)(int)param_4 + (long)param_2) || param_4 < 0x10) || (uVar39 == 0)) {
    uVar40 = 0;
  }
  else {
    lVar37 = 0;
    uVar38 = 0;
    do {
      auVar73 = *(undefined1 (*) [16])((long)param_2 + lVar37);
      uVar38 = uVar38 + 1;
      cVar72 = -(auVar73[0] < '\0');
      cVar88 = -(auVar73[8] < '\0');
      cVar89 = -(auVar73[9] < SUB161((undefined1  [16])0x0,9));
      cVar90 = -(auVar73[10] < SUB161((undefined1  [16])0x0,10));
      cVar91 = -(auVar73[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar61._0_14_ = auVar73._0_14_;
      auVar61[0xe] = auVar73[7];
      auVar61[0xf] = -(auVar73[7] < '\0');
      auVar60._14_2_ = auVar61._14_2_;
      auVar60._0_13_ = auVar73._0_13_;
      auVar60[0xd] = -(auVar73[6] < '\0');
      auVar59._13_3_ = auVar60._13_3_;
      auVar59._0_12_ = auVar73._0_12_;
      auVar59[0xc] = auVar73[6];
      auVar58._12_4_ = auVar59._12_4_;
      auVar58._0_11_ = auVar73._0_11_;
      auVar58[0xb] = -(auVar73[5] < '\0');
      auVar57._11_5_ = auVar58._11_5_;
      auVar57._0_10_ = auVar73._0_10_;
      auVar57[10] = auVar73[5];
      auVar56._10_6_ = auVar57._10_6_;
      auVar56._0_9_ = auVar73._0_9_;
      auVar56[9] = -(auVar73[4] < '\0');
      auVar55._9_7_ = auVar56._9_7_;
      auVar55._0_8_ = auVar73._0_8_;
      auVar55[8] = auVar73[4];
      Var27 = CONCAT91(CONCAT81(auVar55._8_8_,-(auVar73[3] < '\0')),auVar73[3]);
      auVar26._2_10_ = Var27;
      auVar26[1] = -(auVar73[2] < '\0');
      auVar26[0] = auVar73[2];
      auVar25._2_12_ = auVar26;
      auVar25[1] = -(auVar73[1] < '\0');
      auVar25[0] = auVar73[1];
      auVar54._0_2_ = CONCAT11(cVar72,auVar73[0]);
      auVar54._2_14_ = auVar25;
      uVar41 = CONCAT11(cVar88,auVar73[8]);
      uVar42 = CONCAT13(cVar89,CONCAT12(auVar73[9],uVar41));
      uVar43 = CONCAT15(cVar90,CONCAT14(auVar73[10],uVar42));
      uVar44 = CONCAT17(cVar91,CONCAT16(auVar73[0xb],uVar43));
      auVar45._0_10_ =
           CONCAT19(-(auVar73[0xc] < SUB161((undefined1  [16])0x0,0xc)),
                    CONCAT18(auVar73[0xc],uVar44));
      auVar45[10] = auVar73[0xd];
      auVar45[0xb] = -(auVar73[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar47[0xc] = auVar73[0xe];
      auVar47._0_12_ = auVar45;
      auVar47[0xd] = -(auVar73[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar50[0xe] = auVar73[0xf];
      auVar50._0_14_ = auVar47;
      auVar50[0xf] = -(auVar73[0xf] < SUB161((undefined1  [16])0x0,0xf));
      sVar71 = (short)Var27;
      psVar1 = (short *)((long)param_3 + lVar37 * 4 + 0x10);
      *psVar1 = auVar55._8_2_;
      psVar1[1] = -(ushort)(auVar55._8_2_ < 0);
      psVar1[2] = auVar57._10_2_;
      psVar1[3] = -(ushort)(auVar57._10_2_ < SUB162((undefined1  [16])0x0,10));
      psVar1[4] = auVar59._12_2_;
      psVar1[5] = -(ushort)(auVar59._12_2_ < SUB162((undefined1  [16])0x0,0xc));
      psVar1[6] = auVar60._14_2_;
      psVar1[7] = -(ushort)(auVar60._14_2_ < SUB162((undefined1  [16])0x0,0xe));
      sVar52 = (short)((unkuint10)auVar45._0_10_ >> 0x40);
      auVar95._0_12_ = auVar54._0_12_;
      auVar95._12_2_ = sVar71;
      auVar95._14_2_ = -(ushort)(sVar71 < 0);
      auVar94._12_4_ = auVar95._12_4_;
      auVar94._0_10_ = auVar54._0_10_;
      auVar94._10_2_ = -(ushort)(auVar26._0_2_ < 0);
      auVar93._10_6_ = auVar94._10_6_;
      auVar93._0_8_ = auVar54._0_8_;
      auVar93._8_2_ = auVar26._0_2_;
      auVar92._8_8_ = auVar93._8_8_;
      auVar92._6_2_ = -(ushort)(auVar25._0_2_ < 0);
      auVar92._4_2_ = auVar25._0_2_;
      auVar92._2_2_ = -(ushort)(cVar72 < '\0');
      auVar92._0_2_ = auVar54._0_2_;
      *(undefined1 (*) [16])((long)param_3 + lVar37 * 4) = auVar92;
      auVar79._12_2_ = (short)((ulong)uVar44 >> 0x30);
      auVar79._0_12_ = auVar45;
      auVar79._14_2_ = -(ushort)(cVar91 < '\0');
      auVar78._12_4_ = auVar79._12_4_;
      auVar78._10_2_ = -(ushort)(cVar90 < '\0');
      auVar78._0_10_ = auVar45._0_10_;
      auVar77._10_6_ = auVar78._10_6_;
      auVar77._8_2_ = (short)((uint6)uVar43 >> 0x20);
      auVar77._0_8_ = uVar44;
      auVar76._8_8_ = auVar77._8_8_;
      auVar76._6_2_ = -(ushort)(cVar89 < '\0');
      auVar76._0_6_ = uVar43;
      auVar75._6_10_ = auVar76._6_10_;
      auVar75._4_2_ = (short)((uint)uVar42 >> 0x10);
      auVar75._0_4_ = uVar42;
      auVar74._4_12_ = auVar75._4_12_;
      auVar74._2_2_ = -(ushort)(cVar88 < '\0');
      auVar74._0_2_ = uVar41;
      *(undefined1 (*) [16])((long)param_3 + lVar37 * 4 + 0x20) = auVar74;
      psVar1 = (short *)((long)param_3 + lVar37 * 4 + 0x30);
      *psVar1 = sVar52;
      psVar1[1] = -(ushort)(sVar52 < 0);
      psVar1[2] = auVar45._10_2_;
      psVar1[3] = -(ushort)(auVar45._10_2_ < SUB162((undefined1  [16])0x0,10));
      psVar1[4] = auVar47._12_2_;
      psVar1[5] = -(ushort)(auVar47._12_2_ < SUB162((undefined1  [16])0x0,0xc));
      psVar1[6] = auVar50._14_2_;
      psVar1[7] = -(ushort)(auVar50._14_2_ < SUB162((undefined1  [16])0x0,0xe));
      lVar37 = lVar37 + 0x10;
    } while (uVar38 < uVar39);
    if (param_4 == uVar40) {
      return;
    }
  }
  lVar37 = 0;
  do {
    *(int *)((long)param_3 + lVar37 * 4 + (long)(int)uVar40 * 4) =
         (int)*(char *)((long)param_2 + lVar37 + (int)uVar40);
    lVar37 = lVar37 + 1;
  } while ((int)(uVar40 + (int)lVar37) < (int)param_4);
  return;
}

