// FUN_0072ab10  Windows 0x72ab10

void FUN_0072ab10(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    FUN_0072a8e0();
    return;
  }
  if (param_2 < 0x100) {
    FUN_0072a6f0();
    return;
  }
  if (param_2 < 0x10000) {
    FUN_0072a740();
    return;
  }
  FUN_0072a8e0();
  return;
}

