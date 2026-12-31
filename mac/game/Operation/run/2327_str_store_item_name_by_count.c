// 2327 str_store_item_name_by_count  macOS
  chk_Register(P0)
  chk_Item_Kind(P1)
  if (P2 < 2) goto L1
  r3 = Item_kind::get_plural_name((item_kinds+P1*0xd28))
  str[P0] = r3
  END
L1:
  r4 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  str[P0] = (r4 != 0 ? r4 : (item_kinds+P1*0xd28+152))
  END
