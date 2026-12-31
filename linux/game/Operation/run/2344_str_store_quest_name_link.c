// 2344 str_store_quest_name_link  Linux
  chk_Register(P0)
  chk_Quest(P1)
  r3 = rglString::char_p(&quest[P1].cur_title)
  r4 = rgl_snprintf(&stk440, 0x400, "<qst=%d>%s</>", P1)
  str[P0] = &stk440
  END
