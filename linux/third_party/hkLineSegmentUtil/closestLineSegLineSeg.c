// hkLineSegmentUtil::closestLineSegLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestLineSegLineSegResult&)  Linux 0x1387dc0

/* hkLineSegmentUtil::closestLineSegLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkLineSegmentUtil::ClosestLineSegLineSegResult&) */

uint hkLineSegmentUtil::closestLineSegLineSeg
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               ClosestLineSegLineSegResult *param_5)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  float fVar11;
  float fVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 in_XMM11 [16];
  undefined1 auVar31 [16];
  
  fVar13 = *(float *)param_2;
  fVar14 = *(float *)(param_2 + 4);
  fVar15 = *(float *)(param_2 + 8);
  fVar8 = *(float *)param_4;
  fVar11 = *(float *)(param_4 + 4);
  fVar12 = *(float *)(param_4 + 8);
  fVar4 = fVar13 * fVar8;
  fVar6 = fVar14 * fVar11;
  fVar7 = fVar15 * fVar12;
  auVar9._0_4_ = fVar7 + fVar6 + fVar4;
  auVar9._4_4_ = fVar7 + fVar6 + fVar4;
  auVar9._8_4_ = fVar7 + fVar6 + fVar4;
  auVar9._12_4_ = fVar7 + fVar6 + fVar4;
  fVar6 = fVar13 * (*(float *)param_3 - *(float *)param_1);
  fVar23 = fVar14 * (*(float *)(param_3 + 4) - *(float *)(param_1 + 4));
  fVar25 = fVar15 * (*(float *)(param_3 + 8) - *(float *)(param_1 + 8));
  fVar4 = (*(float *)param_3 - *(float *)param_1) * fVar8;
  fVar7 = (*(float *)(param_3 + 4) - *(float *)(param_1 + 4)) * fVar11;
  fVar18 = (*(float *)(param_3 + 8) - *(float *)(param_1 + 8)) * fVar12;
  fVar13 = fVar13 * fVar13;
  fVar14 = fVar14 * fVar14;
  fVar15 = fVar15 * fVar15;
  fVar8 = fVar8 * fVar8;
  fVar11 = fVar11 * fVar11;
  fVar12 = fVar12 * fVar12;
  fVar22 = fVar25 + fVar23 + fVar6;
  fVar24 = fVar25 + fVar23 + fVar6;
  fVar26 = fVar25 + fVar23 + fVar6;
  fVar25 = fVar25 + fVar23 + fVar6;
  fVar6 = fVar18 + fVar7 + fVar4;
  fVar23 = fVar18 + fVar7 + fVar4;
  fVar19 = fVar18 + fVar7 + fVar4;
  fVar18 = fVar18 + fVar7 + fVar4;
  fVar28 = fVar15 + fVar14 + fVar13;
  fVar29 = fVar15 + fVar14 + fVar13;
  fVar30 = fVar15 + fVar14 + fVar13;
  fVar15 = fVar15 + fVar14 + fVar13;
  fVar4 = fVar12 + fVar11 + fVar8;
  fVar7 = fVar12 + fVar11 + fVar8;
  fVar27 = fVar12 + fVar11 + fVar8;
  fVar12 = fVar12 + fVar11 + fVar8;
  fVar13 = fVar28 * fVar4 - auVar9._0_4_ * auVar9._0_4_;
  fVar8 = fVar22 * fVar4 - fVar6 * auVar9._0_4_;
  fVar14 = ABS(fVar13);
  auVar5._0_8_ = CONCAT44(fVar29 * fVar7 - auVar9._4_4_ * auVar9._4_4_,fVar13) & 0x7fffffff7fffffff;
  auVar5._8_4_ = ABS(fVar30 * fVar27 - auVar9._8_4_ * auVar9._8_4_);
  auVar5._12_4_ = ABS(fVar15 * fVar12 - auVar9._12_4_ * auVar9._12_4_);
  if (fVar8 * fVar14 < fVar14 * fVar14) {
    fVar13 = 0.0;
    fVar11 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    uVar3 = 2;
    if (fVar8 <= 0.0) goto LAB_01387eb8;
    if (fVar14 <= (auVar9._0_4_ * auVar9._0_4_ + fVar28 * fVar4) * 9.536743e-07) goto LAB_01387eaf;
    auVar31 = rcpps(in_XMM11,auVar5);
    auVar10._0_4_ = fVar14 * auVar31._0_4_;
    auVar10._4_4_ = (float)(auVar5._0_8_ >> 0x20) * auVar31._4_4_;
    auVar10._8_4_ = auVar5._8_4_ * auVar31._8_4_;
    auVar10._12_4_ = auVar5._12_4_ * auVar31._12_4_;
    uVar3 = 0;
    fVar13 = ((float)0x40000000 - auVar10._0_4_) * auVar31._0_4_ * fVar8;
    fVar11 = ((float)0x40000000 - auVar10._4_4_) * auVar31._4_4_ *
             (fVar24 * fVar7 - fVar23 * auVar9._4_4_);
    fVar16 = ((float)0x40000000 - auVar10._8_4_) * auVar31._8_4_ *
             (fVar26 * fVar27 - fVar19 * auVar9._8_4_);
    fVar17 = ((float)0x40000000 - auVar10._12_4_) * auVar31._12_4_ *
             (fVar25 * fVar12 - fVar18 * auVar9._12_4_);
    fVar6 = fVar13 * auVar9._0_4_ - fVar6;
    if (fVar6 < fVar4) goto LAB_01387fd0;
LAB_01387eca:
    uVar3 = 5;
    fVar14 = (float)0x3f800000;
    fVar8 = (float)0x3f800000;
    fVar20 = (float)0x3f800000;
    fVar21 = (float)0x3f800000;
    uVar2 = 4;
    fVar13 = auVar9._0_4_ * (float)0x3f800000;
    fVar11 = auVar9._4_4_ * (float)0x3f800000;
    fVar12 = auVar9._8_4_ * (float)0x3f800000;
    fVar4 = auVar9._12_4_ * (float)0x3f800000;
  }
  else {
LAB_01387eaf:
    fVar13 = (float)0x3f800000;
    fVar11 = (float)0x3f800000;
    fVar16 = (float)0x3f800000;
    fVar17 = (float)0x3f800000;
    uVar3 = 1;
LAB_01387eb8:
    fVar6 = fVar13 * auVar9._0_4_ - fVar6;
    auVar10 = auVar5;
    if (fVar4 <= fVar6) goto LAB_01387eca;
LAB_01387fd0:
    fVar14 = 0.0;
    fVar8 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    if (0.0 < fVar6) {
      auVar31._4_4_ = fVar7;
      auVar31._0_4_ = fVar4;
      auVar31._8_4_ = fVar27;
      auVar31._12_4_ = fVar12;
      auVar5 = rcpps(auVar9,auVar31);
      fVar14 = ((float)0x40000000 - fVar4 * auVar5._0_4_) * auVar5._0_4_ * fVar6;
      fVar8 = ((float)0x40000000 - fVar7 * auVar5._4_4_) * auVar5._4_4_ *
              (fVar11 * auVar9._4_4_ - fVar23);
      fVar20 = ((float)0x40000000 - fVar27 * auVar5._8_4_) * auVar5._8_4_ *
               (fVar16 * auVar9._8_4_ - fVar19);
      fVar21 = ((float)0x40000000 - fVar12 * auVar5._12_4_) * auVar5._12_4_ *
               (fVar17 * auVar9._12_4_ - fVar18);
      goto LAB_01387f15;
    }
    fVar13 = auVar9._0_4_ * 0.0;
    fVar11 = auVar9._4_4_ * 0.0;
    fVar12 = auVar9._8_4_ * 0.0;
    fVar4 = auVar9._12_4_ * 0.0;
    uVar2 = 8;
    uVar3 = 9;
  }
  fVar13 = fVar13 + fVar22;
  if (fVar13 <= 0.0) {
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    uVar3 = uVar2 | 2;
  }
  else if (fVar28 <= fVar13) {
    fVar13 = (float)0x3f800000;
    fVar11 = (float)0x3f800000;
    fVar16 = (float)0x3f800000;
    fVar17 = (float)0x3f800000;
  }
  else {
    auVar1._4_4_ = fVar29;
    auVar1._0_4_ = fVar28;
    auVar1._8_4_ = fVar30;
    auVar1._12_4_ = fVar15;
    auVar9 = rcpps(auVar10,auVar1);
    fVar13 = ((float)0x40000000 - fVar28 * auVar9._0_4_) * auVar9._0_4_ * fVar13;
    fVar11 = ((float)0x40000000 - fVar29 * auVar9._4_4_) * auVar9._4_4_ * (fVar11 + fVar24);
    fVar16 = ((float)0x40000000 - fVar30 * auVar9._8_4_) * auVar9._8_4_ * (fVar12 + fVar26);
    fVar17 = ((float)0x40000000 - fVar15 * auVar9._12_4_) * auVar9._12_4_ * (fVar4 + fVar25);
    uVar3 = uVar2;
  }
LAB_01387f15:
  *(float *)(param_5 + 0x30) = fVar13;
  *(float *)(param_5 + 0x34) = fVar11;
  *(float *)(param_5 + 0x38) = fVar16;
  *(float *)(param_5 + 0x3c) = fVar17;
  *(float *)(param_5 + 0x40) = fVar14;
  *(float *)(param_5 + 0x44) = fVar8;
  *(float *)(param_5 + 0x48) = fVar20;
  *(float *)(param_5 + 0x4c) = fVar21;
  fVar15 = *(float *)param_4;
  fVar12 = *(float *)(param_4 + 4);
  fVar4 = *(float *)(param_4 + 8);
  fVar6 = *(float *)(param_4 + 0xc);
  fVar18 = fVar13 * *(float *)param_2 + *(float *)param_1;
  fVar19 = fVar11 * *(float *)(param_2 + 4) + *(float *)(param_1 + 4);
  fVar22 = fVar16 * *(float *)(param_2 + 8) + *(float *)(param_1 + 8);
  fVar24 = fVar17 * *(float *)(param_2 + 0xc) + *(float *)(param_1 + 0xc);
  fVar13 = *(float *)param_3;
  fVar11 = *(float *)(param_3 + 4);
  fVar7 = *(float *)(param_3 + 8);
  fVar23 = *(float *)(param_3 + 0xc);
  *(float *)param_5 = fVar18;
  *(float *)(param_5 + 4) = fVar19;
  *(float *)(param_5 + 8) = fVar22;
  *(float *)(param_5 + 0xc) = fVar24;
  fVar18 = fVar18 - (fVar14 * fVar15 + fVar13);
  fVar19 = fVar19 - (fVar8 * fVar12 + fVar11);
  fVar22 = fVar22 - (fVar20 * fVar4 + fVar7);
  *(float *)(param_5 + 0x10) = fVar18;
  *(float *)(param_5 + 0x14) = fVar19;
  *(float *)(param_5 + 0x18) = fVar22;
  *(float *)(param_5 + 0x1c) = fVar24 - (fVar21 * fVar6 + fVar23);
  *(float *)(param_5 + 0x20) = fVar22 * fVar22 + fVar19 * fVar19 + fVar18 * fVar18;
  return uVar3;
}

