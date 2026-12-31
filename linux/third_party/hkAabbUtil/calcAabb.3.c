// hkAabbUtil::calcAabb(hkTransformf const&, hkAabb const&, hkSimdFloat32 const&, hkAabb&)  Linux 0x137fa60

/* hkAabbUtil::calcAabb(hkTransformf const&, hkAabb const&, hkSimdFloat32 const&, hkAabb&) */

void hkAabbUtil::calcAabb
               (hkTransformf *param_1,hkAabb *param_2,hkSimdFloat32 *param_3,hkAabb *param_4)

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
  
  fVar4 = (*(float *)param_2 + *(float *)(param_2 + 0x10)) * (float)0x3f000000;
  fVar5 = (*(float *)(param_2 + 4) + *(float *)(param_2 + 0x14)) * (float)0x3f000000;
  fVar6 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 0x18)) * (float)0x3f000000;
  fVar1 = (*(float *)(param_2 + 0x10) - *(float *)param_2) * (float)0x3f000000;
  fVar2 = (*(float *)(param_2 + 0x14) - *(float *)(param_2 + 4)) * (float)0x3f000000;
  fVar3 = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 8)) * (float)0x3f000000;
  fVar7 = ABS(fVar2 * *(float *)(param_1 + 0x10)) + ABS(fVar1 * *(float *)param_1) +
          ABS(fVar3 * *(float *)(param_1 + 0x20)) + *(float *)param_3;
  fVar8 = ABS(fVar2 * *(float *)(param_1 + 0x14)) + ABS(fVar1 * *(float *)(param_1 + 4)) +
          ABS(fVar3 * *(float *)(param_1 + 0x24)) + *(float *)(param_3 + 4);
  fVar9 = ABS(fVar2 * *(float *)(param_1 + 0x18)) + ABS(fVar1 * *(float *)(param_1 + 8)) +
          ABS(fVar3 * *(float *)(param_1 + 0x28)) + *(float *)(param_3 + 8);
  fVar10 = ABS(fVar2 * *(float *)(param_1 + 0x1c)) + ABS(fVar1 * *(float *)(param_1 + 0xc)) +
           ABS(fVar3 * *(float *)(param_1 + 0x2c)) + *(float *)(param_3 + 0xc);
  fVar1 = fVar4 * *(float *)param_1 + fVar5 * *(float *)(param_1 + 0x10) +
          fVar6 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  fVar2 = fVar4 * *(float *)(param_1 + 4) + fVar5 * *(float *)(param_1 + 0x14) +
          fVar6 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  fVar3 = fVar4 * *(float *)(param_1 + 8) + fVar5 * *(float *)(param_1 + 0x18) +
          fVar6 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  fVar4 = fVar4 * *(float *)(param_1 + 0xc) + fVar5 * *(float *)(param_1 + 0x1c) +
          fVar6 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *(float *)(param_4 + 0x10) = fVar7 + fVar1;
  *(float *)(param_4 + 0x14) = fVar8 + fVar2;
  *(float *)(param_4 + 0x18) = fVar9 + fVar3;
  *(float *)(param_4 + 0x1c) = fVar10 + fVar4;
  *(float *)param_4 = -fVar7 + fVar1;
  *(float *)(param_4 + 4) = -fVar8 + fVar2;
  *(float *)(param_4 + 8) = -fVar9 + fVar3;
  *(float *)(param_4 + 0xc) = -fVar10 + fVar4;
  return;
}

