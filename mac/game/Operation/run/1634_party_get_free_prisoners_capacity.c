// 1634 party_get_free_prisoners_capacity  macOS
  chk_Party(P1)
  r2 = Party::get_limit_prisoner_members(party[P1])
  if (party[P1].num_stacks <= 0) {OUT r2; END}
  v3 := 0
  v4 := party[P1].num_stacks
  v5 := (party[P1].stacks+8)
L1: (loop)
  if ((v5.0x0 & 1) == 0) goto L2
L2:
  if ((v4-1) != 0) goto L1 [v3={v3 | (v3+v5.-0x8)}, v4=(v4-1), v5=(v5+32)]
  OUT (r2-{v3 | (v3+v5.-0x8)})
  END
