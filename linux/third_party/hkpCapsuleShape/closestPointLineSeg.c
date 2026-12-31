// hkpCapsuleShape::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x11f51b0

/* hkpCapsuleShape::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f&) */

void hkpCapsuleShape::closestPointLineSeg
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  fVar17 = *(float *)param_3 - fVar1;
  fVar18 = fVar5 - fVar2;
  fVar19 = fVar6 - fVar3;
  fVar8 = (fVar1 - *(float *)param_1) * fVar17;
  fVar9 = (fVar2 - *(float *)(param_1 + 4)) * fVar18;
  fVar10 = (fVar3 - *(float *)(param_1 + 8)) * fVar19;
  fVar11 = fVar17 * fVar17;
  fVar13 = fVar18 * fVar18;
  fVar15 = fVar19 * fVar19;
  fVar12 = fVar15 + fVar13 + fVar11;
  fVar14 = fVar15 + fVar13 + fVar11;
  fVar16 = fVar15 + fVar13 + fVar11;
  fVar15 = fVar15 + fVar13 + fVar11;
  fVar11 = 0.0 - (fVar10 + fVar9 + fVar8);
  if (fVar11 <= 0.0) {
    *(float *)param_4 = fVar1;
    *(float *)(param_4 + 4) = fVar2;
    *(float *)(param_4 + 8) = fVar3;
    *(float *)(param_4 + 0xc) = fVar4;
    return;
  }
  if (fVar11 < fVar12) {
    auVar20._4_4_ = fVar14;
    auVar20._0_4_ = fVar12;
    auVar20._8_4_ = fVar16;
    auVar20._12_4_ = fVar15;
    auVar20 = rcpps(ZEXT816(0),auVar20);
    *(float *)param_4 =
         ((float)0x40000000 - fVar12 * auVar20._0_4_) * auVar20._0_4_ * fVar11 * fVar17 + fVar1;
    *(float *)(param_4 + 4) =
         ((float)0x40000000 - fVar14 * auVar20._4_4_) * auVar20._4_4_ *
         (0.0 - (fVar10 + fVar9 + fVar8)) * fVar18 + fVar2;
    *(float *)(param_4 + 8) =
         ((float)0x40000000 - fVar16 * auVar20._8_4_) * auVar20._8_4_ *
         (0.0 - (fVar10 + fVar9 + fVar8)) * fVar19 + fVar3;
    *(float *)(param_4 + 0xc) =
         ((float)0x40000000 - fVar15 * auVar20._12_4_) * auVar20._12_4_ *
         (0.0 - (fVar10 + fVar9 + fVar8)) * (fVar7 - fVar4) + fVar4;
    return;
  }
  *(float *)param_4 = *(float *)param_3;
  *(float *)(param_4 + 4) = fVar5;
  *(float *)(param_4 + 8) = fVar6;
  *(float *)(param_4 + 0xc) = fVar7;
  return;
}

