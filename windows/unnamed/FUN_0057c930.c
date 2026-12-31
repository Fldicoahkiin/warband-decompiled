// FUN_0057c930  Windows 0x57c930

undefined4 * __fastcall FUN_0057c930(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Loading_window::vftable;
  FUN_00452e40(param_1 + 0x57);
  FUN_00452e40(param_1 + 0x7b);
  FUN_00452e40(param_1 + 0x9f);
  return param_1;
}

