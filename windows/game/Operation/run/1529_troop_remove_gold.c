// 1529 troop_remove_gold  Windows
  if (P1 <= 0) END
  if (P0 != game.player_troop_no) goto L1
  r1 = Game::remove_gold_from_troop(game, P1, P0)
  END
L1:
  chk_Troop(P0)
  r3 = f_53f8e0((P0*0xfc8+game.troops), P1)
  END
