// 1630 party_count_members_of_type  Windows
  chk_Party(P1)
  chk_Troop(P2)
  r3 = Game::count_troops_in_party(game, P2, P1, 1)
  r4 = Game::count_troops_in_party(game, P2, P1, 0)
  OUT (r4+r3)
  END
