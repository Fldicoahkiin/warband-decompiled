// FUN_006b6e00  Windows 0x6b6e00

void FUN_006b6e00(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 1;
  *param_2 = 8;
  return;
}

