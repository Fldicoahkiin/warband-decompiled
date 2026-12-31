// 599 play_sound_at_position  Windows
  chk_Sound(P0)
  chk_Register(P1)
  r3 = f_452660(&stk574, P2)
  r4 = Game_sounds::play_sound_no(&game_sounds, P0, &{(game+0x198d8)}, &{0})
  END
