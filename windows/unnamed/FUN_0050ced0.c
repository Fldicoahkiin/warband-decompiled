// FUN_0050ced0  Windows 0x50ced0

void FUN_0050ced0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00452fb0(param_3);
      FUN_00438bf0(param_3 + 0x90);
      param_1 = param_1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}

