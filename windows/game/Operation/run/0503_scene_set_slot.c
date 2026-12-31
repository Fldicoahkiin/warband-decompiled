// 503 scene_set_slot  Windows
  chk_Scene(P0)
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r2 = Custom_data::set(&site[P0].slots, &{P1}, &{P2})
  END
