// FUN_10086ecc0  macOS 0x10086ecc0

void FUN_10086ecc0(float param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  fVar5 = ABS(param_3[4] * fVar2) + ABS(*param_3 * fVar1) + ABS(param_3[8] * fVar3) + param_1;
  fVar6 = ABS(param_3[5] * fVar2) + ABS(param_3[1] * fVar1) + ABS(param_3[9] * fVar3) + param_1;
  fVar7 = ABS(param_3[6] * fVar2) + ABS(param_3[2] * fVar1) + ABS(param_3[10] * fVar3) + param_1;
  fVar8 = ABS(fVar2 * param_3[7]) + ABS(fVar1 * param_3[3]) + ABS(fVar3 * param_3[0xb]) + param_1;
  fVar1 = param_3[0xf];
  fVar2 = param_3[0xc];
  fVar3 = param_3[0xd];
  fVar4 = param_3[0xe];
  param_4[4] = fVar5 + fVar2;
  param_4[5] = fVar3 + fVar6;
  param_4[6] = fVar4 + fVar7;
  param_4[7] = fVar1 + fVar8;
  *param_4 = fVar2 - fVar5;
  param_4[1] = fVar3 - fVar6;
  param_4[2] = fVar4 - fVar7;
  param_4[3] = fVar1 - fVar8;
  return;
}

