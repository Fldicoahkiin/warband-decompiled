// 399 multiplayer_send_string_to_player  macOS
  if ((game_type-2) > 1) END
  chk_Player(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk10260, P2, T2)
  r4 = Basic_game::process_text(&stk10300, &stk10260, &{0})
  if (P0 != multiplayer_data+0xf0) goto L1
  str[0] = &stk10300
  rsp.0x8 = 0
  rsp.0x0 = 0
  r5 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, 0, 0)
  END
L1:
  network_manager+0x338 = (network_manager+0x338+1)
  r6 = Network_buffer::append_uint(&{0x2ee000000000}, &{P1}, &{7}, &{0})
  r7 = Network_buffer::append_string(&stk10260, &stk10300, 300)
  r8 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r10 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260); END}
  r9 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260)
  END
