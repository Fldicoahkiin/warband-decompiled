// 77 omit_key_once  Linux
  if (unsigned(P0) > 255) END
  if (rgl_keys+0xc40 == rgl_keys+0xc48) {r1 = __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIiEEEvDpOT_(&rgl_keys+0xc38, &{P0}, P0); END}
  if (rgl_keys+0xc40 == 0) {rgl_keys+0xc40 = (rgl_keys+0xc40+4); END}
  rgl_keys+0xc40.0x0 = P0
  rgl_keys+0xc40 = (rgl_keys+0xc40+4)
  END
