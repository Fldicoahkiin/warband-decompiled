// 503 scene_set_slot  Linux
  chk_Scene(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&site[P0].slots, &{(P1+1)})
  [site[P0].slots+P1*8] = P2
  END
