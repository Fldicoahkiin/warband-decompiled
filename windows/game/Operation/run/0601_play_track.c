// 601 play_track  Windows
  chk_Track(P0)
  if (P1 < 0) END
  if (P1 >= 3) END
  r2 = f_53fe10(&rgl_sound_manager, P0, P1)
  END
