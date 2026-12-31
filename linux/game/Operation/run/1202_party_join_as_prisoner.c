// 1202 party_join_as_prisoner  Linux
  if (INI.0x1ec == 0) goto L1
  goto L2
L1:
  r1 = f_9de7f2(party[conversation_man+0x18])
L2:
  r2 = rglString::char_p({(party[conversation_man+0x18]+176) | r1})
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_value_joined_party_as_prisoner")})
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stk440, 512, r4, r2)
  r6 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, -1)
  r7 = Game::party_join_party(game, conversation_man+0x18, game.main_party_no, 1)
  END
