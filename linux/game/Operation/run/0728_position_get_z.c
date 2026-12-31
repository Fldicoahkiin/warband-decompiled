// 728 position_get_z  Linux
  chk_Register(P1)
  r2 = floorf((float(fixed_point_multiplier)*pos[P1]+56))
  OUT (0.5 < ((float(fixed_point_multiplier)*pos[P1]+56)-r2) ? (int(r2)+1) : int(r2))
  END
