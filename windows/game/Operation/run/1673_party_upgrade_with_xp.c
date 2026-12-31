// 1673 party_upgrade_with_xp  Windows
  chk_Party(P0)
  if (P1 <= 0) END
  if (P2 < 0) END
  if (P2 >= 3) END
  r2 = Game::party_upgrade_with_xp(game, P0, float(P1), P2)
  END
