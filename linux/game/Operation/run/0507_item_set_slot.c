// 507 item_set_slot  Linux
  chk_Item_Kind(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&item_kind[P0].slots.b, &{(P1+1)})
  [item_kind[P0].slots.b+P1*8] = P2
  END
