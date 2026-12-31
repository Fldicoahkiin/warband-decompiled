// 569 team_slot_ge  macOS
  if (unsigned(P0) > 7) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 <= 0)
  if (unsigned(P1) >= unsigned((([mission+P0*64+0xc678]-[mission+P0*64+0xc670])>>3))) RET (P2 <= 0)
  RET (P2 <= [[mission+P0*64+0xc670]+P1*8])
