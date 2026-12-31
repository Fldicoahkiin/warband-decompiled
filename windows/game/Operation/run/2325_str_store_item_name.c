// 2325 str_store_item_name  Windows
  chk_Register(P0)
  chk_Item_Kind(P1)
  r3 = f_542750((P1*0xc38+item_kinds))
  str[P0] = r3
  END
