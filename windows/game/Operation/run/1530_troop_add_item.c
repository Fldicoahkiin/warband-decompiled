// 1530 troop_add_item  Windows
  chk_Troop(P0)
  if (P1 < 0) END
  if (P1 >= num_item_kinds) END
  if (P0 != game.player_troop_no) goto L2
  r2 = Game::add_item_to_player_inventory(game, P1, P2)
  END
L2:
  r3 = f_4fd7f0((P0*0xfc8+game.troops))
  if (r3 < 0) END
  r4 = f_53f900((P0*0xfc8+game.troops), P1, r3, P2)
  END
