// 2311 store_random_party_of_template  Linux
  r1 = rglHash_vector<Party>::first(&game.parties)
  if (r1 >= game.0x14160) {OUT (opcode|-1); RET (~(opcode|-1)>>31)}
  v3 := r1
  v4 := 0
L1: (loop)
  r7 = rglHash_vector<Party>::next(&game.parties, &{r1})
  if (stk10840 < game.0x14160) goto L6
  if ((v4+(P1 == party[v3].party_template_no)) == 0) {OUT -1; RET (-1 >= 0)}
  if ((v4+(P1 == party[v3].party_template_no)) == 1) goto L2
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L2:
  r8 = rglHash_vector<Party>::first(&game.parties)
  v9 := game
  v10 := -1
  v12 := 0
L3: (loop)
  if (r8 < v9.0x14160) goto L4
  OUT v10
  RET (v10 >= 0)
L4:
  if (P1 != party[r8].party_template_no) goto L5
L5:
  r14 = rglHash_vector<Party>::next(&game.parties, &{r8})
  if ({v12 | (v12+1)} > stk108b8) {OUT {v10 | (stk108b8 == v12 ? r8 : v10)}; RET (~{v10 | (stk108b8 == v12 ? r8 : v10)}>>31)}
  goto L3 [v9=game, v10={v10 | (stk108b8 == v12 ? r8 : v10)}, v12={v12 | (v12+1)}]
L6:
  goto L1 [v3=stk10840, v4=(v4+(P1 == party[v3].party_template_no))]
