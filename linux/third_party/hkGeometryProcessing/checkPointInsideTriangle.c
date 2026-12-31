// hkGeometryProcessing::checkPointInsideTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&)  Linux 0x13affc0

/* hkGeometryProcessing::checkPointInsideTriangle(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkSimdFloat32 const&) */

bool hkGeometryProcessing::checkPointInsideTriangle
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkSimdFloat32 *param_5)

{
  bool bVar1;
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
  
  bVar1 = false;
  fVar6 = *(float *)param_2;
  fVar7 = *(float *)(param_2 + 4);
  fVar8 = *(float *)(param_2 + 8);
  fVar12 = *(float *)param_4 - fVar6;
  fVar13 = *(float *)(param_4 + 4) - fVar7;
  fVar14 = *(float *)(param_4 + 8) - fVar8;
  fVar9 = *(float *)param_3 - fVar6;
  fVar10 = *(float *)(param_3 + 4) - fVar7;
  fVar11 = *(float *)(param_3 + 8) - fVar8;
  fVar15 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar17 = *(float *)(param_1 + 8);
  fVar6 = fVar6 - fVar15;
  fVar7 = fVar7 - fVar16;
  fVar8 = fVar8 - fVar17;
  fVar3 = *(float *)param_3 - fVar15;
  fVar4 = *(float *)(param_3 + 4) - fVar16;
  fVar5 = *(float *)(param_3 + 8) - fVar17;
  fVar2 = fVar13 * fVar9 - fVar10 * fVar12;
  fVar10 = fVar14 * fVar10 - fVar11 * fVar13;
  fVar11 = fVar12 * fVar11 - fVar9 * fVar14;
  fVar9 = *(float *)param_5;
  if (fVar9 <= (fVar6 * fVar4 - fVar3 * fVar7) * fVar2 +
               (fVar8 * fVar3 - fVar5 * fVar6) * fVar11 + (fVar7 * fVar5 - fVar4 * fVar8) * fVar10)
  {
    fVar15 = *(float *)param_4 - fVar15;
    fVar16 = *(float *)(param_4 + 4) - fVar16;
    fVar17 = *(float *)(param_4 + 8) - fVar17;
    if (fVar9 <= (fVar3 * fVar16 - fVar4 * fVar15) * fVar2 +
                 (fVar5 * fVar15 - fVar3 * fVar17) * fVar11 +
                 (fVar4 * fVar17 - fVar5 * fVar16) * fVar10) {
      bVar1 = fVar9 <= (fVar15 * fVar7 - fVar6 * fVar16) * fVar2 +
                       (fVar17 * fVar6 - fVar8 * fVar15) * fVar11 +
                       (fVar16 * fVar8 - fVar7 * fVar17) * fVar10;
    }
  }
  return bVar1;
}

