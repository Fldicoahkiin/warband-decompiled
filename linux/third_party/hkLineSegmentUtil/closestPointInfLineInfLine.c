// hkLineSegmentUtil::closestPointInfLineInfLine(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestPointInfLineInfLineResult&)  Linux 0x13888a0

/* hkLineSegmentUtil::closestPointInfLineInfLine(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkLineSegmentUtil::ClosestPointInfLineInfLineResult&) */

bool hkLineSegmentUtil::closestPointInfLineInfLine
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               ClosestPointInfLineInfLineResult *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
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
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  fVar19 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  fVar7 = *(float *)param_4;
  fVar8 = *(float *)(param_4 + 4);
  fVar9 = *(float *)(param_4 + 8);
  fVar10 = *(float *)(param_4 + 0xc);
  fVar32 = *(float *)param_3;
  fVar33 = *(float *)(param_3 + 4);
  fVar34 = *(float *)(param_3 + 8);
  fVar11 = *(float *)(param_3 + 0xc);
  fVar17 = fVar19 * fVar7;
  fVar20 = fVar4 * fVar8;
  fVar22 = fVar5 * fVar9;
  fVar35 = *(float *)param_1;
  fVar36 = *(float *)(param_1 + 4);
  fVar37 = *(float *)(param_1 + 8);
  fVar12 = *(float *)(param_1 + 0xc);
  fVar13 = fVar32 - fVar35;
  fVar14 = fVar33 - fVar36;
  fVar15 = fVar34 - fVar37;
  fVar18 = fVar22 + fVar20 + fVar17;
  fVar21 = fVar22 + fVar20 + fVar17;
  fVar23 = fVar22 + fVar20 + fVar17;
  fVar22 = fVar22 + fVar20 + fVar17;
  fVar24 = fVar19 * fVar13;
  fVar25 = fVar4 * fVar14;
  fVar26 = fVar5 * fVar15;
  fVar13 = fVar13 * fVar7;
  fVar14 = fVar14 * fVar8;
  fVar15 = fVar15 * fVar9;
  fVar17 = fVar19 * fVar19;
  fVar20 = fVar4 * fVar4;
  fVar16 = fVar5 * fVar5;
  auVar38._0_4_ = fVar15 + fVar14 + fVar13;
  auVar38._4_4_ = fVar15 + fVar14 + fVar13;
  auVar38._8_4_ = fVar15 + fVar14 + fVar13;
  auVar38._12_4_ = fVar15 + fVar14 + fVar13;
  fVar13 = fVar7 * fVar7;
  fVar14 = fVar8 * fVar8;
  fVar27 = fVar9 * fVar9;
  fVar29 = fVar27 + fVar14 + fVar13;
  fVar30 = fVar27 + fVar14 + fVar13;
  fVar31 = fVar27 + fVar14 + fVar13;
  fVar27 = fVar27 + fVar14 + fVar13;
  fVar13 = (fVar16 + fVar20 + fVar17) * fVar29;
  fVar14 = fVar13 - fVar18 * fVar18;
  fVar15 = (fVar16 + fVar20 + fVar17) * fVar30 - fVar21 * fVar21;
  fVar28 = (fVar16 + fVar20 + fVar17) * fVar31 - fVar23 * fVar23;
  fVar17 = (fVar16 + fVar20 + fVar17) * fVar27 - fVar22 * fVar22;
  auVar39._0_8_ = CONCAT44(fVar15,fVar14) & 0x7fffffff7fffffff;
  auVar39._8_4_ = ABS(fVar28);
  auVar39._12_4_ = ABS(fVar17);
  bVar3 = ABS(fVar14) <= (ABS(fVar13) + fVar18 * fVar18) * 9.536743e-07;
  if (bVar3) {
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar20 = 0.0;
    fVar17 = 0.0;
  }
  else {
    auVar1._4_4_ = fVar15;
    auVar1._0_4_ = fVar14;
    auVar1._8_4_ = fVar28;
    auVar1._12_4_ = fVar17;
    auVar39 = rcpps(auVar39,auVar1);
    fVar13 = ((fVar26 + fVar25 + fVar24) * fVar29 - auVar38._0_4_ * fVar18) *
             ((float)0x40000000 - fVar14 * auVar39._0_4_) * auVar39._0_4_;
    fVar14 = ((fVar26 + fVar25 + fVar24) * fVar30 - auVar38._4_4_ * fVar21) *
             ((float)0x40000000 - fVar15 * auVar39._4_4_) * auVar39._4_4_;
    fVar20 = ((fVar26 + fVar25 + fVar24) * fVar31 - auVar38._8_4_ * fVar23) *
             ((float)0x40000000 - fVar28 * auVar39._8_4_) * auVar39._8_4_;
    fVar17 = ((fVar26 + fVar25 + fVar24) * fVar27 - auVar38._12_4_ * fVar22) *
             ((float)0x40000000 - fVar17 * auVar39._12_4_) * auVar39._12_4_;
  }
  *(float *)(param_5 + 4) = fVar13;
  auVar2._4_4_ = fVar30;
  auVar2._0_4_ = fVar29;
  auVar2._8_4_ = fVar31;
  auVar2._12_4_ = fVar27;
  auVar39 = rcpps(auVar38,auVar2);
  fVar35 = fVar19 * fVar13 + fVar35;
  fVar36 = fVar4 * fVar14 + fVar36;
  fVar37 = fVar5 * fVar20 + fVar37;
  *(float *)(param_5 + 0x10) = fVar35;
  *(float *)(param_5 + 0x14) = fVar36;
  *(float *)(param_5 + 0x18) = fVar37;
  *(float *)(param_5 + 0x1c) = fVar6 * fVar17 + fVar12;
  fVar19 = (fVar18 * fVar13 - auVar38._0_4_) *
           ((float)0x40000000 - fVar29 * auVar39._0_4_) * auVar39._0_4_;
  *(float *)(param_5 + 8) = fVar19;
  fVar32 = fVar7 * fVar19 + fVar32;
  fVar33 = fVar8 * (fVar21 * fVar14 - auVar38._4_4_) *
                   ((float)0x40000000 - fVar30 * auVar39._4_4_) * auVar39._4_4_ + fVar33;
  fVar34 = fVar9 * (fVar23 * fVar20 - auVar38._8_4_) *
                   ((float)0x40000000 - fVar31 * auVar39._8_4_) * auVar39._8_4_ + fVar34;
  fVar35 = fVar35 - fVar32;
  fVar36 = fVar36 - fVar33;
  fVar37 = fVar37 - fVar34;
  *(float *)(param_5 + 0x20) = fVar32;
  *(float *)(param_5 + 0x24) = fVar33;
  *(float *)(param_5 + 0x28) = fVar34;
  *(float *)(param_5 + 0x2c) =
       fVar10 * (fVar22 * fVar17 - auVar38._12_4_) *
                ((float)0x40000000 - fVar27 * auVar39._12_4_) * auVar39._12_4_ + fVar11;
  *(float *)param_5 = fVar37 * fVar37 + fVar36 * fVar36 + fVar35 * fVar35;
  return bVar3;
}

