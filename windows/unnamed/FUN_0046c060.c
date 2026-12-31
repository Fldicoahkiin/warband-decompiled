// FUN_0046c060  Windows 0x46c060

void __fastcall FUN_0046c060(undefined4 *param_1)

{
  if (param_1[0xa1] != 0) {
    FUN_00624159(param_1[0xa1]);
  }
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  FUN_00452ed0();
  *param_1 = rglSimple_game_object::vftable;
  return;
}

