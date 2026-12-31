// 507 item_set_slot  Windows
  chk_Item_Kind(P0)
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r2 = Custom_data::set(&item_kind[P0].slots.b, &{P1}, &{P2})
  END
