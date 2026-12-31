// 1860 prop_instance_animate_to_position  Windows
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = Mission_object::setup_animation(prop[P0], &pos[P1], &{(float(P2)*0.009999999776)}, &{0}, &{0.0})
  if (game_type == 3) goto L1
  if (game_type != 2) END
L1:
  r4 = MPL_event::MPL_event(&stk9108)
  r5 = Network_manager::get_setup_animation_event(&stk9108, &{P0}, &pos[P1], &{(float(P2)*0.009999999776)}, &{0}, &{0.0})
  r6 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk9108)
  END
