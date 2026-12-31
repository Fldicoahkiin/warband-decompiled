// 1614 party_force_add_prisoners  Linux
  chk_Party(P0)
  chk_Troop(P1)
  if (P2 <= 0) END
  r3 = Party::force_add_member(party[P0], P1, P2, 1, 0)
  END
