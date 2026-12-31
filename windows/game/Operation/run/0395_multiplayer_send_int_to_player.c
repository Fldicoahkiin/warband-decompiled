// 395 multiplayer_send_int_to_player  Windows
  if (game_type == 2) goto L1
  if (game_type != 3) END
L1:
  chk_Player(P0)
  if (P0 != multiplayer_data+0xf0) goto L2
  r2 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, P2, 0, 0, 0)
  END
L2:
  r3 = MPL_event::MPL_event(&stk9bd0)
  r4 = Network_manager::get_module_server_int(&stk9bd0, &{P1}, &{P2})
  r5 = Network_player::add_event_to_send((P0*0x10210+&multiplayer_data+0x158), &stk9bd0)
  END
