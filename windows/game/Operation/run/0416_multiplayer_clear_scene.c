// 416 multiplayer_clear_scene  Windows
  r1 = Mission::clear_scene(mission)
  if (game_type == 3) goto L1
  if (game_type != 2) END
  r2 = MPL_event::MPL_event(&stk8418)
  r3 = Network_manager::get_clear_scene_event(&stk8418)
  r4 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk8418)
  END
L1:
  r5 = MPL_event::MPL_event(&stk8418)
  r6 = Network_manager::get_clear_scene_event(&stk8418)
  r7 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk8418)
  END
