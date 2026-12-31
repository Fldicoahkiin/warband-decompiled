// 388 multiplayer_send_message_to_server  macOS
  if (game_type != 1) goto L1
  network_manager+0x338 = (network_manager+0x338+1)
  r1 = Network_buffer::append_uint(&{0x2ee000000000}, &{P0}, &{7}, &{0})
  r2 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r4 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk260); END}
  r3 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk260)
  END
L1:
  rsp.0x8 = 0
  rsp.0x0 = 0
  r5 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, 0, 0)
  END
