// 1602 party_get_num_prisoners  Linux
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v2 := (party[P1].stacks+8)
  v3 := 0
L1: (loop)
  if ((v2.0x0 & 1) == 0) goto L2
L2:
  if ((v2+32) != (party[P1].stacks+party[P1].num_stacks*32+8)) goto L1 [v2=(v2+32), v3={v3 | (v3+v2.-0x8)}]
  OUT {v3 | (v3+v2.-0x8)}
  END
