// 1619 party_remove_members_wounded_first  Windows
  reg[0] = 0
  chk_Party(P0)
  chk_Troop(P1)
  if (P2 <= 0) END
  r3 = Game::remove_troops_from_party(game, P0, P1, P2, 0, 1)
  reg[0] = r3
  END
