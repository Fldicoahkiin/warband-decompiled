// 599 play_sound_at_position  Linux
  chk_Sound(P0)
  chk_Register(P1)
  r3 = Game_sounds::play_sound_no(&game_sounds, P0, &{(game+0x19bc0)}, &{0})
  END
