// 1639 party_set_ai_initiative  macOS
  chk_Party(P0)
  if (P1 > 0) {party[P0].initiative = (float((P1 < 101 ? P1 : 100))/100.0); END}
  party[P0].initiative = 0
  END
