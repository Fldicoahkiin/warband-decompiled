// 2092 agent_set_accuracy_modifier  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  if (P1 >= 1001) END
  agent[P0].modifiers[2] = (float(P1)*0.009999999776)
  if (game_type == 2) goto L2
  if (game_type != 3) END
L2:
  r2 = MPL_event::MPL_event(&stka248)
  r3 = Network_manager::get_change_agent_modifier_event(&stka248, 0, P0, agent[P0].modifiers[2])
  r4 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stka248)
  END
