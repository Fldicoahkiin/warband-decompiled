// 2158 store_troop_kind_count  Linux
  v2 := 0
  v3 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks > v2) goto L2
  OUT v3
  END
L2:
  if (P1 != [party[game.main_party_no].stacks+v2*32+4]) goto L3
L3:
  goto L1 [v2=(v2+1), v3={v3 | (v3+[party[[party[game.main_party_no].stacks+v2*32+4]].stacks+v2*32])}]
