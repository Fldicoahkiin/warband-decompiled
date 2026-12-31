// 544 party_template_slot_eq  macOS
  r1 = chk_Party_Template(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 == 0)
  if (unsigned(P1) >= unsigned(((party_template[P0].0x1b8-party_template[P0].slots)>>3))) RET (P2 == 0)
  RET (P2 == [party_template[P0].slots+P1*8])
