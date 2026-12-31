// 2346 str_store_class_name  macOS
  chk_Register(P0)
  if (unsigned(P1) > 8) END
  r2 = rgl_snprintf(&stk10260, 0x400, ([game+P1*152+488] == 0 ? (game+P1*152+488) : [game+P1*152+488]), game)
  str[P0] = &stk10260
  END
