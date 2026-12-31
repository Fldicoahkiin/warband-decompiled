// hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32&)  Linux 0x13afc00

/* hkGeometryProcessing::squaredDistanceFromPointToLine(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkSimdFloat32&) */

void hkGeometryProcessing::squaredDistanceFromPointToLine
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  fVar10 = *(float *)param_3 - *(float *)param_2;
  fVar11 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar12 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar6 = fVar10 * fVar10;
  fVar8 = fVar11 * fVar11;
  fVar9 = fVar12 * fVar12;
  fVar10 = fVar10 * (*(float *)param_2 - *(float *)param_1);
  fVar11 = fVar11 * (*(float *)(param_2 + 4) - *(float *)(param_1 + 4));
  fVar12 = fVar12 * (*(float *)(param_2 + 8) - *(float *)(param_1 + 8));
  fVar13 = fVar9 + fVar8 + fVar6;
  fVar14 = fVar9 + fVar8 + fVar6;
  fVar15 = fVar9 + fVar8 + fVar6;
  fVar9 = fVar9 + fVar8 + fVar6;
  auVar16._0_4_ = fVar11 + fVar10;
  auVar16._4_4_ = fVar11 + fVar10;
  auVar16._8_4_ = fVar11 + fVar10;
  auVar16._12_4_ = fVar11 + fVar10;
  auVar17._4_4_ = fVar14;
  auVar17._0_4_ = fVar13;
  auVar17._8_4_ = fVar15;
  auVar17._12_4_ = fVar9;
  auVar17 = rcpps(auVar16,auVar17);
  fVar6 = 0.0 - (fVar12 + auVar16._0_4_) *
                ((float)0x40000000 - fVar13 * auVar17._0_4_) * auVar17._0_4_;
  fVar10 = 0.0 - (fVar12 + auVar16._4_4_) *
                 ((float)0x40000000 - fVar14 * auVar17._4_4_) * auVar17._4_4_;
  fVar8 = 0.0 - (fVar12 + auVar16._8_4_) *
                ((float)0x40000000 - fVar15 * auVar17._8_4_) * auVar17._8_4_;
  fVar11 = 0.0 - (fVar12 + auVar16._12_4_) *
                 ((float)0x40000000 - fVar9 * auVar17._12_4_) * auVar17._12_4_;
  uVar2 = -(uint)(fVar6 < (float)0x3f800000);
  uVar3 = -(uint)(fVar10 < (float)0x3f800000);
  uVar4 = -(uint)(fVar8 < (float)0x3f800000);
  uVar5 = -(uint)(fVar11 < (float)0x3f800000);
  auVar7._0_4_ = (uint)fVar6 & uVar2;
  auVar7._4_4_ = (uint)fVar10 & uVar3;
  auVar7._8_4_ = (uint)fVar8 & uVar4;
  auVar7._12_4_ = (uint)fVar11 & uVar5;
  auVar1._8_4_ = ~uVar4 & 0x3f800000;
  auVar1._0_8_ = CONCAT44(~uVar3,~uVar2) & 0x3f8000003f800000;
  auVar1._12_4_ = ~uVar5 & 0x3f800000;
  auVar17 = maxps(auVar7 | auVar1,ZEXT816(0));
  *(undefined1 (*) [16])param_4 = auVar17;
  return;
}

