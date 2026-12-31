// 1638 party_get_ai_initiative  macOS
  chk_Party(P1)
  r2 = floorf((party[P1].initiative*100.0))
  OUT (int(r2)+(0.5 < ((party[P1].initiative*100.0)-r2)))
  END
