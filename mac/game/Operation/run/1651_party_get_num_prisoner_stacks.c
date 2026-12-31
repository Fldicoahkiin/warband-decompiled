// 1651 party_get_num_prisoner_stacks  macOS
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT party[P1].num_stacks; END}
  v2 := 0
  v3 := (party[P1].stacks+8)
L1: (loop)
  if ((v3.0x0 & 1) != 0) {OUT (party[P1].num_stacks-v2); END}
  if ((v2+1) < party[P1].num_stacks) goto L1 [v2=(v2+1), v3=(v3+32)]
  OUT (party[P1].num_stacks-v2-1)
  END
