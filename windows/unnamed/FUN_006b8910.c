// FUN_006b8910  Windows 0x6b8910

undefined4 * __thiscall FUN_006b8910(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[1] = 0x10;
    FUN_006d5800(param_1 + 7,param_1);
    *param_1 = param_1[1];
  }
  return param_1;
}

