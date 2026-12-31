// 2190 store_relation  Windows
  chk_Faction(P1)
  chk_Faction(P2)
  OUT round((faction[P1].relations[P2*4]*100.0))
  END
