// FUN_0059a1e0  Windows 0x59a1e0

int FUN_0059a1e0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x10c;
    param_3 = param_3 + -0x10c;
    FUN_00599ed0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

