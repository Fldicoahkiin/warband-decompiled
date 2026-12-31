// 2725 item_has_modifier  Windows
  chk_Item_Kind(P0)
  r2 = f_439270(P1)
  RET (((r2&item_kind[P0].modifiers)|(hi(r2)&item_kind[P0].0xbec)) != 0)
