// FUN_00436650  Windows 0x436650

void FUN_00436650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    param_3 = param_3 + -1;
    param_4 = param_4 + -1;
    *param_4 = *param_3;
  } while (param_2 != param_3);
  *param_1 = param_4;
  return;
}

