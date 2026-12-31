// FUN_10089f2e0  macOS 0x10089f2e0

void FUN_10089f2e0(long param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  param_2[1] = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  param_2[2] = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  param_2[3] = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *param_2 = *param_2 * 0.5;
  param_2[1] = param_2[1] * 0.5;
  param_2[2] = param_2[2] * 0.5;
  param_2[3] = param_2[3] * 0.5;
  return;
}

