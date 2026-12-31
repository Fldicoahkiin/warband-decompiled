// 736 position_get_scale_y  Linux
  chk_Register(P1)
  r2 = floorf((float(fixed_point_multiplier)*pos[P1]+20))
  OUT (0.5 < ((float(fixed_point_multiplier)*pos[P1]+20)-r2) ? (int(r2)+1) : int(r2))
  END
