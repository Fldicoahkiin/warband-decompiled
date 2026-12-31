// 102 hero_can_join_as_prisoner  Windows
  chk_Party(P0)
  if (P0 != 0) END
  r2 = f_543490(party[game.main_party_no])
  r3 = Party::get_limit_prisoner_members(party[game.main_party_no])
  RET (r3 > r2)
