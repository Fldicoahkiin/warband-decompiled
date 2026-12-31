// FUN_00490da0  Windows 0x490da0

float10 __thiscall FUN_00490da0(int param_1,float param_2)

{
  return (float10)(float)((-(float10)0 +
                          (float10)(*(uint *)(param_1 + 0x90) >> 0x1c |
                                   (*(uint *)(param_1 + 0x94) & 0xf) << 4)) / (float10)param_2);
}

