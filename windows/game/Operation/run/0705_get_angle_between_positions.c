// 705 get_angle_between_positions  Windows
  chk_Register(P1)
  chk_Register(P2)
  r3 = rglMatrix_frame::transform_to_local(&pos[P1], &stk1d8, &pos[P2])
  r4 = rglMat3::ortogonalize(&stk1d8)
  r5 = angle_of(&stk1e8)
  OUT int(((r5*float(fixed_point_multiplier))*57.29577637))
  END
