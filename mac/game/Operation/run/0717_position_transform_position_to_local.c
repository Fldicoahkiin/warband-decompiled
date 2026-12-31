// 717 position_transform_position_to_local  macOS
  chk_Register(P0)
  chk_Register(P1)
  chk_Register(P2)
  r4 = rglMatrix_frame::transform_to_local(&stk10260, &pos[P1])
  copy64 &pos[P0] <- &stk10260
  END
