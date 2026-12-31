// 502 faction_set_slot  Linux
  chk_Faction(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&faction[P0].slots, &{(P1+1)})
  [faction[P0].slots+P1*8] = P2
  END
