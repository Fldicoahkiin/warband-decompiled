// hkpCollideTriangleUtil::calcTrianglePlaneDirections(hkVector4f const*, hkpCollideTriangleUtil::PointTriangleDistanceCache const&, hkTransformf&, hkVector4f&)  Linux 0x11fd410

/* hkpCollideTriangleUtil::calcTrianglePlaneDirections(hkVector4f const*,
   hkpCollideTriangleUtil::PointTriangleDistanceCache const&, hkTransformf&, hkVector4f&) */

undefined8
hkpCollideTriangleUtil::calcTrianglePlaneDirections
          (hkVector4f *param_1,PointTriangleDistanceCache *param_2,hkTransformf *param_3,
          hkVector4f *param_4)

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
  
  fVar1 = *(float *)(param_2 + 0x10);
  fVar15 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
  fVar16 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x14);
  fVar17 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
  fVar18 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar11 = *(float *)param_1 - *(float *)(param_1 + 0x20);
  fVar12 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x24);
  fVar13 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x28);
  fVar14 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x2c);
  fVar8 = fVar10 * (*(float *)(param_1 + 0x10) - *(float *)param_1);
  fVar9 = fVar10 * (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4));
  fVar10 = fVar10 * (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8));
  fVar5 = fVar4 * (fVar13 * fVar16 - fVar17 * fVar12);
  fVar6 = fVar4 * (fVar11 * fVar17 - fVar15 * fVar13);
  fVar7 = fVar4 * (fVar12 * fVar15 - fVar16 * fVar11);
  *(float *)param_4 = fVar5;
  *(float *)(param_4 + 4) = fVar6;
  *(float *)(param_4 + 8) = fVar7;
  *(float *)(param_4 + 0xc) = fVar4 * (fVar14 * fVar18 - fVar18 * fVar14);
  *(float *)param_3 = fVar2 * fVar16 * fVar7 - fVar2 * fVar17 * fVar6;
  *(float *)(param_3 + 4) = fVar3 * fVar12 * fVar7 - fVar3 * fVar13 * fVar6;
  *(float *)(param_3 + 8) = fVar7 * fVar9 - fVar10 * fVar6;
  *(float *)(param_3 + 0xc) = fVar5;
  *(float *)(param_3 + 0x10) = fVar2 * fVar17 * fVar5 - fVar2 * fVar15 * fVar7;
  *(float *)(param_3 + 0x14) = fVar3 * fVar13 * fVar5 - fVar3 * fVar11 * fVar7;
  *(float *)(param_3 + 0x18) = fVar5 * fVar10 - fVar8 * fVar7;
  *(float *)(param_3 + 0x1c) = fVar6;
  *(float *)(param_3 + 0x20) = fVar2 * fVar15 * fVar6 - fVar2 * fVar16 * fVar5;
  *(float *)(param_3 + 0x24) = fVar3 * fVar11 * fVar6 - fVar3 * fVar12 * fVar5;
  *(float *)(param_3 + 0x28) = fVar6 * fVar8 - fVar9 * fVar5;
  *(float *)(param_3 + 0x2c) = fVar7;
  *(undefined4 *)(param_3 + 0x30) = 0;
  *(undefined4 *)(param_3 + 0x34) = 0;
  *(undefined4 *)(param_3 + 0x38) = 0;
  *(float *)(param_3 + 0x3c) = (0.0 - fVar2) * fVar1;
  return CONCAT44((0.0 - fVar2) * fVar1,(0.0 - fVar2) * fVar1);
}

