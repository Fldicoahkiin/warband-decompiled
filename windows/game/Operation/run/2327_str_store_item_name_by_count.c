// 2327 str_store_item_name_by_count  Windows
  chk_Register(P0)
  chk_Item_Kind(P1)
  if (P2 < 0) goto L3
  if (P2 > 0) goto L2
  if (unsigned(P2) < 2) goto L1
  r3 = Item_kind::get_plural_name((P1*0xc38+item_kinds))
  str[P0] = r3
  END
L1:
  r4 = f_542750((P1*0xc38+item_kinds))
  str[P0] = r4
  END
L2:
  r5 = Item_kind::get_plural_name((P1*0xc38+item_kinds))
  str[P0] = r5
  END
L3:
  r6 = f_542750((P1*0xc38+item_kinds))
  str[P0] = r6
  END
