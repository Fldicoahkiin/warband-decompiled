// 1975 particle_system_burst_no_sync  Windows
  chk_particle_system(P0)
  chk_Register(P1)
  if (mission == 0) END
  if (P2 == 0) goto L1
L1:
  r3 = Mission::add_particle_system_burst(P0, &pos[P1], {100 | P2})
  if (game_type == 3) goto L2
  if (game_type != 2) END
L2:
  if (opcode != 0x7b1) END
  r4 = MPL_event::MPL_event(&stk9df8)
  r5 = Network_manager::get_particle_system_burst_event(&stk9df8, &{P0}, &pos[P1], &{float({100 | P2})})
  copy64 &stk-44 <- &pos[P1]
  r6 = Server_network::broadcast_event_to_players_on_map_with_distance(&network_manager+0xf0, &stk9df8, stk-44)
  END
