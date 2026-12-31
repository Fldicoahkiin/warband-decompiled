// FUN_012c10a0  Linux 0x12c10a0

ulong FUN_012c10a0(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar33;
  float fVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  
  fVar1 = param_3[0xc];
  fVar2 = param_3[0xd];
  fVar3 = param_3[0xe];
  fVar4 = param_3[4];
  fVar5 = param_3[5];
  fVar6 = param_3[6];
  fVar7 = param_3[8];
  fVar8 = param_3[9];
  fVar9 = param_3[10];
  fVar10 = *param_3;
  fVar11 = param_3[1];
  fVar12 = param_3[2];
  fVar38 = fVar1 - fVar10;
  fVar39 = fVar2 - fVar11;
  fVar40 = fVar3 - fVar12;
  fVar41 = param_3[0xf] - param_3[3];
  fVar27 = param_3[7] - param_3[3];
  fVar35 = (fVar2 - fVar5) * (fVar7 - fVar4) - (fVar8 - fVar5) * (fVar1 - fVar4);
  fVar36 = (fVar3 - fVar6) * (fVar8 - fVar5) - (fVar9 - fVar6) * (fVar2 - fVar5);
  fVar37 = (fVar1 - fVar4) * (fVar9 - fVar6) - (fVar7 - fVar4) * (fVar3 - fVar6);
  fVar13 = *param_2;
  fVar14 = param_2[1];
  fVar15 = param_2[2];
  fVar28 = (fVar2 - fVar8) * (fVar10 - fVar7) - (fVar11 - fVar8) * (fVar1 - fVar7);
  fVar33 = (fVar3 - fVar9) * (fVar11 - fVar8) - (fVar12 - fVar9) * (fVar2 - fVar8);
  fVar34 = (fVar1 - fVar7) * (fVar12 - fVar9) - (fVar10 - fVar7) * (fVar3 - fVar9);
  auVar21._0_4_ = fVar39 * (fVar4 - fVar10) - (fVar5 - fVar11) * fVar38;
  auVar21._4_4_ = fVar40 * (fVar5 - fVar11) - (fVar6 - fVar12) * fVar39;
  auVar21._8_4_ = fVar38 * (fVar6 - fVar12) - (fVar4 - fVar10) * fVar40;
  fVar23 = fVar41 * fVar27 - fVar27 * fVar41;
  fVar27 = param_1 * (fVar13 - fVar1);
  fVar41 = param_1 * (fVar14 - fVar2);
  param_1 = param_1 * (fVar15 - fVar3);
  auVar43._4_4_ = fVar33;
  auVar43._0_4_ = fVar36;
  auVar43._8_8_ = auVar21._4_8_;
  fVar24 = fVar27 * fVar36 + fVar37 * fVar41 + fVar35 * param_1;
  fVar25 = fVar27 * fVar33 + fVar34 * fVar41 + fVar28 * param_1;
  fVar26 = fVar27 * auVar21._4_4_ + auVar21._8_4_ * fVar41 + auVar21._0_4_ * param_1;
  auVar29._0_4_ = fVar37 * fVar37 + fVar36 * fVar36 + fVar35 * fVar35;
  auVar29._4_4_ = fVar34 * fVar34 + fVar33 * fVar33 + fVar28 * fVar28;
  auVar29._8_4_ =
       auVar21._8_4_ * auVar21._8_4_ + auVar21._4_4_ * auVar21._4_4_ + auVar21._0_4_ * auVar21._0_4_
  ;
  auVar29._12_4_ = fVar23 * fVar23 + auVar21._8_4_ * auVar21._8_4_ + fVar23 * fVar23;
  auVar30 = maxps(auVar29,(undefined1  [16])g_vectorfConstants._560_16_);
  auVar44 = rcpps(auVar43,auVar30);
  fVar28 = (float)(-(uint)(auVar29._0_4_ == 0.0) & 0x7f7fffee |
                  ~-(uint)(auVar29._0_4_ == 0.0) &
                  (uint)(ABS(fVar24) * fVar24 *
                        ((float)0x40000000 - auVar30._0_4_ * auVar44._0_4_) * auVar44._0_4_));
  fVar33 = (float)(-(uint)(auVar29._4_4_ == 0.0) & 0x7f7fffee |
                  ~-(uint)(auVar29._4_4_ == 0.0) &
                  (uint)(ABS(fVar25) * fVar25 *
                        ((float)0x40000000 - auVar30._4_4_ * auVar44._4_4_) * auVar44._4_4_));
  fVar34 = (float)(-(uint)(auVar29._8_4_ == 0.0) & 0x7f7fffee |
                  ~-(uint)(auVar29._8_4_ == 0.0) &
                  (uint)(ABS(fVar26) * fVar26 *
                        ((float)0x40000000 - auVar30._8_4_ * auVar44._8_4_) * auVar44._8_4_));
  auVar22._4_4_ = fVar33;
  auVar22._0_4_ = fVar33;
  auVar22._8_4_ = fVar33;
  auVar22._12_4_ = fVar33;
  auVar31._4_4_ = fVar28;
  auVar31._0_4_ = fVar28;
  auVar31._8_4_ = fVar28;
  auVar31._12_4_ = fVar28;
  auVar44 = maxps(auVar22,auVar31);
  auVar45._4_4_ = fVar34;
  auVar45._0_4_ = fVar34;
  auVar45._8_4_ = fVar34;
  auVar45._12_4_ = fVar34;
  auVar30._4_4_ = fVar33;
  auVar30._0_4_ = fVar33;
  auVar30._8_4_ = fVar33;
  auVar30._12_4_ = fVar33;
  auVar32 = minps(auVar31,auVar30);
  auVar30 = maxps(auVar44,auVar45);
  auVar32 = minps(auVar32,auVar45);
  fVar35 = auVar30._0_4_;
  uVar17 = -(uint)(fVar35 <= fVar28);
  uVar18 = -(uint)(auVar30._4_4_ <= fVar33);
  uVar19 = -(uint)(auVar30._8_4_ <= fVar34);
  auVar44._4_4_ = uVar18;
  auVar44._0_4_ = uVar17;
  auVar44._8_4_ = uVar19;
  auVar44._12_4_ = 0;
  iVar16 = movmskps(0x1445b90,auVar44);
  uVar17 = uVar17 & auVar32._0_4_ | ~uVar17 & (uint)fVar28;
  uVar18 = uVar18 & auVar32._4_4_ | ~uVar18 & (uint)fVar33;
  auVar32._8_4_ = uVar19 & auVar32._8_4_ | ~uVar19 & (uint)fVar34;
  auVar46._4_4_ = uVar17;
  auVar46._0_4_ = uVar17;
  auVar46._8_4_ = uVar17;
  auVar46._12_4_ = uVar17;
  auVar42._4_4_ = uVar18;
  auVar42._0_4_ = uVar18;
  auVar42._8_4_ = uVar18;
  auVar42._12_4_ = uVar18;
  auVar30 = maxps(auVar42,auVar46);
  auVar32._4_4_ = auVar32._8_4_;
  auVar32._0_4_ = auVar32._8_4_;
  auVar32._12_4_ = auVar32._8_4_;
  auVar30 = maxps(auVar32,auVar30);
  if (g_vectorfConstants._560_4_ <= fVar35) {
    if (auVar30._0_4_ * 1.1 < fVar35) {
      return (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar16];
    }
    if (0.0 <= fVar25) {
      if (0.0 <= fVar26) {
        if (((fVar15 - fVar12) * (param_3[6] - fVar12) +
            (fVar14 - fVar11) * (param_3[5] - fVar11) + (fVar13 - fVar10) * (param_3[4] - fVar10)) *
            (fVar40 * (param_3[10] - fVar12) +
            fVar39 * (param_3[9] - fVar11) + fVar38 * (param_3[8] - fVar10)) -
            ((fVar15 - fVar12) * (param_3[10] - fVar12) +
            (fVar14 - fVar11) * (param_3[9] - fVar11) + (fVar13 - fVar10) * (param_3[8] - fVar10)) *
            ((param_3[6] - fVar12) * fVar40 +
            (param_3[5] - fVar11) * fVar39 + (param_3[4] - fVar10) * fVar38) < 0.0) {
          fVar26 = -1.0;
        }
        else {
          fVar25 = -1.0;
        }
      }
    }
    if (0.0 <= fVar26) {
      if (0.0 <= fVar24) {
        if (((fVar15 - fVar6) * (param_3[10] - fVar6) +
            (fVar14 - fVar5) * (param_3[9] - fVar5) + (fVar13 - fVar4) * (param_3[8] - fVar4)) *
            ((param_3[2] - fVar6) * (fVar3 - fVar6) +
            (param_3[1] - fVar5) * (fVar2 - fVar5) + (*param_3 - fVar4) * (fVar1 - fVar4)) -
            ((fVar15 - fVar6) * (param_3[2] - fVar6) +
            (fVar14 - fVar5) * (param_3[1] - fVar5) + (fVar13 - fVar4) * (*param_3 - fVar4)) *
            ((param_3[10] - fVar6) * (fVar3 - fVar6) +
            (param_3[9] - fVar5) * (fVar2 - fVar5) + (param_3[8] - fVar4) * (fVar1 - fVar4)) < 0.0)
        {
          fVar24 = -1.0;
        }
        else {
          fVar26 = -1.0;
        }
      }
    }
    if ((0.0 <= fVar24) && (0.0 <= fVar25)) {
      if (((fVar15 - fVar9) * (param_3[2] - fVar9) +
          (fVar14 - fVar8) * (param_3[1] - fVar8) + (fVar13 - fVar7) * (*param_3 - fVar7)) *
          ((fVar3 - fVar9) * (param_3[6] - fVar9) +
          (fVar2 - fVar8) * (param_3[5] - fVar8) + (fVar1 - fVar7) * (param_3[4] - fVar7)) -
          ((fVar15 - fVar9) * (param_3[6] - fVar9) +
          (fVar14 - fVar8) * (param_3[5] - fVar8) + (fVar13 - fVar7) * (param_3[4] - fVar7)) *
          ((param_3[2] - fVar9) * (fVar3 - fVar9) +
          (param_3[1] - fVar8) * (fVar2 - fVar8) + (*param_3 - fVar7) * (fVar1 - fVar7)) < 0.0) {
        fVar25 = -1.0;
      }
      else {
        fVar24 = -1.0;
      }
    }
    auVar20._4_4_ = -(uint)(0.0 < fVar25);
    auVar20._0_4_ = -(uint)(0.0 < fVar24);
    auVar20._8_4_ = -(uint)(0.0 < fVar26);
    auVar20._12_4_ = -(uint)(0.0 < fVar27 * auVar21._8_4_ + fVar23 * fVar41 + fVar23 * param_1);
    uVar17 = movmskps(4,auVar20);
    if ((uVar17 & 7) != 0) {
      return (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar17];
    }
  }
  return 0xffffffff;
}

