// 2158 store_troop_kind_count  macOS
  if (party[game.main_party_no].num_stacks <= 0) {OUT 0; END}
  v1 := 0
  v2 := 0
  v4 := 0
L1: (loop)
  if (P1 != [party[game.main_party_no].stacks+v4+4]) goto L2
L2:
  if ((v1+1) < party[game.main_party_no].num_stacks) goto L1 [v1=(v1+1), v2={v2 | (v2+[party[P1].stacks+v4])}, v4=(v4+32)]
  OUT {v2 | (v2+[party[P1].stacks+v4])}
  END
