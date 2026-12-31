// 792 position_get_distance_to_terrain  Windows
  chk_Register(P1)
  r2 = f_5417e0(mission, &pos+48[P1])
  OUT round((([P1*64+0xdd15a8]-r2)*float(fixed_point_multiplier)))
  END
