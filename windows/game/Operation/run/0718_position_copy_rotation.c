// 718 position_copy_rotation  Windows
  chk_Register(P0)
  chk_Register(P1)
  copy48 &pos[P0] <- &pos[P1]
  END
