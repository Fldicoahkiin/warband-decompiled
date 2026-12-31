// FUN_100804bd0  macOS 0x100804bd0

undefined8 FUN_100804bd0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar2 = (*param_2 + param_2[4]) * 0.5;
  fVar3 = (param_2[1] + param_2[5]) * 0.5;
  fVar4 = (param_2[2] + param_2[6]) * 0.5;
  fVar5 = (param_2[4] - *param_2) * 0.5;
  fVar6 = (param_2[5] - param_2[1]) * 0.5;
  fVar7 = (param_2[6] - param_2[2]) * 0.5;
  fVar1 = *param_3;
  fVar8 = ABS(param_1[4] * fVar6) + ABS(*param_1 * fVar5) + ABS(fVar7 * param_1[8]) + fVar1;
  fVar9 = ABS(fVar6 * param_1[5]) + ABS(param_1[1] * fVar5) + ABS(fVar7 * param_1[9]) + fVar1;
  fVar10 = ABS(fVar6 * param_1[6]) + ABS(param_1[2] * fVar5) + ABS(fVar7 * param_1[10]) + fVar1;
  fVar7 = ABS(fVar6 * param_1[7]) + ABS(param_1[3] * fVar5) + ABS(fVar7 * param_1[0xb]) + fVar1;
  fVar1 = param_1[0xc] + param_1[8] * fVar4 + param_1[4] * fVar3 + *param_1 * fVar2;
  fVar5 = param_1[0xd] + param_1[9] * fVar4 + param_1[5] * fVar3 + param_1[1] * fVar2;
  fVar6 = param_1[0xe] + param_1[10] * fVar4 + param_1[6] * fVar3 + param_1[2] * fVar2;
  fVar2 = param_1[0xf] + param_1[0xb] * fVar4 + param_1[7] * fVar3 + param_1[3] * fVar2;
  param_4[4] = fVar1 + fVar8;
  param_4[5] = fVar5 + fVar9;
  param_4[6] = fVar6 + fVar10;
  param_4[7] = fVar2 + fVar7;
  *param_4 = fVar1 - fVar8;
  param_4[1] = fVar5 - fVar9;
  param_4[2] = fVar6 - fVar10;
  param_4[3] = fVar2 - fVar7;
  return in_RAX;
}

