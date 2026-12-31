// 440 player_set_is_muted  Windows
  chk_Player(P0)
  if (P1 == 0) goto L1
  goto L2
L1:
L2:
  player[P0].is_muted = {1 | 0}
  if (game_type == 1) END
  if (P2 == 0) END
  if (P1 == 0) {player[P0].is_muted_globally = 0; END}
  player[P0].is_muted_globally = 1
  END
