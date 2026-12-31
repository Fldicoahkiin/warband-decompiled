// 567 item_slot_ge  macOS
  r1 = chk_Item_Kind(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 <= 0)
  if (unsigned(P1) >= unsigned(((item_kind[P0].slots.e-item_kind[P0].slots.b)>>3))) RET (P2 <= 0)
  RET (P2 <= [item_kind[P0].slots.b+P1*8])
