// 520 troop_get_slot  macOS
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((troop[P1].0x1060-troop[P1].slots)>>3))) {OUT 0; END}
  OUT [troop[P1].slots+P2*8]
  END
