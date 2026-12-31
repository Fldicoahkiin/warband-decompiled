// 458 team_get_faction  Linux
  if (game_type == 0) END
  if (unsigned(P1) > 1) END
  OUT multiplayer_data+0x114[P1*20]
  END
