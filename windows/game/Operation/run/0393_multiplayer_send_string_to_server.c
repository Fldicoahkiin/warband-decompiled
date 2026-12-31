// 393 multiplayer_send_string_to_server  Windows
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk3300, P1, T1)
  r3 = Basic_game::process_text(&name, &stk1070, r2, &{0})
  if (game_type != 1) goto L1
  r4 = MPL_event::MPL_event(&stka8c0)
  r5 = Network_manager::get_module_client_string(&stka8c0, &{P0}, &stk1070)
  r6 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stka8c0)
  END
L1:
  str[0] = &stk1070
  r7 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, 0, 0, 0, 0)
  END
