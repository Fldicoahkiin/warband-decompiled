// 393 multiplayer_send_string_to_server  Linux
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10440, &string_manager, P1)
  r3 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  if (game_type == 1) goto L1
  str[0] = &stk104e0
  r4 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, 0, 0)
  END
L1:
  r5 = MPL_event::MPL_event(&stk10440)
  r6 = Network_manager::get_module_client_string(&network_manager, &stk10440, &{P0}, &stk104e0)
  r7 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk10440)
  END
