// 1531 troop_remove_item  Windows
  chk_Troop(P0)
  r2 = Game::remove_items_from_troop(game, P0, P1, 1, 1)
  if (P0 != game.player_troop_no) END
  if (r2 <= 0) END
  r3 = f_542750((P1*0xc38+item_kinds))
  r4 = rglString::char_p(r3)
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_lost_item_value")})
  r6 = rglString::char_p(r5)
  r7 = rgl_snprintf(&stkba0, 512, r6, r4)
  r8 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  END
