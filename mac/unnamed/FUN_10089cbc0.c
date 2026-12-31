// FUN_10089cbc0  macOS 0x10089cbc0

void FUN_10089cbc0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  *param_2 = fVar1;
  fVar2 = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  param_2[1] = fVar2;
  fVar3 = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  param_2[2] = fVar3;
  fVar4 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  param_2[3] = fVar4;
  *param_2 = fVar1 + *(float *)(param_1 + 0x40);
  param_2[1] = fVar2 + *(float *)(param_1 + 0x44);
  param_2[2] = fVar3 + *(float *)(param_1 + 0x48);
  param_2[3] = fVar4 + *(float *)(param_1 + 0x4c);
  *param_2 = *param_2 * 0.33333334;
  param_2[1] = param_2[1] * 0.33333334;
  param_2[2] = param_2[2] * 0.33333334;
  param_2[3] = param_2[3] * 0.33333334;
  return;
}

