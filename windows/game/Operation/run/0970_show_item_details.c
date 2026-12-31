// 970 show_item_details  Windows
  chk_Item_Kind(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = Item::assign_item_kind(&stk548, P0)
  r4 = Inventory_window::setup_slot_item_overlay(game_screen+0x38, &stk548, &pos+48[P1], -1, P2)
  END
