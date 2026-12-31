// 717 position_transform_position_to_local  Linux
  chk_Register(P0)
  chk_Register(P1)
  chk_Register(P2)
  r4 = rglMatrix_frame::transform_to_local(&stk108a0, &pos[P1])
  copy64 &pos[P0] <- &stk108a0
  END
