// 1800 scene_prop_enable_after_time  Windows
  chk_Scene_prop_Instance(P0)
  r2 = rglTimer::set_delay(&prop[P0].enable_timer, float((P1 / -100)))
  END
