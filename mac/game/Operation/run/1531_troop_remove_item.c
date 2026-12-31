// 1531 troop_remove_item  macOS
  chk_Troop(P0)
  r2 = Game::remove_items_from_troop(game, P0, P1, 1)
  if (r2 <= 0) END
  if (P0 != game.player_troop_no) END
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_lost_item_value")})
  r4 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  t5 = ((r4 != 0 ? r4 : (item_kinds+P1*0xd28+152)).0x8 != 0 ? (r4 != 0 ? r4 : (item_kinds+P1*0xd28+152)).0x8 : ((r4 != 0 ? r4 : (item_kinds+P1*0xd28+152))+8))
  r6 = rgl_snprintf(&stk106d0, 512, (r3.0x8 != 0 ? r3.0x8 : (r3+8)), t5)
  r7 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  if (stk10258 != (rbp-0x10248)) END
  END
