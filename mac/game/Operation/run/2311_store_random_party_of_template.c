// 2311 store_random_party_of_template  macOS
  if (game.0x1412c <= 0) goto L3
  v1 := 0
L1: (loop)
  if (party[v1].no == 1) goto L2
  if ((v1+1) < game.0x1412c) goto L1 [v1=(v1+1)]
  goto L3
L2:
  goto L4
L3:
L4:
  if ({([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0 >= game.0x14160) {OUT -1; RET (-1 >= 0)}
  v3 := 0
  v6 := {([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0
L5: (loop)
  r7 = rglHash_vector<Party>::next(&game.parties, &{{([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0})
  if (stk10260 < game.0x14160) goto L5 [v3=(v3+(P1 == party[v6].party_template_no)), v6=stk10260]
  if ((v3+(P1 == party[v6].party_template_no)) <= 0) {OUT -1; RET (-1 >= 0)}
  if ((v3+(P1 == party[v6].party_template_no)) == 1) goto L6
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L6:
  if (game.0x1412c <= 0) {OUT -1; RET (-1 >= 0)}
  v10 := 0
L7: (loop)
  if (party[v10].no == 1) goto L8
  if ((v10+1) < game.0x1412c) goto L7 [v10=(v10+1)]
  OUT -1
  RET (-1 >= 0)
L8:
  if (party[v10].0xc >= game.0x14160) {OUT -1; RET (-1 >= 0)}
  v11 := 0
  v14 := -1
  v18 := party[v10].0xc
L9: (loop)
  if (P1 != party[v18].party_template_no) goto L10
L10:
  r20 = rglHash_vector<Party>::next(&game.parties, &{party[v10].0xc})
  if ({v11 | (v11+1)} > phi_r14) {OUT {v14 | (v11 == phi_r14 ? party[v10].0xc : v14)}; RET ({v14 | (v11 == phi_r14 ? party[v10].0xc : v14)} >= 0)}
  if (stk10260 < game.0x14160) goto L9 [v11={v11 | (v11+1)}, v14={v14 | (v11 == phi_r14 ? party[v10].0xc : v14)}, v18=stk10260]
  OUT {v14 | (v11 == phi_r14 ? party[v10].0xc : v14)}
  RET ({v14 | (v11 == phi_r14 ? party[v10].0xc : v14)} >= 0)
