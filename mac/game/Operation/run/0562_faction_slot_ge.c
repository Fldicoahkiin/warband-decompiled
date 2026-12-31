// 562 faction_slot_ge  macOS
  r1 = chk_Faction(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 <= 0)
  if (unsigned(P1) >= unsigned(((faction[P0].0x370-faction[P0].slots)>>3))) RET (P2 <= 0)
  RET (P2 <= [faction[P0].slots+P1*8])
