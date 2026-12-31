// 403 player_set_team_no  macOS
  chk_Player(P0)
  if (game_type == 0) END
  if (unsigned(P1) > 3) END
  if (P1 == player[P0].team_no) END
  if (P1 == player[P0].team_no) END
  if (P1 > 3) END
  player[P0].team_no = P1
  if (game_type == 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r2 = Network_buffer::append_int(&{0x2ee000000000}, &{P0}, &network_manager+0x38, 0x100b4d918)
  r3 = Network_buffer::append_int(&stk10260, &{P1}, &network_manager+0x3c, 0x100b4d928)
  r4 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) goto L1
L1:
  v6 := 0x10520
L2: (loop)
  r7 = Network_player::add_event_to_send((v6+&multiplayer_data), &stk260)
  if ((v6+0x103c8) != 0xfdb2a8) goto L2 [v6=(v6+0x103c8)]
  r8 = Server_network::force_kill_player_agent(player[P0].agent_no)
  END
