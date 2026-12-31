// 737 position_get_scale_z  macOS
  chk_Register(P1)
  r2 = floorf(e_rdi, e_rsi, e_rdx, (P1*64), (float(fixed_point_multiplier)*pos[P1]+40))
  OUT (int(r2)+(0.5 < ((float(fixed_point_multiplier)*pos[P1]+40)-r2)))
  END
