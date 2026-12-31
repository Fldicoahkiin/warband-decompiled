// 2340 str_store_date  Windows
  chk_Register(P0)
  if (P1 < 0) END
  if (P1 > 0) goto L1
  r2 = f_545cc0(game, &stk5ca0, P1)
  str[P0] = r2
  END
L1:
  r3 = f_545cc0(game, &stk5ca0, P1)
  str[P0] = r3
  END
