// 1629 map_get_water_position_around_position  Windows
  r1 = chk_Register(P0)
  if (r1 == 0) RET 0
  r2 = chk_Register(P1)
  if (r2 == 0) RET 0
  if (P2 < 0) RET 0
  r3 = Game::get_random_point_near_pos(game, pos[P1]+48, [P1*64+0xdd15a4], float(P2), &pos+48[P0], 1)
  RET r3
