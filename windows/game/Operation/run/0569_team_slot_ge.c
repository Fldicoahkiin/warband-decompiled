// 569 team_slot_ge  Windows
  if (P0 < 0) RET 0
  if (P0 >= 8) RET 0
  if (P1 < 0) RET 0
  if (P1 >= 0x100000) RET 0
  r1 = Slot_vector::get((P0*52+mission+0xb668), &{P1})
  if (hi(r1) < hi(P2)) RET 0
  if (hi(r1) > hi(P2)) END
  RET (P2 <= r1)
