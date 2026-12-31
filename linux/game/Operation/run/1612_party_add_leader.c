// 1612 party_add_leader  Linux
  chk_Party(P0)
  if (P0 == 0) END
  chk_Troop(P1)
  if (party[P0].num_stacks <= 510) goto L1
  r3 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(&party[P0].stacks, 512)
  party[P0].num_stacks = 512
  goto L2
L1:
  r4 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(&party[P0].stacks, ((party[P0].num_stacks+1) >= 32 ? (party[P0].num_stacks+1) : 32))
  party[P0].num_stacks = (party[P0].num_stacks+1)
  if (party[P0].num_stacks > 0) goto L2
  goto L4
L2:
  v7 := ({511 | party[P0].num_stacks}*32)
  v9 := {511 | party[P0].num_stacks}
L3: (loop)
  copy32 (v7+party[P0].stacks) <- (party[P0].stacks+v7-32)
  if ((v9-1) != 0) goto L3 [v7=(v7-32), v9=(v9-1)]
L4:
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks] = 0
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+4] = -1
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+8] = 0
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+20] = 0
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+12] = 0
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+16] = 0
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks+24] = 0
  [party[P0].stacks+{party[P0].num_stacks | (v9-1)}*32+4] = P1
  [{party[P0].num_stacks | (v9-1)}*32+party[P0].stacks] = (P2 > 0 ? P2 : 1)
  END
