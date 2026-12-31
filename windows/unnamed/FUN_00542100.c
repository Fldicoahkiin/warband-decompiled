// FUN_00542100  Windows 0x542100

float10 __fastcall FUN_00542100(int param_1)

{
  return (float10)((*(float *)(param_1 + 0x1ac + *(int *)(param_1 + 0x2d0) * 4) -
                   (*(float *)(param_1 + 0x2d4) + *(float *)(param_1 + 0x2d4))) *
                   ((*(float *)(param_1 + 700) - *(float *)(param_1 + 0x2c0)) /
                   (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0))) +
                   *(float *)(param_1 + 0x2d4) +
                  *(float *)(param_1 + 0x19c + *(int *)(param_1 + 0x2d0) * 4));
}

