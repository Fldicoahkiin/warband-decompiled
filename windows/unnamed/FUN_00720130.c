// FUN_00720130  Windows 0x720130

void __fastcall FUN_00720130(undefined4 *param_1,int param_2)

{
  for (param_2 = param_2 >> 4; -1 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1 = param_1 + 4;
  }
  return;
}

