// FUN_005a9c00  Windows 0x5a9c00

int FUN_005a9c00(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00599de0(param_1);
    param_1 = param_1 + 0x168;
    param_3 = param_3 + 0x168;
  } while (param_1 != param_2);
  return param_3;
}

