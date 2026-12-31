// FUN_005dc1f0  Windows 0x5dc1f0

void FUN_005dc1f0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00452fb0(param_3);
      FUN_005c08b0(param_3 + 0x90);
      param_1 = param_1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}

