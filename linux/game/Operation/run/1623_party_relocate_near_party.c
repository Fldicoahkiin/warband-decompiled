// 1623 party_relocate_near_party  Linux
  chk_Party(P0)
  chk_Party(P1)
  r3 = Game::get_accessible_point_near_pos(game, &stk10440, e_rdx, party[P1].position)
  if (unsigned(P0) >= unsigned(game.0x14160)) END
  r4 = f_10293a0(&game.parties, P0)
  if (r4 == 0) END
  copy8 &party[P0].position <- &stk10440
  r5 = Party::start_up(party[P0])
  END
