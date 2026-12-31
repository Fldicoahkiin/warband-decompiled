// 601 play_track  Linux
  chk_Track(P0)
  if (unsigned(P1) > 2) END
  rgl_sound_manager+0x70 = P1
  rgl_sound_manager+0x6c = P0
  END
