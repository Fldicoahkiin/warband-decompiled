// 529 team_get_slot  macOS
  if (unsigned(P1) > 7) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned((([mission+P1*64+0xc678]-[mission+P1*64+0xc670])>>3))) {OUT 0; END}
  OUT [[mission+P1*64+0xc670]+P2*8]
  END
