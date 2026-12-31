// 2326 str_store_item_name_plural  Linux
  chk_Register(P0)
  chk_Item_Kind(P1)
  r3 = Item_kind::get_plural_name((P1*0xd28+item_kinds))
  str[P0] = r3
  END
