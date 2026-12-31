// 1673 party_upgrade_with_xp  Linux
  chk_Party(P0)
  if (P1 <= 0) END
  if (unsigned(P2) > 2) END
  r2 = Game::party_upgrade_with_xp(game, P0, P2, float(P1))
  END
