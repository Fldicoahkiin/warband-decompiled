// 793 position_get_distance_to_ground_level  macOS
  chk_Register(P1)
  r2 = rglScene::get_ground_height_at(mission.scene, &pos+48[P1], &stk260, &stk10260)
  r3 = floorf((float(fixed_point_multiplier)*(pos[P1]+56-stk260)), (pos[P1]+56-stk260))
  OUT (int(r3)+(0.5 < ((float(fixed_point_multiplier)*(pos[P1]+56-stk260))-r3)))
  END
