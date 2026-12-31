// 2355 str_encode_url  Windows
  chk_Register(P0)
  r2 = rglString::get_url_encoded(&str[P0], &stk6ea0, &{0})
  str[P0] = r2
  END
