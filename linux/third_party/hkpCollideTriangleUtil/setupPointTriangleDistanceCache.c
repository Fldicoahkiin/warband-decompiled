// hkpCollideTriangleUtil::setupPointTriangleDistanceCache(hkVector4f const*, hkpCollideTriangleUtil::PointTriangleDistanceCache&)  Linux 0x11fd360

/* hkpCollideTriangleUtil::setupPointTriangleDistanceCache(hkVector4f const*,
   hkpCollideTriangleUtil::PointTriangleDistanceCache&) */

void hkpCollideTriangleUtil::setupPointTriangleDistanceCache
               (hkVector4f *param_1,PointTriangleDistanceCache *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar10 = *(float *)param_1 - *(float *)(param_1 + 0x20);
  fVar11 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
  fVar8 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x14);
  fVar9 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x10) - *(float *)param_1;
  fVar3 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
  auVar5._0_4_ = fVar10 * fVar10;
  auVar5._4_4_ = fVar11 * fVar11;
  auVar5._8_4_ = fVar12 * fVar12;
  auVar5._12_4_ =
       (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x2c)) *
       (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x2c));
  fVar1 = fVar11 * fVar7 - fVar8 * fVar10;
  fVar11 = fVar12 * fVar8 - fVar9 * fVar11;
  fVar10 = fVar10 * fVar9 - fVar7 * fVar12;
  fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
  fVar8 = auVar5._0_4_ + auVar5._4_4_ + auVar5._8_4_;
  fVar2 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
  fVar1 = fVar11 * fVar11 + fVar10 * fVar10 + fVar1 * fVar1;
  auVar6._4_4_ = fVar8;
  auVar6._0_4_ = fVar7;
  auVar6._8_4_ = fVar2;
  auVar6._12_4_ = fVar1;
  auVar6 = rsqrtps(auVar5,auVar6);
  fVar10 = auVar6._0_4_;
  fVar3 = auVar6._4_4_;
  fVar4 = auVar6._8_4_;
  fVar11 = auVar6._12_4_;
  fVar11 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar1 * fVar11 * fVar11);
  *(float *)param_2 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar10 * fVar10);
  *(float *)(param_2 + 4) = fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar3 * fVar3);
  *(float *)(param_2 + 8) = fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar2 * fVar4 * fVar4);
  *(float *)(param_2 + 0xc) = fVar11;
  *(float *)(param_2 + 0x10) = fVar11 * fVar1;
  return;
}

