// 1536 troop_remove_items  macOS
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Item_Kind(P1)
  r3 = Game::remove_items_from_troop(game, P0, P1, P2)
  reg[0] = r3
  if (P0 != 0) END
  r4 = Language_Manager::get_text(&language_manager, &{str("ui_lost_number_value")})
  r5 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  t6 = ((r5 != 0 ? r5 : (item_kinds+P1*0xd28+152)).0x8 != 0 ? (r5 != 0 ? r5 : (item_kinds+P1*0xd28+152)).0x8 : ((r5 != 0 ? r5 : (item_kinds+P1*0xd28+152))+8))
  r7 = rgl_snprintf(&stk106d0, 512, (r4.0x8 != 0 ? r4.0x8 : (r4+8)), P2)
  r8 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  if (stk10258 != (rbp-0x10248)) END
  END
