// 2725 item_has_modifier  macOS
  chk_Item_Kind(P0)
  RET ((item_kind[P0].modifiers & [P1*8+0x100b4fa40]) != 0)
