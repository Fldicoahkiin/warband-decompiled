// 1853 prop_instance_get_scene_prop_kind  Linux
  chk_Scene_prop_Instance(P1)
  if (prop[P1].sub_kind_no < 0) RET 0
  OUT prop[P1].sub_kind_no
  END
