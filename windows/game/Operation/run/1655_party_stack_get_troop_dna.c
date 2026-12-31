// 1655 party_stack_get_troop_dna  Windows
  chk_Party(P1)
  if (P2 < 0) END
  if (P2 >= 32) END
  if (P1 != game.main_party_no) goto L2
  OUT [P2*128+game+0x16254]
  END
L2:
  r2 = Game::get_instance_no_by_party_id(hi(P1), game, P1, P2, 0, 0)
  OUT r2
  END
