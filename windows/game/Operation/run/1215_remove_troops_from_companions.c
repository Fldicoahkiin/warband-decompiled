// 1215 remove_troops_from_companions  Windows
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 0, 0)
  if (((troop[P0].flags & 16) != 0) == 0) goto L1
  r3 = Troop::display_name((P0*0xfc8+game.troops))
  r4 = rglString::char_p(r3)
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  r6 = rglString::char_p(r5)
  r7 = rgl_snprintf(&stkba0, 512, r6, r4)
  r8 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  END
L1:
  r9 = Troop::display_name((P0*0xfc8+game.troops))
  r10 = rglString::char_p(r9)
  r11 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  r12 = rglString::char_p(r11)
  r13 = rgl_snprintf(&stkba0, 512, r12, P1)
  r14 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  END
