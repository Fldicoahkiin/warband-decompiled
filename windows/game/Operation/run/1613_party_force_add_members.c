// 1613 party_force_add_members  Windows
  chk_Party(P0)
  chk_Troop(P1)
  if (P2 <= 0) END
  r3 = Party::force_add_member(party[P0], P1, P2, 0, 0)
  END
