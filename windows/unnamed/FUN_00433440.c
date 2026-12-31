// FUN_00433440  Windows 0x433440

void FUN_00433440(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == param_3) {
    *param_1 = (int)param_4;
    return;
  }
  do {
    *param_4 = *param_2;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  *param_1 = (int)param_4;
  return;
}

