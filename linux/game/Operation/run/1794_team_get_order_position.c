// 1794 team_get_order_position  Linux
  chk_Group(P1)
  chk_Register(P0)
  if (P2 <= 8) {copy16 &pos+48[P0] <- (P2*0x10c0+[P1*32+mission+0xa6f0]+96); END}
  copy16 &pos+48[P0] <- ([P1*32+mission+0xa6f0]+96)
  END
