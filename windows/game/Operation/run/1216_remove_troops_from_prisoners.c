// 1216 remove_troops_from_prisoners  Windows
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 1)
  if (((troop[P0].flags & 16) != 0) == 0) goto L1
  r3 = Troop::display_name((P0*0xfc8+game.troops))
  r4 = rglString::char_p(r3)
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  r6 = rglString::char_p(r5)
  r7 = rgl_snprintf(&stkba0, 512, r6, r4)
  END
L1:
  r8 = Troop::display_name((P0*0xfc8+game.troops))
  r9 = rglString::char_p(r8)
  r10 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  r11 = rglString::char_p(r10)
  r12 = rgl_snprintf(&stkba0, 512, r11, P1)
  END
