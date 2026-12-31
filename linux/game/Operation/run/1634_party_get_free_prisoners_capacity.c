// 1634 party_get_free_prisoners_capacity  Linux
  chk_Party(P1)
  r2 = Party::get_limit_prisoner_members(party[P1])
  if (party[P1].num_stacks <= 0) {OUT r2; END}
  v3 := (party[P1].stacks+8)
  v4 := 0
L1: (loop)
  if ((v3.0x0 & 1) == 0) goto L2
L2:
  if ((v3+32) != (party[P1].stacks+party[P1].num_stacks*32+8)) goto L1 [v3=(v3+32), v4={v4 | (v4+v3.-0x8)}]
  OUT (r2-{v4 | (v4+v3.-0x8)})
  END
