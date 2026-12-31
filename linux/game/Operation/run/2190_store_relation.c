// 2190 store_relation  Linux
  chk_Faction(P1)
  chk_Faction(P2)
  r3 = floorf(e_rdi, e_rsi, P2, (100.0*faction[P1].relations[P2*4]))
  OUT (0.5 < ((100.0*faction[P1].relations[P2*4])-r3) ? (int(r3)+1) : int(r3))
  END
