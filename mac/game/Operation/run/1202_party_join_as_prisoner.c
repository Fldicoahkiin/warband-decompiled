// 1202 party_join_as_prisoner  macOS
  r1 = Language_Manager::get_text(&language_manager, &{str("ui_value_joined_party_as_prisoner")})
  if (INI.0x1ec == 0) goto L1
  goto L3
L1:
  if (party[conversation_man+0x18].renamed == 0) goto L2
  goto L3
L2:
  r2 = Language_Manager::get_data_text(&language_manager, &party[conversation_man+0x18].id)
L3:
  r3 = rgl_snprintf(&stk106d0, 512, (r1.0x8 != 0 ? r1.0x8 : (r1+8)), (phi_rbx.0x8 != 0 ? phi_rbx.0x8 : (phi_rbx+8)))
  r4 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  r5 = Game::party_join_party(game, conversation_man+0x18, game.main_party_no, 1)
  END
