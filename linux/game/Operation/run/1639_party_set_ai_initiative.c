// 1639 party_set_ai_initiative  Linux
  chk_Party(P0)
  party[P0].initiative = (float(((P1 <= 100 ? P1 : 100) < 0 ? 0 : (P1 <= 100 ? P1 : 100)))/100.0)
  END
