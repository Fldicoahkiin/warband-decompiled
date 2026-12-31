// 132 party_is_active  Windows
  r1 = f_ebaf00(&game.parties, P0)
  if (r1 == 0) RET 0
  RET (((party[P0].flags&0x1080100)|0) == 0)
