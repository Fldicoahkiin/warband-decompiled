// 506 quest_set_slot  Linux
  chk_Quest(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&quest[P0].slots, &{(P1+1)})
  [quest[P0].slots+P1*8] = P2
  END
