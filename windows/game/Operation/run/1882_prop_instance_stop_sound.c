// 1882 prop_instance_stop_sound  Windows
  chk_Scene_prop_Instance(P0)
  if (prop[P0].u7 < 0) END
  r2 = rglSound_manager::stop_sound(&rgl_sound_manager, prop[P0].u7)
  prop[P0].u7 = -1
  END
