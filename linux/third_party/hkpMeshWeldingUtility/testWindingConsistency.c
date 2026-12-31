// hkpMeshWeldingUtility::testWindingConsistency(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkpTriangleShape const*, hkVector4f const&)  Linux 0x1401a60

/* hkpMeshWeldingUtility::testWindingConsistency(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkpTriangleShape const*, hkVector4f const&) */

undefined8
hkpMeshWeldingUtility::testWindingConsistency
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkpTriangleShape *param_4,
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
  
  fVar7 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = fVar4 * (*(float *)(param_4 + 0x28) - fVar1) +
          fVar3 * (*(float *)(param_4 + 0x24) - fVar6) +
          fVar2 * (*(float *)(param_4 + 0x20) - fVar7);
  fVar11 = fVar5;
  if (fVar5 <= -3.40282e+38) {
    fVar11 = -3.40282e+38;
  }
  if (3.40282e+38 <= fVar5) {
    fVar5 = 3.40282e+38;
  }
  fVar9 = fVar4 * (*(float *)(param_4 + 0x38) - fVar1) +
          fVar3 * (*(float *)(param_4 + 0x34) - fVar6) +
          fVar2 * (*(float *)(param_4 + 0x30) - fVar7);
  fVar10 = fVar9;
  if (fVar9 <= fVar11) {
    fVar10 = fVar11;
  }
  if (fVar5 <= fVar9) {
    fVar9 = fVar5;
  }
  fVar5 = fVar4 * (*(float *)(param_4 + 0x48) - fVar1) +
          fVar3 * (*(float *)(param_4 + 0x44) - fVar6) +
          fVar2 * (*(float *)(param_4 + 0x40) - fVar7);
  fVar11 = fVar5;
  if (fVar5 <= fVar10) {
    fVar11 = fVar10;
  }
  if (fVar9 <= fVar5) {
    fVar5 = fVar9;
  }
  if ((fVar5 < 0.01) || (0.01 < fVar11)) {
    if ((fVar5 < 0.2) && (0.2 < fVar11)) {
      return 0;
    }
    fVar9 = *(float *)param_3;
    fVar10 = *(float *)(param_3 + 4);
    fVar12 = *(float *)(param_3 + 8);
    if ((ABS(fVar5) < ABS(fVar11)) &&
       (*(float *)(param_5 + 8) * fVar12 +
        *(float *)(param_5 + 4) * fVar10 + *(float *)param_5 * fVar9 < 0.0)) {
      return 1;
    }
  }
  else {
    fVar9 = *(float *)param_3;
    fVar10 = *(float *)(param_3 + 4);
    fVar12 = *(float *)(param_3 + 8);
  }
  fVar5 = (*(float *)(param_4 + 0x28) - fVar1) * fVar12 +
          (*(float *)(param_4 + 0x24) - fVar6) * fVar10 +
          (*(float *)(param_4 + 0x20) - fVar7) * fVar9;
  fVar11 = fVar5;
  if (3.40282e+38 <= fVar5) {
    fVar11 = 3.40282e+38;
  }
  if (fVar5 <= -3.40282e+38) {
    fVar5 = -3.40282e+38;
  }
  fVar8 = (*(float *)(param_4 + 0x38) - fVar1) * fVar12 +
          (*(float *)(param_4 + 0x34) - fVar6) * fVar10 +
          (*(float *)(param_4 + 0x30) - fVar7) * fVar9;
  fVar13 = fVar8;
  if (fVar8 <= fVar5) {
    fVar13 = fVar5;
  }
  if (fVar11 <= fVar8) {
    fVar8 = fVar11;
  }
  fVar6 = fVar12 * (*(float *)(param_4 + 0x48) - fVar1) +
          fVar10 * (*(float *)(param_4 + 0x44) - fVar6) +
          fVar9 * (*(float *)(param_4 + 0x40) - fVar7);
  fVar7 = fVar6;
  if (fVar8 <= fVar6) {
    fVar7 = fVar8;
  }
  if (fVar6 <= fVar13) {
    fVar6 = fVar13;
  }
  if ((((fVar7 < 0.01) || (0.01 < fVar6)) && ((0.2 <= fVar7 || (fVar6 <= 0.2)))) &&
     ((ABS(fVar7) < ABS(fVar6) &&
      (0.0 < fVar4 * *(float *)(param_5 + 8) +
             fVar3 * *(float *)(param_5 + 4) + fVar2 * *(float *)param_5)))) {
    return 1;
  }
  return 0;
}

