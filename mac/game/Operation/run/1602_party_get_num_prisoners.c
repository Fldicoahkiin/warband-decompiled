// 1602 party_get_num_prisoners  macOS
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v2 := 0
  v3 := party[P1].num_stacks
  v4 := (party[P1].stacks+8)
L1: (loop)
  if ((v4.0x0 & 1) == 0) goto L2
L2:
  if ((v3-1) != 0) goto L1 [v2={v2 | (v2+v4.-0x8)}, v3=(v3-1), v4=(v4+32)]
  OUT {v2 | (v2+v4.-0x8)}
  END
