// 970 show_item_details  Linux
  chk_Item_Kind(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = Item::assign_item_kind(&stk10840, P0)
  r4 = Inventory_window::setup_slot_item_overlay(game_screen+0x38, &stk10840, &pos+48[P1], (e_r8|-1), (e_r8|-1), P2)
  END
