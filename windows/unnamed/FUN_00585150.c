// FUN_00585150  Windows 0x585150

undefined4 * __fastcall FUN_00585150(undefined4 *param_1)

{
  FUN_004593b0();
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  *param_1 = rglTable_player_count_cell::vftable;
  return param_1;
}

