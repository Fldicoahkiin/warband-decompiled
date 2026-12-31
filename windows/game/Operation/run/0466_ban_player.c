// 466 ban_player  Windows
  chk_Player(P0)
  if (player[P0].0xf070 > 2) END
  if (P0 == 0) END
  if (P1 > 0) goto L1
  chk_Player(P2)
L1:
  if (game_type == 2) goto L2
  if (game_type != 3) END
L2:
  if (P1 <= 0) goto L3
  goto L4
L3:
L4:
  r3 = Server_network::add_player_to_ban_list(&{player[P0].session_id}, &{(player[P0].session_id&0xffffff)}, &player[P0].0xf074, &{{1 | 0}}, &{P2})
  r4 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &{P0})
  END
