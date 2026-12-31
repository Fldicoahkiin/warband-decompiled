// 2190 store_relation  macOS
  chk_Faction(P1)
  chk_Faction(P2)
  r3 = floorf(e_rdi, e_rsi, (P1*0xd48+game.factions), P2, (faction[P1].relations[P2*4]*100.0))
  OUT (int(r3)+(0.5 < ((faction[P1].relations[P2*4]*100.0)-r3)))
  END
