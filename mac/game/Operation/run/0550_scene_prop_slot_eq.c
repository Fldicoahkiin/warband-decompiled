// 550 scene_prop_slot_eq  macOS
  r1 = chk_Scene_prop_Instance(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 == 0)
  if (unsigned(P1) >= unsigned(((prop[P0].0x2a0-prop[P0].slots)>>3))) RET (P2 == 0)
  RET (P2 == [prop[P0].slots+P1*8])
