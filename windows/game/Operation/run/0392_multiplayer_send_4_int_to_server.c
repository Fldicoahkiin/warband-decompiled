// 392 multiplayer_send_4_int_to_server  Windows
  if (game_type == 1) goto L1
  if (multiplayer_data+0xf0 >= 0) goto L2
L1:
  if (game_type == 2) {r5 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, P1, P2, P3, P4); END}
L2:
  if (game_type != 1) {r4 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P0, P1, P2, P3, P4); END}
  r1 = MPL_event::MPL_event(&stk8640)
  r2 = Network_manager::get_module_client_4_int(&stk8640, &{P0}, &{P1}, &{P2}, &{P3}, &{P4})
  r3 = Network_player::add_event_to_send(&multiplayer_data+0x158, &stk8640)
  END
