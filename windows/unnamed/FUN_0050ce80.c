// FUN_0050ce80  Windows 0x50ce80

int FUN_0050ce80(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00452fb0(param_1);
    FUN_00438bf0(param_1 + 0x90);
    param_1 = param_1 + 0xa0;
    param_3 = param_3 + 0xa0;
  } while (param_1 != param_2);
  return param_3;
}

