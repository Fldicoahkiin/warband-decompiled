// 1679 party_clear_particle_systems  macOS
  chk_Party(P0)
  party[P0].0x5418 = party[P0].particle_system_nos
  if (party[P0].entity == 0) END
  r2 = (*party[P0].entity.0x0.0xf0)(party[P0].entity, e_rsi, e_rdx, party[P0].particle_system_nos)
  END
