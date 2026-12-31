// FUN_005a9490  Windows 0x5a9490

undefined4 * __fastcall FUN_005a9490(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[2] = 99;
  *param_1 = Multiplayer_server_window::vftable;
  param_1[1] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = DAT_008b84c8;
  param_1[0x59] = DAT_008b84cc;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0;
  param_1[0x54] = 0xffffffff;
  return param_1;
}

