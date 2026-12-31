// Game_sounds::play_sound_code(int, rglSound_properties*, int const&)  macOS 0x100a452e4

void FUN_100a452e4(int param_1,undefined8 *param_2)

{
  if (DAT_101465228 == 0) {
    FUN_100a451c0((&DAT_102826228)[param_1]);
    return;
  }
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    *(undefined4 *)*param_2 = 0xffffffff;
  }
  return;
}

