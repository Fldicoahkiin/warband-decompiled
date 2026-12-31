// 1204 troop_join_as_prisoner  Linux
  chk_Troop(P0)
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r2 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  r3 = rglString::char_p({(P0*0x1070+game.troops+8) | (r2 == 0 ? (P0*0x1070+game.troops+8) : r2)})
  r4 = Language_Manager::get_text(&language_manager, &{str("ui_value_has_been_taken_prisoner")})
  r5 = rglString::char_p(r4)
  r6 = rgl_snprintf(&stk440, 512, r5, r3)
  r7 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  r8 = Party::add_member(party[game.main_party_no], P0, 1, 1, 0, 0)
  END
