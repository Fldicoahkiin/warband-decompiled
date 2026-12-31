// 722 position_move_z  Windows
  chk_Register(P0)
  if (P2 == 0) goto L1
  [P0*64+0xdd15a8] = ((float(P1)*0.009999999776)+[P0*64+0xdd15a8])
  END
L1:
  r2 = f_410b40(&stkb30, &{(float(P1)*0.009999999776)}, &pos+32[P0])
  r3 = f_417750(&pos+48[P0], r2)
  END
