// FUN_0047c500  Windows 0x47c500

int FUN_0047c500(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x100;
    param_3 = param_3 + -0x100;
    FUN_0047c3b0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

