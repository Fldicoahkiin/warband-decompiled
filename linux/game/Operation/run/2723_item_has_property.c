// 2723 item_has_property  Linux
  chk_Item_Kind(P0)
  RET ((P1 & item_kind[P0].properties) != 0)
