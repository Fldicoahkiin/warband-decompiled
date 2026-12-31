// 2330 str_store_party_name  Linux
  chk_Register(P0)
  chk_Party(P1)
  if (INI.0x1ec != 0) {str[P0] = &party[P1].id; END}
  r3 = f_9de7f2(party[P1], e_rsi, &party[P1].id)
  str[P0] = r3
  END
