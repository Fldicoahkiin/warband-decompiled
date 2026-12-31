// 458 team_get_faction  Windows
  if (game_type == 0) END
  if (P1 < 0) END
  if (P1 >= 2) END
  OUT multiplayer_data+0x114[P1*20]
  END
