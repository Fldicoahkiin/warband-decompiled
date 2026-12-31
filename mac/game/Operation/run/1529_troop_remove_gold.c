// 1529 troop_remove_gold  macOS
  if (P1 <= 0) END
  if (P0 != game.player_troop_no) goto L1
  r1 = Game::remove_gold_from_troop(game, P1, P0)
  END
L1:
  chk_Troop(P0, P1, e_rdx, game.player_troop_no)
  troop[P0].gold = ((troop[P0].gold-P1) < 0 ? 0 : (troop[P0].gold-P1))
  END
