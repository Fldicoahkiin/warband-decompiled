// FUN_00474430  Windows 0x474430

int FUN_00474430(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x600;
    param_3 = param_3 + -0x600;
    FUN_0046d480(param_2);
  } while (param_2 != param_1);
  return param_3;
}

