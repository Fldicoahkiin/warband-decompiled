// 1633 party_get_free_companions_capacity  macOS
  chk_Party(P1)
  r2 = Party::get_limit_companion_members(party[P1])
  if (party[P1].num_stacks <= 0) {OUT (r2 >= 0 ? r2 : 0); END}
  v3 := (party[P1].stacks+8)
  v4 := 0
  v5 := 0
L1: (loop)
  if ((v3.0x0 & 1) != 0) {OUT ((r2-v5) >= 0 ? (r2-v5) : 0); END}
  if ((v4+1) < party[P1].num_stacks) goto L1 [v3=(v3+32), v4=(v4+1), v5=(v5+v3.-0x8)]
  OUT ((r2-v5-v3.-0x8) >= 0 ? (r2-v5-v3.-0x8) : 0)
  END
