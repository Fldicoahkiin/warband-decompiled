// 1861 prop_instance_stop_animating  Windows
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  r2 = f_46ca30(prop[P0])
  if (game_type == 3) goto L1
  if (game_type != 2) END
  r3 = MPL_event::MPL_event(&stk9558)
  r4 = Network_manager::get_stop_animation_event(&stk9558, &{P0})
  r5 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk9558)
  END
L1:
  r6 = MPL_event::MPL_event(&stk9558)
  r7 = Network_manager::get_stop_animation_event(&stk9558, &{P0})
  r8 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk9558)
  END
