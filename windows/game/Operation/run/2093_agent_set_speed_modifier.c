// 2093 agent_set_speed_modifier  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  if (P1 >= 1001) END
  agent[P0].modifiers[3] = (float(P1)*0.009999999776)
  r2 = f_46c890(&name)
  if (r2 == 0) END
  r3 = MPL_event::MPL_event(&stka698)
  r4 = Network_manager::get_change_agent_modifier_event(&stka698, 1, P0, agent[P0].modifiers[3])
  r5 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stka698)
  END
