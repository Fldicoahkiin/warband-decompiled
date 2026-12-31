// FUN_005a8710  Windows 0x5a8710

void __fastcall FUN_005a8710(undefined4 *param_1)

{
  FUN_00452ed0();
  if (param_1[0x51] != 0) {
    FUN_00624159(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *param_1 = Game_window::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

