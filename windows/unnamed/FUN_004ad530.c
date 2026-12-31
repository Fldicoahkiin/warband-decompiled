// FUN_004ad530  Windows 0x4ad530

void FUN_004ad530(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    if (*param_2 != *param_5) {
      *param_4 = *param_2;
      param_4 = param_4 + 1;
    }
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return;
}

