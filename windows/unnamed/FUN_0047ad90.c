// FUN_0047ad90  Windows 0x47ad90

int FUN_0047ad90(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00479dd0(param_1);
    param_1 = param_1 + 0xc0;
    param_3 = param_3 + 0xc0;
  } while (param_1 != param_2);
  return param_3;
}

