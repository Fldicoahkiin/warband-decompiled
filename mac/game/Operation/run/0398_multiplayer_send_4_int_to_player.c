// 398 multiplayer_send_4_int_to_player  macOS
  if ((game_type-2) > 1) END
  chk_Player(P0)
  if (P0 != multiplayer_data+0xf0) goto L1
  rsp.0x8 = P5
  rsp.0x0 = P4
  r2 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, P2, P3)
  END
L1:
  network_manager+0x338 = (network_manager+0x338+1)
  r3 = Network_buffer::append_uint(&{0x2ee000000000}, &{P1}, &{7}, &{0})
  r4 = Network_buffer::append_int(&stk10260, &{P2}, &{32}, &{0})
  r5 = Network_buffer::append_int(&stk10260, &{P3}, &{32}, &{0})
  r6 = Network_buffer::append_int(&stk10260, &{P4}, &{32}, &{0})
  r7 = Network_buffer::append_int(&stk10260, &{P5}, &{32}, &{0})
  r8 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r10 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260); END}
  r9 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260)
  END
