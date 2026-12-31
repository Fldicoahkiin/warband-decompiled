// 1270 set_relation  Windows
  chk_Faction(P0)
  chk_Faction(P1)
  r3 = f_416670(&{1.0}, &{(float(P2)*0.009999999776)}, &{-1.0}, &{1.0})
  faction[P0].relations[P1*4] = r3
  faction[P1].relations[P0*4] = r3
  if (P0 == 0) goto L1
  if (P1 != 0) END
L1:
  if (round((faction[P0].relations[P1*4]*100.0)) >= round((faction[P0].relations[P1*4]*100.0))) goto L2
  r4 = f_543710((max(P0, P1)*0xca4+game.factions))
  r5 = rglString::char_p(r4)
  r6 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_improved_from_number_to_number")})
  r7 = rglString::char_p(r6)
  r8 = rgl_snprintf(&stkba0, 512, r7, r5)
  r9 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -0x9000d8)
  goto L3
L2:
  if (round((faction[P0].relations[P1*4]*100.0)) <= round((faction[P0].relations[P1*4]*100.0))) goto L4
  r10 = f_543710((max(P0, P1)*0xca4+game.factions))
  r11 = rglString::char_p(r10)
  r12 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_deteriorated_from_number_to_number")})
  r13 = rglString::char_p(r12)
  r14 = rgl_snprintf(&stkba0, 512, r13, r11)
  r15 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -0x8fd8)
L3:
L4:
  if (P0 != 0) goto L5
  r16 = f_5485d0(game, P1)
  END
L5:
  if (P1 != 0) END
  r17 = f_5485d0(game, P0)
  END
