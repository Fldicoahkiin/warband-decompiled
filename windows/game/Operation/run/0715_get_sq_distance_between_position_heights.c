// 715 get_sq_distance_between_position_heights  Windows
  r1 = chk_Register(P1)
  if (r1 == 0) {OUT 0; END}
  r2 = chk_Register(P2)
  if (r2 == 0) {OUT 0; END}
  OUT int((([P1*64+0xdd15a8]-[P2*64+0xdd15a8])*(100.0*([P1*64+0xdd15a8]-[P2*64+0xdd15a8]))))
  END
