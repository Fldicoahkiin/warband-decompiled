// hkcdIntersectPointTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkVector4f*)  Linux 0x13eb220

/* hkcdIntersectPointTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkSimdFloat32 const&, hkVector4f*) */

bool hkcdIntersectPointTriangle
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkVector4f *param_5,hkSimdFloat32 *param_6,hkVector4f *param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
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
  
  fVar13 = *(float *)param_1;
  fVar14 = *(float *)(param_1 + 4);
  fVar15 = *(float *)(param_1 + 8);
  fVar10 = *(float *)param_2 - fVar13;
  fVar11 = *(float *)(param_2 + 4) - fVar14;
  fVar12 = *(float *)(param_2 + 8) - fVar15;
  fVar16 = *(float *)param_3 - fVar13;
  fVar17 = *(float *)(param_3 + 4) - fVar14;
  fVar18 = *(float *)(param_3 + 8) - fVar15;
  fVar19 = *(float *)(param_3 + 0xc) - *(float *)(param_1 + 0xc);
  fVar2 = *(float *)param_5;
  fVar3 = *(float *)(param_5 + 4);
  fVar4 = *(float *)(param_5 + 8);
  fVar13 = *(float *)param_4 - fVar13;
  fVar14 = *(float *)(param_4 + 4) - fVar14;
  fVar15 = *(float *)(param_4 + 8) - fVar15;
  fVar6 = (fVar18 * fVar2 - fVar16 * fVar4) * fVar11;
  fVar7 = (fVar19 * *(float *)(param_5 + 0xc) - fVar19 * *(float *)(param_5 + 0xc)) *
          (*(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc));
  fVar19 = (fVar15 * fVar2 - fVar13 * fVar4) * fVar17 + (fVar14 * fVar4 - fVar15 * fVar3) * fVar16 +
           (fVar13 * fVar3 - fVar14 * fVar2) * fVar18;
  fVar13 = (fVar12 * fVar2 - fVar10 * fVar4) * fVar14 + (fVar11 * fVar4 - fVar12 * fVar3) * fVar13 +
           (fVar10 * fVar3 - fVar11 * fVar2) * fVar15;
  fVar14 = fVar6 + (fVar17 * fVar4 - fVar18 * fVar3) * fVar10 +
           (fVar16 * fVar3 - fVar17 * fVar2) * fVar12;
  fVar7 = fVar7 + fVar6 + fVar7;
  if (param_7 != (hkVector4f *)0x0) {
    auVar8._0_4_ = fVar13 + fVar19;
    auVar8._4_4_ = fVar13 + fVar19;
    auVar8._8_4_ = fVar13 + fVar19;
    auVar8._12_4_ = fVar13 + fVar19;
    auVar9._4_4_ = fVar14 + auVar8._4_4_;
    auVar9._0_4_ = fVar14 + auVar8._0_4_;
    auVar9._8_4_ = fVar14 + auVar8._8_4_;
    auVar9._12_4_ = fVar14 + auVar8._12_4_;
    auVar9 = rcpps(auVar8,auVar9);
    *(float *)param_7 =
         ((float)0x40000000 - (fVar14 + auVar8._0_4_) * auVar9._0_4_) * auVar9._0_4_ * fVar19;
    *(float *)(param_7 + 4) =
         ((float)0x40000000 - (fVar14 + auVar8._4_4_) * auVar9._4_4_) * auVar9._4_4_ * fVar13;
    *(float *)(param_7 + 8) =
         ((float)0x40000000 - (fVar14 + auVar8._8_4_) * auVar9._8_4_) * auVar9._8_4_ * fVar14;
    *(float *)(param_7 + 0xc) =
         ((float)0x40000000 - (fVar14 + auVar8._12_4_) * auVar9._12_4_) * auVar9._12_4_ * fVar7;
  }
  auVar1._4_4_ = -(uint)(*(float *)(param_6 + 4) < fVar13);
  auVar1._0_4_ = -(uint)(*(float *)param_6 < fVar19);
  auVar1._8_4_ = -(uint)(*(float *)(param_6 + 8) < fVar14);
  auVar1._12_4_ = -(uint)(*(float *)(param_6 + 0xc) < fVar7);
  uVar5 = movmskps((int)param_7,auVar1);
  return (uVar5 & 7) == 7;
}

