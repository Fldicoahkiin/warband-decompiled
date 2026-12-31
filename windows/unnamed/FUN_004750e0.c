// FUN_004750e0  Windows 0x4750e0

int FUN_004750e0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00474a50(param_1);
    param_1 = param_1 + 0x2108;
    param_3 = param_3 + 0x2108;
  } while (param_1 != param_2);
  return param_3;
}

