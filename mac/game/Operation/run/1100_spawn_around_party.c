// 1100 spawn_around_party  macOS
  chk_Party(P0)
  chk_Party_Template(P1)
  r3 = Game::get_accessible_point_near_pos(game, &stk10260, e_rdx, party[P0].position)
  r4 = Game::create_party_from_template(game, P1)
  reg[0] = r4
  END
