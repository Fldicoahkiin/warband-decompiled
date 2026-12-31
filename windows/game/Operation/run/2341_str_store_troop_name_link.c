// 2341 str_store_troop_name_link  Windows
  chk_Register(P0)
  chk_Troop(P1)
  r3 = Troop::display_name((P1*0xfc8+game.troops))
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stkbd10, 0x400, "<trp=%d>%s</>", P1, r4)
  str[P0] = &stkbd10
  END
