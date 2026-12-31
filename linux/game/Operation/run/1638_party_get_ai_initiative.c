// 1638 party_get_ai_initiative  Linux
  chk_Party(P1)
  r2 = floorf((100.0*party[P1].initiative))
  OUT (0.5 < ((100.0*party[P1].initiative)-r2) ? (int(r2)+1) : int(r2))
  END
