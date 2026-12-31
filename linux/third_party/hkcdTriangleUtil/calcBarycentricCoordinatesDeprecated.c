// hkcdTriangleUtil::calcBarycentricCoordinatesDeprecated(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x1397d10

/* hkcdTriangleUtil::calcBarycentricCoordinatesDeprecated(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkVector4f&) */

void hkcdTriangleUtil::calcBarycentricCoordinatesDeprecated
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkVector4f *param_5)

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
  
  fVar8 = *(float *)param_3;
  fVar15 = *(float *)(param_3 + 4);
  fVar1 = *(float *)(param_3 + 8);
  fVar12 = *(float *)param_4;
  fVar16 = *(float *)(param_4 + 4);
  fVar2 = *(float *)(param_4 + 8);
  fVar11 = *(float *)param_2 - fVar8;
  fVar13 = *(float *)(param_2 + 4) - fVar15;
  fVar14 = *(float *)(param_2 + 8) - fVar1;
  fVar7 = fVar12 - fVar8;
  fVar9 = fVar16 - fVar15;
  fVar10 = fVar2 - fVar1;
  fVar3 = fVar14 * fVar14 + fVar13 * fVar13 + fVar11 * fVar11;
  fVar4 = fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7;
  fVar5 = fVar10 * fVar14 + fVar9 * fVar13 + fVar7 * fVar11;
  fVar6 = fVar4 * fVar3 - fVar5 * fVar5;
  if (0.0 < fVar6) {
    fVar16 = 1.0 / fVar6;
    fVar12 = fVar14 * (fVar1 - *(float *)(param_1 + 8)) +
             fVar13 * (fVar15 - *(float *)(param_1 + 4)) + fVar11 * (fVar8 - *(float *)param_1);
    fVar8 = fVar10 * (fVar1 - *(float *)(param_1 + 8)) +
            fVar9 * (fVar15 - *(float *)(param_1 + 4)) + fVar7 * (fVar8 - *(float *)param_1);
    fVar15 = fVar8 * fVar5 - fVar4 * fVar12;
    fVar8 = fVar5 * fVar12 - fVar8 * fVar3;
    *(float *)param_5 = fVar15 * fVar16;
    *(float *)(param_5 + 8) = fVar8 * fVar16;
    *(float *)(param_5 + 4) = ((fVar6 - fVar15) - fVar8) * fVar16;
    return;
  }
  fVar6 = *(float *)param_2 - fVar12;
  fVar17 = *(float *)(param_2 + 4) - fVar16;
  fVar18 = *(float *)(param_2 + 8) - fVar2;
  fVar5 = fVar18 * fVar18 + fVar17 * fVar17 + fVar6 * fVar6;
  if (fVar3 < fVar4) {
    if (fVar5 < fVar4) {
      fVar12 = *(float *)param_1;
      fVar16 = *(float *)(param_1 + 4);
      fVar2 = *(float *)(param_1 + 8);
      *(undefined4 *)param_5 = 0;
      fVar4 = ((fVar2 - fVar1) * fVar10 + (fVar16 - fVar15) * fVar9 + (fVar12 - fVar8) * fVar7) /
              fVar4;
      *(float *)(param_5 + 8) = fVar4;
      *(float *)(param_5 + 4) = 1.0 - fVar4;
      return;
    }
    fVar8 = *(float *)param_1;
    fVar15 = *(float *)(param_1 + 4);
    fVar1 = *(float *)(param_1 + 8);
    *(undefined4 *)(param_5 + 4) = 0;
    fVar5 = ((fVar1 - fVar2) * fVar18 + (fVar15 - fVar16) * fVar17 + (fVar8 - fVar12) * fVar6) /
            fVar5;
    *(float *)param_5 = fVar5;
    *(float *)(param_5 + 8) = 1.0 - fVar5;
    return;
  }
  if (fVar5 < fVar3) {
    fVar12 = *(float *)param_1;
    fVar16 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_1 + 8);
    *(undefined4 *)(param_5 + 8) = 0;
    fVar3 = ((fVar2 - fVar1) * fVar14 + (fVar16 - fVar15) * fVar13 + (fVar12 - fVar8) * fVar11) /
            fVar3;
    *(float *)param_5 = fVar3;
    *(float *)(param_5 + 4) = 1.0 - fVar3;
    return;
  }
  *(undefined4 *)(param_5 + 4) = 0;
  if (0.0 < fVar5) {
    fVar5 = ((*(float *)(param_1 + 8) - *(float *)(param_4 + 8)) * fVar18 +
            (*(float *)(param_1 + 4) - *(float *)(param_4 + 4)) * fVar17 +
            (*(float *)param_1 - *(float *)param_4) * fVar6) / fVar5;
    *(float *)param_5 = fVar5;
    *(float *)(param_5 + 8) = 1.0 - fVar5;
    return;
  }
  *(undefined4 *)param_5 = 0;
  *(undefined4 *)(param_5 + 8) = 0;
  return;
}

