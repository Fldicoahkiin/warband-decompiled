// FUN_0072acc0  Windows 0x72acc0

void FUN_0072acc0(uint param_1)

{
  if (param_1 < 0x100) {
    FUN_0072a6f0(9,param_1);
    return;
  }
  if (param_1 < 0x10000) {
    FUN_0072a740(10,param_1);
    return;
  }
  FUN_0072a8e0(0xb,param_1);
  return;
}

