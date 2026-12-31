// 2323 str_store_troop_name_plural  Linux
  chk_Register(P0)
  chk_Troop(P1)
  r3 = Troop::get_plural_name((P1*0x1070+game.troops))
  str[P0] = r3
  END
