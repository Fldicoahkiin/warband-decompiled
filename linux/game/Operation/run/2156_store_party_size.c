// 2156 store_party_size  Linux
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v1 := party[P1].stacks
  v2 := 0
L1: (loop)
  if ((v1+32) != (party[P1].stacks+party[P1].num_stacks*32)) goto L1 [v1=(v1+32), v2=(v2+v1.0x0)]
  OUT (v2+v1.0x0)
  END
