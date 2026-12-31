// 1670 party_add_xp_to_stack  Windows
  chk_Party(P0)
  if (P1 < 0) END
  if (P1 >= party[P0].num_stacks) END
  if (P2 <= 0) END
  r2 = Party::add_experience_to_stack(party[P0], P1, P2)
  END
