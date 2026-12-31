// 397 multiplayer_send_3_int_to_player  Linux
  if (unsigned((game_type-2)) > 1) END
  chk_Player(P0)
  if (P0 == multiplayer_data+0xf0) {r5 = Game::run_game_script_6_vals(game, 39, multiplayer_data+0xf0, P1, P2, P3); END}
  r2 = MPL_event::MPL_event(&stk10440)
  r3 = Network_manager::get_module_server_3_int(&network_manager, &stk10440, &{P1}, &{P2}, &{P3}, &{P4})
  r4 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk10440)
  END
