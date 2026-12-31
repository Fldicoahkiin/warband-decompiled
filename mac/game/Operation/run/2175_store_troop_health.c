// 2175 store_troop_health  macOS
  chk_Troop(P1)
  if (P2 == 0) goto L1
  OUT int(troop[P1].health)
  END
L1:
  t2 = float((troop[P1].attributes+((troop[P1].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P1].0x2b2&15))*2+35))
  OUT int(((troop[P1].health*100.0)/t2))
  END
