// 392 multiplayer_send_4_int_to_server  Linux
  if (game_type == 1) goto L1
  r1 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, P1, P2)
  END
L1:
  r2 = MPL_event::MPL_event(&stk10440)
  r3 = Network_manager::get_module_client_4_int(&network_manager, &stk10440, &{P0}, &{P1}, &{P2}, &{P3})
  r4 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk10440)
  END
