// 416 multiplayer_clear_scene  Linux
  r1 = Mission::clear_scene(mission)
  if (unsigned((game_type-2)) > 1) END
  r2 = MPL_event::MPL_event(&stk10440)
  r3 = Network_manager::get_clear_scene_event(&network_manager, &stk10440)
  r4 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk10440)
  END
