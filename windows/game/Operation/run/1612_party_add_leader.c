// 1612 party_add_leader  Windows
  chk_Party(P0)
  if (P0 == 0) END
  chk_Troop(P1)
  r3 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(party[P0], &{(min(&party[P0].num_stacks, 511)+1)})
  if (min(&party[P0].num_stacks, 511) <= 0) goto L2
  v5 := min(&party[P0].num_stacks, 511)
L1: (loop)
  copy32 (party[P0].stacks+v5*32) <- (party[P0].stacks+v5*32-32)
  if ((v5-1) > 0) goto L1 [v5=(v5-1)]
L2:
  r9 = f_53fad0((party[P0].stacks+{min(&party[P0].num_stacks, 511) | (v5-1)}*32))
  [party[P0].stacks+{min(&party[P0].num_stacks, 511) | (v5-1)}*32+4] = P1
  [party[P0].stacks+{min(&party[P0].num_stacks, 511) | (v5-1)}*32] = max(1, P2)
  END
