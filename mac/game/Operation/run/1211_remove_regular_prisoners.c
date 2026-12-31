// 1211 remove_regular_prisoners  macOS
  if (party[game.main_party_no].num_stacks <= 0) END
  v1 := (party[game.main_party_no].num_stacks+1)
  v3 := (party[game.main_party_no].num_stacks-1)
  v6 := (party[game.main_party_no].num_stacks*32)
L1: (loop)
  if (([party[game.main_party_no].stacks+v6-24] & 1) == 0) goto L4
  if ((troop[[party[game.main_party_no].stacks+v6-28]].flags & 16) != 0) goto L4
  r8 = Language_Manager::get_text(&language_manager, &{str("ui_number_values_left_the_party")})
  if (troop[[party[game.main_party_no].stacks+v6-28]].renamed == 0) goto L2
  goto L3
L2:
  r9 = Language_Manager::get_data_text(&language_manager, &troop[[party[game.main_party_no].stacks+v6-28]].id)
L3:
  r10 = rgl_snprintf(&stk106d0, 512, (r8.0x8 != 0 ? r8.0x8 : (r8+8)), [party[game.main_party_no].stacks+v6-32])
  r11 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  r12 = Party::remove_stack(&stk10260, party[game.main_party_no], v3)
L4:
  if ((v1-1) > 1) goto L1 [v1=(v1-1), v3=(v3-1), v6=(v6-32)]
  END
