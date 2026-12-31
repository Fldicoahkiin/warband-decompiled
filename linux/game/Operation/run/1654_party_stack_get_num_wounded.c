// 1654 party_stack_get_num_wounded  Linux
  chk_Party(P1)
  if (P2 < 0) END
  if (P2 >= party[P1].num_stacks) END
  OUT [P2*32+party[P1].stacks+16]
  END
