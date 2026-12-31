// FUN_00432cd0  Windows 0x432cd0

void __fastcall FUN_00432cd0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0043b090(*param_1);
    if (param_1[8] == *param_1) {
      param_1[8] = 0;
    }
    *param_1 = 0;
  }
  if (param_1[3] != 0) {
    FUN_0043b090(param_1[3]);
    if (param_1[8] == param_1[3]) {
      param_1[8] = 0;
    }
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    FUN_0043b090(param_1[2]);
    if (param_1[10] == param_1[2]) {
      param_1[10] = 0;
    }
    param_1[2] = 0;
  }
  if (param_1[1] != 0) {
    FUN_0043b090(param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[10] != 0) {
    FUN_0043b090(param_1[10]);
    param_1[10] = 0;
  }
  return;
}

