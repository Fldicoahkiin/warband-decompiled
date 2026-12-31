// 1634 party_get_free_prisoners_capacity  Windows
  chk_Party(P1)
  r2 = Party::get_limit_prisoner_members(party[P1])
  r3 = f_543490(party[P1])
  OUT (r2-r3)
  END
