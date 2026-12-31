// 2325 str_store_item_name  Linux
  chk_Register(P0)
  chk_Item_Kind(P1)
  r3 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  str[P0] = (r3 == 0 ? (P1*0xd28+item_kinds+152) : r3)
  END
