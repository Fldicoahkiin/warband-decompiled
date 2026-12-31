// 700 copy_position  Windows
  chk_Register(P0)
  chk_Register(P1)
  copy64 &pos[P0] <- &pos[P1]
  END
