// 705 get_angle_between_positions  macOS
  chk_Register(P1)
  chk_Register(P2)
  r3 = rglMatrix_frame::transform_to_local(&stk10260, &pos[P1])
  r4 = rglMat3::ortogonalize(&stk10260)
  r5 = atan2f(xorps(stk10250,-0.0), stk1024c)
  OUT int(((r5*float(fixed_point_multiplier))*57.29578))
  END
