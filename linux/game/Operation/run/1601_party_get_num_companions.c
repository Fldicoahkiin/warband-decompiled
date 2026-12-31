// 1601 party_get_num_companions  Linux
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  if ((party[P1].stacks.0x8 & 1) != 0) {OUT 0; END}
  v2 := party[P1].stacks
  v4 := 0
L1: (loop)
  if (v2 == (party[P1].stacks+party[P1].num_stacks*32-32)) {OUT (v4+v2.0x0); END}
  if ((v2.0x28 & 1) == 0) goto L1 [v2=(v2+32), v4=(v4+v2.0x0)]
  OUT (v4+v2.0x0)
  END
