// FUN_1008aae10  macOS 0x1008aae10

void FUN_1008aae10(long param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x40);
  param_2[1] = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x44);
  param_2[2] = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x48);
  param_2[3] = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x4c);
  *param_2 = *param_2 * 0.5;
  param_2[1] = param_2[1] * 0.5;
  param_2[2] = param_2[2] * 0.5;
  param_2[3] = param_2[3] * 0.5;
  return;
}

