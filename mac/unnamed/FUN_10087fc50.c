// FUN_10087fc50  macOS 0x10087fc50

undefined8 FUN_10087fc50(float param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 in_RAX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar6 = *(float *)(param_2 + 0x20);
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x28);
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  fVar7 = ABS(fVar1 * param_3[4]) + ABS(*param_3 * fVar6) + ABS(fVar2 * param_3[8]) + param_1;
  fVar8 = ABS(fVar1 * param_3[5]) + ABS(param_3[1] * fVar6) + ABS(fVar2 * param_3[9]) + param_1;
  fVar9 = ABS(fVar1 * param_3[6]) + ABS(param_3[2] * fVar6) + ABS(fVar2 * param_3[10]) + param_1;
  fVar10 = ABS(fVar1 * param_3[7]) + ABS(fVar6 * param_3[3]) + ABS(fVar2 * param_3[0xb]) + param_1;
  fVar6 = *(float *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x38);
  fVar3 = param_3[0xc] + param_3[8] * fVar2 + param_3[4] * fVar1 + *param_3 * fVar6;
  fVar4 = param_3[0xd] + param_3[9] * fVar2 + param_3[5] * fVar1 + param_3[1] * fVar6;
  fVar5 = param_3[0xe] + param_3[10] * fVar2 + param_3[6] * fVar1 + param_3[2] * fVar6;
  fVar6 = param_3[0xf] + param_3[0xb] * fVar2 + param_3[7] * fVar1 + param_3[3] * fVar6;
  param_4[4] = fVar7 + fVar3;
  param_4[5] = fVar8 + fVar4;
  param_4[6] = fVar9 + fVar5;
  param_4[7] = fVar10 + fVar6;
  *param_4 = fVar3 - fVar7;
  param_4[1] = fVar4 - fVar8;
  param_4[2] = fVar5 - fVar9;
  param_4[3] = fVar6 - fVar10;
  return in_RAX;
}

