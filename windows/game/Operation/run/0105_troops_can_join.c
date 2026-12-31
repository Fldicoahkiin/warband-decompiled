// 105 troops_can_join  Windows
  if (P0 <= 0) END
  r1 = f_543460(party[game.main_party_no])
  r2 = Party::get_limit_companion_members(party[game.main_party_no])
  if (hi(r2) < hi((r1+P0))) RET 0
  if (hi(r2) > hi((r1+P0))) END
  RET (unsigned(r2) >= unsigned((r1+P0)))
