// 405 player_set_troop_id  macOS
  chk_Player(P0)
  if (game_type == 0) END
  if (P1 == player[P0].troop_no) END
  if (P1 == -1) goto L1
  chk_Troop(P1, e_rsi, e_rdx, P0)
  goto L2
L1:
L2:
  if (player[P0].troop_no == {P1 | -1}) END
  if ({P1 | -1} == -1) goto L3
  if ({P1 | -1} >= game.num_troops) END
L3:
  player[P0].troop_no = {P1 | -1}
  if (game_type == 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r3 = Network_buffer::append_int(&{0x2ee000000000}, &{P0}, &network_manager+0x38, 0x100b4d918)
  r4 = Network_buffer::append_int(&stk10260, &{{P1 | -1}}, &network_manager+0x44, 0x100b4d950)
  r5 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) goto L4
L4:
  v7 := 0x10520
L5: (loop)
  r8 = Network_player::add_event_to_send((v7+&multiplayer_data), &stk260)
  if ((v7+0x103c8) != 0xfdb2a8) goto L5 [v7=(v7+0x103c8)]
  END
