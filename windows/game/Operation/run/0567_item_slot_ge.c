// 567 item_slot_ge  Windows
  r1 = chk_Item_Kind(P0)
  if (r1 == 0) RET 0
  if (P1 < 0) RET 0
  if (P1 >= 0x100000) RET 0
  r2 = Slot_vector::get(&item_kind[P0].slots.b, &{P1})
  if (hi(r2) < hi(P2)) RET 0
  if (hi(r2) > hi(P2)) END
  RET (P2 <= r2)
