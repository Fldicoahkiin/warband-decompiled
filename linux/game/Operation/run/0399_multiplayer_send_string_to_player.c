// 399 multiplayer_send_string_to_player  Linux
  if (unsigned((game_type-2)) > 1) END
  chk_Player(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk10440, &string_manager, P2)
  r4 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  if (P0 == multiplayer_data+0xf0) goto L1
  r5 = MPL_event::MPL_event(&stk10440)
  r6 = Network_manager::get_module_server_string(&network_manager, &stk10440, &{P1}, &stk104e0)
  r7 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk10440)
  END
L1:
  str[0] = &stk104e0
  r8 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, 0, 0)
  END
