// FUN_00752a90  Windows 0x752a90

undefined4 * __fastcall FUN_00752a90(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpTyremarksWheel::vftable;
  param_1[4] = 0;
  param_1[6] = 0x80000000;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  return param_1;
}

