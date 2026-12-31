// FUN_005a9cb0  Windows 0x5a9cb0

int FUN_005a9cb0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0059a000(param_1);
    param_1 = param_1 + 0x130;
    param_3 = param_3 + 0x130;
  } while (param_1 != param_2);
  return param_3;
}

