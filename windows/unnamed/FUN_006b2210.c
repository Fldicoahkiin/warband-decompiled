// FUN_006b2210  Windows 0x6b2210

void FUN_006b2210(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 6;
  *param_2 = 0x30;
  return;
}

