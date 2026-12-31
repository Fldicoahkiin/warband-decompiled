// FUN_00665730  Windows 0x665730

float10 __thiscall FUN_00665730(int param_1,int param_2,int param_3)

{
  return (float10)*(float *)(*(int *)(param_1 + 0x60) +
                            (*(int *)(param_1 + 0x10) * param_3 + param_2) * 4);
}

