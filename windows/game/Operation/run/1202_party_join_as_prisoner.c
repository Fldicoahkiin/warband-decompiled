// 1202 party_join_as_prisoner  Windows
  r1 = f_9de7f2(party[conversation_man+0x18])
  r2 = rglString::char_p(r1)
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_value_joined_party_as_prisoner")})
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stkba0, 512, r4, r2)
  r6 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  r7 = Game::party_join_party(game, game.main_party_no, conversation_man+0x18, game.main_party_no, 1)
  END
