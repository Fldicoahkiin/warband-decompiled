// 466 ban_player  Linux
  chk_Player(P0)
  if (player[P0].0xf1b0 > 2) END
  if (P0 == 0) END
  if (P1 <= 0) goto L1
  if (unsigned((game_type-2)) > 1) END
  goto L2
L1:
  chk_Player(P2)
  if (unsigned((game_type-2)) > 1) END
L2:
  r3 = Server_network::add_player_to_ban_list(&network_manager+0xf0, &{player[P0].session_id}, &{(player[P0].session_id&0xffffff)}, &player[P0].0xf1b8, &{(P1 > 0)}, &{P2})
  r4 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &{P0})
  END
