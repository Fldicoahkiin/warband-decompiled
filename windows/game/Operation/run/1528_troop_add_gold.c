// 1528 troop_add_gold  Windows
  chk_Troop(P0)
  if (P1 == 0) END
  r2 = Game::add_gold_to_troop(game, P1, P0)
  END
