// hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32&)  Linux 0x13afc00

/* hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkSimdFloat32&) */

float hkGeometryProcessing::squaredDistanceFromPointToLine
                (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar13 = *(float *)param_3 - *(float *)param_2;
  fVar14 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar15 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar21 = *(float *)param_2 - *(float *)param_1;
  fVar22 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar23 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar6 = fVar13 * fVar13;
  fVar9 = fVar14 * fVar14;
  fVar11 = fVar15 * fVar15;
  fVar7 = fVar13 * fVar21;
  fVar10 = fVar14 * fVar22;
  fVar12 = fVar15 * fVar23;
  fVar16 = fVar11 + fVar9 + fVar6;
  fVar17 = fVar11 + fVar9 + fVar6;
  fVar18 = fVar11 + fVar9 + fVar6;
  fVar11 = fVar11 + fVar9 + fVar6;
  auVar19._0_4_ = fVar10 + fVar7;
  auVar19._4_4_ = fVar10 + fVar7;
  auVar19._8_4_ = fVar10 + fVar7;
  auVar19._12_4_ = fVar10 + fVar7;
  auVar20._4_4_ = fVar17;
  auVar20._0_4_ = fVar16;
  auVar20._8_4_ = fVar18;
  auVar20._12_4_ = fVar11;
  auVar20 = rcpps(auVar19,auVar20);
  fVar6 = 0.0 - (fVar12 + auVar19._0_4_) *
                ((float)0x40000000 - fVar16 * auVar20._0_4_) * auVar20._0_4_;
  fVar7 = 0.0 - (fVar12 + auVar19._4_4_) *
                ((float)0x40000000 - fVar17 * auVar20._4_4_) * auVar20._4_4_;
  fVar9 = 0.0 - (fVar12 + auVar19._8_4_) *
                ((float)0x40000000 - fVar18 * auVar20._8_4_) * auVar20._8_4_;
  fVar10 = 0.0 - (fVar12 + auVar19._12_4_) *
                 ((float)0x40000000 - fVar11 * auVar20._12_4_) * auVar20._12_4_;
  uVar2 = -(uint)(fVar6 < (float)0x3f800000);
  uVar3 = -(uint)(fVar7 < (float)0x3f800000);
  uVar4 = -(uint)(fVar9 < (float)0x3f800000);
  uVar5 = -(uint)(fVar10 < (float)0x3f800000);
  auVar8._0_4_ = (uint)fVar6 & uVar2;
  auVar8._4_4_ = (uint)fVar7 & uVar3;
  auVar8._8_4_ = (uint)fVar9 & uVar4;
  auVar8._12_4_ = (uint)fVar10 & uVar5;
  auVar1._8_4_ = ~uVar4 & 0x3f800000;
  auVar1._0_8_ = CONCAT44(~uVar3,~uVar2) & 0x3f8000003f800000;
  auVar1._12_4_ = ~uVar5 & 0x3f800000;
  auVar20 = maxps(auVar8 | auVar1,ZEXT816(0));
  *(undefined1 (*) [16])param_4 = auVar20;
  fVar21 = auVar20._0_4_ * fVar13 + fVar21;
  fVar22 = auVar20._4_4_ * fVar14 + fVar22;
  fVar23 = auVar20._8_4_ * fVar15 + fVar23;
  return fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
}

