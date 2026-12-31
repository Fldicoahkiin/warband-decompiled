// hkGeometryProcessing::computeTriangleQuality(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x13b0db0

/* hkGeometryProcessing::computeTriangleQuality(hkVector4f const&, hkVector4f const&, hkVector4f
   const&) */

undefined8
hkGeometryProcessing::computeTriangleQuality
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 in_XMM7 [16];
  undefined1 auVar16 [16];
  
  fVar5 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar15 = *(float *)(param_1 + 8);
  fVar2 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar12 = *(float *)param_3 - fVar5;
  fVar13 = *(float *)(param_3 + 4) - fVar3;
  fVar14 = *(float *)(param_3 + 8) - fVar15;
  fVar7 = (fVar5 - fVar2) * (fVar5 - fVar2);
  fVar8 = (fVar3 - fVar4) * (fVar3 - fVar4);
  fVar9 = (fVar15 - fVar6) * (fVar15 - fVar6);
  fVar1 = fVar13 * (fVar2 - fVar5) - (fVar4 - fVar3) * fVar12;
  fVar3 = fVar14 * (fVar4 - fVar3) - (fVar6 - fVar15) * fVar13;
  fVar5 = fVar12 * (fVar6 - fVar15) - (fVar2 - fVar5) * fVar14;
  fVar3 = fVar3 * fVar3;
  fVar5 = fVar5 * fVar5;
  fVar1 = fVar1 * fVar1;
  auVar10._0_4_ = fVar1 + fVar5 + fVar3;
  auVar10._4_4_ = fVar1 + fVar5 + fVar3;
  auVar10._8_4_ = fVar1 + fVar5 + fVar3;
  auVar10._12_4_ = fVar1 + fVar5 + fVar3;
  auVar16 = rsqrtps(in_XMM7,auVar10);
  fVar15 = auVar16._0_4_;
  fVar1 = auVar16._4_4_;
  fVar12 = fVar12 * fVar12;
  fVar13 = fVar13 * fVar13;
  fVar14 = fVar14 * fVar14;
  fVar2 = fVar2 - *(float *)param_3;
  fVar4 = fVar4 - *(float *)(param_3 + 4);
  fVar6 = fVar6 - *(float *)(param_3 + 8);
  auVar11._0_4_ = fVar14 + fVar13 + fVar12;
  auVar11._4_4_ = fVar14 + fVar13 + fVar12;
  auVar11._8_4_ = fVar14 + fVar13 + fVar12;
  auVar11._12_4_ = fVar14 + fVar13 + fVar12;
  fVar2 = fVar2 * fVar2;
  fVar4 = fVar4 * fVar4;
  fVar6 = fVar6 * fVar6;
  fVar5 = fVar9 + fVar8 + fVar7 + fVar6 + fVar4 + fVar2 + auVar11._0_4_;
  fVar3 = fVar9 + fVar8 + fVar7 + fVar6 + fVar4 + fVar2 + auVar11._4_4_;
  auVar16._4_4_ = fVar3;
  auVar16._0_4_ = fVar5;
  auVar16._8_4_ = fVar9 + fVar8 + fVar7 + fVar6 + fVar4 + fVar2 + auVar11._8_4_;
  auVar16._12_4_ = fVar9 + fVar8 + fVar7 + fVar6 + fVar4 + fVar2 + auVar11._12_4_;
  auVar16 = rcpps(auVar11,auVar16);
  return CONCAT44(-(uint)((float)0x28800000 < fVar3) &
                  (uint)((float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                                (uint)(fVar1 * (float)0x3f000000 *
                                       ((float)0x40400000 - auVar10._4_4_ * fVar1 * fVar1) *
                                      auVar10._4_4_)) * 3.4641016 *
                        ((float)0x40000000 - fVar3 * auVar16._4_4_) * auVar16._4_4_),
                  -(uint)((float)0x28800000 < fVar5) &
                  (uint)((float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                                (uint)(fVar15 * (float)0x3f000000 *
                                       ((float)0x40400000 - auVar10._0_4_ * fVar15 * fVar15) *
                                      auVar10._0_4_)) * 3.4641016 *
                        ((float)0x40000000 - fVar5 * auVar16._0_4_) * auVar16._0_4_));
}

