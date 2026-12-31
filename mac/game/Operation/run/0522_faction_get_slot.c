// 522 faction_get_slot  macOS
  r1 = chk_Faction(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((faction[P1].0x370-faction[P1].slots)>>3))) {OUT 0; END}
  OUT [faction[P1].slots+P2*8]
  END
