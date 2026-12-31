// 521 party_get_slot  macOS
  r1 = chk_Party(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((party[P1].0x53e0-party[P1].slots)>>3))) {OUT 0; END}
  OUT [party[P1].slots+P2*8]
  END
