// 528 player_get_slot  macOS
  r1 = chk_Player(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((player[P1].slots.e-player[P1].slots)>>3))) {OUT 0; END}
  OUT [player[P1].slots+P2*8]
  END
