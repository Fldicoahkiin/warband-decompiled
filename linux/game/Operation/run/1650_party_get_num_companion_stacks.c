// 1650 party_get_num_companion_stacks  Linux
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  if ((party[P1].stacks.0x8 & 1) != 0) {OUT 0; END}
  v2 := (party[P1].stacks+40)
  v3 := 0
L1: (loop)
  if ((v3+1) == party[P1].num_stacks) {OUT party[P1].num_stacks; END}
  if ((v2.0x0&1) == 0) goto L1 [v2=(v2+32), v3=(v3+1)]
  OUT (v3+1)
  END
