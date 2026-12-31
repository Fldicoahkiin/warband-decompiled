// 700 copy_position  macOS
  chk_Register(P0)
  chk_Register(P1)
  copy16 &pos+48[P0] <- &pos+48[P1]
  copy48 &pos[P0] <- &pos[P1]
  END
