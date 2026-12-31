// 393 multiplayer_send_string_to_server  macOS
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10260, P1, T1)
  r3 = Basic_game::process_text(&stk10300, &stk10260, &{0})
  if (game_type != 1) goto L1
  network_manager+0x338 = (network_manager+0x338+1)
  r4 = Network_buffer::append_uint(&{0x2ee000000000}, &{P0}, &{7}, &{0})
  r5 = Network_buffer::append_string(&stk10260, &stk10300, 300)
  r6 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r8 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk260); END}
  r7 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk260)
  END
L1:
  str[0] = &stk10300
  rsp.0x8 = 0
  rsp.0x0 = 0
  r9 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, 0, 0)
  END
