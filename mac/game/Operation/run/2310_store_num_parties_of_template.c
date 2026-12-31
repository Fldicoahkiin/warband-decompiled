// 2310 store_num_parties_of_template  macOS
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
  if ({([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0 >= game.0x14160) {OUT 0; END}
  v3 := 0
  v6 := {([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0
L5: (loop)
  r7 = rglHash_vector<Party>::next(&game.parties, &{{([game.0x14148+(v1>>4)*8]+(v1&15)*0x5e10+12) | (game+0x14160)}.0x0})
  if (stk10260 < game.0x14160) goto L5 [v3=(v3+(P1 == party[v6].party_template_no)), v6=stk10260]
  OUT (v3+(P1 == party[v6].party_template_no))
  END
