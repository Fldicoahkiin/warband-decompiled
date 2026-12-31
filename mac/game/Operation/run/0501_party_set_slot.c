// 501 party_set_slot  macOS
  chk_Party(P0)
  if (P1 < 0) END
  if (P1 > 0xfffff) END
  r2 = Custom_data::ensure_size(&party[P0].slots, (P1+1))
  [party[P0].slots+P1*8] = P2
  END
