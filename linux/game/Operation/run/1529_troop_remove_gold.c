// 1529 troop_remove_gold  Linux
  if (P1 <= 0) END
  if (P0 == game.player_troop_no) {r2 = Game::remove_gold_from_troop(game, P1, P0); END}
  chk_Troop(P0, P1, game.player_troop_no, game)
  troop[P0].gold = ((troop[P0].gold-P1) >= 0 ? (troop[P0].gold-P1) : 0)
  END
