// hkVariantDataUtil::convertTypeToTypeArray(hkClassMember::Type, void const*, hkClassMember::Type, void*, int)  Linux 0x1106b00

/* hkVariantDataUtil::convertTypeToTypeArray(hkClassMember::Type, void const*, hkClassMember::Type,
   void*, int) */

void hkVariantDataUtil::convertTypeToTypeArray
               (ulong param_1,void *param_2,int param_3,void *param_4,uint param_5)

{
  undefined1 auVar1 [16];
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [16];
  short sVar7;
  short sVar8;
  undefined1 auVar9 [12];
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined8 uVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  long lVar17;
  long lVar18;
  uint uVar19;
  int *piVar20;
  undefined2 *puVar21;
  uint uVar22;
  uint uVar23;
  short *psVar24;
  undefined4 *puVar25;
  int iVar36;
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  short sVar40;
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 local_138 [264];
  
  if ((int)param_1 == param_3) {
    lVar18 = hkClassMember::getClassMemberTypeProperties();
    hkString::memCpy(param_4,param_2,(int)*(short *)(lVar18 + 0x10) * param_5);
  }
  else {
    switch(param_1 & 0xffffffff) {
    case 1:
      convertBoolToTypeArray(param_2,param_3,param_4,param_5);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      if (param_3 == 1) {
        convertTypeToBoolArray(param_1,param_2,param_4,param_5);
      }
      else {
        lVar18 = hkClassMember::getClassMemberTypeProperties();
        lVar17 = hkClassMember::getClassMemberTypeProperties(param_3);
        sVar2 = *(short *)(lVar18 + 0x10);
        sVar3 = *(short *)(lVar17 + 0x10);
        if (sVar2 == sVar3) {
          hkString::memCpy(param_4,param_2,(int)sVar2 * param_5);
        }
        else if (0 < (int)param_5) {
          do {
            uVar22 = 0x40;
            if ((int)param_5 < 0x41) {
              uVar22 = param_5;
            }
            param_5 = param_5 - uVar22;
            convertTypeToInt32Array(param_1 & 0xffffffff,param_2,local_138,uVar22);
            convertInt32ToTypeArray(local_138,param_3,param_4,uVar22);
            param_2 = (void *)((long)param_2 + (long)((int)sVar2 << 6));
            param_4 = (void *)((long)param_4 + (long)((int)sVar3 << 6));
          } while (0 < (int)param_5);
        }
      }
      break;
    case 7:
      convertInt32ToTypeArray(param_2,param_3,param_4,param_5);
      break;
    case 8:
      convertUint32ToTypeArray(param_2,param_3,param_4,param_5);
      break;
    case 9:
    case 10:
      convertInt64ToTypeArray(param_2,param_3,param_4,param_5);
      break;
    case 0xb:
      if ((param_3 == 0x20) && (0 < (int)param_5)) {
        uVar23 = param_5 >> 3;
        uVar22 = uVar23 * 8;
        if ((param_2 < (void *)((long)param_4 + (long)(int)param_5 * 2) &&
             param_4 < (void *)((long)param_2 + (long)(int)param_5 * 4) || param_5 < 8) ||
           (uVar23 == 0)) {
          uVar22 = 0;
        }
        else {
          lVar18 = 0;
          uVar19 = 0;
          do {
            auVar1 = *(undefined1 (*) [16])((long)param_2 + lVar18 * 2);
            uVar19 = uVar19 + 1;
            lVar17 = lVar18 * 2;
            sVar3 = *(short *)((long)param_2 + lVar17 + 0x12);
            sVar7 = *(short *)((long)param_2 + lVar17 + 0x16);
            sVar8 = *(short *)((long)param_2 + lVar17 + 0x1a);
            iVar36 = auVar1._4_4_ >> 0x10;
            uVar10 = CONCAT44(auVar1._8_4_ >> 0x10,iVar36);
            auVar27._0_10_ = (unkuint10)uVar10 << 0x20;
            sVar2 = auVar1._6_2_;
            auVar15._8_2_ = sVar2 >> 0xf;
            auVar15._0_8_ = uVar10;
            auVar15._10_2_ = sVar7 >> 0xf;
            auVar27._12_4_ = auVar15._8_4_;
            auVar27._10_2_ = sVar7;
            auVar13._4_2_ = sVar2;
            auVar13._0_4_ = iVar36;
            auVar13._6_6_ = auVar27._10_6_;
            sVar40 = sVar3 >> 0xf;
            auVar11._2_8_ = auVar13._4_8_;
            auVar11._0_2_ = sVar40;
            auVar11._10_6_ = 0;
            auVar26._12_4_ = 0;
            auVar26._0_12_ = SUB1612(auVar11 << 0x30,4);
            auVar26 = auVar26 << 0x20;
            auVar31._0_12_ = auVar26._0_12_;
            auVar31._12_2_ = sVar40;
            auVar31._14_2_ = sVar8 >> 0xf;
            auVar30._12_4_ = auVar31._12_4_;
            auVar30._0_10_ = auVar26._0_10_;
            auVar30._10_2_ = auVar1._10_2_ >> 0xf;
            auVar29._10_6_ = auVar30._10_6_;
            auVar29._0_8_ = auVar26._0_8_;
            auVar29._8_2_ = auVar1._2_2_ >> 0xf;
            auVar12._2_8_ = auVar29._8_8_;
            auVar12._0_2_ = sVar8;
            auVar12._10_6_ = 0;
            auVar28._12_4_ = 0;
            auVar28._0_12_ = SUB1612(auVar12 << 0x30,4);
            auVar28 = auVar28 << 0x20;
            auVar35._0_12_ = auVar28._0_12_;
            auVar35._12_2_ = sVar8;
            auVar35._14_2_ = *(undefined2 *)((long)param_2 + lVar17 + 0x1e);
            auVar34._12_4_ = auVar35._12_4_;
            auVar34._0_10_ = auVar28._0_10_;
            auVar34._10_2_ = sVar7;
            auVar33._10_6_ = auVar34._10_6_;
            auVar33._0_8_ = auVar28._0_8_;
            auVar33._8_2_ = sVar3;
            auVar32._8_8_ = auVar33._8_8_;
            auVar32._6_2_ = auVar1._14_2_;
            auVar32._4_2_ = auVar1._10_2_;
            auVar32._2_2_ = sVar2;
            auVar32._0_2_ = auVar1._2_2_;
            *(undefined1 (*) [16])((long)param_4 + lVar18) = auVar32;
            lVar18 = lVar18 + 0x10;
          } while (uVar19 < uVar23);
          if (param_5 == uVar22) {
            return;
          }
        }
        puVar25 = (undefined4 *)((long)param_2 + (long)(int)uVar22 * 4);
        puVar21 = (undefined2 *)((long)param_4 + (long)(int)uVar22 * 2);
        do {
          uVar4 = *puVar25;
          uVar22 = uVar22 + 1;
          puVar25 = puVar25 + 1;
          *puVar21 = (short)((uint)uVar4 >> 0x10);
          puVar21 = puVar21 + 1;
        } while ((int)uVar22 < (int)param_5);
      }
      break;
    case 0x20:
      if ((param_3 == 0xb) && (0 < (int)param_5)) {
        uVar23 = param_5 >> 3;
        uVar22 = uVar23 * 8;
        if ((param_2 < (void *)((long)param_4 + (long)(int)param_5 * 4) &&
             param_4 < (void *)((long)param_2 + (long)(int)param_5 * 2) || param_5 < 8) ||
           (uVar23 == 0)) {
          uVar22 = 0;
        }
        else {
          lVar18 = 0;
          uVar19 = 0;
          do {
            auVar1 = *(undefined1 (*) [16])((long)param_2 + lVar18);
            uVar19 = uVar19 + 1;
            auVar39._0_12_ = auVar1._0_12_;
            auVar39._12_2_ = auVar1._6_2_;
            auVar39._14_2_ = -(ushort)(auVar1._6_2_ < 0);
            auVar38._12_4_ = auVar39._12_4_;
            auVar38._0_10_ = auVar1._0_10_;
            auVar38._10_2_ = -(ushort)(auVar1._4_2_ < 0);
            auVar37._10_6_ = auVar38._10_6_;
            auVar37._0_8_ = auVar1._0_8_;
            auVar37._8_2_ = auVar1._4_2_;
            auVar9._2_10_ = (unkuint10)auVar37._8_8_ << 0x10;
            auVar9._0_2_ = auVar1._2_2_;
            uVar14 = CONCAT26(-(ushort)(auVar1._12_2_ < SUB162((undefined1  [16])0x0,0xc)),
                              CONCAT24(auVar1._12_2_,(uint)auVar1._10_2_));
            auVar16._8_2_ = auVar1._14_2_;
            auVar16._0_8_ = uVar14;
            auVar16._10_2_ = -(ushort)(auVar1._14_2_ < SUB162((undefined1  [16])0x0,0xe));
            auVar5._2_12_ = auVar9;
            auVar5._0_2_ = auVar1._0_2_;
            auVar6._2_4_ = (uint)auVar1._10_2_ << 0x10;
            auVar6._0_2_ = auVar1._8_2_;
            auVar6._6_4_ = (int)((ulong)uVar14 >> 0x20) << 0x10;
            auVar6._10_4_ = auVar16._8_4_ << 0x10;
            auVar6._14_2_ = 0;
            piVar20 = (int *)((long)param_4 + lVar18 * 2);
            *piVar20 = auVar5._0_4_ << 0x10;
            piVar20[1] = auVar9._0_4_ << 0x10;
            piVar20[2] = auVar37._8_4_ << 0x10;
            piVar20[3] = auVar38._12_4_ << 0x10;
            *(undefined1 (*) [16])((long)param_4 + lVar18 * 2 + 0x10) = auVar6 << 0x10;
            lVar18 = lVar18 + 0x10;
          } while (uVar19 < uVar23);
          if (param_5 == uVar22) {
            return;
          }
        }
        psVar24 = (short *)((long)param_2 + (long)(int)uVar22 * 2);
        piVar20 = (int *)((long)param_4 + (long)(int)uVar22 * 4);
        do {
          sVar2 = *psVar24;
          uVar22 = uVar22 + 1;
          psVar24 = psVar24 + 1;
          *piVar20 = (int)sVar2 << 0x10;
          piVar20 = piVar20 + 1;
        } while ((int)uVar22 < (int)param_5);
      }
    }
  }
  return;
}

