// FUN_005bdcd0  Windows 0x5bdcd0

int FUN_005bdcd0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2fc;
    param_3 = param_3 + -0x2fc;
    FUN_005bdac0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

