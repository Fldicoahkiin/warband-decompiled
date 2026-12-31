// 1270 set_relation  Linux
  chk_Faction(P0)
  chk_Faction(P1)
  r3 = floorf(e_rdi, e_rsi, e_rdx, P1, (100.0*faction[P0].relations[P1*4]))
  if (-1.0 > (float(P2)*0.01)) goto L1
L1:
  faction[P0].relations[P1*4] = {-1.0 | orps(andnps(1.0,(float(P2)*0.01)),andps(1.0,1.0))}
  faction[P1].relations[P0*4] = {-1.0 | orps(andnps(1.0,(float(P2)*0.01)),andps(1.0,1.0))}
  r4 = floorf((100.0*faction[P0].relations[P1*4]))
  if (P1 == 0) goto L2
  if (P0 != 0) END
L2:
  if ((0.5 >= ((100.0*faction[P0].relations[P1*4])-r4) ? int(r4) : (int(r4)+1)) <= (0.5 >= ((100.0*faction[P0].relations[P1*4])-r3) ? int(r3) : (int(r3)+1))) goto L5
  if (faction[(P0 > P1 ? P0 : P1)].renamed == 0) goto L3
  goto L4
L3:
  r5 = Language_Manager::get_data_text(&language_manager, &faction[(P0 > P1 ? P0 : P1)].id)
L4:
  r6 = rglString::char_p(phi_rax)
  r7 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_improved_from_number_to_number")})
  r8 = rglString::char_p(r7)
  r9 = rgl_snprintf(&stk440, 512, r8, r6)
  r10 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, 0xff6fff28)
  goto L8
L5:
  if ((0.5 >= ((100.0*faction[P0].relations[P1*4])-r4) ? int(r4) : (int(r4)+1)) >= (0.5 >= ((100.0*faction[P0].relations[P1*4])-r3) ? int(r3) : (int(r3)+1))) goto L9
  if (faction[(P0 > P1 ? P0 : P1)].renamed == 0) goto L6
  goto L7
L6:
  r11 = Language_Manager::get_data_text(&language_manager, &faction[(P0 > P1 ? P0 : P1)].id)
L7:
  r12 = rglString::char_p(phi_rax)
  r13 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_deteriorated_from_number_to_number")})
  r14 = rglString::char_p(r13)
  r15 = rgl_snprintf(&stk440, 512, r14, r12)
  r16 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, 0xffff7028)
L8:
L9:
  if (P0 == 0) {r18 = Game::update_party_labels_of_faction(game, P1); END}
  if (P1 != 0) END
  r17 = Game::update_party_labels_of_faction(game, P0)
  END
