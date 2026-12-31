// hkcdTriangleUtil::isDegenerate(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&)  Linux 0x13978c0

/* hkcdTriangleUtil::isDegenerate(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkSimdFloat32 const&) */

bool hkcdTriangleUtil::isDegenerate
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar10 = *(float *)param_4;
  bVar6 = false;
  if (0.0 <= fVar10) {
    fVar13 = *(float *)param_1;
    fVar11 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_1 + 8);
    fVar3 = *(float *)param_2;
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_2 + 8);
    fVar9 = *(float *)param_3;
    fVar12 = *(float *)(param_3 + 4);
    fVar14 = *(float *)(param_3 + 8);
    fVar19 = fVar13 - fVar3;
    fVar20 = fVar11 - fVar4;
    fVar21 = fVar2 - fVar5;
    fVar15 = (fVar11 - fVar12) * fVar19 - fVar20 * (fVar13 - fVar9);
    fVar17 = (fVar2 - fVar14) * fVar20 - fVar21 * (fVar11 - fVar12);
    fVar18 = (fVar13 - fVar9) * fVar21 - fVar19 * (fVar2 - fVar14);
    fVar17 = fVar17 * fVar17;
    fVar18 = fVar18 * fVar18;
    fVar15 = fVar15 * fVar15;
    fVar8 = (fVar4 - fVar12) * (fVar3 - fVar13) - (fVar4 - fVar11) * (fVar3 - fVar9);
    fVar11 = (fVar5 - fVar14) * (fVar4 - fVar11) - (fVar5 - fVar2) * (fVar4 - fVar12);
    fVar13 = (fVar3 - fVar9) * (fVar5 - fVar2) - (fVar3 - fVar13) * (fVar5 - fVar14);
    fVar11 = fVar11 * fVar11;
    fVar13 = fVar13 * fVar13;
    fVar8 = fVar8 * fVar8;
    auVar16._4_4_ = -(uint)(fVar15 + fVar18 + fVar17 < *(float *)(param_4 + 4));
    auVar16._0_4_ = -(uint)(fVar15 + fVar18 + fVar17 < fVar10);
    auVar16._8_4_ = -(uint)(fVar15 + fVar18 + fVar17 < *(float *)(param_4 + 8));
    auVar16._12_4_ = -(uint)(fVar15 + fVar18 + fVar17 < *(float *)(param_4 + 0xc));
    auVar1._4_4_ = -(uint)(fVar8 + fVar13 + fVar11 < *(float *)(param_4 + 4));
    auVar1._0_4_ = -(uint)(fVar8 + fVar13 + fVar11 < fVar10);
    auVar1._8_4_ = -(uint)(fVar8 + fVar13 + fVar11 < *(float *)(param_4 + 8));
    auVar1._12_4_ = -(uint)(fVar8 + fVar13 + fVar11 < *(float *)(param_4 + 0xc));
    iVar7 = movmskps(0,auVar16 | auVar1);
    if (iVar7 != 0xf) {
      fVar9 = fVar9 - fVar3;
      fVar12 = fVar12 - fVar4;
      fVar14 = fVar14 - fVar5;
      fVar10 = fVar20 * fVar12 + fVar19 * fVar9 + fVar21 * fVar14;
      return (fVar12 * fVar12 + fVar9 * fVar9 + fVar14 * fVar14) *
             (fVar20 * fVar20 + fVar19 * fVar19 + fVar21 * fVar21) - fVar10 * fVar10 == 0.0;
    }
    bVar6 = true;
  }
  return bVar6;
}

