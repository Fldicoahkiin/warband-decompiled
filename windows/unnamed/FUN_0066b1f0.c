// FUN_0066b1f0  Windows 0x66b1f0

void __thiscall FUN_0066b1f0(int param_1,float *param_2,undefined4 *param_3)

{
  if (param_2[2] * (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28)) +
      *param_2 * (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20)) +
      param_2[1] * (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24)) < 0.0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    param_3[1] = *(undefined4 *)(param_1 + 0x24);
    param_3[2] = *(undefined4 *)(param_1 + 0x28);
    param_3[3] = *(undefined4 *)(param_1 + 0x2c);
    param_3[3] = 0x3f000000;
    return;
  }
  *param_3 = *(undefined4 *)(param_1 + 0x30);
  param_3[1] = *(undefined4 *)(param_1 + 0x34);
  param_3[2] = *(undefined4 *)(param_1 + 0x38);
  param_3[3] = *(undefined4 *)(param_1 + 0x3c);
  param_3[3] = 0x3f000010;
  return;
}

