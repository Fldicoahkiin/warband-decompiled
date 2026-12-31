// 793 position_get_distance_to_ground_level  Linux
  chk_Register(P1)
  r2 = rglScene::get_ground_height_at(mission.scene, &pos+48[P1], &stk10850, &stk10840)
  r3 = floorf(((pos[P1]+56-stk10850)*float(fixed_point_multiplier)), ((pos[P1]+56-stk10850)*float(fixed_point_multiplier)))
  OUT (0.5 < (((pos[P1]+56-stk10850)*float(fixed_point_multiplier))-r3) ? (int(r3)+1) : int(r3))
  END
