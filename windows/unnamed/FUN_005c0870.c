// FUN_005c0870  Windows 0x5c0870

int FUN_005c0870(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005bdac0(param_1);
    param_1 = param_1 + 0x2fc;
    param_3 = param_3 + 0x2fc;
  } while (param_1 != param_2);
  return param_3;
}

