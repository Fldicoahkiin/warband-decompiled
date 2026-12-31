// FUN_1008c8fe0  macOS 0x1008c8fe0

void FUN_1008c8fe0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0x30))();
  fVar6 = *(float *)(param_1 + 0x40);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = fVar2 * param_2[8] + fVar1 * param_2[4] + *param_2 * fVar6;
  fVar4 = fVar2 * param_2[9] + fVar1 * param_2[5] + param_2[1] * fVar6;
  fVar5 = fVar2 * param_2[10] + fVar1 * param_2[6] + param_2[2] * fVar6;
  fVar6 = fVar2 * param_2[0xb] + fVar1 * param_2[7] + param_2[3] * fVar6;
  *param_3 = *param_3 + fVar3;
  param_3[1] = param_3[1] + fVar4;
  param_3[2] = param_3[2] + fVar5;
  param_3[3] = param_3[3] + fVar6;
  param_3[4] = param_3[4] + fVar3;
  param_3[5] = param_3[5] + fVar4;
  param_3[6] = param_3[6] + fVar5;
  param_3[7] = param_3[7] + fVar6;
  return;
}

