// 2321 str_store_string_reg  macOS
  chk_Register(P0)
  chk_Register(P1)
  r3 = Basic_game::process_text(&stk10260, &str[P1], &{0})
  str[P0] = &stk10260
  END
