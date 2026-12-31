// 719 position_copy_origin  Windows
  chk_Register(P0)
  chk_Register(P1)
  pos[P0]+48 = pos[P1]+48
  [P0*64+0xdd15a4] = [P1*64+0xdd15a4]
  [P0*64+0xdd15a8] = [P1*64+0xdd15a8]
  [P0*64+0xdd15ac] = [P1*64+0xdd15ac]
  END
