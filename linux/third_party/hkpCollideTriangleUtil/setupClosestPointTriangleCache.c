// hkpCollideTriangleUtil::setupClosestPointTriangleCache(hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache&)  Linux 0x11fd1c0

/* hkpCollideTriangleUtil::setupClosestPointTriangleCache(hkVector4f const*,
   hkpCollideTriangleUtil::ClosestPointTriangleCache&) */

void hkpCollideTriangleUtil::setupClosestPointTriangleCache
               (hkVector4f *param_1,ClosestPointTriangleCache *param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar6 = *(float *)param_1 - *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x14);
  fVar5 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
  fVar10 = fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8;
  fVar9 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  fVar1 = fVar7 * fVar4 + fVar6 * fVar3 + fVar8 * fVar5;
  fVar11 = 1.0 / (fVar9 * fVar10 - fVar1 * fVar1);
  *(float *)(param_2 + 8) = fVar1 * fVar11;
  *(float *)param_2 = fVar10 * fVar11;
  *(float *)(param_2 + 4) = fVar9 * fVar11;
  fVar1 = fVar4 * fVar6 - fVar7 * fVar3;
  fVar4 = fVar5 * fVar7 - fVar8 * fVar4;
  fVar3 = fVar3 * fVar8 - fVar6 * fVar5;
  fVar4 = fVar4 * fVar4;
  fVar3 = fVar3 * fVar3;
  fVar1 = fVar1 * fVar1;
  auVar2._0_4_ = fVar1 + fVar3 + fVar4;
  auVar2._4_4_ = fVar1 + fVar3 + fVar4;
  auVar2._8_4_ = fVar1 + fVar3 + fVar4;
  auVar2._12_4_ = fVar1 + fVar3 + fVar4;
  auVar2 = sqrtps(auVar2,auVar2);
  auVar2 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar2);
  *(int *)(param_2 + 0xc) = auVar2._0_4_;
  return;
}

