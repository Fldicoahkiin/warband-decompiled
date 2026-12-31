// 2344 str_store_quest_name_link  Windows
  chk_Register(P0)
  chk_Quest(P1)
  r3 = rglString::char_p(&quest[P1].cur_title)
  r4 = rgl_snprintf(&stkb510, 0x400, "<qst=%d>%s</>", P1, r3)
  str[P0] = &stkb510
  END
