// 609 stop_all_sounds  Windows
  if (P0 == 0) {r2 = rglSound_manager::stop_all_sounds(&rgl_sound_manager, 0); END}
  r1 = rglSound_manager::stop_all_sounds(&rgl_sound_manager, 1)
  END
