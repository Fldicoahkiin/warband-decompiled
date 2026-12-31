// FUN_0059a220  Windows 0x59a220

int FUN_0059a220(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x168;
    param_3 = param_3 + -0x168;
    FUN_00599de0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

