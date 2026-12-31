// 1865 prop_instance_rotate_to_position  Linux
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = Mission_object::setup_animation(((P0&15)*696+[mission.0xd9b0+(P0>>4)*8]), &pos[P1], &{(float(P2)*0.01)}, &{0}, &{(float(P3)*0.01)})
  if (unsigned((game_type-2)) > 1) END
  r4 = MPL_event::MPL_event(&stk10440)
  r5 = Network_manager::get_setup_animation_event(&network_manager, &stk10440, &{P0}, &pos[P1], &{(float(P2)*0.01)}, &{1})
  r6 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk10440)
  END
