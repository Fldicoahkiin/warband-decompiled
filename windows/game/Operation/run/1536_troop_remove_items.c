// 1536 troop_remove_items  Windows
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Item_Kind(P1)
  r3 = Game::remove_items_from_troop(game, P0, P1, P2, 1)
  reg[0] = r3
  if (P0 != 0) END
  r4 = f_542750((P1*0xc38+item_kinds))
  r5 = rglString::char_p(r4)
  r6 = Language_Manager::get_text(&language_manager, &{str("ui_lost_number_value")})
  r7 = rglString::char_p(r6)
  r8 = rgl_snprintf(&stkba0, 512, r7, P2)
  r9 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  END
