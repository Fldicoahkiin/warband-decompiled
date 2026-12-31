// 1607 party_set_courage  Linux
  chk_Party(P0)
  party[P0].personality = (((P1 <= 15 ? P1 : 15) < 0 ? 0 : (P1 <= 15 ? P1 : 15))|(party[P0].personality&-16))
  END
