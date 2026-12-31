// 2157 store_party_size_wo_prisoners  Linux
  if (party[P1].num_stacks <= 0) {OUT 0; END}
  if ((party[P1].stacks.0x8 & 1) != 0) {OUT 0; END}
  v1 := party[P1].stacks
  v3 := 0
L1: (loop)
  if (v1 == (party[P1].stacks+party[P1].num_stacks*32-32)) {OUT (v3+v1.0x0); END}
  if ((v1.0x28 & 1) == 0) goto L1 [v1=(v1+32), v3=(v3+v1.0x0)]
  OUT (v3+v1.0x0)
  END
