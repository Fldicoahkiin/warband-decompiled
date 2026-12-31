// 2322 str_store_troop_name  Windows
  chk_Register(P0)
  chk_Troop(P1)
  r3 = Troop::display_name((P1*0xfc8+game.troops))
  str[P0] = r3
  END
