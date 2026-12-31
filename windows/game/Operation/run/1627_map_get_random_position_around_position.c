// 1627 map_get_random_position_around_position  Windows
  chk_Register(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = Game::get_accessible_point_near_pos(game, pos[P1]+48, [P1*64+0xdd15a4], float(P2), &pos+48[P0])
  END
