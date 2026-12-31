// 600 play_sound  macOS
  chk_Sound(P0)
  r2 = f_9dd6c2(ctx.0x0)
  if (r2 == 0) {r4 = Game_sounds::play_sound_no(P0, &{(game+0x19bc0)}, &{0}); END}
  r3 = Game_sounds::play_sound_no(P0, &{(game+0x19bc0)}, &{0}, r2.0x98)
  END
