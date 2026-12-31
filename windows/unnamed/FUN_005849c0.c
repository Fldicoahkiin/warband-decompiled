// FUN_005849c0  Windows 0x5849c0

undefined4 * __fastcall FUN_005849c0(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40();
  FUN_00452e40();
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Multiplayer_client_window::vftable;
  FUN_00452e40();
  FUN_00452e40();
  FUN_00452e40();
  FUN_00452e40();
  return param_1;
}

