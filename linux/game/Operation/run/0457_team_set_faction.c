// 457 team_set_faction  Linux
  if (game_type == 0) END
  if (unsigned(P0) > 1) END
  chk_Faction(P1, e_rsi, game_type)
  if (P0 != 0) {multiplayer_data+0xfdb2cc = P1; END}
  multiplayer_data+0xfdb2c8 = P1
  END
