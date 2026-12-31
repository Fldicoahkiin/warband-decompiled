// FUN_0043e8c0  Windows 0x43e8c0

void FUN_0043e8c0(int *param_1,int *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_1[3] != 0) {
      FUN_00625b52(param_1[3]);
    }
    if (param_1[4] != 0) {
      FUN_00625b52(param_1[4]);
    }
    if (*param_1 != 0) {
      FUN_00625b52(*param_1);
    }
    if (param_1[1] != 0) {
      FUN_00625b52(param_1[1]);
    }
  }
  return;
}

