// 1633 party_get_free_companions_capacity  Linux
  chk_Party(P1)
  r2 = Party::get_limit_companion_members(party[P1])
  if (party[P1].num_stacks <= 0) {OUT (r2 < 0 ? 0 : r2); END}
  if ((party[P1].stacks.0x8 & 1) != 0) {OUT (r2 < 0 ? 0 : r2); END}
  v3 := party[P1].stacks
  v5 := 0
L1: (loop)
  if (v3 == (party[P1].stacks+party[P1].num_stacks*32-32)) {OUT ((r2-v5-v3.0x0) < 0 ? 0 : (r2-v5-v3.0x0)); END}
  if ((v3.0x28 & 1) == 0) goto L1 [v3=(v3+32), v5=(v5+v3.0x0)]
  OUT ((r2-v5-v3.0x0) < 0 ? 0 : (r2-v5-v3.0x0))
  END
