// 110 main_party_has_troop  Linux
  v1 := 0
  v2 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks > v2) goto L2
  RET v1
L2:
  goto L1 [v1=(P0 == [v2*32+party[game.main_party_no].stacks+4] ? 1 : v1), v2=(v2+1)]
