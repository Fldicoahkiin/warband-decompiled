// FUN_007b1120  Windows 0x7b1120

void __thiscall FUN_007b1120(int param_1,int *param_2)

{
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = param_2[1] + 1;
  return;
}

