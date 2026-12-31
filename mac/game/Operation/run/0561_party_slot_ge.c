// 561 party_slot_ge  macOS
  r1 = chk_Party(P0)
  if (r1 == 0) RET 0
  if (P1 < 0) RET 0
  if (P1 > 0xfffff) RET 0
  if (P1 < 0) RET (P2 <= 0)
  if (unsigned(P1) >= unsigned(((party[P0].0x53e0-party[P0].slots)>>3))) RET (P2 <= 0)
  RET (P2 <= [party[P0].slots+P1*8])
