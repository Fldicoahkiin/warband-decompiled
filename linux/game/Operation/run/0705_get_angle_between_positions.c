// 705 get_angle_between_positions  Linux
  chk_Register(P1)
  chk_Register(P2)
  r3 = rglMatrix_frame::transform_to_local(&stk10440, &pos[P1])
  r4 = rglMat3::ortogonalize(&stk10440)
  r5 = atan2f(xorps(-0.0,stk10430), stk1042c)
  OUT int(((r5*float(fixed_point_multiplier))*57.29578))
  END
