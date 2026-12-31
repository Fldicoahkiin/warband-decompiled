// Party::update_speed_multiplier()  Windows 0x55a270

void __fastcall FUN_0055a270(int param_1)

{
  DAT_00dd10c0 = 100;
  DAT_00dd10c4 = 0;
  FUN_00488650(0x1e,*(undefined4 *)(param_1 + 8),0);
  *(float *)(param_1 + 0x25c) =
       (float)((float10)CONCAT44(DAT_00dd10c4,DAT_00dd10c0) / (float10)100.0);
  return;
}

