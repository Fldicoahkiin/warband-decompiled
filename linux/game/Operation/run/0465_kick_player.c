// 465 kick_player  Linux
  chk_Player(P0)
  if (player[P0].0xf1b0 > 2) END
  if (P0 == 0) END
  if (unsigned((game_type-2)) > 1) END
  r2 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &{P0})
  END
