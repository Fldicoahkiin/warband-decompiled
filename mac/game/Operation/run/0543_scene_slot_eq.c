// 543 scene_slot_eq  macOS
  r1 = chk_Scene(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 == 0)
  if (unsigned(P1) >= unsigned(((site[P0].0x5280-site[P0].slots)>>3))) RET (P2 == 0)
  RET (P2 == [site[P0].slots+P1*8])
