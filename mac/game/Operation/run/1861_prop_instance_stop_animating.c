// 1861 prop_instance_stop_animating  macOS
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  r2 = f_100a12a14(((P0&15)*696+[mission.0xd9b0+((P0>>1)&0x7ffffff8)]), e_rsi, (P0&15), ((P0>>1)&0x7ffffff8))
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r3 = Network_buffer::append_int(&{0x2ee000000000}, &{P0}, 0x100b4d994, 0x100b4d998)
  r4 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) goto L1
L1:
  v6 := 0x10520
L2: (loop)
  r7 = Network_player::add_event_to_send((v6+&multiplayer_data), &stk260)
  if ((v6+0x103c8) != 0xfdb2a8) goto L2 [v6=(v6+0x103c8)]
  END
