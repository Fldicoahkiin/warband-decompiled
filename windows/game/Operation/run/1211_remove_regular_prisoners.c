// 1211 remove_regular_prisoners  Windows
  if ((party[game.main_party_no].num_stacks-1) < 0) END
  v3 := (party[game.main_party_no].num_stacks-1)
L1: (loop)
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) == 0) goto L2
  if (((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) != 0) != 0) goto L2
  r4 = Troop::display_name(([party[game.main_party_no].stacks+v3*32+4]*0xfc8+game.troops))
  r5 = rglString::char_p(r4)
  r6 = Language_Manager::get_text(&language_manager, &{str("ui_number_values_left_the_party")})
  r7 = rglString::char_p(r6)
  r8 = rgl_snprintf(&stkba0, 512, r7, [party[game.main_party_no].stacks+v3*32])
  r9 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stkba0)}, -1)
  r10 = Party::remove_stack(party[game.main_party_no], &stk1d8, v3, &game.main_party_dnas)
L2:
  if ((v3-1) >= 0) goto L1 [v3=(v3-1)]
  END
