// FUN_005841e0  Windows 0x5841e0

undefined4 * __fastcall FUN_005841e0(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Profile_window::vftable;
  FUN_00452e40(param_1 + 0x5c);
  param_1[0x80] = 0;
  return param_1;
}

