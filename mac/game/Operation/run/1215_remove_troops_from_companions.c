// 1215 remove_troops_from_companions  macOS
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 0, 0)
  if ((troop[P0].flags & 16) != 0) goto L3
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r4 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  t5 = ({(game.troops+P0*0x1070+8) | (r4 != 0 ? r4 : (game.troops+P0*0x1070+8))}.0x8 != 0 ? {(game.troops+P0*0x1070+8) | (r4 != 0 ? r4 : (game.troops+P0*0x1070+8))}.0x8 : ({(game.troops+P0*0x1070+8) | (r4 != 0 ? r4 : (game.troops+P0*0x1070+8))}+8))
  r6 = rgl_snprintf(&stk106d0, 512, (r3.0x8 != 0 ? r3.0x8 : (r3+8)), P1)
  r7 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  END
L3:
  r8 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  if (troop[P0].renamed == 0) goto L4
  goto L5
L4:
  r9 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L5:
  t10 = ({(game.troops+P0*0x1070+8) | (r9 != 0 ? r9 : (game.troops+P0*0x1070+8))}.0x8 != 0 ? {(game.troops+P0*0x1070+8) | (r9 != 0 ? r9 : (game.troops+P0*0x1070+8))}.0x8 : ({(game.troops+P0*0x1070+8) | (r9 != 0 ? r9 : (game.troops+P0*0x1070+8))}+8))
  r11 = rgl_snprintf(&stk106d0, 512, (r8.0x8 != 0 ? r8.0x8 : (r8+8)), t10)
  r12 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  END
