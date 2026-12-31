// Game_sounds::play_sound_code(int, rglSound_properties*, int const&)  Windows 0x4e0f00

void FUN_004e0f00(undefined4 param_1,undefined4 *param_2)

{
  if (DAT_008619c8 == 0) {
    FUN_004e0dc0();
    return;
  }
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    *(undefined4 *)*param_2 = 0xffffffff;
  }
  return;
}

