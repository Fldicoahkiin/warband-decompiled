// 394 multiplayer_send_message_to_player  macOS
  if ((game_type-2) > 1) END
  chk_Player(P0)
  if (P0 != multiplayer_data+0xf0) goto L1
  rsp.0x8 = 0
  rsp.0x0 = 0
  r2 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, 0, 0)
  END
L1:
  network_manager+0x338 = (network_manager+0x338+1)
  r3 = Network_buffer::append_uint(&{0x2ee000000000}, &{P1}, &{7}, &{0})
  r4 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r6 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260); END}
  r5 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260)
  END
