// 1601 party_get_num_companions  macOS
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v2 := 0
  v3 := (party[P1].stacks+8)
  v4 := 0
L1: (loop)
  if ((v3.0x0 & 1) != 0) {OUT v2; END}
  if ((v4+1) < party[P1].num_stacks) goto L1 [v2=(v2+v3.-0x8), v3=(v3+32), v4=(v4+1)]
  OUT (v2+v3.-0x8)
  END
