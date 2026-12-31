// 457 team_set_faction  Windows
  if (game_type == 0) END
  if (P0 < 0) END
  if (P0 >= 2) END
  chk_Faction(P1)
  if (P0 != 0) {multiplayer_data+0xfdb2cc = P1; END}
  multiplayer_data+0xfdb2c8 = P1
  END
