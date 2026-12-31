// 527 item_get_slot  Windows
  r1 = chk_Item_Kind(P1)
  if (r1 == 0) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 >= 0x100000) {OUT 0; END}
  r2 = Slot_vector::get(&item_kind[P1].slots.b, &{P2})
  OUT r2
  END
