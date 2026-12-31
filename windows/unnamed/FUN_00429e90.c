// FUN_00429e90  Windows 0x429e90

float10 __thiscall FUN_00429e90(int param_1,float *param_2)

{
  return (float10)(*(float *)(param_1 + 0x4c) -
                  ((*param_2 - *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0xc4) +
                  (param_2[1] - *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 200)) /
                  *(float *)(param_1 + 0xcc));
}

