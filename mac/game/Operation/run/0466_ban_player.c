// 466 ban_player  macOS
  chk_Player(P0)
  if (P0 == 0) END
  if (player[P0].0xf1b0 > 2) END
  if (P1 <= 0) goto L1
  if ((game_type-2) > 1) END
  r2 = Server_network::add_player_to_ban_list(&{player[P0].session_id}, &{(player[P0].session_id&0xffffff)}, e_rdx, (game_type|1))
  r3 = Multiplayer_data::kick_player_later_with_notification(&{P0})
  END
L1:
  chk_Player(P2, e_rsi, e_rdx, (P0*0x103c8))
  if ((game_type-2) > 1) END
  r5 = Server_network::add_player_to_ban_list(&{player[P0].session_id}, &{(player[P0].session_id&0xffffff)})
  r6 = Multiplayer_data::kick_player_later_with_notification(&{P0})
  END
