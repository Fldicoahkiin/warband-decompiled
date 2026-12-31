// 1820 scene_prop_set_cur_hit_points  Windows
  chk_Scene_prop_Instance(P0)
  prop[P0].hit_points = float(P1)
  if (prop[P0].max_hit_points >= prop[P0].hit_points) END
  prop[P0].max_hit_points = float(P1)
  END
