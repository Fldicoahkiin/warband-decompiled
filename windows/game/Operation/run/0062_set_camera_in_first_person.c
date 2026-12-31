// 62 set_camera_in_first_person  Windows
  if (P0 == game.camera_mode) END
  game.camera_mode = P0
  r1 = Mission::reset_first_third_person_view(mission)
  END
