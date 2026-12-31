// 540 troop_slot_eq  Linux
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (unsigned(P1) >= unsigned(((troop[P0].0x1060-troop[P0].slots)>>3))) RET (P2 == 0)
  RET (P2 == [troop[P0].slots+P1*8])
