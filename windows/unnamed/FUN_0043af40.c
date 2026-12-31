// FUN_0043af40  Windows 0x43af40

int FUN_0043af40(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00452fb0(param_1);
    param_1 = param_1 + 0x90;
    param_3 = param_3 + 0x90;
  } while (param_1 != param_2);
  return param_3;
}

