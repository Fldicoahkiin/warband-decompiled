// FUN_004a5730  Windows 0x4a5730

void __thiscall FUN_004a5730(uint *param_1,int *param_2,int param_3)

{
  if (*param_1 <= (uint)((*(int *)(param_3 + 0xa8) - *(int *)(param_3 + 0xa4)) / 0x1c)) {
    *(undefined4 *)(*param_2 * 200 + 0x3c + param_1[0x14]) = 0x33;
    *(undefined4 *)(*param_2 * 200 + 0x40 + param_1[0x14]) = 0x33;
    *(int *)(*param_2 * 200 + 0x4c + param_1[0x14]) = param_3;
  }
  return;
}

