// 1270 set_relation  macOS
  chk_Faction(P0)
  chk_Faction(P1)
  r3 = floorf((faction[P0].relations[P1*4]*100.0))
  faction[P0].relations[P1*4] = orps(andps((float(P2)*0.01),-1.0),andnps((float(P2)*0.01),min(1.0,(float(P2)*0.01))))
  faction[P1].relations[P0*4] = orps(andps((float(P2)*0.01),-1.0),andnps((float(P2)*0.01),min(1.0,(float(P2)*0.01))))
  r4 = floorf((100.0*faction[P0].relations[P1*4]), -1.0, andnps((float(P2)*0.01),min(1.0,(float(P2)*0.01))), orps(andps((float(P2)*0.01),-1.0),andnps((float(P2)*0.01),min(1.0,(float(P2)*0.01)))))
  if (P0 == 0) goto L1
  if (P1 != 0) END
L1:
  if ((int(r3)+(0.5 < ((faction[P0].relations[P1*4]*100.0)-r3))) >= (int(r4)+(0.5 < ((100.0*faction[P0].relations[P1*4])-r4)))) goto L3
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_improved_from_number_to_number")})
  if (faction[(P0 > P1 ? P0 : P1)].renamed != 0) goto L2
  r6 = Language_Manager::get_data_text(&language_manager, &faction[(P0 > P1 ? P0 : P1)].id)
L2:
  r7 = rgl_snprintf(&stk106d0, 512, (r5.0x8 != 0 ? r5.0x8 : (r5+8)), (phi_rbx.0x8 != 0 ? phi_rbx.0x8 : (phi_rbx+8)))
  goto L5
L3:
  if ((int(r3)+(0.5 < ((faction[P0].relations[P1*4]*100.0)-r3))) <= (int(r4)+(0.5 < ((100.0*faction[P0].relations[P1*4])-r4)))) goto L6
  r8 = Language_Manager::get_text(&language_manager, &{str("ui_your_relations_with_value_has_deteriorated_from_number_to_number")})
  if (faction[(P0 > P1 ? P0 : P1)].renamed != 0) goto L4
  r9 = Language_Manager::get_data_text(&language_manager, &faction[(P0 > P1 ? P0 : P1)].id)
L4:
  r10 = rgl_snprintf(&stk106d0, 512, (r8.0x8 != 0 ? r8.0x8 : (r8+8)), (phi_rbx.0x8 != 0 ? phi_rbx.0x8 : (phi_rbx+8)))
L5:
  r11 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, {0xff6fff28 | 0xffff7028})
L6:
  if (P0 == 0) {r13 = Game::update_party_labels_of_faction(game, P1); END}
  if (P1 != 0) END
  r12 = Game::update_party_labels_of_faction(game, P0)
  END
