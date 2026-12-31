// 707 position_has_line_of_sight_to_position  Windows
  if (mission == 0) END
  if (mission.scene == 0) END
  chk_Register(P0)
  chk_Register(P1)
  r3 = rglScene::check_point_can_see_point(&pos+48[P0], &pos+48[P1], 100000.0, 0)
  RET (r3 != 0)
