// 2156 store_party_size  macOS
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v1 := party[P1].stacks
  v2 := 0
  v3 := party[P1].num_stacks
L1: (loop)
  if ((v3-1) != 0) goto L1 [v1=(v1+32), v2=(v2+v1.0x0), v3=(v3-1)]
  OUT (v2+v1.0x0)
  END
