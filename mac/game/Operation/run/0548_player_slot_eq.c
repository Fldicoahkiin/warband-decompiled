// 548 player_slot_eq  macOS
  r1 = chk_Player(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 == 0)
  if (unsigned(P1) >= unsigned(((player[P0].slots.e-player[P0].slots)>>3))) RET (P2 == 0)
  RET (P2 == [player[P0].slots+P1*8])
