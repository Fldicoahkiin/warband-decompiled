// 1607 party_set_courage  macOS
  chk_Party(P0)
  party[P0].personality = ((P1 > 0 ? (P1 < 16 ? P1 : 15) : 0)|(party[P0].personality&-16))
  END
