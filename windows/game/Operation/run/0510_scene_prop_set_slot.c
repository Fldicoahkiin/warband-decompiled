// 510 scene_prop_set_slot  Windows
  chk_Scene_prop_Instance(P0)
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r2 = Custom_data::set(&prop[P0].slots, &{P1}, &{P2})
  END
