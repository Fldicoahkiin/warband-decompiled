// 1560 troop_set_health  Linux
  chk_Troop(P0)
  if (P2 == 0) goto L1
  if (P1 < 0) {troop[P0].health = float(stk108b8); END}
  t2 = (P1 >= (troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+36) ? (troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35) : P1)
  troop[P0].health = float(t2)
  END
L1:
  if ((troop[P0].0x2b2&15) <= skills+0x454c) goto L2
  goto L3
L2:
L3:
  if ((((troop[P0].attributes+{skills+0x454c | (troop[P0].0x2b2&15)}*2+35)*P1) / 100) < 0) {troop[P0].health = float(stk108b8); END}
  t3 = ({(troop[P0].attributes+skills+0x454c*2+36) | (troop[P0].attributes+(troop[P0].0x2b2&15)*2+36)} <= (((troop[P0].attributes+{skills+0x454c | (troop[P0].0x2b2&15)}*2+35)*P1) / 100) ? {(troop[P0].attributes+skills+0x454c*2+35) | (troop[P0].attributes+(troop[P0].0x2b2&15)*2+35)} : (((troop[P0].attributes+{skills+0x454c | (troop[P0].0x2b2&15)}*2+35)*P1) / 100))
  troop[P0].health = float(t3)
  END
