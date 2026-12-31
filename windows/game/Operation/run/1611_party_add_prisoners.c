// 1611 party_add_prisoners  Windows
  chk_Party(P0)
  chk_Troop(P1)
  if (P2 <= 0) END
  r3 = Game::add_troops_to_party(game, P0, P1, P2, 1)
  reg[0] = r3
  END
