// FUN_0047c540  Windows 0x47c540

int FUN_0047c540(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0047c3b0(param_1);
    param_1 = param_1 + 0x100;
    param_3 = param_3 + 0x100;
  } while (param_1 != param_2);
  return param_3;
}

