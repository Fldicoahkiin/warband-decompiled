// 2158 store_troop_kind_count  Windows
  if (party[game.main_party_no].num_stacks <= 0) {OUT 0; END}
  v2 := 0
  v3 := 0
L1: (loop)
  if (P1 != [party[game.main_party_no].stacks+v3*32+4]) goto L2
L2:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v2={v2 | (v2+[party[P1].stacks+v3*32])}, v3=(v3+1)]
  OUT {v2 | (v2+[party[P1].stacks+v3*32])}
  END
