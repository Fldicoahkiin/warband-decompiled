// 616 stop_sound_channel  Windows
  if (P0 < 0) END
  r1 = rglSound_manager::stop_sound(&rgl_sound_manager, P0)
  END
