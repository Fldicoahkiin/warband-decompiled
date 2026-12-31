// 530 scene_prop_get_slot  macOS
  r1 = chk_Scene_prop_Instance(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((prop[P1].0x2a0-prop[P1].slots)>>3))) {OUT 0; END}
  OUT [prop[P1].slots+P2*8]
  END
