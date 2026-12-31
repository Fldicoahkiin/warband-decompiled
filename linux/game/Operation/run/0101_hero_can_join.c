// 101 hero_can_join  Linux
  chk_Party(P0)
  if (P0 != 0) END
  r2 = Party::get_limit_companion_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (r2 > 0)
  if ((party[game.main_party_no].stacks.0x8 & 1) != 0) RET (r2 > 0)
  v3 := party[game.main_party_no].stacks
  v5 := 0
L1: (loop)
  if ((party[game.main_party_no].stacks+party[game.main_party_no].num_stacks*32-32) != v3) goto L2
  RET (r2 > (v5+v3.0x0))
L2:
  if ((v3.0x28 & 1) == 0) goto L1 [v3=(v3+32), v5=(v5+v3.0x0)]
  RET (r2 > (v5+v3.0x0))
