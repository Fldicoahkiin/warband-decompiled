// 600 play_sound  Windows
  chk_Sound(P0)
  r2 = f_9dd6c2(argc.0x0)
  if (r2 == 0) goto L1
  r3 = f_452660(&stk550, P1)
  r4 = Game_sounds::play_sound_no(&game_sounds, P0, &{(game+0x198d8)}, &{0})
  END
L1:
  r5 = f_452660(&stk71c, P1)
  r6 = Game_sounds::play_sound_no(&game_sounds, P0, &{(game+0x198d8)}, &{0})
  END
