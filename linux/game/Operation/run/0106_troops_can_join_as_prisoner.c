// 106 troops_can_join_as_prisoner  Linux
  if (P0 <= 0) END
  r1 = Party::get_limit_prisoner_members(party[game.main_party_no])
  if (party[game.main_party_no].num_stacks <= 0) RET (P0 <= r1)
  v2 := (party[game.main_party_no].stacks+8)
  v3 := 0
L1: (loop)
  if ((v2.0x0 & 1) == 0) goto L2
L2:
  if ((v2+32) != (party[game.main_party_no].stacks+party[game.main_party_no].num_stacks*32+8)) goto L1 [v2=(v2+32), v3={v3 | (v3+v2.-0x8)}]
  RET (r1 >= ({v3 | (v3+v2.-0x8)}+P0))
