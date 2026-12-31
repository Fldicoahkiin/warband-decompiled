// 105 troops_can_join  macOS
  if (P0 <= 0) END
  r1 = Party::get_limit_companion_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (P0 <= r1)
  v2 := 0
  v3 := (party[game.main_party_no].stacks+8)
  v4 := 0
L1: (loop)
  if ((v3.0x0 & 1) != 0) RET ((P0+v2) <= r1)
  if ((v4+1) < party[game.main_party_no].num_stacks) goto L1 [v2=(v2+v3.-0x8), v3=(v3+32), v4=(v4+1)]
  RET ((P0+v2+v3.-0x8) <= r1)
