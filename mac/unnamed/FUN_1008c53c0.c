// FUN_1008c53c0  macOS 0x1008c53c0

void FUN_1008c53c0(float param_1,long param_2,float *param_3,float *param_4)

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
  
  fVar1 = (*(float *)(param_2 + 0xd0) + *(float *)(param_2 + 0xe0)) * 0.5;
  fVar2 = (*(float *)(param_2 + 0xd4) + *(float *)(param_2 + 0xe4)) * 0.5;
  fVar3 = (*(float *)(param_2 + 0xd8) + *(float *)(param_2 + 0xe8)) * 0.5;
  fVar4 = (*(float *)(param_2 + 0xe0) - *(float *)(param_2 + 0xd0)) * 0.5;
  fVar5 = (*(float *)(param_2 + 0xe4) - *(float *)(param_2 + 0xd4)) * 0.5;
  fVar6 = (*(float *)(param_2 + 0xe8) - *(float *)(param_2 + 0xd8)) * 0.5;
  fVar7 = ABS(param_3[4] * fVar5) + ABS(*param_3 * fVar4) + ABS(fVar6 * param_3[8]) + param_1;
  fVar8 = ABS(fVar5 * param_3[5]) + ABS(param_3[1] * fVar4) + ABS(fVar6 * param_3[9]) + param_1;
  fVar9 = ABS(fVar5 * param_3[6]) + ABS(param_3[2] * fVar4) + ABS(fVar6 * param_3[10]) + param_1;
  fVar10 = ABS(fVar5 * param_3[7]) + ABS(param_3[3] * fVar4) + ABS(fVar6 * param_3[0xb]) + param_1;
  fVar4 = param_3[0xc] + param_3[8] * fVar3 + param_3[4] * fVar2 + *param_3 * fVar1;
  fVar5 = param_3[0xd] + param_3[9] * fVar3 + param_3[5] * fVar2 + param_3[1] * fVar1;
  fVar6 = param_3[0xe] + param_3[10] * fVar3 + param_3[6] * fVar2 + param_3[2] * fVar1;
  fVar1 = param_3[0xf] + param_3[0xb] * fVar3 + param_3[7] * fVar2 + param_3[3] * fVar1;
  param_4[4] = fVar4 + fVar7;
  param_4[5] = fVar5 + fVar8;
  param_4[6] = fVar6 + fVar9;
  param_4[7] = fVar1 + fVar10;
  *param_4 = fVar4 - fVar7;
  param_4[1] = fVar5 - fVar8;
  param_4[2] = fVar6 - fVar9;
  param_4[3] = fVar1 - fVar10;
  return;
}

