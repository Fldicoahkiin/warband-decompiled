// hkGeometryProcessing::nearestDistanceBetweenLines(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&)  Linux 0x13afdb0

/* hkGeometryProcessing::nearestDistanceBetweenLines(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) */

float hkGeometryProcessing::nearestDistanceBetweenLines
                (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
                hkSimdFloat32 *param_5,hkSimdFloat32 *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  fVar17 = *(float *)param_3 - *(float *)param_1;
  fVar19 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  fVar21 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  fVar14 = *(float *)param_2 - *(float *)param_1;
  fVar15 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar16 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar18 = *(float *)param_4 - *(float *)param_3;
  fVar20 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  fVar22 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  fVar23 = fVar14 * fVar18;
  fVar26 = fVar15 * fVar20;
  fVar28 = fVar16 * fVar22;
  fVar24 = fVar14 * fVar17;
  fVar27 = fVar15 * fVar19;
  fVar29 = fVar16 * fVar21;
  fVar30 = fVar28 + fVar26 + fVar23;
  fVar31 = fVar28 + fVar26 + fVar23;
  fVar32 = fVar28 + fVar26 + fVar23;
  fVar28 = fVar28 + fVar26 + fVar23;
  fVar17 = fVar17 * fVar18;
  fVar19 = fVar19 * fVar20;
  fVar21 = fVar21 * fVar22;
  fVar23 = fVar14 * fVar14;
  fVar10 = fVar15 * fVar15;
  fVar12 = fVar16 * fVar16;
  fVar26 = fVar18 * fVar18;
  fVar11 = fVar20 * fVar20;
  fVar13 = fVar22 * fVar22;
  fVar33 = fVar12 + fVar10 + fVar23;
  fVar34 = fVar12 + fVar10 + fVar23;
  fVar35 = fVar12 + fVar10 + fVar23;
  fVar12 = fVar12 + fVar10 + fVar23;
  auVar8._0_4_ = (fVar13 + fVar11 + fVar26) * fVar33 - fVar30 * fVar30;
  auVar8._4_4_ = (fVar13 + fVar11 + fVar26) * fVar34 - fVar31 * fVar31;
  auVar8._8_4_ = (fVar13 + fVar11 + fVar26) * fVar35 - fVar32 * fVar32;
  auVar8._12_4_ = (fVar13 + fVar11 + fVar26) * fVar12 - fVar28 * fVar28;
  if (ABS(auVar8._0_4_) <= 1.1920929e-07) {
    *(undefined8 *)param_5 = 0;
    *(undefined8 *)(param_5 + 8) = 0;
    *(undefined8 *)param_6 = 0;
    *(undefined8 *)(param_6 + 8) = 0;
    return (float)0x7f7fffee;
  }
  auVar36._0_4_ = 0.0 - fVar30;
  auVar36._4_4_ = 0.0 - fVar31;
  auVar36._8_4_ = 0.0 - fVar32;
  auVar36._12_4_ = 0.0 - fVar28;
  auVar37 = rcpps(auVar36,auVar8);
  fVar23 = (0.0 - (auVar36._0_4_ * (fVar29 + fVar27 + fVar24) + (fVar21 + fVar19 + fVar17) * fVar33)
           ) * ((float)0x40000000 - auVar8._0_4_ * auVar37._0_4_) * auVar37._0_4_;
  fVar26 = (0.0 - (auVar36._4_4_ * (fVar29 + fVar27 + fVar24) + (fVar21 + fVar19 + fVar17) * fVar34)
           ) * ((float)0x40000000 - auVar8._4_4_ * auVar37._4_4_) * auVar37._4_4_;
  fVar10 = (0.0 - (auVar36._8_4_ * (fVar29 + fVar27 + fVar24) + (fVar21 + fVar19 + fVar17) * fVar35)
           ) * ((float)0x40000000 - auVar8._8_4_ * auVar37._8_4_) * auVar37._8_4_;
  fVar17 = (0.0 - (auVar36._12_4_ * (fVar29 + fVar27 + fVar24) + (fVar21 + fVar19 + fVar17) * fVar12
                  )) * ((float)0x40000000 - auVar8._12_4_ * auVar37._12_4_) * auVar37._12_4_;
  uVar3 = -(uint)(fVar23 < (float)0x3f800000);
  uVar4 = -(uint)(fVar26 < (float)0x3f800000);
  uVar5 = -(uint)(fVar10 < (float)0x3f800000);
  uVar6 = -(uint)(fVar17 < (float)0x3f800000);
  auVar7._0_4_ = uVar3 & (uint)fVar23;
  auVar7._4_4_ = uVar4 & (uint)fVar26;
  auVar7._8_4_ = uVar5 & (uint)fVar10;
  auVar7._12_4_ = uVar6 & (uint)fVar17;
  auVar38._0_8_ = CONCAT44(~uVar4,~uVar3) & 0x3f8000003f800000;
  auVar38._8_4_ = ~uVar5 & 0x3f800000;
  auVar38._12_4_ = ~uVar6 & 0x3f800000;
  auVar8 = maxps(auVar7 | auVar38,ZEXT816(0));
  *(undefined1 (*) [16])param_6 = auVar8;
  fVar10 = fVar18 * auVar8._0_4_ + *(float *)param_3;
  fVar11 = fVar20 * auVar8._4_4_ + *(float *)(param_3 + 4);
  fVar21 = fVar22 * auVar8._8_4_ + *(float *)(param_3 + 8);
  fVar17 = (*(float *)param_1 - fVar10) * fVar14;
  fVar23 = (*(float *)(param_1 + 4) - fVar11) * fVar15;
  fVar26 = (*(float *)(param_1 + 8) - fVar21) * fVar16;
  auVar39._0_4_ = fVar23 + fVar17;
  auVar39._4_4_ = fVar23 + fVar17;
  auVar39._8_4_ = fVar23 + fVar17;
  auVar39._12_4_ = fVar23 + fVar17;
  auVar1._4_4_ = fVar34;
  auVar1._0_4_ = fVar33;
  auVar1._8_4_ = fVar35;
  auVar1._12_4_ = fVar12;
  auVar8 = rcpps(auVar39,auVar1);
  fVar17 = 0.0 - (fVar26 + auVar39._0_4_) *
                 ((float)0x40000000 - fVar33 * auVar8._0_4_) * auVar8._0_4_;
  fVar23 = 0.0 - (fVar26 + auVar39._4_4_) *
                 ((float)0x40000000 - fVar34 * auVar8._4_4_) * auVar8._4_4_;
  fVar19 = 0.0 - (fVar26 + auVar39._8_4_) *
                 ((float)0x40000000 - fVar35 * auVar8._8_4_) * auVar8._8_4_;
  fVar26 = 0.0 - (fVar26 + auVar39._12_4_) *
                 ((float)0x40000000 - fVar12 * auVar8._12_4_) * auVar8._12_4_;
  uVar3 = -(uint)(fVar17 < (float)0x3f800000);
  uVar4 = -(uint)(fVar23 < (float)0x3f800000);
  uVar5 = -(uint)(fVar19 < (float)0x3f800000);
  uVar6 = -(uint)(fVar26 < (float)0x3f800000);
  auVar25._4_4_ = uVar4;
  auVar25._0_4_ = uVar3;
  auVar25._8_4_ = uVar5;
  auVar25._12_4_ = uVar6;
  auVar9._0_4_ = (uint)fVar17 & uVar3;
  auVar9._4_4_ = (uint)fVar23 & uVar4;
  auVar9._8_4_ = (uint)fVar19 & uVar5;
  auVar9._12_4_ = (uint)fVar26 & uVar6;
  auVar2._8_4_ = ~uVar5 & 0x3f800000;
  auVar2._0_8_ = CONCAT44(~uVar4,~uVar3) & 0x3f8000003f800000;
  auVar2._12_4_ = ~uVar6 & 0x3f800000;
  auVar8 = maxps(auVar9 | auVar2,ZEXT816(0));
  *(undefined1 (*) [16])param_5 = auVar8;
  fVar10 = (fVar14 * auVar8._0_4_ + *(float *)param_1) - fVar10;
  fVar11 = (fVar15 * auVar8._4_4_ + *(float *)(param_1 + 4)) - fVar11;
  fVar21 = (fVar16 * auVar8._8_4_ + *(float *)(param_1 + 8)) - fVar21;
  fVar10 = fVar10 * fVar10;
  fVar11 = fVar11 * fVar11;
  fVar21 = fVar21 * fVar21;
  fVar17 = fVar21 + fVar11 + fVar10;
  auVar37._4_4_ = fVar21 + fVar11 + fVar10;
  auVar37._0_4_ = fVar17;
  auVar37._8_4_ = fVar21 + fVar11 + fVar10;
  auVar37._12_4_ = fVar21 + fVar11 + fVar10;
  auVar8 = rsqrtps(auVar25,auVar37);
  fVar23 = auVar8._0_4_;
  return (float)(~-(uint)(fVar17 <= 0.0) &
                (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar23 * fVar23) *
                      fVar17));
}

