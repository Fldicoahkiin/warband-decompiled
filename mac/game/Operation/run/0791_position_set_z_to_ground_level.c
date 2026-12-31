// 791 position_set_z_to_ground_level  macOS
  chk_Register(P0)
  if (pos[P0]+48 < mission.0xd780) END
  if (mission.0xd788 <= pos[P0]+48) END
  if (pos[P0]+52 < mission.0xd784) END
  if (mission.0xd78c <= pos[P0]+52) END
  r2 = rglScene::get_ground_height_at(mission.scene, &pos+48[P0], &stk260, &stk10260)
  pos[P0]+56 = stk260
  END
