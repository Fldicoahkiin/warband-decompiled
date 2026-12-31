// 1646 party_get_helpfulness  Linux
  chk_Party(P1)
  r2 = floorf((100.0*party[P1].helpfulness))
  OUT (0.5 < ((100.0*party[P1].helpfulness)-r2) ? (int(r2)+1) : int(r2))
  END
