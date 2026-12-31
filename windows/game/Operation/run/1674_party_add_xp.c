// 1674 party_add_xp  Windows
  chk_Party(P0)
  if (P1 <= 0) END
  r2 = Game::add_experience_to_party(game, P0, float(P1))
  END
