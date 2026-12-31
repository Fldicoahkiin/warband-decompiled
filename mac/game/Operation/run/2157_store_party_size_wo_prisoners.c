// 2157 store_party_size_wo_prisoners  macOS
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  v1 := 0
  v2 := (party[P1].stacks+8)
  v3 := 0
L1: (loop)
  if ((v2.0x0 & 1) != 0) {OUT v1; END}
  if ((v3+1) < party[P1].num_stacks) goto L1 [v1=(v1+v2.-0x8), v2=(v2+32), v3=(v3+1)]
  OUT (v1+v2.-0x8)
  END
