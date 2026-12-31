// 1658 party_prisoner_stack_get_troop_dna  Windows
  chk_Party(P1)
  r2 = f_503260(party[P1])
  if ((r2+P2) < 0) END
  if ((r2+P2) >= party[P1].num_stacks) END
  if (P1 != game.main_party_no) goto L2
  if ((r2+P2) >= 32) goto L1
  OUT [r2*128+P2*128+game+0x16254]
  END
L1:
  r3 = Game::get_instance_no_by_party_id(hi(P1), game, P1, (r2+P2), 0, 0)
  OUT r3
  END
L2:
  r4 = Game::get_instance_no_by_party_id(hi(P1), game, P1, (r2+P2), 0, 0)
  OUT r4
  END
