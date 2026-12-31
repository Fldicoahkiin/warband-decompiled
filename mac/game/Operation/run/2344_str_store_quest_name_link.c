// 2344 str_store_quest_name_link  macOS
  chk_Register(P0)
  chk_Quest(P1)
  r3 = rgl_snprintf(&stk10260, 0x400, "<qst=%d>%s</>", P1)
  str[P0] = &stk10260
  END
