// FUN_0059a260  Windows 0x59a260

int FUN_0059a260(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x130;
    param_3 = param_3 + -0x130;
    FUN_0059a000(param_2);
  } while (param_2 != param_1);
  return param_3;
}

