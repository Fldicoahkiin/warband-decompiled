// FUN_006b8120  Windows 0x6b8120

void FUN_006b8120(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 5;
  *param_2 = 0x28;
  return;
}

