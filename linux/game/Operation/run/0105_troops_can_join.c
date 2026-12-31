// 105 troops_can_join  Linux
  if (P0 <= 0) END
  r1 = Party::get_limit_companion_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (P0 <= r1)
  if ((party[game.main_party_no].stacks.0x8 & 1) != 0) RET (P0 <= r1)
  v2 := party[game.main_party_no].stacks
  v4 := 0
L1: (loop)
  if ((party[game.main_party_no].stacks+party[game.main_party_no].num_stacks*32-32) == v2) RET (r1 >= (v4+v2.0x0+P0))
  if ((v2.0x28 & 1) == 0) goto L1 [v2=(v2+32), v4=(v4+v2.0x0)]
  RET (r1 >= (v4+v2.0x0+P0))
