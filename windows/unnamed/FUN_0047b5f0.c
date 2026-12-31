// FUN_0047b5f0  Windows 0x47b5f0

int FUN_0047b5f0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004770f0(param_1);
    param_1 = param_1 + 0x318;
    param_3 = param_3 + 0x318;
  } while (param_1 != param_2);
  return param_3;
}

