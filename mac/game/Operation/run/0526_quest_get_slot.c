// 526 quest_get_slot  macOS
  r1 = chk_Quest(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((quest[P1].0xd90-quest[P1].slots)>>3))) {OUT 0; END}
  OUT [quest[P1].slots+P2*8]
  END
