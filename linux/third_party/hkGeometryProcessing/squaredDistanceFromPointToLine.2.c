// hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&, float*)  Linux 0x13afcc0

/* hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f&, float*) */

undefined8
hkGeometryProcessing::squaredDistanceFromPointToLine
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
          float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 in_XMM6 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_3 + 0xc);
  fVar8 = *(float *)param_3 - *(float *)param_2;
  fVar9 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar18 = *(float *)param_2 - *(float *)param_1;
  fVar19 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar20 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar11 = fVar8 * fVar8;
  fVar13 = fVar9 * fVar9;
  fVar15 = fVar10 * fVar10;
  fVar12 = fVar8 * fVar18;
  fVar14 = fVar9 * fVar19;
  fVar16 = fVar10 * fVar20;
  auVar17._0_4_ = fVar15 + fVar13 + fVar11;
  auVar17._4_4_ = fVar15 + fVar13 + fVar11;
  auVar17._8_4_ = fVar15 + fVar13 + fVar11;
  auVar17._12_4_ = fVar15 + fVar13 + fVar11;
  auVar21 = rcpps(in_XMM6,auVar17);
  fVar11 = (0.0 - (fVar16 + fVar14 + fVar12)) *
           ((float)0x40000000 - auVar17._0_4_ * auVar21._0_4_) * auVar21._0_4_;
  fVar13 = (0.0 - (fVar16 + fVar14 + fVar12)) *
           ((float)0x40000000 - auVar17._4_4_ * auVar21._4_4_) * auVar21._4_4_;
  fVar15 = (0.0 - (fVar16 + fVar14 + fVar12)) *
           ((float)0x40000000 - auVar17._8_4_ * auVar21._8_4_) * auVar21._8_4_;
  fVar12 = (0.0 - (fVar16 + fVar14 + fVar12)) *
           ((float)0x40000000 - auVar17._12_4_ * auVar21._12_4_) * auVar21._12_4_;
  uVar4 = -(uint)(fVar11 < (float)0x3f800000);
  uVar5 = -(uint)(fVar13 < (float)0x3f800000);
  uVar6 = -(uint)(fVar15 < (float)0x3f800000);
  uVar7 = -(uint)(fVar12 < (float)0x3f800000);
  auVar21._0_4_ = uVar4 & (uint)fVar11;
  auVar21._4_4_ = uVar5 & (uint)fVar13;
  auVar21._8_4_ = uVar6 & (uint)fVar15;
  auVar21._12_4_ = uVar7 & (uint)fVar12;
  auVar22._0_8_ = CONCAT44(~uVar5,~uVar4) & 0x3f8000003f800000;
  auVar22._8_4_ = ~uVar6 & 0x3f800000;
  auVar22._12_4_ = ~uVar7 & 0x3f800000;
  auVar21 = maxps(auVar21 | auVar22,ZEXT816(0));
  fVar18 = fVar8 * auVar21._0_4_ + fVar18;
  fVar19 = fVar9 * auVar21._4_4_ + fVar19;
  fVar20 = fVar10 * auVar21._8_4_ + fVar20;
  *(float *)param_4 = -fVar18;
  *(float *)(param_4 + 4) = -fVar19;
  *(float *)(param_4 + 8) = -fVar20;
  *(float *)(param_4 + 0xc) = -((fVar2 - fVar1) * auVar21._12_4_ + (fVar1 - fVar3));
  if (param_5 != (float *)0x0) {
    *param_5 = auVar21._0_4_;
  }
  return CONCAT44(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18,
                  fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18);
}

