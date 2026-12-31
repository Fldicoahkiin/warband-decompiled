// 2321 str_store_string_reg  Windows
  chk_Register(P0)
  chk_Register(P1)
  r3 = Basic_game::process_text(&name, &stk75f0, &str[P1], &{0})
  str[P0] = r3
  END
