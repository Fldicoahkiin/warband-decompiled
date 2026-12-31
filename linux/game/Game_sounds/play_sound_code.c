// Game_sounds::play_sound_code(int, rglSound_properties*, int const&)  Linux 0x1028e30

/* Game_sounds::play_sound_code(int, rglSound_properties*, int const&) */

void __thiscall
Game_sounds::play_sound_code
          (Game_sounds *this,int param_1,rglSound_properties *param_2,int *param_3)

{
  if (rgl_config._232_4_ == 0) {
    play_sound_no(this,*(int *)(this + (long)param_1 * 4 + 0x10),param_2,param_3);
    return;
  }
  if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
    **(undefined4 **)param_2 = 0xffffffff;
  }
  return;
}

