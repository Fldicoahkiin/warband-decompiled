// 1811 scene_prop_get_instance  Windows
  chk_Scene_prop(P1)
  r2 = Mission::get_instance_of_scene_prop(mission, P1, P2)
  if (r2 < 0) RET 0
  OUT r2
  END
