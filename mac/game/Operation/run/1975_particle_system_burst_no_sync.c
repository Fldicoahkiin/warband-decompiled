// 1975 particle_system_burst_no_sync  macOS
  chk_particle_system(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = Mission::add_particle_system_burst(mission, P0, &pos[P1], (P2 != 0 ? P2 : 100))
  if (opcode != 0x7b1) END
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r4 = Network_buffer::append_int(&{0x2ee000000000}, &{P0}, 0x100b4d994, 0x100b4d998)
  rsp.0x8 = 0x100b4da18
  rsp.0x0 = 0x100b4da14
  r5 = Network_buffer::append_matrix_frame(&stk10260, &pos[P1], 0x100b4da1c, 0x100b4da20, 0x100b4da24, 0x100b4da10)
  r6 = Network_buffer::append_float(&stk10260, &{float((P2 != 0 ? P2 : 100))}, &{17}, 0x100b4da4c, 0x100b4da50)
  r7 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) goto L1
L1:
  t8 = (float((((((P2 != 0 ? P2 : 100)>>31)+(P2 != 0 ? P2 : 100))>>1)+20))*float((((((P2 != 0 ? P2 : 100)>>31)+(P2 != 0 ? P2 : 100))>>1)+20)))
  v9 := 1
  v11 := &multiplayer_data+0x10520
L2: (loop)
  if (v11.0x0 != 2) goto L5
  if (v11.0xf398 != 1) goto L5
  if (v11.0xf384 < 0) goto L3
  if (mission.agents.raw[4] <= v11.0xf384) goto L3
  if (agent[v11.0xf384].valid == 0) goto L3
  if (agent[v11.0xf384].status != 1) goto L3
  goto L4
L3:
L4:
  if (v9 == multiplayer_data+0xf0) goto L5
  t16 = (pos[P1]+52-pshufd({([mission.agents.raw[32]+(v11.0xf384>>4)*8]+(v11.0xf384&15)*0x94a0+68) | (v11+0xf4e8)}.0x0, 0xf5))
  t17 = unpcklps({([mission.agents.raw[32]+(v11.0xf384>>4)*8]+(v11.0xf384&15)*0x94a0+68) | (v11+0xf4e8)}.0x0,{([mission.agents.raw[32]+(v11.0xf384>>4)*8]+(v11.0xf384&15)*0x94a0+76) | (v11+0xf4f0)}.0x0)
  t18 = (mulps(subps(unpcklps(pos[P1]+48,pos[P1]+56),t17),subps(unpcklps(pos[P1]+48,pos[P1]+56),t17))+((t16*t16)+mulps(subps(unpcklps(pos[P1]+48,pos[P1]+56),t17),subps(unpcklps(pos[P1]+48,pos[P1]+56),t17))))
  if (t8 < t18) goto L5
  network_manager+0x338 = (network_manager+0x338+1)
  r19 = Network_player::add_event_to_send(v11, &stk260)
L5:
  if ((v9+1) != 250) goto L2 [v9=(v9+1), v11=(v11+0x103c8)]
  END
