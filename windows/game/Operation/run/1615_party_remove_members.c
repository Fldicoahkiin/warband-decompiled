// 1615 party_remove_members  Windows
  reg[0] = 0
  chk_Party(P0)
  chk_Troop(P1)
  if (P2 <= 0) END
  r3 = Game::remove_troops_from_party(game, P0, P1, P2, 0, 0)
  reg[0] = r3
  END
