// FUN_00645f70  Windows 0x645f70

void FUN_00645f70(int *param_1,int param_2,int param_3)

{
  if ((char)param_1[4] != '\0') {
    FUN_00645ef0(param_1,0);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = param_2 + param_3;
  param_1[3] = param_2 + param_3 + -0x20;
  return;
}

