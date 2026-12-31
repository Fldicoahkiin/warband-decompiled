// 1819 scene_prop_set_prune_time  macOS
  chk_Scene_prop_Instance(P0)
  if (P1 < 0) END
  if (prop[P0].u6 == 0) END
  prop[P0].u6 = 1
  prop[P0].0x290 = (rgl_cur_msec[prop[P0].prune_timer*8]-int((float(P1)*-100000.0)))
  END
