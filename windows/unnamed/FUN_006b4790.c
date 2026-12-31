// FUN_006b4790  Windows 0x6b4790

void FUN_006b4790(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 3;
  *param_2 = 0x18;
  return;
}

