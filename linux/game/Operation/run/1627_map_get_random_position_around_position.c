// 1627 map_get_random_position_around_position  Linux
  chk_Register(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = Game::get_accessible_point_near_pos(game, &pos+48[P0], &pos+48[P0], pos[P1]+48)
  END
