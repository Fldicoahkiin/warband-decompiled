// 416 multiplayer_clear_scene  macOS
  r1 = Mission::clear_scene(mission)
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  v3 := 0x10520
L1: (loop)
  r6 = Network_player::add_event_to_send((v3+&multiplayer_data), &{network_manager+0x338})
  if ((v3+0x103c8) != 0xfdb2a8) goto L1 [v3=(v3+0x103c8)]
  END
