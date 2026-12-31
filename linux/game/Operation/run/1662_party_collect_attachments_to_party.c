// 1662 party_collect_attachments_to_party  Linux
  chk_Party(P0)
  chk_Party(P1)
  if (unsigned(((party[P1].0x268-party[P1].stacks)>>5)) <= 31) goto L2
  if (((party[P1].0x268-party[P1].stacks)>>5) == 32) goto L1
  party[P1].0x268 = (party[P1].stacks+0x400)
  party[P1].num_stacks = 0
  r3 = Game::collect_attached_parties_aux(game, P0, party[P1])
  r4 = Party::sort_heroes(party[P1])
  END
L1:
  party[P1].num_stacks = 0
  r5 = Game::collect_attached_parties_aux(game, P0, party[P1])
  r6 = Party::sort_heroes(party[P1])
  END
L2:
  r7 = std::vector<Party_stack, std::allocator<Party_stack>>::_M_default_append(&party[P1].stacks, (-((party[P1].0x268-party[P1].stacks)>>5)+32))
  party[P1].num_stacks = 0
  r8 = Game::collect_attached_parties_aux(game, P0, party[P1])
  r9 = Party::sort_heroes(party[P1])
  END
