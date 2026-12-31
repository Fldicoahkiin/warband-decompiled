// 2723 item_has_property  macOS
  chk_Item_Kind(P0)
  RET ((item_kind[P0].properties & P1) != 0)
