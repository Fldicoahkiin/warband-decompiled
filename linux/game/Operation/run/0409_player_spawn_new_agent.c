// 409 player_spawn_new_agent  Linux
  chk_Player(P0)
  if (unsigned(P1) > 127) END
  player[P0].0xf381 = 1
  player[P0].entry_point_no = P1
  END
