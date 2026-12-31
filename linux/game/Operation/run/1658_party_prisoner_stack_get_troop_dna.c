// 1658 party_prisoner_stack_get_troop_dna  Linux
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) goto L2
  if ((party[P1].stacks.0x8 & 1) != 0) goto L2
  v2 := (party[P1].stacks+40)
  v3 := 0
L1: (loop)
  if ((v3+1) == party[P1].num_stacks) goto L3
  if ((v2.0x0&1) == 0) goto L1 [v2=(v2+32), v3=(v3+1)]
  goto L3
L2:
L3:
  if (({party[P1].num_stacks | (v3+1) | 0}+P2) < 0) END
  if (({party[P1].num_stacks | (v3+1) | 0}+P2) >= party[P1].num_stacks) END
  if (P1 != game.main_party_no) goto L4
  if (({party[P1].num_stacks | (v3+1) | 0}+P2) <= 31) {OUT [game+{party[P1].num_stacks | (v3+1) | 0}*128+P2*128+0x164e8]; END}
  r4 = Game::get_instance_no_by_party_id(game, P1, ({party[P1].num_stacks | (v3+1) | 0}+P2), 0, 0)
  OUT r4
  END
L4:
  r5 = Game::get_instance_no_by_party_id(game, P1, ({party[P1].num_stacks | (v3+1) | 0}+P2), 0, 0)
  OUT r5
  END
