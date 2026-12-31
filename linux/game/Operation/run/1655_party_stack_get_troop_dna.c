// 1655 party_stack_get_troop_dna  Linux
  chk_Party(P1)
  if (unsigned(P2) > 31) END
  if (P1 == game.main_party_no) {OUT [game+P2*128+0x164e8]; END}
  r2 = Game::get_instance_no_by_party_id(game, P1, P2, 0, 0)
  OUT r2
  END
