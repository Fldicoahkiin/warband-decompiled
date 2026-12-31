// FUN_0053f8e0  Windows 0x53f8e0

void __thiscall FUN_0053f8e0(int param_1,int param_2)

{
  param_2 = *(int *)(param_1 + 0x5d0) - param_2;
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x5d0) = param_2;
  return;
}

