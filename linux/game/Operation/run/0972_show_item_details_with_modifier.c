// 972 show_item_details_with_modifier  Linux
  chk_Item_Kind(P0)
  if (P1 < 0) END
  chk_Register(P2)
  if (P3 < 0) END
  r3 = Item::assign_item_kind(&stk10840, P0)
  r4 = Item::set_modifier(&stk10840, P1)
  r5 = Inventory_window::setup_slot_item_overlay(game_screen+0x38, &stk10840, &pos+48[P2], (e_r8|-1), (e_r8|-1), P3)
  END
