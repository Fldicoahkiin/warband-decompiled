// 1794 team_get_order_position  macOS
  chk_Group(P1)
  chk_Register(P0)
  copy16 &pos+48[P0] <- ([mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+96)
  END
