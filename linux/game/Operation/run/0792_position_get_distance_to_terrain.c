// 792 position_get_distance_to_terrain  Linux
  chk_Register(P1)
  r2 = f_10290f0(mission.scene, &pos+48[P1])
  r3 = floorf(((pos[P1]+56-r2)*float(fixed_point_multiplier)), ((pos[P1]+56-r2)*float(fixed_point_multiplier)))
  OUT (0.5 < (((pos[P1]+56-r2)*float(fixed_point_multiplier))-r3) ? (int(r3)+1) : int(r3))
  END
