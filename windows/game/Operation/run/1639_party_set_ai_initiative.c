// 1639 party_set_ai_initiative  Windows
  chk_Party(P0)
  party[P0].initiative = (float(clamp(P1, 0, 100))/100.0)
  END
