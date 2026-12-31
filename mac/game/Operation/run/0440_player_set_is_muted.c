// 440 player_set_is_muted  macOS
  chk_Player(P0)
  player[P0].is_muted = (P1 != 0)
  if (game_type == 1) END
  if (P2 == 0) END
  player[P0].is_muted_globally = (P1 != 0)
  END
