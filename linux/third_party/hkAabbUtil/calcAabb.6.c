// hkAabbUtil::calcAabb(hkQTransform const&, hkAabb const&, hkAabb&)  Linux 0x137fce0

/* hkAabbUtil::calcAabb(hkQTransform const&, hkAabb const&, hkAabb&) */

void hkAabbUtil::calcAabb(hkQTransform *param_1,hkAabb *param_2,hkAabb *param_3)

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
  
  hkRotationf::set((hkRotationf *)&local_58,(hkQuaternionf *)param_1);
  fVar5 = (*(float *)param_2 + *(float *)(param_2 + 0x10)) * (float)0x3f000000;
  fVar6 = (*(float *)(param_2 + 4) + *(float *)(param_2 + 0x14)) * (float)0x3f000000;
  fVar7 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 0x18)) * (float)0x3f000000;
  fVar1 = (*(float *)(param_2 + 0x10) - *(float *)param_2) * (float)0x3f000000;
  fVar2 = ABS(fVar1);
  fVar3 = ABS((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 4)) * (float)0x3f000000);
  fVar4 = ABS((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 8)) * (float)0x3f000000);
  fVar1 = ABS(fVar1);
  fVar8 = ABS(fVar3 * local_48) + ABS(fVar1 * local_58) + ABS(fVar4 * local_38);
  fVar9 = ABS(fVar3 * fStack_44) + ABS(fVar1 * fStack_54) + ABS(fVar4 * fStack_34);
  fVar10 = ABS(fVar3 * fStack_40) + ABS(fVar2 * fStack_50) + ABS(fVar4 * fStack_30);
  fVar11 = ABS(fVar3 * fStack_3c) + ABS(fVar2 * fStack_4c) + ABS(fVar4 * fStack_2c);
  fVar1 = fVar5 * local_58 + fVar6 * local_48 + fVar7 * local_38 + *(float *)(param_1 + 0x10);
  fVar2 = fVar5 * fStack_54 + fVar6 * fStack_44 + fVar7 * fStack_34 + *(float *)(param_1 + 0x14);
  fVar3 = fVar5 * fStack_50 + fVar6 * fStack_40 + fVar7 * fStack_30 + *(float *)(param_1 + 0x18);
  fVar4 = fVar5 * fStack_4c + fVar6 * fStack_3c + fVar7 * fStack_2c + *(float *)(param_1 + 0x1c);
  *(float *)(param_3 + 0x10) = fVar8 + fVar1;
  *(float *)(param_3 + 0x14) = fVar9 + fVar2;
  *(float *)(param_3 + 0x18) = fVar10 + fVar3;
  *(float *)(param_3 + 0x1c) = fVar11 + fVar4;
  *(float *)param_3 = -fVar8 + fVar1;
  *(float *)(param_3 + 4) = -fVar9 + fVar2;
  *(float *)(param_3 + 8) = -fVar10 + fVar3;
  *(float *)(param_3 + 0xc) = -fVar11 + fVar4;
  return;
}

