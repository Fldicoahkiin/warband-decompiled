// FUN_0072ae20  Windows 0x72ae20

void __thiscall FUN_0072ae20(int param_1,int param_2)

{
  param_2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) - param_2;
  if (0 < param_2) {
    if (param_2 < 0xff) {
      FUN_0072a6f0(5,param_2);
      return;
    }
    if (param_2 < 0xffff) {
      FUN_0072a740(6,param_2);
      return;
    }
    if (param_2 < 0xffffff) {
      FUN_0072a7c0(7,param_2);
      return;
    }
    FUN_0072a8e0(8,param_2);
  }
  return;
}

