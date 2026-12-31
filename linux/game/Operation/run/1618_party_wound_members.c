// 1618 party_wound_members  Linux
  chk_Party(P0)
  v5 := 0
L1: (loop)
  if (party[P0].num_stacks > v5) goto L2
  END
L2:
  if (P1 != [party[P0].stacks+v5*32+4]) goto L3
  if (([party[P0].stacks+v5*32+8]&1) != 0) goto L3
  t7 = (([party[P0].stacks+v5*32+16]+P2) <= [v5*32+party[P0].stacks] ? ([party[P0].stacks+v5*32+16]+P2) : [v5*32+party[P0].stacks])
  [party[P0].stacks+v5*32+16] = (t7 < 0 ? ([party[P0].stacks+v5*32+8]&1) : t7)
  END
L3:
  goto L1 [v5=(v5+1)]
