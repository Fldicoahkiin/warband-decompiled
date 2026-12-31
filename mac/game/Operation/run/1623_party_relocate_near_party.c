// 1623 party_relocate_near_party  macOS
  chk_Party(P0)
  chk_Party(P1)
  r3 = Game::get_accessible_point_near_pos(game, &stk10260, e_rdx, party[P1].position)
  r4 = f_10293a0(&game.parties, P0)
  if (r4 == 0) END
  copy8 &party[P0].position <- &stk10260
  r5 = Party::start_up(party[P0])
  END
