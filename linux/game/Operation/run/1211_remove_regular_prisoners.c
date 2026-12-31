// 1211 remove_regular_prisoners  Linux
  if ((party[game.main_party_no].num_stacks-1) < 0) END
  v4 := (party[game.main_party_no].num_stacks*32-32)
  v6 := (party[game.main_party_no].num_stacks-1)
L1: (loop)
  if (([party[game.main_party_no].stacks+v4+8] & 1) == 0) goto L3
  if ((troop[[party[game.main_party_no].stacks+v4+4]].flags & 16) != 0) goto L3
  if (troop[[party[game.main_party_no].stacks+v4+4]].renamed != 0) goto L2
  r7 = Language_Manager::get_data_text(&language_manager, &troop[[party[game.main_party_no].stacks+v4+4]].id)
L2:
  r8 = rglString::char_p(phi_r12)
  r9 = Language_Manager::get_text(&language_manager, &{str("ui_number_values_left_the_party")})
  r10 = rglString::char_p(r9)
  r11 = rgl_snprintf(&stk440, 512, r10, [party[game.main_party_no].stacks+v4])
  r12 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, -1)
  r13 = Party::remove_stack(&stk10840, party[game.main_party_no], v6)
L3:
  if ((v6-1) == -1) END
  goto L1 [v4=(v4-32), v6=(v6-1)]
