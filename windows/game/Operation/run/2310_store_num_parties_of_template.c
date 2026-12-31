// 2310 store_num_parties_of_template  Windows
  r1 = rglHash_vector<Party>::first(&game.parties)
  if (r1 >= game.0x140c4) {OUT 0; END}
  v2 := r1
  v6 := 0
L1: (loop)
  if (P1 != party[v2].party_template_no) goto L2
L2:
  r7 = rglHash_vector<Party>::next(&game.parties, &{r1})
  if (stk18 < game.0x140c4) goto L1 [v2=stk18, v6={v6 | (v6+1)}]
  OUT {v6 | (v6+1)}
  END
