// 399 multiplayer_send_string_to_player  Windows
  if (game_type == 2) goto L1
  if (game_type != 3) END
L1:
  chk_Player(P0)
  r2 = chk_Quick_String/String/String_Register(P2, T2)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk70e0, P2, T2)
  r4 = Basic_game::process_text(&name, &stk1190, r3, &{0})
  if (P0 != multiplayer_data+0xf0) goto L2
  str[0] = &stk1190
  r5 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, 0, 0, 0, 0)
  END
L2:
  r6 = MPL_event::MPL_event(&stk7b78)
  r7 = Network_manager::get_module_server_string(&stk7b78, &{P1}, &stk1190)
  r8 = Network_player::add_event_to_send((P0*0x10210+&multiplayer_data+0x158), &stk7b78)
  END
