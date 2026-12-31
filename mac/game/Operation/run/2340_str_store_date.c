// 2340 str_store_date  macOS
  chk_Register(P0)
  if (P1 < 0) END
  r2 = f_1009bbfd2(&stk10260, game, P1)
  str[P0] = &stk10260
  END
