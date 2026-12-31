// 1819 scene_prop_set_prune_time  Linux
  chk_Scene_prop_Instance(P0)
  if (P1 < 0) END
  if (prop[P0].u6 == 0) END
  r2 = Mission_object::prune_after_secs(((P0&15)*696+[mission.0xd9b0+(P0>>4)*8]), &{float(P1)})
  END
