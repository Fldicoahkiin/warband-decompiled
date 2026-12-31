// hkAabbUtil::calcAabb(hkTransformf const&, hkAabb const&, hkAabb&)  macOS 0x100804da0

undefined8 FUN_100804da0(float *param_1,float *param_2,float *param_3)

{
  undefined8 in_RAX;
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
  
  fVar4 = (*param_2 + param_2[4]) * 0.5;
  fVar6 = (param_2[1] + param_2[5]) * 0.5;
  fVar8 = (param_2[2] + param_2[6]) * 0.5;
  fVar1 = (param_2[4] - *param_2) * 0.5;
  fVar2 = (param_2[5] - param_2[1]) * 0.5;
  fVar3 = (param_2[6] - param_2[2]) * 0.5;
  fVar5 = ABS(fVar3 * param_1[8]) + ABS(param_1[4] * fVar2) + ABS(*param_1 * fVar1);
  fVar7 = ABS(fVar3 * param_1[9]) + ABS(fVar2 * param_1[5]) + ABS(param_1[1] * fVar1);
  fVar9 = ABS(fVar3 * param_1[10]) + ABS(fVar2 * param_1[6]) + ABS(param_1[2] * fVar1);
  fVar10 = ABS(fVar3 * param_1[0xb]) + ABS(fVar2 * param_1[7]) + ABS(param_1[3] * fVar1);
  fVar1 = param_1[0xc] + param_1[8] * fVar8 + param_1[4] * fVar6 + *param_1 * fVar4;
  fVar2 = param_1[0xd] + param_1[9] * fVar8 + param_1[5] * fVar6 + param_1[1] * fVar4;
  fVar3 = param_1[0xe] + param_1[10] * fVar8 + param_1[6] * fVar6 + param_1[2] * fVar4;
  fVar4 = param_1[0xf] + param_1[0xb] * fVar8 + param_1[7] * fVar6 + param_1[3] * fVar4;
  param_3[4] = fVar5 + fVar1;
  param_3[5] = fVar7 + fVar2;
  param_3[6] = fVar9 + fVar3;
  param_3[7] = fVar10 + fVar4;
  *param_3 = fVar1 - fVar5;
  param_3[1] = fVar2 - fVar7;
  param_3[2] = fVar3 - fVar9;
  param_3[3] = fVar4 - fVar10;
  return in_RAX;
}

