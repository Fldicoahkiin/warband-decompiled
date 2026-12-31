// 2346 str_store_class_name  Windows
  chk_Register(P0)
  if (P1 < 0) END
  if (P1 > 8) END
  r2 = rglString::char_p((P1*144+game+444))
  r3 = rgl_snprintf(&stkc110, 0x400, r2)
  str[P0] = &stkc110
  END
