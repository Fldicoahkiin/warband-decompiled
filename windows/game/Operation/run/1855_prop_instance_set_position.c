// 1855 prop_instance_set_position  Windows
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = f_51a5b0(prop[P0], &pos[P1])
  if (P2 != 0) END
  if (game_type == 3) goto L1
  if (game_type != 2) END
L1:
  r4 = MPL_event::MPL_event(&stk8cb8)
  r5 = Network_manager::get_prop_instance_set_position_event(&stk8cb8, &{P0}, &pos[P1])
  r6 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk8cb8)
  END
