// FUN_006c0e80  Windows 0x6c0e80

void __thiscall FUN_006c0e80(int param_1,float *param_2)

{
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xc0) * *param_2 + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xc4) * param_2[1] + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 200) * param_2[2] + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xcc) * param_2[3] + *(float *)(param_1 + 0xec);
  return;
}

