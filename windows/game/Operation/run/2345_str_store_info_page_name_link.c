// 2345 str_store_info_page_name_link  Windows
  chk_Register(P0)
  chk_Info_page(P1)
  r3 = f_5437d0((P1*0xaf8+game.0x14158))
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stkb910, 0x400, "<ip=%d>%s</>", P1, r4)
  str[P0] = &stkb910
  END
