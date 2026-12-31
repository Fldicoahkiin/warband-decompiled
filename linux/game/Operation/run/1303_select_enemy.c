// 1303 select_enemy  Linux
  if (unsigned(P0) > 1) END
  r1 = Meta_mission::select_side(&cur_meta_mission, (-P0+1))
  END
