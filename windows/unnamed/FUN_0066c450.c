// FUN_0066c450  Windows 0x66c450

void __thiscall FUN_0066c450(int param_1,int param_2,float param_3,float *param_4)

{
  param_3 = *(float *)(param_1 + 0x10) + param_3;
  *param_4 = *(float *)(param_2 + 0x30) - param_3;
  param_4[1] = *(float *)(param_2 + 0x34) - param_3;
  param_4[2] = *(float *)(param_2 + 0x38) - param_3;
  param_4[3] = *(float *)(param_2 + 0x3c) - param_3;
  param_4[4] = *(float *)(param_2 + 0x30) + param_3;
  param_4[5] = *(float *)(param_2 + 0x34) + param_3;
  param_4[6] = *(float *)(param_2 + 0x38) + param_3;
  param_4[7] = param_3 + *(float *)(param_2 + 0x3c);
  return;
}

