// 566 quest_slot_ge  macOS
  r1 = chk_Quest(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 <= 0)
  if (unsigned(P1) >= unsigned(((quest[P0].0xd90-quest[P0].slots)>>3))) RET (P2 <= 0)
  RET (P2 <= [quest[P0].slots+P1*8])
