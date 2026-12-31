// 1794 team_get_order_position  Windows
  chk_Group(P1)
  chk_Register(P0)
  r3 = f_543650((mission+P1*20+0xa2a8), &stk8c0, &{P2})
  pos[P0]+48 = r3.0x0
  [P0*64+0xdd15a4] = r3.0x4
  [P0*64+0xdd15a8] = r3.0x8
  [P0*64+0xdd15ac] = r3.0xc
  END
