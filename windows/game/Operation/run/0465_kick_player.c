// 465 kick_player  Windows
  chk_Player(P0)
  if (player[P0].0xf070 > 2) END
  if (P0 == 0) END
  if (game_type == 2) {r3 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &{P0}); END}
  if (game_type != 3) END
  r2 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &{P0})
  END
