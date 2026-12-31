// 2346 str_store_class_name  Linux
  chk_Register(P0)
  if (unsigned(P1) > 8) END
  r2 = rglString::char_p((game+P1*152+480))
  r3 = rgl_snprintf(&stk440, 0x400, r2)
  str[P0] = &stk440
  END
