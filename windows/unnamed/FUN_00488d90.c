// FUN_00488d90  Windows 0x488d90

int FUN_00488d90(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xc0;
    param_3 = param_3 + -0xc0;
    FUN_00479dd0(param_2);
  } while (param_2 != param_1);
  return param_3;
}

