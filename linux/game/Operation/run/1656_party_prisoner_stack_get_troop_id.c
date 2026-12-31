// 1656 party_prisoner_stack_get_troop_id  Linux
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
  OUT [{party[P1].num_stacks | (v3+1) | 0}*32+P2*32+party[P1].stacks+4]
  END
