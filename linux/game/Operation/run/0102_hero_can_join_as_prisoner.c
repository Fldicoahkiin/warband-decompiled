// 102 hero_can_join_as_prisoner  Linux
  chk_Party(P0)
  if (P0 != 0) END
  r2 = Party::get_limit_prisoner_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (r2 > 0)
  v3 := (party[game.main_party_no].stacks+8)
  v4 := 0
L1: (loop)
  if ((v3.0x0 & 1) == 0) goto L2
L2:
  if ((v3+32) != (party[game.main_party_no].stacks+party[game.main_party_no].num_stacks*32+8)) goto L1 [v3=(v3+32), v4={v4 | (v4+v3.-0x8)}]
  RET (r2 > {v4 | (v4+v3.-0x8)})
