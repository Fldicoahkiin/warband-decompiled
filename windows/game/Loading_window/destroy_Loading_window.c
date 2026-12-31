// Loading_window::~Loading_window()  Windows 0x580060

undefined4 * __thiscall FUN_00580060(undefined4 *param_1,byte param_2)

{
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  *param_1 = Game_window::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

