// 2724 item_has_capability  macOS
  chk_Item_Kind(P0)
  RET ((item_kind[P0].capabilities & P1) != 0)
