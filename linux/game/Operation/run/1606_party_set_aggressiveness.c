// 1606 party_set_aggressiveness  Linux
  chk_Party(P0)
  party[P0].personality = ((party[P0].personality&-241)|(((P1 <= 15 ? P1 : 15) < 0 ? 0 : (P1 <= 15 ? P1 : 15))*16))
  END
