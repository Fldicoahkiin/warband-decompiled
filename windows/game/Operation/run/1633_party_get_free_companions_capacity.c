// 1633 party_get_free_companions_capacity  Windows
  chk_Party(P1)
  r2 = Party::get_limit_companion_members(party[P1])
  r3 = f_543460(party[P1])
  OUT max(0, (r2-r3))
  END
