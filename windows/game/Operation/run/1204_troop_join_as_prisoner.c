// 1204 troop_join_as_prisoner  Windows
  chk_Troop(P0)
  r2 = Troop::display_name((P0*0xfc8+game.troops))
  r3 = rglString::char_p(r2)
  r4 = Language_Manager::get_text(&language_manager, &{str("ui_value_has_been_taken_prisoner")})
  r5 = rglString::char_p(r4)
  r6 = rgl_snprintf(&stkba0, 512, r5, r3)
  r7 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  r8 = Party::add_member(party[game.main_party_no], P0, 1, 1, 0)
  END
