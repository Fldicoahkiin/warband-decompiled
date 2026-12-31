// 717 position_transform_position_to_local  Windows
  chk_Register(P0)
  chk_Register(P1)
  chk_Register(P2)
  r4 = rglMatrix_frame::transform_to_local(&pos[P1], &stk2e10, &pos[P2])
  copy64 &pos[P0] <- r4
  END
