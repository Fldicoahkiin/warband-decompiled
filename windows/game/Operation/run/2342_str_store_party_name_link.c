// 2342 str_store_party_name_link  Windows
  chk_Register(P0)
  chk_Party(P1)
  r3 = f_9de7f2(party[P1])
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stkc510, 0x400, "<p=%d>%s</>", P1, r4)
  str[P0] = &stkc510
  END
