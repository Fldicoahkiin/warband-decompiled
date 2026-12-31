// FUN_005655d0  Windows 0x5655d0

int FUN_005655d0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050cf20(param_1);
    param_1 = param_1 + 0x298;
    param_3 = param_3 + 0x298;
  } while (param_1 != param_2);
  return param_3;
}

