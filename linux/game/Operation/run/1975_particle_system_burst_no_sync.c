// 1975 particle_system_burst_no_sync  Linux
  chk_particle_system(P0)
  chk_Register(P1)
  if (mission == 0) END
  r3 = Mission::add_particle_system_burst(mission, P0, &pos[P1], (P2 != 0 ? P2 : 100))
  if (unsigned((game_type-2)) > 1) END
  if (opcode != 0x7b1) END
  r4 = MPL_event::MPL_event(&stk10440)
  r5 = Network_manager::get_particle_system_burst_event(&network_manager, &stk10440, &{P0}, &pos[P1], &{float((P2 != 0 ? P2 : 100))})
  copy64 rsp <- &pos[P1]
  r6 = Server_network::broadcast_event_to_players_on_map_with_distance(&network_manager+0xf0, &stk10440, &{float((((P2 != 0 ? P2 : 100) / 2)+20))})
  END
