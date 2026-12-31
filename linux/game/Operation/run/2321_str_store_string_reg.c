// 2321 str_store_string_reg  Linux
  chk_Register(P0)
  chk_Register(P1)
  r3 = Basic_game::process_text(&stk10440, &name, &str[P1])
  str[P0] = &stk10440
  END
