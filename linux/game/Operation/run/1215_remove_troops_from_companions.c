// 1215 remove_troops_from_companions  Linux
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 0, 0)
  if ((troop[P0].flags & 16) == 0) goto L3
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  r4 = rglString::char_p({(P0*0x1070+game.troops+8) | (r3 == 0 ? (P0*0x1070+game.troops+8) : r3)})
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  r6 = rglString::char_p(r5)
  r7 = rgl_snprintf(&stk440, 512, r6, r4)
  r8 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
L3:
  if (troop[P0].renamed == 0) goto L4
  goto L5
L4:
  r9 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L5:
  r10 = rglString::char_p({(P0*0x1070+game.troops+8) | (r9 == 0 ? (P0*0x1070+game.troops+8) : r9)})
  r11 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  r12 = rglString::char_p(r11)
  r13 = rgl_snprintf(&stk440, 512, r12, P1)
  r14 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
