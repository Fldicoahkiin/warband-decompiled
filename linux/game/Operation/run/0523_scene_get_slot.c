// 523 scene_get_slot  Linux
  r1 = chk_Scene(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((site[P1].0x8280-site[P1].slots)>>3))) {OUT 0; END}
  OUT [site[P1].slots+P2*8]
  END
