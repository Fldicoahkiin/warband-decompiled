// FUN_0059a2a0  Windows 0x59a2a0

int FUN_0059a2a0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00599ed0(param_1);
    param_1 = param_1 + 0x10c;
    param_3 = param_3 + 0x10c;
  } while (param_1 != param_2);
  return param_3;
}

