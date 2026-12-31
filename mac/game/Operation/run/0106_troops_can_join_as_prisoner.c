// 106 troops_can_join_as_prisoner  macOS
  if (P0 <= 0) END
  r1 = Party::get_limit_prisoner_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (P0 <= r1)
  v2 := 0
  v3 := party[game.main_party_no].num_stacks
  v4 := (party[game.main_party_no].stacks+8)
L1: (loop)
  if ((v4.0x0 & 1) == 0) goto L2
L2:
  if ((v3-1) != 0) goto L1 [v2={v2 | (v2+v4.-0x8)}, v3=(v3-1), v4=(v4+32)]
  RET ((P0+{v2 | (v2+v4.-0x8)}) <= r1)
