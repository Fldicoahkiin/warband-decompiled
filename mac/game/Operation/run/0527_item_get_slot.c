// 527 item_get_slot  macOS
  r1 = chk_Item_Kind(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((item_kind[P1].slots.e-item_kind[P1].slots.b)>>3))) {OUT 0; END}
  OUT [item_kind[P1].slots.b+P2*8]
  END
