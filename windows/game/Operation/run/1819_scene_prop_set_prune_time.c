// 1819 scene_prop_set_prune_time  Windows
  chk_Scene_prop_Instance(P0)
  if (P1 < 0) END
  if (prop[P0].u6 == 0) END
  r2 = Mission_object::prune_after_secs(prop[P0], &{float(P1)})
  END
