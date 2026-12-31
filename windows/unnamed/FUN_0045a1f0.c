// FUN_0045a1f0  Windows 0x45a1f0

float10 __fastcall FUN_0045a1f0(int param_1)

{
  return (float10)((*(float *)(param_1 + 0x1ac + *(int *)(param_1 + 0x634) * 4) -
                   *(float *)(param_1 + 0x638)) *
                   ((*(float *)(param_1 + 700) - *(float *)(param_1 + 0x2c0)) /
                   (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0))) +
                  *(float *)(param_1 + 0x19c + *(int *)(param_1 + 0x634) * 4));
}

