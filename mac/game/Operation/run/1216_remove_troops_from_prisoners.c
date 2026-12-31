// 1216 remove_troops_from_prisoners  macOS
  chk_Troop(P0)
  if (P1 <= 0) END
  r2 = Game::remove_troops_from_party(game, game.main_party_no, P0, P1, 1, 0)
  if ((troop[P0].flags & 16) != 0) goto L2
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_number_value_left_the_party")})
  if (troop[P0].renamed == 0) goto L1
  r4 = rgl_snprintf(&stk106d0, 512, (r3.0x8 != 0 ? r3.0x8 : (r3+8)), P1)
  END
L1:
  r5 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
  t6 = ((r5 != 0 ? r5 : (game.troops+P0*0x1070+8)).0x8 != 0 ? (r5 != 0 ? r5 : (game.troops+P0*0x1070+8)).0x8 : ((r5 != 0 ? r5 : (game.troops+P0*0x1070+8))+8))
  r7 = rgl_snprintf(&stk106d0, 512, (r3.0x8 != 0 ? r3.0x8 : (r3+8)), P1)
  END
L2:
  r8 = Language_Manager::get_text(&language_manager, &{str("ui_value_left_the_party")})
  if (troop[P0].renamed == 0) goto L3
  r9 = rgl_snprintf(&stk106d0, 512, (r8.0x8 != 0 ? r8.0x8 : (r8+8)), (troop[P0].0x10 != 0 ? troop[P0].0x10 : (game.troops+P0*0x1070+16)))
  END
L3:
  r10 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
  t11 = ((r10 != 0 ? r10 : (game.troops+P0*0x1070+8)).0x8 != 0 ? (r10 != 0 ? r10 : (game.troops+P0*0x1070+8)).0x8 : ((r10 != 0 ? r10 : (game.troops+P0*0x1070+8))+8))
  r12 = rgl_snprintf(&stk106d0, 512, (r8.0x8 != 0 ? r8.0x8 : (r8+8)), t11)
  END
