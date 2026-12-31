// 1617 party_clear  Windows
  chk_Party(P0)
  r2 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(party[P0], &{0})
  if (P0 != game.main_party_no) END
  r3 = std::vector<Party_stack, std::allocator<Party_stack>>::resize(party[P0], &{1})
  END
