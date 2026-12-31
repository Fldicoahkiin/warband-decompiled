// 1612 party_add_leader  macOS
  r1 = chk_Party(P0)
  if (P0 == 0) END
  if (r1 == 0) END
  chk_Troop(P1)
  t3 = (((party[P0].num_stacks < 512 ? party[P0].num_stacks : 511)+1) > 31 ? ((party[P0].num_stacks < 512 ? party[P0].num_stacks : 511)+1) : 32)
  r4 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(&party[P0].stacks, t3)
  party[P0].num_stacks = ((party[P0].num_stacks < 512 ? party[P0].num_stacks : 511)+1)
  if (party[P0].num_stacks <= 0) goto L2
  v6 := 0
  v7 := party[P0]
  v8 := ((party[P0].num_stacks < 512 ? party[P0].num_stacks : 511)*32)
L1: (loop)
  copy32 (party[P0].stacks+v8) <- (v7.0x260+v8-32)
  if (((party[P0].num_stacks < 512 ? party[P0].num_stacks : 511)+v6) > 1) goto L1 [v6=(v6-1), v7=party[P0], v8=(v8-32)]
L2:
  [party[P0].stacks+phi_r12*32] = -0x100000000
  [party[P0].stacks+phi_r12*32+16] = 0
  [party[P0].stacks+phi_r12*32+8] = 0
  [party[P0].stacks+phi_r12*32+24] = 0
  [party[P0].stacks+phi_r12*32+4] = P1
  [party[P0].stacks+phi_r12*32] = (P2 > 0 ? P2 : 1)
  END
