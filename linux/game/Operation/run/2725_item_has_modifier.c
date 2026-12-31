// 2725 item_has_modifier  Linux
  chk_Item_Kind(P0)
  RET ((item_kind[P0].modifiers & _rgl_two_to_the_power_table[P1*8]) != 0)
