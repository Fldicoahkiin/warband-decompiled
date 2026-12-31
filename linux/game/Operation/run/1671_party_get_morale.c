// 1671 party_get_morale  Linux
  chk_Party(P1)
  r2 = floorf((100.0*party[P1].morale))
  OUT (0.5 < ((100.0*party[P1].morale)-r2) ? (int(r2)+1) : int(r2))
  END
