// FUN_00506510  Windows 0x506510

int FUN_00506510(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2108;
    param_3 = param_3 + -0x2108;
    FUN_00474a50(param_2);
  } while (param_2 != param_1);
  return param_3;
}

