// 2159 store_num_regular_prisoners  Linux
  v3 := 0
  v4 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks <= v3) {OUT v4; END}
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) == 0) goto L2
  if ((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) != 0) goto L2
L2:
  goto L1 [v3=(v3+1), v4={v4 | (v4+[party[P1].stacks+v3*32])}]
