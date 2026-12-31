// 1560 troop_set_health  macOS
  chk_Troop(P0)
  if (P2 == 0) goto L1
  t2 = (P1 < (troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35) ? P1 : (troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35))
  if (P1 < 0) {troop[P0].health = 0; END}
  troop[P0].health = float(t2)
  END
L1:
  t3 = (hi((P1*(troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35))*-0x5c28f5c28f5c28f5)+(P1*(troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35)))
  t4 = ((troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35) <= ((t3>>6)+(t3>>63)) ? (troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35) : ((t3>>6)+(t3>>63)))
  if (((t3>>6)+(t3>>63)) < 0) {troop[P0].health = 0; END}
  troop[P0].health = float(t4)
  END
