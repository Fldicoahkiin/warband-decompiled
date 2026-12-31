// 2095 agent_set_use_speed_modifier  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  if (P1 >= 1001) END
  agent[P0].modifiers[5] = (float(P1)*0.009999999776)
  r2 = f_46c890(&name)
  if (r2 == 0) END
  r3 = MPL_event::MPL_event(&stk7da0)
  r4 = Network_manager::get_change_agent_modifier_event(&stk7da0, 3, P0, agent[P0].modifiers[5])
  r5 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk7da0)
  END
