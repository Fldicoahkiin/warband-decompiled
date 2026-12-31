// 524 party_template_get_slot  macOS
  r1 = chk_Party_Template(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((party_template[P1].0x1b8-party_template[P1].slots)>>3))) {OUT 0; END}
  OUT [party_template[P1].slots+P2*8]
  END
