// FUN_005bc000  Windows 0x5bc000

void FUN_005bc000(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10c) {
    FUN_005978b0();
  }
  return;
}

