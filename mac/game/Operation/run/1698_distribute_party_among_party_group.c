// 1698 distribute_party_among_party_group  macOS
  chk_Party(P0)
  chk_Party(P1)
  r3 = Game::get_all_attached_parties_aux(game, P1, &stk10260, &{0})
  if (stk10300 <= 0) END
  v4 := 0
  v11 := 0
L1: (loop)
  if (party[[rbp+v4*4-0x10260]].num_stacks <= 0) goto L3
  v12 := v4
  v13 := party[[rbp+v4*4-0x10260]].stacks
  v14 := party[[rbp+v4*4-0x10260]].num_stacks
  v15 := 0
  v17 := 0
  v19 := v11
L2: (loop)
  r20 = Party::count_members_in_stack(v13, v17, 256)
  if (v14 != (v17+1)) goto L2 [v15=(v15+r20), v17=(v17+1)]
  goto L4
L3:
L4:
  [rbp+{v12 | v4}*4-608] = ({v19 | v11}+{(v15+r20) | 0})
  if (({v12 | v4}+1) < stk10300) goto L1 [v4=({v12 | v4}+1), v11=({v19 | v11}+{(v15+r20) | 0})]
  if (({v19 | v11}+{(v15+r20) | 0}) == 0) END
  if (party[P0].num_stacks <= 0) END
  v22 := 0
  v23 := party[P0].stacks
  v25 := party[P0].num_stacks
  v28 := ({v19 | v11}+{(v15+r20) | 0})
L5: (loop)
  if ((troop[[v23+v22*32+4]].flags & 16) != 0) goto L10
  if ([v23+v22*32] <= 0) goto L10
  v29 := 0
  v30 := v22
  v32 := (v22*32)
  v38 := v28
L6: (loop)
  if (v38 < 2) goto L7
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L7:
  if (stk10300 <= 0) goto L9
  v39 := v29
  v40 := v30
  v41 := 0
  v42 := v32
  v43 := stk10300
  v45 := {0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v38)}
  v48 := v38
L8: (loop)
  if (v45 < [rbp+v41*4-608]) goto L9
  if ((v41+1) < v43) goto L8 [v41=(v41+1)]
L9:
  r49 = Party::add_member(party[[rbp+{0 | v41 | (v41+1)}*4-0x10260]], [party[P0].stacks+{v32 | v42}+4], 1, [party[P0].stacks+{v32 | v42}+8], 0, 0)
  if (({v29 | v39}+1) < [party[P0].stacks+{v32 | v42}]) goto L6 [v29=({v29 | v39}+1), v30={v30 | v40}, v32={v32 | v42}, v38={v38 | v48}]
L10:
  if (({v22 | {v30 | v40}}+1) < {v25 | party[P0].num_stacks}) goto L5 [v22=({v22 | {v30 | v40}}+1), v23={v23 | party[P0].stacks}, v25={v25 | party[P0].num_stacks}, v28={v28 | {v38 | v48}}]
  END
