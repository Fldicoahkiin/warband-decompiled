// FUN_0057b450  Windows 0x57b450

undefined4 * __fastcall FUN_0057b450(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Yes_no_window::vftable;
  FUN_00452e40(param_1 + 0x60);
  FUN_00452e40(param_1 + 0x84);
  FUN_00452e40(param_1 + 0xab);
  FUN_00452e40(param_1 + 0xcf);
  FUN_00452e40(param_1 + 0xf3);
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0xa8] = 0;
  return param_1;
}

