// 793 position_get_distance_to_ground_level  Windows
  chk_Register(P1)
  r2 = f_4a56b0(&pos+48[P1])
  OUT round((([P1*64+0xdd15a8]-r2)*float(fixed_point_multiplier)))
  END
