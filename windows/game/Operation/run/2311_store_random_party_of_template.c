// 2311 store_random_party_of_template  Windows
  r1 = rglHash_vector<Party>::first(&game.parties)
  if (r1 >= game.0x140c4) goto L3
  v2 := r1
  v6 := 0
L1: (loop)
  if (P1 != party[v2].party_template_no) goto L2
L2:
  r7 = rglHash_vector<Party>::next(&game.parties, &{r1})
  if (stk18 < game.0x140c4) goto L1 [v2=stk18, v6={v6 | (v6+1)}]
L3:
  if ({0 | {v6 | (v6+1)}} <= 0) {OUT -1; RET (-1 >= 0)}
  r8 = f_452460(&{{0 | {v6 | (v6+1)}}})
  r9 = rglHash_vector<Party>::first(&game.parties)
  if (r8 < 0) {OUT -1; RET (-1 >= 0)}
  v13 := game
  v14 := -1
  v15 := 0
L4: (loop)
  if (r9 >= v13.0x140c4) {OUT v14; RET (v14 >= 0)}
  if (P1 != party[r9].party_template_no) goto L6
  if (v15 != r8) goto L5
L5:
L6:
  r16 = rglHash_vector<Party>::next(&game.parties, &{r9})
  if ({v15 | (v15+1)} <= r8) goto L4 [v13=game, v14={v14 | {v14 | r9}}, v15={v15 | (v15+1)}]
  OUT {v14 | {v14 | r9}}
  RET ({v14 | {v14 | r9}} >= 0)
