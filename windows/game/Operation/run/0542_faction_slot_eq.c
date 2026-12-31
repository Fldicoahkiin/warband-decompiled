// 542 faction_slot_eq  Windows
  r1 = chk_Faction(P0)
  if (r1 == 0) RET 0
  if (P1 < 0) RET 0
  if (P1 >= 0x100000) RET 0
  r2 = Slot_vector::get(&faction[P0].slots, &{P1})
  RET (P2 == r2)
