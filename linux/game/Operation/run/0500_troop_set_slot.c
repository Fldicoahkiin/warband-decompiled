// 500 troop_set_slot  Linux
  chk_Troop(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&troop[P0].slots, &{(P1+1)})
  [troop[P0].slots+P1*8] = P2
  END
