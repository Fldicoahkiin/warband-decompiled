// 2319 str_clear  macOS
  chk_Register(P0)
  str[P0]+20 = 0
  if (str[P0]+8 == 0) END
  str[P0]+8.0x0 = 0
  END
