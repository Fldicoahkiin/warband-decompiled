// 1204 troop_join_as_prisoner  macOS
  chk_Troop(P0)
  r2 = Language_Manager::get_text(&language_manager, &{str("ui_value_has_been_taken_prisoner")})
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  t4 = ({(game.troops+P0*0x1070+8) | (r3 != 0 ? r3 : (game.troops+P0*0x1070+8))}.0x8 != 0 ? {(game.troops+P0*0x1070+8) | (r3 != 0 ? r3 : (game.troops+P0*0x1070+8))}.0x8 : ({(game.troops+P0*0x1070+8) | (r3 != 0 ? r3 : (game.troops+P0*0x1070+8))}+8))
  r5 = rgl_snprintf(&stk106d0, 512, (r2.0x8 != 0 ? r2.0x8 : (r2+8)), t4)
  r6 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  r7 = Party::add_member(party[game.main_party_no], P0, 1, 1, 0, 0)
  END
