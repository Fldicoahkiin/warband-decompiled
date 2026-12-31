// 1654 party_stack_get_num_wounded  Windows
  chk_Party(P1)
  if (P2 < 0) END
  if (P2 >= party[P1].num_stacks) END
  OUT [party[P1].stacks+P2*32+16]
  END
