// 106 troops_can_join_as_prisoner  Windows
  if (P0 <= 0) END
  r1 = f_543490(party[game.main_party_no])
  r2 = Party::get_limit_prisoner_members(party[game.main_party_no])
  if (hi(r2) < hi((r1+P0))) RET 0
  if (hi(r2) > hi((r1+P0))) END
  RET (unsigned(r2) >= unsigned((r1+P0)))
