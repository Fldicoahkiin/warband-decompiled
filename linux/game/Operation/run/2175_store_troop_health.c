// 2175 store_troop_health  Linux
  chk_Troop(P1)
  if (P2 != 0) {OUT int(troop[P1].health); END}
  t2 = float((troop[P1].attributes+((troop[P1].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P1].0x2b2&15))*2+35))
  OUT int(((100.0*troop[P1].health)/t2))
  END
