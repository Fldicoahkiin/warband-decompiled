// 2724 item_has_capability  Linux
  chk_Item_Kind(P0)
  RET ((P1 & item_kind[P0].capabilities) != 0)
