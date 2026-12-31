// 1657 party_prisoner_stack_get_size  Windows
  chk_Party(P1)
  r2 = f_503260(party[P1])
  if ((r2+P2) < 0) END
  if ((r2+P2) >= party[P1].num_stacks) END
  OUT [party[P1].stacks+r2*32+P2*32]
  END
