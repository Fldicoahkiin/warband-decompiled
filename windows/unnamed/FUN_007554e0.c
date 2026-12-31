// FUN_007554e0  Windows 0x7554e0

float10 __thiscall FUN_007554e0(int param_1,float param_2)

{
  return (float10)(*(float *)(param_1 + 8) * -0.5 * *(float *)(param_1 + 0x10) *
                   *(float *)(param_1 + 0xc) * ABS(param_2) * param_2);
}

