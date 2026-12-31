// 599 play_sound_at_position  macOS
  chk_Sound(P0)
  chk_Register(P1)
  r3 = Game_sounds::play_sound_no(P0, &{(game+0x19bc0)}, &{0}, &name)
  END
