// 719 position_copy_origin  Linux
  chk_Register(P0)
  chk_Register(P1)
  copy16 &pos+48[P0] <- &pos+48[P1]
  END
