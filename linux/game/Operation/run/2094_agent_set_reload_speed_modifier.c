// 2094 agent_set_reload_speed_modifier  Linux
  chk_Agent(P0)
  if (unsigned(P1) > 1000) END
  agent[P0].modifiers[4] = (float(P1)*0.01)
  if (unsigned((game_type-2)) > 1) END
  r2 = MPL_event::MPL_event(&stk10440)
  r3 = Network_manager::get_change_agent_modifier_event(&network_manager, &stk10440, 2, P0, agent[P0].modifiers[4])
  r4 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk10440)
  END
