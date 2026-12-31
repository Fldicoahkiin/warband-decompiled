// FUN_0067cd10  Windows 0x67cd10

void __thiscall FUN_0067cd10(int param_1,float param_2)

{
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x10) + param_2;
  *(float *)(param_1 + 0x3c) = param_2 + *(float *)(param_1 + 0x10);
  return;
}

