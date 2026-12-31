// 1617 party_clear  macOS
  chk_Party(P0)
  r2 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(&party[P0].stacks, 32)
  party[P0].num_stacks = 0
  if (P0 != game.main_party_no) END
  r3 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(&party[P0].stacks, 32)
  party[P0].num_stacks = 1
  END
