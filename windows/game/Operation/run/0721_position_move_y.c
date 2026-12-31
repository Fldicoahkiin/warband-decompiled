// 721 position_move_y  Windows
  chk_Register(P0)
  if (P2 == 0) goto L1
  [P0*64+0xdd15a4] = ((float(P1)*0.009999999776)+[P0*64+0xdd15a4])
  END
L1:
  r2 = f_410b40(&stk7f0, &{(float(P1)*0.009999999776)}, &pos+16[P0])
  r3 = f_417750(&pos+48[P0], r2)
  END
