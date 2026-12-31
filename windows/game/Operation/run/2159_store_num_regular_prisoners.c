// 2159 store_num_regular_prisoners  Windows
  if (party[game.main_party_no].num_stacks <= 0) {OUT 0; END}
  v3 := 0
  v4 := 0
L1: (loop)
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) == 0) goto L2
  if (((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) != 0) != 0) goto L3
L2:
L3:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v3=(v3+1), v4={v4 | {v4 | (v4+[party[P1].stacks+v3*32])}}]
  OUT {v4 | {v4 | (v4+[party[P1].stacks+v3*32])}}
  END
