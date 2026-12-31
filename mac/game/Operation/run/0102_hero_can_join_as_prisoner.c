// 102 hero_can_join_as_prisoner  macOS
  chk_Party(P0)
  if (P0 != 0) END
  r2 = Party::get_limit_prisoner_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (r2 > 0)
  v3 := 0
  v4 := party[game.main_party_no].num_stacks
  v5 := (party[game.main_party_no].stacks+8)
L1: (loop)
  if ((v5.0x0 & 1) == 0) goto L2
L2:
  if ((v4-1) != 0) goto L1 [v3={v3 | (v3+v5.-0x8)}, v4=(v4-1), v5=(v5+32)]
  RET (r2 > {v3 | (v3+v5.-0x8)})
