// 1210 remove_member_from_party  Linux
  chk_Troop(P0)
  chk_Party(P1)
  if (P1 != 0) goto L1
  goto L2
L1:
L2:
  r3 = Game::remove_troops_from_party(game, {game.main_party_no | P1}, P0, 1, 1, 0)
  if (r3 != 0) goto L3
  r4 = Game::remove_troops_from_party(game, {game.main_party_no | P1}, P0, 1, 0, 0)
L3:
  if (P1 != 0) END
  if (troop[P0].renamed == 0) goto L4
  goto L5
L4:
  r5 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L5:
  r6 = rglString::char_p({(P0*0x1070+game.troops+8) | (r5 == 0 ? (P0*0x1070+game.troops+8) : r5)})
  r7 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  r8 = rglString::char_p(r7)
  r9 = rgl_snprintf(&stk440, 512, r8, r6)
  r10 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
