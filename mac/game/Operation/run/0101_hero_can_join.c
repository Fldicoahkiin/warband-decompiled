// 101 hero_can_join  macOS
  chk_Party(P0)
  if (P0 != 0) END
  r2 = Party::get_limit_companion_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (r2 > 0)
  v3 := 0
  v4 := (party[game.main_party_no].stacks+8)
  v5 := 0
L1: (loop)
  if ((v4.0x0 & 1) != 0) RET (r2 > v3)
  if ((v5+1) < party[game.main_party_no].num_stacks) goto L1 [v3=(v3+v4.-0x8), v4=(v4+32), v5=(v5+1)]
  RET (r2 > (v3+v4.-0x8))
