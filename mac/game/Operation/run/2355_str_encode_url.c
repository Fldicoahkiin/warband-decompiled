// 2355 str_encode_url  macOS
  chk_Register(P0)
  r2 = rglString::get_url_encoded(&stk10260, &str[P0])
  str[P0] = &stk10260
  END
