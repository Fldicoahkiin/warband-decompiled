// FUN_005849c0  Windows 0x5849c0

undefined4 * __fastcall FUN_005849c0(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Multiplayer_client_window::vftable;
  FUN_00452e40(param_1 + 0x5d);
  FUN_00452e40(param_1 + 0x85);
  FUN_00452e40(param_1 + 0xbb);
  FUN_00452e40(param_1 + 0xe0);
  return param_1;
}

