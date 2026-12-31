// 2355 str_encode_url  Linux
  chk_Register(P0)
  r2 = rglString::get_url_encoded(&stk10440, &str[P0])
  str[P0] = &stk10440
  END
