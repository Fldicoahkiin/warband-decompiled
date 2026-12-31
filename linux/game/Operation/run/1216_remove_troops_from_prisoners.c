// 1216 remove_troops_from_prisoners  Linux
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 1, 0)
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
  END
L3:
  if (troop[P0].renamed == 0) goto L4
  goto L5
L4:
  r8 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L5:
  r9 = rglString::char_p({(P0*0x1070+game.troops+8) | (r8 == 0 ? (P0*0x1070+game.troops+8) : r8)})
  r10 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  r11 = rglString::char_p(r10)
  r12 = rgl_snprintf(&stk440, 512, r11, P1)
  END
