// 501 party_set_slot  Linux
  chk_Party(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&party[P0].slots, &{(P1+1)})
  [party[P0].slots+P1*8] = P2
  END
