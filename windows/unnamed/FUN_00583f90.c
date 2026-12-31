// FUN_00583f90  Windows 0x583f90

undefined4 * __fastcall FUN_00583f90(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Starting_window::vftable;
  FUN_00452e40(param_1 + 0x53);
  FUN_00452e40(param_1 + 0x7d);
  FUN_00452e40(param_1 + 0xa1);
  FUN_00452e40(param_1 + 0xc5);
  return param_1;
}

