// 409 player_spawn_new_agent  Windows
  chk_Player(P0)
  if (P1 < 0) END
  if (P1 >= 128) END
  player[P0].0xf211 = 1
  player[P0].entry_point_no = P1
  END
