// 2324 str_store_troop_name_by_count  Windows
  chk_Register(P0)
  chk_Troop(P1)
  if (P2 < 0) goto L3
  if (P2 > 0) goto L2
  if (unsigned(P2) < 2) goto L1
  r3 = Troop::get_plural_name((P1*0xfc8+game.troops))
  str[P0] = r3
  END
L1:
  r4 = Troop::display_name((P1*0xfc8+game.troops))
  str[P0] = r4
  END
L2:
  r5 = Troop::get_plural_name((P1*0xfc8+game.troops))
  str[P0] = r5
  END
L3:
  r6 = Troop::display_name((P1*0xfc8+game.troops))
  str[P0] = r6
  END
