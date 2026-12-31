// 465 kick_player  macOS
  chk_Player(P0)
  if (player[P0].0xf1b0 > 2) END
  if (P0 == 0) END
  if ((game_type-2) > 1) END
  r2 = Multiplayer_data::kick_player_later_with_notification(&{P0})
  END
