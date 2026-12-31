// FUN_1008a4890  macOS 0x1008a4890

void FUN_1008a4890(float param_1,long param_2,long param_3,float *param_4)

{
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  *param_4 = *(float *)(param_3 + 0x30) - param_1;
  param_4[1] = *(float *)(param_3 + 0x34) - param_1;
  param_4[2] = *(float *)(param_3 + 0x38) - param_1;
  param_4[3] = *(float *)(param_3 + 0x3c) - param_1;
  param_4[4] = *(float *)(param_3 + 0x30) + param_1;
  param_4[5] = *(float *)(param_3 + 0x34) + param_1;
  param_4[6] = *(float *)(param_3 + 0x38) + param_1;
  param_4[7] = param_1 + *(float *)(param_3 + 0x3c);
  return;
}

