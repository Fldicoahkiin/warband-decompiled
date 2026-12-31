// 1210 remove_member_from_party  Windows
  chk_Troop(P0)
  chk_Party(P1)
  if (P1 != 0) goto L1
L1:
  r3 = Game::remove_troops_from_party({P1 | game.main_party_no}, P0, 1, 1)
  if (r3 != 0) goto L2
  r4 = Game::remove_troops_from_party(game, {P1 | game.main_party_no}, P0, 1, r3, r3)
L2:
  if (P1 != 0) END
  r5 = Troop::display_name((P0*0xfc8+game.troops))
  r6 = rglString::char_p(r5)
  r7 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  r8 = rglString::char_p(r7)
  r9 = rgl_snprintf(&stkba0, 512, r8, r6)
  r10 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  END
