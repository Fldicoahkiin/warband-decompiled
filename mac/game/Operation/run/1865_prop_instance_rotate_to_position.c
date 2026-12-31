// 1865 prop_instance_rotate_to_position  macOS
  chk_Scene_prop_Instance(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = Mission_object::setup_animation(((P0&15)*696+[mission.0xd9b0+((P0>>1)&0x7ffffff8)]), &pos[P1], &{(float(P2)*0.01)}, &{0}, &{(float(P3)*0.01)})
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r4 = Network_manager::get_setup_animation_event(&{network_manager+0x338}, &{P0}, &pos[P1], &{(float(P2)*0.01)}, &{1}, &{(float(P3)*0.01)})
  v6 := 0x10520
L1: (loop)
  r8 = Network_player::add_event_to_send((v6+&multiplayer_data), &stk10260)
  if ((v6+0x103c8) != 0xfdb2a8) goto L1 [v6=(v6+0x103c8)]
  END
