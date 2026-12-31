// 1674 party_add_xp  macOS
  chk_Party(P0)
  if (P1 <= 0) END
  r2 = f_10293a0(&game.parties, P0)
  if (r2 == 0) END
  if (party[P0].num_stacks <= 0) END
  v4 := 0
  v5 := (party[P0].stacks+8)
  v6 := 0
L1: (loop)
  if ((v5.0x0 & 1) != 0) goto L6
  if ((troop[v5.-0x4].flags & 16) != 0) goto L2
  goto L5
L2:
  if (v6 == 0) goto L3
  goto L4
L3:
L4:
L5:
  if ((v6+1) < party[P0].num_stacks) goto L1 [v4={(v4+v5.-0x8) | int({(float(v4)+3.0) | (float(v4)+10.0)})}, v5=(v5+32), v6=(v6+1)]
L6:
  if ({v4 | {(v4+v5.-0x8) | int({(float(v4)+3.0) | (float(v4)+10.0)})}} <= 0) END
  v7 := 0
  v9 := party[P0].stacks
  v10 := 8
L7: (loop)
  if (([v9+v10] & 1) != 0) goto L12
  if ((troop[[v9+v10-4]].flags & 16) != 0) goto L8
  r17 = Party::add_experience_to_stack(party[P0], v7, int((float([v9+v10-8])*(float(P1)/float({v4 | {(v4+v5.-0x8) | int({(float(v4)+3.0) | (float(v4)+10.0)})}})))))
  goto L11
L8:
  if (v7 == 0) goto L9
  goto L10
L9:
L10:
  r18 = Game::add_xp_to_troop(game, [v9+v10-4], phi_rdx)
L11:
  if ((v7+1) >= party[P0].num_stacks) goto L12
  goto L7 [v7=(v7+1), v9=party[P0].stacks, v10=(v10+32)]
L12:
  r19 = floorf(float(P1))
  if (((0.5 < (float(P1)-r19))+int(r19)) == 0) END
  if (P0 != game.main_party_no) END
  r20 = Language_Manager::get_text(&language_manager, &{str("ui_shared_number_experience_within_party")})
  r21 = rgl_snprintf(&stk10260, 512, (r20.0x8 != 0 ? r20.0x8 : (r20+8)), ((0.5 < (float(P1)-r19))+int(r19)))
  r22 = rglWindow_manager::post_qued_msg_line(&{str(&stk10260)}, -1)
  if (stk258 != (rbp-584)) END
  END
