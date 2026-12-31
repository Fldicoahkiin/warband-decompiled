// FUN_005a9300  Windows 0x5a9300

void __fastcall FUN_005a9300(undefined4 *param_1)

{
  if (param_1[0x69] != 0) {
    FUN_00624159(param_1[0x69]);
  }
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  if (param_1[0x65] != 0) {
    FUN_00624159(param_1[0x65]);
  }
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  *param_1 = Game_window::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

