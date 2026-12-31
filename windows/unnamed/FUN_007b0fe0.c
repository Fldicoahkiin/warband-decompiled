// FUN_007b0fe0  Windows 0x7b0fe0

void __thiscall FUN_007b0fe0(int param_1,int *param_2)

{
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = param_2[1] + 1;
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = *(undefined4 *)(param_1 + 0x1c);
  param_2[1] = param_2[1] + 1;
  return;
}

