// 2330 str_store_party_name  Windows
  chk_Register(P0)
  chk_Party(P1)
  r3 = f_9de7f2(party[P1])
  str[P0] = r3
  END
