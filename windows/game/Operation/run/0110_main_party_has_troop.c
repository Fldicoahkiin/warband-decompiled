// 110 main_party_has_troop  Windows
  if (party[game.main_party_no].num_stacks <= 0) RET 0
  v2 := 0
  v3 := 0
L1: (loop)
  if (P0 != [party[game.main_party_no].stacks+v2*32+4]) goto L2
L2:
  if ((v2+1) < party[game.main_party_no].num_stacks) goto L1 [v2=(v2+1), v3={v3 | 1}]
  RET {v3 | 1}
