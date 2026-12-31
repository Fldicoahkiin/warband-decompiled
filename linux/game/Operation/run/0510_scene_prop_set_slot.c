// 510 scene_prop_set_slot  Linux
  chk_Scene_prop_Instance(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&prop[P0].slots, &{(P1+1)})
  [prop[P0].slots+P1*8] = P2
  END
