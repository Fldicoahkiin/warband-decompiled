// 1210 remove_member_from_party  macOS
  chk_Troop(P0)
  chk_Party(P1)
  if (P1 == 0) goto L1
  goto L2
L1:
L2:
  r3 = Game::remove_troops_from_party(game, {P1 | game.main_party_no}, P0, 1, 1, 0)
  if (r3 != 0) goto L3
  r4 = Game::remove_troops_from_party(game, {P1 | game.main_party_no}, P0, 1, 0, 0)
L3:
  if (P1 != 0) END
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  if (troop[P0].renamed == 0) goto L4
  goto L5
L4:
  r6 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L5:
  t7 = ({(game.troops+P0*0x1070+8) | (r6 != 0 ? r6 : (game.troops+P0*0x1070+8))}.0x8 != 0 ? {(game.troops+P0*0x1070+8) | (r6 != 0 ? r6 : (game.troops+P0*0x1070+8))}.0x8 : ({(game.troops+P0*0x1070+8) | (r6 != 0 ? r6 : (game.troops+P0*0x1070+8))}+8))
  r8 = rgl_snprintf(&stk106d0, 512, (r5.0x8 != 0 ? r5.0x8 : (r5+8)), t7)
  r9 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  if (stk10258 != (rbp-0x10248)) END
  END
