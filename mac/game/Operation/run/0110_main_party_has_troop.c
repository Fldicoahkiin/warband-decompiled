// 110 main_party_has_troop  macOS
  if (party[game.main_party_no].num_stacks <= 0) RET 0
  v2 := 0
  v3 := 0
  v5 := 4
L1: (loop)
  if (P0 == [party[game.main_party_no].stacks+v5]) goto L2
L2:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v2={1 | v2}, v3=(v3+1), v5=(v5+32)]
  RET {1 | v2}
