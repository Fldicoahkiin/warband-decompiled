// hkAabbUtil::calcAabb(hkQsTransformf const&, hkAabb const&, hkAabb&)  Linux 0x137fbe0

/* hkAabbUtil::calcAabb(hkQsTransformf const&, hkAabb const&, hkAabb&) */

void hkAabbUtil::calcAabb(hkQsTransformf *param_1,hkAabb *param_2,hkAabb *param_3)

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
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  hkQsTransformf::copyToTransformNoScale(param_1,(hkTransformf *)&local_58);
  fVar5 = (*(float *)param_2 + *(float *)(param_2 + 0x10)) * (float)0x3f000000 *
          *(float *)(param_1 + 0x20);
  fVar6 = (*(float *)(param_2 + 4) + *(float *)(param_2 + 0x14)) * (float)0x3f000000 *
          *(float *)(param_1 + 0x24);
  fVar7 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 0x18)) * (float)0x3f000000 *
          *(float *)(param_1 + 0x28);
  fVar1 = (*(float *)(param_2 + 0x10) - *(float *)param_2) * (float)0x3f000000 *
          *(float *)(param_1 + 0x20);
  fVar2 = ABS(fVar1);
  fVar3 = ABS((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 4)) * (float)0x3f000000 *
              *(float *)(param_1 + 0x24));
  fVar4 = ABS((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 8)) * (float)0x3f000000 *
              *(float *)(param_1 + 0x28));
  fVar1 = ABS(fVar1);
  fVar8 = ABS(fVar3 * local_48) + ABS(fVar1 * local_58) + ABS(fVar4 * local_38);
  fVar1 = ABS(fVar3 * fStack_44) + ABS(fVar1 * fStack_54) + ABS(fVar4 * fStack_34);
  fVar9 = ABS(fVar3 * fStack_40) + ABS(fVar2 * fStack_50) + ABS(fVar4 * fStack_30);
  fVar2 = ABS(fVar3 * fStack_3c) + ABS(fVar2 * fStack_4c) + ABS(fVar4 * fStack_2c);
  local_28 = fVar5 * local_58 + fVar6 * local_48 + fVar7 * local_38 + local_28;
  fStack_24 = fVar5 * fStack_54 + fVar6 * fStack_44 + fVar7 * fStack_34 + fStack_24;
  fStack_20 = fVar5 * fStack_50 + fVar6 * fStack_40 + fVar7 * fStack_30 + fStack_20;
  fStack_1c = fVar5 * fStack_4c + fVar6 * fStack_3c + fVar7 * fStack_2c + fStack_1c;
  *(float *)(param_3 + 0x10) = fVar8 + local_28;
  *(float *)(param_3 + 0x14) = fVar1 + fStack_24;
  *(float *)(param_3 + 0x18) = fVar9 + fStack_20;
  *(float *)(param_3 + 0x1c) = fVar2 + fStack_1c;
  *(float *)param_3 = -fVar8 + local_28;
  *(float *)(param_3 + 4) = -fVar1 + fStack_24;
  *(float *)(param_3 + 8) = -fVar9 + fStack_20;
  *(float *)(param_3 + 0xc) = -fVar2 + fStack_1c;
  return;
}

