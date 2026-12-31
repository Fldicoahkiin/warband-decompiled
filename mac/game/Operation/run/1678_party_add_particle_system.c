// 1678 party_add_particle_system  macOS
  chk_Party(P0)
  chk_particle_system(P1)
  if (party[P0].entity == 0) END
  r3 = f_1009119ce(&psys_manager, &{P1}, &{0}, &{0}, 0)
  if (r3 == 0) END
  r4 = (*party[P0].entity.0x0.0xe8)(party[P0].entity, r3, e_rdx, party[P0].entity.0x0)
  if (party[P0].0x5418 == party[P0].0x5420) {r5 = __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIiEEEvDpOT_(&party[P0].particle_system_nos, &stk260); END}
  party[P0].0x5418.0x0 = stk260
  party[P0].0x5418 = (party[P0].0x5418+4)
  END
