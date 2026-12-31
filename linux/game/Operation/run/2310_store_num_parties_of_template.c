// 2310 store_num_parties_of_template  Linux
  r1 = rglHash_vector<Party>::first(&game.parties)
  if (game.0x14160 <= r1) {OUT 0; END}
  v3 := r1
  v7 := 0
L1: (loop)
  r8 = rglHash_vector<Party>::next(&game.parties, &{r1})
  if (game.0x14160 > stk10840) goto L2
  OUT (v7+(P1 == party[v3].party_template_no))
  END
L2:
  goto L1 [v3=stk10840, v7=(v7+(P1 == party[v3].party_template_no))]
