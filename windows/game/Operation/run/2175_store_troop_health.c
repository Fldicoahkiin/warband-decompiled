// 2175 store_troop_health  Windows
  chk_Troop(P1)
  if (P2 == 0) goto L1
  OUT int(troop[P1].health)
  END
L1:
  r2 = Troop::max_hit_points((game.troops+P1*0xfc8))
  OUT int(((troop[P1].health*100.0)/float(r2)))
  END
