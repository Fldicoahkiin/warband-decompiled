// 1673 party_upgrade_with_xp  macOS
  chk_Party(P0)
  if (P1 <= 0) END
  if (P2 < 0) END
  if (P2 > 2) END
  r2 = f_10293a0(&game.parties, P0, e_rdx, P2)
  if (r2 == 0) END
  if (P2 == 0) goto L1
  goto L2
L1:
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L2:
  if (party[P0].num_stacks <= 0) END
  v3 := 0
  v5 := (party[P0].stacks+8)
  v6 := 0
L3: (loop)
  if ((v5.0x0 & 1) != 0) goto L8
  if ((troop[v5.-0x4].flags & 16) != 0) goto L4
  goto L7
L4:
  if (v5.-0x4 != game.player_troop_no) goto L5
  goto L6
L5:
L6:
L7:
  if ((v6+1) < party[P0].num_stacks) goto L3 [v3={(v3+v5.-0x8) | int({(float(v3)+10.0) | (float(v3)+3.0)})}, v5=(v5+32), v6=(v6+1)]
L8:
  if ({v3 | {(v3+v5.-0x8) | int({(float(v3)+10.0) | (float(v3)+3.0)})}} <= 0) goto L9
  goto L10
L9:
L10:
  v7 := 8
  v8 := party[P0].stacks
  v10 := party[P0].num_stacks
  v11 := 0
L11: (loop)
  if (([v8+v7] & 1) != 0) goto L16
  if ((troop[[v8+v7-4]].flags & 16) != 0) goto L12
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t16 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)>>45)*-0x3dc9)
  t17 = ((((float(t16)/15817.0)*0.5)+0.75)*(float([v8+v7-8])*{(float(P1)/float({v3 | {(v3+v5.-0x8) | int({(float(v3)+10.0) | (float(v3)+3.0)})}})) | 0}))
  r18 = Party::add_experience_to_stack(party[P0], v11, int(t17))
  goto L15
L12:
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t19 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)>>45)*-0x3dc9)
  if (v11 == 0) goto L13
  t20 = ((((float(t19)/15817.0)*0.5)+0.75)*(3.0*{(float(P1)/float({v3 | {(v3+v5.-0x8) | int({(float(v3)+10.0) | (float(v3)+3.0)})}})) | 0}))
  goto L14
L13:
  t21 = ((((float(t19)/15817.0)*0.5)+0.75)*(10.0*{(float(P1)/float({v3 | {(v3+v5.-0x8) | int({(float(v3)+10.0) | (float(v3)+3.0)})}})) | 0}))
L14:
  r22 = Game::add_xp_to_troop(game, [v8+v7-4], int({t20 | t21}))
L15:
  if ((v11+1) >= party[P0].num_stacks) goto L16
  goto L11 [v7=(v7+32), v8=party[P0].stacks, v10=party[P0].num_stacks, v11=(v11+1)]
L16:
  if ({v10 | party[P0].num_stacks} <= 0) END
  v23 := 0
  v25 := {v10 | party[P0].num_stacks}
L17: (loop)
  if (([party[P0].stacks+v23*32+8] & 1) != 0) END
  if ((troop[[party[P0].stacks+v23*32+4]].flags & 16) != 0) goto L25
  if ([party[P0].stacks+v23*32+20] <= 0) goto L25
  if ({(P2-1) | (((vc_rand_seed*0x343fd+0x269ec3)>>16)&1)} != 1) goto L18
  t28 = (troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos[1] != 0 ? troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos[1] : troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos)
L18:
  if (v25 <= 0) goto L23
  v29 := party[P0].stacks
  v30 := v23
  v31 := (v23*32)
  v32 := (party[P0].stacks+v23*32+20)
  v33 := (party[P0].stacks+v23*32)
  v34 := 0
  v36 := (party[P0].stacks+8)
  v37 := v25
  v38 := [party[P0].stacks+v23*32+20]
  v39 := {troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos | t28}
L19: (loop)
  if ((v36.0x0 & 1) != 0) goto L20
  if ((v34+1) < v37) goto L19 [v34=(v34+1), v36=(v36+32)]
L20:
  if ({v34 | (v34+1)} <= 0) goto L23
  v41 := v29
  v42 := v30
  v43 := v31
  v44 := v32
  v45 := v33
  v46 := -1
  v47 := (v29+4)
  v48 := 0
  v49 := {v34 | (v34+1)}
  v50 := v38
  v51 := v39
L21: (loop)
  if (v49 != (v48+1)) goto L21 [v46=(v47.0x0 == v51 ? v48 : v46), v47=(v47+32), v48=(v48+1)]
  if ((v47.0x0 == v51 ? v48 : v46) < 0) goto L23
  [v41+(v47.0x0 == v51 ? v48 : v46)*32] = ([v41+(v47.0x0 == v51 ? v48 : v46)*32]+v50)
  [v41+(v47.0x0 == v51 ? v48 : v46)*32+16] = ([v41+(v47.0x0 == v51 ? v48 : v46)*32+16]+(([v41+v43+16]-v45.0x0+v50) < 0 ? 0 : ([v41+v43+16]-v45.0x0+v50)))
  if ((v45.0x0-v50) != 0) goto L22
  r53 = Party::remove_stack(&stk10260, party[P0], v42)
  goto L25
L22:
  v45.0x0 = (v45.0x0-v50)
  [v41+v43+16] = ([v41+v43+16] <= (v45.0x0-v50) ? [v41+v43+16] : (v45.0x0-v50))
  v44.0x0 = 0
  goto L25
L23:
  if ({[party[P0].stacks+v23*32+20] | v38 | v50} != {(party[P0].stacks+v23*32) | v33 | v45}.0x0) goto L24
  [{party[P0].stacks | v29 | v41}+{(v23*32) | v31 | v43}+4] = {{troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos | t28} | v39 | v51}
  {(party[P0].stacks+v23*32+20) | v32 | v44}.0x0 = 0
  [{party[P0].stacks | v29 | v41}+{(v23*32) | v31 | v43}+24] = 0
  goto L25
L24:
  t54 = ([{party[P0].stacks | v29 | v41}+{(v23*32) | v31 | v43}+16]-{(party[P0].stacks+v23*32) | v33 | v45}.0x0+{[party[P0].stacks+v23*32+20] | v38 | v50})
  t55 = (([{party[P0].stacks | v29 | v41}+{(v23*32) | v31 | v43}+16]-{(party[P0].stacks+v23*32) | v33 | v45}.0x0+{[party[P0].stacks+v23*32+20] | v38 | v50}) < 0 ? 0 : t54)
  r56 = Party::add_member(party[P0], {{troop[[party[P0].stacks+v23*32+4]].upgrade_troop_nos | t28} | v39 | v51}, {[party[P0].stacks+v23*32+20] | v38 | v50}, 0, t55, 0)
  [party[P0].stacks+{(v23*32) | v31 | v43}] = ([party[P0].stacks+{(v23*32) | v31 | v43}]-[party[P0].stacks+{(v23*32) | v31 | v43}+20])
  t57 = ([party[P0].stacks+{(v23*32) | v31 | v43}+16] <= ([party[P0].stacks+{(v23*32) | v31 | v43}]-[party[P0].stacks+{(v23*32) | v31 | v43}+20]) ? [party[P0].stacks+{(v23*32) | v31 | v43}+16] : ([party[P0].stacks+{(v23*32) | v31 | v43}]-[party[P0].stacks+{(v23*32) | v31 | v43}+20]))
  [party[P0].stacks+{(v23*32) | v31 | v43}+16] = t57
  [party[P0].stacks+{(v23*32) | v31 | v43}+20] = 0
L25:
  if (({v23 | (v42-1) | v42 | {v23 | v30 | v42}}+1) < party[P0].num_stacks) goto L17 [v23=({v23 | (v42-1) | v42 | {v23 | v30 | v42}}+1), v25=party[P0].num_stacks]
  END
